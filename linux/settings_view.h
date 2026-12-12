/* GPL-3.0, see ../NOTICE. SETTINGS in the three new looks (STICKER, HANDHELD, NIGHT TRAIL): any pd_menu page drawn
 * on the UI kit at the window's own resolution, two panes when it has groups (the groups down the left, the picked
 * group's rows on the right) and one pane when it hasn't. The rows, their order and what picking one does are the
 * pd_menu's own: this only draws them and says what a tap landed on. */
#ifndef POCKET_SETTINGS_VIEW_H
#define POCKET_SETTINGS_VIEW_H
#include <SDL.h>
#include <stdbool.h>

#include "pd_menu.h"
#include "ui_kit.h"

enum { SV_HIT_ROW, SV_HIT_GROUP, SV_HIT_NAV };
#define SV_HITS 128

struct settings_view {
  const struct pd_menu *menu; // the page: title, items, selected, rail (nav), focus, hint
  SDL_Texture *logo;          // the brand mark in the bar (NULL: none)
  void (*cased)(char *s, bool words); // ALL CAPS -> sentence case (NULL: as written)
  const char *foot;                   // the foot's buttons in place of "A Choose · B Back" (NULL: those)
  const char *cols[2]; // the column titles over rows whose value has PD_MENU_COLUMN (HOTKEYS: controller, keyboard)
  struct {
    SDL_FRect r;
    int kind, a;
  } hits[SV_HITS];
  int hitCount;
};

void settings_view_draw(struct ukit *u, const struct uk_look *l, int ow, int oh, struct settings_view *v);
/* ALL CAPS to sentence case, keeping DS, GBA, TV, button names and words with digits in capitals. Text with any
 * lower case letter is left as written. */
void settings_view_case(char *s, bool words);
/* What (X, Y) is on, from the last draw: SV_HIT_* with *A the row (a group's first pickable row) or rail item; -1
 * for nothing. */
int settings_view_hit(const struct settings_view *v, float x, float y, int *a);
/* The first pickable row of the group DELTA groups from ROW's (the shoulders), or ROW when there is none. */
int settings_view_group_step(const struct pd_menu *m, int row, int delta);
#endif
