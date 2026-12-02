#include "common.h"

M2C_UNK osInvalDCache(M2C_UNK, M2C_UNK);            /* extern */
s32 osVirtualToPhysical(M2C_UNK);                   /* extern */
M2C_UNK osWritebackDCache(M2C_UNK, M2C_UNK);        /* extern */

s32 __osSiRawStartDma(s32 arg0, M2C_UNK arg1) {
    s32 *var_v1;

    if (*(s32 *)0xA4800018 & 3) {
        return -1;
    }
    if (arg0 == 1) {
        osWritebackDCache(arg1, 0x40);
    }
    *(s32 *)0xA4800000 = osVirtualToPhysical(arg1);
    if (arg0 != 0) {
        var_v1 = (s32 *)0xA4800010;
    } else {
        var_v1 = (s32 *)0xA4800004;
    }
    *var_v1 = 0x1FC007C0;
    if (arg0 == 0) {
        osInvalDCache(arg1, 0x40);
    }
    return 0;
}
