/* HOTKEYS' keys and combos (hotkeys.h). GPL-3.0, see ../NOTICE. */
#include "hotkeys.h"

#include <SDL.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "remap.h"

void hk_reset(struct hk_state *s) { memset(s, 0, sizeof *s); }

static bool chord_has(const struct hk_chord *c, int code) {
  for (int i = 0; i < c->n; i++)
    if (c->code[i] == code)
      return true;
  return false;
}
static int held_at(const struct hk_state *s, int code) {
  for (int i = 0; i < s->nheld; i++)
    if (s->held[i] == code)
      return i;
  return -1;
}
static bool all_held(const struct hk_state *s, const struct hk_chord *c) {
  for (int i = 0; i < c->n; i++)
    if (held_at(s, c->code[i]) < 0)
      return false;
  return true;
}
bool hk_in_combo(const struct hk_binds *b, int code) {
  for (int a = 0; a < HK_MAX_ACTIONS; a++)
    for (int k = 0; k < HK_SLOTS; k++)
      if (b->c[a][k].n > 1 && chord_has(&b->c[a][k], code))
        return true;
  return false;
}
static void emit(struct hk_event *out, int max, int *n, int action, bool pressed) {
  if (*n < max) {
    out[*n].action = action;
    out[*n].pressed = pressed;
  }
  (*n)++;
}
int hk_feed(struct hk_state *s, const struct hk_binds *b, int code, bool down, struct hk_event *out, int max) {
  int n = 0, at = held_at(s, code);
  if (down) {
    if (at >= 0)
      return 0; // a repeat
    if (s->nheld >= HK_HELD)
      return 0;
    at = s->nheld++;
    s->held[at] = code;
    s->pending[at] = 0;
    bool fired = false;
    for (int a = 0; a < HK_MAX_ACTIONS; a++)
      for (int k = 0; k < HK_SLOTS; k++) {
        const struct hk_chord *c = &b->c[a][k];
        if (!c->n || !chord_has(c, code) || s->on[a][k] || !all_held(s, c))
          continue;
        if (c->n == 1 && hk_in_combo(b, code)) {
          s->pending[at] = a + 1; // L3 alone or L3 + R3: decided as it's let go
          continue;
        }
        s->on[a][k] = 1;
        emit(out, max, &n, a, true);
        if (c->n > 1)
          fired = true;
      }
    if (fired) // a combo went off: the single bindings waiting on its keys are dropped
      for (int i = 0; i < s->nheld; i++)
        s->pending[i] = 0;
    return n;
  }
  if (at < 0)
    return 0;
  int pending = s->pending[at];
  s->nheld--;
  s->held[at] = s->held[s->nheld];
  s->pending[at] = s->pending[s->nheld];
  for (int a = 0; a < HK_MAX_ACTIONS; a++)
    for (int k = 0; k < HK_SLOTS; k++)
      if (s->on[a][k] && chord_has(&b->c[a][k], code)) {
        s->on[a][k] = 0;
        emit(out, max, &n, a, false);
      }
  if (pending) {
    emit(out, max, &n, pending - 1, true);
    emit(out, max, &n, pending - 1, false);
  }
  return n;
}
bool hk_taken(const struct hk_state *s, const struct hk_binds *b, int code) {
  int at = held_at(s, code);
  if (at < 0)
    return false;
  if (s->pending[at])
    return true;
  for (int a = 0; a < HK_MAX_ACTIONS; a++)
    for (int k = 0; k < HK_SLOTS; k++)
      if (s->on[a][k] && chord_has(&b->c[a][k], code))
        return true;
  return false;
}
bool hk_chord_same(const struct hk_chord *x, const struct hk_chord *y) {
  if (x->n != y->n || !x->n)
    return false;
  for (int i = 0; i < x->n; i++)
    if (!chord_has(y, x->code[i]))
      return false;
  return true;
}
int hk_find(const struct hk_binds *b, int actions, const struct hk_chord *chord, int *slot) {
  for (int a = 0; a < actions && a < HK_MAX_ACTIONS; a++)
    for (int k = 0; k < HK_SLOTS; k++)
      if (hk_chord_same(&b->c[a][k], chord)) {
        if (slot)
          *slot = k;
        return a;
      }
  return -1;
}
static void drop_slot(struct hk_binds *b, int a, int k) {
  memmove(&b->c[a][k], &b->c[a][k + 1], (size_t)(HK_SLOTS - 1 - k) * sizeof b->c[a][k]);
  memset(&b->c[a][HK_SLOTS - 1], 0, sizeof b->c[a][HK_SLOTS - 1]);
}
int hk_set(struct hk_binds *b, int actions, int action, const struct hk_chord *chord) {
  if (action < 0 || action >= HK_MAX_ACTIONS || !chord->n)
    return -1;
  int slot, other = hk_find(b, actions, chord, &slot);
  if (other >= 0)
    drop_slot(b, other, slot);
  memmove(&b->c[action][1], &b->c[action][0], (HK_SLOTS - 1) * sizeof b->c[action][0]);
  b->c[action][0] = *chord;
  return other == action ? -1 : other;
}
void hk_clear(struct hk_binds *b, int action) {
  if (action >= 0 && action < HK_MAX_ACTIONS)
    memset(b->c[action], 0, sizeof b->c[action]);
}
int hk_count(const struct hk_binds *b, int action) {
  int n = 0;
  for (int k = 0; k < HK_SLOTS; k++)
    n += b->c[action][k].n > 0;
  return n;
}

static void trim(char *s) {
  size_t n = strlen(s);
  while (n && isspace((unsigned char)s[n - 1]))
    s[--n] = 0;
  size_t i = 0;
  while (s[i] && isspace((unsigned char)s[i]))
    i++;
  memmove(s, s + i, strlen(s + i) + 1);
}
bool hk_code_parse(const char *s, int *code) {
  char buf[64];
  snprintf(buf, sizeof buf, "%s", s);
  trim(buf);
  if (!strncmp(buf, "key:", 4)) {
    const char *k = buf + 4;
    if (*k == '#') {
      char *end;
      long v = strtol(k + 1, &end, 10);
      if (end == k + 1 || *end || v <= 0)
        return false;
      *code = (int)v;
      return true;
    }
    SDL_Keycode key = SDL_GetKeyFromName(k);
    if (key == SDLK_UNKNOWN)
      return false;
    *code = (int)key;
    return true;
  }
  if (!strncmp(buf, "pad:", 4)) {
    const char *p = buf + 4;
    if (!strcmp(p, "lefttrigger"))
      *code = HK_PAD(REMAP_PAD_LT);
    else if (!strcmp(p, "righttrigger"))
      *code = HK_PAD(REMAP_PAD_RT);
    else {
      SDL_GameControllerButton b = SDL_GameControllerGetButtonFromString(p);
      if (b == SDL_CONTROLLER_BUTTON_INVALID)
        return false;
      *code = HK_PAD(b);
    }
    return true;
  }
  return false;
}
void hk_code_write(int code, char *out, size_t size) {
  if (HK_IS_PAD(code)) {
    int b = HK_PAD_BUTTON(code);
    const char *name = b == REMAP_PAD_LT   ? "lefttrigger"
                       : b == REMAP_PAD_RT ? "righttrigger"
                                           : SDL_GameControllerGetStringForButton((SDL_GameControllerButton)b);
    snprintf(out, size, "pad:%s", name ? name : "?");
    return;
  }
  const char *name = SDL_GetKeyName((SDL_Keycode)code);
  // A name the file's own marks would split ("Keypad +", ",") or SDL can't read back: its number.
  bool plain = name && *name && !strpbrk(name, "+,=#;") && SDL_GetKeyFromName(name) == (SDL_Keycode)code;
  if (plain)
    snprintf(out, size, "key:%s", name);
  else
    snprintf(out, size, "key:#%d", code);
}
bool hk_chord_parse(const char *s, struct hk_chord *c) {
  char buf[256];
  snprintf(buf, sizeof buf, "%s", s);
  memset(c, 0, sizeof *c);
  for (char *tok = buf, *next; tok; tok = next) {
    next = strchr(tok, '+');
    if (next)
      *next++ = 0;
    int code;
    if (c->n >= HK_KEYS || !hk_code_parse(tok, &code))
      return false;
    if (!chord_has(c, code))
      c->code[c->n++] = code;
  }
  return c->n > 0;
}
void hk_chord_write(const struct hk_chord *c, char *out, size_t size) {
  size_t at = 0;
  out[0] = 0;
  for (int i = 0; i < c->n && at < size; i++) {
    char one[64];
    hk_code_write(c->code[i], one, sizeof one);
    at += (size_t)snprintf(out + at, size - at, "%s%s", i ? "+" : "", one);
  }
}

bool hk_load(struct hk_binds *b, const char *path, const char *const *names, int count) {
  FILE *f = fopen(path, "r");
  if (!f)
    return false;
  char line[1024];
  while (fgets(line, sizeof line, f)) {
    char *eq = strchr(line, '=');
    if (line[0] == '#' || line[0] == ';' || !eq)
      continue;
    *eq = 0;
    trim(line);
    int a = -1;
    for (int i = 0; i < count && i < HK_MAX_ACTIONS; i++)
      if (names[i] && !strcmp(names[i], line))
        a = i;
    if (a < 0)
      continue;
    hk_clear(b, a);
    int k = 0;
    for (char *tok = eq + 1, *next; tok && k < HK_SLOTS; tok = next) {
      next = strchr(tok, ',');
      if (next)
        *next++ = 0;
      struct hk_chord c;
      char t[256];
      snprintf(t, sizeof t, "%s", tok);
      trim(t);
      if (*t && hk_chord_parse(t, &c))
        b->c[a][k++] = c;
    }
  }
  fclose(f);
  return true;
}
bool hk_save(const struct hk_binds *b, const char *path, const char *const *names, int count) {
  char tmp[1200];
  snprintf(tmp, sizeof tmp, "%s.tmp", path);
  FILE *f = fopen(tmp, "w");
  if (!f)
    return false;
  fprintf(f, "# HOTKEYS: keyboard keys and controller combos, up to %d an action (SETTINGS > HOTKEYS writes this).\n"
             "# key:<SDL key name> or key:#<keycode>, pad:<SDL button name>; + holds them together, a comma another one.\n",
          HK_SLOTS);
  for (int a = 0; a < count && a < HK_MAX_ACTIONS; a++) {
    if (!names[a])
      continue;
    fprintf(f, "%s =", names[a]);
    for (int k = 0, first = 1; k < HK_SLOTS; k++) {
      if (!b->c[a][k].n)
        continue;
      char one[256];
      hk_chord_write(&b->c[a][k], one, sizeof one);
      fprintf(f, "%s %s", first ? "" : ",", one);
      first = 0;
    }
    fputc('\n', f);
  }
  bool ok = fclose(f) == 0;
  if (!ok) {
    remove(tmp);
    return false;
  }
#ifdef _WIN32
  remove(path);
#endif
  return rename(tmp, path) == 0;
}
