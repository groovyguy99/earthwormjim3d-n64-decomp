#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK __osEnqueueAndYield(M2C_UNK *, M2C_UNK);          /* extern */
s32 __osDisableInt();                                /* extern */
extern M2C_UNK D_800AF888;
extern void *D_800AF890;

void osYieldThread(void) {
    s32 temp_s0;

    temp_s0 = __osDisableInt();
    M2C_FIELD(D_800AF890, s16 *, 0x10) = 2;
    __osEnqueueAndYield(&D_800AF888, 2);
    __osRestoreInt(temp_s0);
}
