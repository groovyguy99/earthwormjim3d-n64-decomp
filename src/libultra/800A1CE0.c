#include "common.h"

#include "m2c_macros.h"
s32 func_800A2B60(f64);                             /* extern */
f64 func_800A2C80(s32, u32, s32, u32);              /* extern */
extern M2C_UNK D_800B0DC0;
extern s32 D_800D2780;

INCLUDE_ASM("asm/nonmatchings/libultra/800A1CE0", func_800A1CE0);

void func_800A1D14(s32 arg0) {
    D_800D2780 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/800A1CE0", func_800A1D20);

INCLUDE_ASM("asm/nonmatchings/libultra/800A1CE0", func_800A1F40);

INCLUDE_ASM("asm/nonmatchings/libultra/800A1CE0", func_800A2020);

INCLUDE_ASM("asm/nonmatchings/libultra/800A1CE0", func_800A20B8);
