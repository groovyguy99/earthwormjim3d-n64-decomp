#ifndef PARTICLE_H
#define PARTICLE_H

#include "common.h"

/* Everything drawn after the level, sorted by depth: the type says which member of the union is used. */
enum { PARTICLE_CHARACTER, PARTICLE_BILLBOARD, PARTICLE_SPRITE, PARTICLE_MODEL, PARTICLE_OBJECT };

#define PARTICLE_MAX 100

typedef struct {
    /* 0x00 */ s32 chr;
} ParticleCharacter;

typedef struct {
    s32 pad0;
    /* 0x04 */ s32 mtx;
    /* 0x08 */ s32 dl;
    /* 0x0C */ f32 x;
    /* 0x10 */ f32 y;
    /* 0x14 */ f32 z;
    /* 0x18 */ s8 alpha;
} ParticleBillboard;

typedef struct {
    /* 0x00 */ s32 x0;
    /* 0x04 */ s32 x1;
    /* 0x08 */ s32 y0;
    /* 0x0C */ s32 y1;
    /* 0x10 */ u16 sprite;
    /* 0x12 */ u16 s;
    /* 0x14 */ f32 z;
    /* 0x18 */ f32 scale;
    /* 0x1C */ u8 alpha;
} ParticleSprite;

typedef struct {
    /* 0x00 */ s32 worldMtx;  /* f32[4][4], for its depth */
    /* 0x04 */ s32 mtx;
    /* 0x08 */ s32 segment;
    /* 0x0C */ s32 dl;
    /* 0x10 */ s8 alpha;
    /* 0x14 */ s32 mode;
} ParticleModel;

typedef struct {
    /* 0x00 */ s32 obj;
    /* 0x04 */ s8 anim;
    /* 0x05 */ s8 alpha;
} ParticleObject;

typedef struct {
    /* 0x00 */ union {
        ParticleCharacter character;
        ParticleBillboard billboard;
        ParticleSprite sprite;
        ParticleModel model;
        ParticleObject object;
        s32 words[8];
    } u;
    /* 0x20 */ s32 type;
} Particle;  /* size 0x24 */

#endif
