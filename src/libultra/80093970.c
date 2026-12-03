#include "common.h"

#include "m2c_macros.h"

f32 _getRateRS();
typedef struct { u32 input; u32 output; u16 ffcoef; u16 fbcoef; u16 gain; f32 rsinc; f32 rsval; s32 rsdelta; f32 rsgain; } ALDelayR;
extern const f64 D_800C3D58, D_800C3D60, D_800C3D68;
M2C_UNK init_lpfilter(s32, s32, s32, u32);          /* extern */
s32 osVirtualToPhysical(u32, u32, void *, s32);     /* extern */
void *alRaw16Pull(void *arg0, void *arg1, s16 arg2, s32 arg3, void *arg4); /* static */
void *_loadBuffer(void *arg0, u32 arg1, s16 arg2, s32 arg3, void *arg4); /* static */
void *_decodeChunk(void *arg0, u32 arg1, s16 arg2, s32 arg3, void *arg4); /* static */
void *_loadOutputBuffer(void *arg0, s16 arg1, s32 arg2, void *arg3); /* static */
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

INCLUDE_ASM("asm/nonmatchings/libultra/80093970", _loadBuffer);

INCLUDE_ASM("asm/nonmatchings/libultra/80093970", _decodeChunk);

INCLUDE_ASM("asm/nonmatchings/libultra/80093970", _loadOutputBuffer);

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
