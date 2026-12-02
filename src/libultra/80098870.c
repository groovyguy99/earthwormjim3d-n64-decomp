#include "common.h"

#include "m2c_macros.h"
M2C_UNK __osRestoreInt(s32, void *);                /* extern */
s32 func_8009A840();                                /* extern */
extern void *D_800B0B94;

void func_80098870(s32 arg0) {
    s32 mask = func_8009A840();
    u8 *p = (u8 *)D_800B0B94;
    u8 *q;
    *(s32 *)(p + 8) = arg0;
    q = *(u8 * volatile *)(p + 8);
    *(s16 *)p = 1;
    *(s32 *)(p + 0xC) = *(s32 *)(q + 4);
    ((void (*)(s32))__osRestoreInt)(mask);
}
