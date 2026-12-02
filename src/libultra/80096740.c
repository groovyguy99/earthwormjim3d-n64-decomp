#include "common.h"

#include "m2c_macros.h"
s32 __osRdbSend(u8 *, s32, M2C_UNK);              /* extern */
M2C_UNK _Printf(s32 (*)(u8 *, s32), M2C_UNK, s32, s32 *); /* extern */
s32 proutSyncPrintf(u8 *arg1, s32 arg2);              /* static */
extern s32 *D_800AF840;
extern s32 *D_800AF844;
extern s32 *D_800AF848;
extern s32 D_800AF84C;
extern s32 D_800D27B4;
extern void is_proutSyncPrintf();

INCLUDE_ASM("asm/nonmatchings/libultra/80096740", is_proutSyncPrintf);

INCLUDE_ASM("asm/nonmatchings/libultra/80096740", osSyncPrintf);

void isPrintf(s32 arg0, ...) {
    void *ap = __builtin_next_arg(arg0);
    if (D_800D27B4 != 0) {
        _Printf(&is_proutSyncPrintf, 0, arg0, ap);
    }
}

INCLUDE_ASM("asm/nonmatchings/libultra/80096740", proutSyncPrintf);
