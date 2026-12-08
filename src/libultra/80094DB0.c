#include "common.h"

#include "m2c_macros.h"

typedef struct AlLink {
    struct AlLink *next;
    struct AlLink *prev;
} AlLink;
typedef struct AlFilter2 {
    struct AlFilter2 *source;
    void *handler;
    s32 (*setParam)(void *, s32, void *);
} AlFilter2;
typedef struct AlParam2 {
    struct AlParam2 *next;
    s32 delta;
    s16 type;
    s16 unity;
    union {
        f32 f;
        s32 i;
    } data;
    union {
        f32 f;
        s32 i;
    } moredata;
} AlParam2;
struct AlVoice2;
typedef struct AlPVoice2 {
    AlLink node;
    struct AlVoice2 *vvoice;
    AlFilter2 *channelKnob;
    u8 pad[0xD8 - 0x10];
    s32 offset;
} AlPVoice2;
typedef struct AlVoice2 {
    AlLink node;
    AlPVoice2 *pvoice;
    void *table;
    void *clientPrivate;
    s16 state;
    s16 priority;
    s16 fxBus;
    s16 unityPitch;
} AlVoice2;
typedef struct {
    s16 priority;
    s16 fxBus;
    u8 unityPitch;
} AlVoiceConfig2;
typedef struct {
    void *head;
    AlLink pFreeList;
    AlLink pAllocList;
    AlLink pLameList;
    s32 paramSamples;
} AlSynth2;
extern AlParam2 *__allocParam(void);
extern void alUnlink(AlLink *);
extern void alLink(AlLink *, AlLink *);
extern s32 _allocatePVoice(AlSynth2 *, AlPVoice2 **, s16);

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
s32 osSetIntMask(s32); /* extern */

void alEvtqNextEvent(void *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = osSetIntMask(1);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32)M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg1, void **, 0) = (void *)M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(arg0, void **, 0) = arg1;
    osSetIntMask(temp_v0);
}

s32 alSynAllocVoice(AlSynth2 *drvr, AlVoice2 *voice, AlVoiceConfig2 *vc) {
    AlPVoice2 *pvoice = 0;
    AlFilter2 *f;
    AlParam2 *update;
    s32 stolen;
    voice->priority = vc->priority;
    voice->unityPitch = vc->unityPitch;
    voice->table = 0;
    voice->fxBus = vc->fxBus;
    voice->state = 0;
    voice->pvoice = 0;
    stolen = _allocatePVoice(drvr, &pvoice, vc->priority);
    if (pvoice) {
        f = pvoice->channelKnob;
        if (stolen) {
            pvoice->offset = 512;
            pvoice->vvoice->pvoice = 0;
            update = __allocParam();
            update->delta = drvr->paramSamples;
            update->type = 11;
            update->data.i = 0;
            update->moredata.i = pvoice->offset - 64;
            (*f->setParam)(f, 3, update);
            update = __allocParam();
            if (update) {
                update->delta = drvr->paramSamples + pvoice->offset;
                update->type = 15;
                update->next = 0;
                (*f->setParam)(f, 3, update);
            }
        } else {
            pvoice->offset = 0;
        }
        pvoice->vvoice = voice;
        voice->pvoice = pvoice;
    }
    return pvoice != 0;
}

s32 _allocatePVoice(AlSynth2 *drvr, AlPVoice2 **pvoice, s16 priority) {
    AlLink *dl;
    AlPVoice2 *pv;
    s32 stolen = 0;
    if ((dl = drvr->pLameList.next) != 0) {
        *pvoice = (AlPVoice2 *)dl;
        alUnlink(dl);
        alLink(dl, &drvr->pAllocList);
    } else if ((dl = drvr->pFreeList.next) != 0) {
        *pvoice = (AlPVoice2 *)dl;
        alUnlink(dl);
        alLink(dl, &drvr->pAllocList);
    } else {
        for (dl = drvr->pAllocList.next; dl != 0; dl = dl->next) {
            pv = (AlPVoice2 *)dl;
            if ((pv->vvoice->priority <= priority) && (pv->offset == 0)) {
                *pvoice = pv;
                priority = pv->vvoice->priority;
                stolen = 1;
            }
        }
    }
    return stolen;
}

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
