#include "common.h"

u32 __fixsfdi(f32 arg0) {
    f32 sp0;
    s32 temp_a0_4;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_a0_3;
    u32 var_v0;
    u32 var_v1;

    sp0 = arg0;
    temp_a0 = (M2C_BITWISE(u32, sp0) >> 0x17) & 0xFF;
    temp_a0_2 = temp_a0 - 0x7F;
    if (temp_a0 >= 0x7FU) {
        if (temp_a0_2 < 0x40U) {
            var_v1 = (M2C_BITWISE(s32, sp0) & 0x7FFFFF) | 0x800000;
            temp_a0_3 = temp_a0_2 - 0x17;
            if (temp_a0_2 >= 0x17U) {
                if (temp_a0_3 != 0) {
                    temp_a0_4 = temp_a0_3 - 0x20;
                    if (temp_a0_3 >= 0x20U) {
                        var_v1 ^= var_v1;
                        var_v0 = (u32) M2C_ERROR(/* Read from unset register $v0 */) >> temp_a0_4;
                    } else {
                        var_v0 = var_v1 >> -temp_a0_4;
                        var_v1 <<= temp_a0_3;
                    }
                } else {
                    goto block_8;
                }
            } else {
                var_v1 = var_v1 >> -(s32) temp_a0_3;
block_8:
                var_v0 = M2C_ERROR(/* Read from unset register $v0 */) ^ M2C_ERROR(/* Read from unset register $v0 */);
            }
            if (0x80000000 & M2C_BITWISE(s32, sp0)) {
                var_v0 = (var_v0 ^ -1) + (((var_v1 ^ -1) + 1) == 0);
            }
            return var_v0;
        }
        return 0x80000000U;
    }
    return M2C_ERROR(/* Read from unset register $v0 */) ^ M2C_ERROR(/* Read from unset register $v0 */);
}
