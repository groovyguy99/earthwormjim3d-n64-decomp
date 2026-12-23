#ifndef BACKDROP_H
#define BACKDROP_H

#include "frontend_model.h"

typedef struct {
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 w;
    /* 0x08 */ s32 y;
    /* 0x0C */ s32 h;
} BackdropRect;  /* size 0x10 */

/* The scrolling picture behind a level: a grid of equally sized tiles that wraps around sideways. */
typedef struct {
    /* 0x00 */ u16 tileCount;
    /* 0x02 */ u16 tileIds[1];
    /* 0x04 */ u16 columns;
    /* 0x06 */ u16 rows;
    /* 0x08 */ s16 offsetY;  /* in half pixels */
    /* 0x0A */ u8 map[0x18];  /* tile number plus 1 for each grid cell, 0 for plain color */
    /* 0x22 */ u16 color;  /* fog color, drawn where there is no tile */
    /* 0x24 */ BackdropRect tileRect;
    /* 0x34 */ FrontendImage *tiles[1];
} Backdrop;  /* size 0x38 */

#endif
