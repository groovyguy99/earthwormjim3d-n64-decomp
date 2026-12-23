#include "common.h"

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

void alSynStartVoice(AlSynth *synth, AlVoice *v, s32 t) {
    AlParam *update;
    if (v->pvoice) {
        update = __allocParam();
        if (update) {
            update->delta = synth->paramSamples + v->pvoice->offset;
            update->type = 14;
            update->data.i = t;
            update->next = 0;
            update->unity = v->unityPitch;
            (*v->pvoice->envMixer->setParam)(v->pvoice->envMixer, 3, update);
        }
    }
}
