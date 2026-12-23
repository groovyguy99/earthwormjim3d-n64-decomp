#ifndef MOVER_ASSET_H
#define MOVER_ASSET_H

/* Movers as stored in the level assets; mover_create turns them into LevelMover. */
typedef struct {
    /* 0x00 */ s16 id;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ u8 from;
    /* 0x04 */ u8 to;
    /* 0x06 */ s16 length;  /* times 100 */
} MoverLinkAsset;  /* size 0x8 */

typedef struct {
    /* 0x00 */ s32 x;  /* times 8 */
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 z;
    /* 0x0C */ s16 triggerId;
    /* 0x0E */ u16 sfx;  /* low 13 bits: sound, 2 bits: trigger mode, 1 bit: unk36 */
    /* 0x10 */ s16 speed;
    /* 0x12 */ s16 wait;  /* times 100 */
    /* 0x14 */ s32 angle;  /* times 100 */
} MoverNodeAsset;  /* size 0x18 */

typedef struct {
    /* 0x00 */ u8 flags;
    /* 0x02 */ u16 linkedObj;
    /* 0x04 */ s16 offsetX;
    /* 0x06 */ s16 offsetY;
    /* 0x08 */ s16 offsetZ;
    /* 0x0A */ s16 pivotX;
    /* 0x0C */ s16 pivotY;
    /* 0x0E */ s16 pivotZ;
    /* 0x10 */ s16 speed;  /* times 100 */
    /* 0x12 */ u8 linkCount;
    /* 0x13 */ u8 nodeCount;
    /* 0x14 */ MoverLinkAsset *links;
    /* 0x18 */ MoverNodeAsset *nodes;
} MoverAsset;  /* size 0x1C */

#endif
