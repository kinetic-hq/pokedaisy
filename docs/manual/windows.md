---
title: Windows handhelds and PCs
summary: Run the Linux host's Ropeaway on a Windows handheld or PC from a portable zip, with your own games and saves.
section: start
order: 91
keywords: [windows, combo, combos, key combo, button combo, shortcut, shortcuts, keyboard shortcuts, ff faster, ff slower, zoom toggle, leave fullscreen, hotkeys.ini, pc, ropeaway, name, rename, about, 3ds, nintendo 3ds, 3ds companion, gates to infinity, super mystery dungeon, azahar, citra, .3ds, .cci, decrypted, encrypted, x and y, omega ruby, alpha sapphire, sun and moon, x legacy, y legacy, circle pad, zl, zr, app theme, themes, look, showcase, carousel, retro, classic, console home, 16-bit, scanlines, clock, docked, dock, tv, television, couch, tv safe area, overscan, cut off edges, ui size on tv, big screen, big picture, playnite, launchbox, --docked, --handheld, stylus, right stick, pointer, 4k, uhd, 2160p, 1440p, high dpi, hidpi, display scale, ui size, too big, smaller, wing room, stretch, update, updates, check for updates, new version, rog ally, legion go, onexplayer, steam deck, portable, zip, exe, sdl, controller, fullscreen, full screen, f11, alt+enter, borderless, windowed, button layout, xbox, nintendo, a and b swapped, hotkeys, paddles, back buttons, guide, home button, share, screenshot, controls, touch, touch screen, mouse, tap, game touch, orientation, portrait, landscape, rotate, rotation, flipped, upside down, vertical screen, companion view, battle wings, side panel, glass drawer, step back, nds, ds, nintendo ds, melonds, touch screen, mouse, ds layout, touch window, second monitor, second screen, pop out, one screen, picture in picture, touch in wing, stacked, side by side, large + small, shader, shaders, xbrz, sharp, colors, colours, handheld, oled, dim companion, black panels, brightness, bezel, bezel bars, bezel style, glow, zoom in, zoom out, remap, r3, view, game folders, roms folders, roms-folders.txt, other folders, emulation folder, retroarch, saves beside games, save next to game, sav, time of day, night, berries, plant pots, heartgold, soulsilver, black, white, black 2, white 2, patch a rom, bps, patch, rom hack patch, makeover, day and night, trade saves, trade, trading, here, quick bag, save state button, close game, zoom percent, light mode, dark mode, sun, moon, theme button, layout, top bar, bottom bar, right wing, party types, next leader, level cap, area encounter, caught and seen, tip or weaknesses, retroachievements, achievements, cheevos, sign in, sign out, account, battle top bar, battle bottom bar, battle right wing, foe ivs, switch to, foe team, best matchup, catch chance, physical, special, accuracy, filter, lcd, lcd paper, scanlines, crt, subpixel, grid, gba colors, audio effects, equalizer, link play, link cable, cable club, start link, add a game, add any item, add an item, search by name, bag editor, items, balls, tms, friendship, pp boosts, pp, exp, experience, legal, legality, learnable moves, learnset, search all moves, egg moves, presets, sets, import sets, paste set, showdown, smogon, competitive, battle ready, button prompts, shapes, cross, circle, square, triangle, per game buttons, game buttons per game, language, translation, translated, french, german, italian, spanish, portuguese, brazilian, francais, deutsch, italiano, espanol, portugues, menus in my language, tips, feature tips, tip card, no thanks, try it, collection, all my pokemon, every save, find a pokemon, shiny only, my look, app background, companion background, side bars, my pictures, left bar, right bar, wallpaper, background picture, own picture, custom background, my themes, create a theme, add a theme, edit theme, theme file, json, export theme, delete theme, window tint, text color, second color, own theme, custom theme, my fonts, add a font, font type, font, fonts, ttf, otf, truetype, opentype, typeface, own font, custom font, remove font, letters, customize, customise, personalize, personalise, make it yours, wizard, walkthrough, look setup, see before, see after, undo all, all set, keep your changes, mystery dungeon, pmd, rescue team, red rescue team, dungeon floor, belly, iq, job list, bulletin board, toolbox, rank points, ds resolution, upscaling, upscale, internal resolution, sharper 3d, jagged, hd, opengl]
---

The Windows version is the [Linux host](linux.md) built for Windows: the same
emulator, quick menu, HUD and companion, on a Windows handheld (an ROG Ally, a
Legion Go, a OneXPlayer) or any PC. It plays Game Boy, Game Boy Color and Game
Boy Advance games you own, and Nintendo DS games (below), all from one download. It is early, like the Linux version, so keep a copy
of your saves. [Desktop and Android compared](android-parity.md) lists what it
shares with the Android app and what it doesn't have yet.

The desktop program is called Ropeaway, and its icon is the Ropeaway logo: a
handheld in a cap, held in a lasso. It began as a fork of PokeDaisy and
still carries a lot of PokeDaisy's work: the About box and [Credits](https://github.com/Ropeaway/ropeaway/blob/main/docs/CREDITS.md)
say whose each part is. If you had a PokeDaisy desktop build before, it updates
itself to Ropeaway (see [Updates](#updates)).

## Install it

There is no installer. Download `Ropeaway-<version>-windows-x86_64.zip` (for example `Ropeaway-0.1.0-windows-x86_64.zip`) from the
[Releases page](https://github.com/Ropeaway/ropeaway/releases) (the top `ropeaway-v` one: desktop builds are a beta, marked pre-release), unzip it anywhere you can write to (your Documents folder is
fine, `Program Files` isn't), and you get:

- `Ropeaway.exe` and `SDL2.dll`, which must stay side by side
- a `DATA` folder with `roms`, `saves` and `states` in it
- the licenses and this program's source record

Put your `.gba`, `.gbc`, `.gb` and `.nds` files in `DATA\roms`, then open
`Ropeaway.exe`. It lists your games; pick one with the D-pad and press A.
Everything the program writes stays in that `DATA` folder, so you can move the
whole folder to another PC or a memory card.

The game list shows each game by its own name, the way the Android app's
library does: a file's region and dump tags, version numbers, underscores and
dashes are left out, the game's own spelling is used, and "Pokémon" goes first.
Your files keep their names.

## Launch splash

When Ropeaway opens to your game list, its logo shows first for about a
second and a half: a rope ring draws itself round it, red over the top and
white round the bottom, and the logo pops in. It wears your `APP THEME`'s
colours (`NIGHT TRAIL` dims it). Press any key or button, click or tap to skip
it. With `REDUCE MOTION` on, the finished picture shows for a moment instead.
A game started straight from a shortcut or a launcher skips it.

## Home

With one of Ropeaway's own looks (`STICKER`, `HANDHELD` or `NIGHT TRAIL`) and
`LIBRARY VIEW` on `THEME'S OWN` or `SHELF`, the game list opens on `HOME`,
drawn sharp at your screen's own resolution in the look's own font.

- **The top card** shows the game you're on: its box art, console and kind,
  when you last played it, its tags, where its save is with a rope that fills
  as you earn badges, its three save slots and one row of buttons:
  `Play slot N`, `Edit save`, `Box art` and `Back up`.
- **Game info**: for games Ropeaway has written up, the top card also shows
  the game's region, a few sentences about it, and tags for how hard it is
  (`Hard`, `Hardcore`), which creatures it has (`Realmon` for only official
  ones, `Fakemon` for all new ones, `Mixed`) and what stands out (`New
  region`, `QoL` and so on). More games get entries with each release.
- **The shelves** under it: `Keep playing` (the games you played, the last
  one first), `Favorites`, then one shelf a console.

Move along a shelf with left and right, between shelves with up and down. Up
from the first shelf reaches the buttons, up again the save slot cards. `A`
plays the game, or presses the button you're on; on a slot card it opens
`SAVE SLOTS` so you can switch to it safely. `Back up` copies the save now
into its backups (nothing is copied when it hasn't changed since the last
one). `X` opens the game's options, `Y` `SETTINGS`, `START` `SEARCH`, and `B`
goes back down to the shelves, then leaves. With a mouse or a touch screen,
click a cover to pick it and click it again to play, or click a button or a
slot card. `SELECT`, or `Grid` at the top, switches to `GRID`.

## The game menu

With one of Ropeaway's own looks, the game menu (`SELECT` and `START` held
together, the controller's Guide button, or Escape) slides in from the right
as a sheet over the paused game, drawn sharp in the look's own font.

- **At the top**: `Paused`, the game's name and where you are.
- **Four tiles**: `Resume`, `Party`, `Save state` (with how long ago you last
  saved one) and `Load state` (how old that state is).
- **Under them**: `Switch game`, `Fast-forward` and `Full screen` (each shows
  `On` or `Off`), `Achievements`, `About Ropeaway` and `Back to games`.

Move with the D-pad, press `A` to choose and `B` to go back to the game.
Saving over a state, loading one and going back to your games ask first on a
small card in the sheet, with `Cancel` picked so a stray press changes
nothing. With a mouse or a touch screen, click a tile or a row. The older looks
keep their pixel menu.

## Settings in the new looks

With one of Ropeaway's own looks, `SETTINGS` is drawn sharp in the look's own
font in two panes: the groups (`Screen`, `Library`, `Controls` and so on) down
the left and the picked group's settings on the right, each with its value at
the right and an arrow where it opens a page of its own.

Move with up and down, press `A` to change a setting or open its page and `B`
to go back. `L` and `R` jump a group up or down. Left reaches the `Games` and
`Settings` tabs at the top. With a mouse or a touch screen, click a group to
jump to it or click a setting to change it. A page without groups, and the
lists you pick a value from, show one pane. The settings themselves, and what
each one does, are the same as in the older looks.

## Get started

The first time you open Ropeaway with no games yet, `GET STARTED` walks you
through the choices that matter most, one page each, like the app's first
time setup: `PICK A LOOK` (one of Ropeaway's own looks, `STICKER`,
`HANDHELD` or `NIGHT TRAIL`; the rest of setup wears it at once),
`GAME FOLDERS` (add the folders that hold your games),
`BUTTON LAYOUT`, `FULLSCREEN`, `COMPANION VIEW`, `DS LAYOUT`, `COLORS`
(`OLED` keeps everything around the game black) and `MAKE IT YOURS`, which
opens [`CUSTOMIZE`](#customize) or lets you skip it, then your game list. A picks
a row and moves on, B goes back a page, and each choice is saved as you make
it. `SKIP SETUP` on the welcome page leaves it for later. To see it again, open
`SETTINGS` > `APP` > `RUN SETUP`.

Its pages are drawn in the look you picked, like `SETTINGS`: the page's name
and what it's for at the top, then its choices in a card. `COMPANION VIEW`
still shows its picture tiles in the older windows.

## Customize

`SETTINGS` > `SCREEN` > `CUSTOMIZE` walks you through how Ropeaway looks, one
question a page, as on Android:

1. **`VIEW`**: `RETRO` or `MODERN`.
2. **`THEME`**: the app's themes and your own.
3. **`DARK MODE`**: `OFF`, `ON`, or `AUTO` to follow your computer.
4. **`FONT TYPE`**: `PIXEL` or a font you added, and `ADD A FONT`.
5. **`UI SIZE`**: `SMALL`, `MEDIUM` or `LARGE` (`UI SIZE ON TV` while
   docked).
6. **`APP BACKGROUND`**: `DEFAULT`, your picture, or `ADD A PICTURE` to pick
   one.
7. **`COMPANION BACKGROUND`**: the same, or `SAME AS APP`.
8. **`APP THEME`**: `STICKER`, `HANDHELD` or `NIGHT TRAIL`.

The choice you're on shows at once on the page itself, so move UP and DOWN to
try each one. `COMPANION BACKGROUND`'s page shows that picture behind it, the
way the companion will. Press A to keep the choice and go on (the one already on
is where you start, so A all the way through changes nothing), B to go back a
page, and Y (`SEE BEFORE`) to look at the page as it was, then Y again
(`SEE AFTER`). Each choice is saved as you make it.

`ALL SET` at the end lists what you changed, each with what it was. `KEEP IT`
keeps it all and `UNDO ALL` puts everything back as it was. B on the first page
leaves, and asks first whether to keep your changes. Pictures and fonts you
added stay in `MY LOOK` either way. The game's own screen settings (`SIDE BARS`,
`HUD`, shaders), the companion's `TAB BAR` and `HOME TAB` stay in their usual
places, since they depend on the game.

## App theme

`SETTINGS` > `SCREEN` > `APP THEME` changes how Ropeaway looks outside a game:
the game list's layout and the windows of its menus. `DARK MODE` (the moon or
sun in the bar) still picks the light or dark side of each theme, and the
companion inside a game keeps its own `THEME`.

There are three, all Ropeaway's own, and `STICKER` is the default. The older
themes (`CLASSIC`, `SHOWCASE`, `CAROUSEL` and `RETRO`) are gone: if you had
one, you get `STICKER`, and `LIBRARY VIEW` still lays your games out as a
shelf, a grid or a list.

- **`STICKER`**: Ropeaway's own look, in the colours of its logo. Cream tiles
  with dark ink rims on a sage green page (a deep moss when it's dark), with the
  cap's red on the button you're on. It opens on `HOME`.
- **`HANDHELD`**: Ropeaway's own look, a purple shell round green screen
  windows with dark ink, like the handheld in the logo. It opens on `HOME`.
- **`NIGHT TRAIL`**: Ropeaway's own look for playing in a dark room. A dim,
  warm near black with soft tan words and an amber focus, and nothing bright or
  white anywhere. It stays dark even with `DARK MODE` off, and opens on `HOME`.

In every theme `A` plays, `X` opens the game's options, `LB` and `RB` change
the collection, the mouse wheel or a drag scrolls, and a tap on a game plays
it. With `UI SIZE` on `LARGE` everything grows, and the row keeps the game
you're on in view.

## Library view

`SETTINGS` > `SCREEN` > `LIBRARY VIEW` picks how the game list lays out your
games, whatever the `APP THEME`:

- **`THEME'S OWN`** (the default): the layout the `APP THEME` comes with.
- **`SHELF`**: the game you're on large at the top, your games in one row of
  covers along the bottom.
- **`GRID`**: tiles in rows, with each game's name, tags and support.
- **`LIST`**: your games by name in a window, the one you're on with its art
  and tags in a window beside it.

On the game list, `SELECT` (`BACKSPACE` on a keyboard) switches between
`SHELF`, `GRID` and `LIST` straight away and keeps your choice. Every view
wears the `APP THEME`'s colours.

## View

`SETTINGS` > `SCREEN` > `VIEW` picks the companion's look, as on Android:

- **`RETRO`** (the default): the pixel windows of the Game Boy Advance games.
- **`MODERN`**: a smooth, modern look. White cards with a thin rim, larger
  round corners and a soft shadow sit on a pale page with a blue and a coral
  glow, and text has no shadow. In `DARK MODE` the cards and the page are deep
  blue slate.

`VIEW` is in the game list's `SETTINGS` and in the companion's, and the two are
the same setting. It dresses the companion in every game but the Game Boy ones,
which keep their own black and white windows. Outside a game the `APP THEME`'s
own windows dress the menus. The party and the bag still show the game's own art, and
`THEME`'s colours don't change `MODERN` yet.

## My look

`SETTINGS` > `SCREEN` > `MY LOOK` puts your own pictures in Ropeaway, as on
Android:

- **`APP BACKGROUND`**: a picture behind the game list and its menus.
- **`COMPANION BACKGROUND`**: a picture behind the companion's tabs, in a
  game. `SAME AS APP` uses the app's picture there too.
- **`SIDE BARS`**: what fills the room left and right of the game when it
  doesn't fill the screen. `DEFAULT` is the look's own colour, `BLACK` is
  black, and `MY PICTURES` shows your `LEFT BAR` and `RIGHT BAR` pictures,
  each cut to fill its side.

Pick a row, then `CHOOSE A PICTURE` to find one on your computer, or drop a
picture on the window to use it for the row you're on. PNG, JPEG, GIF (its
first frame) and BMP pictures work, from 16 pixels a side up to 8192, and up
to 40 MB. A picture is checked before it's kept, and kept in `DATA\look`, so
the file you picked can move or go. `REMOVE PICTURE` takes one away. Each
picture fills its place, cut to its shape from the middle, and in
`DARK MODE` it shows a little darker so the windows over it stay easy to
read.

In a game, the companion's `SETTINGS` > `SCREEN` has `SIDE BARS` and
`COMPANION BACKGROUND` too, to switch between the pictures you've added. DS
games keep their own look for now.

### My themes

The `MY THEMES` group on the same page makes themes of your own, which then
sit in `SETTINGS` > `SCREEN` > `THEME` after the app's own:

- **`CREATE A THEME`** starts one named `MY THEME` in the colour of the theme
  you're wearing, wears it, and opens it to edit.
- **`ADD A THEME`** takes a theme file someone shared (a `.json` file), checks
  it, keeps a copy in `DATA\look\themes` and wears it. You can drop a theme
  file on the window too.
- Each theme of yours has a row (`WORN` on the one you're wearing). Pick it to
  edit it: `NAME`, `COLOR` (a ready colour or `TYPE A COLOR`, like `3D6FE0`),
  `WINDOW TINT` (how much the windows take the colour, `0` for plain grey),
  `TEXT COLOR` (`AUTO`, `THEME COLOR` or one you pick) and `SECOND COLOR` (the
  title bars and tabs, `SAME AS COLOR` by default). Every change is kept and
  shows at once. `WEAR IT` puts it on, `EXPORT` saves its file in a folder you
  pick to share or take to another PC, and `DELETE THEME` takes it away (the
  app's own theme comes back if you were wearing it).

You can keep 7 themes of your own. A theme works out its windows from its
colour the way the app's own themes do: values and section titles in the
colour, a lighter one in `DARK MODE`, and the greys leaning to its colour as
far as `WINDOW TINT` says. Names are kept in capitals, up to 20 letters, and a
name that's already taken gets a number.

### My fonts

The `MY FONTS` group puts the app's words in a font of your own:

- **`ADD A FONT`** takes a TrueType or OpenType font (`.ttf` or `.otf`, up to
  10 MB) from your computer, checks it, keeps a copy in `DATA\look\fonts` and
  puts it on. You can drop a font file on the window too. A font with the same
  file name as one you added replaces it.
- **`FONT TYPE`** picks the font: `PIXEL` (the app's own) or one you added.
- Each font you added has a row (`WORN` on the one that's on), with `WEAR IT`
  and `REMOVE FONT`. Removing the font that's on puts `PIXEL` back.

Your font is drawn in the app's crisp pixels, sized so its capitals stand as
tall as the app's own, so every window still fits. Bold fonts and fonts made
for screens read best this small. Any letter your font doesn't have comes from
`PIXEL`. It shows in the game list's menus, `SETTINGS` and the companion. You
can keep 30 fonts. A file that isn't a font, a font collection (`.ttc`), a web
font (`.woff`) or a damaged font is turned away with the reason.

A theme file is the same as on Android. It needs only a name and a colour,
like `{ "name": "MIDNIGHT", "color": "#3D6FE0" }`, and can also have `tint`
(`0` to `1`), `textColor`, `secondColor`, `darkColor` (the values in `DARK MODE`), `darkTextColor`,
`gameTint` (laid over a game's backdrop, or `null` for none), and Android's
`page`, `darkPage`, `glows` and `fontFile`. Colours are `#RRGGBB`. A file over
16 KB, one that isn't JSON, or one with no name, no colour or a colour that
isn't `#RRGGBB` is turned away with the reason. The desktop doesn't draw
`page`, `darkPage`, `glows` or a theme's own font yet, but keeps them, so a theme you
export gives them back.

## Your game list

Your games open as a grid of box art. `SETTINGS` > `LIBRARY` > `ART STYLE`
picks the tiles' shape: `TALL` (the default) is SteamGridDB's tall 600 x 900
art, and `BOX` is the shape of the game's own box. Art of the tile's shape fills
it edge to edge. Art of another shape is shown whole on a flat, darker matte of
its own colour, so there's never a black bar. Every `APP THEME` uses this shape,
so with `TALL` a game that has only its square box shows it on a matte, and with
`BOX` a game that has only tall art does. Pick the style most of your art has. Each game
shows its name (on up to two lines, cut with "..." when it is longer), the
system (`GBA`, `GBC`, `GB` or `NDS`) and `ORIGINAL` or `ROMHACK` on one row, then
its version when the file name has one at the left of the last row and how much
of the companion it gets at the right. Every tile has these in the same places,
so they line up across a row:

- **`FULL`**: every companion tab, including the `DEX`, the `GUIDE` (with
  `NEXT BOSS` and the people and items in `HERE`) and the foe's team in `BATTLE`.
- **`PARTLY`**: the companion, with some of that missing (a hack whose `GUIDE`
  has only its wild creatures is one). Press `X` on the game and pick
  `COMPANION` to see what.
- **`PLAY ONLY`**: the game runs, without a companion.

Move with
the D-pad, the mouse or a finger; `A` or a tap plays, the mouse wheel or a drag
scrolls, and `Y` opens `SETTINGS`. `SORT`, `SYNC BOX ART`, `GAME FOLDERS` and
`SETTINGS` sit in the bar along the top: press UP from the first row to reach
them. The
small button at the bar's right end switches between light and dark: a moon
while it's dark, a sun while it's light. It's the same switch as `DARK MODE` in
`SETTINGS`, and your choice stays through restarts and updates. Ropeaway starts
dark until you pick light. In a game's companion, `DARK MODE` steps through
`OFF`, `ON` and `AUTO`; on `AUTO` Ropeaway follows your system's light or dark
choice and changes with it within a few seconds. Pressing the moon or sun turns
`AUTO` off. The
bar's left end shows the Ropeaway daisy and name (the name steps aside when the buttons need the room); the window's title and
`SETTINGS` > `HOST` still say whether it's the Windows or the Linux build.

`SORT` puts the list in another order, and its button says which one you
picked:

- **`NAME A-Z`** and **`NAME Z-A`**: by the name the list shows.
- **`RECENTLY ADDED`**: the games you added last come first. A game counts as
  added when the list first sees it; games that were already there are ordered
  by when their files arrived.
- **`RECENTLY PLAYED`**: the game you played last comes first, then the ones
  you haven't played yet, by name.
- **`CONSOLE`**: Game Boy, then Game Boy Color, Game Boy Advance, DS and the PC
  fan games, each by name.

Your choice stays through restarts and updates, and the game you had selected
stays selected.

A row of tabs under the bar splits the list into collections: `ALL`, then
`GBA`, `GBC`, `GB`, `NDS`, `3DS`, `PC` (the PC fan games), `ROM HACKS`, `ORIGINALS`,
`FAVORITES` and `HIDDEN`. Each tab shows how many games it holds, and a tab with none
is left out. Press `LB` or `RB` (`L` or `R` with the `NINTENDO` button layout)
to go to the tab before or after, or tap or click one. To add a game to
`FAVORITES`, press `X` on it and pick `FAVORITE`; `UNFAVORITE` takes it out.
Favorites are kept in `DATA\favorites.txt`.

Games kept in a `.zip` or `.7z` are listed too: the game inside (the first
`.gba`, `.gbc`, `.gb` or `.nds` file) is unpacked once into `DATA\unpacked`,
and that copy is the one you play. The archive itself is never changed. Its
save goes where a save for that game's file name would go. When the archive
holds a new version of the game, the copy is unpacked again the next time the
list loads; anything else in that folder, such as a save beside a DS game,
stays. Each unpacked game takes as much room as the game itself.

To find a game, press `START` or pick `SEARCH` on the bar, type a word or two
of its name and pick `DONE`. Only the games with every word you typed in their
name (or their file's name) stay, in every tab, and the button shows what you
searched for. Capitals don't matter, and a plain e finds an accented one too. On a
keyboard you can also press `/` or `CTRL` + `F` and just type: the list narrows
with each letter, `ENTER` keeps the search and `ESC` clears it. `B` clears a
search, so the whole list comes back before `B` quits.

To keep a game out of the list without touching its file, press `X` on it and
pick `HIDE`. It moves to the `HIDDEN` tab, and nowhere else. Pick it there,
press `X` and pick `INCLUDE` to put it back. Hiding goes by the file, so when
you have the same game twice you can hide one copy and keep the other. The
hidden files are listed in `DATA\hidden.txt`. Nothing is ever deleted or moved.
`HIDE FOLDER` hides every game in the folder the game is in, and in the folders
inside it, games added there later included. On any of them, `INCLUDE FOLDER`
puts the whole folder back.

Box art is looked for by itself in the background (`SETTINGS` > `LIBRARY` >
`BOX ART DOWNLOAD`, on): first the libretro thumbnails, which have the original
games, by the file's name and then by the game the file itself says it is (so a
game under a name of your own still gets its box), then SteamGridDB when you add
your own key, which has many ROM hacks. With `ART STYLE` on `TALL` and a key,
SteamGridDB's tall art is looked for first. The box a game had stays in its art
folder as an alternate, and `BOX` still shows it. When you switch to `TALL`, the
list looks for tall art for each game that has none. When nobody has tall art for
a Game Boy Advance game (most ROM hacks), or you have no key, the list makes its
cover from your own ROM: the game's title screen with its logo, its hero, and
the creature from the box of the game it was made from in official artwork,
smoothed so nothing looks blocky. It is saved in the art folder like any other
cover, so a pick in `CHOOSE BOX ART` or a picture of your own replaces it. SteamGridDB's art is only used when its
game has the same name as yours, and only in English, so a hack never gets the
box of a sequel or a spin off. Spaces and "and" don't count, so "Ash Gray" finds
"AshGray" and "Heart and Soul" finds "Heart & Soul". To add one, make a free key on
steamgriddb.com (Preferences, API), copy it, then pick `SETTINGS` > `LIBRARY` >
`STEAMGRIDDB KEY` > `PASTE THE KEY FROM THE CLIPBOARD`. A ROM hack nobody has art
for gets the box of the game it was made from, with the hack's name on an orange
banner across the bottom. A game with no art at all, such as a PC fan game
SteamGridDB doesn't have, shows a title card: its name on a tile in its
console's colour. A fan game's own title screen is never used as its cover.

The art you choose is kept as a plain picture you can see and change yourself.
`SETTINGS` > `LIBRARY` > `BOX ART LOCATION` says where:

- `BESIDE GAMES` (the default): a `boxart` folder in each folder of games. It is
  made only when the first picture is saved there, and it holds only pictures.
- `ONE FOLDER`: a folder you pick, with a folder per console inside it (`gba`,
  `gbc`, `gb` and `nds`). A picture straight in the folder, outside the console
  folders, is used too, unless two consoles have a game of that name.
- `A FOLDER PER CONSOLE`: pick a folder of your own for each console (`GBA`,
  `GBC`, `GB`, `NDS`, `PC GAMES`, `3DS`), anywhere you like. A console you
  don't pick a folder for keeps its art beside its games.
- `NAMES THAT MATCH NO GAME`: lists the pictures in your box art folders that no
  game claims (a typo, or a game file you renamed), so you can rename them.

A picture is named like the game's file without its extension: the art of
`Pokemon - Emerald.gba` is `Pokemon - Emerald.png`. The name the game list shows
works too, for example `Pokemon Emerald.png`, and art the program saves for you
takes the file's name unless you already name that game's pictures another way.
Capital letters don't matter, and the name works with or
without the accent and with or without the "Pokemon " in front. A dash after
"Pokemon" is fine too: `Pokemon - Emerald.png` works. PNG and JPG
files are read (WebP isn't). `Pokemon Emerald 1.png`, `Pokemon Emerald 2.png` and
so on are alternates: you can add your own, and they show up when the program
starts or after `SYNC BOX ART`. When you choose new art, the old picture becomes
the next free alternate, so nothing is ever overwritten. Art you chose in an
older version is copied into the folder once, and the old copy stays in
`DATA\boxart`, where downloads that aren't your choice are kept too.

`SYNC BOX ART` looks for every game at once, with its progress along the bottom
of the screen. `MISSING ONLY` tries the games that have no art yet, even those it
found nothing for before. `ALL AGAIN` looks again for every game and replaces the
art it found before (for a hack that got a new box on SteamGridDB, say). Your own
pictures always stay.

Press `X`, right click or hold a finger on a game for its options:

- **`COMPANION`** says how much of the companion the game gets and, for
  `PARTLY` and `PLAY ONLY`, what's missing.
- **`CHOOSE BOX ART`** shows every cover for the game as a grid, so you can pick
  the one you like. The pictures in its box art folder come first (marked
  `IN FOLDER`: the one the list shows now, marked `Its box art now`, then the
  others), then the cover from
  libretro and the base game's box, then every cover SteamGridDB has for the
  game (with your key), loaded as you scroll. Each tile says where the cover
  comes from and its size. Press `A`, click or tap one to use it: a picture
  from the folder becomes the one the list shows, and its files keep their names;
  any other cover is saved as the new box art.
  Your pick stays, and `SYNC BOX ART` never replaces it. Along the top bar:
  - `SEARCH AGAIN` (or `Y`): type another name, then pick the right game from
    SteamGridDB's list to see its covers.
  - `SHAPE` (or `X`): covers of your `ART STYLE`'s shape only, or every shape.
  - Your pick belongs to the `ART STYLE` you made it in. A game can keep a
    tall pick and a box pick, and each style shows its own.
  - `FROM URL`: use a copied https link to a PNG or JPG, or type one.
  - `FROM FILE`: browse your folders for a PNG or JPG. You can also drop an image
    on the window to set the selected game's art.

  Without a SteamGridDB key the grid shows the libretro covers only, and says
  where to add a key.
- **`INFO`** shows what the list knows about the game: its name (and the
  automatic name under one of your own), console, kind, version, companion
  support, its file and folder, its size, where its save is (or will be), when
  it was added and last played. For a PC fan game it shows the game's folder
  and its own program (`PROGRAM`), both as whole paths. An older fan game that
  plays on another game's player shows that player too (`RUNS ON`). Pick a row to read it whole. When the list has
  the game more than once, `COPIES` lists the other files with their size and
  folder (for a PC fan game, each copy's folder and program), so you can see
  which is which. Pick one and choose `KEEP THIS ONE` to
  hide every other copy, `HIDE THIS ONE`, or `INCLUDE THIS ONE` for a copy
  that is hidden.
- **`FAVORITE`** adds the game to the `FAVORITES` tab (`UNFAVORITE` takes it
  out again).
- **`HIDE`** keeps the game out of the list (see above); on a hidden game it
  reads `INCLUDE` and puts it back. **`HIDE FOLDER`** does the same for every
  game in its folder (`INCLUDE FOLDER` on a hidden one).
- **`GAME BUTTONS`** gives the game its own buttons, or puts it back on the
  buttons every game uses (see [Button layout and hotkeys](#button-layout-and-hotkeys)).
- **`ADD TO DESKTOP`** puts a shortcut on your desktop that starts Ropeaway
  straight into this game, with the game's box art as its icon (a PC fan game
  with no box art gets its own program's icon). On Linux it is a `.desktop`
  file in your desktop folder. A file of that name already on your desktop is
  never replaced. A game started this way still counts as recently played.
- **`ADD TO STEAM`** puts the game in your Steam library, starting straight
  into it, with its tall box art as the cover and its icon. With a SteamGridDB
  key, the wide banner, the background picture and the logo come from
  SteamGridDB too, in the background. Close Steam first: it rewrites its library
  as it closes. `SETTINGS` > `LIBRARY` > `ADD ALL TO STEAM` does every game in
  the list at once. See [Steam, Playnite and other launchers](launchers.md#steam-and-big-picture).
- **`RENAME`** gives the game a name of your own. It opens with the name the
  game has now and the cursor at its end, so you can fix one word and keep the
  rest. Type on a real keyboard (the arrow keys, `HOME` and `END` move the
  cursor) or pick key by key with a controller: `B` or `X` deletes the letter
  before the cursor, `Y` is a space, `LB` and `RB` move the cursor, and `START`
  is done. You can also tap where the cursor should go. The same keys work
  wherever you type, such as a search or a number in `EDIT SAVE`.
  `RESET NAME` goes back to the name the list gave it. A new name keeps the
  game's box art, saves, play time and picks. Names are kept in
  `DATA\names.txt`; the files themselves are never renamed.
- **`EDIT SAVE`** changes the game's save file: see "Editing a save" below.
- **`SAVE SLOTS`** keeps up to three saves of the game side by side: see
  "Save slots" below.
- **`SAVE BACKUPS`** lists the game's save backups and puts one back: see
  "Save backups" below.
- **`TRADE SAVES`** (GBA games) moves Pokemon between this game's save and
  another's: see "Trading between saves" below.
- **`LINK PLAY`** (GBA games) runs this game with up to three others, joined
  as if by a link cable: see "Link play" below.

## Games in other folders

Your games can stay where they are, in a folder another emulator or a sync app
already uses. Pick `GAME FOLDERS` in the bar at the top of the game list (or
`SETTINGS` > `LIBRARY` > `GAME FOLDERS`), then `ADD A FOLDER`: you see your drives, `A` opens a folder, `B` goes back up, and
`USE THIS FOLDER` adds the one you're in, with a controller or the keyboard.
Pick a folder on the `GAME FOLDERS` list to take it off the list again; its
games and saves stay where they are.

Ropeaway lists the games in each of those folders and in the folders inside
them, up to three folders down (so `D:\Emulation\roms` also finds
`D:\Emulation\roms\gba`, `D:\Emulation\roms\nds` and
`D:\Emulation\roms\gba\hacks\new`, but not a folder deeper than that).
`DATA\roms` and the folders inside it are always listed too, and folders whose name starts with a
dot are skipped. The list is kept in `DATA\roms-folders.txt`, one folder a
line, if you'd rather write it yourself.

PC fan games made with RPG Maker are found in the same folders, up to three
folders down (so `D:\Emulation\roms` finds `D:\Emulation\roms\rpg\<game>`).
[PC fan games](pc-fan-games.md) says how they play. Their names are written the
same way as your other games': Pokemon first, then the title the game gives
itself, so the list reads the same whichever way the game spelled it. That covers
every spelling a file or folder might use: capitals or not, with or without the
accent, `PKMN`, the word split in two, or the word at the end ("Fire Ash,
Pokemon"). The word is never written twice, and Japanese `Pocket Monsters`
carts keep that name. A name you give a game with `RENAME` always wins.

## Updates

Each time it starts, Ropeaway looks for a newer release in the background, so
your game never waits on it and nothing shows when you're offline. When there
is one, the game list asks what to do (in a game, a line at the top tells you
first):

Coming from a PokeDaisy desktop build (a `desktop-v` 1.x release)? It first
updates to one last PokeDaisy release, which then offers Ropeaway 0.1 like any
other update. Version numbers start again at 0.1 with the new name, and the
update still counts as newer. Your `DATA` folder stays as it is, and the update
leaves a copy of the program under the old `PokeDaisy.exe` name too, so your
shortcuts keep working. If yours was installed before 1.18.2, its
`pokedaisy.exe` renames itself `PokeDaisy.exe` on the way.

- **`UPDATE NOW`** downloads it and checks it is the release's own file. It
  goes in when you close Ropeaway, and the next start is the new version. Only
  the program's files change: the `DATA` folder (your settings, saves, states
  and games) is left as it is.
- **`LATER`** asks again the next time you start it.
- **`SKIP THIS VERSION`** doesn't ask about that release again, only a newer
  one.

On Linux `UPDATE NOW` reads `OPEN DOWNLOAD PAGE` and opens the release in your
browser. To stop looking for updates, turn `CHECK FOR UPDATES` off in the
companion's `SETTINGS`.

## RetroAchievements

Game Boy, Game Boy Color, Game Boy Advance and DS games earn
[RetroAchievements](achievements.md) on the desktop too, in softcore, as on
Android.

1. On the game list, open `SETTINGS` and go down to `RETROACHIEVEMENTS`.
2. Pick `ACCOUNT`, then `SIGN IN`.
3. Type your user name, then your password, on the keyboard that comes up (a
   real keyboard types too; press Enter or `DONE`).

The row then shows your name. Your password is sent once and never kept: the
app keeps only the site's token, in `DATA\retroachievements.ini`, and signs
you in with it each time it starts. Pick `ACCOUNT` again to `SIGN OUT`.

When a game starts, a line says how many of its achievements you have, or that
the site has none for that exact ROM. Each one you earn pops up as you play.

The companion's `CHEEVOS` tab (under `MORE`, or on the bar from `TAB BAR`) has
the whole set, as on Android: each achievement with its trophy, what it asks
for, its points and a bar for one that counts up. The title shows how many you
have and your points. `FILTER` shows all of them, only the locked ones or only
the ones you have. When the game has leaderboards, `LEADERBOARDS` lists them;
pick one to see the top 10 and the players round your own entry, your row
highlighted. If you aren't signed in, the tab says so, and if the site can't be
reached, `TRY AGAIN` asks it again. Sign in while a game runs and its
achievements start at once. The game menu's `Achievements` still lists the set
too: pressing A on one shows what it asks for.

A save state keeps the progress your achievements had
made, and loading it puts that back. Raising `SHINY ODDS` pauses them until you
set it back to `NORMAL`, as on Android.

In a DS game, the same lines show one after another at the top of the game:
how many you have when it starts, then each one you earn. Saving and loading a
state from the DS pause menu keeps your progress the same way. Achievements
pause while any DS cheat is on, and pick up again once they're all off. The
`ACCOUNT` row wears a green `NEW` for a week after you update.

## Saves

Your in-game saves go to `DATA\saves`, named after the game's file
(`My Game.gba.sav`). To bring a save from another emulator, copy a backup of it
there under that name before you start the game.

A game from one of your own game folders (above) keeps its save next to it
instead, the way RetroArch and the Android app keep them: `My Game.gba` saves as
`My Game.sav` in the same folder. If that file isn't there yet but the game has
a save in `DATA\saves`, a copy of it is put beside the game first; the one in
`DATA\saves` is left as it was. To keep those saves in `DATA\saves` too, turn
off `SAVES BESIDE GAMES` in the companion's `SETTINGS`. DS games always keep
their save beside the game.

Each time a game starts, its save is first copied to a `pokedaisy-backups`
folder next to it (`DATA\saves\pokedaisy-backups` unless the save sits beside
the game), and the newest ten
different copies are kept. `SETTINGS` > `LIBRARY` > `SAVE BACKUPS` sets how
many each game keeps: 1, 3, 5, 10, 20 or 50. A lower number takes effect the
next time a game starts, and the oldest copies go then.

### Save backups

`SAVE BACKUPS` in a game's options in the game list (press `X`, right click or
hold) lists its backups, newest first, under `NOW, IN USE` (the save the game
plays). Each row says when the copy was made and checks it: for a GBA save
that reads like Ruby, Sapphire, FireRed, LeafGreen or Emerald's own you see
`OK` with its play time and how many are in the party, or `DAMAGED` when its
data is broken. Other saves just say `SAVED`.

Pick a backup and `RESTORE` puts it back as the game's save. The save in use is
backed up first, so you can always go back to it: it's the newest row next
time. The game then starts from the restored save, not from where you left it.

When a game starts with a GBA save that looks `DAMAGED`, a message says so and
points you here.

### Save slots

A game can have up to three saves of its own. Finished Emerald and want to start
over without losing it? Open `SAVE SLOTS` in the game's options (press `X`, right
click or hold), pick an `EMPTY` slot and `START A NEW GAME`. Your finished save
goes to its slot as it is, and the game starts from the beginning.

Each slot shows what's known of its save: badges, how many Pokemon are in the
party and the play time, and on the line under it the trainer's name and
`LAST PLAYED` with the day and time. Under the list: where you were, the next
boss, how many you've caught, your top level and `HALL OF FAME` once you've
beaten the champion. A game's companion fills this in when you
leave the game; a Gen 3 retail save is read straight from the file too. A slot
with nothing known says `SAVED`.

Once two slots have saves, starting the game asks `WHICH SAVE?`, with the slot
you played last (`*`) picked: `A` plays it, another slot puts that one in play,
`B` goes back to the list. Pick a slot in `SAVE SLOTS` for `PLAY THIS SAVE`,
`RENAME` (a name of your own, like `NUZLOCKE`) or `ERASE`. `ERASE` doesn't
delete: the save is moved aside to `DATA\save-slots\<game>\erased-...`.

How it works: the game always plays the save in its usual place, so `EDIT SAVE`,
`SAVE BACKUPS`, `CONTINUE` and other emulators see what they always did. The
other slots wait in `DATA\save-slots\<game file>\slot1` to `slot3`, each with
its save states and `CONTINUE` point. Switching copies the save in play to its
slot and checks every byte before anything is cleared, and if anything goes
wrong the save you had is put back.

- **GBA, Game Boy and DS games**: the battery save (beside the game and in
  `DATA\saves`) and the game's states.
- **3DS games**: the game's whole save folder under `DATA\n3ds`.
- **PC fan games**: the game's `Game.rxdata` and its other save files
  (`Game_2.rxdata`, autosaves), in the game's folder (where Ropeaway has the
  game save) or wherever a game on its own player keeps them. Play the game once
  with Ropeaway first so its companion can say where that is. Games on their
  own player (Insurgence, Phoenix Rising) can't have slots.

Save states go to `DATA\states`. A state is written
to a new file first and then put in place in one step, so a crash while saving a
state never leaves half a file behind.

In GBA and Game Boy games each game has ten state slots, in the companion's
`STATES` tab (on the tab bar, or under the tiles button). Each card shows a
small picture of the game from the moment you saved and when it was saved. Pick
a card, then `SAVE` or `LOAD` under it. The `SAVE STATE` and `LOAD STATE`
hotkeys use the card you picked last. Slot 0 is the one state file from earlier
versions, so a state you already had is still there.

Saved over the wrong card? `UNDO SAVE` puts back what that card held. Loaded by
mistake? `UNDO LOAD` takes you back to where you were just before. Each undoes
only the last save or load, until you leave the game.

`RESUME GAMES` (in `SETTINGS`, `APP`, `ASK` at first) keeps your place when you
leave a GBA or Game Boy game. With `ASK`, the next time you open it you're asked
`Continue where you left off?`: `Continue` puts you back where you were,
`Start from save` (or B) starts from your save as usual. `INSTANT` skips the
question and drops you straight back on the exact frame you left. `OFF` forgets
your place. Your save file is never changed by this. If the save was played
somewhere else since, the game starts from the save.

`SWITCH GAME` (in the `GAME` menu, or on a button in `HOTKEYS`) lists the six
games you played last, newest first, with when you last played each. Pick one
and the game you're in is kept exactly as it is, the one you picked opens
where you left it, and you can switch back the same way. It keeps your place
even with `RESUME GAMES` off.

`RECAP ON START` (in `SETTINGS`, `APP`, on at first) reminds you where you were
when you come back to a game after a break of an hour or more. The first time
you're out walking, a `WHERE WAS I?` card shows where you are, your play time,
your badges, your party with their levels, the next boss and its top level
next to yours, and what's left to do in this area when the `GUIDE` knows. Press
any button to carry on, or wait eight seconds. A new game with no party yet
gets no card.

`THIS GAME ONLY` (in the companion's `SETTINGS`, `APP`) gives the game you're
playing its own settings. Turn it on and every change you make while that game
runs (fast forward, `ASPECT`, the view, the `HUD`, `LEVEL CAP`, the shader and so
on) stays with that game; your other games keep your usual settings. Your
buttons, `HOTKEYS`, `FULLSCREEN`, `RUMBLE`, `BATTERY SAVER`, `RESUME GAMES`,
`RECAP ON START` and `CHECK FOR UPDATES` are the same for every game, so changing one of them here
still changes it everywhere. Turn `THIS GAME ONLY` off to put the game back on
your usual settings; what it had of its own is forgotten.

### Tips

`TIPS` (in `SETTINGS`, `APP`, on at first) shows a small card now and then
about a feature you haven't tried yet, like `EXPAND` and the zoom, the
`QUICK MENU`, clicking the `HUD`, the PC from anywhere or `AUTO-RUN`. The first
one waits until you've played about half an hour, and there are always at least
5 minutes of play between two cards. A card only comes up while you're walking
around the field, at the top of the game, never in a battle, a menu or the
companion.

Some cards come when the feature would help right then: `AUTO-RUN` after you've
held B to run for a while, `WILD ENCOUNTERS` after a few wild battles in a row,
and `REUSABLE TMS` right after a TM gets used up.

- Click its right button (`TURN ON`, `SHOW ME`, `OPEN IT` and so on) and it
  does the thing at once.
- Click `NO THANKS` and that card never comes back.
- Leave it and it goes by itself when its bar runs out. It may come back once,
  much later. With only a controller, this is how a card goes away.

A feature you already use never gets a card. What the cards have shown is kept
in `tips.ini` in your data folder. Turn `TIPS` off to stop them.

`BATTERY SAVER` (in `SETTINGS`, `APP`) helps a handheld PC last longer.
`AUTO`, the first choice, saves only while you're on battery and reads
`AUTO, SAVING` then; `ON` always saves, `OFF` never does. While it saves, fast
forward goes no faster than 3x, the `xBRZ` and `PRESET` shaders draw as `SHARP`, and the
companion and the game list are redrawn half as often (the game itself still
runs at its full speed).

`RUMBLE` (in `SETTINGS`, `CONTROLS`, off at first) makes your controller buzz
briefly when a battle starts in a GBA or Game Boy game, and harder when the foe
is a shiny one. A Game Boy cartridge with a rumble motor shakes the controller
too. Turning it on in the program's own settings gives you a short buzz, so you
know it works.

### Editing a save

`EDIT SAVE` in a game's options in the game list (press `X`, right click or hold
a finger on the game) changes the game's save file while the game
isn't running. It covers FireRed, LeafGreen, Emerald, Ruby and Sapphire in
English and the other Western languages, the hacks that kept those games' save
layout, English HeartGold, SoulSilver and Platinum, and English Black, White,
Black 2 and White 2 (with the hacks built on them, such as Blaze Black and
Volt White 2 Redux). It also opens the saves
of Gaia, Odyssey, Unbound and Radical Red, which keep their Pokemon, bag and
extra PC boxes their own way (Unbound and Radical Red have 25 boxes), and of
Wishes of Tomorrow, Petalburg Dynasty and Heart and Soul (whose bag has a
`MEDICINE` pocket too). In those three a Pokemon's ability stays as it is and a
nickname takes 9 letters at most. R.O.W.E.'s saves open too, with its 21 boxes
and its ten bag pockets. It keeps no IVs, so they stay 0, and its bag takes
changes to how many you have or an item taken out, not new items. Its TM case
isn't in the save, so that pocket stays as it is. Modern Emerald's saves open
with its 15 boxes and its bigger Items pocket. In Black, White, Black 2 and White 2 a
Pokemon keeps a hidden ability unless you pick another one, and TMs and HMs stay
at one each, as the game never uses them up. Any other
game, or a save that doesn't check out, is refused and left alone.

With a controller, the bar along the bottom of each editor screen shows what the
buttons do there. It names the shoulder buttons `LB` and `RB`, or `L` and `R`
when `BUTTON LAYOUT` is `NINTENDO`. In a long list of names (the species, the
moves, the items) `RB` jumps to the first name starting with the next letter
and `LB` to the previous letter, so you don't have to scroll through it.

- `MONEY` and `COINS`: type a new amount, up to what the game allows.
- `TRAINER` (GBA games): `PLAY TIME` takes hours and minutes. `BADGES` lists the
  eight, and A switches one on or off (or pick `ALL EIGHT` or `NONE`).
  `POKEDEX` shows how many you've seen and caught, and fills the regional
  Pokedex (or the national one, once the game has it on), marking each entry seen
  and caught. Badges and the Pokedex are offered for the original games only,
  since a ROM hack can keep them elsewhere.
- `BAG`: change how many of an item you have, take one out, or `ADD AN ITEM`
  (GBA games, Platinum, HeartGold and SoulSilver). A pocket's `ADD AN ITEM`
  lists only the items that go in that pocket (balls in the balls pocket, and
  so on), from the game's own item list, so you scroll to it; `SEARCH BY NAME`
  at the top narrows the list as you type. `ADD ANY ITEM` under the pockets
  lists the items of every pocket at once and puts the one you pick in its own
  pocket. An item you already carry goes onto that stack, up to a full stack.
  Key items and HMs stay as they are.
  - How many is a stepper: left and right step it by one (hold to keep going),
    LB and RB by ten, `Y` sets the most, `X` the least, A keeps it, and
    `TYPE A NUMBER` opens the keyboard.
  - `MAX ALL` fills every stack in the pocket to its most. The TM pocket has
    `ADD ALL TMS` (one of each you don't have) and the berry pocket has
    `ADD ALL BERRIES` (a full stack of each). If the pocket fills up first, it
    tells you how many didn't fit.
  - The items you added last are at the top of `ADD AN ITEM`, marked
    `ADDED LAST`, and each pocket shows how many of its slots are used.
- `PARTY` and `PC BOXES`: pick a Pokemon to change its species, nickname,
  level, nature, ability, held item, moves, IVs, EVs and whether it's shiny.
  `ALL IVS TO 31` fills them in one go. `IVs` and `EVs` open a slider for each
  stat: left and right on the stick or D-pad step it by one (hold to keep going),
  LB and RB (or the triggers) step it by ten, `Y` sets it as high as it can go,
  `X` sets it to 0 and A lets you type it. The EV page shows the total out of 510
  and how many are left, and a step up stops at 252 for a stat or when the 510 run
  out. In a GBA game you also set its EXP
  within the level, its friendship (0 to 255) and each move's PP boosts (`PP BOOSTS`:
  A adds one, up to 3, and the most PP grows with them as in the game). A new
  level starts at that level's least EXP. Only values the game itself could
  have are taken: a move the game doesn't have, the same move twice, EVs over
  510, a level over 100 or EXP outside the level are refused with the reason.
- Each Pokemon in `PARTY` and `PC BOXES` carries a badge: `LEGAL`, `CHECK` or
  `NOT LEGAL`. `LEGALITY` on a Pokemon lists what the game itself couldn't have
  made: IVs over 31, EVs over 255 for a stat or 510 in all, a move or held item
  the game doesn't have, or met at a level over its own. Most have `FIX` next to
  them, and `FIX ALL` puts every one right; `KEEP THESE CHANGES` keeps it. `CHECK`
  means a move it can't learn by level, TM, tutor or egg in this game. That may
  still be fine, since an event can teach one, so it's never changed for you.
- `STATS` on a Pokemon shows each stat's base, what it is now (and what it was
  before your changes), and its range from 0 IVs and EVs up to 31 IVs and 252
  EVs with its nature, with a bar towards the most. The stat its nature raises
  has a `+` and the one it lowers a `-`. Everything is worked out again as you
  change the IVs, EVs, nature or level.
- `QUICK EVS` sets a spread by role: `PHYSICAL SWEEPER`, `SPECIAL SWEEPER`,
  `MIXED ATTACKER`, `PHYSICAL TANK`, `SPECIAL TANK`, `BULKY ATTACKER`,
  `BULKY SPECIAL ATTACKER`, a slow attacker with no Speed EVs, or `BALANCED`. Each shows its
  spread and nature, the one that fits the Pokemon's base stats best is marked
  `BEST FIT` and picked first, and after you choose you can take its nature too.
- `NATURE` lists two or three natures that suit the Pokemon at the top: the ones
  its battle sets use most (once you have sets, see `PRESETS`), else the ones
  that fit its base stats. The one that goes with the `QUICK EVS` role you picked
  says `FITS THE ROLE`. All 25 follow, each with the stat it raises and lowers,
  or `NEUTRAL`.
- `QUICK SET` on a Pokemon:
  - `LEVEL 50` and `LEVEL 100` set the level in one press.
  - `PERFECT` sets every IV to 31 and gives it the `BEST FIT` role's EVs and nature.
  - The next row picks the type of the move whose type comes from the IVs. Each
    IV moves by one point at most, so a low one stays low.
  - `COPY AS SHOWDOWN` copies the Pokemon as a Showdown set, ready for
    `PASTE SET` or a team builder, and shows what it copied.
  Picking a move lists the moves it can learn by its level first: by level
  up, TM or HM, the move tutors, from an egg, or as what it evolved from.
  `SEARCH ALL MOVES` finds any other. In a retail GBA game a new move it
  couldn't learn there is refused; a move it already knows stays. In a ROM hack
  the list comes from the hack's own tables and nothing is refused.
  `PRESETS`, the first row on a Pokemon with `PASTE SET` under it, lists its
  battle sets (see below) from this game's
  generation, with `OTHER GENERATIONS` for the rest. Picking
  one fills in its moves, nature, EVs, IVs, held item and ability, and lists
  what the game can't do: a move it can't learn or that the game doesn't have,
  an ability it doesn't have, an item the game doesn't have. A move whose type
  comes from the IVs gets IVs that give the set's type. `PASTE SET` does the
  same with a set you copied, as Showdown exports it. Before either fills
  anything in, `COPY WHAT?` asks how much of the set to take: `COPY ALL OF
  IT`, `STATS ONLY` (its nature, IVs and EVs, so your Pokemon keeps its own
  moves), or switch `NATURE`, `IVS`, `EVS`, `MOVES`, `HELD ITEM` and `ABILITY`
  each between `COPY` and `KEEP MINE`, then `COPY THESE`. Nothing is kept until
  `KEEP THESE CHANGES`.
- The first time you open a Pokemon's `PRESETS` with no sets yet, Ropeaway
  downloads Smogon's sets for every generation, as the pkmn project publishes
  them, into the `presets` folder in your data folder. `PRESETS` > `GET SETS`
  downloads them again, for newer ones.
- `PRESETS` > `IMPORT SETS` adds your own: pick a file of battle sets: Showdown's text export,
  a `.csv` or `.json` list, or a `.zip` or `.rar` holding them. It's copied
  into the `presets` folder in your data folder (an archive is unpacked there),
  and the same set found in several files is listed once. `SETS` shows how many
  you have, and how many are for this game's generation.
- `MOVE IT` on a Pokemon (GBA games) moves it: pick `PARTY` or a box, then a
  slot. A Pokemon already there swaps places with it, and an empty slot takes
  it. The game's own rules apply: one joining the party goes last with full HP,
  one leaving it closes the gap, the party always keeps one that can battle, and
  a Pokemon holding mail stays in the party. Eggs move the same way, from the
  `EGG` row. Finish or drop a Pokemon's other changes before you move it.
- A Pokemon's `OT` row shows its original trainer's name and ID, and `FROM`
  shows the game it came from and the level it was met at (or that it hatched).
- `HEAL THE PARTY` puts every party Pokemon back to full HP and PP with no
  status.
- `SAVE CHANGES` writes it all. Before anything is written, the old save is
  copied next to it as `<save>.before-edit-<date>-<time>.sav`, and the new file
  is read back and checked; if that fails, the old save is put back.

`SAVE CHANGES` first lists every change, compared with the save as it is on
disk: money, coins, each item stack, and each Pokemon with what changed on it
(nature, EVs, moves and so on). Press A on a change to put just that one back,
or pick `SAVE THESE CHANGES` to write them. A Pokemon you moved goes back only
with `UNDO ALL`.

`UNDO ALL` (shown once something changed) drops every change you haven't
saved and reads the save again. Leaving with changes you haven't saved asks
you first. Saving also sets aside
the game's `Continue where you left off?` point from before the edit (it would
take you back to the old save), so the next start is from the edited save. That
point isn't deleted: it's kept in `DATA\states` with `.before-edit-` and the date
added to its name.

### Trading between saves

`TRADE SAVES` in a GBA game's options, or `SETTINGS` > `LIBRARY` > `TRADE
SAVES`, opens two games' saves side by side, the way a link cable trade would.
It works with the same GBA saves as `EDIT SAVE`, except Gaia, Odyssey, Unbound,
Radical Red, Wishes of Tomorrow, Petalburg Dynasty and Heart and Soul, whose
Pokemon don't fit the other games.

- Each game's row picks a PC box slot: a Pokemon, or an empty slot.
- `TRADE` swaps the two Pokemon. With one slot empty it reads `SEND` and moves
  the other one over.
- The games' rules apply, and the bottom line says why a trade is refused:
  FireRed and LeafGreen trade with Ruby, Sapphire and Emerald only after the
  islands part of their story, and a game without its National Pokedex only takes
  Pokemon from its own regional one.
- A Pokemon that evolves by trading asks `EVOLVE` or `DON'T EVOLVE` first.
- `UNDO ALL` drops the trades you haven't saved. `SAVE BOTH` writes both saves,
  each backed up first and checked the same way as `EDIT SAVE`. If the second
  can't be written, the first is put back.

### Collection

`SETTINGS` > `LIBRARY` > `COLLECTION` shows every Pokemon in all your saves in
one list: the party and every box of each game whose save `EDIT SAVE` can read.
The title counts them, and how many different kinds you have. Each row shows the
Pokemon's number, name and level, with a `SHINY` tag on a shiny one, and the
line under the list says which game it's in and where (`PARTY` or its box).

- `SEARCH` types a part of a name or a species to find.
- `GAME` shows one game's Pokemon, or `ALL GAMES`.
- `SHINY ONLY` shows just the shiny ones.
- `SORT` puts them `BY NUMBER` (the Pokedex's order), `BY LEVEL` (highest first)
  or `BY GAME` (each save's party, then its boxes).

Pick a Pokemon to `OPEN` its save in the save editor, straight on that Pokemon,
or to `TRADE` it to another of your saves with `TRADE SAVES`, already picked on
its side. `TRADE` is for a Pokemon in a PC box of a GBA game, when you have a
second one. `COLLECTION` itself never changes a save: the editor and the trade
back each one up before they write it.

### Link play

`LINK PLAY` in a GBA game's options, or `SETTINGS` > `LIBRARY` > `LINK PLAY`,
runs two to four GBA games side by side in the window, joined as if by a link
cable. You trade, battle and mix records through the games' own Pokemon
Centers, as [Link play](link-play.md) explains.

1. That game is `GAME 1` (from `SETTINGS`, pick it with `ADD A GAME`).
   `ADD A GAME` adds the next one, up to four. A game's row swaps it for another
   or removes it.
2. `START LINK` starts them all.

Each game plays its own save, backed up first as when you open it. The same
game picked twice plays a second save next to the first, named after it with
`(link 2)`. It starts empty: start a new game in it, or copy a save there.

While the link runs:

- One game has the buttons and the sound, in an orange frame. The others keep
  running behind a dim.
- `L2` / `R2` (`1` / `2` on the keyboard), a stick click or `X` (`Tab`) moves
  the buttons to the previous or next game. A click on a game picks it.
- The `FF TOGGLE` hotkey fast-forwards every game at once at `FF SPEED`. With
  `FF MUSIC` on you hear the game with the buttons sped up; with it `OFF`, no
  sound.
- `MENU` (`Esc`) asks `KEEP PLAYING` or `LEAVE`. Save in each game first: a
  game in the middle of saving finishes before it closes, and anything after a
  game's last save is lost, as when you turn a console off.

Link play is only the games: no companion, `EXPAND`, HUD, rewind or states
while it runs.

## Full screen and controllers

Press F11 or Alt+Enter to switch between full screen and a window, any time: in
the game list, in a GBA game or in a DS game. On a controller, press both
sticks down together (L3 and R3). The game's menu has `Toggle fullscreen` too,
and the companion's `SETTINGS` has a `FULLSCREEN` row. Full screen covers the
whole display at its own resolution, with no black flash, and your choice is
remembered for the next start.

The first time Ropeaway starts it picks for you: full screen on a handheld's
screen (under about 10 inches), a window on a bigger one. A window can be
resized. `POCKET_FULLSCREEN=1` still starts it full screen whatever you chose,
for a frontend or a shortcut, and `POCKET_WINDOW=1920x1080` opens the window at
a size you choose, to try a handheld's layout on a desktop.

### Docked: playing on a TV or monitor

`DOCKED` (in `SETTINGS`, `SCREEN`) is for playing on a TV or monitor with a
controller in your hands and nothing touching the screen. It starts on `AUTO`:
docked when the game's window is on a screen plugged into your machine (HDMI,
DisplayPort or a dock, or any screen of a desktop PC) and a controller is
connected. A handheld's own screen stays a handheld's, even with a controller
plugged in, and a monitor played with the mouse stays as it was. The row says
what `AUTO` decided (`AUTO, ON A TV` or `AUTO, HANDHELD`). Set it to `ON` or `OFF`
to decide yourself. Drag the window to the TV, or plug the dock in, and the
game follows within a couple of seconds.

A launcher that knows it's on the TV (Steam's Big Picture, Playnite, LaunchBox)
can decide for one run: add `--docked` (or `--handheld`) to the command line,
or set `POCKET_DOCKED=1` (or `0`).

While docked, DS games keep a `DS LAYOUT` of their own, so the TV and the
handheld each remember their pick. It starts on `WINGS`: the top screen as
large as it goes, with your party and the map in the bars beside it, and the
touch screen only when the game wants it. The `SETTINGS` row reads
`DS LAYOUT ON TV` while you're docked.

`UI SIZE` has a pick of its own for the TV too, `LARGE` to begin with, so the
menus, wings and companion are easy to read from the couch. While you're
docked its row (in `DISPLAY OPTIONS`) reads `UI SIZE ON TV`, and changing it
leaves the handheld's size alone.

If your TV cuts off the edges of the picture (overscan), set `TV SAFE AREA`
(under `DOCKED`) to `SMALL` or `LARGE`. Everything is then drawn a little in
from each edge, still at whole pixels, with black around it. It only applies
while you're docked.

**The controller stylus.** In a DS game, push the right stick and a pointer
appears on the touch screen, which floats in over the game if your layout
hides it. Press R3 (the right stick) to tap where the pointer is; hold it and
move the stick to drag. A small push moves the pointer slowly for small
buttons, a full push crosses the screen in about a second. The pointer fades a
few seconds after you last move it, and R3 then goes back to stepping
`DS LAYOUT`. This works docked or not, in every layout and in `TOUCH WINDOW`.

### 4K and high DPI screens

Ropeaway draws at your screen's own resolution, 4K (3840 x 2160) included, so
nothing is stretched up from a smaller picture. In full screen on a 4K screen a
GBA game gets about 13 times its size and the menus and companion are drawn as
on 1080p, twice as big, so they're as easy to read. A 1440p screen works the
same way in between.

In a window, Ropeaway follows Windows' display scale (`Settings` > `System` >
`Display` > `Scale`): at 150% or 200% the first window opens that much bigger,
and the menus and companion in it are drawn at least that much bigger too, so
they aren't tiny on a 4K monitor. Full screen goes by `UI SIZE` alone.

A GBA game is 240 x 160 pixels, so on a 4K screen each of its pixels is a
block about 13 screen pixels wide. `SHADER` is what changes that: `xBRZ` rounds
off the pixel art's edges (and smooths the creatures on the panels beside the
game too), and `SHARP` keeps the pixels square but evenly sized. The first time Ropeaway
starts on a 4K screen, `SHADER` starts on `xBRZ`; set it back to `OFF` or to
`SHARP` any time, and your choice is kept. Both stay crisp
at 4K: the picture is scaled up whole as far as the screen needs and only the
last fraction is smoothed, the same as on a 1080p screen.

Built in handheld controls and any SDL controller work as they come. A
controller can be plugged in, switched on or pulled out while you play, and on a
handheld its own controls and an Xbox controller both work at once. For a controller it
doesn't know, put a line for it in `DATA\gamecontrollerdb.txt` (the community
file's format). On a keyboard: the arrow keys, Z for A, X for B, Enter for
START, Backspace for SELECT, Q and E for L and R, Tab for the companion, F for
the quick menu, V for the next companion view, K to lock the side panel and
Escape for the game menu.

### Button layout and hotkeys

`SETTINGS` > `CONTROLS` on the game list's rail sets up your controller.
`GAME BUTTONS` > `BUTTON LAYOUT` says which face button is the game's A. Pick the one printed on
your controller: `XBOX` (the default) makes the button labelled A, the bottom one, the game's A,
and the right one B. `NINTENDO` makes the right button A and the bottom one B, as on a
Nintendo style controller or a handheld with the A on the right. If you set up an
earlier version, it keeps the layout you had. The companion's `SETTINGS` has the same
`BUTTON LAYOUT` row.

Under it, `GAME BUTTONS` lists each of the game's buttons twice: under
`CONTROLLER` with the controller button that presses it, and under `KEYBOARD`
with its key. Pick a row, then press the button or key you want for it within six
seconds (nothing pressed, nothing changes). If another button had that one, the
two swap, so no button is ever left out by accident. `RESET CONTROLLER` and
`RESET KEYBOARD` put each side back the way it came. Your choices are kept in
`DATA\controls.ini`. They work in Game Boy Advance and Game Boy games and in
every menu; a DS game keeps its own buttons. While you haven't changed a side,
the controller follows `BUTTON LAYOUT` as before.

A game can have buttons of its own. In the game list, press X on the game and
pick `GAME BUTTONS` (it reads `ALL GAMES'` until you change it). `GIVE IT ITS OWN
BUTTONS` starts from the buttons every game uses and opens `GAME BUTTONS` for that
game alone, with its name at the top. Change rows the same way; `CONTROLLER AS ALL
GAMES` and `KEYBOARD AS ALL GAMES` copy that side back. They are kept in
`DATA\game-controls\`, one file per game, and used whenever that game runs.
`USE ALL GAMES' BUTTONS` deletes that game's own file. `BUTTON LAYOUT` and
`BUTTON PROMPTS` stay the same for every game.

`BUTTON PROMPTS`, under `BUTTON LAYOUT`, says how the help bars at the foot of
each menu name the buttons. `AUTO` (the default) writes what is printed on your
controller: on a controller with shapes on its buttons you see the cross,
circle, square and triangle, and on a lettered one the letter of the button that
does the job, even when `BUTTON LAYOUT` or `GAME BUTTONS` moved it. `LETTERS`
always writes the game's own A, B, X and Y, and `SHAPES` always writes shapes.
With only a keyboard, the bars keep the game's letters.

`TURBO A` and `TURBO B`, at the end of each list, press A or B over and over
for as long as you hold them: good for mashing through text. `TURBO RATE` (in
`SPEED OPTIONS`) sets how fast: 8, 15 (the default) or 30 times a second.
They aren't on any button until you give them one here.

`HOTKEYS` lists every job a button can do, in groups down the left: `SPEED`,
`ZOOM`, `SCREEN`, `MENUS`, `STATES` and `GAME`. Each row has two columns:
`Controller` (a button, or a combo of up to three held together, such as
`SELECT` + R) and `Keyboard` (a key or a combo of keys). Pick a row and choose
`SET CONTROLLER`, `SET KEYBOARD`, `CLEAR CONTROLLER` or `CLEAR KEYBOARD`. Then
press what you want and let go: hold `SELECT` and press R, and `SELECT` + R is
the combo. What you press replaces only its own column, so a new key leaves the
controller's buttons as they were. Every button you press goes to the hotkey, so to
leave without a change tap `CANCEL` or wait 6 seconds. A combo another job had
moves to the one you picked, and a notice says which job it came from.
`RESET HOTKEYS` (under `ALL`) puts every one back as it came.

Out of the box:

| Job | Keyboard | Controller |
| --- | --- | --- |
| `FF TOGGLE` | Space | L3 |
| `FF FASTER` / `FF SLOWER` | Page Up / Page Down | `SELECT` + Right / `SELECT` + Left |
| `ZOOM TOGGLE` | C | `SELECT` + R3 |
| `ZOOM IN` / `ZOOM OUT` | Period / Comma | RT or `SELECT` + Up / LT or `SELECT` + Down |
| `SAVE STATE` / `LOAD STATE` | F1 / F2 | `SELECT` + R / `SELECT` + L |
| `UNDO SAVE` / `UNDO LOAD` | F3 / F4 | |
| `SLOT NEXT` / `SLOT PREV` | Right bracket / Left bracket | |
| `SPEED CYCLE`, `SLOW HOLD` | Equals, Minus | |
| `SCREENSHOT`, `SOFT RESET`, `MUTE` | F12, H, M | |

`FF FASTER` and `FF SLOWER` step `FF SPEED` up and down (1.5x up to `MAX`) and
say where it is. `ZOOM TOGGLE` jumps to the closest view and, pressed again,
back to the zoom you were at. `LEAVE FULLSCREEN` only ever leaves full screen;
F11, Alt+Enter and L3 + R3 always switch it either way. `QUICK MENU` opens and
closes the quick menu, as Y does.

`SELECT` or `START` held as the start of a combo waits until you let go: let go
with no combo and the game gets its press then, press another of the game's
buttons and it goes through at once (so A, B, `SELECT` and `START` still reset
the game). L3 alone and L3 + R3: L3's job happens as you let it go.

The pad's triggers, sticks and extra buttons (`GUIDE / HOME`, `SHARE` and the
four back `PADDLE` buttons) given a job on their own work in DS games too, and
a PC fan game takes `GAME MENU`, `FF TOGGLE` and the zooms from them. A DS game
uses them the same way: LT and RT
make the game smaller or larger against the wings (`WINGS FIRST`, `BALANCED`,
`GAME FIRST`, for as long as you play; in a layout without wings the game says
so), L3 turns fast forward on and off, R3 is the DS layout and `GUIDE / HOME`
opens the quick menu. Clear LT or RT to have them back as the DS's own: L2 the
quick menu, R2 swapping the screens. Keyboard keys and combos work in Game Boy
Advance, Game Boy and DS games.

The `STATES` and `GAME` jobs, and `FF HOLD`, `FF FASTER`, `FF SLOWER`, `SPEED CYCLE` and the slow motion ones, work in Game Boy Advance and Game Boy games. `UNDO SAVE` and
`UNDO LOAD` take back your last state save or load, as in the companion's
`STATES`. `SLOT NEXT` and `SLOT PREV` pick the state slot that save and load
use, and say which one and whether it's empty. `FF HOLD` fast forwards for as
long as you hold it. `SPEED CYCLE` steps through `GAME SPEED`. `SOFT RESET`
presses A, B, `SELECT` and `START` together for a moment, the game's own
reset; `RESTART` starts the game over from its power on. `MUTE` turns the
game's sound off and on (`MUTE GAME`). `SWITCH GAME` opens the list of your
recent games. `SLOW HOLD` plays the game in slow
motion for as long as you hold it, and `SLOW TOGGLE` turns slow motion on until
you press it again: handy for a tricky dodge or a frame perfect catch. How slow
is `SLOW SPEED` (in `SPEED OPTIONS`): 0.75x, 0.5x (the default) or 0.25x. Slow
motion wins over fast forward while it's on. `RUN TOGGLE` turns `AUTO-RUN` on and
off. Your save file is never touched by any of them.

`REWIND` (in `FF / SPEED`) keeps the last 20 seconds or so. While you hold the
button you gave `REWIND HOLD` (or R on a keyboard, with `REWIND` on), the game
runs backwards, muted, and stops at the oldest moment it kept. A button with
`REWIND HOLD` keeps the rewind running even with `REWIND` off. In a Game Boy
Advance or Game Boy game it steps back frame by frame; in a DS game it goes back
a second at a time. Rewinding never takes back a save the game wrote.

R3's usual use is the view. In a Game Boy Advance or Game Boy game a tap
switches between `WINGS` and `BATTLE WINGS`; in a DS game it steps through the
`DS LAYOUT`s in the picker's order, leaving out any that would look the same as
one before it on your screen. Holding R3 opens every view as a small picture to
pick from (A takes one, B leaves it as it was). The view's name shows for a
moment when it changes. A button with
a job no longer reaches the game. Screenshots go to `DATA\screenshots`, named
after the game. Fast forward runs a DS game at `FF SPEED` too, with its sound sped
up when `FF MUSIC` is on (`STEADY` plays it sped up there as well). The DS LAYOUT and
SWAP SCREENS jobs work only in DS games. Everything is kept in `DATA\settings.ini`.

### Screen, touch and orientation

The game list's `SETTINGS` (in the bar at its top, or `Y`) is in the app's groups: `SCREEN`
(`APP THEME`, `VIEW`, `MY LOOK`, `COMPANION VIEW`, `DS LAYOUT`, `DS WING SIDE`, `TOUCH WINDOW`, `LAYOUT` and `DISPLAY OPTIONS`, which has
`SHADER`, `COLORS`, `DIM COMPANION`, `FULLSCREEN`, `ORIENTATION` and
`GAME TOUCH`), `LIBRARY` (`GAME FOLDERS`, `PATCH A ROM`, `TRADE SAVES`, `COLLECTION`, `SAVE BACKUPS`, `LINK PLAY`, `BOX ART DOWNLOAD`,
`ART STYLE`, `STEAMGRIDDB KEY`, `BOX ART LOCATION`, `ADD ALL TO STEAM`), `CONTROLS` (`GAME BUTTONS`,
`HOTKEYS`) and `APP` (`LANGUAGE`, `CHECK FOR UPDATES`, `RUN SETUP`, `VERSION`). The companion's
`SETTINGS` has the same rows (see "Where the settings are" below).

`ORIENTATION` turns the whole picture for a screen that is mounted another way:
`LANDSCAPE` (the usual), `PORTRAIT` (a quarter turn clockwise),
`LANDSCAPE FLIPPED` (upside down) or `PORTRAIT FLIPPED` (a quarter turn the
other way). The game list, the games and the companion all lay themselves out
for the turned screen, and touch follows the turn.

Touch and the mouse work on the game list, its screens, the game menu and the
companion: tap a row or a tab as you would press A on it. `GAME TOUCH` says what
touch does on a game itself. `DS SCREEN ONLY` (the default) presses a DS game's
touch screen wherever it is drawn and leaves the rest alone, so a stray finger
never moves your character; `OFF` leaves the touch screen to the D-pad
(SELECT + D-pad + A). A DS game's own companion and menus are still worked with
the controller.

To start a game straight away, for a frontend or a shortcut, give its file:
`Ropeaway.exe "D:\Games\My Game.gba"`. `--fullscreen` or `--windowed` before
it picks the screen for that start, and `--data FOLDER` uses another data
folder than the one beside the program. Started from Steam's Big Picture or a
Steam Deck's Game Mode, it goes full screen by itself. See
[Steam, Playnite and other launchers](launchers.md) for each launcher's setup.

### Language

`LANGUAGE` (in `SETTINGS`, `APP`, in the game list and in the companion) puts
the menus in French, German, Italian, Spanish or Portuguese, with Brazil's and
Portugal's Portuguese as two choices. Each language is listed in its own words,
so you can find yours whatever the menus are in, and the menus switch as soon
as you pick it.

It starts on `AUTO`. In a game, `AUTO` follows the game's language: a German
cart puts the menus in German. In the game list, and in a game whose language
the menus don't have, it follows your computer's language, and English when the
menus don't have that one either. No game came out in Portuguese, so with your
computer set to Portuguese, `AUTO` shows Portuguese over an English game too.

The words are the Android app's. The rows only the desktop has (the shaders,
`DOCKED`, the box art rows and the like) stay in English for now, and the
names from your game (its Pokemon, moves, items and places) are always in the
game's own language. Japanese and Korean aren't in the list yet, since the
desktop's fonts don't have their letters.

## Companion views

On a wide screen the companion doesn't have to cover the game. Pick how it
shares the screen in the companion's `SETTINGS` > `SCREEN` > `COMPANION VIEW`,
in the game list's `SETTINGS`, or press the right stick (V on a
keyboard) to step to the next one as you play. The picker draws every view as a
small picture of the screen, so you can see where the game and the companion go
before you choose; the new one takes over at once. A filled red mark is a view
the app has on its phones and handhelds too, a hollow one a view added for wide
screens. The game
stays in the middle of the screen in every view but a locked side panel.

- **`BATTLE WINGS`** (the first choice): on the field the game fills the screen
  with the HUD, and the companion opens as a window over the dimmed game. When a
  battle starts, the game shrinks to the largest whole size that leaves room on
  both sides: your party on the left, the matchup on the right (the foe, its
  types, the types it's weak to, how each of your moves does against it and,
  at the foot, the Pokemon in your party that would do better against it). On a 16:10 screen a strip
  above the game shows where you are, the time and your badges, and one below
  it the buttons and the steps left on the spray.
- **`WINDOW`**: the companion as a window in the middle, over the dimmed game.
- **`SIDE PANEL`**: the companion slides in from the right. Press the left stick
  (K on a keyboard) while it's open to lock it: the game moves into the left
  half and the panel keeps the right half.
- **`WINGS`**: the battle layout all the time, with the map on the right when
  you're not in a battle. LT and RT zoom the game's own area beside the wings.

On a narrow wing, such as a 1920 x 1080 handheld's, the wings make room rather
than cut words short: a long move name gets its own line with its PP moved
down beside its power, the matchup shows only its multiplier (`2x`, `1/2x`),
and `SPEED` and `SWITCH TO` use shorter words. For roomier wings, set
`WING ROOM` to `WINGS FIRST`: the game is a size smaller and each wing half as
wide again.

Tap or click the HUD's buttons to use them: a party slot opens its summary, the
minimap opens `MAP`, the balls and `BAG` open the bag, `PC` turns on the game's
PC, `WILD` opens `GUIDE`, a [shiny hunt](shiny-hunt.md)'s count opens `HUNT`
(or counts one on a `BY HAND` hunt), and `COMPANION` opens the companion. A tap on a wing
opens the companion on that wing's page (the party wing on `PARTY`, even in a
battle).
- **`GLASS DRAWER`**: a see-through sheet over the bottom of the screen.
- **`STEP BACK`**: the game steps back two sizes and the companion sits around
  it.

Click a wing (or touch it) to open the companion on that wing's page: the
party's wing opens `PARTY`, the other `MAP`, or `BATTLE` during a battle. Under
the map, `HERE` lists this area's wild kinds, each with its icon, the levels
you meet it at and a tick once you've caught one (the ones you haven't are
faded). `QUICK BAG` counts your balls, your healing items and your keep-away
sprays, and while a spray works it shows the steps it has left. At the foot of
the wing, `SAVE STATE` saves a state at once (the same one the hotkey and the
quick menu save), and `CLOSE GAME` asks before it takes you back to the game
list: `Cancel` is picked first, and `B` or `Esc` keeps playing. Both take a tap, a click or a pen. Whatever doesn't
fit the wing, or your game doesn't tell the app, is left out. When no strip runs above or below the game, a
small card at the bottom of the left wing shows the buttons for a few seconds
as a game starts, and again when you've been idle a while.

The game moves into its new place smoothly when a view changes.

A move running low on PP shows its PP in orange (a quarter of its PP left, or 2
in games where the full amount isn't known) and in red once it's out, in a
Pokemon's summary and in the battle's move list, so you know to heal before the
next fight.

`LEVEL CAP` (in `SETTINGS`, `GAMEPLAY`, off at first) is for runs with a level
rule. It takes the top level of the next leader you haven't beaten as your cap:
`NEXT BOSS` in the `GUIDE` names it, and a party slot whose level is past it
shows that level in orange. It follows the guide, so games without a `NEXT BOSS`
page have no cap.

## The HOME tab

`HOME` is the first tab, the house at the start of the bar, and the companion
opens on it in GBA and Game Boy games. It puts the things you check most on one
page:

- Along the top, a status bar with your game's name, your money, the time on
  your computer's clock and, on a laptop, how much battery is left.
- `PARTY`: your six, with each one's level and HP. Tap one to open its summary.
- `MAP`: the region with you on it and the name of the place you're in. Tap it
  to open `MAP`. When the game has no map to draw, it's a line with the place's
  name.
- `TRAINER`: your badges, your play time and how many you've caught and seen.
  Tap it to open your trainer card.
- Along the bottom, shortcuts to tabs that aren't on the bar.

HOME fits itself to the companion's size. In a small window the party becomes
a column of icons and the shortcuts show icons alone; in a wide one the map gets
a column of its own, and in a tall one it goes across the top. Nothing scrolls:
a card that doesn't fit is left out until the window is bigger.

When you open a tab from HOME, BACK takes you back to HOME.

To choose what HOME shows, open `SETTINGS` and pick `HOME TAB` in the
`COMPANION` group. Under `CARDS`, pick a card to switch it between `SHOWN` and
`HIDDEN`. Under `SHORTCUTS`, switch each tab `ON` or `OFF`: up to six sit along
the bottom, in the tab bar's order. Your choice is shared by every game. Don't
want HOME? Hide it in `TAB BAR` like any other tab, and the companion opens on
`PARTY` instead. A DS game's companion has no HOME.

## Where the settings are

The companion's `SETTINGS` has the same groups in the same order as the app on
a phone or handheld, so a page you know there is where you expect it here. Rows
only this version has sit in the group they fit best, and rows that only make
sense on a phone (touch controls, the second screen, sign ins) are left out.

| Group | Rows | Added for Windows and Linux |
| --- | --- | --- |
| `MAKEOVER` | `DAY AND NIGHT` (GBA games) | |
| `FF / SPEED` | `FF`, `FF SPEED`, `GAME SPEED`, `REWIND`, `SPEED OPTIONS` (`SCENE SPEEDS`, `FF MODE`, `FF MUSIC`, `SLOW SPEED`, `TURBO RATE`) | |
| `SOUND` | `GAME VOLUME`, `MUTE GAME` | |
| `GAMEPLAY` | `WILD ENCOUNTERS`, `AUTO-RUN`, `RUN INDOORS`, `INSTANT TEXT`, `REUSABLE TMS`, `SKIP ANIMATIONS`, `TRADE EVOS`, `QUICK HATCH`, `LEVEL UP ALL`, `WILD PIN`, `SHINY ODDS`, `NUZLOCKE`, `CHEATS` (GBA games) | `LEVEL CAP` |
| `SCREEN` | `ASPECT`, `ZOOM`, `AUTO ZOOM IN`, `LOOK AROUND`, `HUD`, `BATTLE BUTTONS`, `DISPLAY OPTIONS`, `COMPANION VIEW`, `VIEW`, `SIDE BARS`, `COMPANION BACKGROUND`, `THEME`, `DARK MODE`, `FPS / CPU` | `COMPANION VIEW` adds `BATTLE WINGS`, `WINGS`, `GLASS DRAWER` and `STEP BACK` |
| `SCREEN` > `DISPLAY OPTIONS` | `SHADER`, `PRESET`, `COLORS`, `FILTER`, `GRID`, `DIM COMPANION`, `BACKGROUND`, `UI SIZE`, `WING ROOM`, `WING LOOK`, `STRETCH`, `REDUCE MOTION` | `LOOK`, `FULLSCREEN`, `ORIENTATION`, `GAME TOUCH` |
| `COMPANION` | `BATTLE INFO`, `BATTLE HINTS`, `BATTLE VIEW`, `ONE-TAP MOVES`, `FOE IVS`, `BATTLE FOCUS`, `TAB BAR`, `HOME TAB` | |
| `CONTROLS` | `GAME BUTTONS`, `HOTKEYS`, `QUICK MENU` | `RUMBLE`; `CONTROL HINTS` (the controls under a PC fan game's picture, on at first); `GAME BUTTONS` > `BUTTON LAYOUT` and `BUTTON PROMPTS`; `HOTKEYS` sets which button opens the quick menu, the companion and the HUD cursor |
| `APP` | `LANGUAGE`, `TIPS` | `BATTERY SAVER`, `THIS GAME ONLY`, `RESUME GAMES`, `RECAP ON START`, `CHECK FOR UPDATES`, `DISCORD STATUS`, `WEEKLY CHALLENGES` |

Under the list are `CLOSE GAME` and `RESTART GAME`. Pages open with A and close
with B. A DS game's companion keeps its own `SETTINGS` (the gear tab), which has
`DS LAYOUT`, `LOOK`, `DS WING SIDE`, `TOUCH WINDOW`, `CHEATS` and `DS RESOLUTION`.

`ZOOM`, under `ASPECT` when it isn't `ORIGINAL`, shows how far you're zoomed
in as a share of the closest step. Tap it to pick a step from a list instead of
pressing LT or RT until you reach it.

`WILD ENCOUNTERS`, `AUTO-RUN` and `RUN INDOORS` work in every Game Boy Advance
game whose quick menu has them, and read `N/A` in the others. Give `RUN TOGGLE`
a button in `HOTKEYS` to turn `AUTO-RUN` on and off with one press.

`SKIP ANIMATIONS` (`OFF` at first) turns on the game's own `BATTLE SCENE: OFF`
option for you, so moves land without their animations and battles go by
quicker. It works in Ruby, Sapphire, FireRed, LeafGreen and Emerald, and reads
`N/A` in other games. Turn it off and the battle scene comes back on. Since it's
the game's own option, saving in the game keeps it in your save, and you can
change it any time in the game's `OPTIONS`.

`CHEATS` opens the game's cheats: the `BUILT IN` ones, your codes, and
`ADD FROM CLIPBOARD` and `IMPORT FILE` to add more. Cheat files go in
`DATA\cheats`, or drag one onto the window. See [Cheats](cheats.md#on-windows-and-linux).

`QUICK HATCH` (`OFF` until you turn it on) saves you the walk an Egg needs.
With it on, an Egg in your party gets a `HATCH` button on its summary. Pick it
and confirm: the companion closes, and the next step you take on the field
plays the game's own hatching, with its nickname question, and adds the new
Pokemon to your Pokedex. It works on the field with no menu, text or battle
open, and an Egg higher in your party that's already about to hatch goes first,
so `HATCH` tells you to hatch that one before this one. **Save in the game** to
keep it. `QUICK HATCH` works in Emerald and reads `N/A` in other games.

### LEVEL UP ALL

`LEVEL UP ALL` brings every Pokemon in your party and PC up to one level. It's
in `GAMEPLAY` in Monomyth v1.0 and v1.1, and it works from the field: finish any
battle, menu or text box first.

First pick whose Pokemon go up: `PARTY AND PC`, `PARTY ONLY` or `PC ONLY`. A
choice with nobody to raise reads `N/A`. Then pick how high to go:

- `HIGHEST`: the level of your strongest Pokemon, party and PC alike.
- `NEXT BOSS`: the level of the strongest Pokemon on the next team you haven't
  beaten. Once every boss is beaten it reads `N/A`.
- `PICK A LEVEL`: any level up to the higher of those two, with `-10`, `-1`,
  `+1` and `+10`, then `DONE`. It starts at the top, and with `LEVEL CAP` on it
  stops at the cap.

Last, pick what happens to new moves. `SKIP THEM ALL` leaves every Pokemon's
moves as they are. `ASK FOR EACH` asks about each new move a Pokemon with four
moves could learn and fills an empty move slot without asking: pick a move to
forget, `DON'T LEARN IT` or `SKIP THE REST`.

A Pokemon that evolves by reaching a level evolves on the way up, without the
animation, and one still using its species name takes the new one. Evolutions
that need an item, a trade or friendship stay yours to do, and a held item that
stops evolutions still stops this one. Eggs, and Pokemon already at that level or
above it, don't change.

The change is in your running game until you save, so **save in the game** to
keep it. If you change your mind, restart the game before saving. Once you've
used it, achievements pause until you open another game.

`WILD PIN` (`ON` at first) puts a `PIN` button on the wild rows of `GUIDE` >
`HERE`: `GRASS / CAVE`, `SURFING`, `ROCK SMASH` and the three rods. Pin one and
the next wild Pokemon you meet that way on this map is that one, at a level
from its own range there. A pinned fishing row works with any rod. The pin is
for one encounter: it goes when a wild battle starts, when you leave the map,
or when you tap `UNPIN`. A trainer battle leaves it in place. The game still
makes the Pokemon itself, and your save is never changed. `PIN` is greyed in a
battle and while the `NUZLOCKE` tracker is on, which says why under the first
heading. Achievements pause while a pin is in and through the battle it ends
at. The `HUD`'s `WILD` button wears a red pin while one is in. `WILD PIN`
works in FireRed, LeafGreen and Emerald (English) and Monomyth, and reads
`N/A` in other games. Turn it `OFF` to hide every `PIN`.

The `MISSIONS` tab (under `MORE`) shows a game's own [mission log](missions.md):
Unbound's Mission Log with its story line, the quest menu of Lazarus and Super
Mariomon, and Odyssey's side quests (its tab says `QUESTS`). Click a mission to
open it, and the button in the title picks which ones the list shows. It only
reads the game.

The `HUNT` tab (under `MORE`) counts a [shiny hunt](shiny-hunt.md) for you in
Game Boy Color and GBA games: wild encounters, resets or hatched eggs, with your
odds and play time. While a shiny is out, `LOAD STATE` and `RESTART GAME` wait a
few seconds, so a slip can't lose it. Each game's hunts are kept in the `hunts`
folder beside your saves.

`SPOILERS` (`SETTINGS`, `COMPANION`) plays a game [without spoilers](spoilers.md):
on `HIDE`, Pokémon you haven't seen, moves still to come and the bosses past the
next stay "???" until you click them open. A new save asks you once. Each game's
choice is kept in the `spoilers` folder beside your saves.

A feature new in this version carries a green `NEW` beside its row for a week
after you first run a version that has it.

## Discord and Steam status

With the Discord app open on the same computer, your Discord friends see what you're playing.
`SETTINGS` > `APP` > `DISCORD STATUS` picks how much they see:

- `GAME` (the start): the game's name and how long you've played this time.
- `DETAILS`: the same, plus where you are, your badges and the partner at the front of your party, such as
  `ROUTE 104 · 3 badges · EMBERPUP Lv18`. It changes as you play, at most every 15 seconds.
- `OFF`: nothing. Ropeaway doesn't talk to Discord at all.

It needs nothing set up and no sign in: Ropeaway talks to the Discord app on your computer, never to the internet.
Start Discord before or after the game, either way works; Ropeaway looks for it every 20 seconds. Discord's own
`Settings` > `Activity Privacy` > `Share your detected activities with others` has to be on. A build that reads
`NOT IN THIS BUILD` beside `DISCORD STATUS` wasn't made with a Discord app to show the status under.

Steam can't show more than a name for a game it didn't sell, so your Steam friends see `Playing` and the name of the
Steam shortcut. Add each game with `ADD TO STEAM` (see [Steam and Big Picture](launchers.md#steam-and-big-picture)) and
start it from Steam, and they see the game's own name. A game started from Ropeaway's own list shows nothing in Steam.

## Shaders and colours

These rows in the companion's `SETTINGS` change how the game looks:

- **`SHADER`**: `OFF` draws the game's pixels as they are. `SHARP` keeps every
  pixel the same size and its edges crisp when the game doesn't fit the screen
  at a whole number scale. `xBRZ` smooths the edges of the pixel art, for a
  cleaner picture on a big, sharp screen. It smooths the creatures on the
  panels beside the game too, drawn at your screen's full resolution, so on a
  4K screen they're round and clean instead of large squares. `PRESET` draws
  the game through a RetroArch shader preset of your choice (see below).
- **`PRESET`**: under `SHADER` `PRESET`, the preset the game is drawn with. Tap
  it to pick a `.slangp` file from `DATA\shaders`; folders open as you go. Any
  RetroArch slang preset works: download the libretro slang shaders
  (https://github.com/libretro/slang-shaders) and copy the folders you want,
  such as `handheld` (LCD grids and the handhelds' colours) or `crt`, into
  `DATA\shaders`. Presets run on your graphics card and need OpenGL 3.3, which
  almost every computer has. If one doesn't load, a notice says so and the game
  is drawn `SHARP`; the log says why. `COLORS`, `FILTER` and `BRIGHTNESS` still
  apply under a preset, and `LOOK` keeps a preset per game. A DS game's
  `SETTINGS` uses the preset picked here, or the game's own under `LOOK`.
- **`COLORS`**: `ORIGINAL` shows the game's colours as it sends them.
  `HANDHELD` gives the softer colours of the handheld's own screen. `OLED` takes
  a little glare off on an OLED screen, and the panels around the game go true
  black, which an OLED doesn't light at all. `BACKLIT` shows the brighter,
  cleaner colours of the backlit GBA SP. `VBA` gives the soft, slightly warm
  colours the old PC emulators showed. `HANDHELD`, `BACKLIT` and `VBA` come from
  the community's colour shaders made for RetroArch.
- **`FILTER`**: the same screen effects as on Android, lined up with the game's
  own pixels. `LCD` draws a grid between them, `LCD PAPER` a softer grid over
  slightly duller colours on a paper grain, `SCANLINES` dark lines between the
  rows, and `CRT` an old TV's glowing rows and colour stripes. `SUBPIXEL` is the
  fine mask over the whole window that was the desktop's only `LCD` before; a
  setting from then keeps it. `OFF` is the default. The effects need the game
  drawn at least two or three times its size to show.
- **`GRID`**: how strong the lines of `LCD` and `LCD PAPER` are: `SOFT`,
  `MEDIUM` (the default) or `STRONG`. It only shows under those two.
- **`LOOK`**: `USUAL` (the default) gives every game the same look. Pick
  `THIS GAME` while a game runs and its `SHADER`, `COLORS`, `FILTER`, `GRID` and
  `BRIGHTNESS` become its own: change them and only this game changes, so a
  Game Boy game can keep `LCD` while your GBA games stay `SHARP`. Your other
  settings stay shared (or stay this game's own under `THIS GAME ONLY`). Pick
  `USUAL` again to give the game back your usual look; what it had of its own is
  forgotten. A DS game's `SETTINGS` (the gear tab) has the same `LOOK` row for its
  `SHADER` and `COLORS`. Each game's look is kept in `DATA\game-looks`.
- **Sound effects**: the game plays through your computer's normal sound output,
  so any equalizer or effects you have set up there (Windows' sound
  enhancements, Equalizer APO, EasyEffects on Linux) already apply. That's why
  there's no `AUDIO EFFECTS` switch here.
- **`BRIGHTNESS`**: lifts the game's darker colours, 80% to 150%. `110%` is the
  default; `100%` is the game's own picture.
- **`UI SIZE`**: how large the menus, the HUD, the panels beside the game and
  the companion are drawn. `MEDIUM` is the default; `SMALL` fits more on the
  screen, and `LARGE` is the old, bigger size, easier to read from a distance.
  A DS game's companion follows it too.
- **`WING ROOM`**: how the width is shared between the game and the panels
  beside it. `AUTO` (the default) gives the panels the most room whenever the
  game still fills most of the screen's height (a Game Boy game, or a taller
  16:10 screen), and otherwise uses `BALANCED`. `BALANCED` keeps the game large
  with roomy panels; `GAME FIRST` makes the game as large as it goes, and `WINGS FIRST` gives the
  panels more room for a slightly smaller game. The game always keeps its shape.
  The DS layouts with panels beside the top screen (`WINGS`, `TOUCH IN WING`,
  `TOUCH PIECES`) follow it as well: `GAME FIRST` fills the height and
  `WINGS FIRST` takes a size off the top screen for wider panels. On a large
  screen such as 2560 x 1600, `AUTO` keeps the DS panels as roomy as on a
  1920 x 1200 one, so your party's names fit. A 3DS game's `TOUCH IN WING`
  follows it too: `GAME FIRST` (and `AUTO` on most screens) shows the top
  screen as large as in `WINGS`, with a small touch screen in its wing.
- **`STRETCH`**: off by default. On, the game grows a little past its own shape
  (at most 5%) to fill the gaps round it.
- **`WING LOOK`**: how large the panels beside the game are drawn. `COMPACT`
  draws them a size smaller so more fits, `COMFY` (the default) as worked out
  for the window, and `BIG` a size larger, easier to read from the couch, where
  the window has room for it.
- **`DIM COMPANION`**: the companion and the panels beside the game are drawn
  a little darker, so the game stands out.
- **`BACKGROUND`**: `BLACK` makes everything round the game true black and
  draws the panels beside it as near black cards with a faint edge. `DARK` is
  the same a shade lighter. `THEME` keeps the theme's own colours. `BLUR`
  puts a soft, blurred copy of the game behind the panels, which turn a little
  see-through. With
  `COLORS` `OLED` it starts on `BLACK`, with `DARK MODE` on `DARK`, and in DS games it always starts
  on `BLACK`: most of the window is room round the screens there. Panels that stay still for a minute dim
  a little more, and move by a pixel every few minutes, so nothing burns in.
- **`REDUCE MOTION`**: the party cards beside the game slide in when your team
  changes, and their HP bars glide to the new value. A Pokemon that levels up
  gets a gold glow round its card, a new badge's dot pops, your money counts
  up or down to the new sum, and the bars fade from old words to new ones.
  Turn this on and all of it changes at once instead.
- **`BEZEL STYLE`**: where the screen has room above and below the game (a
  16:9 screen with the wings has just enough), a bar sits in each. Its text is
  sized to the bar. `BLACK` is near black with light text (the default with a
  `BLACK` or `DARK` background, so with `OLED` and `DARK MODE`), `GLOW` is a
  soft, faint glow of the game's own colours, `THEME` the theme's window.
- **`LAYOUT`** (in `SETTINGS` > `SCREEN`, beside `DISPLAY OPTIONS`): picks what the bars and the right wing show, in order.
  `TOP BAR`, `BOTTOM BAR` and `RIGHT WING` each open a list: pick a row to turn
  it on or off, move it up or down, or move it to the top, and `RESET TO
  DEFAULT` puts the list back. Your choice is kept for every game.
  - The top bar starts on the place, the clock, the battery (only while the
    device runs on its battery), your badges (`BADGES 3/8`), the play time,
    your money, `NEXT LEADER` and `LEVEL CAP`.
  - The bottom bar starts on `CAUGHT AND SEEN`, `ZOOM` (as a share of the
    game's picture, shown for 3 seconds after you zoom), `GAME SPEED` (only
    when the game doesn't run at its normal speed), the keep-away spray's
    steps (only while one works) and `AREA ENCOUNTER`. With a `NUZLOCKE` run
    on, that last one says whether this area's encounter is used or free;
    without one, how many of its wild kinds you have caught.
  - Other items you can turn on: `LAST SAVED` (it warns you after half an
    hour without a save), `LEAD POKEMON` (its HP and the EXP to its next
    level), `CAUGHT HERE`, `NUZLOCKE DEATHS` and `BUTTON HINTS` (they fade when
    you leave the controls alone).
  - When a bar runs out of room, the place is cut short first, then the play
    time goes, then the money. `NEXT LEADER` and `LEVEL CAP` always stay. The
    two bars never show the same thing.
  - The right wing starts on `MAP`, `NEXT BOSS` (the leader's name and the
    type most of their team shares, then each of their team with its level
    and types), `HERE`, `QUICK BAG`, `TIP OR WEAKNESSES` (the guide's next
    tip for this area, or your party's shared weaknesses when there is no
    tip) and `STATE BUTTONS`. You can add `ITEMS HERE`, `TMS HERE`,
    `READY TO EVOLVE`, `NUZLOCKE`, `CAUGHT / SEEN`, `BADGES`, `PLAY TIME`,
    `MONEY` and more. What doesn't fit is dropped from the bottom of the
    list. `MAP` always sits at the top and `STATE BUTTONS` at the foot.
  - `PARTY TYPES` (on) puts each party card's types on it in the left wing.
  - `IN A BATTLE` has lists of its own: `BATTLE TOP BAR`, `BATTLE BOTTOM BAR`
    and `BATTLE RIGHT WING`. Until you change it, the battle's top bar is the
    same as the walking one, and its bottom bar shows `FOE` (its name and
    level), `BEST MATCHUP` (how your best move does against it) and, for a
    wild one, `CATCH CHANCE`.
  - The battle's right wing starts on `FOE AND YOU` (both cards; the foe's has
    its ability, held item, stat changes, a star if it's shiny and whether you
    have caught one), `MOVES`, `SPEED` (who moves first), `FOE IVS` (only with
    `FOE IVS` on), `SWITCH TO` (the party member that does best against the
    foe, with a green rim round its card in the left wing), `FOE TEAM` (a
    trainer's other ones) and `CATCH` (a wild one's chance of being caught with
    a x1, x1.5 and x2 ball, from its HP and status right now).
  - Each move shows its PP, whether it's physical, special or status, what it
    does to the foe, how much of the foe's HP it takes (`31-37%`, the lowest
    and highest roll), `KO` when even the lowest roll finishes it and `KO?`
    when only the highest might, and its power and accuracy. The damage is an
    estimate from both sides' stats, levels and stat changes; critical hits,
    abilities, held items and weather aren't counted. A hack that changed its
    moves shows its own numbers. When the wing runs short, the power and
    accuracy line goes first, then `SWITCH TO`, `FOE TEAM`, `SPEED`, `CATCH` and
    `FOE IVS`; the moves shrink to a line each (their damage, or their verdict)
    before they go. The companion's `BATTLE` tab shows the same damage on its
    move cards and the `CATCH` line above them.

  Anything your game doesn't tell the app is left out.
- **Wings**: the party fills the left wing top to bottom, a card a Pokemon with
  its level, status, HP and a thin blue EXP bar to its next level (an outlined
  card with a ball for each place still free). A long name gets the room the
  level would take, so it's cut only when it's wider than the card. The right
  wing shows the map round you and, under it, your badges as eight dots, play
  time, the next boss, how many kinds you have caught and seen, your money,
  then `HERE`, `QUICK BAG` and the `SAVE STATE` and `CLOSE GAME` buttons. Whatever the bars above and
  below the game already show is left out of the wing, so nothing is said
  twice. When something happens (a level up, a new area, a save, the spray
  wearing off), a short note shows at the top of the right wing for a couple
  of seconds and fades away.

DS games have the same rows in the companion's `SETTINGS` (the gear tab).

## Mystery Dungeon

Pokémon Mystery Dungeon: Red Rescue Team (the US and European carts) and, on
the DS, Explorers of Sky, Time and Darkness get a companion of their own: `TEAM`, `DUNGEON`, `ITEMS` and `JOBS`, in the game's
window colours, with each member's face rebuilt from your game file (Red
Rescue Team only). The
`DUNGEON` tab maps the floor as your team has seen it. `STATES` and `CHEEVOS`
wait under `MORE`. Your game's `INFO` says `TEAM, DUNGEON, JOBS and ITEMS`
under what the companion reads. [Mystery Dungeon games](mystery-dungeon.md)
has each tab.

## Nintendo DS games

Nintendo DS games play on melonDS, in the same program and the same list as
your other games, so everything above still applies. Put your `.nds` files in
`DATA\roms` with the others, or start one straight away with
`Ropeaway.exe "D:\Games\My Game.nds"`. No BIOS or firmware files are needed.

A DS game starts with the DS set to its language: a French, German, Italian,
Spanish or Japanese cartridge in its own, and a European cartridge that holds
several languages (such as Mystery Dungeon: Explorers) in the language of your
menus (`LANGUAGE`), or English if that's one the DS doesn't have.

A DS game's save sits beside the game's file, named after it without the
`.nds` (`My Game.sav`), the way most DS emulators keep it, so a folder you sync
between devices keeps working. The file is the cartridge's own save memory, so
a save from another DS emulator works if you copy it there under that name.
Each time a DS game starts its save is first copied to `DATA\backups`. DS save
states go to `DATA\states` and never hold the save.

`DS LAYOUT` picks where the two DS screens go in the window. Change it in the
DS companion's `SETTINGS`, in the game list's `SETTINGS`, or hold
SELECT (Backspace) and press RT (Space) for the next one or LT (Tab) for the one
before. A tap on R3 also steps to the next one. The picker shows each layout as a small picture of the window, marked
the same way as the companion views (`TOUCH IN WING`, `WINGS` and
`TOUCH PIECES` are the ones added here):

- **`ONE SCREEN`** (the first choice): one picture, with no second screen
  beside it. The top screen fills the window. In a battle in HeartGold,
  SoulSilver or Platinum, while you choose a command or a move, the battle
  stays in view and the game's own buttons (the four commands, or the four
  moves and `CANCEL`) stand in a row along its foot, over the message box.
  Click or tap one to press it, or use the D-pad and A as usual. When the
  battle wants the touch screen for something the row can't hold (the bag or
  your party), the two screens sit side by side until you're back. In
  HeartGold and SoulSilver the X menu's panel sits at the right edge over the
  world, and the save question shows its message along the foot with `YES`
  and `NO` at the right, so you can answer without the touch screen. Their
  menus show what matters as one picture: the party and the dex's front page
  show the touch screen alone (the top screen only has art there), and the bag
  and the options show the touch screen with the top screen's strip over it
  (the item's description, or the frame you're trying). Pick a creature in
  the party and its strip (name and held item) sits over the choices. Each
  page comes in while the menu fades in. Platinum's dex shows
  both screens side by side, so you can reach its touch buttons. In
  Platinum (USA), when the game wants the touch screen for something else, the two
  screens sit side by side, with nothing dimmed. The controller stylus still
  brings the touch screen in over the game, and `SWAP SCREENS` still shows it
  alone. Other DS games can't say when they want the touch screen, so outside
  those battle buttons you get `PICTURE IN PICTURE` there.
- **`PICTURE IN PICTURE`**: the top screen fills the window and the touch
  screen sits small in its bottom right corner.
- **`TOUCH IN WING`**: the top screen in the middle at the largest whole size
  that leaves a wing on each side. The touch screen sits in one wing, level
  with the top screen's bottom, on a card of its own titled `TOUCH SCREEN`,
  and the companion fills the other: your party down that wing, and the
  right wing's map and facts above the touch screen. `DS WING SIDE` puts the touch screen on the `LEFT` or the
  `RIGHT` (the default). Tap or click that card and the touch screen grows
  over the game, as large as fits, while the game keeps running under it. Tap
  it there as you would on the DS; tap anywhere outside it, or press B, and it
  goes back into its wing. Neither of those two taps reaches the game. Set
  `TOUCH GROWS` (the game list's `SETTINGS`) to `BESIDE THE GAME` and the tap
  instead makes the top screen a little smaller and the touch screen larger
  beside it, so you see both with nothing dimmed; `OVER THE GAME` is the
  first choice. A
  window too narrow for the wings gets `PICTURE IN PICTURE`; a large screen
  such as 2560 x 1600 now keeps them.
- **`STACKED`**: the top screen over the touch screen, like the DS itself.
- **`SIDE BY SIDE`**: the two screens next to each other. In a window taller
  than it is wide they go `STACKED`.
- **`LARGE + SMALL`**: a large top screen with a small touch screen beside it.
- **`WINGS`**: `ONE SCREEN` with the companion beside it. The top screen sits
  in the middle at a whole size, your party fills one wing and the right wing
  the other (`DS WING SIDE` says which side the party is on). The touch
  screen floats in over the game when the game wants it, as in `ONE SCREEN`,
  or when you press R2. A window with no room for wings gets `ONE SCREEN`.
  The facts wing also shows `TIME`, the time of day the game goes by
  (`MORNING`, `DAY`, `NIGHT`, and `EVENING` in Platinum; the game's clock is
  your computer's). In HeartGold and SoulSilver the wings show your party and
  facts too, and once you carry the plant pots, `POT 1` to `POT 4` say what
  grows in each, how far along it is, the time left until its next step (or
  until ripe berries fall) and `DRY` when it needs water.
- **`TOUCH PIECES`**: the top screen in the middle and the touch screen taken
  apart, button by button, into the two wings. In HeartGold, SoulSilver and
  Platinum the battle's buttons each get a card of their own: FIGHT in one wing and the
  other three in the other; your moves, two to a wing; the bag's pockets; your
  party, three to a wing; with `BACK` or `CANCEL` as a button of its own under
  them. The buttons are drawn as large as both wings allow, so neither wing is
  crowded while the other sits empty. Tap a button as you would on the DS. A
  screen it doesn't know yet (and every other DS game) shows the touch screen
  cut down the middle instead, a half in each wing: a drag can cross from one
  half to the other, and `DS WING SIDE` set to `LEFT` swaps them. The
  companion's panels don't show here, since the wings hold the touch screen. A
  window too narrow for that gets `TOUCH IN WING`.

The right wing works like a GBA game's: the map round you with the place's
name, the next boss with each of its team's levels, the wild kinds of this
area (a shape until you've seen one, a green dot once you've caught it), a tip
for here, then your money, badges, dex, the time of day, the spray's steps and
the plant pots, as many as fit. At its foot, `COMPANION` opens the companion,
`SAVE STATE` saves a state at once, and `CLOSE GAME` opens the quick menu on
`LEAVE GAME` (press A to leave, B to stay). A tap or click anywhere else on
either wing opens the companion too.

The companion's panels in the wings read Platinum (USA), Renegade Platinum,
HeartGold, SoulSilver, Origin HeartGold, HeartFelt Gold, Black, White, Black 2 and White 2; in other DS games
they say so. While they show, the HUD leaves out its party row.

`TOUCH WINDOW` puts the touch screen in a window of its own, for a second
monitor or a handheld with two screens. Turn it on in the game list's
`SETTINGS` (next to `DS LAYOUT`) or in a DS game's companion settings. The first
time, the window opens on your other display if you have one, else beside the
game. Move it and size it as you like: it opens there again next time. The
game's window then shows the top screen alone, or with its wings in `WINGS`.
Click or tap the touch screen in its window, or hold SELECT and use the D-pad
as usual. Close that window to turn `TOUCH WINDOW` off. It is still an
experiment, so tell us how it works on your setup.

### DS resolution

The DS drew its 3D world at 256 by 192 pixels, so on a big screen its edges
look jagged. `DS RESOLUTION`, in a DS game's `SETTINGS` (the gear tab), draws
that 3D at `2x` to `8x` the pixels on your graphics card instead. Press A on
the row to step through the choices; `ORIGINAL`, the DS's own picture, is the
default. `4x` is about as sharp as a 1080p screen shows, and `6x` or `8x`
suit a 4K screen. Text, menus and anything the game draws flat keep their own
pixels.

- It needs OpenGL 3.2, which any graphics card of the last ten years has. On a
  PC without it the row shows `N/A` and the game stays at `ORIGINAL`.
- With `ASPECT` on `EXPAND`, the game is drawn at `ORIGINAL` while the wider
  view is on, and the row says `OFF WITH EXPAND`.
- `SHADER` and `COLORS` work on the DS's own pixels, so the sharper picture is
  shown without them.
- If a game slows down, pick a lower choice.

SELECT and R3 together (Space on a keyboard) swap the two screens: in `ONE SCREEN` you see the
touch screen alone, in `PICTURE IN PICTURE`, `LARGE + SMALL` and
`TOUCH IN WING` the touch screen becomes the large one, in `WINGS` it
floats in over the game, and in `TOUCH PIECES` it shows whole in the middle. `GUIDE / HOME` (Tab) opens the quick menu. To touch the touch
screen, click it with the mouse or tap it with your finger on a touch display,
wherever it shows; a drag works too. With a controller, push the right stick to
move the stylus pointer and press R3 to tap (see "Docked: playing on a TV or
monitor"), or hold SELECT, move the pointer with the D-pad and press A to tap. On a keyboard the DS's X and Y are S
and A. Escape pauses the game.

With `ASPECT` on `EXPAND` (the default here), a DS game with a companion
(Platinum, HeartGold, SoulSilver, Black, White and their sequels, and the
games built on them) shows the
world past the top screen's edges, so the whole window between the wings is game. The middle is
the game's own picture, untouched; the rest is the game's own 3D drawn again
around it. A battle's background reaches the edges too. LT and RT zoom out and
back in on the overworld, the same steps as a Game Boy Advance game, and the
view pulls back in for a battle, a menu and (with `AUTO ZOOM IN`) a text box.
With `ASPECT` on `ORIGINAL`, or in a DS game without a companion, LT and RT
make the game larger or smaller against the wings instead.

The DS companion fills the window and wears the same theme and `DARK MODE` as
the Game Boy Advance companion; `UI SIZE` sets how large its text is.

The DS companion has the same tabs as on a handheld: `PARTY` with each
member's summary, `BAG` with its pockets, `DEX` with each entry's page, `MAP`
with `PLACES`, `GUIDE`, and in a battle `BATTLE`, which shows the foe and how
well each of your moves does against it. L and R move between the tabs and the
gear at the end opens `SETTINGS`: your trainer facts, then the DS rows (`SCREEN`,
`DS LAYOUT` and the rest).

It reads Platinum (USA) in full. It goes by the game code inside the file
(`CPUE`, revision 0 or 1), so a trimmed or re-dumped copy works too, and so does
Renegade Platinum, with its own creatures' types, moves, Fairy type, type
chart and machines read from its cart. Renegade Platinum's `GUIDE` has two
pages, read from its cart: `HERE` lists the wild creatures where you stand by
time of day, and `NEXT BOSS` shows the next gym leader or League member with
the hack's own team. `HERE` also lists the items lying or hidden where you
stand, ticked once you have picked them up. HeartGold and SoulSilver (USA) are read in full
too, with the party's icons in the HUD and the wings. So are Black, White,
Black 2 and White 2 (USA / Europe), with their own Town Map, Pokédex pages and
guide; they go by the game code too, so another dump of the same cart works.
Origin HeartGold gets `PARTY`, `BAG`, `MAP` and `DEX` with its own creatures,
moves, items, types and pictures, read from its cart, and `BATTLE` from its
own battle engine: your creature and the foe, their moves and types, and a
trainer's team. Its `GUIDE` has two pages, read from its cart: `HERE` lists the
wild creatures where you stand by time of day, and `NEXT BOSS` shows the next
gym leader or League member with the hack's own team, the Kanto leaders first
since the hack sends you there first. `HERE` also lists the items lying or
hidden where you stand, ticked once you have picked them up.
HeartFelt Gold gets `PARTY`, `BAG`, `MAP`, `DEX` and `BATTLE`, with its own creatures,
moves, items, types and icons read from its cart. `DEX` lists the whole
National Dex in order, with each creature's picture, stats, size, entry text,
evolutions, level-up moves and the TMs and HMs it fits. Its `GUIDE` has two
pages, read from its cart: `HERE` lists the wild creatures where you stand by
time of day, and `NEXT BOSS` shows the next gym leader or League member with
the hack's own team. `BATTLE` shows your creature and the foe, their moves and types,
and a trainer's team. EXPAND and auto battles work as in HeartGold. The hack is
still being made, so a newer build may read wrongly until the companion catches up.
For other DS games you get the game alone, and `SETTINGS` tells you
which game and revision it found, and which ones the companion reads.

## Nintendo 3DS games

A build with 3DS games plays a few Nintendo 3DS games on Azahar, in the same
program and the same game list. The games play with both screens in the
layout you pick, with save states and fast forward. X, Y, Omega Ruby, Alpha
Sapphire, X Legacy and Y Legacy, and Rising Ruby and Sinking Sapphire have the companion's `PARTY` and `BAG` too
(see below). The other tabs, the HUD and the field camera come in the next
versions.

The games it plays are the US carts of Pokémon X and Y, Omega Ruby and Alpha
Sapphire (revision 2), Sun and Moon, Ultra Sun and Ultra Moon, X Legacy and
Y Legacy (1.0), Rising Ruby and Sinking Sapphire (2.1, built on Omega Ruby and
Alpha Sapphire 1.4), and Prismatic Moon (built on Ultra Moon 1.2). A US cart holds every language, and the game plays in the one
your save picked. The two Mystery Dungeon games, Gates to Infinity and Super
Mystery Dungeon (US carts), play too, without a companion.

What you need:

- Your own cart dumped as a `.3ds` or `.cci` file, **decrypted**. Ropeaway
  never comes with a game or a console's keys and doesn't use any, so an
  encrypted dump doesn't start: the game list says `Encrypted` beside it.
- The file unzipped, in `DATA\roms` or one of your game folders. A 3DS game is
  played where it is and never unpacked, so a zip of one isn't listed.
- A graphics card with OpenGL 4.3, which any PC from the last ten years has.
  Without it the game draws with the slower software renderer.

Click or tap the touch screen as you would with the stylus. The controls:

| 3DS | Controller | Keyboard |
| --- | --- | --- |
| Circle pad | Left stick | |
| D-pad | D-pad | Arrow keys |
| A, B, X, Y | Face buttons (`BUTTON LAYOUT` applies) | Z, X, S, A |
| L, R | LB, RB | Q, E |
| ZL, ZR | LT, RT | 1, 3 |
| START, SELECT | START, BACK | Enter, Backspace |

Escape or the Guide button closes the game and brings back the game list.
`C`, or the `COMPANION` hotkey (`SETTINGS` > `HOTKEYS`), opens the companion.
`F11` and Alt+Enter still switch to full screen.

### Where the screens go

The 3DS has its own eight layouts, kept in `DATA\n3ds-settings.ini`. Pick one
with `3DS LAYOUT` in the game list's `SETTINGS` (`3DS LAYOUT ON TV` while
docked), which shows each as a small picture of the window, or change it in the
game (below):

| Layout | What you see |
| --- | --- |
| `BOTH SCREENS` | Both screens as large as they fit, the touch screen under the top one, or beside it in a wide window. The first pick. |
| `ONE SCREEN` | The top screen alone. The touch screen comes in over it when you want it. |
| `PICTURE IN PICTURE` | The top screen, with the touch screen small in its corner. |
| `LARGE + SMALL` | The top screen large, the touch screen small beside it. |
| `STACKED` | The touch screen under the top one, as on the 3DS. |
| `SIDE BY SIDE` | The two screens next to each other, the same height. |
| `TOUCH IN WING` | The top screen in the middle, with a wing on each side. The touch screen sits in the right wing, level with the top screen's bottom; the left wing shows your party, and the right wing your trainer's facts above the touch screen. Tap or click the touch screen there and it grows over the game, as large as fits; tap anywhere outside it, or press B, and it goes back into its wing. Neither of those two taps reaches the game. With `TOUCH GROWS` set to `BESIDE THE GAME` the top screen gets a little smaller and the touch screen grows beside it instead. A window too narrow for the wings gets `PICTURE IN PICTURE`. |
| `WINGS` | `ONE SCREEN` in the middle, your party in the left wing and your trainer's facts in the right. The touch screen comes in over everything when you want it. A window with no room for wings gets `ONE SCREEN`. |

In `TOUCH IN WING` and `WINGS` the top screen stays centred: on a 1920 x 1080 or
1920 x 1200 screen both show it four times the 3DS's size (1600 x 960), and the
touch screen in `TOUCH IN WING`'s wing is 160 pixels across, ready to grow with a
tap. `WING ROOM` (`SETTINGS` > `SCREEN`) set to `BALANCED` or `WINGS FIRST`
gives `TOUCH IN WING` wider wings instead: the top screen three times the 3DS's
size and the touch screen 360 pixels across in its wing. `AUTO` takes the larger
top screen whenever it fills four fifths of the height. The party and
facts come from the companion, so they show in the games it reads (X, Y, Omega
Ruby, Alpha Sapphire, Sun, Moon, Ultra Sun, Ultra Moon and their hacks) and are
read again about once a second; in other games the wings stay empty.

To change it, tap R3 (V on a keyboard) for the next layout, or hold SELECT
(Backspace) and press RT or LT (Space or Tab) for the next or the one before.
The `DS LAYOUT` and `DS LAYOUT BACK` hotkeys do the same.

`SWAP SCREENS` (RT, Space, or SELECT + R3) trades the two screens' places: in
`ONE SCREEN` you then see the touch screen alone, in `PICTURE IN PICTURE`
and `LARGE + SMALL` the touch screen becomes the large one, in `TOUCH IN WING`
the touch screen moves to the middle and the top screen into the wing, and in
`WINGS` the touch screen comes in over the game. LT (Tab) brings the
touch screen in over the top one, and out again, in `ONE SCREEN` and
`PICTURE IN PICTURE`.

When `ZOOM IN` and `ZOOM OUT` sit on RT and LT (the first `HOTKEYS`), RT and LT
change the layout only with SELECT held. Set them to `USUAL USE` for the
swap and the touch screen above.

### The controller stylus

Push the right stick and a pointer appears on the touch screen. In a layout
that hides the touch screen, it comes in over the top one while the pointer
shows. Press R3 to touch where it points, and hold R3 to drag. The pointer
fades three seconds after you last move it, and R3 changes the layout again.

When `DOCKED` is on (`SETTINGS` > `SCREEN`), a 3DS game keeps a layout of its
own for the TV, `ONE SCREEN` at first, so the top screen fills the TV and the
touch screen comes in with the pointer.

### Save states and fast forward

A 3DS game has one state slot, in `DATA\states`. Use the `SAVE STATE` and
`LOAD STATE` hotkeys, or F5 and F7 on a keyboard. A state never touches the
game's own save. When the game is reading its files, the state waits a moment
and then saves.

L3 (the `FF TOGGLE` hotkey, K on a keyboard) turns fast forward on and off, at
your `FF SPEED`. `MUTE` silences the game.

### Looks

`SHADER`, `COLORS` and `PRESET` apply to 3DS games too. A game that keeps its
own look (`LOOK: THIS GAME`, set from a DS or GBA game with the same file name)
wears it.

A 3DS game keeps its save where the 3DS itself keeps it on its SD card, inside
`DATA\n3ds\sdmc\Nintendo 3DS\...\title\00040000\<game>\data\00000001\main`:

| Game | `<game>` |
| --- | --- |
| Pokémon X | `00055d00` |
| Pokémon Y | `00055e00` |
| Pokémon Omega Ruby | `0011c400` |
| Pokémon Alpha Sapphire | `0011c500` |
| Pokémon Sun | `00164800` |
| Pokémon Moon | `00175e00` |
| Pokémon Ultra Sun | `001b5000` |
| Pokémon Ultra Moon | `001b5100` |
| X Legacy | `0e4c3100` |
| Y Legacy | `0e4c3200` |
| Rising Ruby | `0ff5c400` |
| Sinking Sapphire | `0ff5c500` |
| Prismatic Moon | `0ff5b100` |
| Gates to Infinity | `000ba800` |
| Super Mystery Dungeon | `00174600` |

To bring a save from your console or another emulator, close the game and put
its `main` file there (make the folders if they aren't there yet). The format
file beside the folder is written for you on the next start, so the game never
mistakes your save for an empty one. Before every start the save is copied to
`DATA\n3ds\backups`, one folder per game; the newest 10 different copies are
kept.

### The companion in 3DS games

In X, Y, Omega Ruby, Alpha Sapphire, X Legacy, Y Legacy, Rising Ruby, Sinking
Sapphire, Sun, Moon, Ultra Sun, Ultra Moon and Prismatic Moon, press `C` or your `COMPANION` hotkey to open the companion over the game. The game waits while
it shows. It has two tabs for now:

- **`PARTY`**: your team with levels and HP. Press A on one for its summary:
  its types, what it's weak to and resists, its stats and its moves.
- **`BAG`**: everything in your bag, pocket by pocket. In Sun and Moon your
  crystals show with the key items.

In Ultra Sun and Ultra Moon the party has no pictures yet, and the settings
tab doesn't show where you are yet.

`L` and `R` switch tabs, and B, Escape or the Guide button closes it. The
names come from your own cart, in the language your save uses, so they read as
they do in your game. The settings tab shows your game, trainer name and where
you are.

The Mystery Dungeon games keep their saves in the same place, but under their
own file names, and Ropeaway doesn't know their format file. To bring one of
their saves over, copy the whole `00000001` folder together with the
`00000001.metadata` file beside it. A save without that file isn't started, so
it's never mistaken for an empty one.

The first start of a game takes a little longer, and the first minutes can
stutter now and then while its pictures are prepared for your graphics card.
That goes away as you play.

## When something goes wrong

Started from a command prompt, the program prints what it's doing there.
Opened with a double click, it writes the same to `DATA\pokedaisy.log`. Look
there first, and include it if you report a problem.
