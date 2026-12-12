# Linux port

> Moved verbatim from CLAUDE.md on 2026-11-12 (lines 211-256). The guidance is Lidor Itzhari's, PokeDaisy's author (lidor30/pokedaisy), with this fork's additions. Code comments and the add-rom skill that say "CLAUDE.md" mean these notes.

## Linux port (`linux/`)

An SDL2 host for Linux handhelds (Keegan Whitacre's, from his `keeganwhitacre/pokedaisy-brick` fork, whose `pocket/`
has much more: Polished Crystal, the summary pages, NextUI power handling): the pinned mGBA core plus the 3DS port's
C companion (`3ds/core/`), so a companion change for 3DS shows here too and the other way round. Its canvas follows
the screen (`companion_size`: the largest whole scale keeping 320x240, so 426x240 at 3x on 1280x720); PARTY is
Android's `PartySlot` ported (`pd_ui_party.c`), and the host's D-pad focus reaches the core as `pd_ui.focusId` so a
slot shows its own selected look instead of the focus ring. Controllers hotplug (`controller_added` / `_removed`, mappings
from `DATA/gamecontrollerdb.txt` or `SDL_GAMECONTROLLERCONFIG`); `package.py --portmaster` + `linux/portmaster/PokeDaisy.sh`
make a PortMaster port (ROCKNIX & co., untried on a device; `test_portmaster.py` runs it against a stand-in PortMaster). Y opens
the QUICK MENU (`linux/quick_menu.c`: QuickMenu.kt's RING / GLASS look, drawn into an ARGB canvas over the running game):
WILD ENCOUNTERS (the game's own switch, found by `linux/wild.c` - a C port of `WildEncounters.find`'s agbcc / CFRU
shapes - and held by pk_wide.c's `pk_field_state`; `settings.wildOff`), SAVE / LOAD STATE, FF, COMPANION, and PC /
FLY / REPEL / BIKE (`linux/fly.c`, `linux/field_items.c`: Fly.kt, FieldItems.kt's useFieldItem, Pc.kt and KeyItems.kt
in C over pd_config's `fly*` / `field*` / `pc*` fields from the `FIELD_ITEMS_*` records - the target's `records = {
items = ... }` - and the game's own functions through `pk_call`, moved out of pokedaisy_jni.c into
`app/src/main/cpp/pk_call.c` for both; the party / bag from the snapshot, "on the field" from pk_wide's scene, which the
host reads in ORIGINAL too; BIKE presses SELECT for the game). `linux-runtime-test` uses each on FireRed, LeafGreen
and Emerald and checks the result (a Repel / FLY taught to the save through the game's AddBagItem / SetMonData where it
lacks one). The HUD (`linux/hud.c`, SETTINGS > HUD, `settings.hud` / `hudHidden`) is FieldHud's CORNERS / GLASS with only
the parts a player reads (PARTY, MINIMAP, POKé BALLS, REPEL STEPS: the buttons are the quick menu's without touch),
redrawn only when `hud_key` changes. TAB BAR (`settings.tabBar`, at most 5, the rest under a MORE chip; CARD also
from SETTINGS) and the scrolling SETTINGS list are the core's, so the 3DS has them too. It adds no game data of its own (addresses come from `3ds/core/`). Build and test in a Linux container or
VM: `cmake -S linux -B linux/build && cmake --build linux/build && ctest --test-dir linux/build`; `linux-runtime-test
ROM DATA OUT` boots a real ROM + save (DATA/saves/<rom file name>.sav) to the field and screenshots PARTY / the
summary. Saves are backed up into `saves/pokedaisy-backups/` like Android's (`pocket_save_backup`, newest 10
distinct); states carry no save data, so loading one never writes the save. Keep a copy of the ROM's bytes rather
than mGBA's ROM block pointer: a GPIO write (FireRed) swaps the mapping. CI: `.github/workflows/linux.yml` (x86_64
native, AArch64 under QEMU with the checksum-pinned TrimUI toolchain).
**DS on Linux** (opt-in, `-DPOCKET_DSPERATE=ON`; Keegan's, 2026-10-28; `linux/dsperate/README.md`): `.nds` games on the
DSperate core (`third_party/dsperate`, unmodified), its own event loop (`frontend.cpp`), a read-only Platinum USA rev 1
companion (`companion.cpp`, Gen4Reader.kt's rules), the shared quick menu and party HUD. It builds the app's
`pk_nds_field.cpp` as is - keep that file RAM-only (melonDS reads go in `pk_nds_field_gpu.cpp`). `data_gen.h` is scraped
from the Kotlin (Gen4Reader / Gen4TablesPlatinum / Gen4TownMapPlatinum / NdsArt / Gen4Dex ...) by `gen_data.py`: after
changing those, run it (`--check` fails in `.github/workflows/linux-ds-experiment.yml`). DSperate states carry the save;
loading one keeps the battery save in memory (`load_state_keeping_save`), like the GBA host.
**DS on melonDS** (`-DPOCKET_MELONDS=ON`, Windows and Linux; 2026-11-11): the same frontend over `ds_core.h`'s `DsCore`
(`linux/dsperate/core_dsperate.cpp` or `linux/melonds/core_melonds.cpp`), melonDS built as the app builds it with the app's
`pk_nds_platform.cpp` (software renderer, FreeBIOS, direct boot). Its battery save sits beside the ROM as `<stem>.sav`
(melonDS's raw format, so synced folders keep working), backups in DATA/backups, states `<file>.melonds.ss`. Mouse and SDL
fingers press the touch screen while it shows (`ds_touch_point`; tests push taps with `POCKET_DS_HOST_TAPS`). CI: Windows'
`x86_64` job (the one Windows zip plays GBA and DS), Linux DS's `melonds` matrix entry; packages `--melonds` (melonDS's notices; Linux's zip `-ds`).
Its DS LAYOUT (`ds_layout.h`, pure, `test_layout.cpp`; `layout=N` in ds-settings.ini, append only): ONE SCREEN / PICTURE IN PICTURE /
TOUCH IN WING / STACKED / SIDE BY SIDE / LARGE + SMALL, SELECT + R2 / L2 step it (R2 alone still swaps, L2 the quick menu); ONE SCREEN floats
the touch screen on `PK_NDS_FIELD_TOUCH` and is PIP for a game without field rules. Since 2026-12-11 (after FullDex's
one-screen view) ONE SCREEN puts the side-by-side placement (DSL_SIDE) in that float's place unless the stylus shows,
and when TOUCH PIECES' outlines find a COMMAND / MOVES screen (`ds_pieces_strip_screen`) two frames running, for any
game with pieces (HGSS too, with no field rules), it forces DSL_ONE with the battle on top and `ds_pieces_strip` lays
the buttons in one row on `DsPlacement::band` (`strip=true` makes `ds_touch_shown` true so taps reach the pieces);
three frames without the outlines end it. SWAP SCREENS / BATTLE override still win. Where the field is read the strip
needs `inBattle` (title and walking frames matched the outlines). A battle with no strip (choosing, or a non-strip
piece screen such as BAG / PARTY: `pageSeen`) gets the DSL_SIDE spread (`battleSpread`). Overlays: `ds_pieces_overlays`
(HGSS) finds the X menu and save YES / NO by colour dots (`DsPieceScreen::dots`, ±20 a channel; the MENU panel on the
overworld without a cursor must not match) outside battles, and `ds_pieces_overlay` puts each piece at its
`DsPiecePlace` (base pixels, `right` measured from the window's right edge) with no band; `stripGame` / `pieceLayGame`
say which game's screens the strip and the laid pieces are. The choosing spread waits 60 frames (`choiceOn`; HGSS draws its buttons ~35 frames after the
battle starts asking) and a page 2 (`pageOn`); EXPAND's wide view is off in the spread (it cropped HGSS at 1280x800 and
left the pair off-centre at 1920x1080). Menu pages (step 3): `ds_pages_for` / `ds_page_detect` (dots on both screens,
field menus outside battles, 2 frames on / 3 off) give `pageKind`: TOUCH sets `view.bottom` for the frame, BAND replaces
the placement with `ds_page_band` and draws the top screen clipped to the band, SPREAD joins the side-by-side spread
(Platinum's dex never sets PK_NDS_FIELD_TOUCH). Dots came from captures of one save per game (Ayon-PC,
onescreen-captures/step3).
**DS EXPAND on the desktop (2026-11-12)**: melonDS's `DsCore` runs the app's `pk_nds_wide.cpp` (built through
`linux/melonds/pk_nds_wide_host.cpp`: on Windows melonDS's headers pull in `<windows.h>`, whose `near` / `far` macros and
wingdi's `Polygon()` break that file, so the wrapper reads the headers first, drops the macros, and the file gets `NOGDI`).
The frontend sets the margins (`wideState`, the same overworld / battle rules as `pk_nds.cpp`), the window (`wideWindow`)
and draws `wideView` through `wide_camera.h`, the GBA's camera; `pd_ds_expand` / `pd_ds_auto_zoom` come from the host's
ASPECT and AUTO ZOOM IN. A crash that only shows outside gdb on Windows is often the NT debug heap hiding it: run gdb with
`_NO_DEBUG_HEAP=1`.

**Where a click landed.** Read a mouse event's own `x` / `y` through `mouse_event_at()` (it undoes the renderer's
logical size), never `SDL_GetMouseState()`: that is where the mouse is when the event is read, after any motion queued
behind the click, and a wing button 22 pixels tall missed it and opened the companion. Per-frame flags that a hit test
reads (`rightWingMap`) are set every frame the wing is shown, not only when its texture is drawn again.

**A move's kind and accuracy** (`pd_move_kind` / `pd_move_accuracy`, the battle wing's PHY / SPE / STA and ACC): a
FireRed or Emerald kind ROM's own 12-byte move table is found by its first three moves, and byte 10 is read as the
split only when POUND, EMBER, GROWL and SWORDS DANCE read 0, 1, 2, 2 there (CFRU hacks). Otherwise Gen 3's rule by type
applies, and only when the type numbering is vanilla. DS games show no kind: their move data isn't read yet.

**4K and high DPI.** Windows runs the exe per-monitor DPI aware (`windows/pokedaisy.manifest`), so SDL's window sizes
and `SDL_GetDisplayDPI` are physical pixels and effective DPI (96 x the display scale). Full screen needs nothing extra:
`companion_size` already picks a scale from the output size (MEDIUM on 3840 x 2160 is 640 x 360 at 6x, as 1080p at 3x).
In a window, `display_ui_scale` keeps the canvas's scale at least the display's (rounded) while the canvas stays
320 x 240 or more, and `view_default_window` grows the first 512 x 384 window by the display scale. The game picture's
SHARP prescale used to stop at 8x and xBRZ at its own 6x, then a plain linear stretch, which left a 4K screen's ~13x
GBA picture visibly soft; both now prescale whole pixels up to the box (`pocket_shader_prescale`, capped only by the
renderer's max texture size) and smooth only the last fraction down. Xvfb reports no DPI, so the window part can only
be checked on a real high-DPI screen. With xBRZ on, the GBA / GB wings' Pokemon icons are left out of the wing canvas
(`pd_icon_marks` in `3ds/core/pd_icon.h`) and drawn by `wing_marks_draw` as xBRZ 6x textures at screen resolution; what
the canvas drew over an icon afterwards (the held item mark) is found by diffing against `under` and put back on top.
DS and PC fan game wings don't do this yet.

**DOCKED** (2026-12-04, `linux/docked.h` pure + `test_docked.c`, `docked_screen.c`, settings.ini `docked`, 0 AUTO / 1 ON / 2 OFF): AUTO = the window's display is external **and** a controller is connected (`docked_now()` in main.c, re-read every 2 s). External on Windows is `QueryDisplayConfig`'s output technology for the path whose source position equals `SDL_GetDisplayBounds` (INTERNAL / DISPLAYPORT_EMBEDDED / UDI_EMBEDDED are built in; that TU sets `_WIN32_WINNT` 0x0601 itself since the host builds for Vista). On Linux it's `/sys/class/drm` (an external connector enabled and no eDP / LVDS / DSI enabled), because SDL doesn't say which connector a display is. `--docked` / `--handheld` / `POCKET_DOCKED=1|0` force it for a run; `POCKET_SCREEN_EXTERNAL=1|0` fakes the screen for tests. The DS frontend asks `pd_ds_docked()` every frame and switches between `layout=` and `dockedlayout=` (WINGS by default) in ds-settings.ini; `lay` points at the one in use, so every DS LAYOUT step / picker edits the active pick. `pd_ds_layout_load/save` take `docked`. The controller stylus (`pocket_stylus`) shares touchX / touchY with SELECT + D-pad; while it shows it counts as `touchWanted` (floats the touch screen in ONE SCREEN / WINGS / PIP) and R3 is its press, not DS LAYOUT's. Tests: `POCKET_DS_STICK=frame:x:y:frames`; the log prints `DS DOCKED on|off, layout X` and `DS STYLUS x,y`. The host's pd_menu rows take `PD_MENU_NEW` ("\x04") before a label for a NEW tag. Docked also has `uisizetv` (UI SIZE ON TV, LARGE by default; companion_size and the DS frontend's `ds_ui_scale` pick it while docked) and `tvsafe` (0 OFF, 1 3%, 2 5% a side): TV SAFE AREA reuses ORIENTATION's `rotTarget`, made smaller than the window by the margins and copied 1:1 into its middle, so every layout just sees a smaller output; `pd_host_point` maps clicks back. The library reads these three at startup (they used to only be set by a game's loop).

## RetroAchievements (linux/ra.c)

- rc_client as on Android (softcore). Its server calls run on SDL threads through `http_post` (WinHTTP, or curl reading the body from a 0600 temp file so a password never shows in `ps`); the answers wait in a queue that `ra_pump` delivers from `events()`, so they always land on the main thread, between frames.
- The GB / GBA hash is the MD5 of the ROM *file* (`romdata` in run_game), never the core's ROM: mGBA writes the GPIO registers into it.
- The token lives in DATA/retroachievements.ini; a token the server turns down deletes it. Headless runs (`--frames`) never sign in.
- Progress is written beside each state as `<state>.ra` inside `state()`.
- DS games (2026-12-04): `pd_ds_run` loads the set with `ra_load_ds` (rcheevos' DS hash of the cart file, `ra_ds_hash`) and reads RA's DS map (`ra_ds_read`: main RAM, zeros for the DSi's RAM, `DsCore::dtcm()`, which only melonDS shows). Its loop calls `ra_pump` itself and `ra_frame` after every `runFrame` but rewind's; `ra_set_say` sends the lines to the DS toast for the run (`RaGame` puts the host's back). DS cheats on pause it; the pause menu's states carry `<state>.ra`. The auto-resume state doesn't (the set loads after it).
- The companion's ACHIEVEMENTS tab (`3ds/core/pd_ui_achievements.c`) draws `struct pd_achievements` (`pd_achievements.h`), which `ra_sync` fills while the tab shows (every 250 ms, or at once when the tab asked for a board or TRY AGAIN). Its states follow `game_loaded`'s result (`loadState`: RC_NO_GAME_LOADED / RC_NOT_FOUND = no set, a title starting "Unsupported Game Version" = another version's, other errors = offline). The ROM's hash is kept even while signed out, so `ra_pump` looks the game up as soon as someone signs in. A board's top 10 and the entries round the player are fetched together; `board.gen` drops answers for a board no longer open.

**BATTLE BUTTONS** (2026-12-04, `main.c`'s battle_buttons_present / battle_buttons_click, core `pd_ui_battle_buttons`): the host runs `pd_binput` (`battleIn`, ticked before every `runFrame`; while it steers, the player's keys stay out) and hands it to both the companion's ui and `bbUi`, a second `pd_ui` that only ever draws the overlay (so the companion's page, scroll and focus are untouched). The overlay is drawn every present from `timed_present` over QUICK_CLEAR at the companion's canvas scale; `ui_fade_rect` gives greyed pixels an alpha byte where they sit on the clear colour instead of blending with magenta. The game doesn't run under the companion, so a pick on the BATTLE tab (pd_binput_busy turning on) closes it. The snapshot is re-read as soon as `pd_binput_state` differs from `snap.battleState`, or the buttons would lag the 30-frame read.

**LINK PLAY** (2026-11-13, a GBA game's options and SETTINGS > LIBRARY; `main.c`'s link_setup / link_run, `link_play.c`): the app's `pk_link.c` compiled into the host as it is, with one hook added there, `pk_link_open_save`, so each game's save goes through `pocket_save_wrap` (NULL back = that game isn't opened) after `pocket_save_backup`. `pk_link_after_reset` = `pk_heal_rtc`. The host loop is timer-paced at game 0's rate; only the focused game's audio is queued (its rate nudged toward a 60 ms queue), the others are drained and dropped. `POCKET_LINK="romA|romB"` with `--frames` / `--shot` opens it headless. A second copy of a ROM plays `<save stem> (link N).<ext>` as LinkActivity names it.

**EDIT SAVE's bag pockets** (2026-12-06, `save_edit.c` `se_gen3_pocket_of`): `struct Item.pocket` is numbered per game. pokeemerald / pokeruby: Items 1, Poke Balls 2, TMs & HMs 3, Berries 4, Key Items 5. pokefirered: Items 1, Key Items 2, Poke Balls 3, TM Case 4, Berry Pouch 5. Reading FireRed's byte with Emerald's numbers put every FireRed-based game's balls under TMs and key items under Poke Balls (ADD AN ITEM then offered balls in TMs). `linux-save-edit-test` checks both numberings; with `POCKET_TEST_FIRERED` / `POCKET_TEST_EMERALD` (a retail or decomp ROM) it reads a made-up save with an item in each pocket.

**EDIT SAVE's move legality and PRESETS** (2026-11-13, `save_edit.c`, `presets.c`): the retail move lists come from the app's `SaveTablesGen.kt` through `scripts/gen_save_tables_c.py` into `linux/save_tables_gen.h` (the `save-tables-gen` ctest fails when they drift). A ROM counts as retail only when it has no names of its own, isn't randomized and every species' ROM level-up list matches the table; only then are new moves refused. Egg moves come from the ROM's own gEggMoves, found by Bulbasaur's run (20001) followed by Charmander's (20004). PRESETS read Showdown text (both the `EVs: 252 HP / 4 Def` and the `EVs: hp: 252; def: 4` spellings, `=== [Gen N TIER] Species [Set] ===` headers), CSV and two JSON shapes (a flat list, and Smogon's `{species: {tier: {set: {...}}}}`, its generation from the file name). Sets dedupe on generation, species, tier without its `Gen N`, set name and moves. Archives unpack through `%SystemRoot%\System32\tar.exe` on Windows (libarchive reads .zip and .rar), else bsdtar, unrar / 7z, unzip or `python3 -m zipfile`. `POCKET_PASTE` stands in for the clipboard in headless looks. The user's Smogon files are never committed.

**TOUCH WINDOW (DS, `DsPopout` in `dsperate/frontend.cpp`)**: the touch screen in a second SDL window with its own renderer (no vsync, so the game's present still paces the loop). Gotchas: with two windows open SDL sends no `SDL_QUIT` when the game's window closes, so the loop pushes one itself; a click in the second window makes the game's window lose focus, so FOCUS_LOST only pauses when, a frame later, neither window has the keyboard; events from the second window are taken before `pd_ds_host_event` so the host never sees its clicks. `POCKET_DS_TAPS_TOUCH_WINDOW=1` sends `POCKET_DS_HOST_TAPS` to it, and `--shot x.png` also writes `x-touch.png`. Don't save prefs after the loop: `POCKET_DS_RESUME=0` would be written back.

**TOUCH IN WING's pop out** (`popTarget` / `popAnim` in `dsperate/frontend.cpp`): it rewrites `place.touch` to the big box and sets `touchFloats` *after* EXPAND's room is worked out, so the game's picture doesn't change under it; `touchFloats` also empties the wing boxes, so no tap opens the companion. `pointerAt` returns whether it took a press, and callers only try the wing when it didn't. `ds_winged_top` steps down to 3x (8x and 7x leave 2560 x 1600 no wings), but WINGS FIRST's wider wings only take one scale off. `POCKET_DS_TAPS_FINGER=1` sends `POCKET_DS_HOST_TAPS` as finger events.

**EDIT SAVE's help bar and letter jump** (2026-11-14, `main.c`, `pd_menu`'s `keys`): `editorDepth` is above 0 while `save_editor` runs, and every pick-list then draws `pd_menu.keys` along the bottom. `menu_pick_keys` screens set their own bar through `pickBar`, used once. LB/RB jump by first letter only in lists a caller marks with `pickLetters` (species, moves, items), since a Pokemon's own page also has 20+ rows. The shoulders are named by `shoulders_name()` from BUTTON LAYOUT. `POCKET_MENU_KEYS` takes `[` and `]` for the shoulders.

**ART STYLE** (2026-11-14, `boxart.c`, `game_grid.c`, settings.ini `artstyle`, 0 TALL / 1 BOX): the art drawn for a style is `art_styled_path`: the box art when its shape suits the style or `<stem>.mainstyle` in DATA/boxart says it was picked under it, else the highest-numbered alternate of that shape (the newest pushed aside), else the box art. Only the player's picks (the picker, FROM URL / FILE, an alternate swap) write `.mainstyle`; a find clears it. TALL with a key: `tried()` is false until the game has tall art or a `.none-tall` mark, and `look()` asks SteamGridDB for 600x900 / 342x482 / 660x930 first, saving it as the box art (the old box becomes an alternate). The grid trims art within about 1/7 of the tile's shape to fill it, and draws anything else whole on a flat matte of its average colour (halved to 1 x 1 through render targets, darkened); the 12 x 12 blur before it read as a smear. CAROUSEL's tiles follow ART STYLE too (they were always square, so TALL art sat on blur in every tile). WIDE (920x430) was tried and dropped: hardly any of these games have it, so the tiles were mostly blur.

- **Library art keys and covers**: box art is filed under the automatic display name (`rom_list.autoNames`), never a RENAME, so renames keep their art. A PC fan game's `Graphics/Titles` picture (`boxart_game.pcArt`) is never saved as art; `boxart_games` deletes a main art that is byte-identical to it unless a `.mainstyle` mark says the player picked it. A tile with no art draws a title card in `game_grid.c`.

- **mkxp-z and the controller**: mkxp-z opens only SDL joystick 0 (`SDL_GameControllerOpen(0)` at start, hot plug only
  for `which == 0`), so on a handheld whose first listed device isn't its pad the game never sees the pad, and its
  own SDL's mapping can disagree with PokeDaisy's. PokeDaisy therefore hides every controller from an mkxp-z player
  (`SDL_GAMECONTROLLER_IGNORE_DEVICES_EXCEPT=0xFFFF/0xFFFF`, set only around `CreateProcess`) and presses mkxp-z's
  default keys (`pc_pad_mkxpz`: ENTER, ESC, SHIFT, A, S, D, Q, W, the arrows) through the PC_PAD_KEYS path. The
  player's F1 settings window is forced off in the shadow mkxp.json. Keys only reach a game whose window is in front,
  so a check on a desktop someone is using needs keys posted to the game's window instead.
- **PAD FEED** (2026-11-16): keys failed on a handheld (Indigo, "doesn't work with controllers") wherever the game's
  window didn't get the foreground (Windows refuses `SetForegroundWindow` from behind; a desktop in use showed it:
  stuck on Indigo's CONTROLS screen) or the player's own `keybindings.mkxp1` (in `%APPDATA%/<Game.ini Title>`, next to
  the saves, so it can't be redirected) no longer ties ENTER / ESC to C / B. Now `pc_start` sets `POKEDAISY_PC_PAD`
  (`<pc dir>/pad.txt`), the companion wraps `Input.update` (at `pad_setup`, after the game's scripts redefined it) and
  answers `press?` / `trigger?` / `repeat?` / `release?` / `dir4` / `dir8` from the mask too, and says `pad_feed`;
  from then main.c writes `m<mask>;` (`pc_pad_mask`, bits of `enum pc_pad_button`) on each change and presses no key.
  Since 2026-11-17 every fan game with the companion gets the feed (keys mode too: the win32 Input's `press?` and
  friends are wrapped the same way) and no key is pressed before it loads; only games without a companion still get
  keys. The feed no longer checks the foreground (`pc_input_ours` is gone): a window taking it on the user's desktop
  cut the pad off mid game. The stuck-at-connect filter uses only SDL's state as the pad opens: a 700 ms window after
  it also ate real presses (`test_controller_hotplug`, which failed the release). The user also saw "everything is auto run": run is Input::A, pressed as SHIFT, which
  Sticky Keys (five SHIFT presses) or a key-up sent while another window was in front leaves held. Checked with a ViGEm X360 pad (a test helper of its own, ViGEmBus's IOCTLs) and an
  observer preload logging `Input.press?` per frame. Note that `SDL_GetPrefPath` ignores an `APPDATA` override, so a
  check run makes `%APPDATA%/<title>` even with one (delete it if it stays empty).
- **STUCK AT CONNECT** (2026-11-16, main.c `pad_unstuck`): "everything is automated in terms of selection" on a
  handheld. Buttons and axis sides (beyond 16000) already on when a pad opens, or turning on in its first 700 ms, are
  dropped until they let go (an axis until it's back inside 8000). The guess is a second HID device beside the pad
  whose report leaves something on for good; not reproduced here. Logged as "Controller X: button N on as it connected".
- Indigo was hidden (a DROPPED list by Game.ini Title) on 2026-11-16 at the user's ask and brought back on 2026-11-17
  once no key was pressed for the controller in any game.
- **Feed rewrap** (2026-11-17): Awakening defines its own keyboard Input (PSystem_Controls) after its language choice,
  replacing the wrappers made at frame 10, so the pad died there. `feed_check` (every tick) wraps any of Input's methods
  that isn't ours again and rereads the button numbers.
  `test_companion_feed.rb` (ctest companion-feed when ruby is found) covers it.
- **Feed edges per update** (2026-11-17): reading the pad once per `Graphics.frame_count` left `trigger?` true for
  every `Input.update` until the count moved, and Indigo (its own 40 fps cap) runs more updates than that, so one
  D-pad press moved its menus two or three rows (seen in the user's video, 0.2 s, far under the repeat's 0.4 s).
  `feed_read` now reads at each outermost `Input.update` (`feed_depth` keeps chained wrappers to one read), as RGSS.
- **Pad file kept open** (2026-11-17): "tons of lag after each button press" in Indigo. `pc_pad_feed` used to
  fopen / write / fclose `pad.txt` at each change and the companion opened it at each read; Defender scans a file
  after a write is closed and holds the next open meanwhile, so the game stalled after every press. Now PokeDaisy
  keeps one handle for the play (8 bytes, `m%05u;\n`, written in place and flushed; `pc_pad_feed(NULL, 0)` closes
  it after the play) and the companion keeps one too (`@padIO`, seek 0 and read).
- **Wings paced** (2026-11-17): "massive lag" in every companion game (Indigo, Reborn, Rejuvenation, Reminiscencia)
  even with the pad file kept open. Since #223 / #224 every mkxp-z game is PC_PAD_KEYS, so `pc_play`'s loop ran every
  8 ms, and each pass software-drew both wings and the bars, uploaded them and presented the whole full-screen
  window with vsync, behind the game's window: the handheld's iGPU and DWM's composition were shared with the game at
  the screen's refresh rate (compare the vsync stall above). Now a game PokeDaisy doesn't draw (not `capture`) gets a
  repaint only when `wingsDirty` (the companion's JSON, a window change, zoom / ff / instant / WIDE, a button, a
  restart) or `PC_WINGS_MS` (66) has passed; input and the pad feed still run every 8 ms. Capture games still draw
  every pass (PokeDaisy draws their picture).
- **Name entry on the pad** (2026-11-18): a OneXPlayer player (no keyboard) was stuck at Reborn / Rejuvenation's
  "Your name?" screen. Rejuvenation 13.5's `TextEntry.rb` (Reborn's is the same code) has no `PokemonEntryScene2`:
  `pbEnterText` always builds `PokemonEntryScene`, whose `USEKEYBOARD = true` constant picks `Window_TextEntry_Keyboard`
  (`Input.gets`, ENTER / ESC through `triggerex?`) over its old `Window_CharacterEntry` grid (`pbEntry2`: arrows, C
  picks, B deletes via `Window_TextEntry#update`, an OK cell confirms). Essentials v17 to v21 instead choose
  `PokemonEntryScene2` (the cursor grid) or the keyboard scene from `$PokemonSystem.textinput` (older:
  `USEKEYBOARDTEXTENTRY`). Every one of them goes through `PokemonEntry#pbStartScreen`, so the companion wraps that
  (`hook_entry`, retried on ticks until the class exists): once the pad feed has seen any button (`@padUsed`, set in
  `feed_read`), a `PokemonEntryScene` there is swapped for a fresh `PokemonEntryScene2` when the game has one, else
  the scene's own `USEKEYBOARD` is `remove_const` / `const_set` to false for that call, and both are put back in an
  `ensure` (a reset mid-entry included). Nothing is written to `$PokemonSystem`. Not covered: `pbFreeText` /
  `pbMessageFreeText` (a typed box inside a message, used for codes and passwords), which has no grid to fall back
  on. Test: `test_companion_entry.rb` (ctest `companion-entry`).
- **XInput, not raw input** (2026-11-18): the real cause of the fan game lag and the 3 to 6 rows a press on the
  OneXPlayer. SDL 2.32 on Windows reads an XInput pad through its RAWINPUT (and WGI) drivers, whose reports reach
  PokeDaisy reliably only while its own window has the foreground; behind the game's window the pad feed logged a
  100 ms tap as `400` held 365 to 510 ms, so repeat fired and the press came late. The game itself ran at 57 to 60
  fps (companion stats), and the keyboard and the game's own `Game.exe` were smooth. `SDL_JOYSTICK_RAWINPUT=0` and
  `SDL_JOYSTICK_WGI=0` in the environment made it smooth, so main.c now sets both hints before `SDL_Init` on
  Windows (the environment still overrides them). The pad's log line then shows no `HID#...IG_` path. Earlier
  guesses (#230 edges, the pad file, #233 wings, #234's input paths) didn't touch this.
- **Fan game buttons kept as they are** (2026-11-18): on the OneXPlayer in Indigo, B opened the pause menu, X ran
  and Y seemed to do nothing. That is old Essentials' own binding (v16 to v18): `Scene_Map#update` opens the menu on
  `Input.trigger?(Input::B)`, the button every menu reads as back, and `pbCanRun?` runs on `Input.press?(Input::A)`;
  the fixed map (A C, B B, X A, Y X) hands those straight on, and v19+ games put run on BACK and the menu elsewhere.
  A map-only remap (B runs, X the menu, decided by the companion from a wrapped `Scene_Map#update` and a second pad
  mask) was built in #238 and dropped at the user's decision: the default layout stays, and the manual's button
  table says what each button does in it.
- **One job a button in fan games** (2026-11-18): the user saw "L2 does both" (zoom and fast forward). `pc_play`
  hard-codes L3 FF TOGGLE and LT / RT ZOOM OUT / IN and never runs `stick_hotkeys`, but GAME BUTTONS can give one
  physical button two of PokeDaisy's buttons (`remap_from_pad`), and HOTKEYS on the SDL buttons (GUIDE, SHARE,
  paddles) queued `hostActions` that nothing read until the next GB / GBA game. Now a press that arrives as a
  trigger and L3 in the same pass is the trigger's alone, `pc_play` takes HA_MENU, HA_FF and HA_ZOOM_IN / OUT from
  `hostActions` and clears the rest every pass.
- **ZOOM hysteresis and its percent** (2026-11-18): on a OneXPlayer in Indigo the picture went small and big while
  walking, and the ZOOM percent "was stuck" at 67% or 88%. Causes: (1) `apply_zoom` unzoomed on any frame where
  `quiet_map?` was false, and walking flips `map_interpreter.running?` / `move_route_forcing` every few frames (step
  triggers, a move route on the player), so each blip resized and rebuilt the spritesets, then #234's second of
  quiet zoomed back. (2) The JSON's `screen_w` / `screen_h` were the zoomed size: rounded to 32 it can have another
  shape than the game's own, and `pc_play` re-lays its window out by that shape, so the box changed with the zoom
  too. (3) With CONTROL HINTS on (the default) the bottom bar draws the hints, never `ZOOM n%`, and the top bar's
  battery was a bare `88%`: that was the "stuck" zoom. Now `zoom_place` says `:map`, `:busy` (interpreter or forced
  move route) or `:scene` (another scene, battle, message, menu). Zoomed, `:busy` keeps the zoom unless it lasts
  `ZOOM_BUSY` (2 s); unzoomed, the zoom returns after `ZOOM_BACK` (1 s) of `:map`, for every game. `ZOOM_FLIPS` (3)
  long-event unzooms in a minute set `@zoomOff` for the play (`zoom_off` in the JSON, `ZOOM OFF` in the bar, a
  "turned ZOOM off" line in pokedaisy.log). `set_screen` keeps the exact own size at k = 1 (no rounding to 32), the
  JSON reports the own size while zoomed and `zoom_pct` (own height / drawn height). C has one mapping,
  `pc_zoom_percent` / `pc_zoom_label` in `pc_game.c` (companion steps 67..200, PLAY ONLY 100 + 25 a step);
  `test_companion_feed.rb` checks `PC_ZOOM_PCT` against the companion's `ZOOM_STEPS` and that a flickering
  interpreter resizes once. `notice()` isn't drawn during `pc_play` (the game's window covers PokeDaisy's), so after
  LT / RT the bottom bar shows its strip instead of the hints for `BEZEL_ZOOM_MS` (`zoomSaid`).
- **SAVES IN THE GAME'S FOLDER** (2026-12-12, Ayon's call: one save shared with the Android app over a synced
  folder): `pc_save_dir` sets `POKEDAISY_PC_SAVE_DIR` to the game's folder (companion games only, folder writable,
  not `POCKET_PC_GAME_SAVES=0`). `PokeDaisySaves` in `pc_companion.rb` wraps `System.data_directory` / `MKXP` at
  preload (v19+ reads it into `SaveData::FILE_PATH` as the scripts load) and pre-opens `module RTP` with a
  `singleton_method_added` hook that wraps `getSaveFolder` when the game defines it (older Essentials). The first
  call copies every `*.rxdata` of the old folder in (read back, tmp + rename) while the game folder has none; the
  old files are never touched. A game declaring `class RTP` would now fail (none seen). Test: `companion-saves`.
- **RESTART** (2026-11-17): Indigo's VSync option asks "Restart now?" and launches `Game.exe` itself, which failed
  under PokeDaisy ("Windows cannot find 'Game.exe'") and would have run outside it anyway. The companion wraps
  `system` / `spawn` / `exec`, `Process.spawn` and mkxp-z's `System.launch`: a command naming `game(.exe)` or the
  player's exe (`POKEDAISY_PC_EXE`) isn't run, `POKEDAISY_PC_RESTART` (`<pc dir>/restart.txt`) is written instead,
  and `pc_play` starts the game again once it closes (`pc_restart_asked`, a note under a minute old, ten a play). The
  VSync choice itself changes nothing: the shadow mkxp.json keeps vsync off.
- **Pad log** (2026-11-17): pokedaisy.log now always names each controller (vendor:product, SDL path, what it held as
  it connected) and the first 600 pad feed changes of a play with their time, so a report of a game moving by itself
  shows whether PokeDaisy fed a held button (a device's stuck report) or the game read input of its own.
- **Input redesign for four games** (2026-11-17): Indigo / Añil, Reminiscencia, Reborn and Rejuvenation still
  lagged and skipped rows after #230 / #233 while ~15 other fan games played smoothly (all four are 40 fps,
  Essentials v16/v17-era games). Only these four change (`pc_lean_game`: a whole word of Game.ini's Title or the
  folder name, Añil in UTF-8 / Latin-1 / "anil"); every other game keeps the feed as it was.
  - Measured first, in `linux/bench_companion_input.rb` (ctest `companion-bench`; `--full` for more timing runs): a
    mock RGSS loop with mkxp-z's Input (native) and old Essentials' keyboard Input (keys: update asks `getstate` for
    256 keys, answers through `buttonToKey` in Ruby), 1 to 3 `Input.update` a frame, up to 2000 extra `press?` calls
    a frame. Findings: a wrapped call costs about 0.2 to 0.3 us, so 2000 calls a frame add about 0.5 ms (hypothesis 1,
    per-call overhead, can't make "major latency" unless a game makes tens of thousands of calls a frame). But the
    feed's `repeat?` counts updates: at 3 updates a frame a 150 ms tap moved 2 rows and a 1 s hold 27 rows (7 at one
    update a frame). That is the skip whenever a game runs `Input.update` more than once a frame (hypothesis 2,
    confirmed in the model).
  - **INPUT PATH** (`pc_input_path`, `POKEDAISY_PC_INPUT` for the companion): `feed` (every other game, unchanged),
    `source` (the four), `native`. `source` on a keys-mode game (`Input.getstate` and `buttonToKey` exist) wraps only
    `update` (reads the pad file first, outermost call only) and `getstate` (true for the VK the game's own
    `buttonToKey` ties to each fed button, through globals `$pokedaisy_vk`, so no call into the companion per key):
    the game's own update, trigger, repeat and dir4 run on it as on a keyboard (the bench: identical rows to the
    keyboard at 1 to 3 updates a frame). If 40 updates in a row never ask `getstate` (a game whose update reads
    Windows directly) it falls back to the lean answers and logs it. `source` on mkxp-z's own Input (no getstate):
    the wrappers stay (there's no Ruby way into mkxp-z's C key state) but each is one bit test of masks worked out
    once per outermost update (`lean_edges`), and `repeat?` goes by the monotonic clock (0.4 s, then every 0.1 s; a
    stall never fires a burst): 1 row a tap and 7 a second at any update rate.
  - `native` (only via `POCKET_PC_INPUT=native`, direction A, for bisecting on the device): the mkxp-z player is
    shown the first pad PokeDaisy has, alone (`SDL_GAMECONTROLLER_IGNORE_DEVICES_EXCEPT=0xVVVV/0xPPPP`, so it is
    joystick 0), with the face-swap mappings for NINTENDO and `SDL_JOYSTICK_ALLOW_BACKGROUND_EVENTS=1`; the
    companion feeds nothing (a keys-mode game, which can't read a pad, still gets `source`). Not the default: the
    reasons for hiding the pad (a second HID device with the same IDs, the player's own F1 bindings in
    keybindings.mkxp1) still stand, and it's untested on the OXP3. `POCKET_PC_INPUT=feed` gives the four the old
    feed back.
  - LEAN extras (`POKEDAISY_PC_LEAN=1`, the four only): ZOOM / WIDE VIEW go back to the game's size at once but
    return only after a second of `quiet_map?` (a busy map's events flipped it and rebuilt the sprites each time;
    replaced for every game by the 2026-11-18 ZOOM hysteresis below);
    `pad_roles` (every script inflated, up to 3000 files read) runs again only when the button numbers change;
    `map_name` once a map; `icon_of` asks the game once per species / form / egg / shiny / gender.
  - DIAGNOSTICS, every fan game with the companion (`POKEDAISY_PC_LOG` is now always `<pc dir>/companion.log`,
    cleared by `pc_prepare`, copied into pokedaisy.log as "PC companion: ..." by `pc_companion_log` after the play):
    "stats:" every 30 s (every 5 minutes after the first 10 lines) with the frame median / p95 / max and frames over
    50 ms (from `Graphics.update` to `Graphics.update`), `Input.update` calls a frame (and the most in one frame),
    wrapped calls a frame, the input mode and path, and screen resizes; "slow: <step> N ms" for any companion step
    over 20 ms (300 at most). main.c logs "PC game: input path ..." at start and "the companion says input keys /
    native, pad feed on" when it changes. Ruby 1.8 players have no monotonic clock: `now` checks once (`MONO`)
    instead of raising at each call.
  - What's left unproven: whether the four really run more than one update a frame, and where the latency comes
    from. The first play's stats lines answer both: Input.update per frame over 1 means the skip above; a median
    frame well over 25 ms or many frames over 50 ms means the game itself is slow (then "slow:" lines say whether
    it's the companion).
- **Phoenix Rising's left stick** (2026-11-17): the D-pad worked, the stick did nothing. The game runs on its own
  RGSS player with no companion, and PokeDaisy feeds it nothing: its own scripts read the pad through XInput
  (presumably `XInputGetState` through Win32API, inferred: the game isn't in the repo) and, from the report, look
  at the D-pad bits of `wButtons` only, never `sThumbLX` / `sThumbLY`. Two ways were
  weighed. (b) Feeding the stick in as the D-pad at the XInput level needs a proxy `xinput1_x.dll` that the game
  loads, which means a file beside its exe in the user's own game folder (the RGSS player runs from there, unlike
  mkxp-z's copy in `<pc dir>`; the ground rules forbid writing there) or injecting a DLL into the game (fragile,
  antivirus bait, and a 32-bit build to ship); a virtual pad (ViGEmBus) needs a driver the user would have to
  install. Ruled out. (a) The stick alone presses the arrow keys through `pc_keys_send`, which every RGSS game
  reads (the player's own Input and Essentials' `GetAsyncKeyState` alike); the D-pad and buttons are left to the
  game as before, so nothing is read twice. Taken, with the stuck-key history in mind: arrows aren't SHIFT (no
  Sticky Keys), and a pressed arrow can't outlive what holds it. `pc_keys_send` presses only while the game's
  process owns the foreground and lets every key go the moment it doesn't (from then on, and its key-up goes
  through `SendInput`, which clears `GetAsyncKeyState`'s state wherever the focus is); the stick centring, GAME
  MENU and the end of the play (`pc_keys_send(NULL)`) let go too. `pc_stick_dir` gives one direction at a time
  (dominant axis), on past 16000 and off inside 10000 (hysteresis at the rim), and keeps a held direction until the
  other axis is 1.25x past it (hysteresis at the diagonal), so a stick near 45 degrees doesn't flicker between
  two keys; `test_pc_game` covers it. Only `info.player == PC_PLAYER_RGSS && !info.companion` games get it, and
  `held`'s UP / DOWN / LEFT / RIGHT aren't used (they merge the D-pad with the stick); the axes are read from SDL
  directly, a side still on from STUCK AT CONNECT read as at rest. The log says "left stick up / centred" (first
  600 changes); `POCKET_PC_STICK="x,y"` holds the stick for checks. A game reading the stick itself as well would
  just see the same direction twice, which a held key and a held stick combine into. Not checked on the real game
  here (it isn't in the repo).
- **32-bit players** (Bushido's mkxp-z) get LARGE_ADDRESS_AWARE set on PokeDaisy's copy (`pc_large_address`): without
  it a big window on a handheld's driver left too little of 2 GB and `load_data` of the battle animations failed with
  NoMemoryError.
- **THE BOOK: BAG, DEX, GUIDE for fan games** (2026-12-06): `pc_companion.rb` writes `<pc dir>/book.json`
  (`POKEDAISY_PC_BOOK`, set by `pc_start`) every 3 s (8 s on LEAN games) when its text changed: `bag` (pockets of
  `{n, q, d}`), `dex` (`{n, s, t}`, s 0 unseen / 1 seen / 2 caught) and `guide` (areas `{map, ids, wild}`, maps of one
  name merged, 300 areas x 24 rows at most). Names, types and the areas are read once a play; a write only asks the
  bag and the marks. Shapes by what objects answer to: v19+ (`$bag`, `GameData::Item / Species / Encounter`,
  `pokedex.seen? / owned?`), v15 to v18 (`$PokemonBag` `[id, qty]`, `pbPocketNames`, `PBSpecies.maxValue`,
  `$Trainer.seen / owned` arrays, `Data/encounters.dat` or `pbLoadEncountersData`), Reborn style (`@contents` for
  quantities, `$cache.mapdata[id]`'s `Land` / `Cave` / `OldRod`... lists of species => [[chance, min, max]],
  `dexList` hashes with `:seen?` / `:owned?`, Rejuvenation's `PokedexListEntry` with marks per form, and
  `$cache.pkmn[sym]` a wrapper whose `[0]` has `name` / `Type1` / `Type2`, never asked directly). The host reads it as a GAME MENU page opens (`pc_book_page`, `pc_book_parse` in pc_game.c);
  `POCKET_PC_BOOK=bag|dex|guide:<dir>` (+ `POCKET_PC_MAP=<id>:<name>`) pictures a page with no game. Tests:
  `companion-book` (mock v20, v16, Reborn and a battle) and `test_pc_game`'s `test_book`. Survey of the real games'
  scripts (2026-12-06): v15/16 Opalo, Realidea, Africanvs, Reminiscencia, GS Vitro; v17.2 Awakening, Empire; v18.1
  Bushido; v19.1 Fire Ash, Tectonic; v20.1 Itinerant, Floral Tempus, Giovanni Origins; v21.1 Eon Guardians, Indigo;
  `$cache` style Reborn, Rejuvenation, Desolation. Insurgence's and Giovanni Origins' scripts are in an encrypted
  rgssad (the companion still reads the running objects); Phoenix Rising's own engine keeps its code in an encrypted
  `Scripts.pkg` and its data in scrambled files, so it stays PLAY ONLY.
- **Battle hook checked again** (2026-12-06): v15/16 games and Reborn / Desolation never set `in_battle`, so the foe
  card rests on the `pbStartBattle` wrapper alone. `hook_battle` now runs every 200 frames for the whole play and
  wraps `initialize` / `pbStartBattle` again (a numbered alias each time) whenever the class's method isn't the last
  wrapper (`UnboundMethod#==`): a game that loads its scripts from files or plugins can define it after the class
  first appears, or over the wrapper. The log says "battle: <class> <method> wrapped".
- **mkxp-z vsync**: the shadow mkxp.json forces `vsync` and `syncToRefreshrate` false. With them on (Indigo, Eon
  Guardians) the player's window over PokeDaisy's stalled at about 7 fps (264 to 577 ms frames) and a 60 ms key press
  was mostly missed; off, Indigo holds its own 40 fps and Eon Guardians 60. In keys mode (`PC_PAD_KEYS`) the loop
  runs every 8 ms and each press stays down at least 60 ms (`downUntil` in main.c), so a tap between two of
  PokeDaisy's polls or two of the game's frames still lands.

**LANGUAGE** (2026-12-04, `3ds/core/pd_tr.c` + `pd_tr_gen.c`, `test_language.c`, settings.ini `lang` = AUTO / EN / FR /
DE / IT / ES / BR / PT): upstream's translation table, regenerated by `3ds/tools/gen_tr.py` from `3ds/tools/tr_app.txt`
(upstream's `companion/i18n/Tr*.kt` in one file; refresh it from each ported release) and keeping only keys that are C
literals in `3ds/`, `linux/` and `libretro/` (the `tr-table-gen` ctest fails when a literal that has a translation is
added without regenerating). The core's widgets (`ui_row`, `ui_button`, `ui_notice`, tab chips, `title_window`) and
`pd_menu`'s titles, rows, values, rail, actions and hint translate what they draw, so a host string handed to them needs
no `pd_tr` of its own; text drawn with `pd_text` directly does. `pd_tr_apply` leaves English only after a host calls
`pd_tr_set_system` (only the desktop does, from `SDL_GetPreferredLocales`), so the 3DS and libretro builds are
unchanged. The game loop's look key includes the language, so a pick in the companion redraws the HUD and wings.
Desktop-only rows aren't in upstream's table and stay English; their translations would go in `3ds/tools/tr_3ds.txt`.
Japanese and Korean are left out until their glyphs are in `gen_font.py`'s fonts (`ãõÃÕ°` were added for Portuguese).
`PD_PREVIEW_LANG=DE` renders the previews in a language.

- **TIPS** (feature tip cards): `pd_tips.c` in the core, wired in `run_game`; the "used" marks sit where each feature
  runs (zoom step, quick menu open, HUD tap, `JOB_PC`, FLY's stage, the settings). See `docs/notes/feature-tips.md`.

- **COLLECTION** (`linux/collection.c`, test `linux-collection-test` with fake `se_ops`): `collection()` in main.c opens
  every list game's save with `se_open` (one read per save file), gathers, closes them, then lists; OPEN and TRADE go
  through `save_editor_at` / `trade_saves_at` and the list is read again after. `pickHintFor` gives `menu_pick_hint` a
  line per selected row. `se_national` maps Gen 3 species to National numbers (0 past 411).

## VIEW MODERN (desktop)

`SETTINGS` > `SCREEN` > `VIEW` (`pd_settings.viewModern`, ini key `appview`: `view` is COMPANION VIEW's; host flag
`hasView`, NEW tag `PD_NEW_VIEW`). `pd_look_apply` sets `pd_modern` (never for a Game Boy game) and points `pd_cur` at
`pd_modern_looks[dark]` (3ds/core/pd_style.c: upstream's CompanionSkins.MODERN windows with UiStyle.MODERN's bands,
cursor row and keys). The frames keep RETRO's widths (a 1 px rim, then fill) so every layout lands in the same place;
`pd_title_box` / `pd_list_box` add the larger radius and a three-step blended shadow (`pd_blend_round_rect`), and
`pd_backdrop` draws `pd_modern_page` (ModernLook.kt's ModernBackdrop: gradient, two radial glows, the weave) behind
every tab, the game's party art included. `library_look()` turns `pd_modern` off again when APP THEME isn't CLASSIC.
Not ported yet: THEME re-hueing MODERN, the modern party pills and stage, Nunito. Looks without a ROM:
`PD_PREVIEW_DESKTOP=1` pd_preview writes `desktop-modern[-dark]-{settings,home,party,bag,dex,guide}`.

## MY LOOK (desktop)

`SETTINGS` > `SCREEN` > `MY LOOK` (`my_look_screen` in main.c) is upstream's CustomLook pictures. Settings: `appBackground`
/ `companionBackground` (`enum pd_look_bg`, ini `appbg` / `companionbg`) and `sideBars` (`enum pd_side_bars`, ini
`sidebars`); host flags `hasMyLook` / `lookPictures` (bit per `enum pd_look_slot`) give the companion's SETTINGS its
SIDE BARS and COMPANION BACKGROUND rows (`SETTING_SIDE_BARS`, `SETTING_COMPANION_BG`), whose cycles skip a value
with no picture (`pd_look_bg_next`, `pd_side_bars_next`). `linux/my_look.c` keeps one file a slot in `DATA/look/<base>.<kind>`
(kind by its bytes; size, sides and a test decode before it's written via `.part` + `pocket_replace`) and decodes on
first use, box-averaged to 2048 a side; `gen` changes per decode. The core draws `pd_look_picture` (pd_style.c) from
`pd_look_backdrop` / `pd_backdrop`, cropped to fill with a cached scaled copy and a night scrim in dark mode; the
game lists call `pd_look_backdrop` before their page fill. `library_look()` points it at the APP picture,
`run_game`'s loop at the companion's each frame, `library_look_again()` puts the library's back after a game; DS and
3DS games run with none. SIDE BARS are drawn in `render_game` (`side_bars`, SDL textures per gen) right after the
clear, so wings and panels still cover them. `pd_new_tags` / `newTags` are `unsigned long long` (64 bits; a
`_Static_assert` guards it) since `PD_NEW_CUSTOMIZE` took the 33rd. Test: `linux-my-look-test`.

MY THEMES (upstream's ThemeDraft / ThemeFiles) are on the same page. `linux/my_themes.c` keeps each in
`DATA/look/themes/theme-<id>.json` (ids from `PD_FIRST_MY_THEME` 1000, at most `PD_MY_THEMES` 7 because THEME's
pick list holds 16 rows), parses with its own small JSON reader (16 KB cap, a name and a `#RRGGBB` colour needed,
upstream's error texts), keeps names free of each other's and of the built-ins' (`free_name`), and hands the specs to
the core with `pd_my_themes_set` on every load / write; `main()` loads them once before any look. The core
(`3ds/core/pd_my_themes.c`) builds a `struct pd_theme` from POKéDAISY's look with C ports of NightColors.kt's
`rehued` + `themed`: windows in the colour's hue, bands (title, chips, tabs, section titles) in the second colour's,
`value` = the colour (dark: `darkColor` or `brighter`). Everything that looked a theme up by index now goes through
`pd_theme_total` / `pd_theme_at` / `pd_theme_find`, and the ini `theme` key takes 0..99999. `page`, `darkPage`,
`glows` and `fontFile` are kept for EXPORT but not drawn. MY THEMES shares MY LOOK's NEW tag. Test:
`linux-my-themes-test`.

MY FONTS: `linux/my_fonts.c` keeps TTF / OTF files in `DATA/look/fonts/<safe name>.<kind by bytes>` (30 at most,
10 MB) and wears the one named by `pd_settings.font` (ini `font`, a bare file name; "" = PIXEL) from
`library_look()` and `main()`. Wearing rasterizes each codepoint of `pd_font_glyphs` the font has with stb_truetype
into 1-bit `pd_glyph`s: scale = 9 px / cap height (OS/2 sCapHeight, else H's top, else 0.7 em), baseline row 13, ink
threshold half the glyph's darkest pixel (at most 0x80) so thin fonts keep their strokes; Pixel Operator's own TTF
comes out pixel-exact (the test checks). The core's `pd_font_app` layer sits ahead of the GB game font and Pixel
Operator, behind the wings' faces. stb_truetype trusts its input, so `my_font_problem` checks first: table
directory, head magic and em, hhea / hmtx counts, cmap subtables in bounds, loca monotonic inside glyf, simple
glyphs' points fitting their bytes, composites in range and not looping (depth 8); the cmap is looked up by our own
bounds-checked `cmap_glyph`, `STBTT_assert` is a no-op, and the vendored header reads CFF within its table
(`stbtt__find_table_len`, upstream used 512 MB). Fuzzed with ASan (random byte mutations of TTF and CFF fonts) with
no finding. Test: `linux-my-fonts-test` (reads the app's own TTFs from `app/src/main/assets/fonts`).

## CUSTOMIZE (desktop)

`SETTINGS` > `SCREEN` > `CUSTOMIZE` (`customize_screen` in main.c, its own NEW tag) and GET STARTED's `SETUP_LOOK`
page are upstream's CustomizeWizard as menu pages. `linux/customize.c` is the pure part: the steps (`enum
customize_step`), each one's choices from the lists the rows use (`pd_theme_at` less seasonal, `my_fonts_at`, MY
LOOK's pictures as MY LOOK offers them), `customize_choose` / `customize_put_step`, the `customize_look` snapshot
for UNDO ALL, and ALL SET's rows (`customize_changes`, "VIEW\tMODERN, WAS RETRO", muted so they can't be picked).
The page loop wears the row under the cursor in an in-memory `pd_settings` (`customize_wear`: `library_look`, the
`uiSize` globals, and the companion's picture as `pd_look_picture` on COMPANION BACKGROUND's page) and saves only on
A; B puts the page's start back. ADD A FONT / ADD A PICTURE go through `my_font_take` / `my_look_use` (they save)
and reopen the page. Left out: IN A GAME (no such setting), TAB BAR and HOME (their tabs depend on the game), BATTLE
(no BATTLE STYLE), SAVE AS A THEME, the after-update ask (a NEW tag does that job; an ask on the game list would
also break headless scripts that touch setup-done), and an in-game entry. Headless: `POCKET_MENU_KEYS="YA"` opens it
(CUSTOMIZE is SETTINGS' first row). Test: `linux-customize-test`.

## DS RESOLUTION (desktop, melonDS)

`MelonCore::setResolution` swaps melonDS's renderer between frames: `SoftRenderer` (threaded off, as at boot) or its
own desktop `GLRenderer` (`SetRenderSettings(false, scale)`), built with `ENABLE_OGLRENDERER` and glad from melonDS's
tree (`MELONDS_GL_HEADER` is defined in build.cmake: the header's default doesn't expand). The GL context is a hidden
SDL window's 3.2 core one (`GlContext`), made current around `RunFrame`, renderer swaps, states and the destructor,
the previous context (the host's SDL_Renderer, if it's GL) made current again after; the GL attributes are put back.
After a frame `readScreens` binds the compositor's output (`BindOutputTexture(FrontBuffer)`, 256s x 386s, top screen
first, 2s padding rows) to an FBO and `glReadPixels` it as GL_RGBA (melonDS keeps xRGB byte order, so the words come
out ARGB), splits the screens into `framebufferHi`, and samples each DS pixel's middle texel for the 1x `framebuffer()`
every reader uses. EXPAND (`wideEnable`) forces 1x: pk_nds_wide reads the software renderer's frame. The frontend
(`drawDs`) draws the hi texture (linear, no SHADER / COLORS) for the top and touch screens in their boxes; halves,
pieces and TOUCH WINDOW stay 1x. `ds-settings.ini` `resolution=1..8`, `POCKET_DS_RESOLUTION` overrides it headless.
The DS SET rows take a NEW tag now: `ui_row` draws one for a label starting with `PD_MENU_NEW`. Headless with GL:
`SDL_VIDEODRIVER=offscreen` (Mesa EGL), which the frontend now counts as headless (no focus pause). Test:
`ds-resolution` (`linux/melonds/test_resolution.cpp`). Not ported: upstream's own compositor (EXPAND drawn on the GPU),
PBO readback.

## Mystery Dungeon: Red Rescue Team (desktop)

`3ds/core/pd_pmd.c` is upstream's PmdReader / PmdArt in C, `pd_ui_pmd.c` its four tabs. `identify()` sends a
`B24E` / `B24P` cart to `PD_GAME_PMD` when `pd_pmd_known` knows its SHA-1 (US, EU, and each as mGBA reads it with its
RTC registers zeroed: `pmdEurope` picks the EWRAM globals), else `PD_GAME_NONE` "Not a version the companion knows".
`cfg` stays NULL, so `snap` never goes valid and the generic read block runs each frame: main.c paces `pd_pmd_read`
itself (every 30 frames, at once when the companion opens) into `pmdState`, which `ui.pmd` points at. The UI reuses
tab ids (PARTY = TEAM, MAP = DUNGEON, BAG = ITEMS, MISSIONS = JOBS) so TAB BAR's bits carry over; `bar_tabs` keeps
STATES and ACHIEVEMENTS out of the fillers and forces MISSIONS in; `ui_tab_label` uses `pmdWords`, set at draw only
while the host reads the game, so the 3DS port (no reader) keeps its usual words and a NOT SUPPORTED notice.
Names come from `pd_pmd_gen.c`, written by `3ds/tools/gen_pmd.py <upstream companion/data folder>` from upstream's
`PmdRedTablesGen.kt` and `PmdSky*Gen.kt` / `PmdTd*Gen.kt` (`--check` for staleness): one `struct pd_pmd_names` a game,
`pd_pmd_set_game` picks whose names the lookups use (Red's by default; the DS frontend resets it on exit). Faces: the cart's `pksdir0` archive, `kaoNNN` SIRO entries (16-colour palette, AT4PX 5 x 5 tiles),
decoded once at load into 40 x 40 RGB (`pd_pmd_faces_load(NULL)` frees them). Item descriptions aren't ported.
Explorers of Sky / Time / Darkness (DS): `frontend.cpp` tells the cart by its header (`pd_pmd_explorers_cart`, rev 0
only), reads main RAM with `pd_pmd_read_explorers` once each time the companion opens (the game stands still under it),
and `DsCompanionUi::set_pmd` swaps the shell's tabs for TEAM / DUNGEON / ITEMS / JOBS (`frame.pmd`,
`presentation.kind = PD_GAME_PMD`; `draw_body` calls `pd_ui_pmd_tab`, the D-pad scrolls `pd_ui_pmd_scroll`). Sky's
missions are read (three boards); Time / Darkness's keep theirs another way (not read). No DS faces yet (upstream's
PmdArt reads the cart's kaomado). Test: `linux-pmd-explorers-test`. Test: `linux-pmd-test` (a
synthetic EWRAM; `PD_PMD_SHOTS=<dir>` writes each tab as a PNG).

## APP THEME (desktop)

`SETTINGS` > `SCREEN` > `APP THEME` (`pd_settings.appTheme`, ini key `apptheme`, 0 CLASSIC by default) picks the
app's look outside a game: `linux/app_theme.c` holds each theme's palettes (light and dark) and builds the menus'
`pd_look` from POKéDAISY's (flat one-pixel rims for SHOWCASE / CAROUSEL, RETRO's bevel); `library_look()` in
main.c applies THEME and DARK MODE then the theme's windows wherever the library's look is put back. The game list
keeps `struct game_grid`: `grid.theme` NULL or CLASSIC draws `game_grid.c`'s grid, any other theme goes to
`game_grid_themed.c` (SHELF for SHOWCASE / CAROUSEL: one row, `scrollY` is the sideways scroll; LIST for RETRO).
The host draws the art in `art[]`, which now carries `clipX` / `clipW` too (a row slides past the window's edges).
The clock and battery come from the host each frame (`grid_status`, `POCKET_CLOCK` pins the time for a headless
look). Its row carries the NEW tag (`PD_MENU_NEW` before the label). Looks without a ROM:
`PD_THEME_SHOTS=<dir> linux/build/linux-app-theme-test` writes every theme, light and dark, at four canvas sizes.
Theme names and art are the app's own: no console maker's look, marks or sounds.

## Shader presets (linux/slang, linux/slang.cpp)

- `SHADER` > `PRESET` runs a RetroArch `.slangp` from `DATA/shaders` through librashader (a Rust staticlib in
  `linux/slang`, built by CMake with `cargo build --locked`; `POCKET_SLANG` is on when cargo is found). Without cargo
  the host still builds and `PRESET` draws as `SHARP`. Windows CI gets cargo from MSYS2's `mingw-w64-ucrt-x86_64-rust`.
- It draws on a hidden SDL window's own OpenGL 3.3 core context, whatever SDL renderer draws the window: upload,
  `pd_slang_frame`, `glGetTexImage` back into an SDL streaming texture. Restore the caller's GL context after every
  use, and restore the GL attributes after making ours (SDL's GL renderer reads them).
- `pocket_slang_draw` keeps a slot per picture (key = the caller's pixels, as `shader.cpp`'s slots): a DS or 3DS
  game's two screens each get their own chain (preset history) and textures instead of reallocating every draw.
- An input texture needs `GL_TEXTURE_MAX_LEVEL 0` (or mipmaps): without it the texture is incomplete and samples black.
- After changing `Cargo.lock`, run `python3 linux/slang/licenses.py` to rewrite `THIRD_PARTY.txt` (the packages ship
  it as `licenses/librashader-crates.txt`).
- SDL can hand back a context older than asked for (Windows CI's software GL: glow then panics on `glCreateShader`), so
  `start()` checks `GL_VERSION` itself.
- `linux-slang-test` skips (77) where no OpenGL 3.3 context can be made; under `xvfb-run` Mesa runs it for real.

## 3DS games' companion (linux/n3ds/gen6.*, n3ds_companion.*)

- `gen6.cpp` is Android's Gen6Reader / Gen6Text / N3dsLayout ported with no Azahar dependency: RomFS from the cart file
  (decrypted carts only), GARC, the text cipher, PK6 decryption, the X / Y, X / Y Legacy and Omega Ruby / Alpha Sapphire
  addresses. Names are always read from the player's cart in the save's language (MyStatus +0x2D), never bundled.
- The companion is the DS shell (`DsCompanionUi`) with `DsGame::Kalos`: the cart's tables go in a `DsOrigin`
  (`ds_set_kalos`), types renumbered to the DS companion's (Fairy in slot 9, `gen6_to_ds_type`), Gen 6's chart in
  quarters, `pd_ds_types` pointed at it while the companion lives. So it only builds with a DS backend
  (`n3ds_companion_none.cpp` otherwise). Kalos uses the five Gen 5 pockets (`ds_five_pockets`).
- The game doesn't run while the companion shows (no `runFrame`), so one read at open is enough.
- 3DS LAYOUT's wing layouts (2026-12-08, `n3ds_layout.h`, append only: 6 TOUCH IN WING, 7 WINGS): the top screen
  centred by `detail::winged_top` (whole scales from 3x that leave wings of num/den of its width and 96 px, else
  fractional), panels in `Placement::panel`. The frontend calls `Companion::refresh` (the same read as `open`, between
  frames, every 60 frames while a panel shows) and `Companion::drawWing` (the DS wings' party panel via frontend.cpp's
  `ds_party_snapshot` / `ds_party_icon`, a facts panel of its own). Settings' `3DS LAYOUT` row (`ROW_N3DS`) uses
  `pd_n3ds_layouts` / `pd_n3ds_layout_load` / `_save` from `n3ds_frontend.cpp`. Headless:
  `POCKET_N3DS_LAYOUT=7 POCKET_N3DS_WINDOW_SHOT=<png>`.
  TOUCH IN WING's grow: `place(L_WING, ..., touchWanted)` floats the touch screen; the frontend's `wingGrown` is set
  by a press on the wing's touch screen and cleared by a press outside or B (`eatB` keeps that B from the game).
- Tests: `linux-n3ds-gen6-test` (made-up cart, `tests/gen6_fixture.h`) and `linux-n3ds-companion-test`
  (`PD_N3DS_COMPANION_SHOTS=<dir>` keeps party / summary / bag PNGs).
- Party icons: the cart's archive (`a/0/9/3` X / Y, `a/0/9/1` ORAS), LZ11, 40 x 30 cut to the DS shell's 32 x 32
  (`load_icons`), indexed by `gen6_icons.h` (upstream's tables, plain forms only); the egg is slot 722 (archive file 0,
  unchecked on a real cart).
- Sun / Moon (`GEN7_SM`, `CONFIG_SM`): the same PK7 record, text in `a/0/3/<n>` (Chinese falls back to English),
  zones LZ11-packed 0x54-byte records with a u16 place line, bag entries u32 (item 10 bits, count 10 bits:
  `bagGen7`), MyStatus' language +0x35 and name +0x38, BFLIM icons (`gen7_icon`), the egg in the DS shell's slot
  808 (`ds_set_kalos`' eggIcon). Addresses are upstream's (a Moon save's dumps), not yet checked on the desktop.
- Ultra Sun / Ultra Moon (`GEN7_USUM`, `CONFIG_USUM`, mapped 2026-12-06 on an Ultra Moon v1.2 save with
  POCKET_N3DS_DUMP + n3ds_find): live party 0x33F7FA44 (0x1E4), the save's blocks mirrored from 0x33011934 (MyItem;
  pockets per PKHeX's MyItem7USUM), MyStatus 0x33012818, Situation 0x3301277C (the save's 0x1000), live zone
  0x300019CC (0 in cutscenes: read as none). Text files: species 60, moves 118, items 40, places 72 in `a/0/3/2`.
  Not yet: its zone records (no PLACE), its icon table (no icons), Ultra Sun checked.
- Not yet: form / female icons, DEX / MAP / GUIDE, battle.
- Mapping a new 3DS game: `POCKET_N3DS_DUMP=FRAME:START:END:FILE,...` (hex addresses) makes the frontend write the
  game's memory at that frame (unmapped pages as zeros). `linux/n3ds/tools/n3ds_find.cpp` (built by hand, see its top
  comment) then finds the party (`pk`: every record whose checksum holds, "party" when the stats 0x158 on decrypt),
  a save block (`blob`: bytes of the .sav in the dump, e.g. MyStatus / MyItem), the trainer's name (`name`), and reads
  the cart's RomFS (`garc`, `text`, `texts`) to find its text, personal and move archives. Dumps hold the save's data:
  keep them in a scratch folder, never commit them.

### HOME and the UI kit (`linux/ui_kit.c`, `linux/home_screen.c`)

- The three new looks' game list front page is drawn at the window's own resolution with `SDL_RenderGeometry`, not on
  the pixel canvas. `present()` hands over to `home_present()` while `homeShown` is set (only for the library loop's
  own frame); a menu opened from HOME draws on the canvas as before, over the look's plain page.
- SDL's software renderer (headless runs, some Windows machines) drops a textured shape whose size is fractional and
  every textured shape under a clip rectangle. The kit rounds images and glyph quads to whole pixels and HOME never
  sets a clip: only whole shelves are drawn.
- Fonts: `linux/fonts/*.ttf` are static 400/600 instances cut from the Google Fonts variable fonts with fontTools,
  built in as C arrays (`ui_fonts.h`, made by CMake). `ui_kit.c` has its own static stb_truetype copy.
- Headless look: `apptheme=4|5|6` and `libraryview=0` in the scratch DATA's settings.ini, then the usual `--shot`.
  `PD_HOME_SHOTS=<dir> linux-home-screen-test` writes a sample screen in each look.
- The in-game menu's side sheet (`linux/game_sheet.c`) is the same kit: `run_game` draws it through `present_sheet()`
  for `menuOpen` 1 (the menu) and 2 / 3 / 5 (its confirms) when `uk_look_is_new(apptheme)`; other looks keep
  `present_menu`. The sheet's items are `gameMenu`'s indexes (`SHEET_*`), so the old handlers run unchanged. A
  headless `--shot` on the sheet is read before its present (a read-back after it can be the frame before). A
  resume-state question (`menuOpen` 6) can be up at start in a scratch DATA: press SELECT + START twice, e.g.
  `POCKET_KEYS="20:2:6,20:3:6,40:2:6,40:3:6"`. `PD_SHEET_SHOTS=<dir> linux-game-sheet-test` draws every look and size.
- SETTINGS in the new looks (`linux/settings_view.c`): any pd_menu drawn on the kit, two panes when it has 2+
  groups. `settings_page()` and `menu_pick_hint` / `menu_pick_keys` (only while `settingsDepth > 0`) set `kitMenu`
  for their own frame; `present()` then draws it. `menu_taps()` uses the kit's hits while `kitHitsFor == m`.
  Labels go through `settings_view_case` (keeps DS, GBA, TV, button names and words with digits in capitals; add a
  name with its own capitals to its NAMES). Screens SETTINGS opens that aren't a pd_menu (GAME FOLDERS, CUSTOMIZE,
  the folder browser) are still pixel. `PD_SETTINGS_SHOTS=<dir> linux-settings-view-test`; headless:
  `POCKET_MENU_KEYS="Y ] D D"` from HOME.
- GAME INFO (`gamedata/info/games.toml`, `linux/game_info.c`): matched by the list's display name made plain
  (`game_info_plain`); regenerate `linux/game_info_gen.h` with `python3 scripts/gen_game_info.py` (CI checks it).
  HOME puts the synopsis beside the name and tags when the card has 15em there (no height of its own), else under
  the tags at hero level 0; difficulty, creatures and the first own tag become hero tags (HOME_TAGS is 6).
- **GCC 16** (2026-12-12): MSYS2 and the TrimUI image moved to GCC 16, whose `-Wformat-truncation` flags bounded
  `snprintf`s of paths and labels (main.c settings_page strays, the HOME save line) and broke every build under
  `-Werror`. `PD_WARNINGS` in CMakeLists.txt keeps it a warning (`-Wno-error=format-truncation`) for the host and tests.
- HOTKEYS by action (2026-12-12): `linux/hotkeys.c` is the keys-and-combos engine (`DATA/hotkeys.ini`, up to 3
  bindings an action, a binding up to 3 codes: an SDL keycode, or `HK_PAD(button)` with `REMAP_PAD_LT/RT` for the
  triggers). settings.ini's `hotkeys=` (the pad's extra buttons, L3, R3, LT, RT alone) is still read by the DS loop,
  the fan-game loop and `stick_hotkeys`: a captured single one of those goes there (`hk_bind`), everything else to
  hotkeys.ini, and the page shows both on each action's row. `hk_input()` runs from `events()` only while `hkGame`
  (set around the GB / GBA loop's own `events()` call) and from `ds_host_event`; it holds back SELECT / START that
  start a combo (tap on let-go, `hkTapBits`). A new action: append to the HA_ enum, HOTKEY_ACTIONS,
  HOTKEY_FILE_NAMES and HOTKEY_GROUPS, bump `PD_HOTKEY_ACTIONS` (32 is the cap: `hostActions` is a bit each).
  Headless capture card: `POCKET_HOTKEY_BIND="pad:back+pad:start"`; page: `POCKET_MENU_KEYS="D A    Y ] ] D A"`.
