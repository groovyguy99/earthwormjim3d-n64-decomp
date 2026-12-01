#include "common.h"

s32 func_80096AC0(s32, void *, M2C_UNK);            /* extern */
s32 func_80096D30(s32, void *, M2C_UNK);            /* extern */
s32 func_8009AA30();                                /* extern */
extern s32 D_800AF500;

s32 func_80090AD0(s32 arg0, void *arg1, s32 arg2) {
    s16 var_v0;

    if (D_800AF500 == 0) {
        return -1;
    }
    M2C_FIELD(arg1, s32 *, 0x14) = arg0;
    if (arg2 == 0) {
        var_v0 = 0xF;
    } else {
        var_v0 = 0x10;
    }
    M2C_FIELD(arg1, s16 *, 0) = var_v0;
    if (M2C_FIELD(arg1, u8 *, 2) == 1) {
        return func_80096AC0(func_8009AA30(), arg1, 0);
    }
    return func_80096D30(func_8009AA30(), arg1, 0);
}
