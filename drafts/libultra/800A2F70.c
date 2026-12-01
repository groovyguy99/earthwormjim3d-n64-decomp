#include "common.h"

f64 func_800A2F70(f64 arg0, s32 *arg2) {
    if (arg0 == 0.0) {
        *arg2 = 0;
        return 0.0;
    }
    *arg2 = ((M2C_BITWISE(u32, arg0) >> 0x14) & 0x7FF) - 0x3FE;
    arg0 = (M2C_BITWISE(s32, arg0) & 0x800FFFFF) | 0x3FE00000;
    return arg0;
}

s32 func_800A2FD0(void) {
    return 0;
}
