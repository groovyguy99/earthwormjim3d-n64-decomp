#ifndef ASSET_TABLES_H
#define ASSET_TABLES_H

#include "model.h"

/* One texture of a table. Ids are 0x400-entry pages: the low 10 bits are the index in the table. */
typedef struct {
    /* 0x0 */ s32 offset;  /* in the ROM, from the start of the table's object group */
    /* 0x4 */ u16 *pixels;  /* NULL while not loaded */
    /* 0x8 */ u8 width;  /* 0 ends the table */
    /* 0x9 */ u8 height;
    /* 0xA */ u8 pad[2];
} TextureEntry;  /* size 0xC */

/* One model of a table. The low 11 bits of the id are the index; offsets are from the start of the object group.
   The model's data ends where the next entry starts. */
typedef struct {
    /* 0x0 */ u32 dataOffset;  /* what follows the vertices; 0 ends the table */
    /* 0x4 */ u32 offset;  /* the vertices */
    /* 0x8 */ u16 numVerts;  /* 0x8000: the low 10 bits are a player animation section instead; 0x2000 = not drawn */
    /* 0xA */ u16 padA;
    /* 0xC */ Model *model;  /* NULL while not loaded */
} ModelEntry;  /* size 0x10 */

extern TextureEntry gTextureTable0[], gTextureTable1[], gTextureTable2[], gTextureTable3[], gTextureTable4[],
    gTextureTable5[], gTextureTable6[], gTextureTable7[], gTextureTable8[], gTextureTable10[], gTextureTable11[],
    gTextureTable12[], gTextureAtlas[];
extern ModelEntry gModelTable[], gModelTable1[], gModelTable2[], gModelTable3[], gModelTable4[], gModelTable5[],
    gModelTable6[], gModelTable7[], gModelTable8[], gModelTable9[], gModelTable11[];

#endif
