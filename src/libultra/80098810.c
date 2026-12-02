#include "common.h"

#include "m2c_macros.h"
M2C_UNK __osRestoreInt(s32);                        /* extern */
s32 func_8009A840();                                /* extern */
extern void *D_800B0B94;

void func_80098810(s32 arg0, s32 arg1, s16 arg2) {
    s32 temp_a0;

    temp_a0 = func_8009A840();
    M2C_FIELD(D_800B0B94, s32 *, 0x10) = arg0;
    M2C_FIELD(D_800B0B94, s32 *, 0x14) = arg1;
    M2C_FIELD(D_800B0B94, s16 *, 2) = arg2;
    __osRestoreInt(temp_a0);
}

asm(".balign 16");
