/* HOTKEYS' keys and combos: each action takes up to HK_SLOTS bindings, a binding one to HK_KEYS keyboard keys or
 * controller buttons held together (SELECT + R, L3 + R3, F1). Kept in DATA/hotkeys.ini as "<action> = key:F1,
 * pad:back+pad:rightshoulder". The pad's extra buttons alone (GUIDE, SHARE, the paddles, L3, R3, LT, RT) stay in
 * settings.ini's hotkeys= list, which the DS loop and the fan games read too; main.c shows both on one page.
 * GPL-3.0, see ../NOTICE. */
#ifndef POCKET_HOTKEYS_H
#define POCKET_HOTKEYS_H
#include <stdbool.h>
#include <stddef.h>

#define HK_SLOTS 3
#define HK_KEYS 3
#define HK_MAX_ACTIONS 40
#define HK_HELD 16
/* A code: a keyboard key is its SDL_Keycode (0 or more); a controller button B (SDL_GameControllerButton, or remap.h's
 * REMAP_PAD_LT / REMAP_PAD_RT for the triggers) is HK_PAD(B). */
#define HK_PAD(b) (-1000 - (b))
#define HK_IS_PAD(c) ((c) <= -1000)
#define HK_PAD_BUTTON(c) (-1000 - (c))

struct hk_chord {
  int n; // 0: an empty slot
  int code[HK_KEYS];
};
struct hk_binds {
  struct hk_chord c[HK_MAX_ACTIONS][HK_SLOTS]; // an action's bindings, the empty ones last
};
struct hk_event {
  int action;
  bool pressed; // false: let go (a held action, FF HOLD, ends)
};
struct hk_state {
  int held[HK_HELD], nheld;
  int pending[HK_HELD]; // per held code: action + 1 of its single binding waiting for the let-go, 0 none
  unsigned char on[HK_MAX_ACTIONS][HK_SLOTS];
};

void hk_reset(struct hk_state *s);
/* CODE went down or up: the actions that press or let go, into OUT (at most MAX); how many. A binding presses as its
 * last code goes down with the rest held, and lets go as any of them goes up. A single code that's also part of a
 * longer binding (L3 of L3 + R3) presses on its let-go instead, if no binding pressed meanwhile. */
int hk_feed(struct hk_state *s, const struct hk_binds *b, int code, bool down, struct hk_event *out, int max);
/* CODE is held as part of a binding that pressed (or a single one waiting for its let-go): the game shouldn't get it. */
bool hk_taken(const struct hk_state *s, const struct hk_binds *b, int code);
/* CODE is part of a binding of two or more codes. */
bool hk_in_combo(const struct hk_binds *b, int code);
/* The same codes, in any order. */
bool hk_chord_same(const struct hk_chord *x, const struct hk_chord *y);
/* The action that has CHORD (-1 none), and in which slot. */
int hk_find(const struct hk_binds *b, int actions, const struct hk_chord *chord, int *slot);
/* ACTION gets CHORD first (the others move down, the last falls off); another action that had it loses it. Returns
 * that other action, or -1. */
int hk_set(struct hk_binds *b, int actions, int action, const struct hk_chord *chord);
void hk_clear(struct hk_binds *b, int action);
int hk_count(const struct hk_binds *b, int action);

/* "key:F1" / "pad:back" and back; false for a name it doesn't know. */
bool hk_code_parse(const char *s, int *code);
void hk_code_write(int code, char *out, size_t size);
/* "pad:back+pad:rightshoulder" */
bool hk_chord_parse(const char *s, struct hk_chord *c);
void hk_chord_write(const struct hk_chord *c, char *out, size_t size);

/* DATA/hotkeys.ini at PATH over B (an action not in the file keeps B's bindings; "name =" with nothing clears it).
 * NAMES: each action's word in the file, COUNT of them. True when the file was there. */
bool hk_load(struct hk_binds *b, const char *path, const char *const *names, int count);
bool hk_save(const struct hk_binds *b, const char *path, const char *const *names, int count);
#endif
