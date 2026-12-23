#ifndef LEVEL_H
#define LEVEL_H

#include "vec3f.h"

#include "enemy.h"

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
    u8 pad0[0x8];
    /* 0x008 */ u16 objCount;
    /* 0x00C */ u8 *objs;  /* level objects, 0xD0 bytes each */
    /* 0x010 */ u8 *objMtxs;  /* one matrix per level object */
    /* 0x014 */ u16 collisionCellSize;
    u8 pad16[0xEE];
    /* 0x104 */ s32 enemyCount;
    /* 0x108 */ Enemy *enemies;
    /* 0x10C */ s32 activeEnemies[20];  /* indexes into enemies */
    /* 0x15C */ s32 activeEnemyCount;
    u8 pad160[0x8];
    /* 0x168 */ u16 id;
    /* 0x16C */ u32 drawListCount;
    /* 0x170 */ u8 **drawList;
    /* 0x174 */ u16 switchCount;
    /* 0x178 */ u8 *switches;  /* 8 bytes each; first byte is the on flag */
    /* 0x17C */ u16 timerCount;
    /* 0x180 */ u8 *timers;  /* 8 bytes each: u16 switch id, f32 time left */
    /* 0x184 */ u16 groupCount;
    /* 0x188 */ u8 *groups;  /* 12 bytes each */
    /* 0x18C */ u16 pendingCount;
    u8 pad18E[0xA2];
    /* 0x230 */ u8 *actions;  /* one action pointer per switch, or NULL */
    /* 0x234 */ u16 queuedActionCount;
    /* 0x238 */ u8 *actionQueue;  /* u16 indices of queued actions */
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
    /* 0x270 */ u16 count270;
    u8 pad272[0x7A];
    /* 0x2EC */ Vec3f startPos;
    /* 0x2F8 */ Vec3f startDir;
    /* 0x304 */ u8 fogR;
    /* 0x305 */ u8 fogG;
    /* 0x306 */ u8 fogB;
    u8 pad307[0x9];
    /* 0x310 */ s32 slotSwitchId;  /* switch id of slot 1; slots follow */
    u8 pad314[0x1A8];
    /* 0x4BC */ u8 lightCount;
    u8 pad4BD[0x3];
    /* 0x4C0 */ u8 ambientR;
    /* 0x4C1 */ u8 ambientG;
    /* 0x4C2 */ u8 ambientB;
    u8 pad4C3[0x105];
    /* 0x5C8 */ u8 pointLightCount;
    u8 pad5C9[0x13];
    /* 0x5DC */ PointLight *pointLights;
    u8 pad5E0[0x30];
    /* 0x610 */ u8 flashLightOn;
    /* 0x611 */ u8 flashLightOn2;
    u8 pad612[0xA];
    /* 0x61C */ s32 uddersTotal;
    /* 0x620 */ u8 marblesSaved;
    /* 0x622 */ u16 kind5ACount;
    /* 0x624 */ u8 **kind5AObjs;
} LevelState;  /* size 0x628 */

extern LevelState *gCurLevel;

#endif
