#ifndef SFX_H
#define SFX_H

#include "common.h"

/* who a sound belongs to; the type tells where the position and the two sound slots are */
#define SFX_OWNER_PLAYER 1
#define SFX_OWNER_CHARACTER 2
#define SFX_OWNER_LEVEL_OBJ 3
#define SFX_OWNER_SPAWNED_OBJ 4

typedef struct {
    /* 0x00 */ s32 fx;      /* effect number in the sound bank */
    /* 0x04 */ u32 vol;
    /* 0x08 */ s32 range;
    s32 unkC;
    /* 0x10 */ s32 script;  /* script to run instead, -1 = none */
    /* 0x14 */ u8 loop;
    /* 0x15 */ u8 noFalloff;
} SfxDef;  /* size 0x18 */

typedef struct {
    /* 0x0 */ s32 id;
    /* 0x4 */ s32 time;
    /* 0x8 */ s32 vol;
    /* 0xC */ s32 pitch;
} SfxScriptEvent;

typedef struct {
    /* 0x00 */ s32 count;
    /* 0x04 */ SfxScriptEvent events[6];
} SfxScript;  /* size 0x64 */

typedef struct {
    /* 0x00 */ s32 ownerType;    /* 0 = free */
    /* 0x04 */ u8 *obj;
    /* 0x08 */ s32 vol;
    /* 0x0C */ u8 positional;
    /* 0x0E */ u16 range;
    /* 0x10 */ s32 handle;
    /* 0x14 */ s32 id;
    /* 0x18 */ s32 fx;
    /* 0x1C */ u8 looping;
    /* 0x20 */ f32 dist;
    /* 0x24 */ s32 startTick;
} SfxVoice;  /* size 0x28 */

typedef struct {
    f32 v[3];
} SfxPos;

/* a sound script being played */
typedef struct {
    /* 0x00 */ s32 id;
    /* 0x04 */ SfxScript *script;  /* NULL = free */
    /* 0x08 */ u32 timer;
    /* 0x0C */ SfxPos pos;         /* x = -1 when the sound has no position */
    /* 0x18 */ u32 ownerType;
    /* 0x1C */ u8 *obj;
    /* 0x20 */ u8 done;
    /* 0x21 */ u8 loop;
} SfxScriptSlot;  /* size 0x24 */

/* a sound waiting for a free voice */
typedef struct {
    /* 0x00 */ u8 *obj;
    /* 0x04 */ u8 *pos;
    /* 0x08 */ s32 id;
    /* 0x0C */ s32 fx;
    /* 0x10 */ s32 ownerType;
    /* 0x14 */ s32 vol;
    /* 0x18 */ u8 positional;
    /* 0x19 */ u8 posTimes8;
    /* 0x1A */ u16 range;
} SfxQueued;  /* size 0x1C */

typedef struct {
    u8 pad0[8];
    /* 0x008 */ SfxVoice voices[12];  /* 0-9 effects, 11 = voice line */
    u8 pad1E8[8];
    /* 0x1F0 */ s32 scriptCount;
    /* 0x1F4 */ SfxScriptSlot scripts[20];
    /* 0x4C4 */ u8 listenAtCamera;    /* hear from the camera, not from the player */
    /* 0x4C5 */ u8 lowHealthLineReady;
    /* 0x4C6 */ u8 hurtVoiceMuted;
    /* 0x4C8 */ void *nextSpeaker;
    /* 0x4CC */ f32 musicMix;
    /* 0x4D0 */ f32 musicMixTarget;
    u8 pad4D4[0x24];
    /* 0x4F8 */ f32 volume;
    /* 0x4FC */ u8 sfxEnabled;
    /* 0x4FD */ u8 musicEnabled;
    u8 pad4FE[0xA];
    /* 0x508 */ u8 ambientActive;
    u8 pad509[3];
    /* 0x50C */ s32 unk50C;
    u8 pad510[0x1C];
    /* 0x52C */ u16 queueCount;
    /* 0x530 */ SfxQueued queue[30];
} SfxPlayer;

#endif
