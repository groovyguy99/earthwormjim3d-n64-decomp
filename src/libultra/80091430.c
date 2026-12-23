#include "common.h"

#include "m2c_macros.h"

typedef struct {
    s16 fc;
    s16 fgain;
    union {
        s16 fccoef[16];
        s64 force_aligned;
    } fcvec;
    void *fstate;
    s32 first;
} LPFilt;
void alFilterNew(void *, void *, void *, s32);
void *alHeapDBAlloc(u8 *, s32, void *, s32, s32);
extern M2C_UNK SMALLROOM_PARAMS;
extern M2C_UNK BIGROOM_PARAMS;
extern M2C_UNK ECHO_PARAMS;
extern M2C_UNK CHORUS_PARAMS;
extern M2C_UNK FLANGE_PARAMS;
extern M2C_UNK NULL_PARAMS;
extern M2C_UNK alAdpcmPull;
extern M2C_UNK alLoadParam;
extern M2C_UNK alAuxBusPull;
extern M2C_UNK alAuxBusParam;
extern M2C_UNK alEnvmixerPull;
extern M2C_UNK alEnvmixerParam;
extern M2C_UNK alMainBusPull;
extern M2C_UNK alMainBusParam;
extern M2C_UNK alResamplePull;
extern M2C_UNK alResampleParam;
extern M2C_UNK alFxPull;
extern M2C_UNK alFxParam;
extern M2C_UNK alFxParamHdl;
extern M2C_UNK alSavePull;
extern M2C_UNK alSaveParam;

inline void init_lpfilter(LPFilt *lp) {
    s32 i, temp;
    s16 fc;
    f64 ffc, fcoef;
    temp = lp->fc * 16384;
    fc = temp >> 15;
    lp->fgain = 16384 - fc;
    lp->first = 1;
    for (i = 0; i < 8; i++) {
        lp->fcvec.fccoef[i] = 0;
    }
    lp->fcvec.fccoef[i++] = fc;
    fcoef = ffc = (f64)fc / 16384.0;
    for (; i < 16; i++) {
        fcoef *= ffc;
        lp->fcvec.fccoef[i] = (s16)(fcoef * 16384.0);
    }
}

typedef struct {
    u8 pad0[4];
    void *handler; /* 0x04 */
    u8 pad8[0xC];
    s16 *base;              /* 0x14 */
    s16 *input;             /* 0x18 */
    u32 length;             /* 0x1C */
    struct AlDelayK *delay; /* 0x20 */
    u8 section_count;       /* 0x24 */
    void *paramHdl;         /* 0x28 */
} ALFxK;

typedef struct {
    u8 pad0[0x14];
    void *state; /* 0x14 */
    u8 pad18[8];
    s32 delta; /* 0x20 */
    s32 first; /* 0x24 */
    u8 pad28[0xC];
} ALResamplerK;

typedef struct AlDelayK {
    u32 input;
    u32 output;
    u16 ffcoef;
    u16 fbcoef;
    u16 gain;
    f32 rsinc;
    f32 rsval;
    s32 rsdelta;
    f32 rsgain;
    LPFilt *lp;
    ALResamplerK *rs;
} ALDelayK;

typedef struct {
    u8 pad0[0x18];
    s32 outputRate; /* 0x18 */
    u8 fxType;      /* 0x1C */
    s32 *params;    /* 0x20 */
} ALSynConfigK;

#define alHeapAllocK(hp, n, s) alHeapDBAlloc(0, 0, hp, n, s)

void alFxNew(ALFxK *r, ALSynConfigK *c, void *hp) {
    u16 i, j, k;
    s32 *param = 0;
    ALDelayK *d;

    alFilterNew(r, 0, &alFxParam, 5);
    r->handler = &alFxPull;
    r->paramHdl = &alFxParamHdl;
    switch (c->fxType) {
        case 1:
            param = (s32 *)&SMALLROOM_PARAMS;
            break;
        case 2:
            param = (s32 *)&BIGROOM_PARAMS;
            break;
        case 5:
            param = (s32 *)&ECHO_PARAMS;
            break;
        case 3:
            param = (s32 *)&CHORUS_PARAMS;
            break;
        case 4:
            param = (s32 *)&FLANGE_PARAMS;
            break;
        case 6:
            param = c->params;
            break;
        default:
            param = (s32 *)&NULL_PARAMS;
            break;
    }
    j = 0;
    r->section_count = param[j++];
    r->length = param[j++];
    r->delay = alHeapAllocK(hp, r->section_count, sizeof(ALDelayK));
    r->base = alHeapAllocK(hp, r->length, sizeof(s16));
    r->input = r->base;
    for (k = 0; k < r->length; k++) {
        r->base[k] = 0;
    }
    for (i = 0; i < r->section_count; i++) {
        d = &r->delay[i];
        d->input = param[j++];
        d->output = param[j++];
        d->fbcoef = param[j++];
        d->ffcoef = param[j++];
        d->gain = param[j++];
        if (param[j]) {
            d->rsinc = ((((f32)param[j++]) / 1000) * 2.0) / c->outputRate;
            d->rsgain = (((f32)param[j++]) / 173123.404906676) * (d->output - d->input);
            d->rsval = 1.0;
            d->rsdelta = 0.0;
            d->rs = alHeapAllocK(hp, 1, sizeof(ALResamplerK));
            d->rs->state = alHeapAllocK(hp, 1, 0x20);
            d->rs->delta = 0.0;
            d->rs->first = 1;
        } else {
            d->rs = 0;
            j++;
            j++;
        }
        if (param[j]) {
            d->lp = alHeapAllocK(hp, 1, sizeof(LPFilt));
            d->lp->fstate = alHeapAllocK(hp, 1, 8);
            d->lp->fc = param[j++];
            init_lpfilter(d->lp);
        } else {
            d->lp = 0;
            j++;
        }
    }
}

/* trailing rodata pad present in the original object */
// clang-format off
__asm__(".section .rodata
.align 3
.double 0
.section .text
");
// clang-format on

void alEnvmixerNew(void *arg0, M2C_UNK arg1) {
    ((void (*)(void *, void *, void *, s32))alFilterNew)(arg0, &alEnvmixerPull, &alEnvmixerParam, 4);
    M2C_FIELD(arg0, void **, 0x14) = alHeapDBAlloc(0, 0, arg1, 1U, 0x50);
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s16 *, 0x1A) = 1;
    M2C_FIELD(arg0, s16 *, 0x28) = 1;
    M2C_FIELD(arg0, s16 *, 0x2E) = 1;
    M2C_FIELD(arg0, s16 *, 0x1C) = 1;
    M2C_FIELD(arg0, s16 *, 0x1E) = 1;
    M2C_FIELD(arg0, s16 *, 0x20) = 0;
    M2C_FIELD(arg0, s16 *, 0x22) = 0;
    M2C_FIELD(arg0, s16 *, 0x26) = 1;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s16 *, 0x26) = 1;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s16 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

void alLoadNew(s32 *arg0, s32 (*arg1)(void *), s32 arg2) {
    ((void (*)(void *, void *, void *, s32))alFilterNew)(arg0, &alAdpcmPull, &alLoadParam, 0);
    arg0[5] = alHeapDBAlloc(0, 0, arg2, 1, 0x20);
    arg0[6] = alHeapDBAlloc(0, 0, arg2, 1, 0x20);
    arg0[12] = arg1(arg0 + 13);
    arg0[15] = 0;
    arg0[16] = 1;
    arg0[17] = 0;
}

void alResampleNew(void *arg0, M2C_UNK arg1) {
    ((void (*)(void *, void *, void *, s32))alFilterNew)(arg0, &alResamplePull, &alResampleParam, 1);
    M2C_FIELD(arg0, void **, 0x14) = alHeapDBAlloc(0, 0, arg1, 1U, 0x20);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, f32 *, 0x18) = 1.0f;
}

void alAuxBusNew(s32 *arg0, s32 arg1, s32 arg2) {
    ((void (*)(void *, void *, void *, s32))alFilterNew)(arg0, &alAuxBusPull, &alAuxBusParam, 6);
    arg0[5] = 0;
    arg0[6] = arg2;
    arg0[7] = arg1;
}

void alMainBusNew(s32 *arg0, s32 arg1, s32 arg2) {
    ((void (*)(void *, void *, void *, s32))alFilterNew)(arg0, &alMainBusPull, &alMainBusParam, 7);
    arg0[5] = 0;
    arg0[6] = arg2;
    arg0[7] = arg1;
}

void alSaveNew(s32 *arg0) {
    ((void (*)(void *, void *, void *, s32))alFilterNew)(arg0, &alSavePull, &alSaveParam, 3);
    arg0[5] = 0;
    arg0[6] = 1;
}
