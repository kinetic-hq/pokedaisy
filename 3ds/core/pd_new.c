// NEW tags: when each feature was first seen, kept beside the settings.
#include "pd_new.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static const char* const KEYS[PD_NEW_COUNT] = {"cheats", "home", "quickhatch", "wildpin", "shinyhunt", "spoilers", "levelupall", "docked", "sharecard", "apptheme", "missions", "dsachievements", "switchgame", "halloffame", "gamelook", "shaderpreset", "achievements", "journey", "discord", "challenges", "slowmotion", "skipanims", "savebackups", "recap", "battlecalc", "buttonprofiles", "battlebuttons", "language", "tips", "collection", "view", "mylook", "customize", "mysterydungeon", "dsresolution", "pcbook", "hacksaves", "gen5saves", "saveslots", "looks", "libraryview", "hotkeycombos"};
// pd_new_tags hands the tags back as an unsigned long long's bits: past 64 it needs a wider type.
_Static_assert(PD_NEW_COUNT <= 64, "PD_NEW_* bits fit an unsigned long long");

const char* pd_new_key(int feature) { return feature >= 0 && feature < PD_NEW_COUNT ? KEYS[feature] : ""; }

unsigned long long pd_new_tags_at(const long long since[PD_NEW_COUNT], long long now) {
    unsigned long long on = 0;
    for (int i = 0; i < PD_NEW_COUNT; i++)
        if (since[i] <= 0 || now - since[i] < (long long) PD_NEW_DAYS * 24 * 60 * 60) on |= 1ull << i;
    return on;
}

unsigned long long pd_new_tags(const char* path, long long now) {
    long long since[PD_NEW_COUNT] = {0};
    FILE* f = fopen(path, "r");
    if (f) {
        char line[128];
        while (fgets(line, sizeof line, f)) {
            char* eq = strchr(line, '=');
            if (!eq) continue;
            *eq = 0;
            for (int i = 0; i < PD_NEW_COUNT; i++)
                if (!strcmp(line, KEYS[i])) since[i] = strtoll(eq + 1, NULL, 10);
        }
        fclose(f);
    }
    bool added = false;
    for (int i = 0; i < PD_NEW_COUNT; i++)
        if (since[i] <= 0) {
            since[i] = now;
            added = true;
        }
    if (added) {
        // Whole file again, through a temporary so a crash mid-write leaves the old one.
        char tmp[1100];
        snprintf(tmp, sizeof tmp, "%s.tmp", path);
        FILE* o = fopen(tmp, "w");
        if (o) {
            for (int i = 0; i < PD_NEW_COUNT; i++) fprintf(o, "%s=%lld\n", KEYS[i], since[i]);
            if (fclose(o) == 0) {
                remove(path);
                rename(tmp, path);
            } else {
                remove(tmp);
            }
        }
    }
    return pd_new_tags_at(since, now);
}
