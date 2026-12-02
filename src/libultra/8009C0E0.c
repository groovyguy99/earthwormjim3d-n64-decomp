#include "common.h"

#include "m2c_macros.h"
s32 __osRdbSend(s32 *, s32, M2C_UNK);             /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_8009E720(M2C_UNK *);                   /* extern */
extern M2C_UNK D_800CDF60;
extern M2C_UNK D_800CDF78;
extern M2C_UNK *D_800D2798;
extern M2C_UNK D_800E0560;

INCLUDE_ASM("asm/nonmatchings/libultra/8009C0E0", __osSetFpcCsr);

INCLUDE_ASM("asm/nonmatchings/libultra/8009C0E0", __osSetSR);

INCLUDE_ASM("asm/nonmatchings/libultra/8009C0E0", func_8009C100);

void func_8009C15C(void) {
    s32 sp10;
    s32 n = 0;
    do {
        n += __osRdbSend(&sp10, 1, 0xA);
    } while (n <= 0);
}

INCLUDE_ASM("asm/nonmatchings/libultra/8009C0E0", func_8009C198);

INCLUDE_ASM("asm/nonmatchings/libultra/8009C0E0", func_8009C1F4);
