#include "common.h"

s32 func_800993E0(s32, s32, M2C_UNK, M2C_UNK *, s32); /* extern */

void func_80099180(void *arg0, s8 arg1) {
    M2C_UNK sp18;
    s8 sp37;
    s32 var_v1;
    s8 *var_v0;

    var_v1 = 0x1F;
    var_v0 = &sp37;
    do {
        *var_v0 = arg1;
        var_v1 -= 1;
        var_v0 -= 1;
    } while (var_v1 >= 0);
    if (func_800993E0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0x400, &sp18, 0) == 0) {
        M2C_FIELD(arg0, s8 *, 0x65) = arg1;
    }
}
