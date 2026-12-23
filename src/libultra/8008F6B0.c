#include "common.h"

#include "m2c_macros.h"

s32 amFxMaxLength(); /* static */

s32 amFxMaxSections(); /* static */

void amFxNew(void *arg0, void *arg1, s32 arg2); /* static */

s32 amFxInit(void *arg0, s16 arg1, void *arg2, s32 arg3);
void init_lpfilter(void *);
M2C_UNK alEnvmixerNew(M2C_UNK *, s32);                                 /* extern */
M2C_UNK alLoadNew(M2C_UNK *, s32, s32);                                /* extern */
M2C_UNK alResampleNew(M2C_UNK *, s32);                                 /* extern */
M2C_UNK alAuxBusNew(M2C_UNK *, M2C_UNK *, s32);                        /* extern */
M2C_UNK alMainBusNew(M2C_UNK *, M2C_UNK *, s32);                       /* extern */
M2C_UNK alSaveNew(M2C_UNK *);                                          /* extern */
M2C_UNK alLoadParam(M2C_UNK *, M2C_UNK, M2C_UNK);                      /* extern */
M2C_UNK alAuxBusParam(M2C_UNK *, M2C_UNK, M2C_UNK *);                  /* extern */
M2C_UNK alEnvmixerParam(M2C_UNK *, M2C_UNK, M2C_UNK *);                /* extern */
M2C_UNK alFilterNew(M2C_UNK, M2C_UNK (*)(s32, M2C_UNK, s32), M2C_UNK); /* extern */
M2C_UNK alMainBusParam(M2C_UNK *, M2C_UNK, M2C_UNK *);                 /* extern */
M2C_UNK alResampleParam(M2C_UNK *, M2C_UNK, M2C_UNK *);                /* extern */
M2C_UNK alFxParam(s32, M2C_UNK, s32);                                  /* extern */
M2C_UNK alSaveParam(M2C_UNK *, M2C_UNK, M2C_UNK *);                    /* extern */
M2C_UNK alLink(M2C_UNK *, void *);                                     /* extern */
M2C_UNK *alHeapDBAlloc(M2C_UNK, M2C_UNK, s32, s32, s32);               /* extern */
void amSynNew();
void amFxSetType(s32 *arg0);    /* static */
void amSynGetCount(void *arg0); /* static */
extern M2C_UNK D_800AF358;
extern s32 amFxCount;
extern s32 *amFxTable;
extern void *alGlobals;
extern void *gAmGlobals;
extern M2C_UNK *gAmFxSections;
extern M2C_UNK *gAmFxDelayBuf;
extern M2C_UNK *gAmFxResampler;
extern M2C_UNK *gAmFxResampleState;
extern M2C_UNK *gAmFxLowPass;
extern M2C_UNK *gAmFxLowPassState;
extern M2C_UNK alFxPull;
extern M2C_UNK alFxParamHdl;

void amSynInit(void *arg0, void *arg1) {
    if (alGlobals == NULL) {
        alGlobals = arg0;
        amSynGetCount(arg1);
        gAmGlobals = alGlobals;
        amSynNew(alGlobals, arg1);
    }
}

typedef struct AsnLink {
    struct AsnLink *next;
    struct AsnLink *prev;
} AsnLink;

typedef struct {
    AsnLink node;       /* 0x00 */
    s32 unk8;           /* 0x08 */
    void *outputFilter; /* 0x0C */
    u8 decoder[0x48];   /* 0x10 */
    u8 resampler[0x34]; /* 0x58 */
    u8 envmixer[0x50];  /* 0x8C */
} AsnPVoice;            /* 0xDC */

typedef struct {
    s32 maxVVoices;  /* 0x00 */
    s32 maxPVoices;  /* 0x04 */
    s32 maxUpdates;  /* 0x08 */
    s32 maxFXbusses; /* 0x0C */
    void *dmaproc;   /* 0x10 */
    void *heap;      /* 0x14 */
    s32 outputRate;  /* 0x18 */
    u8 fxType;       /* 0x1C */
} AsnConfig;

typedef struct {
    void *head;         /* 0x00 */
    AsnLink pFreeList;  /* 0x04 */
    AsnLink pAllocList; /* 0x0C */
    AsnLink pLameList;  /* 0x14 */
    s32 paramSamples;   /* 0x1C */
    s32 curSamples;     /* 0x20 */
    void *dma;          /* 0x24 */
    void *heap;         /* 0x28 */
    void **paramList;   /* 0x2C */
    void *mainBus;      /* 0x30 */
    void *auxBus;       /* 0x34 */
    void *outputFilter; /* 0x38 */
    s32 numPVoices;     /* 0x3C */
    s32 maxAuxBusses;   /* 0x40 */
    s32 outputRate;     /* 0x44 */
    s32 maxOutSamples;  /* 0x48 */
} AsnSynth;

void amSynNew(AsnSynth *drvr, AsnConfig *c) {
    s32 i;
    void *hp = c->heap;
    AsnPVoice *pvoices;
    void **params;
    void *save;

    drvr->head = NULL;
    drvr->numPVoices = c->maxPVoices;
    drvr->curSamples = 0;
    drvr->paramSamples = 0;
    drvr->outputRate = c->outputRate;
    drvr->maxOutSamples = 160;
    drvr->dma = c->dmaproc;

    save = alHeapDBAlloc(0, 0, hp, 1, 0x1C);
    alSaveNew(save);
    drvr->outputFilter = save;

    drvr->auxBus = alHeapDBAlloc(0, 0, hp, 1, 0x4C);
    drvr->maxAuxBusses = 1;
    alAuxBusNew(drvr->auxBus, alHeapDBAlloc(0, 0, hp, c->maxPVoices, 4), c->maxPVoices);

    drvr->mainBus = alHeapDBAlloc(0, 0, hp, 1, 0x20);
    alMainBusNew(drvr->mainBus, alHeapDBAlloc(0, 0, hp, c->maxPVoices, 4), c->maxPVoices);

    if (c->fxType != 0) {
        amFxInit((void *)drvr, 0, (void *)c, (s32)hp);
    } else {
        alMainBusParam(drvr->mainBus, 2, drvr->auxBus);
    }

    drvr->pFreeList.next = NULL;
    drvr->pFreeList.prev = NULL;
    drvr->pLameList.next = NULL;
    drvr->pLameList.prev = NULL;
    drvr->pAllocList.next = NULL;
    drvr->pAllocList.prev = NULL;

    pvoices = alHeapDBAlloc(0, 0, hp, c->maxPVoices, sizeof(AsnPVoice));
    for (i = 0; i < c->maxPVoices; i++) {
        AsnPVoice *pv = &pvoices[i];

        alLink(&pv->node, &drvr->pFreeList);
        pv->unk8 = 0;
        alLoadNew(pv->decoder, drvr->dma, hp);
        alLoadParam(pv->decoder, 1, 0);
        alResampleNew(pv->resampler, hp);
        alResampleParam(pv->resampler, 1, pv->decoder);
        alEnvmixerNew(pv->envmixer, hp);
        alEnvmixerParam(pv->envmixer, 1, pv->resampler);
        alAuxBusParam(drvr->auxBus, 2, pv->envmixer);
        pv->outputFilter = pv->envmixer;
    }

    alSaveParam(save, 1, drvr->mainBus);

    params = alHeapDBAlloc(0, 0, hp, c->maxUpdates, 0x1C);
    drvr->paramList = NULL;
    for (i = 0; i < c->maxUpdates; i++) {
        void **p = (void **)((u8 *)params + i * 0x1C);

        *p = drvr->paramList;
        drvr->paramList = p;
    }
    drvr->heap = hp;
}

s32 amFxInit(void *arg0, s16 arg1, void *arg2, s32 arg3) {
    s32 temp_a2;
    s32 temp_s0;

    temp_s0 = arg1 * 0x4C;
    amFxNew(M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20, arg2, arg3);
    temp_a2 = M2C_FIELD(arg0, s32 *, 0x34) + temp_s0;
    alFxParam(temp_a2 + 0x20, 1, temp_a2);
    alMainBusParam(M2C_FIELD(arg0, M2C_UNK **, 0x30), 2, M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20);
    return M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20;
}

void amFxNew(void *arg0, void *arg1, s32 arg2) {
    ((void (*)(void *, s32, void *, s32))alFilterNew)(arg0, 0, &alFxParam, 5);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &alFxPull;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &alFxParamHdl;
    gAmFxSections = alHeapDBAlloc(0, 0, arg2, amFxMaxSections(), 0x28);
    gAmFxDelayBuf = alHeapDBAlloc(0, 0, arg2, amFxMaxLength(), 2);
    gAmFxResampler = alHeapDBAlloc(0, 0, arg2, 1, 0x34);
    gAmFxResampleState = alHeapDBAlloc(0, 0, arg2, 1, 0x20);
    gAmFxLowPass = alHeapDBAlloc(0, 0, arg2, 1, 0x30);
    gAmFxLowPassState = alHeapDBAlloc(0, 0, arg2, 1, 8);
    amFxSetType(M2C_FIELD(arg1, s32 **, 0x20));
}

typedef struct {
    u32 input;
    u32 output;
    s16 ffcoef;
    s16 fbcoef;
    s16 gain;
    f32 rsinc;
    f32 rsval;
    s32 rsdelta;
    f32 rsgain;
    struct AfLp *lp;
    struct AfRs *rs;
} AfDelay;
typedef struct AfLp { s16 fc; u8 pad[0x26]; void *fstate; } AfLp;
typedef struct AfRs { u8 pad[0x14]; void *state; u8 pad2[8]; f32 delta; s32 first; } AfRs;
typedef struct {
    u8 pad[0x14];
    s16 *base;
    s16 *input;
    u32 length;
    AfDelay *delay;
    u8 section_count;
} AfFx;
typedef struct { void *delay; void *base; void *rs; void *rss; void *lp; void *lps; } AfPre;
extern AfPre afp __asm__("gAmFxSections");
#define CONVERT 173123.404906676
#define RANGE 2.0
#define LENGTH (d->output - d->input)

void amFxSetType(s32 *param) {
    u16 i, j;
    AfFx *r = (AfFx *)(*(u8 **)((u8 *)gAmGlobals + 0x34) + 0x20);
    AfDelay *d;

    j = 0;
    r->section_count = param[j++];
    r->length = param[j++];
    r->delay = (AfDelay *)afp.delay;
    r->base = (s16 *)afp.base;
    r->input = r->base;

    for (i = 0; i < r->length; i++) {
        r->base[i] = 0;
    }

    for (i = 0; i < r->section_count; i++) {
        d = &r->delay[i];
        d->input = param[j++];
        d->output = param[j++];
        d->fbcoef = param[j++];
        d->ffcoef = param[j++];
        d->gain = param[j++];

        if (param[j]) {
            d->rsinc = ((((f32)param[j++]) / 1000) * RANGE) / *(s32 *)((u8 *)gAmGlobals + 0x44);
            d->rsgain = (((f32)param[j++]) / CONVERT) * LENGTH;
            d->rsval = 1.0;
            d->rsdelta = 0;
            d->rs = (AfRs *)afp.rs;
            d->rs->state = afp.rss;
            d->rs->delta = 0.0;
            d->rs->first = 1;
        } else {
            d->rs = 0;
            j++;
            j++;
        }

        if (param[j]) {
            d->lp = (AfLp *)afp.lp;
            d->lp->fstate = afp.lps;
            d->lp->fc = param[j++];
            init_lpfilter(d->lp);
        } else {
            d->lp = 0;
            j++;
        }
    }
}

void amSynGetCount(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1C) = 6;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &D_800AF358;
}

s32 amFxMaxSections(void) {
    s32 m = 0;
    s32 i;
    for (i = 0; ((s32 **)&amFxTable)[i] != NULL; i++) {
        if (m < *((s32 **)&amFxTable)[i]) {
            m = *((s32 **)&amFxTable)[i];
        }
    }
    return m;
}

s32 amFxMaxLength(void) {
    s32 m = 0;
    s32 i;
    for (i = 0; ((s32 **)&amFxTable)[i] != NULL; i++) {
        if (m < ((s32 **)&amFxTable)[i][1]) {
            m = ((s32 **)&amFxTable)[i][1];
        }
    }
    return m;
}

s32 amFxChange(s32 arg0) {
    s32 t;
    if (arg0 >= amFxCount) {
        return 1;
    }
    amFxSetType((&amFxTable)[arg0]);
    t = M2C_FIELD(gAmGlobals, s32 *, 0x34);
    alFxParam(t + 0x20, 1, t);
    return 0;
}
