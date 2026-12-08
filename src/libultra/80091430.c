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
extern const f64 D_800C3BC0;
M2C_UNK alFilterNew(M2C_UNK *, M2C_UNK *, M2C_UNK);      /* extern */
void *alHeapDBAlloc(M2C_UNK, M2C_UNK, M2C_UNK, u8, s32); /* extern */
extern M2C_UNK D_800AF560;
extern M2C_UNK D_800AF5C8;
extern M2C_UNK D_800AF650;
extern M2C_UNK D_800AF678;
extern M2C_UNK D_800AF6A0;
extern M2C_UNK D_800AF6C8;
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

// clang-format off
__asm__(
    ".section .rodata\n"
    ".align 3\n"
    ".globl D_800C3BC0\n"
    "D_800C3BC0:\n"
    ".double 16384\n"
    ".section .text\n"
);
// clang-format on

void init_lpfilter(LPFilt *lp) {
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
    fcoef = ffc = (f64)fc / D_800C3BC0;
    for (; i < 16; i++) {
        fcoef *= ffc;
        lp->fcvec.fccoef[i] = (s16)(fcoef * D_800C3BC0);
    }
}

INCLUDE_ASM("asm/nonmatchings/libultra/80091430", alFxNew);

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
