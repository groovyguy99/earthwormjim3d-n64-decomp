#include "common.h"

M2C_UNK func_8004C164(s32, f32, M2C_UNK, s16, s32, M2C_UNK *); /* extern */
M2C_UNK func_80050454(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80063044(u8 *, s16, M2C_UNK, u8 *);    /* extern */
M2C_UNK func_8007289C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, void *, s32); /* extern */
M2C_UNK func_800747CC(M2C_UNK *, M2C_UNK, void *, M2C_UNK); /* extern */
M2C_UNK func_800966B0(M2C_UNK *, M2C_UNK *, s32);   /* extern */
void func_800071EC();                               /* static */
extern u8 *D_800A67F0;
extern s32 D_800A67F4;
extern void *D_800AF148;
extern u8 *D_800AF154;
extern M2C_UNK D_800D3720;
extern u8 D_800E9750;

void func_80006B30(s32 arg0, s16 arg1, s16 arg2) {
    M2C_UNK sp18;
    M2C_UNK var_a1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv1;
    f32 var_fs0;
    s16 var_s1;
    s32 temp_s0;
    s32 temp_t0;
    s32 var_a2;
    s32 var_v1;
    u32 temp_s0_2;

    var_fs0 = saved_reg_f20;
    var_s1 = arg2;
    if (M2C_FIELD(D_800A67F0, u8 *, 0) != 0) {
        temp_ft0 = (M2C_FIELD(D_800A67F0, f32 *, 0x14) - M2C_FIELD(D_800A67F0, f32 *, 0x10)) * 5.0f;
        temp_fv1 = temp_ft0 / 60.0f;
        if (temp_fv1 >= 2.1474836e9f) {
            var_a2 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
        } else {
            var_a2 = (s32) temp_fv1;
        }
        temp_ft0_2 = temp_ft0 - ((f32) (var_a2 & 0xFFFF) * 60.0f);
        if (temp_ft0_2 >= 2.1474836e9f) {
            var_v1 = (s32) (temp_ft0_2 - 2.1474836e9f) | 0x80000000;
        } else {
            var_v1 = (s32) temp_ft0_2;
        }
        if (M2C_FIELD(D_800A67F0, u8 *, 0x1C) != 0) {
            temp_s0 = var_v1 & 0xFFFF;
            func_800966B0(&sp18, "%d", temp_s0 + (((var_a2 & 0xFFFF) * 0x3C) + 1));
            temp_t0 = 2 - temp_s0;
            func_8004C164(arg0, ((f32) temp_t0 * 0.5f) + 0.9f, 0x3F800000, arg1, var_s1 - (temp_t0 * 5), &sp18);
            if (M2C_FIELD(D_800A67F0, u16 *, 0x1E) != temp_s0) {
                M2C_FIELD(D_800A67F0, u16 *, 0x1E) = (u16) var_v1;
                switch (temp_s0) {                  /* switch 1; irregular */
                default:                            /* switch 1 */
                    var_a1 = 0x61;
                    if (temp_s0 != 2) {
                        return;
                    }
block_22:
                    func_8007289C(&D_800D3720, var_a1, 0x7F, 0x64, NULL, 1);
                    return;
                case 0:                             /* switch 1 */
                    var_a1 = 0x5F;
                    goto block_22;
                case 1:                             /* switch 1 */
                    var_a1 = 0x60;
                    goto block_22;
                }
            }
        } else {
            temp_s0_2 = var_v1 & 0xFFFF;
            func_800966B0(&sp18, "%d", temp_s0_2 + (((var_a2 & 0xFFFF) * 0x3C) + 1));
            switch (temp_s0_2) {                    /* switch 2; irregular */
            default:                                /* switch 2 */
                var_fs0 = 0.7f;
                break;
            case 2:                                 /* switch 2 */
                var_fs0 = 1.2f;
                var_s1 -= 5;
                break;
            case 1:                                 /* switch 2 */
                var_fs0 = 1.4f;
                var_s1 -= 0xA;
                break;
            case 0:                                 /* switch 2 */
                var_fs0 = 1.7f;
                var_s1 -= 0xF;
                break;
            }
            func_8004C164(arg0, var_fs0, 0x3F800000, arg1, (s32) var_s1, &sp18);
        }
    }
}

void func_80006E78(s32 arg0) {
    M2C_UNK var_a1;
    M2C_UNK var_a1_2;

    switch (arg0) {                                 /* irregular */
    case 0:
        if (D_800A67F4 != 1) {
            var_a1 = 0xCB;
            if (D_800A67F4 != 2) {

            } else {
                goto block_9;
            }
        } else {
            var_a1 = 0xCA;
block_9:
            func_800747CC(&D_800D3720, var_a1, D_800AF148, 1);
        }
        break;
    case 1:
        if (D_800A67F4 != 0) {
            if (D_800A67F4 == 2) {
                func_800747CC(&D_800D3720, 0xCB, D_800AF148, 1);
                goto block_13;
            }
        } else {
block_13:
            var_a1_2 = 0xCA;
block_18:
            func_8007289C(&D_800D3720, var_a1_2, 0x7F, 0x64, D_800AF148);
        }
        break;
    case 2:
        if (D_800A67F4 != 0) {
            if (D_800A67F4 == 1) {
                func_800747CC(&D_800D3720, 0xCA, D_800AF148, 1);
                goto block_17;
            }
        } else {
block_17:
            var_a1_2 = 0xCB;
            goto block_18;
        }
        break;
    }
    D_800A67F4 = arg0;
}

void func_80006FCC(void) {
    f32 temp_fv1;
    s32 temp_a1;
    s32 temp_a1_2;

    if (M2C_FIELD(D_800A67F0, u8 *, 0) != 0) {
        D_800E9750 |= 1;
        temp_a1 = M2C_FIELD(D_800A67F0, s32 *, 8);
        if (temp_a1 != -1) {
            if (*(u8 *)((temp_a1 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) != 0) {
                goto block_7;
            }
            goto block_24;
        }
        if ((M2C_FIELD(D_800A67F0, u8 *, 0x1D) != 0) && (M2C_FIELD(D_800AF148, s32 *, 0x2F0) != 0x19)) {
            goto block_23;
        }
block_7:
        temp_fv1 = M2C_FIELD(D_800A67F0, f32 *, 0x10) + M2C_FIELD(D_800AF154, f32 *, 0x240);
        M2C_FIELD(D_800A67F0, f32 *, 0x10) = temp_fv1;
        if (M2C_FIELD(D_800A67F0, u16 *, 4) != 0) {
            if (M2C_FIELD(D_800A67F0, f32 *, 0x18) < temp_fv1) {
                M2C_FIELD(D_800A67F0, u16 *, 4) = 0U;
                return;
            }
            return;
        }
        if (M2C_FIELD(D_800A67F0, u16 *, 6) != 0) {
            func_80006E78(2, D_800A67F0, D_800AF154);
            if (M2C_FIELD(D_800A67F0, f32 *, 0x14) < M2C_FIELD(D_800A67F0, f32 *, 0x10)) {
                M2C_FIELD(D_800A67F0, u16 *, 6) = 0U;
                return;
            }
            return;
        }
        temp_a1_2 = M2C_FIELD(D_800A67F0, s32 *, 0xC);
        if (temp_a1_2 != -1) {
            func_80063044(D_800AF154 + 0x174, (s16) temp_a1_2, 1, D_800AF154);
            func_80063044(D_800AF154 + 0x174, M2C_FIELD(D_800A67F0, s16 *, 0xA), 0, D_800AF154);
        }
        if (M2C_FIELD(D_800A67F0, u8 *, 0x1C) != 0) {
            func_8007289C(&D_800D3720, 0x5E, 0x7F, 0x64, NULL, 1);
            func_80050454(D_800AF148, 0, 0x40800000, 0, 1);
        }
        if (M2C_FIELD(D_800A67F0, u8 *, 0x1D) != 0) {
block_23:
            func_8007289C(&D_800D3720, 0x95, 0x7F, 0x64);
        }
block_24:
        func_800071EC();
    }
}

void func_800071EC(void) {
    func_80006E78(0);
    M2C_FIELD(D_800A67F0, u8 *, 0) = 0;
    M2C_FIELD(D_800A67F0, s8 *, 0x1C) = 0;
    M2C_FIELD(D_800A67F0, s16 *, 4) = 0;
    M2C_FIELD(D_800A67F0, s16 *, 6) = 0;
    M2C_FIELD(D_800A67F0, s32 *, 8) = -1;
    M2C_FIELD(D_800A67F0, s32 *, 0xC) = -1;
    M2C_FIELD(D_800A67F0, s32 *, 0x10) = 0;
    M2C_FIELD(D_800A67F0, s8 *, 0x1D) = 0;
}

u8 func_80007244(void) {
    return *D_800A67F0;
}

void func_80007254(s32 arg0, s32 arg1, s32 arg2) {
    s16 temp_v0;
    s32 var_a0;

    if (M2C_FIELD(D_800A67F0, u8 *, 0) == 0) {
        M2C_FIELD(D_800A67F0, u8 *, 0) = 1;
        M2C_FIELD(D_800A67F0, s8 *, 0x1C) = 0;
        M2C_FIELD(D_800A67F0, s8 *, 0x1D) = 0;
        M2C_FIELD(D_800A67F0, s16 *, 6) = 0x3C;
        M2C_FIELD(D_800A67F0, s32 *, 8) = arg1;
        M2C_FIELD(D_800A67F0, s32 *, 0xC) = arg2;
        M2C_FIELD(D_800A67F0, s16 *, 4) = 0;
        M2C_FIELD(D_800A67F0, s32 *, 0x10) = 0;
        M2C_FIELD(D_800A67F0, f32 *, 0x14) = (f32) ((f32) arg0 / 100.0f);
        if (arg0 < 0x3D) {
            var_a0 = 2;
        } else {
            temp_v0 = arg0 - 0x3C;
            var_a0 = 1;
            M2C_FIELD(D_800A67F0, s16 *, 4) = temp_v0;
            M2C_FIELD(D_800A67F0, f32 *, 0x18) = (f32) ((f32) (temp_v0 & 0xFFFF) / 100.0f);
        }
        func_80006E78(var_a0, D_800A67F0);
    }
}

void func_80007310(void) {
    M2C_FIELD(D_800A67F0, s16 *, 0x1E) = 0;
    if (M2C_FIELD(D_800A67F0, u8 *, 0) == 0) {
        M2C_FIELD(D_800A67F0, u8 *, 0) = 1;
        M2C_FIELD(D_800A67F0, s8 *, 0x1C) = 0;
        M2C_FIELD(D_800A67F0, s8 *, 0x1D) = 0;
        M2C_FIELD(D_800A67F0, s32 *, 8) = -1;
        M2C_FIELD(D_800A67F0, s32 *, 0xC) = -1;
        M2C_FIELD(D_800A67F0, s16 *, 4) = 0;
        M2C_FIELD(D_800A67F0, s16 *, 6) = 0x3C;
        M2C_FIELD(D_800A67F0, s32 *, 0x10) = 0;
        M2C_FIELD(D_800A67F0, f32 *, 0x14) = 0.6f;
        func_80006E78(2);
    }
    M2C_FIELD(D_800A67F0, s8 *, 0x1C) = 1;
}

void func_800073A4(f32 arg0) {
    f32 temp_fa0;
    s16 temp_v0;
    s32 temp_fv0;
    u8 *var_a0;

    temp_fa0 = arg0 * 20.0f;
    M2C_FIELD(D_800A67F0, u8 *, 0) = 0;
    temp_fv0 = (s32) temp_fa0;
    if (M2C_FIELD(D_800A67F0, u8 *, 0) == 0) {
        M2C_FIELD(D_800A67F0, u8 *, 0) = 1;
        M2C_FIELD(D_800A67F0, s8 *, 0x1C) = 0;
        M2C_FIELD(D_800A67F0, s8 *, 0x1D) = 0;
        M2C_FIELD(D_800A67F0, s16 *, 6) = 0x3C;
        M2C_FIELD(D_800A67F0, s32 *, 8) = -1;
        M2C_FIELD(D_800A67F0, s32 *, 0xC) = -1;
        M2C_FIELD(D_800A67F0, s16 *, 4) = 0;
        M2C_FIELD(D_800A67F0, s32 *, 0x10) = 0;
        M2C_FIELD(D_800A67F0, f32 *, 0x14) = (f32) ((f32) temp_fv0 / 100.0f);
        if (temp_fv0 < 0x3D) {
            var_a0 = (u8 *)2;
        } else {
            temp_v0 = temp_fv0 - 0x3C;
            var_a0 = (u8 *)1;
            M2C_FIELD(D_800A67F0, s16 *, 4) = temp_v0;
            M2C_FIELD(D_800A67F0, f32 *, 0x18) = (f32) ((f32) (temp_v0 & 0xFFFF) / 100.0f);
        }
        func_80006E78(M2C_BITWISE(s32, temp_fa0), var_a0, D_800A67F0);
    }
    M2C_FIELD(D_800A67F0, s8 *, 0x1D) = 1;
}
