#include "common.h"

#include "m2c_macros.h"

typedef struct {
    u32 w0;
    u32 w1;
} AlAcmd;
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
    union {
        f32 f;
        s32 i;
        void *p;
    } data;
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
M2C_UNK alFxNew(s32, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK alMainBusParam(s32, M2C_UNK, s32); /* extern */
M2C_UNK alFxParam(s32, M2C_UNK, s32);      /* extern */

void alSynSetPan(AlSynth *synth, AlVoice *v, u8 pan) {
    AlParam *update;
    if (v->pvoice) {
        update = __allocParam();
        if (update) {
            update->delta = synth->paramSamples + v->pvoice->offset;
            update->type = 16;
            if (pan > 127) {
                pan = 127;
            }
            update->data.i = pan;
            update->next = 0;
            (*v->pvoice->envMixer->setParam)(v->pvoice->envMixer, 3, update);
        }
    }
}

void alSynSetFXMix(AlSynth *synth, AlVoice *v, u8 fxmix) {
    AlParam *update;
    if (v->pvoice) {
        update = __allocParam();
        if (update) {
            update->delta = synth->paramSamples + v->pvoice->offset;
            update->type = 12;
            update->data.i = fxmix;
            update->next = 0;
            (*v->pvoice->envMixer->setParam)(v->pvoice->envMixer, 3, update);
        }
    }
}

s32 alSynAllocFX(void *arg0, s16 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_a2;
    s32 temp_s0;

    temp_s0 = arg1 * 0x4C;
    alFxNew(M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20, arg2, arg3);
    temp_a2 = M2C_FIELD(arg0, s32 *, 0x34) + temp_s0;
    alFxParam(temp_a2 + 0x20, 1, temp_a2);
    alMainBusParam(M2C_FIELD(arg0, s32 *, 0x30), 2, M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20);
    return M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20;
}

// clang-format off
asm(".balign 16");
// clang-format on
