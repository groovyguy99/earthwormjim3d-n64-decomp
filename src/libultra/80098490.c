#include "common.h"

#include "m2c_macros.h"
M2C_UNK __osRestoreInt(s32);                        /* extern */
s32 func_8009A840();                                /* extern */
extern void *D_800B0B94;

s32 func_80098490(void) {
    s32 mask = func_8009A840();
    s32 r = M2C_FIELD(D_800B0B94, s32 *, 4);
    __osRestoreInt(mask);
    return r;
}
