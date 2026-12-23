#ifndef OBJPOOL_H
#define OBJPOOL_H

#include "vec3f.h"

typedef struct {
    u16 frame;
    u16 frameCount;
} SpawnedObjAnim;

/* A particle, projectile or pickup made by obj_spawn. */
typedef struct {
    /* 0x00 */ u32 flags;  /* bits 0-1: 0 for a model, else a sprite; bits 2-9: type */
    /* 0x04 */ f32 mtx[4][4];
    /* 0x44 */ f32 vel[3];
    /* 0x50 */ s32 unk50;
    /* 0x54 */ u16 age;  /* frames since it was spawned */
    /* 0x56 */ u8 culled;
    /* 0x58 */ u16 lifetime;
    /* 0x5A */ u16 weaponType;
    /* 0x5C */ s16 state;  /* meaning depends on the type */
    /* 0x60 */ union {
        f32 baseMtx[4][4];
        SpawnedObjAnim anim;
    } u;
    /* 0xA0 */ f32 scale;
    /* 0xA4 */ s16 owner;  /* -2 for the player in the boss fight */
    /* 0xA6 */ s8 sfxScript;  /* running sound script, -1 = none */
    /* 0xA7 */ s8 sfxVoice;  /* voice it is using, -1 = none, -2 = queued */
} SpawnedObj;  /* size 0xA8 */

typedef struct {
    f32 drawMtx[50][4][4];
    /* 0xC80 */ u16 count;
    /* 0xC84 */ SpawnedObj objs[50];
} SpawnedObjPool;  /* size 0x2D54, room for 0x2D58 is reserved */

#endif
