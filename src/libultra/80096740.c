#include "common.h"

#include "m2c_macros.h"

typedef char *va_listX;
extern s32 D_800D27B4;
void *is_proutSyncPrintf(void *, const char *, u32);
void *proutSyncPrintf(void *, const char *, u32);
s32 _Printf(void *, void *, const char *, va_listX);
s32 __osRdbSend(u8 *, s32, M2C_UNK);              /* extern */
extern s32 *D_800AF840;
extern s32 *D_800AF844;
extern s32 *D_800AF848;
extern s32 D_800AF84C;

INCLUDE_ASM("asm/nonmatchings/libultra/80096740", is_proutSyncPrintf);

void osSyncPrintf(const char *fmt, ...) {
    s32 ans;
    va_listX ap;
    ap = (va_listX)__builtin_next_arg(fmt);
    if (D_800D27B4) {
        ans = _Printf(is_proutSyncPrintf, NULL, fmt, ap);
    } else {
        ans = _Printf(proutSyncPrintf, NULL, fmt, ap);
    }
}

void isPrintf(s32 arg0, ...) {
    void *ap = __builtin_next_arg(arg0);
    if (D_800D27B4 != 0) {
        _Printf(&is_proutSyncPrintf, 0, arg0, ap);
    }
}

INCLUDE_ASM("asm/nonmatchings/libultra/80096740", proutSyncPrintf);
