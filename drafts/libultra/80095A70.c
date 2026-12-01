#include "common.h"

M2C_UNK func_80097AB4();                            /* extern */
M2C_UNK func_80097B20();                            /* extern */
s32 func_80098390();                                /* extern */
extern s8 D_800E016C;
extern s8 D_800E0D68;

s32 func_80095A70(s8 arg0) {
    func_80097AB4();
    if ((u32) (arg0 & 0xFF) >= 5U) {
        D_800E016C = 4;
    } else {
        D_800E016C = arg0;
    }
    D_800E0D68 = 0xFE;
    func_80097B20();
    return 0;
}

s32 osVirtualToPhysical(s32 arg0) {
    s32 var_v0;

    if ((u32) (arg0 - 0x80000000) > 0x1FFFFFFFU) {
        var_v0 = arg0 & 0x1FFFFFFF;
        if ((u32) (arg0 + 0x60000000) > 0x1FFFFFFFU) {
            return func_80098390();
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_v0;
    }
    var_v0 = arg0 & 0x1FFFFFFF;
    return var_v0;
}
