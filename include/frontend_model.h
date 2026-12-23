#ifndef FRONTEND_MODEL_H
#define FRONTEND_MODEL_H

#include "common.h"

typedef struct {
    s16 x, y, z;
    u16 f;
    s16 s, t;
    u8 r, g, b, a;
} FrontendVtx;

typedef struct {
    u8 pad0[0x4];
    /* 0x04 */ u8 *pixels;
    /* 0x08 */ u8 halfWidth;
    /* 0x09 */ u8 halfHeight;
    /* 0x0A */ u8 flags;  /* 1: the alpha channel is a separate picture, id + 1 */
} FrontendImage;

/* a picture cut into a grid of textured tiles, used by the menus and the game over screen */
typedef struct {
    /* 0x00 */ u8 drawMtx[0x40];
    u8 pad40[0x40];
    /* 0x80 */ FrontendVtx *verts;
    /* 0x84 */ Gfx *dl;
    /* 0x88 */ FrontendImage *image;
    /* 0x8C */ f32 mtx[4][4];
    /* 0xCC */ u8 reload;  /* build the tiles again before drawing */
    /* 0xD0 */ f32 angle;
    /* 0xD4 */ u8 centered;
} FrontendModel;

#endif
