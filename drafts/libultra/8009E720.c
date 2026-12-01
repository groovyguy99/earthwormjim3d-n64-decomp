#include "common.h"

M2C_UNK func_800A0468(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_800B0CD0;

s16 func_8009E720(void *arg0) {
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
        func_800A0468(&sp10, 0xC, 1);
    }
    return temp_v0;
}

s32 func_8009E7A0(void) {
    return -1;
}
