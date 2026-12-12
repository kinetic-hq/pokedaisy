# Ropeaway

> [!IMPORTANT]
> **BASED ON POKEDAISY BY LIDOR ITZHARI - https://pokedaisy.com**
>
> Ropeaway started as a fork of [PokeDaisy](https://pokedaisy.com), made by Lidor Itzhari, and still carries a lot of
> his work: the companion engine, the game data and many of the features. It stays under the GNU GPL v3 with Lidor's
> copyright and credit notices kept as they are ([LICENSE](LICENSE), [NOTICE](NOTICE)). Ropeaway takes good ideas and
> code from many projects; [docs/CREDITS.md](docs/CREDITS.md) lists every one and says which part is whose.

**Ropeaway plays the Pokemon games you own, and keeps a live companion beside the game**: your party, your bag, the
battle you're in, the map, your Pokedex and a spoiler-free guide. It plays Game Boy, Game Boy Color, Game Boy Advance
and Nintendo DS games, Nintendo 3DS games on Windows, and RPG Maker fan games, originals and ROM hacks alike.

It is free, open source and made for handhelds first: Windows handhelds (OneXPlayer, ROG Ally, Legion Go, ...), Android
phones, tablets and handhelds, and any PC or TV with a controller.

<p>
  <img src="docs/images/desktop/game-list.png" alt="The game list: a grid of games with their system and whether each is an original or a ROM hack" width="49%">
  <img src="docs/images/desktop/companion-view.png" alt="COMPANION VIEW: six ways to place the companion around the game, each drawn as a small picture" width="49%">
  <img src="docs/images/desktop/ds-layout.png" alt="DS LAYOUT: six ways to place a DS game's two screens" width="49%">
  <img src="docs/images/desktop/settings.png" alt="SETTINGS, grouped like the Android app's" width="49%">
</p>

**Contents:** [Platforms](#platforms) · [Features](#features) · [Game support](#game-support) ·
[What Android needs](#what-android-needs) · [What Windows needs](#what-windows-and-linux-need) ·
[Install and update](#install-and-update) · [Credits](#credits-and-license) · [Building](#building) ·
[How Ropeaway differs from PokeDaisy](#how-ropeaway-differs-from-pokedaisy)

> [!NOTE]
> Ropeaway comes with no games and no console keys. You play your own dumps of carts you own, and your own copies of
> fan games. ropeaway.com is coming; until then this page is Ropeaway's home.

## Platforms

| | Windows | Linux | Android |
| --- | --- | --- | --- |
| **State** | Beta, the main platform | Built with every release, not tested yet | Beta, first release being prepared |
| **Game Boy / Color** | ✅ | ✅ | ✅ |
| **Game Boy Advance** | ✅ | ✅ | ✅ |
| **Nintendo DS** | ✅ (melonDS) | ✅ (melonDS) | ✅ (melonDS) |
| **Nintendo 3DS** | ✅ (Azahar, a few games) | Built in, untested | ❌ not yet |
| **RPG Maker fan games** | ✅ with the companion's wings | ❌ | Beta: they play, companion only on the Susanoo player |
| **Switch** | ❌ | ❌ | ❌ |
| **Release** | `ropeaway-v` pre-releases | Same zip set | `android-v` releases (first one coming), dev APKs now |

Windows and Android share one version number and are released together once both have what applies to them.

## Features

**The companion**, beside the game or over it, follows your game as you play:

- **PARTY** and **summaries**: levels, HP, types, stats, moves, what each one is weak to.
- **BAG**: every pocket, read live.
- **BATTLE**: your foe's team, move matchups, and on most games buttons that pick a move or a switch in one press.
- **MAP** with where you are, **DEX** with what you've seen and caught, and the **GUIDE**: wild creatures and items
  `HERE`, `WHERE IS` for any item, the `NEXT BOSS`'s team, without spoiling what's ahead (`SPOILERS`).
- ROM hacks read their own names, types and moves from the game itself where they changed them.

**Playing, on both:**

- Fast forward, rewind, save states, cheats (built in or imported), `INSTANT TEXT`, `WILD ENCOUNTERS` on or off,
  reusable TMs and other per-game tweaks where the game allows them.
- Shiny hunt counter, Nuzlocke tracking, the mission log, RetroAchievements, and playing without spoilers.
- On one screen, the companion sits beside the game or slides over it, and DS games pick how their two screens share it.

**On Windows:**

- Made for handhelds and TVs: a controller runs everything, `DOCKED` mode for a TV, a right stick stylus for DS and 3DS.
  `COMPANION VIEW` puts the companion in wings, a side panel, a window or a drawer; `DS LAYOUT` and `3DS LAYOUT` place
  both screens (stacked, side by side, picture in picture, the touch screen in a wing, ...).
- Saves: a backup before anything writes a save, `SAVE SLOTS` (three saves a game), `EDIT SAVE`, ten state slots,
  instant resume, `SWITCH GAME` and a `WHERE WAS I` recap.
- Looks: `APP THEME` (Ropeaway's own `STICKER`, `HANDHELD` and `NIGHT TRAIL`, plus classic ones), box art grid,
  `MY LOOK` (your own pictures, themes and fonts), RetroArch shader presets, `SHARP` / `xBRZ`, `OLED` colours.
- Every screen shape: checked at 16:9 and 16:10 (Steam Deck too), up to 4K.
- Launchers: Steam shortcuts and art, Playnite, LaunchBox; Discord status; Hall of Fame, journey and weekly challenges.
- PC fan games (Reborn, Tectonic, Insurgence, ...) full screen with the wings, zoom, fast forward and controller
  support for games that only read the keyboard.

**On Android:**

- Dual screen handhelds (AYN Thor, Retroid Pocket Duo) and one screen phones, tablets and foldables.
- Touch controls that hide when a controller is connected.
- `FAN GAMES` (beta): RPG Maker fan games on mkxp-z or Susanoo inside the app.

The manual explains every feature: [Windows](docs/manual/windows.md), [Linux](docs/manual/linux.md) and the
[Android app](docs/manual/welcome.md). [android-parity.md](docs/manual/android-parity.md) compares the two.

## Game support

Each game gets a tag for how much of the companion follows it. The same tags show in the game list.

| Tag | Means |
| --- | --- |
| ✅ `FULL` | Every companion tab follows the game: PARTY, BAG, DEX, MAP, GUIDE and, in a battle, BATTLE. |
| ◐ `PARTLY` | The game runs and the companion follows it, but a tab is missing or thinner. The row says what. |
| ▶ `PLAY ONLY` | The game runs, but the companion doesn't follow it yet. |
| ❌ | It doesn't run on that platform. |

Any other Game Boy, Game Boy Color, Game Boy Advance or DS game still plays, as `PLAY ONLY`. `PARTLY` and `PLAY ONLY`
are steps on the way to `FULL`, not where a game stops.

**How sure each row is.** The Windows / Linux tag comes from what the code reads for that exact version. The last column
says how far it was checked: **Real save** means against a save from a real playthrough, **Run on copy** means the
game was started and read on a copy, and **Not yet** means it hasn't been run on the desktop yet, so treat its tag as
expected, not proven. The Android column comes from [PokeDaisy's own table](https://gitlab.com/pokedaisy/pokedaisy#supported-games)
for its app: Ropeaway's Android app is built from the same companion and game data, but most games haven't been
checked on it yet.

Support is for the exact version listed (a ROM hack's build is told apart by its SHA-1).
[desktop-game-support.md](docs/manual/desktop-game-support.md) goes through every tab, game by game, and
[supported-games.md](docs/manual/supported-games.md) explains how a ROM is recognised.

### At a glance

| Kind of game | Windows / Linux | Android |
| --- | --- | --- |
| Main series, Game Boy and Color (Red to Crystal) | ✅ Red, Blue, Yellow, Crystal; ◐ Gold, Silver and the French, Italian, Spanish carts | ✅ / ◐ English and German carts; ▶ the rest |
| Main series, Game Boy Advance (Ruby to Emerald) | ✅ English carts; ◐ other languages (no GUIDE on Japanese carts) | ✅ |
| Main series, DS (Platinum, HeartGold, SoulSilver, Black, White, Black 2, White 2) | ✅ every language (Japanese and Korean names blank) | ✅ / ◐ |
| Diamond and Pearl (DS) | ◐ party, bag, trainer, place | ▶ |
| Main series, 3DS (X to Ultra Moon) | ◐ party and bag (Linux untested) | ❌ |
| Mystery Dungeon | ✅ Red Rescue Team, Explorers; ▶ the two 3DS games | ✅ Red Rescue Team; ▶ Explorers |
| GBA ROM hacks (80 builds) | 31 ✅, 49 ◐ | 43 ✅ / ◐ (PokeDaisy's list); ▶ the 37 Ropeaway added |
| DS ROM hacks (8) | 5 ✅, 3 ◐ | ◐ Renegade Platinum, Origin HeartGold; ▶ the rest |
| RPG Maker fan games | ◐ 17 tested games; ▶ Phoenix Rising | Beta: they play, not checked game by game |
| Switch | ❌ | ❌ |

### Main series games

#### Game Boy and Game Boy Color

| Game | Version | Windows / Linux | Android | Checked on desktop |
| --- | --- | --- | :-: | --- |
| Red / Blue | USA/Europe | ✅ FULL | ✅ | Not yet |
| Yellow | USA/Europe | ✅ FULL | ✅ | Not yet |
| Yellow | DE / FR / IT / ES | ✅ FULL | ✅ | Not yet |
| Red / Blue | DE / FR / IT / ES | ◐ PARTLY: no DEX pages | ▶ play only | Not yet |
| Gold / Silver | USA/Europe | ◐ PARTLY: no GUIDE | ◐ | Not yet |
| Gold / Silver | DE (Goldene / Silberne Edition) | ◐ PARTLY: no GUIDE | ◐ | Not yet |
| Crystal | USA, USA/Europe rev 1, AU | ✅ FULL | ✅ | Not yet |
| Crystal | DE (Kristall) | ✅ FULL | ✅ | Not yet |
| Gold / Silver | FR / IT / ES | ◐ PARTLY: no GUIDE, no DEX pages | ▶ play only | Not yet |
| Crystal | FR / IT / ES | ◐ PARTLY: no DEX pages | ▶ play only | Not yet |

#### Game Boy Advance

| Game | Version | Windows / Linux | Android | Checked on desktop |
| --- | --- | --- | :-: | --- |
| FireRed | USA/Europe, rev 0 and 1 | ✅ FULL | ✅ | Real save |
| FireRed | ES / DE / FR / IT / JP | ◐ PARTLY: no GUIDE on the Japanese cart; no foe team in the DE / FR / IT / JP carts | ✅ | Not yet |
| LeafGreen | USA/Europe, rev 0 and 1 | ✅ FULL | ✅ | Not yet |
| LeafGreen | ES / DE / FR / IT / JP | ◐ PARTLY: no GUIDE on the Japanese cart; no foe team in the DE / FR / IT / JP carts | ✅ | Not yet |
| Emerald | USA/Europe | ✅ FULL | ✅ | Real save |
| Emerald | ES / DE / FR / IT / JP | ◐ PARTLY: no GUIDE on the Japanese cart | ✅ | Not yet |
| FireRed / Emerald, randomized | UPR ZX 4.6.1, USA/Europe | ✅ FULL | ✅ | Not yet |
| Ruby | USA, rev 0, 1 and 2 | ✅ FULL | ✅ | Not yet |
| Ruby | ES/DE/FR/IT/JP, rev 0-1 | ◐ PARTLY: no GUIDE on the Japanese cart | ✅ | Not yet |
| Sapphire | USA, rev 0, 1 and 2 | ✅ FULL | ✅ | Not yet |
| Sapphire | ES/DE/FR/IT/JP, rev 0-1 | ◐ PARTLY: no GUIDE on the Japanese cart | ✅ | Not yet |
| Emerald, MWisBest's RTC + RNG fix | 1.0 | ✅ FULL (read as Emerald) | ▶ play only | Not yet |
| Mystery Dungeon: Red Rescue Team | USA, Europe | ✅ FULL: its own TEAM, DUNGEON, ITEMS and JOBS tabs | ✅ | Not yet |

#### Nintendo DS

| Game | Version | Windows / Linux | Android | Checked on desktop |
| --- | --- | --- | :-: | --- |
| Platinum | USA rev 0 / 1, Europe rev 10, FR/DE/ES rev 0 | ✅ FULL (every language) | ✅ | Real save |
| HeartGold | USA, EU, every language | ✅ FULL (every language; JP / KR names blank) | ◐ | Not yet |
| SoulSilver | USA, EU, every language | ✅ FULL (every language; JP / KR names blank) | ◐ | Real save |
| Black | USA/Europe, every language | ✅ FULL (every language; JP / KR names blank) | ✅ | Real save |
| White | USA/Europe, every language | ✅ FULL (every language; JP / KR names blank) | ✅ | Not yet |
| Black 2 | USA/Europe, every language | ✅ FULL (every language; JP / KR names blank) | ✅ | Not yet |
| White 2 | USA/Europe, every language | ✅ FULL (every language; JP / KR names blank) | ✅ | Real save |
| Diamond / Pearl | USA rev 5 | ◐ PARTLY: party, bag, trainer, place; no DEX, MAP or GUIDE | ▶ play only | Not yet |
| Mystery Dungeon: Explorers of Sky / Time / Darkness | Sky USA; Time / Darkness USA and Europe | ◐ PARTLY: team, dungeon map, items and jobs (Sky); no faces | ▶ play only | Not yet |

#### Nintendo 3DS (Windows and Linux)

3DS games play on Azahar inside Ropeaway, from your own **decrypted** `.3ds` / `.cci` dump of a US cart (a US cart holds
every language). They have the companion's PARTY (with summaries) and BAG so far; DEX, MAP, GUIDE, BATTLE and the HUD
come later. The Linux zip has 3DS games too, untested. Android doesn't play them yet.

| Game | Version | Windows | Linux | Android | Checked on desktop |
| --- | --- | --- | --- | :-: | --- |
| X / Y | USA | ◐ PARTLY: PARTY, BAG | Untested | ❌ | Not yet |
| Omega Ruby / Alpha Sapphire | USA rev 2 | ◐ PARTLY: PARTY, BAG | Untested | ❌ | Not yet |
| Sun / Moon | USA | ◐ PARTLY: PARTY, BAG | Untested | ❌ | Not yet |
| Ultra Sun / Ultra Moon | USA | ◐ PARTLY: PARTY (no pictures yet), BAG | Untested | ❌ | Real save (Ultra Moon); Ultra Sun not yet |
| Mystery Dungeon: Gates to Infinity | USA | ▶ PLAY ONLY | Untested | ❌ | Not yet |
| Mystery Dungeon: Super Mystery Dungeon | USA | ▶ PLAY ONLY | Untested | ❌ | Not yet |

### ROM hacks

#### Game Boy and Game Boy Color hacks

| Game | Version | Windows / Linux | Android | Checked on desktop |
| --- | --- | --- | :-: | --- |
| PureRed / PureBlue | 2.7.6 | ◐ PARTLY: no GUIDE | ◐ | Not yet |
| Yellow Legacy | 1.0.10 | ✅ FULL | ✅ | Not yet |
| Red / Yellow Gen II Graphics | Red 2.0, Yellow 1.1 | ◐ PARTLY: no DEX pages, standard look | ▶ play only | Not yet |
| Brown | 6.1.2, 6.0.1 | ◐ PARTLY: no DEX, no GUIDE, no place names | ▶ play only | Not yet |
| Green, translated | LandaR 1.0 | ◐ PARTLY: no battle buttons, no GUIDE, no place names | ▶ play only | Not yet |
| Crystal Legacy | 1.3.1 | ✅ FULL | ✅ | Not yet |
| Crystal Clear | 2.5.11, 2.6.0 (4 builds) | ◐ PARTLY: no GUIDE | ◐ | Not yet |
| Prism | 0.95 build 254 | ◐ PARTLY: no GUIDE | ◐ | Not yet |
| Polished Crystal | 3.2.0-3.2.3 (16 builds) | ✅ FULL | ✅ | Not yet |

#### Game Boy Advance hacks

The 37 rows marked ▶ on Android were added in Ropeaway and aren't in the Android app's game data yet.

<details>
<summary>All 80 GBA ROM hack builds</summary>

| Game | Version | Windows / Linux | Android | Checked on desktop |
| --- | --- | --- | :-: | --- |
| Unbound | 2.1.1.1 | ✅ FULL | ✅ | Run on copy |
| Unbound | 2.1.1.1 French | ✅ FULL | ✅ | Not yet |
| Unbound | 2.1.1.1 Italian (patch v7) | ✅ FULL | ✅ | Not yet |
| Unbound | 2.1.1.1 Spanish (v1.25, No ZA) | ✅ FULL | ✅ | Not yet |
| Radical Red | 4.1 | ✅ FULL | ✅ | Not yet |
| Gaia | 3.2 | ✅ FULL | ✅ | Real save |
| Odyssey | 4.1.1 | ✅ FULL | ✅ | Real save |
| Heart and Soul | 2.0.6 | ✅ FULL | ✅ | Run on copy |
| Amethyst | 1.3.0, 1.4.1, 1.4.3 | ✅ FULL | ✅ | Run on copy |
| Celia's Stupid Romhack | 1.1.4 | ✅ FULL | ✅ | Not yet |
| Orange Islands | Beta 5.7, an older beta | ✅ FULL | ✅ | Run on copy |
| Ultra Violet | 1.22 | ✅ FULL | ✅ | Not yet |
| FireRed Rocket Edition | the one release | ✅ FULL | ✅ | Run on copy |
| Ash Gray | 4.5.3, Fork Bug Fix 1.0 | ✅ FULL | ✅ | Real save |
| Ghost Grey | 1.0.1, 1.0.2, 1.0.4 | ✅ FULL | ✅ | Not yet |
| Let's Go | English (4 builds) | ✅ FULL | ✅ | Run on copy (Pikachu) |
| Sword and Shield Ultimate Plus | 1.2.1.2 + its 3 patches | ✅ FULL | ✅ | Not yet |
| GS Chronicles | 2.7.6 | ✅ FULL | ✅ | Not yet |
| Recharged Yellow | 1.8.0, 1.9.0, 1.9.4, 1.9.7 | ✅ FULL | ✅ | Not yet |
| Emerald Legacy | 1.1.4 | ✅ FULL | ✅ | Not yet |
| Lazarus | 2.0 | ◐ PARTLY: GUIDE has NEXT BOSS and wild creatures only | ✅ | Run on copy |
| Emerald Seaglass | 3.0 | ◐ PARTLY: GUIDE has NEXT BOSS and wild creatures only | ✅ | Run on copy |
| Too Many Types 2 | 1.5.2 | ◐ PARTLY: GUIDE has NEXT BOSS and wild creatures only | ✅ | Run on copy |
| Glazed | 9.2.0 | ◐ PARTLY: GUIDE has NEXT BOSS and wild creatures only | ✅ | Real save |
| Emerald Imperium | 1.3.1 | ◐ PARTLY: GUIDE has NEXT BOSS and wild creatures only | ✅ | Run on copy |
| Quetzal | English Alpha 9 v0 | ◐ PARTLY: GUIDE has NEXT BOSS and wild creatures only | ✅ | Not yet |
| Quetzal | Spanish Alpha 9 v0 | ◐ PARTLY: GUIDE has NEXT BOSS and wild creatures only | ✅ | Not yet |
| Quetzal | Alpha 9 v1 (EN / ES) | ◐ PARTLY: GUIDE has NEXT BOSS and wild creatures only | ✅ | Not yet |
| Quetzal | Alpha 0.8.4 (EN / ES) | ◐ PARTLY: GUIDE has NEXT BOSS and wild creatures only | ✅ | Not yet |
| Moemon Quetzal | Alpha 0.8.4 Hotfix (EN/ES) | ◐ PARTLY: GUIDE has NEXT BOSS and wild creatures only | ✅ | Not yet |
| Super Mariomon | 1.2.1-1.3, 1.5.1, 1.5.2 | ◐ PARTLY: GUIDE has NEXT BOSS and wild creatures only | ✅ | Not yet |
| Recharged Emerald | 2.2.5, 2.2.8, Rebalanced | ◐ PARTLY: GUIDE has NEXT BOSS and wild creatures only | ✅ | Not yet |
| Modern Emerald | 3.6 | ◐ PARTLY: GUIDE's HERE shows the original wild encounters, not the modern ones | ✅ | Run on copy |
| Elite Redux | 2.65.3b, 2.65.4.1b | ◐ PARTLY: GUIDE has wild creatures only | ✅ | Not yet |
| Team Rocket Dragonsden | 1.5 | ◐ PARTLY: no DEX | ◐ | Not yet |
| Team Rocket Dragonsden | 2026 3.0.9 (Spanish) | ◐ PARTLY: GUIDE has wild creatures only | ✅ | Not yet |
| Wishes of Tomorrow | 1.2.6 | ◐ PARTLY: GUIDE has wild creatures only | ✅ | Real save |
| Petalburg Dynasty | 1.12.2 | ◐ PARTLY: GUIDE has wild creatures only | ✅ | Run on copy |
| Dreamstone Mysteries | the one release | ◐ PARTLY: GUIDE has NEXT BOSS and wild creatures only | ✅ | Run on copy |
| Monomyth | 1.0, 1.1, 1.2 | ◐ PARTLY: GUIDE has NEXT BOSS and wild creatures only | ✅ | Run on copy (1.2: not yet) |
| Emerald Rogue | 2.2.1-EX | ◐ PARTLY: no GUIDE (none on Android either) | ◐ | Run on copy |
| SoulGold | 1.1.4, 1.2 (3), 1.2.1 (2) | ◐ PARTLY: GUIDE has NEXT BOSS and wild creatures only | ✅ | Run on copy (1.2.1) |
| R.O.W.E. | 2.1.9.1 Experimental | ◐ PARTLY: GUIDE has wild creatures only | ◐ | Run on copy |
| Generation 3 Evolved | 1.0.17, 1.0.22, 1.0.26, 1.1.3 | ◐ PARTLY: party, bag, battle; 1.1.3 also DEX, GUIDE (no NEXT BOSS) and one-press picks | ▶ play only | Not yet |
| Heart and Soul Legends | M9.16 | ◐ PARTLY: party, bag, map, no DEX or GUIDE | ▶ play only | Not yet |
| Ceruleum | 1.1.1 (2 builds) | ◐ PARTLY: party, bag, battle, DEX and GUIDE (HERE, WHERE IS, NEXT BOSS) on the more common build | ▶ play only | Not yet |
| RecordKeepers | 1.2.1 | ◐ PARTLY: party, bag, no DEX or GUIDE | ▶ play only | Not yet |
| Oops All Eevees! | 1.3.2 | ◐ PARTLY: party, bag, battle, no DEX or GUIDE | ▶ play only | Not yet |
| Aesthetic Red | 1.1 Final | ◐ PARTLY: party, bag, battle, place names, DEX, GUIDE | ▶ play only | Not yet |
| Amethyst | 1.4.3 (its current download) | ✅ FULL | ▶ play only | Not yet |
| Heart and Soul | German patch | ◐ PARTLY: party, bag, battle, names from the cart, no DEX or GUIDE | ▶ play only | Not yet |
| Quetzal | Alpha 9 v1 (DE v0.17) | ◐ PARTLY: GUIDE has NEXT BOSS and wild creatures only (English names) | ▶ play only | Not yet |
| SoulGold | 1.2 German Alpha 1 | ◐ PARTLY: GUIDE has NEXT BOSS and wild creatures only (English names) | ▶ play only | Not yet |
| Team Rocket Dragonsden | 2026 3.1 (Spanish) | ◐ PARTLY: GUIDE has wild creatures only | ▶ play only | Not yet |
| Petalburg Dynasty | 1.11.1 | ◐ PARTLY: party, bag, battle, names from the cart, no DEX or GUIDE | ▶ play only | Not yet |
| Crestfall | 2.0.0, 2.1.0 | ◐ PARTLY: party, bag, battle, names from the cart; 2.1.0 also DEX and GUIDE (no PC boxes yet) | ▶ play only | Not yet |
| Super Emerald | expansion 1.18 build | ◐ PARTLY: party, bag, battle, dex, guide (HERE, WHERE IS, NEXT BOSS), names from the cart | ▶ play only | Not yet |
| Spirits of the Storm | expansion 1.13.1 build | ◐ PARTLY: party, bag, battle, dex, guide (HERE, WHERE IS), names from the cart, no NEXT BOSS | ▶ play only | Not yet |
| Liquid Crystal | the build in circulation | ✅ FULL: party, bag, battle, map, DEX, GUIDE, place names | ▶ play only | Not yet |
| Saiph | the build in circulation | ✅ FULL: party, bag, DEX, GUIDE (gyms only), battle, names, place names | ▶ play only | Not yet |
| Saiph 2 | the build in circulation | ◐ PARTLY: party, bag, DEX, GUIDE (HERE, WHERE IS; no NEXT BOSS), battle, names, place names | ▶ play only | Not yet |
| Sors | the build in circulation | ◐ PARTLY: party, bag, DEX, GUIDE (HERE, WHERE IS; no NEXT BOSS), battle, names, place names | ▶ play only | Not yet |
| Adventure Red Chapter | the build in circulation | ✅ FULL: party, bag, DEX, GUIDE, battle, names, place names | ▶ play only | Not yet |
| Team Rocket: Jessie & James | the build in circulation | ✅ FULL: party, bag, DEX, GUIDE, battle, names, place names | ▶ play only | Not yet |
| RiverTeal | the build in circulation | ◐ PARTLY: party, bag, battle, dex, guide (HERE, WHERE IS), card, place names, no NEXT BOSS (its badges aren't won in battle) | ▶ play only | Not yet |
| Emerald Extended Cut | the build in circulation | ✅ FULL: party, bag, DEX, GUIDE, battle, names, place names | ▶ play only | Not yet |
| Tourmaline | the build in circulation | ✅ FULL: party, bag, DEX, GUIDE, battle with one-press picks, names, place names, PC boxes | ▶ play only | Not yet |
| Mu Magma | the build in circulation | ✅ FULL: party, bag, DEX, GUIDE, battle with one-press picks, names, place names, PC boxes | ▶ play only | Not yet |
| Ruby Destiny | the build in circulation | ◐ PARTLY: party, bag, battle, dex, Ruby's names, GUIDE (HERE, WHERE IS; no NEXT BOSS) | ▶ play only | Not yet |
| Light Platinum | the build in circulation | ◐ PARTLY: party, bag, battle, its own names, GUIDE (HERE, WHERE IS, NEXT BOSS), no DEX | ▶ play only | Not yet |
| Dreams | 1.5.3 | ✅ FULL: party, bag, DEX, GUIDE, battle, names, place names | ▶ play only | Not yet |
| Crown | Beta 1 v9 | ✅ FULL: party, bag, DEX, GUIDE, battle, place names | ▶ play only | Not yet |
| Investigations: Turnabout at Sea | the build in circulation | ◐ PARTLY: party, bag (with its EVIDENCE), battle, names, place names, DEX, GUIDE (HERE, WHERE IS, NEXT BOSS) | ▶ play only | Not yet |
| Emerald Wally Version | the build in circulation | ◐ PARTLY: Emerald's tabs, no GUIDE (its trainers are its own) | ▶ play only | Not yet |
| Mercury | DE Beta 28 | ◐ PARTLY: party, bag, battle, names from the cart, no DEX or GUIDE | ▶ play only | Not yet |
| Clover | 1.3.3 | ◐ PARTLY: party, bag, battle, DEX, place names, no GUIDE | ▶ play only | Not yet |
| Elysium | 2.5.0 Part A, Part B | ◐ PARTLY: party, bag, battle, place names; DEX and GUIDE (HERE, WHERE IS, NEXT BOSS) on Part A only | ▶ play only | Not yet |
| Crystal Advance Redux | 22-11-25, 6-12-26 | ✅ FULL on 6-12-26: party, bag, DEX, GUIDE, battle, place names (22-11-25: no DEX or GUIDE) | ▶ play only | Not yet |
| Rhythm | 1.4.0, 1.6.0, 1.7.0 | ◐ PARTLY: party, bag, battle, place names; 1.7.0 also DEX and GUIDE (✅ FULL) | ▶ play only | Not yet |
| Epsilon Emerald | 1.0.0, 1.0.3 | ◐ PARTLY: party, bag, battle, place names, no DEX, GUIDE or party icons | ▶ play only | Not yet |

</details>

#### DS hacks

| Game | Version | Windows / Linux | Android | Checked on desktop |
| --- | --- | --- | :-: | --- |
| Sacred Gold / Storm Silver | 1.05 (+ Sacred Gold Classic) | ✅ FULL: names, types, moves and GUIDE from the cart | ▶ play only | Not yet |
| Blaze Black / Volt White | Drayano's releases (IRBO / IRAO rev 0) | ◐ PARTLY: types and moves from the cart; no GUIDE | ▶ play only | Run on copy |
| Blaze Black 2 / Volt White 2 Redux | 1.4.1 (+ Classic, EVless) | ✅ FULL: names, types, moves, Fairy's chart and GUIDE from the cart | ▶ play only | Not yet |
| Moon Black 2 | the build in circulation | ✅ FULL: names, types, moves, evolutions and GUIDE from the cart | ▶ play only | Not yet |
| Boundless Black 2 | 1.0, 1.0.8 | ◐ PARTLY: party and bag with its own names, types and places; no DEX, MAP or GUIDE | ▶ play only | Not yet |
| Origin HeartGold | 4.0.3 English 1.0.0 | ✅ FULL: GUIDE from the cart | ◐ | Run on copy |
| HeartFelt Gold | hg-engine release | ◐ PARTLY: GUIDE has HERE, NEXT BOSS and EVOLUTIONS | ▶ play only | Run on copy |
| Renegade Platinum | 1.2.0, 1.3.0 (+ Classic) | ✅ FULL: GUIDE from the cart | ◐ | Run on copy |

#### 3DS hacks (Windows and Linux)

| Game | Version | Windows | Android | Checked on desktop |
| --- | --- | --- | :-: | --- |
| X / Y Legacy | 1.0 (patched from your own X or Y) | ◐ PARTLY: PARTY, BAG | ❌ | Not yet |
| Rising Ruby / Sinking Sapphire | 2.1 (on Omega Ruby / Alpha Sapphire 1.4) | ◐ PARTLY: PARTY, BAG | ❌ | Not yet |
| Prismatic Moon | on Ultra Moon 1.2 | ◐ PARTLY: PARTY, BAG | ❌ | Not yet |

### RPG Maker fan games

PC fan games made with RPG Maker XP, VX or VX Ace (most on Pokemon Essentials) play from their own folders.

- **On Windows** they play full screen with the wings beside them (party, where you are, the battle), and `BAG`, `DEX`
  and `GUIDE` in the game menu. They have no `MAP` (their maps are the game's own pictures), so the best tag is
  `PARTLY`. See [PC fan games](docs/manual/pc-fan-games.md).
- **On Android (beta)** they play inside the app on mkxp-z, or on Susanoo (picked per game with a long press), which
  adds a side panel with party, bag, dex and money for Essentials games. They play from your own folder, and on mkxp-z a
  game saves in its own folder beside `Game.ini`, so a folder synced with your PC shares the save (Susanoo keeps its
  saves inside the app for now). Older games made for the original RPG Maker XP player may not start. None of the games below has been checked on
  Android yet.

| Game | Built on | Windows | Android | Checked on Windows |
| --- | --- | --- | --- | --- |
| Reborn | Essentials (Reborn's own) | ◐ PARTLY: party, place, battle with the foe's card | Beta, untested | Run on copy |
| Rejuvenation | Essentials (Reborn's own) | ◐ PARTLY: party, place | Beta, untested | Run on copy |
| Desolation | Essentials (Reborn's own) | ◐ PARTLY: party, place | Beta, untested | Run on copy |
| Tectonic | Essentials v19.1 | ◐ PARTLY: party, place, dex counts | Beta, untested | Run on copy |
| Fire Ash | Essentials v19.1 | ◐ PARTLY: party, place, battle, zoom | Beta, untested | Run on copy |
| Eon Guardians | Essentials v21.1 | ◐ PARTLY: party, place, battle | Beta, untested | Run on copy |
| Indigo | Essentials v21.1 | ◐ PARTLY: party, place; starts in English | Beta, untested | Run on copy |
| Itinerant | Essentials v20.1 | ◐ PARTLY: party, place | Beta, untested | Run on copy |
| Floral Tempest | Essentials v20.1 | ◐ PARTLY: party, place | Beta, untested | Run on copy |
| Awakening | Essentials v17.2 | ◐ PARTLY: party, place; controller works | Beta, untested | Run on copy |
| Empire | Essentials v17.2 | ◐ PARTLY: party, place | Beta, untested | Run on copy |
| Bushido | Essentials v18.1 | ◐ PARTLY: party, place | Beta, untested | Run on copy |
| Insurgence | Original RPG Maker XP player (runs on a newer one) | ◐ PARTLY: party, place, zoom, `WIDE VIEW` | Untested, may not start | Run on copy |
| Opalo | Essentials v15/16 | ◐ PARTLY: party, place; starts in English | Untested, may not start | Run on copy |
| Realidea | Essentials v15/16 | ◐ PARTLY: party, place; starts in English | Untested, may not start | Run on copy |
| Africanvs | Essentials v15/16 | ◐ PARTLY: party, place; starts in English | Untested, may not start | Run on copy |
| Reminiscencia | Essentials v15/16 | ◐ PARTLY: party, place; starts in English | Untested, may not start | Run on copy |
| Phoenix Rising | Its own player | ▶ PLAY ONLY: zoom, xBRZ, clock and play time beside it | ❌ (not RPG Maker) | Run on copy |

Another RPG Maker game with a `Game.ini` plays as well, untested. No companion data from a real playthrough of a fan
game exists yet, so treat the wings' tags as expected, not proven.

### What doesn't work yet

- **Switch games** don't play anywhere.
- **3DS games** don't play on Android, haven't been tried on Linux, and need a decrypted dump on Windows (an encrypted one says `Encrypted`
  in the game list). Their DEX, MAP, GUIDE and BATTLE tabs aren't there yet.
- **Japanese and Korean DS carts** play, but names you gave (yours and your creatures') show blank in the companion.
- **GUIDE** is thin (wild creatures and the next boss only) on many GBA hacks; their rows say so.
- **The Android app** doesn't have the 37 GBA hacks, the DS hacks and the language carts Ropeaway added on the desktop
  yet; they play there without the companion.

## What Android needs

Ropeaway's Android app needs **Android 8.0 or newer on a 64-bit (arm64) device**. A 32-bit Android can't install it.

What's enough depends on the kind of game. These are rough guides from what each emulator needs, not measured on
Ropeaway yet: the only devices it has been tried on so far are a Pixel 10 Pro XL and a Legion Y700 (3rd gen), and
upstream PokeDaisy was built on the AYN Thor and Retroid Pocket Duo.

| Kind of game | Runs on | Comfortable on | Notes |
| --- | --- | --- | --- |
| Game Boy, Game Boy Color, GBA (mGBA) | Almost any arm64 phone | Any phone from the last five years | With under 3 GB of memory, or no CPU core faster than 2.3 GHz, the app turns on `LIGHT COMPANION` by itself to stay smooth. |
| Nintendo DS (melonDS) | A mid-range chip with fast big cores (Snapdragon 845 class and up) | Snapdragon 865 / 8 Gen 1 class and up, or a Dimensity 1200 class | DS is the heaviest thing the app runs. Higher `DS RESOLUTION` and fast forward need more. Handhelds with only little cores (RK3568 class) struggle. |
| RPG Maker fan games (mkxp-z / Susanoo) | A recent mid-range phone with 4 GB of memory | Snapdragon 8 Gen 1 class and up, 6 GB or more | The game's Ruby scripts run on one core, so one fast core matters most. Big Essentials games (Reborn, Rejuvenation) are the heaviest. Beta. |
| Nintendo 3DS | ❌ not on Android yet | | Windows only for now. |

`FPS / CPU` (Settings, `SCREEN`) shows whether a game keeps up on your device. A device whose GPU is weak for its class
(the Pixel 10's is, for emulation) may need a lower `DS RESOLUTION`.

## What Windows and Linux need

- **Windows 10 or 11, 64-bit** (x86_64). Linux: a 64-bit x86 distribution with SDL2 (the Linux zip isn't tested yet).
- **GB, GBC, GBA and DS games**: any PC or Windows handheld from the last ten years. Shader presets need OpenGL 3.3.
- **3DS games**: a graphics card with OpenGL 4.3 (any PC from the last ten years) and a decent CPU; the first minutes of
  a game can stutter while its pictures are prepared for your graphics card.
- **PC fan games**: Windows only, from the game's own folder.

## Install and update

### Windows

1. Download `Ropeaway-<version>-windows-x86_64.zip` from the newest `ropeaway-v` release on the
   [Releases](https://github.com/Ropeaway/ropeaway/releases) page. `SHA256SUMS.txt` has the checksums.
2. Unzip it somewhere you can write to (Documents, not `Program Files`). Keep `Ropeaway.exe` and `SDL2.dll` together.
3. Put your `.gb`, `.gbc`, `.gba`, `.nds` and `.3ds` files in `DATA\roms`, or add your own folders with `GAME FOLDERS`
   (a folder of RPG Maker fan games works too). Open `Ropeaway.exe`; the first start walks you through a few choices.

Updates come by themselves: each start looks for a newer release and offers `UPDATE NOW`, `LATER` or `SKIP THIS
VERSION`. An update replaces only the program, never your `DATA` folder (settings, saves, states). Turn the check off
with `SETTINGS` > `CHECK FOR UPDATES`. Desktop builds are a beta, so every release is marked pre-release.

When something goes wrong, `DATA\pokedaisy.log` is the file to attach to a report. The full guide is
[docs/manual/windows.md](docs/manual/windows.md).

### Linux

The same release has `Ropeaway-<version>-linux-x86_64.zip`. It is built with every release but hasn't been tested on
a real machine yet. See [docs/manual/linux.md](docs/manual/linux.md).

### Android

1. On the device, open the [Releases](https://github.com/Ropeaway/ropeaway/releases) page and download
   `Ropeaway-<version>.apk` from the newest `android-v` release. Until the first one is out, test builds are on the
   `android-dev-` pre-releases (`Ropeaway-Dev-*.apk`, which installs beside the regular app).
2. Open the file and allow installs from your browser or file manager if Android asks.
3. Open Ropeaway and point it at your ROMs folder. RPG Maker fan games go in `TOOLS` > `FAN GAMES`.

Ropeaway installs beside PokeDaisy rather than over it (its app id is `com.ropeaway.app`). The app checks the
`android-v` releases for updates itself. The full guide is [docs/manual/install.md](docs/manual/install.md).

## OLED handhelds (OneXPlayer 3, Legion Go 2)

An OLED screen doesn't light black pixels at all, so Ropeaway can keep everything around the game dark:

- `SETTINGS` > `SCREEN` > `DISPLAY OPTIONS` > `COLORS` > `OLED`: a little less glare, and the panels round the game go
  true black. With `OLED` (and in every DS game) `BACKGROUND` starts on `BLACK`.
- The companion's wings become near black cards with a faint edge; `DIM COMPANION` darkens them further.
- Against burn in, wings that haven't changed for a minute dim, and they move by a pixel every few minutes.
- `BRIGHTNESS` (80% to 150%) brightens the game itself if the darker look is too dim in daylight.

## Credits and license

Ropeaway is **based on PokeDaisy by Lidor Itzhari** ([pokedaisy.com](https://pokedaisy.com),
[gitlab.com/pokedaisy/pokedaisy](https://gitlab.com/pokedaisy/pokedaisy)): the companion engine, the game data and
many features are his, and PokeDaisy's own README is kept in [docs/pokedaisy-readme.md](docs/pokedaisy-readme.md).
New PokeDaisy releases are ported by hand; `.upstream-version` names the last one.

It also builds on mGBA, melonDS, Azahar, mkxp-z, Susanoo, SDL2 and many more. [docs/CREDITS.md](docs/CREDITS.md) is the
one list of every project Ropeaway takes from and which part is whose; [NOTICE](NOTICE) holds the license notices.
Ropeaway is GNU GPL v3 ([LICENSE](LICENSE)).

Pokemon is a trademark of Nintendo, Game Freak and The Pokemon Company. Ropeaway is a fan project, not affiliated with
or endorsed by any of them, and ships no games, game art or console keys.

## Building

```bash
git submodule update --init third_party/mgba third_party/melonds
cmake -S linux -B linux/build -DCMAKE_BUILD_TYPE=Release -DPOCKET_MELONDS=ON
cmake --build linux/build
ctest --test-dir linux/build
```

On Windows build in MSYS2's UCRT64 shell (gcc, cmake, ninja, SDL2) and package with
`python linux/windows/package.py --melonds linux/build/pokedaisy.exe OUT`. 3DS games need `-DPOCKET_AZAHAR=ON` and the
Azahar submodule. The Android app builds with Gradle (`make test-quick` for the everyday check). More in
[linux/README.md](linux/README.md) and [docs/DEVELOPMENT.md](docs/DEVELOPMENT.md).

## How Ropeaway differs from PokeDaisy

| Area | What Ropeaway adds |
| --- | --- |
| Name | The desktop program is **Ropeaway** (window title, menus, `--help`, the welcome screen, its user agent, `Ropeaway.exe`, `Ropeaway-<version>-*.zip`, its Steam tag, and the Ropeaway logo as the program's and the Android app's icon), and its About box sets the PokeDaisy credit in capitals. Releases are `ropeaway-vX.Y.Z` on [Ropeaway/ropeaway](https://github.com/Ropeaway/ropeaway/releases), starting at 0.1.0; one last `desktop-v` bridge release moves PokeDaisy-named installs over |
| Android app | The Android app is **Ropeaway** too: app id `com.ropeaway.app` (it installs beside PokeDaisy, not over it), versions from 0.1.0 on `android-v` tags of Ropeaway/ropeaway (its updater reads only those), the same version number as the Windows / Linux program, released together with it (the root `VERSION` file, `release-all.yml`), `Ropeaway-<version>.apk`, the About line `BASED ON POKEDAISY BY LIDOR ITZHARI`, and no support window (its sites were PokeDaisy's). The APK is arm64 only: a device running a 32-bit Android can't install it. The library looks for a new release again every three hours while the app stays open, not only when it starts. Every name you see in the app (setup, settings, dialogs, the manual) says Ropeaway; only the credit line names PokeDaisy |
| Fan games on Android | The library's TOOLS > `FAN GAMES` (beta) plays RPG Maker fan games (Pokemon Essentials) on the phone with mkxp-z: its own fan-game library, touch buttons and controllers, the game in its own process. The player's libraries are built by our own workflow from mkxp-z-android-reworked (no JoiPlay). A second player, [Susanoo](https://github.com/urioTV/susanoo), can be picked per game (long press): it shows the party, bag, dex and money of an Essentials game in a side panel and answers the battle menu from it |
| Platforms | A Windows build of the desktop host (one zip for GBA, Game Boy and DS), Linux zips (DS too), self-updates and `ropeaway-vX.Y.Z` pre-releases |
| Nintendo DS | melonDS, `DS LAYOUT` (one screen, picture in picture, stacked, side by side, large + small, wings, touch pieces), `TOUCH WINDOW` (the touch screen in a window of its own, for a second monitor), touch by mouse, finger or controller, rewind, time of day and Berry Pots |
| Companion on one screen | `COMPANION VIEW`: `BATTLE WINGS`, `WINDOW`, `SIDE PANEL`, `WINGS`, `GLASS DRAWER`, `STEP BACK`, with redesigned wing cards |
| Screen | `DOCKED` for a TV or monitor (its own DS layout and UI SIZE, `TV SAFE AREA`, a right stick stylus), `SHARP` / `xBRZ`, RetroArch `.slangp` shader presets (`SHADER` > `PRESET`), `HANDHELD` / `OLED` / `BACKLIT` / `VBA` colours, a per-game `LOOK`, `BRIGHTNESS`, black backgrounds and bezel bars, full screen, `ORIENTATION`, 4K and high DPI screens (crisp `SHARP` / `xBRZ` at 4K, `xBRZ` smoothing the wings' creatures at full resolution and the default on a 4K screen's first start, a window and UI that follow Windows' display scale) |
| Controls | Hot plugged controllers (several at once), `NINTENDO` / `XBOX` layouts, hotkeys for paddles and extra buttons, touch and mouse, rumble |
| Games and saves | `APP THEME` (Ropeaway's own `STICKER`, the default, `HANDHELD` and `NIGHT TRAIL`, offered by `GET STARTED`'s `PICK A LOOK`; the older themes are gone), a box art game grid, your own game folders with saves beside the games, ten state slots, instant resume, `SWITCH GAME` and a `WHERE WAS I` recap, per-game settings, `EDIT SAVE` |
| PC fan games | RPG Maker fan games (Reborn, Tectonic, Fire Ash, Insurgence, ...) played full screen on Windows with the wings beside them, `LT` / `RT` camera zoom, `WIDE VIEW` on the map, `L3` fast forward and instant text, `BUTTON LAYOUT` deciding the confirm button, the controller pressing the game's own keys in games that only read the keyboard, the controls shown under the picture (`CONTROL HINTS`), and the game put back (and given the controller again) after switching windows or a resolution change; Phoenix Rising (its own player) gets xBRZ from its real pixels, gliding zoom with right stick pan, the left stick as the D-pad, and the clock and play time beside it |
| Nintendo 3DS | X, Y, Omega Ruby, Alpha Sapphire, Sun, Moon, Ultra Sun and Ultra Moon (and the Mystery Dungeon games Gates to Infinity and Super Mystery Dungeon, with no companion) from your own decrypted carts on Azahar (X, Y, Omega Ruby, Alpha Sapphire, X / Y Legacy, Rising Ruby, Sinking Sapphire, Sun, Moon, Ultra Sun, Ultra Moon and Prismatic Moon with the companion's PARTY and BAG, named from the cart), both screens in eight 3DS layouts (TOUCH IN WING and WINGS keep the top screen centred with the party and trainer beside it; a `3DS LAYOUT` picker in Settings) with SWAP SCREENS, the touch screen under the mouse or the right stick's stylus, a DOCKED layout, save states, fast forward and SHADER / COLORS (a build with `POCKET_AZAHAR`; the rest of Android's companion and ZOOM still to come) |
| Play | Level cap, low PP warning, battery saver, `CHEATS` on the desktop |
| Games | A [game support](#game-support) table comparing Windows, Linux and Android, with what Android needs for each kind of game |

Every change, one line each (a pull request that changes what the fork adds updates this list):

<details>
<summary>The full list</summary>

- **`WHERE WAS I?` on Android**, as on the desktop: `SETTINGS` > `APP` > `RECAP ON START` (on at first) shows a card
  over the game after a break of an hour or more: place, play time, badges, party and the next boss.
- **`WILD PIN` on Android** (`SETTINGS` > `GAMEPLAY`, English FireRed rev 1, LeafGreen, Emerald, Monomyth v1.0 /
  v1.1): `PIN` on `GUIDE` > `HERE`'s and the HUD's wild rows makes your next encounter that way on the map the pinned
  one, as on the desktop (upstream PokeDaisy 1.7's `WildPin.kt`). Achievements pause until that battle is over.
- **`LEVEL CAP` and low `PP` colours on Android**, as on the desktop: `SETTINGS` > `GAMEPLAY` > `LEVEL CAP` (off at
  first) takes the next boss's top level as the cap, names it in `NEXT BOSS` and shows party levels past it in orange;
  a summary's `PP` is orange when low and red at 0.
- **`QUICK HATCH` on Android** (`SETTINGS` > `GAMEPLAY`, Emerald): an Egg's summary gets `HATCH`, and it hatches on your
  next step, the game's own way, as on the desktop (upstream PokeDaisy 1.7's `QuickHatch.kt`).
- **`SPOILERS` on Android** (`SETTINGS` > `COMPANION`, per game): on `HIDE` the Pokédex, `EVOLUTIONS`, `NEXT BOSS` and
  `HERE` keep to what the game has shown you, with `SHOW IT` to open an entry, as on the desktop (upstream PokeDaisy
  1.7's `Spoilers.kt`, without its first-start question).
- **Saves beside the game on Android** (`FOLDERS` > `GAME SAVES` > `SAVES GO`, and setup's `GAME SAVES` step): a new GBA,
  Game Boy or DS save goes next to its ROM with the same name by default, like the desktop host and most emulators, so
  every device on the same synced ROMs folder shares one save; `SAVES FOLDER` keeps them in one folder instead. Saves the
  app kept in its own folder move beside their game when it next starts (copied and read back, the old copy kept).
- **PC fan games save in their own folder** on the desktop host: the companion answers `System.data_directory` (v19+)
  and `RTP.getSaveFolder` (older Essentials) with the game's folder, so a folder synced with a phone plays one save on
  both; the first play copies the saves from `AppData` / `Saved Games` over (kept there as they were) while the folder
  has none. Off with `POCKET_PC_GAME_SAVES=0`, and for a folder that can't be written.
- **Fan games from your own folder on Android** (FAN GAMES > `Play from a folder`): a folder of the player's own (a
  game, or a folder of games two levels deep, synced with a PC if they like) is played in place instead of copied into
  the app, and every mkxp-z game saves in its own folder (`System.data_directory` answered with the game's folder): SDL
  gave every game the app's one files/ folder, so two Essentials games wrote the same `Game.rxdata`.
- **`SAVE SLOTS` on Android**, as on the desktop: three saves a game from the library's long-press menu; a switch
  backs the save up, keeps it and its states in its slot (each copy read back), and puts the picked slot's save where
  the game reads it. An empty slot starts a new game.
- **`TOUCH IN WING` on Android** (`DS LAYOUT`, a DS game on one screen held sideways): the game centred with a wing
  each side and the touch screen in the right wing; a tap grows it over the game, or beside it with `TOUCH GROWS`
  `BESIDE THE GAME` (the game shrinks a little; a tap outside puts it back), as on the desktop host.
- **GUIDE for the DS hacks, from their carts**: Storm Silver, Sacred Gold and the two Black 2 / White 2 Redux builds get
  `HERE` (their own wild creatures, by season on the Redux builds, and their items), `NEXT BOSS` with the hacks' own
  teams, `EVOLUTIONS` and `WHERE IS`. Renegade Platinum and Origin HeartGold get `EVOLUTIONS` (every evolution that
  isn't a plain level-up, as the cart has it) and `WHERE IS` (where each TM, HM and evolution item lies) too, and
  HeartFelt Gold `EVOLUTIONS`.

- **More of PokeDaisy's games on the desktop**: Emerald with MWisBest's RTC + RNG fix, Amethyst 1.4.3 as its download
  serves it now, the German Heart and Soul, Quetzal and SoulGold, Team Rocket Dragonsden 3.1, Petalburg Dynasty 1.11.1,
  Crestfall, Mercury, Clover, Elysium (both parts), Crystal Advance Redux, Rhythm and Epsilon Emerald get the companion on Windows and Linux. Where the app reads a hack's names from the cart, the
  desktop does too (`pd_rom_text.c`).
- **Elysium Part A gets a GUIDE** on the desktop: HERE's wild POKéMON, items and gifts and WHERE IS, read from its own
  wild tables and maps' scripts, and NEXT BOSS with each badge battle's team.
- **Super Emerald and Spirits of the Storm get the companion** on the desktop: party, bag, battle with the foe's team
  and place names, their names read from the cart, and Super Emerald's party icons in pokeemerald-expansion 1.18's
  compressed (`rlfast`) form. Both get a DEX too: every entry's page, picture, stats and abilities from the cart, the
  game's own seen / caught marks, and the Hoenn / National switch. Both get a GUIDE too: HERE's wild POKéMON, items
  and gifts and WHERE IS, read from their maps (`gen_guide_areas_emerald_rom.py super_emerald` /
  `spirits_of_the_storm`). Super Emerald's has NEXT BOSS too (its gyms' and League's teams from the cart, its packed
  team size read by `trainerSizeShift`); Spirits of the Storm's doesn't yet (its trainer list is reordered).
- **NEXT BOSS's level-up moves** (for a trainer the game gives no moves) and EDIT SAVE's move list read the right
  learnset on hacks that keep it in their species records (Super Emerald, Spirits of the Storm, Petalburg Dynasty,
  Wishes of Tomorrow, Team Rocket Dragonsden 3): the desktop used to step 4 bytes per species instead of the record's size.
- **Liquid Crystal gets the companion** on the desktop: FireRed's RAM, its own names, types and Johto place names from
  `gen_firered_hack_tables.py` (`LiquidCrystalGen.kt`). Its MAP shows its own Kanto and Johto screens, read from the
  cart with each place where the game draws it. Its DEX reads its own entries, pictures and stats (one National
  list), and its GUIDE shows HERE's wild POKéMON, items and gifts and WHERE IS, read from its maps
  (`gen_guide_areas_rom.py`), with its items' flags read where the game keeps them (EWRAM from 0x0203D100).
- **Emerald Wally Version** reads as Emerald on the desktop (its names, stats and wild tables are Emerald's, unchanged),
  without the GUIDE, since its trainers' teams are its own.
- **Aesthetic Red gets a DEX** on the desktop: its 898 entries, pictures, stats and abilities read from the ROM
  (`gamedata/gen3/records/aesthetic_red.toml`). A dex with no regional list (here and in Sword and Shield) no longer
  shows a `(null)` toggle.
- **Ceruleum gets a DEX** on the desktop (the build sha1 1e27af00, the one most players have): its own dex order,
  entries, pictures, stats and abilities read from the ROM (`gamedata/gen3/records/expansion_hacks.toml`). That build
  gets a GUIDE too: HERE's wild POKéMON, items and gifts, WHERE IS, and NEXT BOSS with its gym leaders' and League's teams.
- **Investigations: Turnabout at Sea gets the companion** on the desktop: party, bag (its EVIDENCE pocket shows with the
  key items), battle with the foe's team and place names, its names read from the cart (a pokeemerald-expansion 1.18.0
  build, mapped in a new game played headless). It gets a DEX and a GUIDE too: HERE's wild POKéMON, items and gifts,
  WHERE IS, and NEXT BOSS with the gym leaders' and League's teams, all read from the cart.
- **Dreams and Crown get the companion** on the desktop: both run on FireRed's RAM. Dreams (CFRU) shows its own names,
  types, moves, items and icons; Crown keeps FireRed's names and DEX with its own place names (`gen_cfru_tables.py`).
- **Ruby Destiny and Light Platinum read as themselves** on the desktop, not as retail Ruby: their headers say Ruby,
  so they used to get Ruby's GUIDE, FLY spots and field items, which aren't theirs. Light Platinum shows its own names,
  types, moves and items (`gen_emerald_inplace_tables.py light_platinum`), and now a GUIDE: HERE's wild POKéMON,
  items and gifts (no hidden items yet), WHERE IS, and NEXT BOSS with its eight gym leaders and its champion. Ruby
  Destiny gets a GUIDE with HERE and WHERE IS (its own wild tables and maps; no NEXT BOSS).
- **Emerald Extended Cut gets the companion** on the desktop: party, bag, battle with the foe's team and place names (its
  Johto routes included). It is Emerald rebuilt with its tables moved, so its RAM and tables were found by matching its
  code to Emerald's and checked in a new game played headless.
- **Tourmaline gets the companion** on the desktop: party, bag, battle with the foe's team, place names and PC boxes,
  with its 1,300 creatures and FAIRY type named from the cart. Its RAM was found by matching its code to Emerald's and
  checked in a new game played headless up to the first battle. Its battle now takes one-press picks: tap a move or an
  action and the game picks it (checked headless by picking the second move). Its DEX reads the cart's own tables (944 in the National list, a
  386-long HOENN list) with EVOLVE and MOVES, and seen / caught from the save. Its GUIDE reads HERE's wild creatures,
  items and gifts, WHERE IS and NEXT BOSS (Emerald's gyms and League, with its own teams and badge flags) from the cart.
- **Generation 3 Evolved 1.1.3 gets the companion** on the desktop: party, bag, battle with the foe's team and place
  names. It was rebuilt on a newer engine, so its memory was mapped again in a new game played headless. Its battle now
  takes one-press picks (checked headless by picking the second move). Its DEX reads the cart's own tables (1,025 in the
  National list, a 214-long HOENN list) with EVOLVE (its newer evolution rows, with their conditions) and MOVES, and
  seen / caught from the save. Its GUIDE reads HERE's wild creatures, items and gifts and WHERE IS from the cart. It has
  no NEXT BOSS: the game renumbers its trainers and its trainer records carry no levels, so a team list would be wrong.
- **Mu Magma gets the companion** on the desktop: party, bag, battle with the foe's team, place names and PC boxes, named
  from the cart. It is a pokeemerald-expansion 1.9 build with no reference build to match, so every address was found in
  a new game played headless up to the first battle. It now has one-press battle picks, a DEX (493 creatures, with
  EVOLVE and MOVES) and a GUIDE (HERE, WHERE IS and NEXT BOSS on Emerald's gyms and League, with its own teams), all
  read from the cart.
- **RiverTeal gets the companion** on the desktop: it is Emerald edited in place, so Emerald's reading with its own
  place names, items and move changes laid over (`gen_emerald_inplace_tables.py`). Its DEX is Emerald's; no GUIDE yet,
  and no FLY, field items or trade evolutions, which are Hoenn's.
- **Five more FireRed hacks get the companion** on the desktop: Saiph, Saiph 2, Sors, Adventure Red Chapter and Team
  Rocket: Jessie & James. Each runs on FireRed's RAM with its own names, types, moves, items, place names and icons read
  from the cart (`gen_cfru_tables.py`), with no DEX or GUIDE yet.
- **Newer builds of three hacks** read on the desktop: Crestfall 2.1.0 (its save pointers and tables moved; names
  still read from the cart), Crystal Advance Redux's 6-12-26 build (its own names again, since later creatures changed)
  and Rhythm 1.7.0 (1.6.0's tables).
- **Rhythm 1.7.0 gets a DEX and a GUIDE** on the desktop, read from the cart: 1,025 in the National list with EVOLVE
  and MOVES, seen / caught from where its engine keeps them, HERE's wild creatures, items and gifts, WHERE IS, and
  NEXT BOSS on its eight gyms and League (each leader, gym town and team as the game's own scripts give them). A new
  generator (`gen_guide_bosses_fr_rom.py`) reads a FireRed-based hack's gym and League bosses this way. Its champion
  isn't listed: the rival's teams it left behind are weaker than its League's, so the real one is someone else.
- **Dreams gets a DEX and a GUIDE** on the desktop, read from the cart the same way: its National list with EVOLVE and
  MOVES, HERE, WHERE IS, and NEXT BOSS on its eight badges (its Luna Boss holds the sixth), League and rival. The boss
  generator now passes over the old FireRed gym scripts a hack left behind, and never gives one leader two badges.
- **Saiph gets a DEX and a GUIDE** on the desktop, read from the cart: its National list (its later entries carry no
  height or weight in the game itself), EVOLVE and MOVES, HERE, WHERE IS, and NEXT BOSS on its eight gyms. Its League
  sets no flags the guide can follow, so NEXT BOSS ends there.
- **Saiph 2 gets a DEX and a GUIDE** on the desktop, read from the cart: its National list with EVOLVE and MOVES, HERE
  and WHERE IS. No NEXT BOSS: its gyms start their battles in a way of their own, so the guide can't tell its leaders.
- **Sors gets a DEX and a GUIDE** on the desktop, read from the cart: its list up to No. 912 (as far as its seen and
  caught marks go) with EVOLVE and MOVES, HERE and WHERE IS. No NEXT BOSS, as on Saiph 2: its gyms start their
  battles in a way of their own.
- **Team Rocket: Jessie & James gets a DEX and a GUIDE** on the desktop: FireRed's DEX (its tables are FireRed's), HERE
  and WHERE IS from its own wild table and maps, and NEXT BOSS on its seven gyms and its League, with the late teams
  it gives them.
- **Adventure Red Chapter gets a DEX and a GUIDE** on the desktop, read from the cart: its list to No. 1025 with MOVES
  (its evolution table is empty in the cart, so no EVOLVE), HERE, WHERE IS, and NEXT BOSS on the five badges its
  chapter gives, two of them won in a building rather than a gym.
- **Crown gets a GUIDE** on the desktop: HERE and WHERE IS from its own maps, and NEXT BOSS on the two gyms in the towns
  this beta reaches (the gyms past them are FireRed's, in towns it hasn't made its own yet).
- **Crestfall 2.1.0 gets a DEX and a GUIDE** on the desktop, read from the cart: its list to No. 1025, HERE, WHERE IS,
  and NEXT BOSS on its eight gyms, Elite Four and champion. Crestfall's place names (both versions) now show: they were
  read from the wrong spot and came out blank.
- **Emerald Extended Cut gets a DEX and a GUIDE** on the desktop, read from the cart: HERE, WHERE IS, and NEXT BOSS on
  its eight gyms (the eighth is the leader this version puts in Sootopolis) and the Elite Four.
- **RiverTeal gets a GUIDE** on the desktop: HERE and WHERE IS from its own maps. It has no NEXT BOSS, since its
  badges are handed out for the creatures you've caught rather than won in battle.
- **Liquid Crystal's GUIDE gets NEXT BOSS** on the desktop: Johto's eight gyms and the Elite Four, each with the first
  team you meet (not the rematch one).
- **Crystal Advance Redux's 6-12-26 build gets a DEX and a GUIDE** on the desktop, read from the cart: its list to
  No. 800 with EVOLVE and MOVES, HERE, WHERE IS, and NEXT BOSS on the seven Johto gyms the build reaches (each leader's
  first team, not the rematch one).
- **Party icons past the first 411 creatures** now show in the hacks whose names come from the cart (Crestfall,
  Petalburg Dynasty and the like): the icon table is read up to the egg's entry.
- **Blaze Black and Volt White read as themselves** on the desktop (not as Black / White): their own types and moves
  from the cart, and no GUIDE, since their wild creatures and trainers are their own. The library tag now says `PARTLY`
  for a hack whose GUIDE has only the wild creatures (and the next boss), not `FULL`.
- Desktop: a hack whose GUIDE has HERE and WHERE IS but no NEXT BOSS (RiverTeal, Saiph 2, Sors, Ruby Destiny and the
  like) now says so in the library's `PARTLY` line instead of "GUIDE has wild creatures only".

- **Windows build of the desktop host**: one portable zip that plays GBA, Game Boy and DS games, with an icon,
  a UTF-8 manifest and safe save / state writes on Windows.
- **Nintendo DS on melonDS** in the desktop host, with `DS LAYOUT` (six ways to place the two screens) and touch by
  mouse, finger or controller. `TOUCH WINDOW` (an experiment) puts the touch screen in a second window, for a
  second monitor or a two-screen handheld. In `TOUCH IN WING` a tap on the wing's touch screen pops it out large
  over the game; a tap outside or B puts it back. `TOUCH IN WING` and `WINGS` keep their wings on 2560 x 1600
  screens, roomy enough for the party's names, and EXPAND's picture stays between the wings. Fast forward in a DS game
  and in link play runs at `FF SPEED`, with its sound sped up when `FF MUSIC` is on.
- **DOCKED** on the desktop host (`SETTINGS` > `SCREEN`): `AUTO` turns it on for a TV or monitor with a controller
  (or `--docked` / `--handheld` from a launcher). DS games then keep a `DS LAYOUT` of their own (`WINGS` to begin
  with), and in every DS game the right stick moves a stylus pointer over the touch screen, floating it in where the
  layout hides it, with R3 to tap and drag. Docked, `UI SIZE` has its own pick for the TV (`LARGE` to begin with) and
  `TV SAFE AREA` keeps everything clear of a TV's cropped edges.
- **SWITCH GAME and instant resume** on the desktop host: `RESUME GAMES` is `ASK` (the old `ON`), `INSTANT` (straight
  back to the frame you left, no question) or `OFF`; the `GAME` menu's `SWITCH GAME` (also a `HOTKEYS` action) lists
  the six games played last and hops to one, keeping the game you leave exactly where it was.
- **Slow motion and TURBO RATE** on the desktop host: `SLOW HOLD` / `SLOW TOGGLE` hotkeys play at `SLOW SPEED`
  (0.75x, 0.5x, 0.25x, over fast forward), and `TURBO RATE` sets `TURBO A` / `TURBO B` to 8, 15 or 30 presses a
  second; both in `SPEED OPTIONS`, and kept per game with `THIS GAME ONLY`.
- **SKIP ANIMATIONS and RUN TOGGLE** on the desktop host: `GAMEPLAY` > `SKIP ANIMATIONS` keeps the game's own
  `BATTLE SCENE` off in the retail Gen 3 games (put back on when it's turned off), and the `RUN TOGGLE` hotkey flips
  `AUTO-RUN` with one press.
- **SAVE BACKUPS screen** on the desktop host: a game's options in the game list list its save backups, each
  checked (`OK` with play time and party for retail Gen 3 layouts, `DAMAGED`), and `RESTORE` one after backing up
  the save in use; a game that starts with a damaged GBA save says so.
- **SAVE SLOTS** on the desktop host: up to three saves of a game (GBA, Game Boy, DS, 3DS and PC fan games), each
  with its own states and CONTINUE point; a new game in an empty slot keeps the old save whole. Slots show badges,
  party, play time, place, next boss, caught count and HALL OF FAME; with two in use, a game asks WHICH SAVE? as it
  starts. The other slots wait in `DATA/save-slots/<game>/`, copied and checked byte for byte before a switch.
- **WHERE WAS I** on the desktop host: back at a GBA or Game Boy game after an hour or more, a card shows where you
  are, play time, badges, the party, the next boss against your top level and what's left to do here
  (`SETTINGS > APP > RECAP ON START`, on).
- **Per-game buttons and BUTTON PROMPTS** on the desktop host: a game's options in the game list give it its own
  `GAME BUTTONS` (kept in `DATA/game-controls/`), and `BUTTON PROMPTS` (`AUTO`, `LETTERS`, `SHAPES`) names the help
  bars' buttons as your controller prints them, shapes included, following `BUTTON LAYOUT` and `GAME BUTTONS`.
- **COMPANION VIEW** on the desktop host: `BATTLE WINGS`, `WINDOW`, `SIDE PANEL`, `WINGS`, `GLASS DRAWER` and
  `STEP BACK`.
- **Controllers**: hot plugging, several at once (a handheld's own controls and an Xbox pad together).
- **Shaders and colours** on the desktop host: `SHARP` and `xBRZ` scaling, `HANDHELD` and `OLED` colours,
  `BRIGHTNESS` (80% to 150%, 110% by default), `DIM COMPANION`, and `BACKGROUND` (`BLACK` by default with
  `OLED` and in every DS game, `DARK` with `DARK MODE`): true black round the game, the wings as near black cards with a faint edge (dark mode and themes
  reach them too), a thin grey gutter at the game's border, still wings dimmed after a minute and moved a pixel
  every few minutes against burn in. The wings fill the screen's height: the party as tall cards, the map round
  the player with badges, play time and money under it. Bezel bars above and below the game where there's room
  (`BEZEL STYLE` `BLACK` / `GLOW` / `THEME`, what they show picked in `LAYOUT`, the foe and matchups in a battle).
- **More in the bezel bars** on the desktop host: `NEXT BOSS AND CAP`, `CAUGHT HERE`, `LEAD POKEMON` (HP and EXP to
  go) and `LAST SAVED` (a warning after 30 minutes), the bottom bar starting on lead / next boss / money; an empty
  place borrows something neither bar shows, larger text, and the bars now show on 16:9 screens with the wings.
- **Redesigned wing cards** on the desktop host: rounded cards with a soft gradient and a type colour stripe,
  shiny star and held item marks, pixel headings (Silkscreen) and clear numbers (Atkinson Hyperlegible), HP
  bars that glide and cards that slide in when the party changes (`REDUCE MOTION` turns both off).
- **Wings that move**: a gold glow on a card that levels up, a popping new badge, money that counts to its new sum, bars that fade between words, and short notes over the right wing for a level up, a new area, a save or the spray wearing off (`REDUCE MOTION` stops the motion)
- **Battle wing**: the matchup wing lists the types the foe is weak to and, at its foot, the party Pokemon to switch to
- **Damage ranges and catch odds** on the desktop host: each move in the battle wing and the `BATTLE` tab shows the
  share of the foe's HP it takes (`31-37%`, `KO` / `KO?`), by Gen 3's damage formula, and a wild foe gets a `CATCH`
  line with its odds for a x1, x1.5 and x2 ball.
- **UI SIZE, WING ROOM and STRETCH** on the desktop host: the menus, HUD, wings and companion are drawn a size
  smaller by default (`UI SIZE` `MEDIUM`; `LARGE` is the old size, `SMALL` smaller still), `WING ROOM` shares the
  width between the game and the wings (`AUTO` by default: `WINGS FIRST` while the game still fills 80% of the height, else
  `BALANCED`; or `GAME FIRST`, `BALANCED`, `WINGS FIRST`), `STRETCH` (off) lets
  the game lose up to 5% of its shape to fill the screen, and the zoom buttons turn `EXPAND` on themselves. The DS
  layouts with wings and the DS companion follow `WING ROOM` and `UI SIZE` too
- **Tap the HUD and zoom in WINGS** on the desktop host: the HUD's party slots, minimap, balls, `PC`, `BAG`, `WILD`
  and `COMPANION` answer a tap or click, the first click on the window counts, a tap on the party wing in a battle
  opens `PARTY`, and LT / RT zoom the game's area in `WINGS`
- **Wing look and clicks** on the desktop host: `WING LOOK` (`COMPACT`, `COMFY`, `BIG`) sizes the wings, `BACKGROUND` `BLUR` puts a blurred copy of the game behind the cards, a click on a wing opens the companion on its page, the map wing shows this area's wild kinds as icons (the ones not caught yet faded), and a small card at the bottom of the left wing shows the buttons when no bar does
- **Narrow wings that read** on the desktop host: on a 1920 x 1080 handheld the party cards' HP numbers sit under
  the HP and EXP bars instead of over them, the level stays clear of the creature's icon, and the battle wing gives a
  long move name its own line (its PP moved down beside POW and ACC), shows the matchup as `2x` / `1/2x` rather than a
  cut word, splits the foe's ability and item by their lengths, and shortens SPEED and SWITCH TO before cutting them
- **Fuller wings** on the desktop host: an EXP bar under each HP bar, an outlined card with a ball for each free
  party place (seen on dark wings too), long names given the level's room before they're cut, badges as eight
  dots, the next boss and this area's catches under the map, nothing the bars already show said again, and bar
  text a size larger (a step smaller when three places wouldn't fit).
- **Game folders and saves beside games** on the desktop host: folders picked in the app (`GAME FOLDERS`,
  a folder browser that works with a controller) are listed with up to three levels of folders inside them (as upstream's 1.7.1 does), and their GBA / Game
  Boy saves sit next to the game (`SAVES BESIDE GAMES`, on), so an existing emulation folder works as it is.
- **Full screen** on the desktop host: `FULLSCREEN` (borderless) switched any time by F11, Alt+Enter, L3 + R3, the
  game menu or `SETTINGS`, remembered, and on by default the first time on a handheld's screen.
- **Button layout and hotkeys** on the desktop host: `BUTTON LAYOUT` `XBOX` (the default on a first start; an existing setup keeps its own) / `NINTENDO` picks which face button is
  A; LT / RT zoom out / in and L3 toggles fast forward by default (L2 / R2 stay the DS controls in a DS game);
  a tap on R3 switches WINGS / BATTLE WINGS (in a DS game it steps the DS layouts, skipping any that look the same
  on your screen), a hold picks a view; the triggers, sticks and extra
  buttons (GUIDE, SHARE, back paddles) can each be given a job in `HOTKEYS`: game menu, companion, fast forward,
  states, screenshot, full screen, DS layout, swap screens, zoom in / out. `HOTKEYS` lists every job by group
  (Speed, Zoom, Screen, Menus, States, Game) in two columns, `Controller` and `Keyboard`, each set on its own (`SELECT`
  + R, F1), set by pressing them, and adds `FF FASTER` / `FF SLOWER`, `ZOOM TOGGLE`, `LEAVE FULLSCREEN` and
  `QUICK MENU` (`DATA/hotkeys.ini`). The Android app's `HOTKEYS` page in the Ropeaway looks is the same page,
  with `FF FASTER` / `FF SLOWER`, `ZOOM TOGGLE`, `ZOOM IN` / `ZOOM OUT` and the same controller combos (`SELECT` +
  the D-pad, `SELECT` + R3). EXPAND's camera eases in for text,
  menus and battles and back out after, like the Android app's.
- **Touch and orientation** on the desktop host: touch and the mouse on the game list, menus and companion,
  `GAME TOUCH` (`DS SCREEN ONLY` / `OFF`) for the game itself, and `ORIENTATION` turning the whole picture and touch
  for a screen mounted upright or upside down.
- **Android's settings menus** on the desktop host: the companion's `SETTINGS` in the app's groups and order, and
  a picker for `COMPANION VIEW` and `DS LAYOUT` that draws every choice, from the companion or the game list.
- **LANGUAGE** on the desktop host (`SETTINGS` > `APP`, in the game list and the companion): the Android app's
  translations of the companion and the menus in French, German, Italian, Spanish and Brazil's and Portugal's
  Portuguese. `AUTO` follows the game's language, else the computer's. Rows only the desktop has stay in English for
  now, and Japanese and Korean wait for their letters in the fonts.
- **Game grid with box art** on the desktop host: the game list is a grid of box art (libretro thumbnails, then
  SteamGridDB with your own key; your own picture wins), each game with its system, `ORIGINAL` / `ROM HACK` and its
  version; `GAME FOLDERS` and `SETTINGS` in a slim top bar; `CHOOSE BOX ART` (a picker over every cover found, see below) and
  `RENAME` from `X`, a right click or a long press; D-pad, mouse, wheel and touch.
  Tiles are box shaped (3:4) with the art filling them, long names wrap to up to three lines, `SYNC BOX ART` fetches
  every game's art with progress (`MISSING ONLY` or `ALL AGAIN`), an original under any file name gets its box from
  its header's game code, and a hack with no art of its own gets its base game's box with a name banner.
- **DS wings** on the desktop host: `TOUCH IN WING` puts the touch screen in one wing and the companion's party in
  the other; `WINGS` is `ONE SCREEN` with party and trainer panels in both wings and the touch screen floating in;
  `TOUCH PIECES` takes the touch screen apart into its buttons, each on a card in the wings, balanced between them
  (HeartGold / SoulSilver's and Platinum's battle menu, moves, bag and party; other screens and games get the screen's
  two halves).
- **One picture in `ONE SCREEN`** (DS, desktop host): in HeartGold / SoulSilver's and Platinum's battles the command
  and move buttons are lifted off the touch screen into a strip along the battle's foot (taps press them), and when
  Platinum wants the touch screen for anything else the two screens sit side by side instead of the touch screen
  floating over a dimmed game. A battle's bag or party shows both screens side by side too, the strip only appears in a
  battle, and HeartGold / SoulSilver's X menu panel and save YES / NO sit over the top screen. Menus are joined pages:
  HeartGold / SoulSilver's party and dex front page show the touch screen alone, the bag and options the touch screen
  with the top screen's description or frame strip over it, and Platinum's dex both screens. After FullDex's
  one-screen view.
- **Low PP warning** on the desktop host: a move's PP turns orange at a quarter left (2 where the full PP isn't known)
  and red at 0, in the summary, the party's move list and the battle's moves.
- **Level cap** on the desktop host: SETTINGS > GAMEPLAY > LEVEL CAP takes the next unbeaten leader's top level as the
  cap, named under GUIDE > NEXT BOSS, and party levels past it show orange.
- **Save state slots** on the desktop host (GBA and Game Boy): ten per game in the companion's STATES tab, each with a
  picture and the time it was saved; the save / load hotkeys follow the picked slot, and slot 0 is the old single state.
- **Resume games** on the desktop host (GBA and Game Boy, like DS's AUTO-RESUME): leaving a game keeps a state, and
  the next start asks CONTINUE or START FROM SAVE (SETTINGS > APP > RESUME GAMES, on); the save file is never touched.
- **Rewind on the desktop host, DS too**: a `REWIND HOLD` hotkey (any HOTKEYS button, or R on a keyboard) rewinds
  while held; DS games keep a state a second for the last 20 s, never taking back the battery save.
- **Rumble** on the desktop host (SETTINGS > CONTROLS > RUMBLE, off): the controller buzzes as a battle starts,
  harder for a shiny foe, and with a rumble cartridge.
- **Per-game settings** on the desktop host (SETTINGS > APP > THIS GAME ONLY): a game keeps its own settings in
  `DATA/game-settings/`, while buttons, hotkeys, the window and the like stay program-wide.
- **Per-game looks** on the desktop host (SETTINGS > DISPLAY OPTIONS > LOOK > THIS GAME, and a DS game's SET tab):
  a game keeps its own SHADER, COLORS, FILTER, GRID and BRIGHTNESS in `DATA/game-looks/`, on top of the usual or
  THIS GAME ONLY settings. COLORS adds two community profiles (public domain, Pokefan531 and hunterk):
  `BACKLIT` (libretro's sp101-color, the GBA SP AGS-101) and `VBA` (libretro's vba-color).
- **Shader presets** on the desktop host (SETTINGS > DISPLAY OPTIONS > SHADER > PRESET): any RetroArch `.slangp`
  preset put in `DATA/shaders` (the libretro slang-shaders collection or any other) draws GBA, Game Boy and DS games,
  run by librashader on an OpenGL 3.3 context of its own whatever renderer draws the window; kept per game by LOOK.
  None are bundled. Without OpenGL 3.3, or when a preset doesn't load, the game is drawn SHARP with a notice.
- **Battery saver** on the desktop host (SETTINGS > APP > BATTERY SAVER, AUTO = on battery): fast forward capped at
  3x, xBRZ and PRESET drawn as SHARP, the companion and game list redrawn half as often.
- **DS time of day and Berry Pots** on the desktop host: the DS facts wing shows MORNING / DAY / (EVENING) / NIGHT,
  and HeartGold / SoulSilver get their party and facts wings with each Berry Pot's berry, stage, time left and DRY.
- **DS buttons as a GBA game's** on the desktop host: `HOTKEYS` now apply in DS games too, so by default LT / RT
  zoom (the game against the wings), L3 fast forwards (new on DS: three frames a turn, muted), R3 steps / picks the
  DS layout, `GUIDE / HOME` opens the quick menu and SELECT + R3 swaps the screens; `USUAL USE` on LT / RT gives
  back the DS's own L2 quick menu and R2 swap.
- **DS companion in the app's look** on the desktop host: the DS companion, pause screen and toasts use the theme's
  backdrop, windows and tab colours (and `DARK MODE`) like the GBA companion, and fill the window at `UI SIZE`'s
  scale instead of a small fixed box.
- **The full DS companion** on the desktop host: DS games get the handheld core's companion (`PARTY` summaries, `BAG`
  pockets, `DEX` pages, `MAP` with `PLACES`, `GUIDE`, and `BATTLE` with the foe and your moves' verdicts) instead of
  a text list, with the desktop's DS rows under its `SETTINGS`; HeartGold and SoulSilver (USA) get it all too, on
  the app's HeartGold field read (`BATTLE`, auto battles, the HUD and wings with the party's icons).
- **FireRed rev 0's tables**: the USA/Europe 1.0 cart gets the `DEX` pages, the `GUIDE`'s trainers and wild
  Pokemon, and the foe's team in `BATTLE`, on the desktop, the 3DS port and Android alike.
- **LeafGreen rev 0's foe team**: the USA 1.0 cart shows the trainer's whole team in `BATTLE` (FireRed rev 0's
  battle RAM, which it shares), on every platform.
- **Foe teams in six hacks**: Gaia, Odyssey, Unbound, Heart and Soul, Radical Red and Celia's hack show the trainer's whole team in `BATTLE`,
  on the desktop, the 3DS port and Android alike.
- **ASPECT starts on EXPAND** on the desktop host (Android starts on `ORIGINAL`), so `AUTO ZOOM IN` and the zoom hotkeys work
  from the first game; `ORIGINAL` stays a choice, and a pick you made is kept.
- **The game grid** on the desktop host: whole covers (never cropped), a `FULL` / `PARTLY` / `PLAY ONLY` tag from
  the companion's own detection (`COMPANION` in a game's options says what's missing), `ROMHACK` on every hack's tile,
  SteamGridDB art only for the same name and in English (its escaped "Pok\u00e9mon" read as the word it is, spaces and
  "and" not counting, and a hack left on its base game's box looked for again once), and dialogs drawn over the dimmed art.
- **CHOOSE BOX ART picker** on the desktop host: a game's `CHOOSE BOX ART` option shows every cover as a grid, like
  SteamGridDB's own picker in Steam's Big Picture: the pictures in its box art folder first (its box art, then the
  alternates), libretro's cover and the base game's box, then every SteamGridDB grid for the game, a page at a time as
  you scroll, each tagged with its source and size. `SHAPE` shows box shaped covers or all of them, `SEARCH AGAIN`
  types another name and picks SteamGridDB's game from a list, `FROM URL` takes a copied or typed link and `FROM FILE`
  browses for a PNG or JPG. A pick is the game's own art: `SYNC BOX ART` never replaces it.
- **Box art folders** on the desktop host: a game's chosen art is a plain picture named after the game
  (`Pokemon Emerald.png`, any case, with or without the é or the "Pokemon "), in a `boxart` folder beside the ROMs
  (`BOX ART LOCATION` > `BESIDE GAMES`, made only when the first picture is saved) or in one folder of your own with a
  folder per console (`ONE FOLDER`). `Name 1.png`, `Name 2.png` and so on are alternates, yours or kept by the program:
  a new pick turns the old one into the next free alternate, nothing is ever overwritten, and picking an alternate
  swaps the names. Art picked in an older version is copied over once and left where it was.
  `A FOLDER PER CONSOLE` picks a box art folder for each console anywhere, a picture is matched by the game file's
  name without its extension (or the list's name), new art takes the file's name, and `NAMES THAT MATCH NO GAME`
  lists the pictures no game claims.
- **Black, White, Black 2 and White 2 on the desktop host**: the USA / Europe carts (any dump with their header) get the
  whole DS companion (`PARTY`, `BAG`, `DEX`, their own Town Map in `MAP`, `GUIDE`, `BATTLE`), the party and facts wings,
  the HUD and EXPAND, on the app's Gen 5 reader and field reads.
- **Origin HeartGold's type chart on Android** is found inside the game's own code, so other dumps of the same build
  read the right matchups instead of stray bytes.
- **Renegade Platinum on the desktop host**: its own names, species types, moves, Fairy type, type chart, TMs and icon
  palettes come from the cart, so `PARTY`, `BATTLE` and `DEX` show the hack's data; its `GUIDE` tab is hidden (as on
  Android), and so is Origin HeartGold's.
- **Origin HeartGold's `GUIDE` on the desktop host** (beyond Android, which has none for it): `HERE` lists the wild
  creatures where you stand by time of day, read from the cart's own map headers and encounter tables, and the `DEX`
  page's where-to-find uses them too. `NEXT BOSS` shows the next gym leader or League member with the hack's own team,
  read from the cart's trainer data, in the order of their levels (Kanto's leaders first).
  `HERE` also lists the item balls and hidden items where you stand, from the cart's map events and scripts.
- **Renegade Platinum's `GUIDE` on the desktop host** (beyond Android, which has none for it): `HERE` lists the wild
  creatures where you stand by time of day, from the cart's own map headers and encounter tables, and `NEXT BOSS` shows
  the next gym leader or League member with the hack's own team, read from the cart's trainer data.
  `HERE` also lists the item balls and hidden items where you stand, from the cart's map events and scripts.
- **Origin HeartGold's `BATTLE` on the desktop host**: its own battle engine's objects are read (as on Android): your
  creature and the foe with their stats, types and moves, and a trainer's team.
- **Origin HeartGold on the desktop host**: `PARTY`, `BAG`, `MAP` and `DEX` (Pokédex pages, pictures, learnsets,
  machines, evolutions) on its own save offsets, with its species, moves, items, Fairy type and type chart read from
  the cart. No `BATTLE` panes yet.
- **DS EXPAND** on the desktop host: Platinum, HeartGold and SoulSilver (and the games built on them) draw their world past
  the top screen's edges, Android's EXPAND (`pk_nds_wide.cpp`) on the desktop's melonDS, with the GBA's zoom steps and
  AUTO ZOOM IN.
- **The game list's header** on the desktop host: the app's daisy, redrawn as 16 x 16 pixel art, beside the PokeDaisy
  name, instead of "PokeDaisy Windows" / "PokeDaisy Linux" (the window title and SETTINGS' HOST row keep the platform).
- **DEX for expansion hacks** on the desktop host and the 3DS port: Heart and Soul, Wishes of Tomorrow, Dreamstone
  Mysteries and Lazarus (and any pokeemerald-expansion game whose gSpeciesInfo the ROM is seen to hold) get the `DEX` tab, read
  from the game's own species data (Lazarus, which zeroes the species it leaves out, is checked on another one); the game grid's support tag asks the same rule.
- **Monomyth's DEX** on the desktop host, from its own tables (its pages, smol pictures and region list), and **metric
  units** on the `DEX` page of every GBA game whose cart uses them (Monomyth, the European and Japanese carts), as in the app.
- **EGG GROUP on the DEX page** on the desktop host for the GBA games, read from each game's own base stats (Monomyth's
  packed into one byte), as the app shows them.
- **Amethyst 1.4.3's DEX** opens on the desktop host: the check that its tables are where we think now reads the first
  Pokemon's entry under the game's own number (No. 301 there) instead of assuming No. 1.
- **Modern Emerald's DEX tab** on the desktop host, which the app doesn't have: its 215 Hoenn and 432 National, with SEEN / OWN
  from its own save layout, and `EVOLVE`, `AREA` and `MOVES` on each entry (`MOVES` follows the save's POKéMON MOVEPOOL
  setting, as the game does).
- **Emerald Seaglass's DEX tab** on the desktop host, in the game's own numbering (Hoenn first), read from its species data,
  with `EVOLVE`, `AREA` and `MOVES` on each entry (`MOVES` lists what the Pokemon can be taught instead of TMs and HMs).
- **HIDDEN ability, GENDER ratio, CATCH RATE and stat TOTAL on the DEX page** on the desktop host for the GBA
  games, on a window big enough for them (the 3DS page keeps its old lines), as the app shows them.
- **Monomyth's DEX sections and GUIDE** on the desktop host: `EVOLVE` (its own eight-row evolution table and methods),
  `AREA` and `MOVES`, and the guide's trainer teams and wild tables (its trainer parties sit behind a header of its own).
- **Amethyst 1.4.3**: its own config (PARTY, BAG, BATTLE with the foe's team, DEX, GUIDE, the PC) instead of 1.4.1's
  guessed one, which read the wrong ability names and foe teams; on the desktop, the 3DS port and Android alike.
- **Team Rocket Dragonsden 2026 (Spanish)** on the desktop host and the 3DS port: PARTY, BAG, BATTLE, MAP, DEX and GUIDE,
  from the app's own data for that build (it played with no companion before).
- **Modern Emerald 3.6** on the desktop host and the 3DS port: PARTY, BAG, BATTLE and MAP, as in the app, with its types
  and type chart following the settings the save picked (MODERN TYPES, FAIRY TYPE, TYPE CHART, the randomizer's types).
- **Let's Go's DEX** on the desktop host and the 3DS port, from the app's tables for it (its own numbering, Kanto first,
  and the seen / caught bits the game keeps outside its save blocks).
- **Petalburg Dynasty 1.12.2**: a new supported hack (pokeemerald-expansion 1.16.4, its sha1 only): PARTY, BAG, BATTLE
  with the foe's team and the battle buttons, MAP place names and the GUIDE's wild Pokemon on the desktop, the 3DS port
  and Android, and its DEX on all three.
- **R.O.W.E.'s GUIDE**: HERE lists the wild Pokémon of the place you're in, read from the game's own tables (a wider
  header than Emerald's, with day and night sets), on Android, the desktop host and the 3DS port. Its gyms come in any
  order, so there's no NEXT BOSS.
- **Petalburg Dynasty's Tera type**: BATTLE shows a Terastallized Pokémon's Tera type, and the verdicts and weaknesses
  that go with it, on Android, the desktop host and the 3DS port. A Stellar Tera keeps its own types.
- **FF MUSIC's STEADY on the desktop**: in GBA games, each song is recorded on its own on a second core the first time
  the game plays it, cut where the sound engine loops, and plays at its normal speed while the game races, as on
  Android. It's the default for new setups. Clips are WAVs in `ffmusic/` beside the saves, 1.5 GB at most; there's no
  background pass over every song.
- **SCENE SPEEDS on the desktop, and GAME SPEED that works there**: `SPEED OPTIONS` gets `BATTLE`, `TEXT`, `MENU`,
  `BIKE` and `SURF SPEED` in Game Boy and GBA games, as on Android (`MENU SPEED` where `EXPAND` reads the screen).
  `GAME SPEED` was shown on the desktop but never applied; it now sets the pace in between.
- **Finer GAME SPEED steps, sound at its own pitch** on the desktop host: `1.15x`, `1.25x`, `1.75x` and `2.5x` join
  `1x` to `4x` and the slow two, and the game's sound is time stretched to keep its pitch at any `GAME SPEED` or
  `SCENE SPEEDS` pace instead of rising or dropping with it. An older `settings.ini` keeps its pick.
- **Settings rows that now do what they say** on the desktop host: `FF MODE` `SMART` drops fast-forward to 1x while a
  GBA battle waits on its menus and on a menu screen (where `EXPAND` reads it), `GAME VOLUME` and `MUTE GAME` set the
  game's sound, `AUTO-RUN` runs while you walk on the field, and the `STATES` tab's `UNDO SAVE` and `UNDO LOAD` put
  back the last save over a card or the game from before the last load. The manual no longer lists `CHEATS`, which
  the desktop doesn't have yet.
- **FF SPEED from 1.5x** on the desktop host: `1.5x`, `1.75x`, `2x` (still the default), `3x` up to `10x` and `MAX`,
  where it used to start at `2x`. The bottom bar writes the speed as `FF x1.75`. An older `settings.ini` keeps its pick.
- **TRADE EVOS on the desktop**: in the English FireRed (rev 1), LeafGreen and Emerald, a party Pokémon that would
  evolve by trading gets `EVOLVE` on its summary, and the game plays its own evolution, as on Android.
- **NUZLOCKE on the desktop**: the Android app's tracker and its tab (under `MORE`): one encounter per area, fainted
  Pokémon out for good, fixes by hand, `DUPES CLAUSE`, `WARNINGS` and `NEW RUN`, in the same GBA games. Each game's run
  is kept in `nuzlocke/` beside the saves, in the app's own format.
- **LAYOUT** on the desktop host (`SETTINGS` > `SCREEN` > `LAYOUT`, replacing `BEZEL BARS`): the top bar, the bottom
  bar and the right wing are each an ordered list you turn items on and off in and reorder. Defaults: top = place,
  clock, battery (on battery only), badges, play time, money, next leader, level cap; bottom = caught and seen, zoom %
  (3 s after a change), game speed (when not 1x), the spray's steps (while active), area encounter (Nuzlocke used /
  free, else caught here); right wing = map, next boss (its team with levels and type pills), here, quick bag, tip or
  party weaknesses, state buttons. A full bar shortens the place, then drops play time, then money; the wing drops
  from the bottom, the buttons staying. New wing sections: items here, TMs here, ready to evolve, Nuzlocke. Party
  cards get type pills (`PARTY TYPES`). Kept per user, not per game.
- **The desktop's WINGS polish**: the right wing lists this area's wild kinds (`HERE`: icon, levels, a tick once
  caught) and a `QUICK BAG` (balls, healing, repellents and the steps left on one), with `SAVE STATE` and
  `CLOSE GAME` buttons at its foot (the close asks first, `Cancel` picked). The bezel bars never say a thing twice
  (a filler included): the top one defaults to the place, the clock and the next boss with its cap, the bottom one
  to `BADGES n/8`, the play time and the money, and the zoom reads as a share of the picture (`ZOOM 75%`).
- **TRADE SAVES on the desktop**: a GBA game's options (or `SETTINGS` > `LIBRARY` > `TRADE SAVES`) trade or send
  a PC box Pokemon between two games' saves with the games' own rules (the islands link gate, the regional dex,
  trade evolutions), as the Android app does. `SAVE BOTH` backs up and checks both saves, and puts the first back
  if the second can't be written.
- **PATCH A ROM on the desktop**: `SETTINGS` > `LIBRARY` > `PATCH A ROM` (or a `.bps` dropped on the game list)
  finds the game the patch is for in the game folders by its size and CRC32, shows what it will do, and writes the
  patched game beside the player's games of its kind, named after the patch, as the Android app does. The base game
  is never touched.
- **DAY AND NIGHT on the desktop**: `SETTINGS` gets the app's `MAKEOVER` group with `DAY AND NIGHT`: the overworld
  outdoors follows the computer's clock (dawn, dusk and night tints), eased in and out, in every GBA game without a
  day and night of its own. Off at first.
- **LOOK AROUND on the desktop**: with `EXPAND`, a controller's right stick moves the view as in the Android app:
  it stays where you leave it, glides back when you walk, looks ahead while you walk with it held, and comes back
  for a battle or a menu. `LOOK AROUND` in the `SCREEN` group turns it off.
- **BATTLE FOCUS on the desktop**: the `COMPANION` setting from the Android app. Battle `INFO` becomes one page about
  one Pokémon (ability, held item, stats with their stages, moves and matchups), turned between the foe and yours,
  with the team down the side. The GBA games' battlers now give their ability, item, stats and stat stages.
- **BATTLE INFO and BATTLE VIEW on the desktop**: the two `COMPANION` settings from the Android app. `BATTLE INFO` off
  leaves the `BATTLE` tab with only the battle buttons (no `INFO`, `SUGGESTIONS` or move ratings), and the battle wing
  keeps its map. `BATTLE VIEW` set to `INFO` opens the tab on `INFO`.
- **FOE IVS on the desktop**: the `COMPANION` setting from the Android app. Battle `INFO` gets `STATS`, your Pokémon and
  the foe side by side with each stat's IV and EV and the nature, in wild and trainer battles.
- **SHINY ODDS on the desktop**: `GAMEPLAY` gets `SHINY ODDS` (`NORMAL` up to `1 IN 128`) in the same GBA games and
  hacks as on Android. A wild foe is made shiny as the game creates it, keeping its nature, gender and ability.
- **INSTANT TEXT and REUSABLE TMS on the desktop**: the two `GAMEPLAY` settings from the Android app, found in the
  ROM's own code the same way, so they fit the same GBA games and show `N/A` elsewhere.
- **DS double battles on the desktop**: Black, White, Black 2 and White 2 show the BATTLE tab in a double battle too,
  with the foe on the left and your Pokémon on the left, as a GBA double does. Before, the tab didn't appear at all.
- **DS triple and rotation battles on the desktop**: Black, White, Black 2 and White 2 show the BATTLE tab in these
  too. A triple shows the left pair as a double does; a rotation shows the Pokémon in front on each side, following
  every rotation. Before, the tab didn't appear in either.
- **Petalburg Dynasty's MAP picture** on the desktop host, the 3DS port and Android: the game keeps Emerald's own map,
  stored in the newer smol compression, and now shows it with each of its places where the game puts them. On the desktop
  and the 3DS port, Wishes of Tomorrow's map shows too: its pictures were too large for the smol reader before.
- **DS Platinum by its header** on the desktop host: any `CPUE` revision 0 or 1 cart gets the Platinum companion (rev 1 as on
  Android, rev 0 too here: its addresses are the same; a trimmed or re-dumped copy, Renegade Platinum), and another DS game's companion names the cart it found
  (game, region, revision, code) and the one it needs.
- **EDIT SAVE** on the desktop host: a game's menu changes its save file (money, coins, the bag, party and PC
  Pokemon: species, nickname, level, nature, ability, item, moves, IVs, EVs, shiny; heal) for the GBA games with
  the retail save layout and English HeartGold / SoulSilver / Platinum / Black / White / Black 2 / White 2 (and the hacks
  built on them, such as Blaze Black and Volt White 2 Redux), and hacks that keep things their own way (Gaia, Odyssey,
  Unbound, Radical Red, Wishes of Tomorrow, Petalburg Dynasty, Heart and Soul, R.O.W.E., Modern
  Emerald), only to values the game
  allows, with a backup first.
- **Updates**: the program checks this fork's releases and updates itself on Windows.
- **Releases**: a desktop release (`desktop-vX.Y.Z`) is cut automatically when `main` gets a `feat`, `fix` or `perf`
  change. Desktop builds are a beta: every one goes up as a GitHub pre-release until one is called stable, and the
  update check counts pre-releases.
- **Upstream mirroring**: a daily job opens a pull request bringing PokeDaisy's own changes in. PokeDaisy's repository
  has been offline since 2026-11-26, so its last state (1.6.2.1, 2026-11-24) came in by hand: the new games and the
  fixes in the shared companion, EXPAND and DS code (Monomyth 1.2, Unbound Italian, the German Gold, Silver, Crystal and
  Platinum, EXPAND on Red, Blue, Gold, Silver and the European Yellows, the European letters in the menus' font), not
  its own Windows host, which rebuilt the Linux host around libretro cores. PokeDaisy now lives on GitLab; its 1.7.0
  brought Generation 3 Evolved, Heart and Soul Legends, Ceruleum, RecordKeepers and Oops All Eevees to the desktop
  companion (the fork's Android app doesn't read them yet), Unbound Spanish, Platinum USA rev 0 and Europe rev 10,
  Monomyth 1.2's `HERE` items, Gaia's own move names and Gold / Silver / Crystal place names without stray hyphens.
- **More Game Boy carts on the desktop**: the German, French, Italian and Spanish Red and Blue, the French, Italian and
  Spanish Gold, Silver and Crystal, Red and Yellow Gen II Graphics, Brown 6.1.2 / 6.0.1 and the translated Green get a
  desktop companion, from PokeDaisy 1.7.0's list (the fork's Android app doesn't read them yet).
- **DS carts in every language on the desktop**: the Spanish, German, French, Italian, Japanese and Korean Platinum,
  HeartGold, SoulSilver, Black, White, Black 2 and White 2 (and Europe's Platinum, HeartGold and SoulSilver rev 10) get
  the DS companion, the US reader on each cart's own pointers (`linux/ds_ports.h`).
- **DS games start in the console's language on the desktop** (melonDS, as upstream's 1.7.1): a one-language cart in
  its own, a European multi-language cart (Mystery Dungeon: Explorers) in `LANGUAGE`'s (`linux/dsperate/ds_language.h`).
- **Sacred Gold and Storm Silver on the desktop**: Drayano's 1.05 builds are told apart from HeartGold and SoulSilver by
  their cart's layout and read their names, types and moves from the cart, as PokeDaisy 1.7.0 does. No `GUIDE`: their
  wild creatures and trainers are their own.
- **Blaze Black 2 and Volt White 2 Redux on the desktop**: told apart from Black 2 and White 2 by their cart, they read
  their names, types, moves and type chart (Fairy included) from the cart, as PokeDaisy 1.7.0 does. No `GUIDE`.
- **Moon Black 2 on the desktop**: told apart from Black 2 by its cart's layout, it reads its own names (the newer
  creatures it swaps in), types, moves and evolutions from the cart, and its `GUIDE` too: `HERE` by season, `NEXT BOSS`
  with its own teams, `EVOLUTIONS` and `WHERE IS`. It used to read as plain Black 2, with retail's names and guide.
- **Boundless Black 2 on the desktop**: its two builds (told apart by their code's checksum) get `PARTY` and `BAG` with
  species to its 1,085, its own names, types, moves, Fairy's chart and places, read from the cart as PokeDaisy 1.7.0
  does. Its `DEX`, Town Map and `GUIDE` aren't read yet.
- **HeartFelt Gold back on** on the desktop host (PokeDaisy 1.7.0 lists it): `PARTY`, `BAG`, `MAP`, `DEX`, `BATTLE`
  and a `GUIDE` with `HERE` and `NEXT BOSS`, from its own save offsets and the tables its cart holds, as before #139.
  Its library tag reads PARTLY again.
- **Mystery Dungeon: Explorers on the desktop**: Explorers of Sky (USA) and Time / Darkness (USA and Europe) get Red
  Rescue Team's companion tabs on the DS companion, `TEAM`, `DUNGEON` (the floor map as the team has seen it), `ITEMS`
  (the 50-slot bag) and `JOBS` (Sky's Job List, Bulletin Board and Outlaw Notice Board), read from upstream 1.7.0's
  addresses with each game's own names. No faces yet, and Time / Darkness's jobs aren't read yet.
- **Diamond and Pearl on the desktop**: the USA carts (rev 5) get the DS companion's `PARTY` and `BAG`, the trainer's
  facts and the place, from PokeDaisy 1.7.0's addresses (Platinum's reader on their own save). No `DEX`, `MAP` or `GUIDE`
  yet, as on PokeDaisy's Android app.
- **Game compatibility**: the README's [table](#game-compatibility) puts each game's Android and Windows / Linux
  support side by side, with how far it was tested on the desktop, the games only the desktop supports included.
- **Dark by default, with a LIGHT / DARK button** on the desktop host: the game list starts dark until you pick
  light, keeps your choice from the very first frame (an update no longer flashes it back to light), and a sun /
  moon button at the right end of its top bar switches it by controller, mouse or touch.
- **HeartFelt Gold switched off** on the desktop host (later turned back on, below): the hack is still being made, so
  its companion was off and the game played without one. Its reading code stayed.
- **PokeDaisy file names** on the desktop host (until Ropeaway 0.1.0, which renamed them): `PokeDaisy.exe`, `PokeDaisy-<version>-windows-x86_64.zip` and
  `PokeDaisy-<version>-linux-x86_64.zip` (its program `PokeDaisy`). Each release keeps a
  `pokedaisy-windows-x86_64.zip` copy so 1.18.1 and older still update themselves, and an updated install's
  `pokedaisy.exe` renames itself `PokeDaisy.exe` on its first start.
- **The DS right wing like a GBA game's**: `TOUCH IN WING` and `WINGS` show the map round you, the next boss's
  team, this area's wild kinds, a tip and your facts, with `COMPANION`, `SAVE STATE` and `CLOSE GAME` buttons at the
  foot; a tap on either wing opens the companion, and `TOUCH IN WING` puts the touch screen on a titled card.
- **DS party types in the wings**: `TOUCH IN WING` and `WINGS` show each DS party member's own types, read from
  the cart, where every one read `NORMAL` before.
- **The right wing's buttons take their own clicks**: `SAVE STATE` and `CLOSE GAME` read where the click or
  tap landed, not where the mouse went after it, so they no longer open the companion instead.
  A finger works the same on a touch screen (a OneXPlayer's, say): a tap on either button presses it, wherever the
  game sits in the window, instead of landing on the wing's edge and opening the companion.
- **Battle LAYOUT** on the desktop host: `BATTLE TOP BAR`, `BATTLE BOTTOM BAR` and `BATTLE RIGHT WING` lists, and a
  battle right wing in sections (the foe and you, moves with their kind, power and accuracy, speed, the foe's IVs,
  a switch pick marked in the party wing, the foe's team) that drops what doesn't fit.
- **RetroAchievements** on the desktop host (GB, GBC and GBA, softcore): sign in from `SETTINGS >
  RETROACHIEVEMENTS` (only the token is kept), unlocks pop up as you play, the game menu lists the set,
  and a save state keeps its achievement progress.
- **The ACHIEVEMENTS tab on the desktop host** (`CHEEVOS`, under `MORE`, with a `NEW` tag): the app's tab, the set
  grouped as the site groups it with trophies, descriptions, points and progress bars, `FILTER` (all, locked,
  unlocked), `LEADERBOARDS` with each board's top 10 and the entries round yours, the paused reason, and the app's
  messages (not signed in, offline with `TRY AGAIN`, the ROM's hash when the site doesn't know it). Signing in while
  a game runs looks it up at once.
- **FILTER** on the desktop host has Android's `LCD`, `LCD PAPER`, `SCANLINES` and `CRT` with `GRID`, drawn as a
  mask lined up with the game's pixels; the old window-wide LCD mask is now `SUBPIXEL` (an old setting keeps it).
  `HANDHELD` colours stand in for `GBA COLORS`, and the system's own sound effects for `AUDIO EFFECTS`.
- **LINK PLAY** on the desktop host: two to four GBA games side by side in one window on the app's own link cable
  (`pk_link.c`), from a GBA game's options or `SETTINGS` > `LIBRARY`. Saves go through the desktop's checked save
  with a backup first; a second copy of a game plays `<save> (link 2)`.
- **EDIT SAVE's COPY WHAT?**: `PRESETS` and `PASTE SET` first ask what to take from a set: all of it, `STATS ONLY`
  (nature, IVs, EVs) or any mix of nature, IVs, EVs, moves, held item and ability, so a Pokemon can keep its moves.
  They are the first two rows of a Pokemon's edit screen.
- **PC fan games' names** read like the rest of the list: "Pokémon" first and spelled the games' way, whatever the game's
  own title had ("Fire Ash", "Pokemon Africanvs" and "POKEMON DESOLATION" become "Pokémon Fire Ash", "Pokémon Africanvs"
  and "Pokémon Desolation"); a RENAME still wins.
- **Ropeaway's looks on Android**: `THEME` offers `STICKER`, `HANDHELD` and `NIGHT TRAIL` (the desktop's looks, with the
  same colours and bundled fonts), first time setup opens with `PICK A LOOK`, and with one of them the library opens on
  the same `HOME` as the desktop: the card with tags, game info, three save slots and `Play` / `Edit save` / `Box art` /
  `Back up`, over `Keep playing`, `Hard runs` and `All games` shelves. The game info is the same file on both apps.
  The app opens with the desktop's launch splash (the logo inside a rope ring that draws itself; a tap or key skips it,
  and with Android's animations off it shows the finished picture for a moment).
  In a game, holding BACK (it left the game at once) opens the desktop's side sheet game menu in the look: `Resume`,
  `Party`, `Save state`, `Load state`, `Fast-forward` and `Back to games`, which asks first.
  `SETTINGS` is drawn in the look as on the desktop: the groups down the left, the picked group's settings on the right,
  `L` / `R` to jump a group (a row of group pills on a phone), and its pick-lists in the look too.
  First time setup is drawn in the look too, as the desktop's `GET STARTED`: the step's title, a line saying which
  step it is, the choices in a card (the three looks as rows, not small pictures), `Back` and `Next` at the foot.
  `STICKER` is the default and only the three looks are offered: PokeDaisy's own white and grey theme, its colour
  themes (`CHERRY`, `RAINBOW`, ...) and its holiday themes are gone, and whoever wore one wears `STICKER` now.
- **APP THEME** on the desktop host (`SETTINGS` > `SCREEN`): how the app looks outside a game. `STICKER` is the
  default, and only Ropeaway's three looks are offered: the older `CLASSIC`, `SHOWCASE`, `CAROUSEL` and `RETRO` are
  gone (a saved one loads as `STICKER`). Each has a light and a dark side, and the menus wear its windows.
  A launch splash (the logo inside a rope ring that draws itself, red top and white bottom, in the APP THEME's
  colours; any input skips it, REDUCE MOTION holds it still) opens the game list. Ropeaway adds its own three looks from its logo: `STICKER` (cream and ink on sage, red focus),
  `HANDHELD` (purple shell round green screen windows) and `NIGHT TRAIL` (dim warm
  near black for a dark room, the same in light and dark). `GET STARTED` opens with `PICK A LOOK` to choose one. With one of them the game list opens on `HOME`, drawn at the screen's own resolution in the look's own font (Fredoka, Pixelify Sans or Outfit): the game you're on in a large card with its tags, save, rope meter, three save slots and one row of buttons (`Play`, `Edit save`, `Box art`, `Back up`), over shelves of box art (`Keep playing`, `Favorites`, one a console). A built-in game info list (`gamedata/info/games.toml`, our own words, works offline) adds a synopsis, the region and tags such as `Hard`, `Realmon` / `Fakemon` / `Mixed` and `New region` to the card for the games it covers (10 so far). The game menu becomes a side sheet in the same look: `Resume`, `Party`, `Save state` and `Load state` tiles (with the state's age), then `Switch game`, `Fast-forward`, `Full screen`, `Achievements`, `About Ropeaway` and `Back to games`, and its questions ask on a small card with `Cancel` picked. `SETTINGS` becomes two panes in the same look: the groups down the left, the picked group's settings with their values on the right, `L` / `R` to jump a group, and its pick-lists in the look too. `GET STARTED`'s pages are drawn the same way (the page's line under its title, the choices in a card that fits them).
  `LIBRARY VIEW` (`SETTINGS` > `SCREEN`, or `SELECT` on the game list) lays the games out as `SHELF`, `GRID` or `LIST`
  whatever the APP THEME, in the theme's colours.
- **VIEW** on the desktop host (`SETTINGS` > `SCREEN`, in the game list and the companion): `RETRO` keeps the pixel
  windows, `MODERN` is upstream's VIEW MODERN for the companion: white cards with a hairline rim, larger corners and a
  soft shadow on a pale gradient page with two glows and a faint weave, no text shadows, light and dark. Game Boy games
  keep their windows; outside a game the `APP THEME` wins.
- **MY LOOK** on the desktop host (`SETTINGS` > `SCREEN`): your own pictures (PNG, JPEG, GIF's first frame, BMP)
  behind the game list (`APP BACKGROUND`), behind the companion (`COMPANION BACKGROUND`, or `SAME AS APP`) and in the
  room beside the game (`SIDE BARS`: `DEFAULT`, `BLACK` or `MY PICTURES` with a `LEFT BAR` and `RIGHT BAR`). Picked
  with the file browser or dropped on the window, checked by their bytes and sides before they're kept in
  `DATA/look`, cut to fill and a little darker in dark mode. `MY THEMES` (upstream's ThemeDraft / ThemeFiles): `CREATE A THEME`,
  `ADD A THEME` (a `.json` theme file, picked or dropped, checked before it's kept in `DATA/look/themes`) and an
  editor (`NAME`, `COLOR`, `WINDOW TINT`, `TEXT COLOR`, `SECOND COLOR`, `WEAR IT`, `EXPORT`, `DELETE THEME`); up to 7,
  listed in `THEME` after the app's own, the look worked out from the colour at run time. Android's page, glows and
  font fields are kept but not drawn. `MY FONTS` (upstream's CustomLook fonts / FontFileInfo): `ADD A FONT` (TTF or
  OTF, picked or dropped, checked before it's kept in `DATA/look/fonts`, at most 30) and `FONT TYPE` (`PIXEL` or one of
  yours), drawn as the app's 1-bit letters with its capitals at Pixel Operator's height; missing letters come from
  Pixel Operator.
- **DS RESOLUTION** on the desktop host (a DS game's `SETTINGS`, melonDS builds): the 3D drawn at `2x` to `8x` by
  melonDS's own desktop OpenGL renderer and compositor (OpenGL 3.2 core in a hidden window of its own, so the host's
  renderer backend doesn't matter), read back each frame; the 1x picture every reader uses is sampled from it.
  `ORIGINAL` by default, `N/A` without OpenGL 3.2. Not yet with `EXPAND` (it draws at `ORIGINAL` while EXPAND is on)
  and `SHADER` / `COLORS` step aside at `2x` and up. Upstream's own compositor (EXPAND on the GPU) isn't ported.
- **Mystery Dungeon: Red Rescue Team** on the desktop host (the US and European carts, by hash): upstream's own
  companion for it, ported to C. `TEAM` (faces rebuilt from the player's cart, HP, belly, IQ, held item, moves with
  PP), `DUNGEON` (the floor's name, the map as the team has seen it with the leader, partners and stairs, and a status
  window; the team name, rank points, savings and play time in town), `ITEMS` (money, savings, the toolbox) and `JOBS`
  (`JOB LIST`, `BULLETIN BOARD`, rewards worded as the game does), in the game's window colours; `STATES` and
  `CHEEVOS` under `MORE`. The European cart is no longer listed as not a game. Item descriptions aren't ported yet (the
  Explorers DS games came later, above); the 3DS port still shows it as not supported.
- **CUSTOMIZE** on the desktop host (`SETTINGS` > `SCREEN`, and setup's last page MAKE IT YOURS): upstream's
  CustomizeWizard as menu pages over the app itself: VIEW, THEME, DARK MODE, FONT TYPE (with ADD A FONT), UI SIZE, APP
  BACKGROUND, COMPANION BACKGROUND (with ADD A PICTURE) and APP THEME. The choice under the cursor is worn at once
  (COMPANION BACKGROUND's page wears the companion's picture), A keeps it, B goes back a page putting it back, Y is
  SEE BEFORE / SEE AFTER. ALL SET lists each change with its old value: KEEP IT or UNDO ALL. Upstream's IN A GAME,
  TAB BAR, HOME and BATTLE pages, SAVE AS A THEME and the after-update question aren't ported (the desktop has no
  such settings outside a game). NEW tags are a 64-bit set now.
- **Box art file names** on the desktop host: a picture named "Pokemon - Emerald.png" (a dash after "Pokemon") is that
  game's art too, as "Pokemon Emerald.png" and "Emerald.png" are; before, such files were skipped and the list fell
  back to old downloads in DATA.
- **ART STYLE** on the desktop host (`SETTINGS` > `LIBRARY`): the game list's tiles are SteamGridDB's tall 600 x 900
  shape by default (`TALL`), or the game's own box (`BOX`), always filled edge to edge with no black bars (art of
  another shape whole on a flat matte of its own average colour, darkened; no smeared blur). Every theme's tiles
  follow it, `CAROUSEL` too, so a library of mixed covers keeps one shape. With a SteamGridDB key, `TALL` looks for tall art first and keeps the
  box as an alternate; the BOX ART picker asks for the style's sizes, and a pick is kept per style.
- **Generated covers** on the desktop host: under `TALL`, a GBA game nobody has tall art for (SteamGridDB found none, or
  there's no key) gets a 600 x 900 cover made from the player's own ROM (`linux/cover_gen.c`): its title screen run
  headless in mGBA (logo cut out and xBRZ-smoothed, the screen blurred behind as the scene), the hero's trainer
  picture from the ROM's table (a hack's own hero), and the base game's box legend as official artwork (downloaded
  once from PokeAPI's sprites into DATA/boxart/official), with light, rays and sparkles. Saved as the game's box art,
  so a pick or the player's own picture replaces it. A square picture of the player's own doesn't stop `TALL` looking
  (it stays as an alternate); new art takes the name the player's pictures already use ("Pokemon - Emerald.jpg").
- **The game list's bar** keeps its buttons whole: when they leave no room (a big window at a large UI SIZE), the
  PokeDaisy name steps aside and only the daisy shows.
- **Every spelling of Pokemon** in a file, folder or PC game's title becomes "Pokémon <Title>": any case, the é composed,
  decomposed or garbled ("PokÃ©mon"), Poke'mon, a split "Poké mon", PKMN, "Pokemon-" / "_" / "." separators, a
  leading "The" or a trailing ", Pokemon", "Ver." words, and never twice. Japanese "Pocket Monsters" carts keep that name.
- **Title cards** on the desktop host's game list: a game with no art shows its name on a card in its console's colour,
  and a PC fan game's own title screen (mostly "PRESS ENTER") is never its cover; a cover older versions saved from
  it (byte for byte the game's title picture, never one you picked) is cleared so SteamGridDB can look again. A long
  name no longer runs off the foot of a tile whose tags take two lines.
- **COLLECTIONS** on the desktop host's game list: a row of tabs under the bar (ALL, GBA, GBC, GB, NDS, 3DS, PC, ROM
  HACKS, ORIGINALS, FAVORITES, each with its count, empty ones hidden), switched with LB / RB or a tap; FAVORITE /
  UNFAVORITE in a game's X options (DATA/favorites.txt).
- Desktop: 3DS games get their own 3DS tab in the game list, and a 3DS cart image (.3ds / .cci) counts as an original
  game (not ROM HACK) whatever its file is called; X / Y Legacy, Rising Ruby, Sinking Sapphire and Prismatic Moon stay hacks.
- Desktop: Rising Ruby and Sinking Sapphire 2.1 (built on Omega Ruby / Alpha Sapphire 1.4 under title ids of their own,
  000400000FF5C400 / 000400000FF5C500) boot with their own saves and get the ORAS companion's PARTY and BAG.
- Desktop: Prismatic Moon (built on Ultra Moon 1.2 under title id 000400000FF5B100) boots with its own save and gets the
  Ultra Moon companion's PARTY and BAG.
- Desktop: the 3DS Mystery Dungeon games (Gates to Infinity, Super Mystery Dungeon, US carts) boot; a save of theirs
  without its format file is refused instead of given the main series' format.
- Desktop: X / Y, Omega Ruby / Alpha Sapphire and X / Y Legacy have a companion (C or the COMPANION hotkey):
  PARTY (with summaries) and BAG, read from the game's memory, the names, types and moves from the player's own cart.
- Desktop: Sun / Moon have the 3DS companion too (Gen 7's text archives, u32 bag entries, BFLIM party icons;
  upstream's addresses from a Moon save).
- Desktop: Ultra Sun / Ultra Moon have the 3DS companion (PARTY and BAG, mapped on an Ultra Moon save; no party
  icons or PLACE yet).
- Desktop: every library tile is laid out alike (name in two lines at most, cut with "..."; system and kind on one
  row; version left and FULL / PARTLY / PLAY ONLY right on the last row), so the tags line up across a row
- Desktop: CHOOSE BOX ART marks only the picture in use as "Its box art now"; any other picture in the game's
  folder can be picked (the pick is kept in DATA for that ART STYLE, the folder's files aren't renamed)
- Desktop: a PC fan game's INFO shows its own program in PROGRAM (it showed the borrowed player's name inside the
  game's folder, a file that isn't there), plus RUNS ON for the other game's player it plays on
- Desktop: SAVE BACKUPS (SETTINGS > LIBRARY) sets how many backups each game's save keeps: 1, 3, 5, 10 (the old
  fixed count, still the default), 20 or 50
- Desktop: the companion's WILD ENCOUNTERS, AUTO-RUN and RUN INDOORS rows work wherever the quick menu's do (they
  read N/A on the desktop before)
- Desktop: DARK MODE gains AUTO (OFF, ON, AUTO in the companion's SETTINGS): it follows the system's light or dark
  theme (Windows' app theme, GNOME's color scheme) and changes with it; the library's moon or sun ends AUTO
- Desktop: ZOOM under ASPECT in the companion's SETTINGS shows the zoom step (a share of the closest) and picks one
  from a list
- Desktop: GAME BUTTONS (SETTINGS > CONTROLS) rebinds each game button on the controller and on the keyboard, one by one
  (press the new one; a button that had it swaps), with RESET CONTROLLER / RESET KEYBOARD. Kept in DATA/controls.ini;
  GB / GBA games and the menus (a DS game keeps its own). A side never changed still follows BUTTON LAYOUT.
- Desktop: HOTKEYS gains UNDO SAVE, UNDO LOAD, SLOT NEXT, SLOT PREV, FF HOLD (held), SPEED CYCLE (GAME SPEED's steps),
  SOFT RESET (A+B+SELECT+START for 12 frames), RESTART (a power-on reset) and MUTE, for GB / GBA games.
- Desktop: TURBO A and TURBO B in GAME BUTTONS (on no button until given one): held, A or B is pressed two refreshes in
  four (about 15 a second) in GB / GBA games.
- Desktop: ADD TO DESKTOP in a game's X options makes a desktop shortcut (Windows .lnk, Linux .desktop) that runs
  PokeDaisy with --data and the game's path, its icon the box art fitted to 256x256 (kept in DATA/shortcuts; a PC fan
  game with no art takes its .exe's icon). An existing file of that name is never replaced. A game started by its path
  is stamped in played.txt like one started from the list.
- Desktop: HIDE FOLDER in a game's X options hides every game in its folder and the folders inside it (a folder line
  in DATA/hidden.txt, so games added there later stay hidden too); INCLUDE FOLDER on any of them brings them back.
- Desktop: games in a .zip or .7z are listed and played: the first .gba / .gbc / .gb / .nds inside is unpacked once
  into DATA/unpacked/<archive>/ (written again only when the archive's file changes, checked by its CRC; nothing
  there is ever deleted) and that copy is the game. zlib, minizip and the LZMA SDK's 7z reader come from mGBA's tree.
- Desktop: SEARCH on the game list's bar (or START) narrows every tab to the games with the words typed in their
  name or file name, with the on-screen keyboard on a pad; on a keyboard "/" or CTRL+F filters as you type (ENTER
  keeps, ESC clears). B clears a search before it quits.
- Desktop: INFO and COPIES show a PC fan game's whole folder and the program (.exe) PLAY starts, so two installs of
  one game (say a game and its Definitive Edition, both titled alike) can be told apart.
- Desktop: INFO in a game's X options shows its names, console, kind, version, support, file, folder, size, save,
  added and last played dates, and COPIES: the other files that are the same game, each with its size and folder,
  with KEEP THIS ONE / HIDE THIS ONE / INCLUDE THIS ONE. HIDE keeps a file out of the list (DATA/hidden.txt, by
  path; nothing is deleted) and puts it in a HIDDEN tab, where INCLUDE brings it back.
- **SORT** on the desktop host's game list: a `SORT` button in the top bar orders the games by name (A-Z / Z-A),
  recently added (DATA/added.txt, first seen by the list; the file's time for games already there), recently played
  (DATA/played.txt, written by PLAY) or console (GB, GBC, GBA, DS, PC). Remembered in settings.ini.
- **RENAME edits in place** on the desktop host: it opens on the game's current name with a cursor at the end (LB / RB,
  a tap, or the keyboard's arrows, HOME and END move it; B / X delete before it, DELETE after it), `RESET NAME` goes
  back to the automatic name, and a renamed game keeps its box art (art stays filed under the automatic name).
- **EDIT SAVE's controller help**: a bar along the bottom of every editor screen shows what A, B, X, Y and the
  shoulders do there (LB / RB, or L / R under the NINTENDO button layout), and LB / RB jump by first letter in the
  species, move and item lists.
- **EDIT SAVE's IV and EV sliders**: left / right step a stat (held, it repeats), LB / RB by ten, Y to the most, X to 0,
  with the EV total and what's left of 510 shown and kept to; the pad's X is a backspace wherever you type.
- **EDIT SAVE's LEGALITY**: a LEGAL / CHECK / NOT LEGAL badge on every party and box Pokemon, and a LEGALITY page per
  Pokemon listing IVs over 31, EVs over 255 / 510, moves or items the game lacks, a met level over its own (each with
  FIX, plus FIX ALL), and as CHECK a move outside its level, TM, tutor and egg lists.
- **EDIT SAVE's STATS, QUICK EVS and suggested natures**: per stat its base, now (and before your changes), least and
  most with the nature's +/-, worked out live; nine EV roles with their spread and nature, the best fit for the base
  stats picked first; and the NATURE list opens with two or three natures from the Pokemon's sets or base stats,
  then all 25 with their +/-.
- **EDIT SAVE's QUICK SET**: level 50 / 100 in one press, PERFECT (31 IVs plus the best-fit role's EVs and nature), a
  Hidden Power type picker that moves each IV by one point at most, and COPY AS SHOWDOWN to the clipboard.
- **EDIT SAVE's bag**: a HOW MANY? stepper (left / right, LB / RB by ten, Y most, X least), MAX ALL per pocket, ADD ALL
  TMS and ADD ALL BERRIES (with how many didn't fit when the pocket fills), the items added last at the top of ADD AN
  ITEM, and each pocket's slots used.
- **EDIT SAVE's bag in FireRed / LeafGreen games**: their items go in the right pockets (Poke Balls had shown as TMs,
  key items as Poke Balls, TMs as berries), since FireRed numbers its pockets in its own bag's order.
- **EDIT SAVE's CHANGES**: SAVE CHANGES first lists every change against the save on disk (money, coins, each item
  stack, each Pokemon with what changed), and A on one puts just that one back.
- **EDIT SAVE's TRAINER** (GBA saves): play time, the eight badges one by one, and filling the regional or national
  Pokedex (badges and the Pokedex for the retail games only).
- **EDIT SAVE's DS bag sorts by pocket**: in Platinum, HeartGold and SoulSilver a pocket's `ADD AN ITEM` and its
  search list only that pocket's items, and `ADD ANY ITEM` puts each in its own pocket.
- **EDIT SAVE's bag** on the desktop host lists each pocket's items from the game's own item table to scroll through (`SEARCH BY NAME`
  narrows it), and `ADD ANY ITEM` puts an item in its own pocket, onto the stack you already carry.
- **EDIT SAVE's Pokemon** on the desktop host also sets a GBA Pokemon's EXP within its level, its friendship and each
  move's PP boosts (the most PP following them), each checked against what the game allows.
- **EDIT SAVE's MOVE IT** on the desktop host moves a GBA Pokemon (eggs too) to another party or PC box slot by the
  game's own rules (swap, join the party last with its stats worked out, close the party's gap, keep one that can
  battle, no mail into the PC), shows each Pokemon's OT and the game it came from, and UNDO ALL drops every change
  not saved yet, as Android's PC BOXES does.
- **EDIT SAVE's moves** on the desktop host list what the Pokemon can learn by its level first (level up, TM / HM, the
  tutors, its pre-evolutions), and a retail GBA game refuses a new move it couldn't learn, as the Android editor does.
  Egg moves count too, read from the game's own egg move table.
- **EDIT SAVE for Gaia, Odyssey, Unbound and Radical Red** on the desktop host: their saves (0xFF0 bytes a sector,
  Unbound's own signature, the bag and extra boxes past the usual blocks, CFRU's 58-byte boxes and 25 of them, plain
  party and box records) open for money, the bag, the party, every box, MOVE IT and play time. The editor works on
  them as retail's records and writes back only what changed, the game's way; TRADE SAVES stays with the games that
  keep retail's Pokemon. EDIT SAVE carries NEW on GBA games for its first week.
- **EDIT SAVE for Heart and Soul**: the same as Wishes and Petalburg below, with its party, money and coins 4 bytes on
  and its six pockets (MEDICINE its own) where its bag keeps them.
- **EDIT SAVE for Wishes of Tomorrow and Petalburg Dynasty** (pokeemerald-expansion builds) on the desktop host:
  their blocks' own sizes, the fields they pack into a record's high bits kept as they are (species, moves, PP, EXP),
  PP from their own move table and each item's pocket from their own item table. The ability isn't changed there and
  a nickname takes 9 letters (letters 11 and 12 live elsewhere).
- **EDIT SAVE's PRESETS** on the desktop host: `IMPORT SETS` copies battle sets (Showdown text, CSV, JSON, or a .zip /
  .rar of them) into `<data>/presets`; a Pokemon's `PRESETS` lists its sets for the game's generation and fills in moves,
  nature, EVs, IVs (Hidden Power's type through them), item and ability, naming what the game can't do. `PASTE SET`
  takes a set from the clipboard. No sets are bundled: the first `PRESETS` with none downloads Smogon's sets for
  generations 1 to 9 from the pkmn project's public lists into `<data>/presets/smogon`, and `GET SETS` refreshes them.
- **PC fan games** on Windows: an RPG Maker game's folder (Reborn, Tectonic, Fire Ash, Insurgence, Phoenix Rising,
  ...) is a tile in the game list tagged `PC`, `FAN GAME` and `PARTLY` or `PLAY ONLY`. It starts with its own player
  from a folder in `DATA\pc`, full screen at `WING ROOM`'s size, and saves where it always does. A script the player
  loads tells the wings about the party, the place and the battle (the foe's card), and the bars above and below the
  game show the badges, money, play time, dex counts, zoom, speed and what's wild. `LT` / `RT` zoom the game's camera,
  `L3` fast forwards, `INSTANT TEXT` is in the game menu, and older games that only read the keyboard get the
  controller too. Games made for the original RPG Maker XP player run on a newer player found beside them, with
  stand-ins for their helper DLLs; a game on its own player is drawn whole, full screen, through `SHADER` and `COLORS`.
  A game that lists another language before English starts in English (its language choice and a new
  adventure's options start there), without changing its files.
- **PC fan games' BAG, DEX and GUIDE**: the game menu of a fan game with wings has `BAG` (pocket by pocket, each
  item's own text), `DEX` (every species with `SEEN` / `CAUGHT`, unseen ones hidden, types and where each is wild)
  and `GUIDE` (every area's wild Pokemon from the game's data, the area you're in first). The companion script reads
  them from the game (Essentials v15 to v21 and Reborn style games) and writes `book.json` every few seconds while
  they change. The battle hook is checked again every few seconds, so a game whose scripts define the battle again
  after it loads (the foe's card stayed empty) is followed too.
- **The controller in mkxp-z fan games** (Fire Ash, Floral Tempest, Reborn, Tectonic, ...) goes through
  PokeDaisy: the game's player reads only the first controller Windows lists, which on some handhelds isn't the
  built in one (stuck on a CONTROLS screen, or `A` and `B` swapped), so the player sees no controller and
  PokeDaisy presses its keys for your buttons, by `BUTTON LAYOUT`. `START` opens the game's menu there too. The
  player's `F1` key binding window, which needs a mouse, can't open, and a 32-bit player (Bushido's) may use 4 GB, so
  it no longer runs out of memory as it starts on a big screen.
- **mkxp-z fan games run at their own speed**: PokeDaisy turns off the player's `vsync` and `syncToRefreshrate`
  (Eon Guardians turns them on), which stalled the game window over PokeDaisy's at about 7 frames a second
  and lost most presses. A quick tap on the controller now reaches a game that reads only the keyboard too: each
  press stays down at least 60 ms, and PokeDaisy checks the buttons every 8 ms while it presses the game's keys.
- **mkxp-z fan games get the controller handed straight to them**: PokeDaisy no longer presses keys
  for your buttons there, it writes the buttons held to a small file the companion reads at each of the game's input
  updates. Keys only landed while Windows kept the game's window in front and the player's own key bindings were
  untouched, so on some handhelds the pad did nothing. The run button was SHIFT, which Windows can latch (Sticky Keys
  after five quick presses, or a key-up lost while another window had the foreground), leaving the player running
  all the time; no key is pressed now.
- **No fan game gets pressed keys any more** (Reminiscencia, Rejuvenation and the rest): games that read only the
  keyboard get the same direct feed, and until the companion has loaded nothing is pressed at all, so no key is left
  held and nothing moves or picks by itself. The controller stays the game's whichever window Windows puts in front
  (a handheld's overlay used to take it away).
- **Buttons already held as a controller connects are left out until they let go**: some handhelds list a second
  device beside their own pad whose report leaves a button or a stick direction on for good, and PokeDaisy took it for
  a held button, so menus scrolled and picked by themselves. Any button or direction already on as a pad connects is
  ignored until it's released once; after that it works like any other.
- **Fan games start again after 1.65.6**, which stopped each one at a script error, and a game PokeDaisy has no
  companion for (Phoenix Rising) reads the controller itself instead of getting pressed keys.
- **The controller keeps working in games that set up their own input after the first screens** (Awakening
  stopped answering after its language choice): PokeDaisy notices and hooks the game's new input again.
- **Indigo is back in the library**: it was hidden for a day while its controller misbehaved; with no keys
  pressed for the controller any more it plays like the rest.
- **The controller answers at once in fan games on Windows handhelds**: PokeDaisy reads an Xbox style pad through
  XInput, which keeps working while the game's window is in front. Through raw input a tap reached PokeDaisy late
  and let go later, so menus lagged and moved 3 to 6 rows a press (Indigo, Reminiscencia, Reborn, Rejuvenation).
- **One job a button in fan games**: LT only zooms out, RT only zooms in and L3 only turns fast forward on and
  off, even when GAME BUTTONS gives one button two of them. HOTKEYS on other buttons (GUIDE, SHARE, paddles) open
  the game menu, toggle fast forward or zoom there, and the rest no longer fire later in a cartridge game. The
  manual lists what every button does.
- **One D-pad press moves a fan game's cursor one row** (Indigo's menus skipped two or three), and **a game that
  restarts itself** after one of its own options (Indigo's VSync: "Restart now?") is started again by PokeDaisy,
  with its wings and the controller, instead of stopping at "Windows cannot find 'Game.exe'".
- **Fan games no longer lag** (Indigo, Reborn, Rejuvenation, Reminiscencia...): PokeDaisy repaints its wings beside
  the game only when they change, about 15 times a second at most, instead of the whole screen at every refresh,
  which took the handheld's graphics from the game. The controller is still read every 8 ms.
- **No lag after each button press in fan games**: the file the controller's buttons go through is kept open
  for the whole play instead of rewritten and reopened at every press, which Windows' antivirus scanned each time.
- **The left stick moves you in Phoenix Rising**, as the D-pad does: the game reads the D-pad and buttons by
  itself but not the stick, so PokeDaisy presses the arrow keys for the stick alone, one direction at a time, and
  lets them go as the stick centres, the game leaves the front or the GAME MENU opens.
- **Indigo / Añil, Reminiscencia, Reborn and Rejuvenation read the controller a new way** (the other fan games
  are unchanged): in a game on old Essentials' keyboard input, PokeDaisy reports the pad's buttons where the game
  reads its keys (`Input.getstate`), so the game's own menus, triggers and repeat run as on a keyboard and no
  answer of Input's is wrapped; on mkxp-z's own input, the presses and releases are worked out once per update
  and holding a button repeats by the clock (0.4 s, then every 0.1 s), so a game running its input two or three
  times a frame no longer skips rows. In these four the map's zoom and WIDE VIEW return only after a second of
  quiet, and the wings' names and icons are asked of the game once each. Every fan game now writes frame time
  stats and slow steps to pokedaisy.log ("PC companion:" lines), and `POCKET_PC_INPUT=feed|source|native` picks
  the input path for a check (native shows the game's player the pad itself).
- **Fan game ZOOM holds still while you walk, and its percent is right**: the zoom only gives way to a message, a
  menu, a battle or an event that lasts two seconds, and comes back after a second of plain map, so walking no
  longer makes the picture go small and big. If a game's events still keep undoing it, PokeDaisy turns ZOOM off
  for that play and the bar says `ZOOM OFF`. The bar shows the zoom the game is really at (100% in a menu), it
  takes the hints' place for a few seconds after `LT` / `RT`, it shows in the top bar while the hints are up, and
  the battery reads `BATTERY 88%` (a bare percent there was taken for the zoom).
- **Naming yourself or a creature in a fan game works from the controller** (Reborn, Rejuvenation and any
  Essentials game that asks you to type): once you've pressed a controller button, a name screen that wants the
  keyboard opens as the game's own letter grid instead, for that entry only. Games with a second, cursor name screen
  (Essentials v17 to v21) get that one; Reborn and Rejuvenation get the grid built into their name screen. Your saved
  text entry option is never changed, and a keyboard-only player still types as before.
- **CHEATS on the desktop host** (GBA games), as on Android: the companion's `SETTINGS` > `CHEATS` page with the master
  switch, the `BUILT IN` cheats (`INFINITE HP`, `INFINITE PP`, `MAX MONEY`), your codes switched on and off live,
  `ADD FROM CLIPBOARD` (no keyboard needed, every line checked by mGBA first), `IMPORT FILE` from `DATA\cheats`
  (`.cht`, `.cheats`) or a file dropped on the window, and `REMOVE`. Turning a cheat off undoes it, and
  achievements pause while one is on. New features on the desktop carry a green `NEW` on their row for a week.
- **DS cheats on the desktop host**: Action Replay DS codes run by melonDS, from the DS companion's `SETTINGS` > `CHEATS`
  page (the master switch shared with GBA games, codes on and off, `ADD FROM CLIPBOARD`, an `IMPORT` row for each file
  in `DATA\cheats`, `usrcheat.dat` databases included, and `REMOVE`). Pressing A on a DS `SETTINGS` row no longer also
  opens a stray `DS LAYOUT` list.
- **HOME tab on the desktop host** (GBA and Game Boy games), as on Android: the first tab, which the companion opens
  on. A status bar (money, the computer's clock, a laptop's battery) over the party, the map and the trainer's badges,
  play time and dex, with shortcuts along the bottom; it fits itself to the companion's size and never scrolls.
  `SETTINGS` > `HOME TAB` shows or hides each card and picks the shortcuts. A `TAB BAR` saved before HOME gets HOME
  first (its fifth tab moves under `MORE`), and BACK from a tab HOME opened returns to HOME.
- **QUICK HATCH on the desktop host** (Emerald), as on Android: `SETTINGS` > `GAMEPLAY` > `QUICK HATCH` (off at
  first) gives an Egg in the party a `HATCH` button on its summary. After a confirm the companion closes and the next
  step on the field plays the game's own hatching (the Egg's cycles to 0 through the game's SetMonData, the daycare's
  step counter to 254). It refuses while an Egg higher in the party is already due, since that one would hatch first.
- **WILD PIN on the desktop host** (English FireRed rev 1, LeafGreen, Emerald, Monomyth v1.0 / v1.1), as on Android:
  `SETTINGS` > `GAMEPLAY` > `WILD PIN` (on at first) puts `PIN` on `GUIDE` > `HERE`'s grass, surfing, rock smash and
  rod rows. While pinned, that method's slot array on the map is written over the running ROM's copy (every slot the
  species at its own lowest and highest level there; all ten fishing slots, so any rod), guarded by the file's CRC32;
  the file's bytes go back when a wild battle starts (gBattleTypeFlags' TRAINER bit clear), on another map, or on
  `UNPIN`. Greyed in a battle or with the NUZLOCKE tracker on; achievements pause while one is in. The HUD's `WILD`
  button wears a red pin meanwhile.
- **SHINY HUNT on the desktop host** (Game Boy Color and GBA games), as on Android: a `HUNT` tab under `MORE` counts
  a hunt by `ENCOUNTERS`, `RESETS`, `EGGS` or `BY HAND`, with its odds, play time, phases and earlier hunts, and the
  HUD shows its count (a tap opens the tab, or counts one on a `BY HAND` hunt). A shiny met ends the hunt and stops
  fast forward, and `LOAD STATE` / `RESTART GAME` (companion, quick menu, menu and hotkeys) wait while it's out. Each
  game's hunts are kept in `hunts/<crc>.txt` beside the saves, in the app's own text format.
- **MISSIONS on the desktop host** (Unbound, Lazarus, Super Mariomon, Odyssey), as on Android: a `MISSIONS` tab under
  `MORE` (`QUESTS` in Odyssey) shows the game's own mission log, read from the ROM and the save: the story's line (the
  game's own GetStory run in a small Thumb interpreter, never in the game), each started mission with its state, text,
  what's left, reward line and checklist, and a filter. Rhythm's quests aren't there, as the desktop doesn't run it.
- **LEVEL UP ALL on the desktop host** (Monomyth v1.0 / v1.1), as on Android: `SETTINGS` > `GAMEPLAY` > `LEVEL UP ALL`
  raises the party, the PC or both to the highest level owned, the next unbeaten boss's strongest Pokémon or a level
  picked up to the higher of those (stopping at `LEVEL CAP`'s while it's on), on a free field, all or nothing: every
  record re-read first, every write put back if one fails. Level evolutions (and level + ATTACK vs DEFENSE) happen
  silently with the rename and Pokédex marks; `ASK FOR EACH` asks the moves one at a time. Achievements pause for the
  rest of the game once it's used. Not offered in v1.2, whose DEX tables the desktop doesn't read yet.
- **BATTLE BUTTONS on the desktop host**, as on Android's single screen: in a single battle of a game with battle
  input, `FIGHT` / `POKéMON` / `RUN` are drawn at the top right on the player's pick (beside a narrow game, inside it
  with the wings out) and clicked; `FIGHT` and `POKéMON` open the move and party lists (`BEST` / `OUT`, greyed rows part
  see-through over the game). The companion's `BATTLE` tab now drives the battle too, and closes after a pick so the
  game plays it. `SETTINGS` > `SCREEN` > `BATTLE BUTTONS` turns them off (saved as `nobattlebuttons`).
- **SPOILERS on the desktop host**, as on Android: SETTINGS > COMPANION > SPOILERS (`SHOW` / `HIDE`, per game; a new
  save is asked once it's in the game, a save further on the first time the DEX or GUIDE opens). On `HIDE` the DEX's
  unseen entries are `-----` and shut (`SHOW IT`), EVOLVE's unseen names and MOVES' moves past the party's level are
  `???` (click to show), NEXT BOSS shows the next boss only with a count of the rest, HERE / WHERE IS gifts and trades
  and the wings' HERE icons keep unseen species back, BATTLE FOCUS and the wings leave out a foe's ability, item,
  stats and moves, unsent foes can't be opened, and HUNT's targets skip unseen wild species. Seen = the save's
  Pokédex, the species read in the party and battles, and what was clicked open; kept in `spoilers/<crc>.txt`.
- **SHARE CARD on the desktop host**: the `CARD` tab's `SAVE PICTURE` writes `shares/<game>-card-<time>.png`
  (1200x630): the game's own card front beside the party icons, the trainer's name, the game and `CHAMPION` once there
  is a Hall of Fame entry, on the frame `FRAME` picks (`DUSK`, `SUNSET`, `MEADOW`, `SLATE`). Upstream has no such button.
- **HALL OF FAME on the desktop host**: a `FAME` tab (under `MORE`) keeps a record per game in `fame/<crc>.txt`:
  badges, the GUIDE's bosses beaten, caught of the game's Pokédex, play time, a `DONE` percent (champion 30, bosses or
  badges 40, Pokédex 30) and the party. The first sample that reads the save as champion (the card's Hall of Fame entry,
  else the GUIDE's champion beaten) keeps the team, says so and saves the window as `fame/<crc>-champion.png` with a
  120x80 thumbnail for the tab. Upstream has no such tab.
- **JOURNEY on the desktop host**: a `JOURNEY` tab (under `MORE`) shows the save's timeline, newest first, kept in
  `journey/<crc>.txt`: badges counted as earned, GUIDE bosses beaten, each species new to the Pokédex (a jump of more
  than six at once is taken as another save), a shiny joining the party, NUZLOCKE partners fallen and the champion,
  each with its play time. Chips keep one kind. The first sample of a save only notes where it stands. Upstream has no
  such tab.
- **DISCORD STATUS on the desktop host** (`SETTINGS` > `APP`): Discord rich presence over the local Discord IPC pipe
  or socket, no network and no SDK. `GAME` (the default) shows the game and the session's start, `DETAILS` adds place,
  badges and the lead, `OFF` never opens the pipe. Updates go out at most every 15 seconds and a missing Discord is
  looked for every 20. The Discord application id comes from `-DPOCKET_DISCORD_APP_ID=` at build time or the
  `POCKET_DISCORD_APP_ID` environment variable; without one the row reads `NOT IN THIS BUILD`. Upstream has none.
- **WEEKLY CHALLENGES on the desktop host**: a `WEEKLY` tab (under `MORE`) shows this week's goals from
  `weekly.txt` of the public kinetic-hq/weekly-challenges repository, a copy of this repository's
  `challenges/weekly.txt` (downloaded in the background at most every six hours, kept in
  `challenges/weekly.txt` of the data folder; `SETTINGS` > `APP` > `WEEKLY CHALLENGES` turns it off). A goal counts
  JOURNEY lines (badges, new catches, GUIDE bosses, shinies) from START, with optional limits (a level cap, a party
  size, play hours); progress per game in `challenges/<crc>.txt`. No server and nothing sent. Upstream has none.
- **Launchers on the desktop host**: `--fullscreen` / `--windowed` (this start only, the saved FULLSCREEN stays),
  `--help`, unknown options ignored (never taken for a game), and full screen by itself when Steam's Big Picture or a
  Steam Deck's Game Mode starts it (`SteamTenfoot`, `SteamGamepadUI`, `SteamDeck`, gamescope). The manual's
  "Steam, Playnite and other launchers" page has setups for Steam, Steam ROM Manager (with the box art beside the
  games), a Steam Deck, Playnite, LaunchBox, the Xbox app and Winhanced.
- **ADD TO STEAM** in a game's options and **ADD ALL TO STEAM** in SETTINGS > LIBRARY: non-Steam shortcuts written
  straight into the signed-in player's `shortcuts.vdf` (read and written back whole; a backup first; nothing while
  Steam runs), each starting the game, tagged `PokeDaisy`, with the tall box art as the capsule and its icon, and with
  a SteamGridDB key the hero, logo and wide grid fetched in the background. The player's own Steam art stays.
- **COLLECTION on the desktop host**, as on Android: `SETTINGS` > `LIBRARY` > `COLLECTION` reads every save the save
  editor can (GBA, and HeartGold / SoulSilver / Platinum with the DS build) and lists each party and box Pokémon in one
  list, with `SEARCH` (a name or a species), `GAME`, `SHINY ONLY` and `SORT` (`BY NUMBER` / `BY LEVEL` / `BY GAME`); the
  line under the list names its game and box. Picking one opens its save in the editor on it, or TRADE SAVES with its
  slot already picked (GBA PC Pokémon). Read only itself. The `GRID` / `CARDS` views and `PAL PARK` aren't ported.
- **TIPS on the desktop host**, as on Android: `SETTINGS` > `APP` > `TIPS` (on at first) shows a TIP card at the top
  of the game now and then about a feature not tried yet (ZOOM, EXPAND, QUICK MENU, clicking the HUD, the PC, AUTO-RUN,
  WILD ENCOUNTERS, REUSABLE TMS) with the app's scheduler rules: 30 min of field play first, 5 min between cards, a calm
  field only, moments first (B held while walking, three wild battles in three minutes, a TM used up), never for a
  feature already used. NO THANKS / TRY IT are clicked; unanswered, the bar runs out and it may come back once an hour
  later. Kept in `tips.ini`. The FLY card (no region-map read yet) and the DS triggers card are left out.
- **RetroAchievements in DS games on the desktop host** (melonDS), as on Android: a DS cart's set is found by
  rcheevos' DS hash of the file and read over RA's DS map (main RAM, the ARM9's data TCM). Its lines show one after
  another at the top of the game, the pause menu's states keep the progress (`<state>.ra`), and achievements pause
  while a DS cheat is on. `SETTINGS` > `RETROACHIEVEMENTS` > `ACCOUNT` wears `NEW` for a week.

- **DS games in the Linux zip**: the desktop release builds the Linux host with melonDS too (`POCKET_MELONDS=ON`,
  its notices in `licenses/`), as the Windows zip, so a Steam Deck plays DS games.

- **Credits**: the game menu's `About` points to PokeDaisy's current home, pokedaisy.com, and
  [docs/CREDITS.md](docs/CREDITS.md) lists which parts of the program are Lidor's PokeDaisy and which are this fork's.

- **Nintendo 3DS games on the desktop host** (X, Y, Omega Ruby, Alpha Sapphire, Sun, Moon and the X / Y Legacy
  carts), on Azahar built in with `POCKET_AZAHAR`. Decrypted `.3ds` / `.cci` carts only (no console keys are ever
  bundled); both screens, the stylus by mouse, the circle pad on the left stick, and the save backed up before
  every start (the newest 10 kept). The companion and ZOOM come in later changes.

- **3DS layouts, states and fast forward**: six layouts of the 3DS's own (BOTH SCREENS, ONE SCREEN, PICTURE IN
  PICTURE, LARGE + SMALL, STACKED, SIDE BY SIDE) kept in `n3ds-settings.ini` with a DOCKED pick of their own, R3 /
  SELECT + RT / LT to step them, SWAP SCREENS, the touch screen brought in over the top one, the right stick's
  controller stylus, one state slot (`SAVE STATE` / `LOAD STATE`, F5 / F7), `FF TOGGLE` at `FF SPEED`, `MUTE`, and
  `SHADER` / `COLORS` / `PRESET` (a game's own look wins).
- **3DS wing layouts**: `TOUCH IN WING` and `WINGS` keep the 3DS's top screen centred (TOUCH IN WING sized by `WING ROOM`: 4x on
  1920 x 1080 / 1200 under `AUTO` or `GAME FIRST`), the companion's party and
  trainer facts in the wings (read again about once a second), the touch screen in the right wing (a tap grows it over the game, or
  beside it with `TOUCH GROWS` `BESIDE THE GAME` for DS and 3DS alike; a tap outside or B puts it back) or floated in on demand; `SETTINGS` > `3DS LAYOUT` (`3DS LAYOUT ON TV` while docked) picks any of the eight from drawings.
- **Deeper GBA hack guides**: GUIDE > HERE lists each area's items and people, and WHERE IS is built from them, for
  Lazarus, Monomyth 1.1, Emerald Seaglass, Glazed, Petalburg Dynasty, Wishes of Tomorrow, Too Many Types 2, SoulGold,
  Emerald Imperium, Dreamstone Mysteries and R.O.W.E., read from each player's own ROM
  (`scripts/gen_guide_areas_emerald_rom.py`). Aesthetic Red gets a GUIDE: its gyms' teams, FireRed's League, HERE and
  WHERE IS. Modern Emerald gets one too: Emerald's bosses, HERE and WHERE IS from its source.

</details>

