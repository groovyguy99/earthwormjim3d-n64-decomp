#ifndef ENEMY_PARAMS_H
#define ENEMY_PARAMS_H

#include "vec3f.h"
#include "levobj.h"

struct Enemy;

/*
 * Per-type enemy settings from the level, 0x40 bytes. The first fields are the
 * same for every type; the rest belong to one enemy_ai_NN function each.
 * Object fields hold an index in the level file, resolved by enemy_resolve_params.
 */
typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
} EnemyCommonParams;

/* used by flyer_ai_update and enemy_ai_05, 13, 16, 20 and 21 */
typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0C */ LevelObj *path;  /* patrol path */
    /* 0x10 */ LevelObj *attackPath;  /* path used while the player is in sight */
    /* 0x14 */ u16 waitTime;
    /* 0x16 */ u8 noPath;  /* 1 stays in place, the paths are not used */
    /* 0x18 */ u16 patrolActions;  /* base 5 digits, one per step: 1 follow path, 2 attack, 3 state 10, 4 wait, 5 follow path and animate */
    /* 0x1A */ u16 attackActions;  /* same, while the player is in sight */
    /* 0x1C */ u16 timer;
    /* 0x1E */ u8 seesPlayer;
    /* 0x1F */ u8 pathDone;
    /* 0x20 */ s16 dropSwitch;  /* switch for the item it drops, -1 for no item */
    /* 0x22 */ u8 respawns;  /* 1 comes back after a defeat */
    /* 0x24 */ s32 deathFrame;
} EnemyFlyerParams;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    u8 padA[0x22];
    /* 0x2C */ LevelObj *target;
} Enemy00Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0C */ LevelObj *followTarget;
} Enemy02Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0A */ u16 turnSpeed;  /* turn speeds are in 1/128 */
    /* 0x0C */ u16 turnSpeed2;
    /* 0x0E */ u16 turnSpeed3;
    /* 0x10 */ u16 territoryMargin;  /* in 1/16 */
    /* 0x12 */ u8 dieOnSwitch;  /* dies when defeatSwitch is on */
} Enemy03Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0A */ u16 wanderTime;
    /* 0x0C */ u8 respawns;
    /* 0x0D */ u8 collideMode;
} Enemy04Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0A */ u16 waitTime;
} Enemy06Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0C */ struct Enemy *leader;
} Enemy07Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0A */ u16 waitTime;
    /* 0x0C */ LevelObj *carrier;
} Enemy08Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0A */ u16 fuseTime;
    /* 0x0C */ u16 blastRadius;
    /* 0x0E */ u8 respawns;
    /* 0x0F */ u8 startVisible;
} Enemy09Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0A */ u16 attackTime;
    /* 0x0C */ s16 minPlayerY;
    /* 0x0E */ u16 hoverHeight;
    /* 0x10 */ u16 retreatDistance;
    /* 0x12 */ s16 wakeSwitch;
    /* 0x14 */ u16 respawnDelay;  /* frames, 0 for never */
    /* 0x18 */ LevelObj *path;
    /* 0x1C */ s16 deathSwitch;  /* fired by every defeat */
} Enemy10Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    u8 padA[0x4];
    /* 0x0E */ s16 startSwitch;
    u8 pad10[0x2];
    /* 0x12 */ s16 respawnSwitch;  /* comes back only while this is on */
    /* 0x14 */ u16 respawnDelay;
    /* 0x18 */ Vec3f lastMove;  /* movement in the last frame */
} Enemy11Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0A */ u16 pushSpeed;  /* in 1/128 */
    /* 0x0C */ s16 respawnSwitch;
} Enemy12Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0A */ u16 restTime;  /* in units of 20 frames */
    /* 0x0C */ u16 arriveDistance;
} Enemy14Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0A */ s16 switchA;
    /* 0x0C */ s16 switchC;
} Enemy15Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0A */ s16 showSwitch;
    /* 0x0C */ u16 fadeStep;  /* also read as the byte at 0xD */
} Enemy17Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0A */ s16 animSwitch;
} Enemy18Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0A */ u16 jumpHeight;  /* in 1/32 */
    /* 0x0C */ u16 jumpDistance;  /* in 1/32 */
    /* 0x0E */ u16 activeTime;
    /* 0x10 */ u16 hiddenTime;
    /* 0x12 */ u16 cycleOffset;
    /* 0x14 */ u16 respawnDelay;
    /* 0x16 */ s16 enableSwitch;
    /* 0x18 */ u16 scale;  /* in 1/32, 0 is the default size */
} Enemy19Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0A */ u16 waitTime;
    /* 0x0C */ u16 actionTime;  /* time in state 4 */
    /* 0x0E */ s16 wakeSwitch;
} Enemy22Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    u8 padA[0x2];
    /* 0x0C */ u8 respawns;
} Enemy23Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0A */ s16 animSwitch7;  /* each switch starts the animation in its name */
    /* 0x0C */ s16 animSwitch8;
    /* 0x0E */ s16 animSwitchC;
    /* 0x10 */ s16 animSwitchD;
    /* 0x12 */ u8 altIdle;
} Enemy24Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0A */ u8 effect;
    /* 0x0B */ u8 spread;
    /* 0x0C */ u16 spawnRange;
    /* 0x0E */ u16 size;  /* in 1/32 */
    /* 0x10 */ u16 maxCount;
    /* 0x12 */ u16 rate;
    u8 pad14[0x2];
    /* 0x16 */ s16 enableSwitch;
} Enemy25Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    u8 padA[0x14];
    /* 0x1E */ u8 seesPlayer;  /* written by flyer_ai_update */
    /* 0x20 */ s16 dropSwitch;  /* switch for the item it drops, -1 for no item */
    /* 0x24 */ Vec3f heading;
    /* 0x30 */ u16 hitCount;
} Enemy26Params;

/* charType 0x5A with variant 2 */
typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    u8 padA[0x6];
    /* 0x10 */ u8 respawns;
    /* 0x11 */ u8 variant;  /* 2 selects enemy_ai_27, otherwise enemy_ai_28 */
    /* 0x12 */ u16 fleeDistance;
    /* 0x14 */ u16 awayTime;
    /* 0x16 */ u16 towardTime;
    /* 0x18 */ s16 onScreenSwitch;  /* on while the enemy is on screen */
    /* 0x1A */ s16 leaveSwitch;
    u8 pad1C[0x4];
    /* 0x20 */ LevelObj *destination;
    /* 0x24 */ LevelObj *destination2;
    u8 pad28[0x4];
    /* 0x2C */ f32 pitch;
    /* 0x30 */ f32 targetPitch;
} Enemy27Params;

/* charType 0x5A with variant 0 or 1 */
typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0A */ u16 aimSpread;
    /* 0x0C */ u16 shotOwner;
    /* 0x0E */ u16 reloadTime;
    /* 0x10 */ u8 respawns;
    /* 0x11 */ u8 variant;  /* 1 aims at target */
    u8 pad12[0xA];
    /* 0x1C */ u16 swayWidth;
    /* 0x1E */ u16 swayPeriod;
    /* 0x20 */ LevelObj *target;
} Enemy28Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0A */ u16 attackDelay;
} Enemy29Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0C */ LevelObj *path;
    /* 0x10 */ s16 pathSwitch;
    /* 0x14 */ LevelObj *path2;
    /* 0x18 */ s16 path2Switch;
    /* 0x1C */ LevelObj *path3;
    /* 0x20 */ s16 path3Switch;
    /* 0x24 */ LevelObj *exitObj;
    /* 0x28 */ s16 exitSwitch;
    /* 0x2A */ u8 disabled;
    /* 0x2C */ f32 groundY;
} Enemy30Params;

typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    /* 0x0C */ LevelObj *path;
} Enemy31Params;

/* the player's own enemy entry in a boss fight */
typedef struct {
    /* 0x00 */ u16 health;  /* doubled for the second character */
    /* 0x02 */ u16 speed;  /* in 1/128 */
    /* 0x04 */ u16 range;  /* how near the player must come */
    /* 0x06 */ u16 damage;  /* health taken from the player */
    /* 0x08 */ s16 defeatSwitch;  /* fired when beaten, -1 for none */
    u8 padA[0x18];
    /* 0x22 */ u16 hitDamage;
    /* 0x24 */ s16 healthGain;
    /* 0x26 */ s16 startSwitch;  /* fired when the fight starts */
    /* 0x28 */ s16 winSwitch;
    /* 0x2C */ LevelObj *startObj;
} BossPlayerParams;

typedef union EnemyParams {
    EnemyCommonParams common;
    EnemyFlyerParams flyer;
    Enemy00Params ai00;
    Enemy02Params ai02;
    Enemy03Params ai03;
    Enemy04Params ai04;
    Enemy06Params ai06;
    Enemy07Params ai07;
    Enemy08Params ai08;
    Enemy09Params ai09;
    Enemy10Params ai10;
    Enemy11Params ai11;
    Enemy12Params ai12;
    Enemy14Params ai14;
    Enemy15Params ai15;
    Enemy17Params ai17;
    Enemy18Params ai18;
    Enemy19Params ai19;
    Enemy22Params ai22;
    Enemy23Params ai23;
    Enemy24Params ai24;
    Enemy25Params ai25;
    Enemy26Params ai26;
    Enemy27Params ai27;
    Enemy28Params ai28;
    Enemy29Params ai29;
    Enemy30Params ai30;
    Enemy31Params ai31;
    BossPlayerParams bossPlayer;
    u16 raw[0x20];
} EnemyParams;  /* size 0x40 */

#endif
