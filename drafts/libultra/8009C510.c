#include "common.h"

u32 __osSpGetStatus();                              /* extern */

s32 osSpTaskYielded(void *arg0) {
    s32 temp_a0;
    u32 temp_v0;

    temp_v0 = __osSpGetStatus();
    temp_a0 = (temp_v0 >> 8) & 1;
    if (temp_v0 & 0x80) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4) | temp_a0) & ~2);
    }
    return temp_a0;
}
