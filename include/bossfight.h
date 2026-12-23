#ifndef BOSSFIGHT_H
#define BOSSFIGHT_H

#include "vec3f.h"

#include "levobj.h"

struct Enemy;

/* One thing lying in the arena or carried by a racer. */
typedef struct {
    /* 0x00 */ f32 pos[3];
    /* 0x0C */ f32 vel[3];
    /* 0x18 */ LevelObj *obj;
    /* 0x1C */ u8 kind;
    /* 0x1D */ u8 owner;  /* 0 nobody, 1 the player, 2 the boss, 3 in the air */
    u8 pad1E[0x2];
} BossItem;  /* size 0x20 */

/* The player is racer 0, the boss racer 1. */
typedef struct {
    /* 0x00 */ f32 pos[3];
    /* 0x0C */ f32 vel[3];
    /* 0x18 */ f32 dir[3];
    /* 0x24 */ f32 unk24[3];
    /* 0x30 */ u8 itemCount;  /* items of kind 0 held */
    /* 0x31 */ u8 dropCount;  /* items of kind 1 held */
    /* 0x32 */ u8 shotCount;  /* items of kind 2 held, one used per shot */
    /* 0x33 */ u8 retargetTimer;
    /* 0x34 */ u8 isBoss;
    /* 0x35 */ u8 deathTimer;
    /* 0x36 */ u8 dropTimer;
    /* 0x37 */ u8 hopTimer;
    /* 0x38 */ u8 specialTimer;
    /* 0x3A */ u16 shotTimer;
    /* 0x3C */ f32 target[3];
    /* 0x48 */ u16 *settings;
} BossRacer;  /* size 0x4C */

typedef struct {
    /* 0x000 */ struct Enemy *player;
    /* 0x004 */ struct Enemy *boss;
    /* 0x008 */ u16 itemCount;
    /* 0x00C */ BossItem items[110];
    /* 0xDCC */ BossRacer racers[2];
    /* 0xE64 */ f32 *unkE64;
    /* 0xE68 */ s16 bossIndex;  /* index of the boss in the level's enemies */
    /* 0xE6C */ u16 *aiSettings;
    /* 0xE70 */ u32 state;  /* 0 fighting, 1 the boss drives to the exit, 2 leaving, 3 finished */
    /* 0xE74 */ u8 swapTimer;  /* counts down while the racers change places */
    /* 0xE76 */ u16 timer;
} BossFight;  /* size 0xE78 */

#endif
