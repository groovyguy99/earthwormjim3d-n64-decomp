#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK func_80097D10(s32);                         /* extern */
M2C_UNK func_8009A554(void *);                      /* extern */
s32 func_8009A6A4(void *);                          /* extern */
s32 func_8009A840();                                /* extern */
extern void *D_800AF890;

s32 func_80096AC0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_hi;
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = func_8009A840();
    if (M2C_FIELD(arg0, s32 *, 8) >= M2C_FIELD(arg0, s32 *, 0x10)) {
loop_2:
        if (arg2 != 1) {
            __osRestoreInt(temp_s1);
            return -1;
        }
        M2C_FIELD(D_800AF890, s16 *, 0x10) = 8;
        func_8009A554(arg0 + 4);
        if (M2C_FIELD(arg0, s32 *, 8) < M2C_FIELD(arg0, s32 *, 0x10)) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
    temp_hi = (s32) ((M2C_FIELD(arg0, s32 *, 0xC) + temp_v1) - 1) % temp_v1;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_hi;
    *((temp_hi * 4) + M2C_FIELD(arg0, s32 *, 0x14)) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
    if (*M2C_FIELD(arg0, s32 **, 0) != 0) {
        func_80097D10(func_8009A6A4(arg0));
    }
    __osRestoreInt(temp_s1);
    return 0;
}
