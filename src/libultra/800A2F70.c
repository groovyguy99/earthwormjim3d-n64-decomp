#include "common.h"

double frexp(double x, s32 *e) {
    u32 *p = (u32 *)&x;
    if (x == 0.0) {
        *e = 0;
        return 0.0;
    }
    *e = ((p[0] >> 20) & 0x7FF) - 0x3FE;
    p[0] = (p[0] & 0x800FFFFF) | 0x3FE00000;
    return x;
}

s32 matherr(void) {
    return 0;
}

// clang-format off
asm(".balign 16");
// clang-format on
