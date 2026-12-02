#include "common.h"

#include "m2c_macros.h"

f32 _getVol(f32 arg0, s32 arg1, s16 arg2, u16 arg3); /* static */
M2C_UNK __freeParam(void *, void *);              /* extern */
M2C_UNK _collectPVoices(s32, s32);                    /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
void *_pullSubFrame(void *arg0, u16 *arg1, u16 *arg2, s32 arg3, s32 arg4, void *arg5); /* static */
u16 _getRate(f64 arg0, f64 arg1, s32 arg4, s32 arg5, void *); /* static */
extern M2C_UNK D_800AF6F0;
extern s32 D_800AF810;
extern M2C_UNK D_800C3C60;

INCLUDE_ASM("asm/nonmatchings/libultra/80092880", alEnvmixerPull);

INCLUDE_ASM("asm/nonmatchings/libultra/80092880", alEnvmixerParam);

INCLUDE_ASM("asm/nonmatchings/libultra/80092880", _pullSubFrame);

INCLUDE_ASM("asm/nonmatchings/libultra/80092880", _frexpf);

f64 _ldexpf(f64 arg0, s32 arg2) {
    f64 var_fa0;

    var_fa0 = arg0;
    if (arg2 != 0) {
        var_fa0 *= (f64) (1 << arg2);
    }
    return var_fa0;
}

INCLUDE_RODATA("asm/nonmatchings/libultra/80092880", D_800C3C60);

INCLUDE_ASM("asm/nonmatchings/libultra/80092880", _getRate);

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
    var_fv1 = ((f32) (arg2 << 0x10) + (f32) (arg3 & 0xFFFF)) / 65536.0f;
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

asm(".balign 16");
