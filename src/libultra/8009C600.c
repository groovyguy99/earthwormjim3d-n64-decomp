#include "common.h"

u8 __osContAddressCrc(u16 addr) {
    u32 ret = 0;
    u32 bit;
    u32 addr32;
    bit = 0x400; addr32 = addr;
    for (; bit; bit /= 2) {
        ret <<= 1;
        if (addr32 & bit) {
            if (ret & 0x20) {
                ret ^= 0x14;
            } else {
                ++ret;
            }
        } else {
            if (ret & 0x20) {
                ret ^= 0x15;
            }
        }
    }
    for (bit = 5; bit != 0; bit--) {
        ret <<= 1;
        if (ret & 0x20) {
            ret ^= 0x15;
        }
    }
    return ret & 0x1F;
}

INCLUDE_ASM("asm/nonmatchings/libultra/8009C600", __osPfsLastChannel);
