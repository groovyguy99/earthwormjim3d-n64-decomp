#ifndef MODEL_H
#define MODEL_H

#include "common.h"

/* a vertex with its own colour */
typedef struct {
    /* 0x0 */ s16 x, y, z;
    /* 0x6 */ u16 flag;
    /* 0x8 */ s16 s, t;
    /* 0xC */ u8 r, g, b, a;
} ModelVtx;  /* size 0x10 */

/* the same vertex when it carries a normal for lighting instead of a colour */
typedef struct {
    /* 0x0 */ s16 x, y, z;
    /* 0x6 */ u16 flag;
    /* 0x8 */ s16 s, t;
    /* 0xC */ s8 n[3];
    /* 0xF */ u8 a;
} ModelNormalVtx;  /* size 0x10 */

typedef struct {
    /* 0x0 */ s16 nx, nz;  /* outward normal, 256 = 1.0 */
    /* 0x4 */ u16 v0, v1;
} ModelEdge;  /* size 0x8 */

/* the flat outline of a model seen along one axis, used for collision */
typedef struct {
    /* 0x00 */ s32 count;    /* edges */
    /* 0x04 */ s32 count2;   /* room for edges while building, then the same as count */
    /* 0x08 */ s32 nverts;
    /* 0x0C */ s16 (*verts)[2];
    /* 0x10 */ ModelEdge *edges;
} ModelOutline;  /* size 0x14 */

/* a triangle is one word holding three vertex numbers */
#define TRI_V0(tri) ((tri) >> 22)
#define TRI_V1(tri) (((tri) >> 12) & 0x3FF)
#define TRI_V2(tri) (((tri) >> 2) & 0x3FF)

typedef struct {
    /* 0x00 */ u16 numVerts;   /* low 10 bits; 0x2000 = not drawn */
    /* 0x02 */ u16 numTris;    /* low 15 bits; 0x8000 = collision treats the model as a box */
    /* 0x04 */ s32 numFrames;  /* 0 = not animated */
    /* 0x08 */ void *dl;
    /* 0x0C */ ModelVtx *verts;
    /* 0x10 */ s16 **anim;
    /* 0x14 */ u32 *tris;
    /* 0x18 */ ModelOutline *outlines;     /* three: seen along x, y and z */
    /* 0x1C */ ModelOutline *wallOutline;  /* upright walls only; v0 and v1 are model vertices */
    /* 0x20 */ s16 minX;  /* bounds are in eighths of a unit */
    /* 0x22 */ s16 minY;
    /* 0x24 */ s16 minZ;
    /* 0x26 */ s16 maxX;
    /* 0x28 */ s16 maxY;
    /* 0x2A */ s16 maxZ;
} Model;

#endif
