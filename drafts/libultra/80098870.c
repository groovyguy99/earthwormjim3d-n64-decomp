#include "common.h"

M2C_UNK __osRestoreInt(s32, void *);                /* extern */
s32 __osDisableInt();                                /* extern */
extern void *D_800B0B94;

void osViSetMode(void *arg0) {
    s32 temp_v0;
    void *temp_a1;

    temp_v0 = __osDisableInt();
    M2C_FIELD(D_800B0B94, void **, 8) = arg0;
    temp_a1 = M2C_FIELD(D_800B0B94, void **, 8);
    M2C_FIELD(D_800B0B94, s16 *, 0) = 1;
    M2C_FIELD(D_800B0B94, s32 *, 0xC) = (s32) M2C_FIELD(temp_a1, s32 *, 4);
    __osRestoreInt(temp_v0, temp_a1);
}
