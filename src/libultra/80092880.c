#include "common.h"
#include "abi_audio.h"

#include "m2c_macros.h"

extern const f64 D_800C3C48, D_800C3C50, D_800C3C58;

f32 _getVol(f32 arg0, s32 arg1, s16 arg2, u16 arg3); /* static */
void __freeParam(void *);
M2C_UNK _freePVoice(s32, s32); /* extern */
s32 osVirtualToPhysical(s32);  /* extern */
Acmd *_pullSubFrame(void *, s16 *, s16 *, s32, s32, Acmd *);
s16 _getRate(f64, f64, s32, u16 *);
extern M2C_UNK D_800AF6F0;
extern s32 D_800AF810;

typedef struct EpParam_s {
    struct EpParam_s *next;
    s32 delta;
    s16 type;
    s16 unity;
    union {
        f32 f;
        s32 i;
        void *p;
    } data;
    union {
        f32 f;
        s32 i;
    } moredata;
} EpParam;

typedef struct {
    void *next;
    s32 delta;
    s16 type;
    s16 unity;
    f32 pitch;
    s16 volume;
    u8 pan;
    u8 fxMix;
    s32 samples;
    void *wave;
} EpStartAlt;

typedef struct {
    ALFilter filter;
    s16 *state;
    s16 pan;
    s16 volume;
    s16 cvolL;
    s16 cvolR;
    s16 dryamt;
    s16 wetamt;
    u16 lratl;
    s16 lratm;
    s16 ltgt;
    u16 rratl;
    s16 rratm;
    s16 rtgt;
    s32 delta;
    s32 segEnd;
    s32 first;
    EpParam *ctrlList;
    EpParam *ctrlTail;
    void **sources;
    s32 motion;
} EpMixer;

extern s16 ep_eqpower[] __asm__("D_800AF6F0");

Acmd *alEnvmixerPull(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p) {
    Acmd *ptr = p;
    EpMixer *e = (EpMixer *)filter;
    s16 inp;
    s32 lastOffset;
    s32 thisOffset = sampleOffset;
    s32 samples;
    s16 loutp = 0;
    s32 fVol;
    EpParam *thisParam;

    inp = 0;
    while (e->ctrlList != NULL) {
        lastOffset = thisOffset;
        thisOffset = e->ctrlList->delta;
        samples = thisOffset - lastOffset;
        if (samples > outCount) {
            break;
        }
        switch (e->ctrlList->type) {
            case 13: {
                EpStartAlt *param = (EpStartAlt *)e->ctrlList;
                ALFilter *f = (ALFilter *)e;
                s32 tmp;

                if (param->unity) {
                    (*f->setParam)(f, 8, 0);
                }
                (*f->setParam)(f, 5, param->wave);
                (*f->setParam)(f, 9, 0);
                e->first = 1;
                e->delta = 0;
                e->segEnd = param->samples;
                tmp = ((s32)param->volume * (s32)param->volume) >> 15;
                e->volume = (s16)tmp;
                e->pan = param->pan;
                e->dryamt = ep_eqpower[param->fxMix];
                e->wetamt = ep_eqpower[128 - param->fxMix - 1];
                if (param->samples) {
                    e->cvolL = 1;
                    e->cvolR = 1;
                } else {
                    e->cvolL = (e->volume * ep_eqpower[e->pan]) >> 15;
                    e->cvolR = (e->volume * ep_eqpower[128 - e->pan - 1]) >> 15;
                }
                if (f->source) {
                    union {
                        f32 f;
                        s32 i;
                    } data;

                    data.f = param->pitch;
                    (*f->source->setParam)(f->source, 7, (void *)data.i);
                }
            } break;
            case 16:
            case 12:
            case 11:
                ptr = _pullSubFrame(e, &inp, &loutp, samples, sampleOffset, ptr);
                if (e->delta >= e->segEnd) {
                    e->ltgt = (e->volume * ep_eqpower[e->pan]) >> 15;
                    e->rtgt = (e->volume * ep_eqpower[128 - e->pan - 1]) >> 15;
                    e->delta = e->segEnd;
                    e->cvolL = e->ltgt;
                    e->cvolR = e->rtgt;
                } else {
                    e->cvolL = _getVol(e->cvolL, e->delta, e->lratm, e->lratl);
                    e->cvolR = _getVol(e->cvolR, e->delta, e->rratm, e->rratl);
                }
                if (e->cvolL == 0) {
                    e->cvolL = 1;
                }
                if (e->cvolR == 0) {
                    e->cvolR = 1;
                }
                if (e->ctrlList->type == 12) {
                    e->pan = (s16)e->ctrlList->data.i;
                }
                if (e->ctrlList->type == 11) {
                    e->delta = 0;
                    fVol = e->ctrlList->data.i;
                    e->volume = (s16)((fVol * fVol) >> 15);
                    e->segEnd = e->ctrlList->moredata.i;
                }
                if (e->ctrlList->type == 16) {
                    e->dryamt = ep_eqpower[e->ctrlList->data.i];
                    e->wetamt = ep_eqpower[128 - e->ctrlList->data.i - 1];
                }
                e->first = 1;
                break;
            case 14: {
                ALFilter *f = (ALFilter *)e;
                EpParam *sp = e->ctrlList;

                if (sp->unity) {
                    (*f->setParam)(f, 8, 0);
                }
                (*f->setParam)(f, 5, sp->data.p);
                (*f->setParam)(f, 9, 0);
            } break;
            case 15:
                ptr = _pullSubFrame(e, &inp, &loutp, samples, sampleOffset, ptr);
                (*e->filter.setParam)(&e->filter, 4, 0);
                break;
            case 0: {
                void *drvr = (void *)D_800AF810;
                EpParam *param = e->ctrlList;

                *(s32 *)((u8 *)param->data.p + 0xD8) = 0;
                _freePVoice((s32)drvr, (s32)param->data.p);
            } break;
            default:
                ptr = _pullSubFrame(e, &inp, &loutp, samples, sampleOffset, ptr);
                (*e->filter.setParam)(&e->filter, e->ctrlList->type, (void *)e->ctrlList->data.i);
                break;
        }
        loutp += samples << 1;
        outCount -= samples;
        thisParam = e->ctrlList;
        e->ctrlList = e->ctrlList->next;
        if (e->ctrlList == NULL) {
            e->ctrlTail = NULL;
        }
        __freeParam(thisParam);
    }
    ptr = _pullSubFrame(e, &inp, &loutp, outCount, sampleOffset, ptr);
    if (e->delta > e->segEnd) {
        e->delta = e->segEnd;
    }
    return ptr;
}

typedef struct ALParam_s {
    struct ALParam_s *next;
} ALParamL;
typedef struct {
    ALFilter filter;
    u8 pad14[0x1A - 0x14];
    s16 volume;
    u8 pad1C[0x38 - 0x1C];
    s32 first;
    ALParamL *ctrlList;
    ALParamL *ctrlTail;
    u8 pad44[4];
    s32 motion;
} ALEnvMixerL;
s32 alEnvmixerParam(void *filter, s32 paramID, void *param) {
    ALFilter *f = (ALFilter *)filter;
    ALEnvMixerL *e = (ALEnvMixerL *)filter;
    switch (paramID) {
        case 3:
            if (e->ctrlTail) {
                e->ctrlTail->next = param;
            } else {
                e->ctrlList = param;
            }
            e->ctrlTail = param;
            break;
        case 4:
            e->first = 1;
            e->motion = 0;
            e->volume = 1;
            if (f->source) {
                (*f->source->setParam)(f->source, 4, param);
            }
            break;
        case 9:
            e->motion = 1;
            if (f->source) {
                (*f->source->setParam)(f->source, 9, param);
            }
            break;
        case 1:
            f->source = (ALFilter *)param;
            break;
        default:
            if (f->source) {
                (*f->source->setParam)(f->source, paramID, param);
            }
            break;
    }
    return 0;
}

typedef struct {
    ALFilter filter; /* 0x00 */
    s16 *state;      /* 0x14 */
    s16 pan;         /* 0x18 */
    s16 volume;      /* 0x1A */
    s16 cvolL;       /* 0x1C */
    s16 cvolR;       /* 0x1E */
    s16 dryamt;      /* 0x20 */
    s16 wetamt;      /* 0x22 */
    u16 lratl;       /* 0x24 */
    s16 lratm;       /* 0x26 */
    s16 ltgt;        /* 0x28 */
    u16 rratl;       /* 0x2A */
    s16 rratm;       /* 0x2C */
    s16 rtgt;        /* 0x2E */
    s32 delta;       /* 0x30 */
    s32 segEnd;      /* 0x34 */
    s32 first;       /* 0x38 */
    void *ctrlList;  /* 0x3C */
    void *ctrlTail;  /* 0x40 */
    void **sources;  /* 0x44 */
    s32 motion;      /* 0x48 */
} ALEnvMixerP;

extern s16 eqpower[] __asm__("D_800AF6F0");

Acmd *_pullSubFrame(void *filter, s16 *inp, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p) {
    Acmd *ptr = p;
    ALEnvMixerP *e = (ALEnvMixerP *)filter;
    ALFilter *source = e->filter.source;

    if (e->motion != 1 || !outCount) {
        return ptr;
    }
    ptr = (*source->handler)(source, inp, outCount, sampleOffset, p);
    aSetBuffer(ptr++, 0, *inp, 0x440 + *outp, outCount << 1);
    aSetBuffer(ptr++, 8, 0x580 + *outp, 0x6C0 + *outp, 0x800 + *outp);
    if (e->first) {
        e->first = 0;
        e->ltgt = (e->volume * eqpower[e->pan]) >> 15;
        e->lratm = _getRate((f64)e->cvolL, (f64)e->ltgt, e->segEnd, &e->lratl);
        e->rtgt = (e->volume * eqpower[128 - e->pan - 1]) >> 15;
        e->rratm = _getRate((f64)e->cvolR, (f64)e->rtgt, e->segEnd, &e->rratl);
        aSetVolume(ptr++, 6, e->cvolL, 0, 0);
        aSetVolume(ptr++, 4, e->cvolR, 0, 0);
        aSetVolume(ptr++, 2, e->ltgt, e->lratm, e->lratl);
        aSetVolume(ptr++, 0, e->rtgt, e->rratm, e->rratl);
        aSetVolume(ptr++, 8, e->dryamt, 0, e->wetamt);
        aEnvMixer(ptr++, 1 | 8, osVirtualToPhysical((s32)e->state));
    } else {
        aEnvMixer(ptr++, 8, osVirtualToPhysical((s32)e->state));
    }
    *inp += outCount << 1;
    e->delta += outCount;
    return ptr;
}

// clang-format off
__asm__(
    ".section .rodata\n"
    ".align 3\n"
    ".globl D_800C3C48\n"
    "D_800C3C48:\n"
    ".double 1\n"
    ".align 3\n"
    ".globl D_800C3C50\n"
    "D_800C3C50:\n"
    ".double 0.5\n"
    ".align 3\n"
    ".globl D_800C3C58\n"
    "D_800C3C58:\n"
    ".double 0.5\n"
    ".section .text\n"
);
// clang-format on

f64 _frexpf(f64 value, s32 *eptr) {
    f64 absvalue;
    *eptr = 0;
    if (value == 0.0) {
        return value;
    }
    absvalue = (value > 0.0) ? value : -value;
    for (; absvalue >= D_800C3C48; absvalue *= D_800C3C50) {
        ++*eptr;
    }
    for (; absvalue < D_800C3C58; absvalue += absvalue) {
        --*eptr;
    }
    return (value > 0.0) ? absvalue : -absvalue;
}

f64 _ldexpf(f64 arg0, s32 arg2) {
    f64 var_fa0;

    var_fa0 = arg0;
    if (arg2 != 0) {
        var_fa0 *= (f64)(1 << arg2);
    }
    return var_fa0;
}

const u32 rodata_800C3C60[] __asm__("D_800C3C60") = {
    0xBFED3380, 0xCB6C7A7D, 0xBFE810F9, 0x4C87980F, 0xBFE37223, 0x9E6AB9B2, 0xBFDE7DF5, 0xCF2495E1,
    0xBFD6CB10, 0x342AA9F8, 0xBFCF5FD4, 0x7BEDB728, 0xBFC22DAD, 0xB8348F54, 0xBFA7739F, 0x340D4DC6,
};

// clang-format off
__asm__(
    ".section .rodata
"
    ".align 3
.globl D_800C3CA0
D_800C3CA0:
.double 1
"
    ".align 3
.globl D_800C3CA8
D_800C3CA8:
.double 1073741824
"
    ".align 3
.globl D_800C3CB0
D_800C3CB0:
.double 1
"
    ".align 3
.globl D_800C3CB8
D_800C3CB8:
.double 0.5
"
    ".align 3
.globl D_800C3CC0
D_800C3CC0:
.double 0.5
"
    ".align 3
.globl D_800C3CC8
D_800C3CC8:
.double 16
"
    ".align 3
.globl D_800C3CD0
D_800C3CD0:
.double 0.693147180559945286
"
    ".align 3
.globl D_800C3CD8
D_800C3CD8:
.double 1073741824
"
    ".align 3
.globl D_800C3CE0
D_800C3CE0:
.double 1
"
    ".align 3
.globl D_800C3CE8
D_800C3CE8:
.double 65535
"
    ".section .text
"
);
// clang-format on

extern const f64 D_800C3C60[8];
extern const f64 D_800C3CA0, D_800C3CA8, D_800C3CB0, D_800C3CB8, D_800C3CC0, D_800C3CC8, D_800C3CD0, D_800C3CD8,
    D_800C3CE0, D_800C3CE8;
typedef struct {
    f64 t[8];
} LogTab;
static __inline__ f64 _frexpf_i(f64 value, s32 *eptr) {
    f64 absvalue;
    *eptr = 0;
    if (value == 0.0) {
        return value;
    }
    absvalue = (value > 0.0) ? value : -value;
    for (; absvalue >= D_800C3CB0; absvalue *= D_800C3CB8) {
        ++*eptr;
    }
    for (; absvalue < D_800C3CC0; absvalue += absvalue) {
        --*eptr;
    }
    return (value > 0.0) ? absvalue : -absvalue;
}
s16 _getRate(f64 vol, f64 tgt, s32 count, u16 *ratel) {
    s16 s;
    f64 invn = D_800C3CA0 / count, eps, a, fs, mant;
    s32 i_invn, ex, indx;
    if (count == 0) {
        if (tgt >= vol) {
            *ratel = 0xffff;
            return 0x7fff;
        } else {
            *ratel = 0;
            return 0;
        }
    }
    if (tgt < D_800C3CA0) {
        tgt = D_800C3CA0;
    }
    if (vol <= 0) {
        vol = D_800C3CA0;
    }
    {
        LogTab logtab = *(LogTab *)D_800C3C60;
        a = tgt / vol;
        i_invn = (s32)(invn * D_800C3CA8);
        mant = _frexpf_i(a, &ex);
        indx = (s32)(mant * D_800C3CC8);
        eps = (logtab.t[indx - 8] + ex) * D_800C3CD0;
        eps /= D_800C3CD8;
        fs = eps + D_800C3CE0;
        {
            f64 r = D_800C3CE0;
            while (i_invn) {
                if (i_invn & 1) {
                    r *= fs;
                }
                i_invn >>= 1;
                fs *= fs;
            }
            r *= r;
            r *= r;
            r *= r;
            s = (s16)r;
            *ratel = (s32)((r - (f32)s) * D_800C3CE8);
        }
    }
    return s;
}

f32 _getVol(f32 arg0, s32 arg1, s16 arg2, u16 arg3) {
    f32 var_ft0;
    f32 var_fv1;
    s32 var_a1;
    s32 var_v1;

    var_a1 = arg1 >> 3;
    if (var_a1 == 0) {
        return arg0;
    }
    var_ft0 = 1.0f;
    var_v1 = 0;
    var_fv1 = ((f32)(arg2 << 0x10) + (f32)(arg3 & 0xFFFF)) / 65536.0f;
loop_3:
    if (var_a1 & 1) {
        var_ft0 *= var_fv1;
    }
    var_a1 = var_a1 >> 1;
    if (var_a1 != 0) {
        var_v1 += 1;
        var_fv1 *= var_fv1;
        if (var_v1 >= 0x20) {

        } else {
            goto loop_3;
        }
    }
    return arg0 * var_ft0;
}

void alFilterNew(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
    M2C_FIELD(arg0, s16 *, 0xE) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = arg3;
}

// clang-format off
asm(".balign 16");
// clang-format on
