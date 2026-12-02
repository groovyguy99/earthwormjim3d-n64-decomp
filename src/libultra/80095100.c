#include "common.h"

#include "m2c_macros.h"
void *func_80094BDC();                              /* extern */
s32 func_80094CFC(void *, M2C_UNK, s32);            /* extern */

INCLUDE_ASM("asm/nonmatchings/libultra/80095100", func_80095100);

void func_80095190(void *arg0, void *arg1, s16 arg2, M2C_UNK arg3)
{
  s32 temp_a2;
  void *temp_a0;
  s32 new_var;
  void *temp_v0;
  if ((*((void **) (((s8 *) arg1) + 8))) != 0)
  {
    temp_v0 = func_80094BDC();
    if (temp_v0 != 0)
    {
      new_var = *((s32 *) (((s8 *) arg0) + 0x1C));
      temp_a2 = *((s32 *) (((s8 *) (*((void **) (((s8 *) arg1) + 8)))) + 0xD8));
      *((s16 *) (((s8 *) temp_v0) + 8)) = 0xB;
      *((s32 *) (((s8 *) temp_v0) + 0xC)) = (s32) arg2;
      *((s32 *) (((s8 *) temp_v0) + 4)) = (s32) (new_var + temp_a2);
      *((s32 *) (((s8 *) temp_v0) + 0x10)) = func_80094CFC(arg0, arg3, temp_a2);
      *((s32 *) (((s8 *) temp_v0) + 0)) = 0;
      temp_a0 = *((void **) (((s8 *) (*((void **) (((s8 *) arg1) + 8)))) + 0xC));
      (*((M2C_UNK (**)(void *, M2C_UNK, void *)) (((s8 *) temp_a0) + 8)))(temp_a0, 3, temp_v0);
    }
  }
}
