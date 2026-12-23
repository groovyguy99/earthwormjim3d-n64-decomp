#ifndef BOSSFIGHT_H
#define BOSSFIGHT_H

#include "vec3f.h"

#include "levobj.h"
#include "controller.h"

struct Enemy;

/* One thing lying in the arena or carried by a racer. */
typedef struct {
    /* 0x00 */ Vec3f pos;
    /* 0x0C */ Vec3f vel;
    /* 0x18 */ LevelObj *obj;
    /* 0x1C */ u8 kind;
    /* 0x1D */ u8 owner;  /* 0 nobody, 1 the player, 2 the boss, 3 in the air */
    u8 pad1E[0x2];
} BossItem;  /* size 0x20 */

/* How a racer moves; fixed point, /128 unless noted. */
typedef struct {
    /* 0x00 */ u16 gravity;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ u16 spinDropInterval;  /* frames between items dropped while spinning */
    /* 0x06 */ u8 unk6;
    /* 0x07 */ u8 spinTime;  /* frames added by a hit; whole number */
    /* 0x08 */ u16 baseSpeed;
    /* 0x0A */ u16 throttleSpeed;
    /* 0x0C */ u16 accel;
    /* 0x0E */ u16 grip;
    /* 0x10 */ u16 turnRate;  /* /512 */
    /* 0x12 */ u16 turnDamping;
    /* 0x14 */ u16 radius;
    /* 0x16 */ u16 startItems;  /* whole number */
} BossRacerSettings;  /* size 0x18 */

/* How the boss drives; the weights are fixed point. */
typedef struct {
    /* 0x00 */ u16 maxShots;  /* stops collecting kind 2 items at this many */
    /* 0x02 */ s16 kindWeight;  /* /128, added per item kind */
    /* 0x04 */ u16 itemTurnWeight;  /* /16 */
    /* 0x06 */ u16 playerDistWeight;  /* /128 */
    /* 0x08 */ u16 playerTurnWeight;  /* /16 */
    /* 0x0A */ u16 brakeTurn;  /* /128 */
    /* 0x0C */ u16 minShotDist;  /* /16 */
    /* 0x0E */ u16 maxShotDist;  /* /16 */
    /* 0x10 */ u16 shotDelay;
} BossAiSettings;  /* size 0x12 */

/* The player is racer 0, the boss racer 1. */
typedef struct {
    /* 0x00 */ Vec3f pos;
    /* 0x0C */ Vec3f vel;
    /* 0x18 */ Vec3f dir;
    /* 0x24 */ f32 throttle;
    /* 0x28 */ f32 turnSpeed;
    /* 0x2C */ f32 bounce;
    /* 0x30 */ u8 itemCount;  /* items of kind 0 held */
    /* 0x31 */ u8 dropCount;  /* items of kind 1 held */
    /* 0x32 */ u8 shotCount;  /* items of kind 2 held, one used per shot */
    /* 0x33 */ u8 retargetTimer;
    /* 0x34 */ u8 isBoss;
    /* 0x35 */ u8 spinTimer;  /* spinning out; also times the end of the fight */
    /* 0x36 */ u8 boostTimer;  /* set when a kind 1 item is dropped */
    /* 0x37 */ u8 hopTimer;
    /* 0x38 */ u8 specialTimer;
    /* 0x3A */ u16 shotTimer;
    /* 0x3C */ Vec3f target;
    /* 0x48 */ BossRacerSettings *settings;
} BossRacer;  /* size 0x4C */

typedef struct {
    /* 0x000 */ struct Enemy *player;
    /* 0x004 */ struct Enemy *boss;
    /* 0x008 */ u16 itemCount;
    /* 0x00C */ BossItem items[110];
    /* 0xDCC */ BossRacer racers[2];
    /* 0xE64 */ ControllerState *bossPad;  /* made up stick input that steers the boss */
    /* 0xE68 */ s16 bossIndex;  /* index of the boss in the level's enemies */
    /* 0xE6C */ BossAiSettings *aiSettings;
    /* 0xE70 */ u32 state;  /* 0 fighting, 1 the boss drives to the exit, 2 leaving, 3 finished */
    /* 0xE74 */ u8 swapTimer;  /* counts down while the racers change places */
    /* 0xE76 */ u16 timer;
} BossFight;  /* size 0xE78 */

#endif
