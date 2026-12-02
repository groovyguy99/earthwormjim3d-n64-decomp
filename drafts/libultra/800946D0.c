#include "common.h"

u32 alHeapDBAlloc(void *arg2, s32 arg3, s32 arg4) {
    u32 temp_a0;
    u32 temp_a1;
    u32 var_t0;

    temp_a1 = M2C_FIELD(arg2, u32 *, 4);
    temp_a0 = temp_a1 + (((arg3 * arg4) + 0xF) & ~0xF);
    var_t0 = 0;
    if ((u32) (M2C_FIELD(arg2, s32 *, 0) + M2C_FIELD(arg2, s32 *, 8)) >= temp_a0) {
        var_t0 = temp_a1;
        M2C_FIELD(arg2, u32 *, 4) = temp_a0;
    }
    return var_t0;
}
