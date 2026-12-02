#include "common.h"

#include "m2c_macros.h"

typedef struct { u32 w0; u32 w1; } AlAcmd;
typedef struct AlFilter {
    struct AlFilter *source;
    AlAcmd *(*handler)(void *, s16 *, s32, s32, AlAcmd *);
    s32 (*setParam)(void *, s32, void *);
} AlFilter;
typedef struct AlParam {
    struct AlParam *next;
    s32 delta;
    s16 type;
    s16 unity;
    union { f32 f; s32 i; void *p; } data;
} AlParam;
typedef struct {
    u8 pad[0xC];
    AlFilter *envMixer;
    u8 pad2[0xD8 - 0x10];
    s32 offset;
} AlPVoice;
typedef struct {
    u8 pad[8];
    AlPVoice *pvoice;
    u8 pad2[0x1A - 0xC];
    s16 unityPitch;
} AlVoice;
typedef struct {
    u8 pad[0x1C];
    s32 paramSamples;
} AlSynth;
extern AlParam *__allocParam(void);
s32 osSetIntMask(s32);                             /* extern */
M2C_UNK alLink(void *, void *);              /* extern */
M2C_UNK alUnlink(void *);                      /* extern */
s32 _allocatePVoice(void **arg0, s16 arg1, s16 arg2); /* static */

void alEvtqNextEvent(void *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = osSetIntMask(1);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg1, void **, 0) = (void *) M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(arg0, void **, 0) = arg1;
    osSetIntMask(temp_v0);
}

INCLUDE_ASM("asm/nonmatchings/libultra/80094DB0", alSynAllocVoice);

INCLUDE_ASM("asm/nonmatchings/libultra/80094DB0", _allocatePVoice);

void alSynStartVoice(AlSynth *synth, AlVoice *v) {
    AlParam *update;
    if (v->pvoice) {
        update = __allocParam();
        if (update) {
            update->delta = synth->paramSamples + v->pvoice->offset;
            update->type = 15;
            update->next = 0;
            (*v->pvoice->envMixer->setParam)(v->pvoice->envMixer, 3, update);
        }
    }
}
