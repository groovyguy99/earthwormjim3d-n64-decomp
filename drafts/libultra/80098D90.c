#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
s32 func_8009A840();                                /* extern */
extern u16 *D_800B0B94;

void func_80098D90(s32 arg0) {
    s32 temp_a0;
    u16 var_v0;

    temp_a0 = func_8009A840();
    if (arg0 & 0xFF) {
        var_v0 = *D_800B0B94 | 0x20;
    } else {
        var_v0 = *D_800B0B94 & 0xFFDF;
    }
    *D_800B0B94 = var_v0;
    __osRestoreInt(temp_a0);
}
