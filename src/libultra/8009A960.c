#include "common.h"

#include "m2c_macros.h"
s32 osVirtualToPhysical(M2C_UNK);                   /* extern */
extern s32 D_80000308;
extern s32 D_800AF500;
extern s32 D_800AF508;
extern M2C_UNK D_800AF520;
extern M2C_UNK D_A0000000;
extern s32 D_A4600000;

INCLUDE_ASM("asm/nonmatchings/libultra/8009A960", osEPiRawStartDma);

s32 osPiGetCmdQueue(void)
{
  s32 var_v0;
  var_v0 = 0;
  if (D_800AF500 != 0)
  {
    if (D_800AF500 || var_v0)
    {
      var_v0 = D_800AF508;
    }
    else
    {
      var_v0 = D_800AF508;
    }
  }
  return var_v0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/8009A960", osEPiRawReadIo);
