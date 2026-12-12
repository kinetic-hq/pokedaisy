// NEW tags (the app's NewFeatures): a just-shipped feature's settings row carries a green NEW for 7 days from the
// first launch of a build that has it. Every new feature gets an id here and the tag on its row.
#pragma once

#include <stdbool.h>

enum pd_new_feature {
    PD_NEW_CHEATS, // SETTINGS > CHEATS (codes, BUILT IN, IMPORT FILE)
    PD_NEW_HOME,   // the HOME tab: SETTINGS > HOME TAB
    PD_NEW_QUICK_HATCH, // GAMEPLAY > QUICK HATCH
    PD_NEW_WILD_PIN,    // GAMEPLAY > WILD PIN
    PD_NEW_SHINY_HUNT,  // the HUNT tab (its MORE tile) and the HUD's SHINY HUNT row
    PD_NEW_SPOILERS,    // SETTINGS > COMPANION > SPOILERS
    PD_NEW_LEVEL_UP,    // SETTINGS > QUALITY OF LIFE > LEVEL UP ALL
    PD_NEW_DOCKED,      // the desktop host's SETTINGS > SCREEN > DOCKED (linux/docked.h)
    PD_NEW_SHARE_CARD,  // the CARD tab's SAVE PICTURE (pd_share.h)
    PD_NEW_APP_THEME,   // the desktop's SETTINGS > APP THEME
    PD_NEW_MISSIONS,    // the MISSIONS tab (its MORE tile)
    PD_NEW_DS_ACHIEVEMENTS, // RetroAchievements in DS games: the game list's SETTINGS > RETROACHIEVEMENTS > ACCOUNT
    PD_NEW_SWITCH_GAME, // SETTINGS > APP > RESUME GAMES' INSTANT and the GAME menu's SWITCH GAME
    PD_NEW_FAME,        // the FAME tab's MORE tile (HALL OF FAME, pd_fame.h)
    PD_NEW_GAME_LOOK,   // SETTINGS > DISPLAY OPTIONS > LOOK
    PD_NEW_SHADER_PRESET, // SETTINGS > DISPLAY OPTIONS > SHADER > PRESET (desktop)
    PD_NEW_ACHIEVEMENTS, // the ACHIEVEMENTS tab (its MORE tile) on the desktop host
    PD_NEW_JOURNEY,     // the JOURNEY tab's MORE tile (pd_journey.h)
    PD_NEW_DISCORD,     // the desktop host's SETTINGS > APP > DISCORD STATUS (linux/discord_rpc.h)
    PD_NEW_CHALLENGES,  // the WEEKLY tab's MORE tile (pd_challenge.h)
    PD_NEW_SLOW_MOTION, // SPEED OPTIONS > SLOW SPEED (and the SLOW HOLD / SLOW TOGGLE hotkeys)
    PD_NEW_SKIP_ANIMS,  // GAMEPLAY > SKIP ANIMATIONS (and the RUN TOGGLE hotkey)
    PD_NEW_SAVE_BACKUPS, // the desktop game list's OPTIONS > SAVE BACKUPS (check and restore)
    PD_NEW_RECAP,       // SETTINGS > APP > RECAP ON START (WHERE WAS I on a game's start after a break)
    PD_NEW_BATTLE_CALC, // damage ranges on the moves and the battle wing's CATCH (LAYOUT > BATTLE RIGHT WING)
    PD_NEW_BUTTON_PROFILES, // a game's OPTIONS > GAME BUTTONS (its own buttons) and CONTROLS > BUTTON PROMPTS
    PD_NEW_BATTLE_BUTTONS, // the desktop host's SETTINGS > BATTLE BUTTONS (FIGHT / POKéMON / RUN over the game)
    PD_NEW_LANGUAGE,    // SETTINGS > APP > LANGUAGE (pd_tr.h)
    PD_NEW_TIPS,        // SETTINGS > APP > TIPS (pd_tips.h)
    PD_NEW_COLLECTION,  // the desktop host's SETTINGS > LIBRARY > COLLECTION (linux/collection.h)
    PD_NEW_VIEW,        // SETTINGS > SCREEN > VIEW (RETRO / MODERN)
    PD_NEW_MY_LOOK,     // the game list's SETTINGS > SCREEN > MY LOOK, and the companion's SIDE BARS
    PD_NEW_CUSTOMIZE,   // the game list's SETTINGS > SCREEN > CUSTOMIZE (linux/customize.h)
    PD_NEW_MYSTERY_DUNGEON, // Red Rescue Team's companion: its game's COMPANION row (INFO, OPTIONS)
    PD_NEW_DS_RESOLUTION, // a DS game's SETTINGS (gear tab) > DS RESOLUTION (melonDS's OpenGL renderer)
    PD_NEW_PC_BOOK,     // a PC fan game's GAME MENU: BAG, DEX and GUIDE (linux/main.c pc_book_page)
    PD_NEW_HACK_SAVES,  // a GBA game's EDIT SAVE, which opens six hacks' saves too (linux/save_edit.c HACKS)
    PD_NEW_GEN5_SAVES,  // a DS game's EDIT SAVE, which opens Black / White and Black 2 / White 2 saves too
    PD_NEW_SAVE_SLOTS,  // the desktop game list's OPTIONS > SAVE SLOTS (linux/save_slots.h)
    PD_NEW_LOOKS,
    PD_NEW_LIBRARY_VIEW, // the desktop's SETTINGS > SCREEN > LIBRARY VIEW and SELECT on the game list       // the desktop's APP THEME rows STICKER, HANDHELD and NIGHT TRAIL (linux/app_theme.h)
    PD_NEW_HOTKEYS,     // SETTINGS > HOTKEYS by action: keys, combos, FF FASTER / SLOWER, ZOOM TOGGLE (linux/hotkeys.h)
    PD_NEW_COUNT
};

#define PD_NEW_DAYS 7

// Reads [path] (one "id=unix seconds" a line), dates every feature it doesn't have yet [now] and writes it back when
// one was added. Returns the PD_NEW_* bits still new at [now]. A file that can't be read dates them all [now].
unsigned long long pd_new_tags(const char* path, long long now);
// The same from dates in hand (0 = not dated yet: new), for tests and hosts that keep the dates elsewhere.
unsigned long long pd_new_tags_at(const long long since[PD_NEW_COUNT], long long now);
const char* pd_new_key(int feature);
