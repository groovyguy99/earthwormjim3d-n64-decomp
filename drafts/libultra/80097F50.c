#include "common.h"

M2C_UNK __osSetTimerIntr(u64, u32);                    /* extern */
u64 __osInsertTimer(void *, s32);                     /* extern */
extern s32 *D_800AF8A0;

s32 osSetTimer(void *arg0, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    u32 temp_v1;
    u64 temp_ret;
    u64 temp_v0;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = arg3;
    M2C_FIELD(arg0, s32 *, 8) = arg4;
    M2C_FIELD(arg0, s32 *, 0xC) = arg5;
    if ((arg2 == 0) && (arg3 == 0)) {
        M2C_FIELD(arg0, s32 *, 0x10) = arg4;
        M2C_FIELD(arg0, s32 *, 0x14) = arg5;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = arg6;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg7;
    temp_ret = __osInsertTimer(arg0, arg6);
    temp_v0 = temp_ret;
    temp_v1 = (u32) temp_ret;
    if (*D_800AF8A0 == arg0) {
        __osSetTimerIntr(temp_v0, temp_v1);
    }
    return 0;
}
