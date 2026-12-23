#ifndef GROUND_HIT_H
#define GROUND_HIT_H

#include "common.h"
#include "levobj.h"
#include "levobj_script.h"

/* the ground under a point and how to lay a shadow on it, from shadow_find_ground */
typedef struct {
    /* 0x00 */ f32 y;
    /* 0x04 */ LevelObj *ground;  /* object stood over, NULL for the level itself */
    /* 0x08 */ s32 axis;  /* outline of the object that was hit */
    /* 0x0C */ s16 edgeX;  /* normal of the edge that was hit */
    /* 0x0E */ s16 edgeZ;
    /* 0x10 */ u8 hit;
    /* 0x14 */ ShadowMtx mtx;
    /* 0x54 */ f32 shadowScale;
} GroundHit;  /* size 0x58 */

#endif
