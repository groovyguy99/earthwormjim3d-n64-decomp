#include "common.h"

#include "m2c_macros.h"
M2C_UNK __osRestoreInt(s32);                        /* extern */
s32 __osDisableInt(M2C_UNK, s32);                    /* extern */
extern M2C_UNK D_8009A830;
extern void *D_800AF88C;
extern void *D_800AF890;

INCLUDE_ASM("asm/nonmatchings/libultra/80097B50", osCreateThread);

s32 osGetThreadPri(void *arg0) {
    void *var_a0;

    var_a0 = arg0;
    if (var_a0 == NULL) {
        var_a0 = D_800AF890;
    }
    return M2C_FIELD(var_a0, s32 *, 4);
}

asm(".balign 16");
