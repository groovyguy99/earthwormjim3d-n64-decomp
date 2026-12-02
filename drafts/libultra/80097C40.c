#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK __osDequeueThread(s32, void *);                 /* extern */
M2C_UNK __osEnqueueAndYield(void **);                     /* extern */
M2C_UNK __osEnqueueThread(s32, void *);                 /* extern */
s32 __osDisableInt();                                /* extern */
extern void *D_800AF888;
extern void *D_800AF890;

void osSetThreadPri(void *arg0, s32 arg1) {
    s32 temp_s2;
    void *var_s0;

    var_s0 = arg0;
    temp_s2 = __osDisableInt();
    if (var_s0 == NULL) {
        var_s0 = D_800AF890;
    }
    if (M2C_FIELD(var_s0, s32 *, 4) != arg1) {
        M2C_FIELD(var_s0, s32 *, 4) = arg1;
        if ((var_s0 != D_800AF890) && (M2C_FIELD(var_s0, u16 *, 0x10) != 1)) {
            __osDequeueThread(M2C_FIELD(var_s0, s32 *, 8), var_s0);
            __osEnqueueThread(M2C_FIELD(var_s0, s32 *, 8), var_s0);
        }
        if (M2C_FIELD(D_800AF890, s32 *, 4) < M2C_FIELD(D_800AF888, s32 *, 4)) {
            M2C_FIELD(D_800AF890, s16 *, 0x10) = 2;
            __osEnqueueAndYield(&D_800AF888);
        }
    }
    __osRestoreInt(temp_s2);
}
