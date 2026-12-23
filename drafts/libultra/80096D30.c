#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK osStartThread(s32);                         /* extern */
M2C_UNK __osEnqueueAndYield(void *);                      /* extern */
s32 __osPopThread(void *);                          /* extern */
s32 __osDisableInt();                                /* extern */
extern s32 __osPreNMI;
extern void *D_800AF890;
extern s32 __osShutdown;
extern M2C_UNK D_800E9940;

s32 osSendMesg(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    temp_s1 = __osDisableInt();
    if (M2C_FIELD(arg0, s32 *, 8) >= M2C_FIELD(arg0, s32 *, 0x10)) {
loop_2:
        if (arg2 != 1) {
            __osRestoreInt(temp_s1);
            return -1;
        }
        M2C_FIELD(D_800AF890, s16 *, 0x10) = 8;
        __osEnqueueAndYield(arg0 + 4);
        if (M2C_FIELD(arg0, s32 *, 8) < M2C_FIELD(arg0, s32 *, 0x10)) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    *((((s32) (M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 8)) % (s32) M2C_FIELD(arg0, s32 *, 0x10)) * 4) + M2C_FIELD(arg0, s32 *, 0x14)) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
    if (*M2C_FIELD(arg0, s32 **, 0) != 0) {
        osStartThread(__osPopThread(arg0));
    }
    __osRestoreInt(temp_s1);
    return 0;
}

void osSetEventMesg(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_s3;
    void *temp_v1;

    temp_v1 = (arg0 * 8) + &D_800E9940;
    temp_s3 = __osDisableInt();
    M2C_FIELD(temp_v1, void **, 0) = arg1;
    M2C_FIELD(temp_v1, s32 *, 4) = arg2;
    if (arg0 == 0xE) {
        if ((__osShutdown != 0) && (__osPreNMI == 0)) {
            osSendMesg(arg1, arg2, 0);
        }
        __osPreNMI = 1;
    }
    __osRestoreInt(temp_s3);
}
