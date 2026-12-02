#include "common.h"

#include "m2c_macros.h"
s32 __osSpDeviceBusy();                      /* extern */
s32 __osSpRawStartDma(M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 __osSpSetPc(s32);                               /* extern */
M2C_UNK __osSpSetStatus(M2C_UNK);                   /* extern */
M2C_UNK __osContDataCrc(M2C_UNK *, M2C_UNK);          /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
M2C_UNK osWritebackDCache(M2C_UNK *, M2C_UNK);      /* extern */
extern M2C_UNK D_800CDF80;
extern s32 D_800CDF84;
extern s32 D_800CDF90;
extern s32 D_800CDF98;
extern s32 D_800CDF9C;
extern s32 D_800CDFA0;
extern s32 D_800CDFA8;
extern s32 D_800CDFAC;
extern s32 D_800CDFB0;
extern s32 D_800CDFB8;
extern s32 D_800CDFBC;
extern M2C_UNK D_A0000000;

INCLUDE_ASM("asm/nonmatchings/libultra/8009C2B0", osSpTaskLoad);

void osSpTaskStartGo(void) {
    do {

    } while (__osSpDeviceBusy() != 0);
    __osSpSetStatus(0x125);
}

asm(".balign 16");
