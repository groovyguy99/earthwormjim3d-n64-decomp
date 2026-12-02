#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK __osDequeueThread(s32, void *);                 /* extern */
M2C_UNK __osDispatchThread(void *);                      /* extern */
s32 __osDisableInt();                                /* extern */
extern void *D_800AF88C;
extern void *D_800AF890;

void osDestroyThread(void *arg0) {
    s32 temp_s1;
    void *temp_v0;
    void *var_a0;
    void *var_s0;

    var_s0 = arg0;
    temp_s1 = __osDisableInt();
    if (var_s0 == NULL) {
        var_s0 = D_800AF890;
    } else if (M2C_FIELD(var_s0, u16 *, 0x10) != 1) {
        __osDequeueThread(M2C_FIELD(var_s0, s32 *, 8), var_s0);
    }
    var_a0 = D_800AF88C;
    if (D_800AF88C == var_s0) {
        D_800AF88C = M2C_FIELD(var_s0, void **, 0xC);
    } else if (M2C_FIELD(var_a0, s32 *, 4) != -1) {
loop_9:
        temp_v0 = M2C_FIELD(var_a0, void **, 0xC);
        if (temp_v0 != var_s0) {
            var_a0 = temp_v0;
            if (M2C_FIELD(var_a0, s32 *, 4) != -1) {
                goto loop_9;
            }
        } else {
            M2C_FIELD(var_a0, void **, 0xC) = (void *) M2C_FIELD(var_s0, void **, 0xC);
        }
    }
    if (var_s0 == D_800AF890) {
        __osDispatchThread(var_a0);
    }
    __osRestoreInt(temp_s1);
}
