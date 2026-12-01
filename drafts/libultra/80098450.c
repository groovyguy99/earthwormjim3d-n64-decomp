#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
s32 func_8009A840();                                /* extern */
extern void *D_800B0B90;

s32 func_80098450(void) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(D_800B0B90, s32 *, 4);
    __osRestoreInt(func_8009A840());
    return temp_s0;
}
