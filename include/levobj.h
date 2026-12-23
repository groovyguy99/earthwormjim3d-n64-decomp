#ifndef LEVOBJ_H
#define LEVOBJ_H

#include "vec3f.h"

typedef struct LevelGridLink {
    u16 objIndex;
    struct LevelGridLink *next;
    void *prev;
} LevelGridLink;  /* size 0xC */

typedef struct {
    /* 0x000 */ u8 *drawData;
    /* 0x004 */ void *drawMtx;
    /* 0x008 */ u8 *model;
    /* 0x00C */ u8 *props;  /* u8 flags at 2, u8 kind at 3, u16 flags at 4, s16 surface at 8 */
    /* 0x010 */ u8 *mover;
    /* 0x014 */ u8 *anim;
    /* 0x018 */ u8 *vtx;  /* own copy of the vertices */
    /* 0x01C */ u8 *script;  /* first u16 is the levobj type */
    /* 0x020 */ f32 scale;
    /* 0x024 */ f32 unk24;
    /* 0x028 */ LevelGridLink gridLinks[6];
    /* 0x070 */ f32 mtx[4][4];
    /* 0x0B0 */ s16 worldMinX;  /* world bounds are in eighths of a unit */
    /* 0x0B2 */ s16 worldMinY;
    /* 0x0B4 */ s16 worldMinZ;
    /* 0x0B6 */ s16 worldMaxX;
    /* 0x0B8 */ s16 worldMaxY;
    /* 0x0BA */ s16 worldMaxZ;
    /* 0x0BC */ s16 localMinX;
    /* 0x0BE */ s16 localMinY;
    /* 0x0C0 */ s16 localMinZ;
    /* 0x0C2 */ s16 localMaxX;
    /* 0x0C4 */ s16 localMaxY;
    /* 0x0C6 */ s16 localMaxZ;
    /* 0x0C8 */ u16 flags;
    /* 0x0CA */ u16 index;
    /* 0x0CC */ u8 flagsCC;
    u8 padCD[0x1];
    /* 0x0CE */ s8 unkCE;
    /* 0x0CF */ s8 unkCF;
} LevelObj;  /* size 0xD0 */

#endif
