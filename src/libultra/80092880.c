#include "common.h"
#include "abi_audio.h"

#include "m2c_macros.h"

extern const f64 D_800C3C48, D_800C3C50, D_800C3C58;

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

typedef struct ALParam_s { struct ALParam_s *next; } ALParamL;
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

INCLUDE_ASM("asm/nonmatchings/libultra/80092880", _pullSubFrame);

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
