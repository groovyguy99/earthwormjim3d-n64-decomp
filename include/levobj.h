#ifndef LEVOBJ_H
#define LEVOBJ_H

#include "vec3f.h"

#include "levobj_script.h"
#include "model.h"
#include "mover.h"

typedef struct LevelGridLink {
    u16 objIndex;
    struct LevelGridLink *next;
    void *prev;
} LevelGridLink;  /* size 0xC */

/* What a level object is, from its level data. The meaning of the shared
 * fields depends on type: 0 scenery, 2 item spawn, 4 door, 5 push area,
 * 6 point light. */
typedef struct {
    /* 0x00 */ u8 destLevel;     /* doors */
    /* 0x01 */ u8 destEntry;     /* doors: index among the doors of destLevel */
    /* 0x02 */ u8 doorFlags;     /* bit 0: arrival point only */
    /* 0x03 */ u8 type;
    /* 0x04 */ u16 flags;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s16 kind;         /* scenery: area effect; doors: exit style; push areas: force at the near side */
    /* 0x0A */ s16 pushFar;      /* push areas: force at the far side */
    /* 0x0C */ u16 unkC;
    /* 0x0E */ u16 sfx;
    u8 pad10[0x8];
    /* 0x18 */ u8 hazard;        /* scenery: damage kind; doors: 0xFF keeps the music playing */
    /* 0x19 */ u8 unk19;
    /* 0x1A */ u8 surface;       /* footstep sound set */
    /* 0x1B */ u8 lightR;
    /* 0x1C */ u8 lightG;
    /* 0x1D */ u8 lightB;
    /* 0x1E */ u8 lightBrightness;
    /* 0x1F */ u8 lightRadius;
    /* 0x20 */ u8 lightFalloff;  /* 0 squared, 1 linear, 2 constant */
} LevelObjProps;  /* size 0x22 */


typedef struct {
    /* 0x00 */ s32 contact;  /* what sets it off: 0 inside its volume, 1 touching it, 2 standing on it */
    /* 0x04 */ s32 count;
    /* 0x08 */ u32 *types;  /* 0 switch on, 1 switch off, 2 toggle, 3 on until contact ends */
    /* 0x0C */ s32 *switchIds;
} TouchTrigger;  /* size 0x10 */
typedef struct LevelObj {
    /* 0x000 */ u8 *drawData;
    /* 0x004 */ void *drawMtx;
    /* 0x008 */ Model *model;
    /* 0x00C */ LevelObjProps *props;
    /* 0x010 */ LevelMover *mover;
    /* 0x014 */ TouchTrigger *touchTrigger;
    /* 0x018 */ ModelVtx *vtx;  /* own copy of the vertices */
    /* 0x01C */ LevelObjScript *script;
    /* 0x020 */ f32 scale;
    /* 0x024 */ f32 radiusXZ;  /* horizontal radius of the bounds */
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
    /* 0x0CE */ s8 sfxScript;  /* running sound script, -1 = none */
    /* 0x0CF */ s8 sfxVoice;  /* voice it is using, -1 = none, -2 = queued */
} LevelObj;  /* size 0xD0 */

#endif
