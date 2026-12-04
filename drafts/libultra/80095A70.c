#include "common.h"

M2C_UNK __osSiGetAccess();                            /* extern */
M2C_UNK __osSiRelAccess();                            /* extern */
s32 __osProbeTLB();                                /* extern */
extern s8 D_800E016C;
extern s8 __osContLastCmd;

s32 osContSetCh(s8 arg0) {
    __osSiGetAccess();
    if ((u32) (arg0 & 0xFF) >= 5U) {
        D_800E016C = 4;
    } else {
        D_800E016C = arg0;
    }
    __osContLastCmd = 0xFE;
    __osSiRelAccess();
    return 0;
}

s32 osVirtualToPhysical(s32 arg0) {
    s32 var_v0;

    if ((u32) (arg0 - 0x80000000) > 0x1FFFFFFFU) {
        var_v0 = arg0 & 0x1FFFFFFF;
        if ((u32) (arg0 + 0x60000000) > 0x1FFFFFFFU) {
            return __osProbeTLB();
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_v0;
    }
    var_v0 = arg0 & 0x1FFFFFFF;
    return var_v0;
}
