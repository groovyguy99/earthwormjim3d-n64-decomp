#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK __osDequeueThread(s32, void *);                 /* extern */
M2C_UNK __osEnqueueAndYield(M2C_UNK);                     /* extern */
s32 __osDisableInt();                                /* extern */
extern void *D_800AF890;

void func_800A0960(void *arg0) {
    s32 temp_s1;
    s32 temp_v1;
    u16 var_v1;

    var_v1 = 4;
    temp_s1 = __osDisableInt();
    if (arg0 != NULL) {
        var_v1 = M2C_FIELD(arg0, u16 *, 0x10);
    }
    temp_v1 = var_v1 & 0xFFFF;
    switch (temp_v1) {                              /* irregular */
    case 4:
        M2C_FIELD(D_800AF890, s16 *, 0x10) = 1;
        __osEnqueueAndYield(0);
        break;
    case 8:
    case 2:
        M2C_FIELD(arg0, u16 *, 0x10) = 1U;
        __osDequeueThread(M2C_FIELD(arg0, s32 *, 8), arg0);
        break;
    }
    __osRestoreInt(temp_s1);
}
