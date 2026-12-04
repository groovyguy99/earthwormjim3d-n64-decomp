#include "common.h"

char *__utoa_r(u32 v, char *p, u32 base) {
    s8 d = v % base;
    v /= base;
    if (v != 0) {
        p = __utoa_r(v, p, base);
    }
    *p = (d < 10) ? d + '0' : d + 'a' - 10;
    return p + 1;
}

INCLUDE_ASM("asm/nonmatchings/libultra/800A26B0", __cmpdi2);

INCLUDE_ASM("asm/nonmatchings/libultra/800A26B0", __muldi3);

INCLUDE_ASM("asm/nonmatchings/libultra/800A26B0", __udivmoddi_wide);

INCLUDE_ASM("asm/nonmatchings/libultra/800A26B0", __udivmoddi_narrow);
