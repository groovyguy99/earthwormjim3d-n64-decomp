#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK osStartThread(s32);                         /* extern */
M2C_UNK __osEnqueueAndYield(void *);                      /* extern */
s32 __osPopThread(void *);                          /* extern */
s32 __osDisableInt();                                /* extern */
extern void *D_800AF890;

s32 osRecvMesg(void *arg0, s32 *arg1, s32 arg2) {
    s32 temp_s2;

    temp_s2 = __osDisableInt();
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
loop_2:
        if (arg2 == 0) {
            __osRestoreInt(temp_s2);
            return -1;
        }
        M2C_FIELD(D_800AF890, s16 *, 0x10) = 8;
        __osEnqueueAndYield(arg0);
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    if (arg1 != NULL) {
        *arg1 = *((M2C_FIELD(arg0, s32 *, 0xC) * 4) + M2C_FIELD(arg0, s32 *, 0x14));
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - 1);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1) % (s32) M2C_FIELD(arg0, s32 *, 0x10));
    if (*M2C_FIELD(arg0, s32 **, 4) != 0) {
        osStartThread(__osPopThread(arg0 + 4));
    }
    __osRestoreInt(temp_s2);
    return 0;
}
