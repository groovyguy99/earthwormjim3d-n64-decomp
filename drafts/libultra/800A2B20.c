#include "common.h"

M2C_UNK __udivmoddi_wide();                            /* extern */
s32 __udivmoddi_narrow();                                /* extern */

s32 __umoddi3(s32 arg2) {
    s32 temp_v0;

    if (arg2 == 0) {
        temp_v0 = __udivmoddi_narrow();
        return temp_v0 ^ temp_v0;
    }
    __udivmoddi_wide();
    return M2C_ERROR(/* Read from unset register $a0 */);
}

u32 __fixdfdi(f64 arg0) {
    f64 sp0;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_a0_3;
    u32 temp_a3;
    u32 var_a3;
    u32 var_v0;

    sp0 = arg0;
    temp_a0 = M2C_BITWISE(u32, sp0);
    temp_a0_2 = (temp_a0 >> 0x14) & 0x7FF;
    temp_a0_3 = temp_a0_2 - 0x3FF;
    if (temp_a0_2 >= 0x3FFU) {
        if (temp_a0_3 < 0x40U) {
            var_a3 = unksp4;
            var_v0 = (temp_a0 & 0xFFFFF) | 0x100000;
            temp_a0_4 = temp_a0_3 - 0x34;
            if (temp_a0_3 >= 0x34U) {
                if (temp_a0_4 != 0) {
                    var_v0 = (var_v0 << temp_a0_4) | (var_a3 >> -(temp_a0_4 - 0x20));
                    var_a3 <<= temp_a0_4;
                }
            } else {
                temp_a0_5 = -temp_a0_4;
                temp_a0_6 = temp_a0_5 - 0x20;
                if ((u32) temp_a0_5 >= 0x20U) {
                    temp_a3 = var_v0;
                    var_v0 ^= var_v0;
                    var_a3 = temp_a3 >> temp_a0_6;
                } else {
                    var_a3 = (var_a3 >> temp_a0_5) | (var_v0 << -temp_a0_6);
                    var_v0 = var_v0 >> temp_a0_5;
                }
            }
            if (0x80000000 & temp_a0) {
                var_v0 = (var_v0 ^ -1) + (((var_a3 ^ -1) + 1) == 0);
            }
            return var_v0;
        }
        return 0x80000000U;
    }
    return M2C_ERROR(/* Read from unset register $v0 */) ^ M2C_ERROR(/* Read from unset register $v0 */);
}
