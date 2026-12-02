#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
s32 __osDisableInt();                                /* extern */
s32 osGetCount();                                   /* extern */
extern s32 D_800D27A8;
extern s32 D_800E0180;
extern s32 D_800E0184;

s32 osGetTime(void) {
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    u32 temp_s0;

    temp_s4 = __osDisableInt();
    temp_s2 = D_800E0180;
    temp_s3 = D_800E0184;
    temp_s0 = osGetCount() - D_800D27A8;
    __osRestoreInt(temp_s4);
    return temp_s2 + ((u32) (temp_s3 + temp_s0) < temp_s0);
}
