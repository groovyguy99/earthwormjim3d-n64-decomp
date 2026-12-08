#include "common.h"
#include "abi_audio.h"

#include "m2c_macros.h"

void _collectPVoices();

extern f64 D_800C3D80;
extern f64 D_800C3D88;

s32 _timeToSamplesNoRound();
s32 __nextSampleTime();
extern f64 D_800C3D70;
extern f64 D_800C3D78;
extern void **D_800AF810;

typedef struct ALParamS {
    struct ALParamS *next;
    u8 pad[0x18];
} ALParamS;
typedef struct {
    void *next;
    void *prev;
} ALLinkS;
typedef struct {
    void *head;
    ALLinkS pFreeList;
    ALLinkS pAllocList;
    ALLinkS pLameList;
    s32 paramSamples;
    s32 curSamples;
    void *dma;
    void *heap;
    ALParamS *paramList;
    void *mainBus;
    void *auxBus;
    void *outputFilter;
    s32 numPVoices;
    s32 maxAuxBusses;
    s32 outputRate;
    s32 maxOutSamples;
} ALSynthS;
typedef struct {
    s32 maxVVoices;
    s32 maxPVoices;
    s32 maxUpdates;
    s32 maxFXbusses;
    void *dmaproc;
    void *heap;
    s32 outputRate;
    u8 fxType;
} ALSynConfigS;
typedef struct {
    ALLinkS node;
    void *vvoice;
    void *channelKnob;
    u8 decoder[0x48];
    u8 resampler[0x34];
    u8 envmixer[0x50];
} PVoiceS;
extern void *alHeapDBAlloc(u8 *, s32, void *, s32, s32);
extern void alSaveNew(void *);
extern void alAuxBusNew(void *, void *, s32);
extern void alMainBusNew(void *, void *, s32);
extern void *alSynAllocFX(ALSynthS *, s16, ALSynConfigS *, void *);
extern s32 alMainBusParam(void *, s32, void *);
extern void alLink(void *, void *);
extern void alLoadNew(void *, void *, void *);
extern void alLoadParam(void *, s32, void *);
extern void alResampleNew(void *, void *);
extern s32 alResampleParam(void *, s32, void *);
extern void alEnvmixerNew(void *, void *);
extern s32 alEnvmixerParam(void *, s32, void *);
extern s32 alAuxBusParam(void *, s32, void *);
extern s32 alSaveParam(void *, s32, void *);
void alSynNew(ALSynthS *drvr, ALSynConfigS *c) {
    s32 i;
    PVoiceS *pv;
    PVoiceS *pvoices;
    void *hp = c->heap;
    void *save;
    void **sources;
    ALParamS *params;
    ALParamS *paramPtr;
    drvr->head = 0;
    drvr->numPVoices = c->maxPVoices;
    drvr->curSamples = 0;
    drvr->paramSamples = 0;
    drvr->outputRate = c->outputRate;
    drvr->maxOutSamples = 0xA0;
    drvr->dma = c->dmaproc;
    save = alHeapDBAlloc(0, 0, hp, 1, 0x1C);
    alSaveNew(save);
    drvr->outputFilter = save;
    drvr->auxBus = alHeapDBAlloc(0, 0, hp, 1, 0x4C);
    drvr->maxAuxBusses = 1;
    sources = alHeapDBAlloc(0, 0, hp, c->maxPVoices, 4);
    alAuxBusNew(drvr->auxBus, sources, c->maxPVoices);
    drvr->mainBus = alHeapDBAlloc(0, 0, hp, 1, 0x20);
    sources = alHeapDBAlloc(0, 0, hp, c->maxPVoices, 4);
    alMainBusNew(drvr->mainBus, sources, c->maxPVoices);
    if (c->fxType != 0) {
        alSynAllocFX(drvr, 0, c, hp);
    } else {
        alMainBusParam(drvr->mainBus, 2, drvr->auxBus);
    }
    drvr->pFreeList.next = 0;
    drvr->pFreeList.prev = 0;
    drvr->pLameList.next = 0;
    drvr->pLameList.prev = 0;
    drvr->pAllocList.next = 0;
    drvr->pAllocList.prev = 0;
    pvoices = alHeapDBAlloc(0, 0, hp, c->maxPVoices, sizeof(PVoiceS));
    for (i = 0; i < c->maxPVoices; i++) {
        pv = &pvoices[i];
        alLink(pv, &drvr->pFreeList);
        pv->vvoice = 0;
        alLoadNew(pv->decoder, drvr->dma, hp);
        alLoadParam(pv->decoder, 1, 0);
        alResampleNew(pv->resampler, hp);
        alResampleParam(pv->resampler, 1, pv->decoder);
        alEnvmixerNew(pv->envmixer, hp);
        alEnvmixerParam(pv->envmixer, 1, pv->resampler);
        alAuxBusParam(drvr->auxBus, 2, pv->envmixer);
        pv->channelKnob = pv->envmixer;
    }
    alSaveParam(save, 1, drvr->mainBus);
    params = alHeapDBAlloc(0, 0, hp, c->maxUpdates, sizeof(ALParamS));
    drvr->paramList = 0;
    for (i = 0; i < c->maxUpdates; i++) {
        paramPtr = &params[i];
        paramPtr->next = drvr->paramList;
        drvr->paramList = paramPtr;
    }
    drvr->heap = hp;
}

#define MIN(a, b) (((a) < (b)) ? (a) : (b))
typedef struct ALPlayerL {
    struct ALPlayerL *next;
    void *clientData;
    s32 (*handler)(void *);
    s32 callTime;
    s32 samplesLeft;
} ALPlayerL;
typedef struct {
    ALPlayerL *head;
    u8 pad04[0x18];
    s32 paramSamples;
    s32 curSamples;
    u8 pad24[0x14];
    ALFilter *outputFilter;
    u8 pad3C[0xC];
    s32 maxOutSamples;
} ALSynthL;
Acmd *alAudioFrame(Acmd *cmdList, s32 *cmdLen, s16 *outBuf, s32 outLen) {
    ALPlayerL *client;
    ALFilter *output;
    ALSynthL *drvr = (ALSynthL *)D_800AF810;
    s16 tmp = 0;
    Acmd *cmdlEnd = cmdList;
    Acmd *cmdPtr;
    s32 nOut;
    s16 *lOutBuf = outBuf;
    if (drvr->head == 0) {
        *cmdLen = 0;
        return cmdList;
    }
    for (drvr->paramSamples = __nextSampleTime(drvr, (void *)&client); drvr->paramSamples - drvr->curSamples < outLen;
         drvr->paramSamples = __nextSampleTime(drvr, (void *)&client)) {
        drvr->paramSamples &= ~0xF;
        client->samplesLeft += _timeToSamplesNoRound(drvr, (*client->handler)(client));
    }
    drvr->paramSamples &= ~0xF;
    while (outLen > 0) {
        nOut = MIN(drvr->maxOutSamples, outLen);
        cmdPtr = cmdlEnd;
        aSegment(cmdPtr++, 0, 0);
        output = drvr->outputFilter;
        (*output->setParam)(output, 6, lOutBuf);
        cmdlEnd = (*output->handler)(output, &tmp, nOut, drvr->curSamples, cmdPtr);
        outLen -= nOut;
        lOutBuf += nOut << 1;
        drvr->curSamples += nOut;
    }
    *cmdLen = (s32)(cmdlEnd - cmdList);
    _collectPVoices(drvr);
    return cmdlEnd;
}

M2C_UNK *__allocParam(void) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;

    temp_v0 = M2C_FIELD(D_800AF810, M2C_UNK **, 0x2C);
    var_v1 = NULL;
    if (temp_v0 != NULL) {
        var_v1 = temp_v0;
        M2C_FIELD(D_800AF810, M2C_UNK **, 0x2C) = (M2C_UNK *)*var_v1;
        *var_v1 = NULL;
    }
    return var_v1;
}

void __freeParam(s32 *arg0) {
    u8 *p = (u8 *)D_800AF810;
    *arg0 = *(s32 *)(p + 0x2C);
    *(s32 **)(p + 0x2C) = arg0;
}

void _collectPVoices(u8 *arg0) {
    void *p = *(void **)(arg0 + 0x14);
    while (p != NULL) {
        alUnlink(p);
        alLink(p, arg0 + 4);
        p = *(void **)(arg0 + 0x14);
    }
}

void _freePVoice(s32 arg0, M2C_UNK *arg1) {
    alUnlink(arg1);
    alLink(arg1, arg0 + 0x14);
}

// clang-format off
__asm__(
    ".section .rodata\n"
    ".align 3\n"
    ".globl D_800C3D70\n"
    "D_800C3D70:\n"
    ".double 1000000\n"
    ".align 3\n"
    ".globl D_800C3D78\n"
    "D_800C3D78:\n"
    ".double 0.5\n"
    ".section .text\n"
);
// clang-format on

s32 _timeToSamplesNoRound(s32 *arg0, s32 arg1) {
    return (s32)(f32)(((f64)((f32)arg1 * (f32)arg0[0x44 / 4]) / D_800C3D70) + D_800C3D78);
}

// clang-format off
__asm__(
    ".section .rodata\n"
    ".align 3\n"
    ".globl D_800C3D80\n"
    "D_800C3D80:\n"
    ".double 1000000\n"
    ".align 3\n"
    ".globl D_800C3D88\n"
    "D_800C3D88:\n"
    ".double 0.5\n"
    ".section .text\n"
);
// clang-format on

s32 _timeToSamples(s32 *arg0, s32 arg1) {
    return (s32)(f32)(((f64)((f32)arg1 * (f32)arg0[0x44 / 4]) / D_800C3D80) + D_800C3D88) & ~0xF;
}

s32 __nextSampleTime(void **arg0, void **arg1) {
    s32 var_a3;
    void *var_a2;

    *arg1 = NULL;
    var_a2 = M2C_FIELD(arg0, void **, 0);
    var_a3 = 0x7FFFFFFF;
    if (var_a2 != NULL) {
        do {
            if ((M2C_FIELD(var_a2, s32 *, 0x10) - M2C_FIELD(arg0, s32 *, 0x20)) < var_a3) {
                *arg1 = var_a2;
                var_a3 = M2C_FIELD(var_a2, s32 *, 0x10) - M2C_FIELD(arg0, s32 *, 0x20);
            }
            var_a2 = M2C_FIELD(var_a2, void **, 0);
        } while (var_a2 != NULL);
    }
    return M2C_FIELD(*arg1, s32 *, 0x10);
}

// clang-format off
asm(".balign 16");
// clang-format on
