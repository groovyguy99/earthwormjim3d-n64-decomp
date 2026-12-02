#include "common.h"

#include "m2c_macros.h"
s32 osVirtualToPhysical(s32);                       /* extern */

INCLUDE_ASM("asm/nonmatchings/libultra/80093550", func_80093550);

s32 func_80093690(void *arg0, s32 arg1, s32 arg2)
{
  s32 new_var;
  s32 temp_v0;
  new_var = *((s32 *) (((s8 *) arg0) + 0x1C));
  if (arg1 == 2)
  {
    temp_v0 = *((s32 *) (((s8 *) arg0) + 0x14));
    *((s32 *) (((s8 *) arg0) + 0x14)) = (s32) (temp_v0 + 1);
    *((s32 *) ((temp_v0 * 4) + new_var)) = arg2;
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/80093550", func_800936C0);

INCLUDE_ASM("asm/nonmatchings/libultra/80093550", func_800938AC);
