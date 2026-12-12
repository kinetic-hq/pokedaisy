/* GPL-3.0, see ../NOTICE. SETTINGS on the UI kit (settings_view.h). */
#include "settings_view.h"

#include <stdio.h>
#include <string.h>

#include "app_theme.h"

/* ---------- sentence case that keeps the short names ---------- */

/* Words kept in capitals: consoles, buttons, screens and the like. A word with a digit in it (3DS, L2, 4X) is kept
 * too. */
static const char *const KEEP[] = {"DS",  "GBA", "GB",  "GBC", "TV",  "UI",  "FF",  "ROM", "ROMS", "RA",  "HUD", "PC",
                                   "HP",  "EXP", "ID",  "B",   "X",   "Y",   "L",   "R",   "LB",  "RB",  "LT",
                                   "RT",  "USB", "CRT", "LCD", "HDR", "SELECT", "START", "IPS", "OK",  "SGB", "GBP",
                                   "MGBA", "SDL", "VRR", "FPS", "BIOS", "RTC", "IV",  "IVS", "EV",  "EVS", "NPC",
                                   "MP3", "OGG", "API", "URL", "AI",  "XL",  "XP",  "RPG", "EU",  "US",  "JP",  "D-PAD", "OLED", "VBA", "SP",
                                   "PS",  "XBOX", NULL};

static bool kept(const char *w, size_t n) {
  for (size_t i = 0; i < n; i++)
    if (w[i] >= '0' && w[i] <= '9')
      return true;
  for (int k = 0; KEEP[k]; k++)
    if (strlen(KEEP[k]) == n && !strncmp(KEEP[k], w, n))
      return true;
  return false;
}

void settings_view_case(char *s, bool words) {
  (void)words;
  for (char *p = s; *p; p++)
    if (*p >= 'a' && *p <= 'z')
      return; // already mixed case: as written
  bool first = true;
  for (char *p = s; *p;) {
    if (!((*p >= 'A' && *p <= 'Z') || (*p >= '0' && *p <= '9') || *p == '-' || (unsigned char)*p >= 0x80)) {
      p++;
      continue;
    }
    char *w = p;
    while ((*p >= 'A' && *p <= 'Z') || (*p >= '0' && *p <= '9') || *p == '-' || (unsigned char)*p >= 0x80)
      p++;
    size_t n = (size_t)(p - w);
    if (!kept(w, n))
      for (size_t i = first ? 1 : 0; i < n; i++)
        if (w[i] >= 'A' && w[i] <= 'Z')
          w[i] = (char)(w[i] - 'A' + 'a');
    first = false;
  }
  // Names with their own capitals.
  static const char *const NAMES[][2] = {{"etroachievements", "etroAchievements"}, {"teamgriddb", "teamGridDB"},
                                         {"iscord", "iscord"}, {"elplay", "elPlay"}};
  for (int k = 0; k < (int)(sizeof NAMES / sizeof NAMES[0]); k++) {
    char *at = strstr(s, NAMES[k][0]);
    if (at && at > s && (at[-1] == 'R' || at[-1] == 'r' || at[-1] == 'S' || at[-1] == 's' || at[-1] == 'D' ||
                         at[-1] == 'd' || at[-1] == 'P' || at[-1] == 'p'))
      memcpy(at, NAMES[k][1], strlen(NAMES[k][1]));
  }
  for (char *at = strstr(s, "ropeaway"); at; at = strstr(at + 1, "ropeaway")) // the app's own name
    *at = 'R';
}

/* ---------- a row of the pd_menu, taken apart ---------- */

struct sv_row {
  bool group, muted, isNew, page, note; // note: a greyed line of its own (no label / value split)
  bool cols;                            // value and value2 are two columns (PD_MENU_COLUMN between them)
  char label[128], value[96], value2[96];
};

static void row_parse(const char *s, struct sv_row *r, void (*cased)(char *, bool)) {
  memset(r, 0, sizeof *r);
  if (*s == PD_MENU_GROUP[0]) {
    r->group = true;
    snprintf(r->label, sizeof r->label, "%s", s + 1);
  } else {
    while (*s == PD_MENU_MUTED[0] || *s == PD_MENU_NEW[0]) {
      if (*s == PD_MENU_MUTED[0])
        r->muted = r->note = true;
      else
        r->isNew = true;
      s++;
    }
    size_t n = 0;
    while (s[n] && s[n] != '\t' && s[n] != PD_MENU_PAGE[0])
      n++;
    snprintf(r->label, sizeof r->label, "%.*s", (int)(n < sizeof r->label ? n : sizeof r->label - 1), s);
    if (s[n] == '\t') {
      const char *v = s + n + 1;
      if (*v == PD_MENU_MUTED[0])
        r->muted = true, v++;
      size_t k = 0;
      while (v[k] && v[k] != PD_MENU_PAGE[0])
        k++;
      snprintf(r->value, sizeof r->value, "%.*s", (int)(k < sizeof r->value ? k : sizeof r->value - 1), v);
      char *col = strchr(r->value, PD_MENU_COLUMN[0]);
      if (col) {
        *col = 0;
        r->cols = true;
        snprintf(r->value2, sizeof r->value2, "%s", col + 1);
      }
    }
    r->page = strchr(s, PD_MENU_PAGE[0]) != NULL;
  }
  // Labels keep their capitals' look in sentence case; values (ON, KEEP 5, LANDSCAPE) the same.
  if (cased) {
    cased(r->label, false);
    cased(r->value, false);
    cased(r->value2, false);
  }
}

static bool is_group(const struct pd_menu *m, int i) { return m->items[i][0] == PD_MENU_GROUP[0]; }

/* The group a row is in: the index of the group title above it, -1 above the first. */
static int group_of(const struct pd_menu *m, int row) {
  for (int i = row; i >= 0; i--)
    if (i < m->count && is_group(m, i))
      return i;
  return -1;
}

static int first_pickable_after(const struct pd_menu *m, int g) {
  for (int i = g + 1; i < m->count && !is_group(m, i); i++)
    if (pd_menu_pickable(m, i))
      return i;
  return -1;
}

int settings_view_group_step(const struct pd_menu *m, int row, int delta) {
  int g = group_of(m, row), groups[64], n = 0, at = -1;
  if (first_pickable_after(m, -1) >= 0)
    groups[n++] = -1; // the rows above the first title count as a group of their own
  for (int i = 0; i < m->count && n < 64; i++)
    if (is_group(m, i) && first_pickable_after(m, i) >= 0)
      groups[n++] = i;
  for (int i = 0; i < n; i++)
    if (groups[i] == g)
      at = i;
  if (at < 0 || !n)
    return row;
  int to = at + delta;
  if (to < 0 || to >= n)
    return row;
  int r = first_pickable_after(m, groups[to]);
  return r >= 0 ? r : row;
}

/* ---------- drawing ---------- */

static uint32_t mix(uint32_t a, uint32_t b, float t) {
  int r = (int)((a >> 16 & 255) * (1 - t) + (b >> 16 & 255) * t), g = (int)((a >> 8 & 255) * (1 - t) + (b >> 8 & 255) * t),
      bl = (int)((a & 255) * (1 - t) + (b & 255) * t);
  return (uint32_t)(r << 16 | g << 8 | bl);
}

/* Text straight on the page (the title, the groups, the foot): the cards' ink, unless the page is dark and so is the
 * ink (STICKER in DARK MODE), where the cards' cream reads instead. */
static float luma(uint32_t c) { return (0.299f * (c >> 16 & 255) + 0.587f * (c >> 8 & 255) + 0.114f * (c & 255)) / 255; }
static uint32_t page_ink(const struct uk_look *l) {
  if (l->panel)
    return l->ink; // HANDHELD: on the LCD panel
  return luma(l->page) < 0.35f && luma(l->ink) < 0.35f ? l->card : l->ink;
}

static void page_fill(SDL_Renderer *r, const struct uk_look *l, int ow, int oh) {
  SDL_Color a = {(Uint8)(l->page >> 16), (Uint8)(l->page >> 8), (Uint8)l->page, 255},
            b = {(Uint8)(l->pageLow >> 16), (Uint8)(l->pageLow >> 8), (Uint8)l->pageLow, 255};
  SDL_Vertex v[4] = {{{0, 0}, a, {0, 0}}, {{(float)ow, 0}, a, {0, 0}}, {{(float)ow, (float)oh}, b, {0, 0}},
                     {{0, (float)oh}, b, {0, 0}}};
  int idx[6] = {0, 1, 2, 0, 2, 3};
  SDL_RenderGeometry(r, NULL, v, 4, idx, 6);
}

static void ring(SDL_Renderer *r, const struct uk_look *l, float em, float x, float y, float w, float h, float rad,
                 uint32_t bg) {
  float g = 0.14f * em, t = 0.22f * em;
  if (t < 2)
    t = 2;
  uk_rrect(r, x - g - t, y - g - t, w + 2 * (g + t), h + 2 * (g + t), rad + g + t, l->accent, 255);
  uk_rrect(r, x - g, y - g, w + 2 * g, h + 2 * g, rad + g, bg, 255);
}

static void hit(struct settings_view *v, float x, float y, float w, float h, int kind, int a) {
  if (v->hitCount >= SV_HITS)
    return;
  v->hits[v->hitCount].r = (SDL_FRect){x, y, w, h};
  v->hits[v->hitCount].kind = kind;
  v->hits[v->hitCount].a = a;
  v->hitCount++;
}

/* A picked pill (the bar's tabs, the group list): the look's own way of showing it's the one. */
static void picked_fill(SDL_Renderer *r, const struct uk_look *l, float em, float x, float y, float w, float h,
                        float rad, uint32_t *text) {
  uint32_t fill = l->theme == APP_THEME_NIGHT ? l->accent : l->sel;
  *text = l->theme == APP_THEME_NIGHT ? l->onAccent : l->onSel;
  if (l->theme == APP_THEME_STICKER)
    uk_card(r, l, em, x, y, w, h, rad, fill, false);
  else
    uk_rrect(r, x, y, w, h, rad, fill, 255);
}

static float top_bar(struct ukit *u, const struct uk_look *l, float em, int ow, struct settings_view *v) {
  SDL_Renderer *r = uk_renderer(u);
  const struct pd_menu *m = v->menu;
  float h = 2.7f * em, pad = 1.2f * em;
  if (l->bar != l->page)
    uk_rrect(r, 0, 0, (float)ow, h, 0, l->bar, 255);
  if (l->barEdge) {
    float t = l->edgeW * em < 1 ? 1 : l->edgeW * em;
    uk_rrect(r, 0, h - t, (float)ow, t, 0, l->edge, 255);
  }
  float x = pad, mark = 1.9f * em;
  if (v->logo) {
    uk_image(r, v->logo, x, (h - mark) / 2, mark, mark, 0, l->dimArt ? 210 : 255, 0);
    x += mark + 0.45f * em;
  }
  float px = 1.2f * em;
  x += uk_text(u, l->face, true, px, x, (h - px * 1.15f) / 2, l->onBar, "Ropeaway", 0);
  // The rail (GAMES / SETTINGS) as tabs at the right.
  float bh = 1.75f * em, by = (h - bh) / 2, sx = ow - pad;
  float tpx = 0.85f * em;
  for (int i = m->navCount - 1; i >= 0; i--) {
    char name[64];
    snprintf(name, sizeof name, "%s", m->nav[i]);
    if (v->cased)
      v->cased(name, false);
    float w = uk_text_width(u, l->face, true, tpx, name) + 1.8f * em;
    sx -= w;
    float rad = l->theme == APP_THEME_HANDHELD ? 0.3f * em : bh / 2;
    bool on = i == m->navSelected, focused = on && m->focus == PD_MENU_FOCUS_NAV;
    if (focused)
      ring(r, l, em, sx, by, w, bh, rad, l->bar);
    if (on) {
      uint32_t text;
      picked_fill(r, l, em, sx, by, w, bh, rad, &text);
      uk_text(u, l->face, true, tpx, sx + 0.9f * em, by + (bh - tpx * 1.15f) / 2, text, name, 0);
    } else
      uk_text_alpha(u, l->face, true, tpx, sx + 0.9f * em, by + (bh - tpx * 1.15f) / 2, l->onBar, 215, name, 0);
    hit(v, sx, by, w, bh, SV_HIT_NAV, i);
    sx -= 0.3f * em;
  }
  return h;
}

/* Where a row of width W at X puts its two columns (COLUMN 0 the left one): their left edges and width. */
static void columns_at(float em, float x, float w, float *c0, float *c1, float *cw) {
  *cw = (w - 1.6f * em) * 0.27f;
  if (*cw > 11 * em)
    *cw = 11 * em;
  *c1 = x + w - 0.8f * em - *cw;
  *c0 = *c1 - 0.6f * em - *cw;
}

/* One settings row: label (with NEW), value and chevron at the right; or, with two columns, each value left-aligned
 * in its own. ON: the picked row. */
static void draw_row(struct ukit *u, const struct uk_look *l, float em, float x, float y, float w, float h,
                     const struct sv_row *row, bool on, bool focused, uint32_t bg) {
  SDL_Renderer *r = uk_renderer(u);
  float rad = l->theme == APP_THEME_HANDHELD ? 0.25f * em : 0.55f * em, px = 0.95f * em, vpx = 0.88f * em;
  uint32_t ink = l->ink, sub = l->muted;
  if (on && focused) {
    uint32_t fill = l->theme == APP_THEME_NIGHT ? mix(l->card, l->accent, 0.28f) : l->sel;
    ring(r, l, em, x, y, w, h, rad, bg);
    uk_rrect(r, x, y, w, h, rad, fill, 255);
    if (l->theme != APP_THEME_NIGHT)
      ink = sub = l->onSel;
  } else if (on)
    uk_rrect(r, x, y, w, h, rad, mix(bg, l->sel, 0.35f), 255);
  float tx = x + 0.8f * em, rx = x + w - 0.8f * em, ty = y + (h - px * 1.15f) / 2;
  if (row->note) {
    uk_text_wrap(u, l->face, false, 0.78f * em, tx, y + 0.25f * em, w - 1.6f * em, 0.95f * em, 2, l->muted,
                 row->label);
    return;
  }
  if (row->page) {
    float cw = uk_text_width(u, l->face, true, px, ">");
    rx -= cw;
    uk_text_alpha(u, l->face, true, px, rx, ty, sub, 200, ">", 0);
    rx -= 0.5f * em;
  }
  float vw = 0;
  if (row->cols) {
    float c0, c1, cw;
    columns_at(em, x, w, &c0, &c1, &cw);
    const char *vals[2] = {row->value, row->value2};
    float cx[2] = {c0, c1};
    for (int c = 0; c < 2; c++) {
      bool none = !strcmp(vals[c], "None");
      uk_text_alpha(u, l->face, false, vpx, cx[c], y + (h - vpx * 1.15f) / 2, none || row->muted ? sub : ink,
                    none || row->muted ? 150 : 225, vals[c], cw);
    }
    vw = rx - c0;
  } else if (row->value[0]) {
    float maxv = w * 0.45f;
    vw = uk_text_width(u, l->face, false, vpx, row->value);
    if (vw > maxv)
      vw = maxv;
    uk_text_alpha(u, l->face, false, vpx, rx - vw, y + (h - vpx * 1.15f) / 2, row->muted ? sub : ink,
                  row->muted ? 150 : 225, row->value, maxv);
  }
  float lmax = rx - vw - 0.8f * em - tx;
  if (row->isNew)
    lmax -= 3 * em;
  float lw = uk_text_alpha(u, l->face, true, px, tx, ty, ink, row->muted ? 150 : 255, row->label, lmax);
  if (row->isNew)
    uk_tag(u, l, em, tx + lw + 0.45f * em, y + (h - 1.2f * em) / 2, "New", l->accent, l->onAccent);
}

void settings_view_draw(struct ukit *u, const struct uk_look *l, int ow, int oh, struct settings_view *v) {
  SDL_Renderer *r = uk_renderer(u);
  const struct pd_menu *m = v->menu;
  float em = uk_em(ow, oh);
  v->hitCount = 0;
  SDL_SetRenderDrawBlendMode(r, SDL_BLENDMODE_BLEND);
  page_fill(r, l, ow, oh);
  float top = top_bar(u, l, em, ow, v);
  float pad = 1.2f * em, x = pad, w = ow - 2 * pad;
  float footH = 1.9f * em, bottom = oh - footH;
  if (l->panel) { // HANDHELD: the shell round an LCD panel
    float p = 0.6f * em;
    uk_card(r, l, em, p, top + p, ow - 2 * p, bottom - top - 2 * p, 0.4f * em, l->panel, false);
    x += 0.2f * em, w -= 0.4f * em;
    bottom -= 0.6f * em;
  }
  float y = top + 0.9f * em;
  // The page's title.
  char title[128];
  snprintf(title, sizeof title, "%s", m->title ? m->title : "");
  if (v->cased)
    v->cased(title, false);
  float tpx = 1.55f * em;
  uk_text(u, l->face, true, tpx, x, y, page_ink(l), title, w);
  y += tpx * 1.25f + 0.5f * em;

  int groups[64], groupN = 0;
  bool leading = first_pickable_after(m, -1) >= 0;
  for (int i = 0; i < m->count && groupN < 64; i++)
    if (is_group(m, i))
      groups[groupN++] = i;
  bool two = groupN >= 2;
  if (!two && m->hint && *m->hint) { // one pane (GET STARTED's pages): the page's line under its title, readable
    char hint[256];
    snprintf(hint, sizeof hint, "%s", m->hint);
    if (v->cased)
      v->cased(hint, false);
    float hpx = 0.95f * em;
    int lines = uk_text_wrap(u, l->face, false, hpx, x, y, w, hpx * 1.3f, 2, page_ink(l), hint);
    y += (lines > 0 ? lines : 1) * hpx * 1.3f + 0.5f * em;
  }
  int selGroup = m->count ? group_of(m, m->selected) : -1;
  bool listFocus = m->focus == PD_MENU_FOCUS_LIST;
  float rowH = 2.35f * em, gap = 0.9f * em;
  float paneX = x, paneW = w;
  if (two) {
    // The groups down the left: one pill each, the picked one filled.
    float gw = w * 0.3f;
    if (gw < 11 * em)
      gw = 11 * em;
    if (gw > 17 * em)
      gw = 17 * em;
    float gh = 2.05f * em, gpx = 0.92f * em, gy = y;
    int total = groupN + (leading ? 1 : 0), shown = (int)((bottom - y) / (gh + 0.25f * em));
    int selIdx = 0;
    for (int i = 0; i < groupN; i++)
      if (groups[i] == selGroup)
        selIdx = i + (leading ? 1 : 0);
    int start = 0;
    if (shown < total && selIdx >= shown - 1)
      start = selIdx - shown + 2 > total - shown ? total - shown : selIdx - shown + 2;
    for (int k = start; k < total && k < start + shown; k++) {
      int g = leading ? (k == 0 ? -1 : groups[k - 1]) : groups[k];
      char name[128];
      if (g < 0)
        snprintf(name, sizeof name, "%s", title);
      else {
        struct sv_row gr;
        row_parse(m->items[g], &gr, v->cased);
        snprintf(name, sizeof name, "%s", gr.label);
      }
      float rad = l->theme == APP_THEME_HANDHELD ? 0.3f * em : gh / 2;
      if (g == selGroup) {
        uint32_t text;
        picked_fill(r, l, em, x, gy, gw, gh, rad, &text);
        uk_text(u, l->face, true, gpx, x + 0.9f * em, gy + (gh - gpx * 1.15f) / 2, text, name, gw - 1.8f * em);
      } else
        uk_text_alpha(u, l->face, true, gpx, x + 0.9f * em, gy + (gh - gpx * 1.15f) / 2, page_ink(l), 200, name,
                      gw - 1.8f * em);
      int to = first_pickable_after(m, g);
      if (to >= 0)
        hit(v, x, gy, gw, gh, SV_HIT_GROUP, to);
      gy += gh + 0.25f * em;
    }
    paneX = x + gw + gap;
    paneW = w - gw - gap;
  } else if (w > 46 * em) { // one pane: not wider than reads well
    paneW = 46 * em;
    paneX = x + (w - paneW) / 2;
  }
  // The right pane: a card of rows.
  float cardY = y, cardH = bottom - y - 0.2f * em;
  if (!two && m->count * rowH + 1.4f * em < cardH) // a short page (GET STARTED's): the card hugs its rows
    cardH = m->count * rowH + 1.4f * em;
  uint32_t cardFill = l->panel ? l->panel : l->card;
  uk_card(r, l, em, paneX, cardY, paneW, cardH, l->radius * em, cardFill, !l->panel);
  float ix = paneX + 0.7f * em, iw = paneW - 1.4f * em, iy = cardY + 0.7f * em;
  int from = 0, to = m->count;
  if (two) {
    from = selGroup + 1;
    to = from;
    while (to < m->count && !is_group(m, to))
      to++;
    struct sv_row gr;
    if (selGroup >= 0)
      row_parse(m->items[selGroup], &gr, v->cased);
    else
      snprintf(gr.label, sizeof gr.label, "%s", title);
    float hpx = 1.2f * em;
    uk_text(u, l->face, true, hpx, ix + 0.8f * em, iy, l->ink, gr.label, iw - 1.6f * em);
    // Rows in columns (HOTKEYS): the columns' titles beside the group's, over them.
    bool cols = false;
    for (int i = from; i < to && !cols; i++) {
      struct sv_row cr;
      row_parse(m->items[i], &cr, NULL);
      cols = cr.cols;
    }
    if (cols && v->cols[0] && v->cols[1]) {
      float c0, c1, cw, cpx = 0.78f * em, cy = iy + (hpx - cpx) * 0.9f;
      columns_at(em, ix, iw, &c0, &c1, &cw);
      uk_text_alpha(u, l->face, true, cpx, c0, cy, l->ink, 170, v->cols[0], cw);
      uk_text_alpha(u, l->face, true, cpx, c1, cy, l->ink, 170, v->cols[1], cw);
    }
    iy += hpx * 1.3f + 0.3f * em;
  }
  // Whole rows only, scrolled so the picked one shows (a little of what's after it too).
  int idx[256], n = 0, selAt = 0;
  for (int i = from; i < to && n < 256; i++) {
    if (i == m->selected)
      selAt = n;
    idx[n++] = i;
  }
  float avail = cardY + cardH - 0.5f * em - iy;
  int shown = (int)(avail / rowH);
  if (shown < 1)
    shown = 1;
  int start = 0;
  if (n > shown && selAt >= shown - 1) {
    start = selAt - shown + 2;
    if (start > n - shown)
      start = n - shown;
  }
  for (int k = start; k < n && k < start + shown; k++) {
    int i = idx[k];
    struct sv_row row;
    row_parse(m->items[i], &row, v->cased);
    if (row.group) { // one pane: a group's title between its rows
      uk_text_alpha(u, l->face, true, 0.8f * em, ix + 0.8f * em, iy + rowH - 1.25f * em, l->ink, 170, row.label,
                    iw - 1.6f * em);
    } else {
      draw_row(u, l, em, ix, iy + 0.12f * em, iw, rowH - 0.24f * em, &row, i == m->selected, listFocus, cardFill);
      if (pd_menu_pickable(m, i))
        hit(v, ix, iy, iw, rowH, SV_HIT_ROW, i);
    }
    iy += rowH;
  }
  if (n > shown) { // a thin bar: where in the group the rows are
    float th = cardH - 1.4f * em, bh = th * shown / n, by = cardY + 0.7f * em + th * start / n;
    uk_rrect(r, paneX + paneW - 0.45f * em, by, 0.22f * em, bh, 0.11f * em, l->muted, 140);
  }
  // The foot: the page's hint, then the buttons.
  char keys[160];
  snprintf(keys, sizeof keys, "%s", v->foot ? v->foot : two ? "A Choose · B Back · L / R Group" : "A Choose · B Back");
  float fpx = 0.75f * em, fy = oh - footH + (footH - fpx * 1.15f) / 2;
  float kw = uk_text_width(u, l->face, false, fpx, keys);
  uk_text_alpha(u, l->face, false, fpx, ow - pad - kw, fy, l->panel ? l->onBar : page_ink(l), 170, keys, 0);
  if (two && m->hint && *m->hint) {
    char hint[256];
    snprintf(hint, sizeof hint, "%s", m->hint);
    if (v->cased)
      v->cased(hint, false);
    uk_text_alpha(u, l->face, false, fpx, pad, fy, l->panel ? l->onBar : page_ink(l), 170, hint, ow - 3 * pad - kw);
  }
}

int settings_view_hit(const struct settings_view *v, float x, float y, int *a) {
  for (int i = v->hitCount - 1; i >= 0; i--) {
    const SDL_FRect *r = &v->hits[i].r;
    if (x >= r->x && x < r->x + r->w && y >= r->y && y < r->y + r->h) {
      *a = v->hits[i].a;
      return v->hits[i].kind;
    }
  }
  return -1;
}
