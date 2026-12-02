#include "common.h"

#include "m2c_macros.h"
s32 __fixdfdi(f64);                             /* extern */
f64 __floatdidf(s32, u32, s32, u32);              /* extern */
extern M2C_UNK D_800B0DC0;
extern s32 D_800D2780;

s32 rand(void)
{
  s32 temp_lo;
  temp_lo = D_800D2780 * 0x41C64E6D;
  D_800D2780 = temp_lo + 0x3039;
 do { return (((s32) (temp_lo + 0x303A)) >> 0x10) & 0x7FFF; } while (0);
}

void srand(s32 arg0) {
    D_800D2780 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/800A1CE0", __trig_kernel);

INCLUDE_ASM("asm/nonmatchings/libultra/800A1CE0", sin);

INCLUDE_ASM("asm/nonmatchings/libultra/800A1CE0", cos);

INCLUDE_ASM("asm/nonmatchings/libultra/800A1CE0", tan);
