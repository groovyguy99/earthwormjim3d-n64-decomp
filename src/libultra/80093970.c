#include "common.h"
#include "abi_audio.h"

#include "m2c_macros.h"

typedef struct {
    u32 input;
    u32 output;
    u16 ffcoef;
    u16 fbcoef;
    u16 gain;
    f32 rsinc;
    f32 rsval;
    s32 rsdelta;
    f32 rsgain;
} ALDelayR;
extern const f64 D_800C3D58, D_800C3D60, D_800C3D68;
s32 osVirtualToPhysical(void *);
extern void *D_800AF810;

Acmd *_saveBuffer();
Acmd *_loadBuffer();
Acmd *_loadOutputBuffer();
Acmd *_filterBuffer();
typedef struct {
    s16 fc;
} ALLowPassP;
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
    ALLowPassP *lp;
    void *rs;
} ALDelayP;
typedef struct {
    ALFilter filter;
    s16 *base;
    s16 *input;
    s32 length;
    ALDelayP *delay;
    u8 section_count;
} ALFxP;
#define SWAP(in, out)                                                                                                  \
    {                                                                                                                  \
        s16 t = out;                                                                                                   \
        out = in;                                                                                                      \
        in = t;                                                                                                        \
    }
Acmd *alFxPull(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p) {
    Acmd *ptr = p;
    ALFxP *r = (ALFxP *)filter;
    ALFilter *source = r->filter.source;
    s16 i, buff1, buff2, input, output;
    s16 *in_ptr, *out_ptr, *prev_out_ptr = 0;
    ALDelayP *d;
    ptr = (*source->handler)(source, outp, outCount, sampleOffset, p);
    input = AL_AUX_L_OUT;
    output = AL_AUX_R_OUT;
    buff1 = 0;
    buff2 = 0x140;
    aSetBuffer(ptr++, 0, 0, 0, outCount << 1);
    aMix(ptr++, 0, 0xda83, AL_AUX_L_OUT, input);
    aMix(ptr++, 0, 0x5a82, AL_AUX_R_OUT, input);
    ptr = _saveBuffer(r, r->input, input, outCount, ptr);
    aClearBuffer(ptr++, output, outCount << 1);
    for (i = 0; i < r->section_count; i++) {
        d = &r->delay[i];
        in_ptr = &r->input[-d->input];
        out_ptr = &r->input[-d->output];
        if (in_ptr == prev_out_ptr) {
            SWAP(buff1, buff2);
        } else {
            ptr = _loadBuffer(r, in_ptr, buff1, outCount, ptr);
        }
        ptr = _loadOutputBuffer(r, d, buff2, outCount, ptr);
        if (d->ffcoef) {
            aMix(ptr++, 0, (u16)d->ffcoef, buff1, buff2);
            if (!d->rs && !d->lp) {
                ptr = _saveBuffer(r, out_ptr, buff2, outCount, ptr);
            }
        }
        if (d->fbcoef) {
            aMix(ptr++, 0, (u16)d->fbcoef, buff2, buff1);
            ptr = _saveBuffer(r, in_ptr, buff1, outCount, ptr);
        }
        if (d->lp) {
            ptr = _filterBuffer(d->lp, buff2, outCount, ptr);
        }
        if (!d->rs) {
            ptr = _saveBuffer(r, out_ptr, buff2, outCount, ptr);
        }
        if (d->gain) {
            aMix(ptr++, 0, (u16)d->gain, buff2, output);
        }
        prev_out_ptr = &r->input[d->output];
    }
    r->input += outCount;
    if (r->input > &r->base[r->length]) {
        r->input -= r->length;
    }
    aDMEMMove(ptr++, output, AL_AUX_L_OUT, outCount << 1);
    return ptr;
}

s32 alFxParam(s32 *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 1) {
        *arg0 = arg2;
    }
    return 0;
}

typedef struct {
    s16 fc;
} ALLowPassH;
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
    ALLowPassH *lp;
    void *rs;
} ALDelayH;
typedef struct {
    u8 pad[0x20];
    ALDelayH *delay;
} ALFxH;
extern void init_lpfilter(void *);
s32 alFxParamHdl(void *filter, s32 paramID, void *param) {
    ALFxH *f = (ALFxH *)filter;
    s32 p = (paramID - 2) % 8;
    s32 s = (paramID - 2) / 8;
    s32 val = *(s32 *)param;
    switch (p) {
        case 0:
            f->delay[s].input = (u32)val & 0xFFFFFFF8;
            break;
        case 1:
            f->delay[s].output = (u32)val & 0xFFFFFFF8;
            break;
        case 3:
            f->delay[s].ffcoef = (s16)val;
            break;
        case 2:
            f->delay[s].fbcoef = (s16)val;
            break;
        case 4:
            f->delay[s].gain = (s16)val;
            break;
        case 5:
            f->delay[s].rsinc = ((((f32)val) / 1000) * 2.0) / *(s32 *)((u8 *)D_800AF810 + 0x44);
            break;
        case 6:
            f->delay[s].rsgain = (((f32)val) / 173123.404906676005) * (f->delay[s].output - f->delay[s].input);
            break;
        case 7:
            if (f->delay[s].lp) {
                f->delay[s].lp->fc = (s16)val;
                init_lpfilter(f->delay[s].lp);
            }
            break;
    }
    return 0;
}

typedef struct {
    ALFilter filter;
    s16 *base;
    s16 *input;
    s32 length;
} ALFxL;
f32 _doModFunc(ALDelayR *, s32);
Acmd *_loadBuffer(ALFxL *, s16 *, s32, s32, Acmd *);
typedef struct {
    ALFilter filter;
    void *state;
    f32 ratio;
    s32 upitch;
    f32 delta;
    s32 first;
} ALResamplerL;
typedef struct {
    u32 input;
    u32 output;
    u16 ffcoef;
    u16 fbcoef;
    u16 gain;
    f32 rsinc;
    f32 rsval;
    s32 rsdelta;
    f32 rsgain;
    void *lp;
    ALResamplerL *rs;
} ALDelayL;
// clang-format off
__asm__(".section .rodata\n.align 3\n.globl D_800C3D50\nD_800C3D50:\n.double 1\n.section .text\n");
// clang-format on
extern const f64 D_800C3D50;
Acmd *_loadOutputBuffer(ALFxL *r, ALDelayL *d, s32 buff, s32 incount, Acmd *p) {
    Acmd *ptr = p;
    s32 ratio, count, rbuff = 0x280;
    s16 *out_ptr;
    f32 fincount, fratio, delta;
    s32 ramalign = 0, length;
    if (d->rs) {
        length = d->output - d->input;
        delta = _doModFunc((ALDelayR *)d, incount);
        delta /= length;
        delta = (s32)(delta * 32768.0f);
        delta = delta / 32768.0f;
        fratio = D_800C3D50 - delta;
        fincount = d->rs->delta + (fratio * (f32)incount);
        count = (s32)fincount;
        d->rs->delta = fincount - (f32)count;
        out_ptr = r->input + (d->rsdelta - d->output);
        ramalign = ((s32)out_ptr & 0x7) >> 1;
        ptr = _loadBuffer(r, out_ptr - ramalign, rbuff, count + ramalign, ptr);
        ratio = (s32)(fratio * 32768.0f);
        aSetBuffer(ptr++, 0, rbuff + (ramalign << 1), buff, incount << 1);
        aResample(ptr++, d->rs->first, ratio, osVirtualToPhysical(d->rs->state));
        d->rs->first = 0;
        d->rsdelta += count - incount;
    } else {
        out_ptr = r->input - d->output;
        ptr = _loadBuffer(r, out_ptr, buff, incount, ptr);
    }
    return ptr;
}

Acmd *_loadBuffer(ALFxL *r, s16 *curr_ptr, s32 buff, s32 count, Acmd *p) {
    Acmd *ptr = p;
    s32 after_end, before_end;
    s16 *updated_ptr, *delay_end;
    delay_end = &r->base[r->length];
    if (curr_ptr < r->base) {
        curr_ptr += r->length;
    }
    updated_ptr = curr_ptr + count;
    if (updated_ptr > delay_end) {
        after_end = updated_ptr - delay_end;
        before_end = delay_end - curr_ptr;
        aSetBuffer(ptr++, 0, buff, 0, before_end << 1);
        aLoadBuffer(ptr++, osVirtualToPhysical(curr_ptr));
        aSetBuffer(ptr++, 0, buff + (before_end << 1), 0, after_end << 1);
        aLoadBuffer(ptr++, osVirtualToPhysical(r->base));
    } else {
        aSetBuffer(ptr++, 0, buff, 0, count << 1);
        aLoadBuffer(ptr++, osVirtualToPhysical(curr_ptr));
    }
    aSetBuffer(ptr++, 0, 0, 0, count << 1);
    return ptr;
}

Acmd *_saveBuffer(ALFxL *r, s16 *curr_ptr, s32 buff, s32 count, Acmd *p) {
    Acmd *ptr = p;
    s32 after_end, before_end;
    s16 *updated_ptr, *delay_end;
    delay_end = &r->base[r->length];
    if (curr_ptr < r->base) {
        curr_ptr += r->length;
    }
    updated_ptr = curr_ptr + count;
    if (updated_ptr > delay_end) {
        after_end = updated_ptr - delay_end;
        before_end = delay_end - curr_ptr;
        aSetBuffer(ptr++, 0, 0, buff, before_end << 1);
        aSaveBuffer(ptr++, osVirtualToPhysical(curr_ptr));
        aSetBuffer(ptr++, 0, 0, buff + (before_end << 1), after_end << 1);
        aSaveBuffer(ptr++, osVirtualToPhysical(r->base));
        aSetBuffer(ptr++, 0, 0, 0, count << 1);
    } else {
        aSetBuffer(ptr++, 0, 0, buff, count << 1);
        aSaveBuffer(ptr++, osVirtualToPhysical(curr_ptr));
    }
    return ptr;
}

typedef struct {
    s16 fc;
    s16 fgain;
    union {
        s16 fccoef[16];
        s64 force_aligned;
    } fcvec;
    void *fstate;
    s32 first;
} ALLowPassL;
Acmd *_filterBuffer(ALLowPassL *lp, s32 buff, s32 count, Acmd *p) {
    Acmd *ptr = p;
    aSetBuffer(ptr++, 0, buff, buff, count << 1);
    aLoadADPCM(ptr++, 32, osVirtualToPhysical(lp->fcvec.fccoef));
    aPoleFilter(ptr++, lp->first, lp->fgain, osVirtualToPhysical(lp->fstate));
    lp->first = 0;
    return ptr;
}

// clang-format off
__asm__(
    ".section .rodata\n"
    ".align 3\n"
    ".globl D_800C3D58\n"
    "D_800C3D58:\n"
    ".double 2\n"
    ".align 3\n"
    ".globl D_800C3D60\n"
    "D_800C3D60:\n"
    ".double 4\n"
    ".align 3\n"
    ".globl D_800C3D68\n"
    "D_800C3D68:\n"
    ".double 1\n"
    ".section .text\n"
);
// clang-format on

f32 _doModFunc(ALDelayR *d, s32 count) {
    f32 val;
    d->rsval += d->rsinc * count;
    d->rsval = (d->rsval > D_800C3D58) ? d->rsval - D_800C3D60 : d->rsval;
    val = d->rsval;
    val = (val < 0) ? -val : val;
    val -= D_800C3D68;
    return d->rsgain * val;
}
