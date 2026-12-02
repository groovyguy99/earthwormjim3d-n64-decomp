#include "common.h"

#include "m2c_macros.h"
M2C_UNK func_800914D4(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_80093690(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_80093CE4(s32, M2C_UNK, s32);           /* extern */
void *func_80094BDC();                              /* extern */

INCLUDE_ASM("asm/nonmatchings/libultra/80095250", func_80095250);

INCLUDE_ASM("asm/nonmatchings/libultra/80095250", func_800952F0);

s32 func_80095380(void *arg0, s16 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_a2;
    s32 temp_s0;

    temp_s0 = arg1 * 0x4C;
    func_800914D4(M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20, arg2, arg3);
    temp_a2 = M2C_FIELD(arg0, s32 *, 0x34) + temp_s0;
    func_80093CE4(temp_a2 + 0x20, 1, temp_a2);
    func_80093690(M2C_FIELD(arg0, s32 *, 0x30), 2, M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20);
    return M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20;
}

asm(".balign 16");
