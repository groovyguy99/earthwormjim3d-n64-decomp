#include "common.h"

s32 __osContAddressCrc(s32 arg0) {
    s32 temp_a0;
    s32 var_a1_2;
    s32 var_v0;
    s32 var_v1;
    u32 var_a1;

    var_v1 = 0;
    var_a1 = 0x400;
    temp_a0 = arg0 & 0xFFFF;
    var_v0 = temp_a0 & 0x400;
    do {
        var_v1 *= 2;
        if (var_v0 != 0) {
            if (!(var_v1 & 0x20)) {
                var_v1 += 1;
            } else {
                var_v1 ^= 0x14;
            }
        } else if (var_v1 & 0x20) {
            var_v1 ^= 0x15;
        }
        var_a1 = var_a1 >> 1;
        var_v0 = temp_a0 & var_a1;
    } while (var_a1 != 0);
    var_a1_2 = 5;
    do {
        var_v1 *= 2;
        if (var_v1 & 0x20) {
            var_v1 ^= 0x15;
        }
        var_a1_2 -= 1;
    } while (var_a1_2 != 0);
    return var_v1 & 0x1F;
}

s32 __osPfsLastChannel(u8 *arg0) {
    s32 var_v0;
    s32 var_v1;
    u32 var_a1;
    u32 var_a2;
    u8 *var_a0;
    u8 temp_a3;

    var_a0 = arg0;
    var_v1 = 0;
    var_a2 = 0x20;
    do {
        var_a1 = 0x80;
        temp_a3 = *var_a0;
        var_v0 = temp_a3 & 0x80;
loop_2:
        var_v1 *= 2;
        if (var_v0 != 0) {
            if (!(var_v1 & 0x100)) {
                var_v1 += 1;
            } else {
                var_v1 ^= 0x84;
            }
        } else if (var_v1 & 0x100) {
            var_v1 ^= 0x85;
        }
        var_a1 = var_a1 >> 1;
        var_v0 = temp_a3 & var_a1;
        if (var_a1 != 0) {
            goto loop_2;
        }
        var_a2 -= 1;
        var_a0 += 1;
    } while (var_a2 != 0);
    do {
        var_v1 *= 2;
        if (var_v1 & 0x100) {
            var_v1 ^= 0x85;
        }
        var_a2 += 1;
    } while (var_a2 < 8U);
    return var_v1 & 0xFF;
}
