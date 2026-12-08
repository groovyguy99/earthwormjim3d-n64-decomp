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
s32 _timeToSamples(void *, M2C_UNK, s32); /* extern */

void alSynSetPitch(AlSynth *synth, AlVoice *v, f32 pitch) {
    AlParam *update;
    if (v->pvoice) {
        update = __allocParam();
        if (update) {
            update->delta = synth->paramSamples + v->pvoice->offset;
            update->type = 7;
            update->data.f = pitch;
            update->next = 0;
            (*v->pvoice->envMixer->setParam)(v->pvoice->envMixer, 3, update);
        }
    }
}

void alSynSetVol(void *arg0, void *arg1, s16 arg2, M2C_UNK arg3) {
    s32 temp_a2;
    void *temp_a0;
    s32 new_var;
    void *temp_v0;
    if ((*((void **)(((s8 *)arg1) + 8))) != 0) {
        temp_v0 = __allocParam();
        if (temp_v0 != 0) {
            new_var = *((s32 *)(((s8 *)arg0) + 0x1C));
            temp_a2 = *((s32 *)(((s8 *)(*((void **)(((s8 *)arg1) + 8)))) + 0xD8));
            *((s16 *)(((s8 *)temp_v0) + 8)) = 0xB;
            *((s32 *)(((s8 *)temp_v0) + 0xC)) = (s32)arg2;
            *((s32 *)(((s8 *)temp_v0) + 4)) = (s32)(new_var + temp_a2);
            *((s32 *)(((s8 *)temp_v0) + 0x10)) = _timeToSamples(arg0, arg3, temp_a2);
            *((s32 *)(((s8 *)temp_v0) + 0)) = 0;
            temp_a0 = *((void **)(((s8 *)(*((void **)(((s8 *)arg1) + 8)))) + 0xC));
            (*((M2C_UNK(**)(void *, M2C_UNK, void *))(((s8 *)temp_a0) + 8)))(temp_a0, 3, temp_v0);
        }
    }
}
