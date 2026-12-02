#include "common.h"

#include "m2c_macros.h"
M2C_UNK __osRestoreInt(s32);                        /* extern */
s32 __osDisableInt();                                /* extern */
extern void *D_800B0B90;

s32 osViGetCurrentFramebuffer(void) {
    s32 mask = __osDisableInt();
    s32 r = M2C_FIELD(D_800B0B90, s32 *, 4);
    __osRestoreInt(mask);
    return r;
}
