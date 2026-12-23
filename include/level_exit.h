#ifndef LEVEL_EXIT_H
#define LEVEL_EXIT_H

#include "levobj.h"

/* Where the player goes after leaving a level or dying. Most code uses the separate
   symbols (gSpawnPoint, gLevelExitTimer, gNextLevel ...) for these fields. */
typedef struct {
    u8 pad0[0x4];
    /* 0x04 */ LevelObj *spawnPoint;
    /* 0x08 */ f32 exitDirX;
    /* 0x0C */ f32 hazardPosY;
    /* 0x10 */ f32 exitDirZ;
    /* 0x14 */ u16 timer;
    /* 0x16 */ u8 kind;  /* 0 none */
    /* 0x18 */ s32 nextLevel;
    /* 0x1C */ s16 nextEntry;  /* door number, or -1 for the start of the level */
} LevelExit;

#endif
