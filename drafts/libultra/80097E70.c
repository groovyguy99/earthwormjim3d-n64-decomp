#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK func_8009A554(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_8009A840();                                /* extern */
extern M2C_UNK D_800AF888;
extern void *D_800AF890;

void func_80097E70(void) {
    s32 temp_s0;

    temp_s0 = func_8009A840();
    M2C_FIELD(D_800AF890, s16 *, 0x10) = 2;
    func_8009A554(&D_800AF888, 2);
    __osRestoreInt(temp_s0);
}
