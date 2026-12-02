#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
s32 __osDisableInt(M2C_UNK, s32);                    /* extern */
extern M2C_UNK D_8009A830;
extern void *D_800AF88C;
extern void *D_800AF890;

void osCreateThread(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_a0;
    u32 temp_t3;
    void *temp_v1;

    M2C_FIELD(arg0, s32 *, 0x100) = (s32) ((s32) &D_8009A830 >> 0x1F);
    M2C_FIELD(arg0, M2C_UNK **, 0x104) = &D_8009A830;
    M2C_FIELD(arg0, s32 *, 0x118) = 0xFF03;
    M2C_FIELD(arg0, s32 *, 0x128) = 0x3F;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (arg3 >> 0x1F);
    M2C_FIELD(arg0, s32 *, 0x3C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0x01000800;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = 1;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    M2C_FIELD(arg0, s32 *, 4) = arg5;
    temp_t3 = arg4 - 0x10;
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) ((arg4 >> 0x1F) - 1 + (temp_t3 < 0xFFFFFFF0U));
    M2C_FIELD(arg0, u32 *, 0xF4) = temp_t3;
    temp_v1 = D_800AF88C;
    temp_a0 = __osDisableInt(0x01000800, arg4);
    D_800AF88C = arg0;
    M2C_FIELD(arg0, void **, 0xC) = temp_v1;
    __osRestoreInt(temp_a0);
}

s32 osGetThreadPri(void *arg0) {
    void *var_a0;

    var_a0 = arg0;
    if (var_a0 == NULL) {
        var_a0 = D_800AF890;
    }
    return M2C_FIELD(var_a0, s32 *, 4);
}
