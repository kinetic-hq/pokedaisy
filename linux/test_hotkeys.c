/* HOTKEYS' keys and combos (hotkeys.c): combos fire once, L3 alone waits for its let-go beside L3 + R3, a clash
 * moves the binding, and DATA/hotkeys.ini reads back what it wrote. GPL-3.0, see ../NOTICE. */
#include <SDL.h>
#include <assert.h>
#include <stdio.h>
#include <string.h>

#include "hotkeys.h"
#include "remap.h"

static const char *const NAMES[] = {"a0", "ff_toggle", "zoom_in", "fullscreen", "quick", "hold"};
enum { FF = 1, ZOOM = 2, FULL = 3, QUICK = 4, HOLD = 5, COUNT = 6 };

static struct hk_chord chord(int n, int a, int b) {
  struct hk_chord c = {n, {a, b, 0}};
  return c;
}
static int feed(struct hk_state *s, struct hk_binds *b, int code, bool down, struct hk_event *e) {
  return hk_feed(s, b, code, down, e, 8);
}

int main(void) {
  struct hk_binds b;
  struct hk_state s;
  struct hk_event e[8];
  memset(&b, 0, sizeof b);
  hk_reset(&s);
  int sel = HK_PAD(SDL_CONTROLLER_BUTTON_BACK), r = HK_PAD(SDL_CONTROLLER_BUTTON_RIGHTSHOULDER);
  int l3 = HK_PAD(SDL_CONTROLLER_BUTTON_LEFTSTICK), r3 = HK_PAD(SDL_CONTROLLER_BUTTON_RIGHTSTICK);
  struct hk_chord c;
  c = chord(2, sel, r);
  hk_set(&b, COUNT, FF, &c);
  c = chord(1, SDLK_SPACE, 0);
  hk_set(&b, COUNT, FF, &c);
  c = chord(1, l3, 0);
  hk_set(&b, COUNT, QUICK, &c);
  c = chord(2, l3, r3);
  hk_set(&b, COUNT, FULL, &c);
  c = chord(1, HK_PAD(REMAP_PAD_RT), 0);
  hk_set(&b, COUNT, HOLD, &c);
  assert(hk_count(&b, FF) == 2 && b.c[FF][0].code[0] == SDLK_SPACE);

  // SELECT + R: nothing on SELECT, FF on R, once; R is the hotkey's while held, SELECT too.
  assert(feed(&s, &b, sel, true, e) == 0);
  assert(!hk_taken(&s, &b, sel));
  assert(hk_in_combo(&b, sel) && !hk_in_combo(&b, SDLK_SPACE));
  assert(feed(&s, &b, r, true, e) == 1 && e[0].action == FF && e[0].pressed);
  assert(hk_taken(&s, &b, r) && hk_taken(&s, &b, sel));
  assert(feed(&s, &b, r, true, e) == 0); // a repeat
  assert(feed(&s, &b, r, false, e) == 1 && e[0].action == FF && !e[0].pressed);
  assert(feed(&s, &b, sel, false, e) == 0);
  // R alone does nothing.
  assert(feed(&s, &b, r, true, e) == 0 && !hk_taken(&s, &b, r));
  assert(feed(&s, &b, r, false, e) == 0);

  // L3 alone: QUICK on the let-go. L3 + R3: FULL, and L3's QUICK never comes.
  assert(feed(&s, &b, l3, true, e) == 0 && hk_taken(&s, &b, l3));
  int n = feed(&s, &b, l3, false, e);
  assert(n == 2 && e[0].action == QUICK && e[0].pressed && !e[1].pressed);
  assert(feed(&s, &b, l3, true, e) == 0);
  assert(feed(&s, &b, r3, true, e) == 1 && e[0].action == FULL);
  n = feed(&s, &b, l3, false, e);
  assert(n == 1 && e[0].action == FULL && !e[0].pressed);
  assert(feed(&s, &b, r3, false, e) == 0);

  // A held action: pressed and let go with its trigger.
  assert(feed(&s, &b, HK_PAD(REMAP_PAD_RT), true, e) == 1 && e[0].action == HOLD && e[0].pressed);
  assert(feed(&s, &b, HK_PAD(REMAP_PAD_RT), false, e) == 1 && !e[0].pressed);

  // A clash: SELECT + R given to ZOOM leaves FF with SPACE alone; the same chord in any order is the same.
  c = chord(2, r, sel);
  assert(hk_set(&b, COUNT, ZOOM, &c) == FF);
  assert(hk_count(&b, FF) == 1 && hk_count(&b, ZOOM) == 1);
  assert(hk_find(&b, COUNT, &c, NULL) == ZOOM);
  // A fourth binding pushes the oldest off.
  for (int k = 0; k < 4; k++) {
    c = chord(1, SDLK_F1 + k, 0);
    hk_set(&b, COUNT, ZOOM, &c);
  }
  assert(hk_count(&b, ZOOM) == HK_SLOTS && b.c[ZOOM][0].code[0] == SDLK_F4);

  // Names: keys by SDL's name (or number), pads by SDL's string, the triggers by theirs.
  char out[256];
  int code;
  hk_code_write(SDLK_PAGEUP, out, sizeof out);
  assert(!strcmp(out, "key:PageUp") && hk_code_parse(out, &code) && code == SDLK_PAGEUP);
  hk_code_write(SDLK_COMMA, out, sizeof out);
  assert(hk_code_parse(out, &code) && code == SDLK_COMMA);
  hk_code_write(SDLK_KP_PLUS, out, sizeof out);
  assert(hk_code_parse(out, &code) && code == SDLK_KP_PLUS);
  hk_code_write(HK_PAD(REMAP_PAD_LT), out, sizeof out);
  assert(!strcmp(out, "pad:lefttrigger") && hk_code_parse(out, &code) && code == HK_PAD(REMAP_PAD_LT));
  assert(hk_chord_parse("pad:back+pad:rightshoulder", &c) && c.n == 2 && c.code[0] == sel && c.code[1] == r);
  assert(!hk_chord_parse("pad:nothing", &c));

  // The file: written, read back over other bindings; an action left out keeps its own; "x =" clears.
  const char *path = "test_hotkeys.ini";
  assert(hk_save(&b, path, NAMES, COUNT));
  struct hk_binds back;
  memset(&back, 0, sizeof back);
  assert(hk_load(&back, path, NAMES, COUNT));
  assert(!memcmp(&back, &b, sizeof b));
  FILE *f = fopen(path, "w");
  fputs("ff_toggle =\nzoom_in = key:C, pad:back+pad:start\nunknown = key:A\n", f);
  fclose(f);
  assert(hk_load(&back, path, NAMES, COUNT));
  assert(hk_count(&back, FF) == 0 && hk_count(&back, ZOOM) == 2 && back.c[ZOOM][0].code[0] == SDLK_c);
  assert(hk_count(&back, FULL) == 1);
  remove(path);
  assert(!hk_load(&back, path, NAMES, COUNT));
  puts("hotkeys ok");
  return 0;
}
