#ifndef COLLISION_H
#define COLLISION_H

#include "common.h"
#include "levobj.h"

/* everything a moving sphere ran into, filled by collision_sweep */
typedef struct {
    u8 pad0[0xC];
    /* 0x00C */ u16 moverObj;     /* 1-based object stood on when it moves; 0 for none */
    /* 0x00E */ u16 standingObj;  /* 1-based object stood on; 0 for none */
    u8 pad10[0x4];
    /* 0x014 */ f32 ledgeY;       /* height of the last wall edge hit */
    /* 0x018 */ s32 unk18;
    /* 0x01C */ u16 count;
    /* 0x020 */ LevelObj *objs[50];
    /* 0x0E8 */ Vec3f normals[50];
    /* 0x340 */ s16 objIds[50];   /* 1-based; 0 for none */
    /* 0x3A4 */ u8 kinds[50];     /* 3 for a wall edge */
} CollisionList;  /* size 0x3D8 */

#endif
