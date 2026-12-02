#include "common.h"

#include "m2c_macros.h"
s32 func_800A2B60(f64);                             /* extern */
f64 func_800A2C80(s32, u32, s32, u32);              /* extern */
extern M2C_UNK D_800B0DC0;
extern s32 D_800D2780;

s32 func_800A1CE0(void)
{
  s32 temp_lo;
  temp_lo = D_800D2780 * 0x41C64E6D;
  D_800D2780 = temp_lo + 0x3039;
 do { return (((s32) (temp_lo + 0x303A)) >> 0x10) & 0x7FFF; } while (0);
}

void func_800A1D14(s32 arg0) {
    D_800D2780 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/800A1CE0", func_800A1D20);

INCLUDE_ASM("asm/nonmatchings/libultra/800A1CE0", func_800A1F40);

INCLUDE_ASM("asm/nonmatchings/libultra/800A1CE0", func_800A2020);

INCLUDE_ASM("asm/nonmatchings/libultra/800A1CE0", func_800A20B8);
