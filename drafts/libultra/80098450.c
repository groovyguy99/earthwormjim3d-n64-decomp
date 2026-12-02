#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
s32 __osDisableInt();                                /* extern */
extern void *D_800B0B90;

s32 osViGetCurrentFramebuffer(void) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(D_800B0B90, s32 *, 4);
    __osRestoreInt(__osDisableInt());
    return temp_s0;
}
