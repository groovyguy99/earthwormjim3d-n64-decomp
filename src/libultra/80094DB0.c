#include "common.h"

#include "m2c_macros.h"
s32 func_80090590(s32);                             /* extern */
M2C_UNK func_8009463C(void *, void *);              /* extern */
M2C_UNK func_8009465C(void *);                      /* extern */
void *func_80094BDC(void *);                        /* extern */
s32 func_80094F28(void **arg0, s16 arg1, s16 arg2); /* static */

void func_80094DB0(void *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = func_80090590(1);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg1, void **, 0) = (void *) M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(arg0, void **, 0) = arg1;
    func_80090590(temp_v0);
}

INCLUDE_ASM("asm/nonmatchings/libultra/80094DB0", func_80094E00);

INCLUDE_ASM("asm/nonmatchings/libultra/80094DB0", func_80094F28);

INCLUDE_ASM("asm/nonmatchings/libultra/80094DB0", func_80094FE0);
