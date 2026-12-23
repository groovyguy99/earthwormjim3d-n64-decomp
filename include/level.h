#ifndef LEVEL_H
#define LEVEL_H

#include "vec3f.h"

#include "enemy.h"
#include "objpool.h"

typedef struct {
    /* 0x00 */ u8 delay;  /* frames left */
    /* 0x04 */ Enemy *enemy;
} RespawnEntry;  /* size 0x8 */

typedef struct {
    /* 0x00 */ LevelGridLink *objs;
    /* 0x04 */ EnemyGridLink *enemies;
    u8 pad8[4];
    /* 0x0C */ struct LevelAssetLightBox **lightBoxes;  /* the light boxes that touch this cell */
    /* 0x10 */ s16 lightBoxCount;
    u8 pad12[2];
    /* 0x14 */ s16 region;  /* -1 for none */
} LevelGridCell;  /* size 0x18 */

typedef struct {
    /* 0x00 */ u16 brightness;
    /* 0x02 */ u8 r;
    /* 0x03 */ u8 g;
    /* 0x04 */ u8 b;
    /* 0x05 */ u8 radius;
    /* 0x08 */ f32 constant;   /* falloff terms; the last two scale with closeness and its square */
    /* 0x0C */ f32 linear;
    /* 0x10 */ f32 squared;
    /* 0x14 */ f32 pos[3];
    /* 0x20 */ u16 objIndex;
} PointLight;  /* size 0x24 */


typedef struct {
    /* 0x00 */ u8 on;
    /* 0x01 */ u8 startOn;
    /* 0x04 */ f32 autoOffTime;  /* seconds until it switches itself off; 0 for never */
} LevelSwitch;  /* size 0x8 */

typedef struct {
    /* 0x00 */ u16 switchId;
    /* 0x04 */ f32 time;  /* level time at which the switch goes off */
} SwitchTimer;  /* size 0x8 */

typedef struct {
    /* 0x00 */ u16 switchId;
    /* 0x02 */ u16 type;  /* 1 all inputs on, 2 any input on, 3 first input off */
    /* 0x04 */ u16 inputCount;
    /* 0x08 */ u16 *inputs;
} SwitchCondition;  /* size 0xC */

typedef struct {
    /* 0x00 */ s16 switchId;
    /* 0x04 */ u32 flags;  /* 1 not touched since the last update, 2 switch off when no longer touched */
} TouchedSwitch;  /* size 0x8 */

typedef struct {
    /* 0x00 */ char *name;
    /* 0x04 */ s16 action;
    /* 0x08 */ f32 arg;
    /* 0x0C */ u8 runAtOnce;
} TriggerAction;  /* size 0x10 */

typedef struct {
    /* 0x00 */ u16 switchCount;
    /* 0x04 */ LevelSwitch *switches;
    /* 0x08 */ u16 timerCount;
    /* 0x0C */ SwitchTimer *timers;
    /* 0x10 */ u16 conditionCount;
    /* 0x14 */ SwitchCondition *conditions;
    /* 0x18 */ u16 touchedCount;
    /* 0x1C */ TouchedSwitch touched[20];
    /* 0xBC */ TriggerAction **actions;  /* one per switch, or NULL */
    /* 0xC0 */ u16 queuedActionCount;
    /* 0xC4 */ u16 *actionQueue;  /* switch ids whose action is waiting */
} LevelTriggers;  /* size 0xC8 */
/* same layout as the SDK Light */
typedef struct {
    u8 color[3];
    u8 pad3;
    u8 colorCopy[3];
    u8 pad7;
    s8 dir[3];
    u8 padB[0x5];
} LevelLight;  /* size 0x10 */

typedef struct {
    u8 pad0[0x8];
    /* 0x008 */ u16 objCount;
    /* 0x00C */ LevelObj *objs;
    /* 0x010 */ u8 *objMtxs;  /* one matrix per level object */
    /* 0x014 */ u16 collisionCellSize;
    /* 0x016 */ u16 cellScale;  /* a cell is collisionCellSize * cellScale wide */
    /* 0x018 */ u16 gridWidth;
    /* 0x01A */ u16 gridHeight;
    /* 0x01C */ s32 regionMasks[40];  /* regions visible from each region */
    /* 0x0BC */ LevelGridCell *grid;
    /* 0x0C0 */ SpawnedObjPool *objPool;
    /* 0x0C4 */ s32 beamTargets[15];  /* indexes into objs */
    /* 0x100 */ s32 beamTargetCount;
    /* 0x104 */ s32 enemyCount;
    /* 0x108 */ Enemy *enemies;
    /* 0x10C */ s32 activeEnemies[20];  /* indexes into enemies */
    /* 0x15C */ s32 activeEnemyCount;
    u8 pad160[0x4];
    /* 0x164 */ void *animSets;  /* first loaded animation set */
    /* 0x168 */ u16 id;
    /* 0x16C */ u32 drawListCount;
    /* 0x170 */ LevelObj **drawList;
    /* 0x174 */ LevelTriggers triggers;
    /* 0x23C */ f32 time;
    /* 0x240 */ f32 timeStep;
    /* 0x244 */ f32 frameTime;
    /* 0x248 */ f32 frameTimeStep;
    /* 0x24C */ f32 lastWeaponLoopTime;
    /* 0x250 */ s32 frameCount;
    /* 0x254 */ f32 animFrameTimer;
    /* 0x258 */ u8 animFrameStep;  /* 1 when animFrameTimer wraps */
    /* 0x25C */ u32 ticks;
    /* 0x260 */ s32 marbles;
    /* 0x264 */ s32 marblesTotal;
    /* 0x268 */ s32 itemsCollected;  /* pickup kind 0x21 */
    /* 0x26C */ s32 itemsTotal;
    /* 0x270 */ u16 respawnCount;
    /* 0x274 */ RespawnEntry respawns[15];  /* defeated enemies waiting to come back */
    /* 0x2EC */ Vec3f startPos;
    /* 0x2F8 */ Vec3f startDir;
    /* 0x304 */ u8 fogR;
    /* 0x305 */ u8 fogG;
    /* 0x306 */ u8 fogB;
    u8 pad307[0x9];
    /* 0x310 */ s32 slotSwitchId;  /* switch id of slot 1; slots follow */
    u8 pad314[0x10];
    /* 0x324 */ u16 drawnScripted[200];  /* scripted objects drawn this frame */
    /* 0x4B4 */ u16 drawnScriptedCount;
    u32 flag8000 : 1;  /* set for level objects with script type 3 props or pickup kind 0x17; no reader known */
    u32 firstFrame : 1;  /* set on load: skip drawing once and rebuild every matrix */
    u8 pad4B7[0x5];
    /* 0x4BC */ u8 lightCount;
    u8 pad4BD[0x3];
    /* 0x4C0 */ LevelLight levelLights[8];  /* the first one is the ambient light */
    u8 pad540[0x8];
    /* 0x548 */ LevelLight lights[8];
    /* 0x5C8 */ u8 pointLightCount;
    /* 0x5CC */ f32 unk5CC;
    u8 pad5D0[0xC];
    /* 0x5DC */ PointLight *pointLights;
    /* 0x5E0 */ LevelLight flashLights[2];
    u8 pad600[0x10];
    /* 0x610 */ u8 flashLightOn;
    /* 0x611 */ u8 flashLightOn2;
    u8 pad612[0xA];
    /* 0x61C */ s32 uddersTotal;
    /* 0x620 */ u8 marblesSaved;
    /* 0x622 */ u16 kind5ACount;
    /* 0x624 */ LevelObj **kind5AObjs;
} LevelState;  /* size 0x628 */

extern LevelState *gCurLevel;

#endif
