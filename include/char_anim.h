#ifndef CHAR_ANIM_H
#define CHAR_ANIM_H

#include "common.h"
#include "model.h"

/* a model vertex that is copied a word at a time */
typedef union {
    ModelVtx v;
    s32 words[4];
} CharVtx;

/* One animation of a character. Every key holds one byte triple per vertex. */
typedef struct {
    /* 0x00 */ u8 keyCount;  /* 0 when the character lacks this animation */
    u8 pad1;
    /* 0x02 */ s16 originX;
    /* 0x04 */ s16 originY;
    /* 0x06 */ s16 originZ;
    /* 0x08 */ f32 scale;
    /* 0x0C */ s32 dataOffset;  /* in byte triples */
    /* 0x10 */ u8 frameCount;
    /* 0x11 */ u8 unk11;
    /* 0x12 */ u16 firstFrame;
    /* 0x14 */ u8 *data;
} CharAnimEntry;  /* size 0x18 */

typedef struct {
    /* 0x00 */ s32 texCoordOffset;  /* two s8 per vertex */
    /* 0x04 */ s32 dlOffset;
    /* 0x08 */ s32 animOffset;
    /* 0x0C */ s32 colorOffset;  /* one palette index per vertex */
    /* 0x10 */ u16 numVerts;
    /* 0x12 */ u8 unk12;
    u8 pad13;
    /* 0x14 */ f32 stride;  /* distance walked per animation frame */
    /* 0x18 */ f32 unk18;
    /* 0x1C */ u16 unk1C;
    /* 0x1E */ u8 charType;
    u8 pad1F;
    /* 0x20 */ u16 unk20[5];
    /* 0x2A */ u16 hitDebris[5];
    /* 0x34 */ u16 unk34[5];
    u16 pad3E;
    /* 0x40 */ void *dl;
    /* 0x44 */ CharVtx *verts;
    /* 0x48 */ CharAnimEntry *anims;  /* 14 entries */
    void *pad4C;
    /* 0x50 */ void *dlAlt;
    /* 0x54 */ u16 sfx[6];
} CharAnimDef;  /* size 0x60 */

extern CharAnimDef gCharAnimTable[];

#endif
