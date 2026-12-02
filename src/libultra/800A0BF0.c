#include "common.h"

#include "m2c_macros.h"
extern s32 D_A4040010;

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonRCPrunning);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonIdleRCP);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonStepRCP);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonRunRCP);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonSetBreak);

s32 __rmonListBreak(void) {
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonClearBreak);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonGetBranchTarget);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonSetSingleStepBreak);

void __rmonInitBreakReply(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    M2C_FIELD(arg0, s16 *, 0x10) = 2;
    M2C_FIELD(arg0, s16 *, 0x24) = 2;
    M2C_FIELD(arg0, s16 *, 0x26) = 4;
    M2C_FIELD(arg0, s8 *, 4) = 4;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s16 *, 6) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0x4C;
}

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonHitBreak);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonHitSpBreak);

void __rmonHitCpuFault(void) {
    __rmonGetTCB();
    __rmonStopUserThreads(0);
    __rmonCheckFaultedThreads();
}

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonCheckFaultedThreads);
