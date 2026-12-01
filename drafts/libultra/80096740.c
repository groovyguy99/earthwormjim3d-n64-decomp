#include "common.h"

s32 func_800962E0(u8 *, s32, M2C_UNK);              /* extern */
M2C_UNK func_8009B5D0(s32 (*)(u8 *, s32), M2C_UNK, s32, s32 *); /* extern */
s32 func_80096A24(u8 *arg1, s32 arg2);              /* static */
extern s32 *D_800AF840;
extern s32 *D_800AF844;
extern s32 *D_800AF848;
extern s32 D_800AF84C;
extern s32 D_800D27B4;

s32 func_80096740(u8 *arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_t1;
    u8 *var_a0;
    u8 *var_a0_2;
    u8 *var_a1;
    u8 *var_a3;
    u8 temp_a1;
    u8 temp_t0;
    u8 temp_v1;

    var_a1 = arg1;
    var_a3 = sp;
    var_t1 = 0;
    if (arg2 > 0) {
        do {
            temp_v1 = *var_a1;
            temp_v0 = temp_v1 & 0xFF;
            var_a1 += 1;
            if (temp_v0 != 9) {
                if (temp_v0 == 0xA) {
                    *var_a3 = 0xA;
                    D_800AF84C = 0;
                    var_a3 += 1;
                } else {
                    D_800AF84C += 1;
                    *var_a3 = temp_v1;
                    var_a3 += 1;
                }
            } else {
                do {
                    *var_a3 = 0x20;
                    temp_v0_2 = D_800AF84C + 1;
                    D_800AF84C = temp_v0_2;
                    var_a3 += 1;
                } while (temp_v0_2 & 7);
            }
            if ((temp_v1 == 0xA) || ((var_a3 - sp) >= 0x65)) {
                if (*D_800AF848 & 3) {
                    do {

                    } while (*D_800AF848 & 3);
                }
                do {
                    var_a0 = sp;
                } while (!(*D_800AF840 & 4));
                *D_800AF844 = ((var_a3 - sp) - 1) & 0xFF;
                if (sp != var_a3) {
                    do {
                        temp_t0 = *var_a0;
                        var_a0 += 1;
                        if (*D_800AF848 & 3) {
                            do {

                            } while (*D_800AF848 & 3);
                        }
loop_19:
                        if (!(*D_800AF840 & 4)) {
                            goto loop_19;
                        }
                        *D_800AF844 = temp_t0 & 0xFF;
                    } while (var_a0 != var_a3);
                }
                var_a3 = sp;
            }
            var_t1 += 1;
        } while (var_t1 < arg2);
    }
    if (var_a3 != sp) {
        if (*D_800AF848 & 3) {
            do {

            } while (*D_800AF848 & 3);
        }
        do {
            var_a0_2 = sp;
        } while (!(*D_800AF840 & 4));
        *D_800AF844 = ((var_a3 - sp) - 1) & 0xFF;
        if (sp != var_a3) {
            do {
                temp_a1 = *var_a0_2;
                var_a0_2 += 1;
                if (*D_800AF848 & 3) {
                    do {

                    } while (*D_800AF848 & 3);
                }
loop_33:
                if (!(*D_800AF840 & 4)) {
                    goto loop_33;
                }
                *D_800AF844 = temp_a1 & 0xFF;
            } while (var_a0_2 != var_a3);
        }
    }
    return 1;
}

void func_80096978(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 (*var_a0)(u8 *, s32);

    if (D_800D27B4 != 0) {
        var_a0 = func_80096740;
    } else {
        var_a0 = func_80096A24;
    }
    func_8009B5D0(var_a0, 0, arg0, &arg1);
}

void func_800969DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (D_800D27B4 != 0) {
        func_8009B5D0(func_80096740, 0, arg0, &arg1);
    }
}

s32 func_80096A24(u8 *arg1, u32 arg2) {
    u32 var_s0;
    u8 *var_a0;

    var_s0 = 0;
    if (arg2 != 0) {
        var_a0 = arg1;
        do {
            var_s0 += func_800962E0(var_a0, arg2 - var_s0, 1);
            var_a0 = &arg1[var_s0];
        } while (var_s0 < arg2);
    }
    return 1;
}
