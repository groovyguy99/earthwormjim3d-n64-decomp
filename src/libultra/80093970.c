#include "common.h"
#include "abi_audio.h"

#include "m2c_macros.h"

f32 _getRateRS();
typedef struct { u32 input; u32 output; u16 ffcoef; u16 fbcoef; u16 gain; f32 rsinc; f32 rsval; s32 rsdelta; f32 rsgain; } ALDelayR;
extern const f64 D_800C3D58, D_800C3D60, D_800C3D68;
s32 osVirtualToPhysical(void *);
void *alRaw16Pull(void *arg0, void *arg1, s16 arg2, s32 arg3, void *arg4); /* static */
extern void *D_800AF810;

INCLUDE_ASM("asm/nonmatchings/libultra/80093970", alAdpcmPull);

s32 alSaveParam(s32 *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 1) {
        *arg0 = arg2;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/80093970", alFxParamHdl);

INCLUDE_ASM("asm/nonmatchings/libultra/80093970", alRaw16Pull);

typedef struct { ALFilter filter; s16 *base; s16 *input; s32 length; } ALFxL;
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

typedef struct { s16 fc; s16 fgain; union { s16 fccoef[16]; s64 force_aligned; } fcvec; void *fstate; s32 first; } ALLowPassL;
Acmd *_filterBuffer(ALLowPassL *lp, s32 buff, s32 count, Acmd *p) {
    Acmd *ptr = p;
    aSetBuffer(ptr++, 0, buff, buff, count << 1);
    aLoadADPCM(ptr++, 32, osVirtualToPhysical(lp->fcvec.fccoef));
    aPoleFilter(ptr++, lp->first, lp->fgain, osVirtualToPhysical(lp->fstate));
    lp->first = 0;
    return ptr;
}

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

f32 _getRateRS(ALDelayR *d, s32 count) {
    f32 val;
    d->rsval += d->rsinc * count;
    d->rsval = (d->rsval > D_800C3D58) ? d->rsval - D_800C3D60 : d->rsval;
    val = d->rsval;
    val = (val < 0) ? -val : val;
    val -= D_800C3D68;
    return d->rsgain * val;
}
