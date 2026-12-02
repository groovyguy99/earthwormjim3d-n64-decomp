#include "common.h"

s32 __osGetCause();                                 /* extern */
extern s32 D_800AF830;
extern s32 D_800AF890;
extern u32 D_800B0AC0;
extern u8 D_800CDF30;
extern u8 D_800CDF31;
extern u8 D_800CDF32;
extern u8 D_800CDF33;
extern u8 D_800CDF34;
extern u8 D_800CDF35;
extern u8 D_800CDF36;
extern u8 D_800CDF37;
extern u8 D_800CDF38;

void __osRdbWriteBuffer(s32 arg0, u32 arg1) {
    s32 sp10;
    u8 sp11;
    s32 var_s1;
    s32 var_s5;
    s32 var_v0;
    u32 var_a1;
    u32 var_s0;
    u8 *temp_a2;
    u8 *var_a0;
    u8 *var_v1;

    var_s0 = arg1;
    var_s1 = 0;
    if (D_800AF830 == 0) {
        do {

        } while (!(__osGetCause() & 0x2000));
        *(s32 *)0xC000000C = 0;
        do {
            var_s5 = 0;
        } while (__osGetCause() & 0x2000);
    } else {
        var_s5 = 1;
    }
    var_v0 = var_s0 < 4U;
    if (var_s0 != 0) {
loop_8:
        var_a1 = var_s0;
        if (var_v0 == 0) {
            var_a1 = 3;
        }
        sp10 = (((sp10 & 0x03FFFFFF) | 0x30000000) & 0xFCFFFFFF) | ((var_a1 & 3) << 0x18);
        if (var_a1 != 0) {
            var_v1 = &sp11;
            var_a0 = arg0 + var_s1;
            temp_a2 = &var_v1[var_a1];
            do {
                *var_v1 = *var_a0;
                var_v1 += 1;
                var_a0 += 1;
            } while ((u32) var_v1 < (u32) temp_a2);
        }
        var_s0 -= var_a1;
        var_s1 += var_a1;
        *(s32 *)0xC0000000 = sp10;
        if (var_s0 != 0) {
            do {

            } while (!(__osGetCause() & 0x2000));
            *(void *)0xC000000C = 0;
            do {

            } while (__osGetCause() & 0x2000);
            var_v0 = var_s0 < 4U;
            if (var_s0 != 0) {
                goto loop_8;
            }
        }
    }
    if (var_s5 != 0) {
        do {

        } while (!(__osGetCause() & 0x2000));
        *(void *)0xC000000C = 0;
        do {

        } while (__osGetCause() & 0x2000);
    }
}

void __osRdbPutChar(u8 arg0, u8 arg2, M2C_UNK arg1) {
    s32 var_a0_2;
    u32 temp_v1;
    u32 var_a1;
    u8 *var_a0;
    u8 temp_v0;
    u8 var_a2;

    var_a2 = arg2;
    var_a0 = &arg0;
    do {
        temp_v1 = D_800B0AC0;
        D_800B0AC0 = temp_v1 + 1;
        temp_v0 = *var_a0;
        var_a0 += 1;
        (&D_800CDF30)[temp_v1] = temp_v0;
    } while ((u32) var_a0 < (u32) &arg1);
    var_a1 = 0x190;
    if (D_800CDF30 == 2) {
        var_a0_2 = D_800AF890 + 0x20;
        goto block_7;
    }
    if (((u32) D_800B0AC0 >= 9U) && (D_800CDF30 == 1)) {
        var_a2 = D_800CDF34;
        var_a0_2 = (D_800CDF31 << 0x18) | (D_800CDF32 << 0x10) | (D_800CDF33 << 8) | var_a2;
        var_a1 = (D_800CDF35 << 0x18) | (D_800CDF36 << 0x10) | (D_800CDF37 << 8) | D_800CDF38;
block_7:
        __osRdbWriteBuffer(var_a0_2, var_a1, var_a2);
        D_800B0AC0 = 0;
    }
}
