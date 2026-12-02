#include "common.h"

M2C_UNK __rmonSendHeader(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_800B0CD0;

s16 __rmonExecute(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;
    s16 temp_v0;
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 4);
    if (temp_v1 >= 0x35U) {
        return -1;
    }
    temp_v0 = *(&D_800B0CD0 + (temp_v1 * 4))(arg0);
    if (temp_v0 < 0) {
        sp16 = temp_v0;
        sp14 = M2C_FIELD(arg0, u8 *, 4);
        __rmonSendHeader(&sp10, 0xC, 1);
    }
    return temp_v0;
}

s32 __rmonSetSingleStep(void) {
    return -1;
}
