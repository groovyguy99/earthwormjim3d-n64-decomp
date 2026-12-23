#ifndef LEVEL_ASSETS_H
#define LEVEL_ASSETS_H

/* One object placed in a level. The list ends with model 0xFFFF. */
typedef struct {
    /* 0x00 */ u16 model;
    /* 0x02 */ u16 pos[6];  /* x, y, z whole parts, then x, y, z fractions */
    /* 0x0E */ u16 flags;  /* low 7 bits: 1 own mesh, 4 has a mover, 0x10 has props; upper 9 bits: rotation index */
    /* 0x10 */ u8 color;  /* palette index for every vertex, 0xFF when vtxColors holds one per vertex */
    /* 0x11 */ u8 pad11;
} LevelAssetObj;  /* size 0x12 */

typedef struct {
    /* 0x00 */ u16 m[18];  /* 3x3 matrix in the RSP layout: whole parts, then fractions */
} LevelAssetRotation;  /* size 0x24 */

typedef struct {
    /* 0x00 */ u8 ticks;
    /* 0x01 */ u8 pad1;
    /* 0x02 */ u16 texture;
} LevelAssetTexFrame;

/* An animated texture. The list ends with a NULL frame pointer. */
typedef struct {
    /* 0x00 */ u16 id;  /* 0xFFFF for none */
    /* 0x02 */ u8 frameCount;
    /* 0x03 */ u8 flag;
    /* 0x04 */ LevelAssetTexFrame *frames;
} LevelAssetTexAnim;  /* size 0x08 */

/* A switch definition. The list ends with autoOffTime 0xFF. */
typedef struct {
    u16 startOn : 1;
    u16 hasTimer : 1;
    u16 autoOffTime : 8;  /* hundredths */
    u16 inputCount : 4;
    u16 needsAll : 1;  /* all inputs must be on, otherwise any one */
    u16 hasAction : 1;
    u16 hasSlot : 1;
    u16 slot : 7;  /* index into LevelState.slotSwitchId */
    u16 rest : 8;
} LevelAssetSwitch;  /* size 0x04 */

typedef struct {
    u16 w[32];
} LevelEnemyParams;

typedef struct {
    /* 0x00 */ u16 territoryMinX;
    /* 0x02 */ u16 territoryMaxX;
    /* 0x04 */ u16 territoryMinZ;
    /* 0x06 */ u16 territoryMaxZ;
    /* 0x08 */ LevelEnemyParams params;
} LevelAssetEnemy;  /* size 0x48 */

/* An area that uses a fixed camera. The list ends with maxX 0. */
typedef struct {
    /* 0x00 */ u16 minX;
    /* 0x02 */ u16 maxX;
    /* 0x04 */ u16 minZ;
    /* 0x06 */ u16 maxZ;
    /* 0x08 */ u8 pad8[0xE];
} LevelAssetCamRect;  /* size 0x16 */

/* Camera settings tied to one level object. The list ends with objIndex -1. */
typedef struct {
    /* 0x00 */ s16 objIndex;
    /* 0x02 */ u8 pad2[0xE];
} LevelAssetCamPath;  /* size 0x10 */

/* What a switch does when it goes on. */
typedef struct {
    /* 0x00 */ s16 arg;  /* hundredths */
    /* 0x02 */ u16 action : 7;
    u16 runAtOnce : 1;
    /* 0x03 */ char name[0x41];
} LevelAssetAction;  /* size 0x44 */

/* A lit area in grid units. The list ends with maxX 0. */
typedef struct LevelAssetLightBox {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 minX;
    /* 0x03 */ u8 minZ;
    /* 0x04 */ u8 maxX;
    /* 0x05 */ u8 maxZ;
} LevelAssetLightBox;  /* size 0x06 */

typedef struct {
    /* 0x00 */ u8 on;
    /* 0x01 */ u8 color[3];
    /* 0x04 */ u8 dir[3];
} LevelAssetLight;  /* size 0x07 */

/* One wall edge of an object's own mesh. Each list ends with v0 and v1 both 0. */
typedef struct {
    /* 0x00 */ s16 v0;
    /* 0x02 */ s16 v1;
    /* 0x04 */ s16 nx;
    /* 0x06 */ s16 nz;
} LevelAssetEdge;  /* size 0x08 */

/* One row per level. The table in the ROM holds offsets into the level data;
   level_dma_load turns them into pointers for the level it loads. */
typedef struct {
    /* 0x00 */ LevelAssetObj *objects;
    /* 0x04 */ s32 collision;
    /* 0x08 */ u8 unk8[4];
    /* 0x0C */ u8 *movers;  /* 0x1C bytes each */
    /* 0x10 */ LevelAssetCamRect *camRects;
    /* 0x14 */ LevelAssetCamPath *camPaths;
    /* 0x18 */ void *unk18;
    /* 0x1C */ LevelAssetSwitch *switches;
    /* 0x20 */ u16 *switchInputs;
    /* 0x24 */ LevelAssetAction *actions;
    /* 0x28 */ LevelAssetTexAnim *texAnims;
    /* 0x2C */ u32 *touchTriggers;  /* ends with 0xFFF00000 */
    /* 0x30 */ LevelAssetLightBox *lightBoxes;
    /* 0x34 */ u32 *scripts;  /* two words each, ends with 0xFFF00000 */
    /* 0x38 */ LevelAssetLight *lights;  /* 8 rows */
    /* 0x3C */ u8 fogColor[4];
    /* 0x40 */ void *unk40;
    /* 0x44 */ u8 nameId[4];
    /* 0x48 */ u8 *vtxColors;  /* run-length coded palette indexes */
    /* 0x4C */ u8 *palette;
    /* 0x50 */ void *unk50;
    /* 0x54 */ LevelAssetRotation *rotations;
    /* 0x58 */ u8 *propIds;  /* index into props, 0xFF for none */
    /* 0x5C */ u8 *props;  /* 8 bytes each */
    /* 0x60 */ LevelAssetEnemy *enemies;
    /* 0x64 */ LevelAssetEdge *meshes;
} LevelAssets;  /* size 0x68 */

extern LevelAssets gLevelAssetTable[];

#endif
