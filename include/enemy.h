#ifndef ENEMY_H
#define ENEMY_H

#include "vec3f.h"

#include "enemy_params.h"
#include "character.h"
#include "levobj.h"

typedef struct EnemyGridLink {
    s32 enemyIndex;
    struct EnemyGridLink *next;
    void *prev;
} EnemyGridLink;  /* size 0xC */

typedef struct Enemy {
    /* 0x000 */ Character *chr;
    /* 0x004 */ f32 mtx[4][4];  /* placement in the level; row 3 is the position */
    /* 0x044 */ u16 modelId;
    /* 0x046 */ u16 territoryMinX;
    /* 0x048 */ u16 territoryMinZ;
    /* 0x04A */ u16 territoryMaxX;
    /* 0x04C */ u16 territoryMaxZ;
    /* 0x050 */ f32 minY;  /* lowest and highest vertex of the model */
    /* 0x054 */ f32 maxY;
    /* 0x058 */ EnemyGridLink gridLinks[4];
    u8 pad88[0x4];
    /* 0x08C */ u8 onMover;  /* carried by the mover of levelObj */
    /* 0x090 */ LevelObj *levelObj;
    u8 pad94[0x4];
    /* 0x098 */ u8 deathTimer;
    /* 0x099 */ u8 deathKind;
    /* 0x09A */ u16 charType;
    /* 0x09C */ Vec3f target;
    /* 0x0A8 */ u16 flags;
    /* 0x0AA */ u16 state;
    /* 0x0AC */ u16 unkAC;
    /* 0x0AE */ u16 unkAE;
    /* 0x0B0 */ u16 unkB0;
    /* 0x0B2 */ u16 unkB2;
    /* 0x0B4 */ u16 unkB4;
    /* 0x0B6 */ u16 unkB6;
    /* 0x0B8 */ EnemyParams *params;  /* per-type settings from the level */
    /* 0x0BC */ u16 index;
    u8 padBE[0x2];
} Enemy;  /* size 0xC0 */

#endif
