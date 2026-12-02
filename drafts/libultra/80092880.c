#include "common.h"

M2C_UNK __freeParam(void *, void *);              /* extern */
M2C_UNK _collectPVoices(s32, s32);                    /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
void *_pullSubFrame(void *arg0, u16 *arg1, u16 *arg2, s32 arg3, s32 arg4, void *arg5); /* static */
u16 _getRate(f64 arg0, f64 arg1, s32 arg4, s32 arg5, void *); /* static */
f32 _getVol(f32 arg0, s32 arg1, s16 arg2, u16 arg3); /* static */
extern M2C_UNK D_800AF6F0;
extern s32 D_800AF810;
extern M2C_UNK D_800C3C60;

void *alEnvmixerPull(void *arg0, s32 arg2, s32 arg3, void *arg4) {
    u16 sp18;
    u16 sp1A;
    s32 sp24;
    s16 temp_v0;
    s16 temp_v1_2;
    s16 var_a1;
    s32 temp_a0_5;
    s32 temp_a1;
    s32 temp_s3;
    s32 temp_t0;
    s32 temp_v0_2;
    s32 var_s7;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a1_2;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s2;
    void *temp_v0_3;
    void *temp_v1;
    void *temp_v1_3;
    void *var_s2;

    var_s2 = arg4;
    var_s7 = arg2;
    sp24 = arg3;
    sp1A = 0;
    sp18 = 0;
    if (M2C_FIELD(arg0, void **, 0x3C) != NULL) {
loop_2:
        temp_v1 = M2C_FIELD(arg0, void **, 0x3C);
        temp_t0 = M2C_FIELD(temp_v1, s32 *, 4);
        temp_s3 = temp_t0 - sp24;
        sp24 = temp_t0;
        if (var_s7 >= temp_s3) {
            temp_v1_2 = M2C_FIELD(temp_v1, s16 *, 8);
            switch (temp_v1_2) {
            case 13:
                temp_s1 = M2C_FIELD(arg0, void **, 0x3C);
                if (M2C_FIELD(temp_s1, s16 *, 0xA) != 0) {
                    M2C_FIELD(arg0, M2C_UNK (**)(void *, s16, s32), 8)(arg0, 8, 0);
                }
                M2C_FIELD(arg0, M2C_UNK (**)(void *, s16, s32), 8)(arg0, 5, M2C_FIELD(temp_s1, s32 *, 0x18));
                M2C_FIELD(arg0, M2C_UNK (**)(void *, s16, s32), 8)(arg0, 9, 0);
                M2C_FIELD(arg0, s32 *, 0x38) = 1;
                M2C_FIELD(arg0, s32 *, 0x30) = 0;
                M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(temp_s1, s32 *, 0x14);
                temp_v0 = M2C_FIELD(temp_s1, s16 *, 0x10);
                M2C_FIELD(arg0, s16 *, 0x1A) = (s16) ((s32) (temp_v0 * temp_v0) >> 0xF);
                M2C_FIELD(arg0, s16 *, 0x18) = (s16) M2C_FIELD(temp_s1, u8 *, 0x12);
                M2C_FIELD(arg0, u16 *, 0x20) = (u16) *((M2C_FIELD(temp_s1, u8 *, 0x13) * 2) + &D_800AF6F0);
                M2C_FIELD(arg0, u16 *, 0x22) = (u16) *(((0x7F - M2C_FIELD(temp_s1, u8 *, 0x13)) * 2) + &D_800AF6F0);
                if (M2C_FIELD(temp_s1, s32 *, 0x14) != 0) {
                    M2C_FIELD(arg0, u16 *, 0x1C) = 1U;
                    M2C_FIELD(arg0, u16 *, 0x1E) = 1U;
                } else {
                    M2C_FIELD(arg0, u16 *, 0x1C) = (u16) ((s32) (M2C_FIELD(arg0, s16 *, 0x1A) * *((M2C_FIELD(arg0, s16 *, 0x18) * 2) + &D_800AF6F0)) >> 0xF);
                    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) ((s32) (M2C_FIELD(arg0, s16 *, 0x1A) * *(((0x7F - M2C_FIELD(arg0, s16 *, 0x18)) * 2) + &D_800AF6F0)) >> 0xF);
                }
                temp_a0 = M2C_FIELD(arg0, void **, 0);
                if (temp_a0 != NULL) {
                    M2C_FIELD(temp_a0, M2C_UNK (**)(void *, M2C_UNK, s32), 8)(temp_a0, 7, M2C_FIELD(temp_s1, s32 *, 0xC));
                }
                break;
            case 11:
            case 12:
            case 16:
                temp_a1 = M2C_FIELD(arg0, s32 *, 0x30);
                var_s2 = _pullSubFrame(arg0, &sp18, &sp1A, temp_s3, arg3, var_s2);
                if (temp_a1 >= M2C_FIELD(arg0, s32 *, 0x34)) {
                    M2C_FIELD(arg0, u16 *, 0x28) = (u16) ((s32) (M2C_FIELD(arg0, s16 *, 0x1A) * *((M2C_FIELD(arg0, s16 *, 0x18) * 2) + &D_800AF6F0)) >> 0xF);
                    M2C_FIELD(arg0, u16 *, 0x2E) = (u16) ((s32) (M2C_FIELD(arg0, s16 *, 0x1A) * *(((0x7F - M2C_FIELD(arg0, s16 *, 0x18)) * 2) + &D_800AF6F0)) >> 0xF);
                    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
                    M2C_FIELD(arg0, u16 *, 0x1C) = (u16) M2C_FIELD(arg0, u16 *, 0x28);
                    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) M2C_FIELD(arg0, u16 *, 0x2E);
                } else {
                    M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (s32) _getVol((f32) (s16) M2C_FIELD(arg0, u16 *, 0x1C), temp_a1, M2C_FIELD(arg0, s16 *, 0x26), M2C_FIELD(arg0, u16 *, 0x24));
                    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) (s32) _getVol((f32) (s16) M2C_FIELD(arg0, u16 *, 0x1E), M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s16 *, 0x2C), M2C_FIELD(arg0, u16 *, 0x2A));
                }
                if ((s16) M2C_FIELD(arg0, u16 *, 0x1C) == 0) {
                    M2C_FIELD(arg0, u16 *, 0x1C) = 1U;
                }
                if ((s16) M2C_FIELD(arg0, u16 *, 0x1E) == 0) {
                    M2C_FIELD(arg0, u16 *, 0x1E) = 1U;
                }
                temp_a0_2 = M2C_FIELD(arg0, void **, 0x3C);
                if (M2C_FIELD(temp_a0_2, s16 *, 8) == 0xC) {
                    M2C_FIELD(arg0, s16 *, 0x18) = (s16) M2C_FIELD(temp_a0_2, s32 *, 0xC);
                }
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s16 *, 8) == 0xB) {
                    M2C_FIELD(arg0, s32 *, 0x30) = 0;
                    temp_v0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0xC);
                    M2C_FIELD(arg0, s16 *, 0x1A) = (s16) ((s32) (temp_v0_2 * temp_v0_2) >> 0xF);
                    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s16 *, 0x10);
                }
                temp_a0_3 = M2C_FIELD(arg0, void **, 0x3C);
                if (M2C_FIELD(temp_a0_3, s16 *, 8) != 0x10) {
                    M2C_FIELD(arg0, s32 *, 0x38) = 1;
                } else {
                    M2C_FIELD(arg0, u16 *, 0x20) = (u16) *((M2C_FIELD(temp_a0_3, s32 *, 0xC) * 2) + &D_800AF6F0);
                    M2C_FIELD(arg0, u16 *, 0x22) = (u16) *(((0x7F - M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0xC)) * 2) + &D_800AF6F0);
                    M2C_FIELD(arg0, s32 *, 0x38) = 1;
                }
                break;
            case 14:
                temp_s1_2 = M2C_FIELD(arg0, void **, 0x3C);
                if (M2C_FIELD(temp_s1_2, s16 *, 0xA) != 0) {
                    M2C_FIELD(arg0, M2C_UNK (**)(void *, s16, s32), 8)(arg0, 8, 0);
                }
                M2C_FIELD(arg0, M2C_UNK (**)(void *, s16, s32), 8)(arg0, 5, M2C_FIELD(temp_s1_2, s32 *, 0xC));
                var_a1 = 9;
block_31:
                M2C_FIELD(arg0, M2C_UNK (**)(void *, s16, s32), 8)(arg0, var_a1, 0);
                break;
            case 15:
                var_s2 = _pullSubFrame(arg0, &sp18, &sp1A, temp_s3, arg3, var_s2);
                var_a1 = 4;
                goto block_31;
            case 0:
                temp_v0_3 = M2C_FIELD(arg0, void **, 0x3C);
                M2C_FIELD(M2C_FIELD(temp_v0_3, s32 *, 0xC), s32 *, 0xD8) = 0;
                _collectPVoices(D_800AF810, M2C_FIELD(temp_v0_3, s32 *, 0xC));
                break;
            default:
                temp_v1_3 = M2C_FIELD(arg0, void **, 0x3C);
                var_s2 = _pullSubFrame(arg0, &sp18, &sp1A, temp_s3, arg3, var_s2);
                M2C_FIELD(arg0, M2C_UNK (**)(void *, s16, s32), 8)(arg0, M2C_FIELD(temp_v1_3, s16 *, 8), M2C_FIELD(temp_v1_3, s32 *, 0xC));
                break;
            }
            temp_a1_2 = M2C_FIELD(arg0, void **, 0x3C);
            var_s7 -= temp_s3;
            temp_a0_4 = M2C_FIELD(temp_a1_2, void **, 0);
            sp1A += temp_s3 * 2;
            M2C_FIELD(arg0, void **, 0x3C) = temp_a0_4;
            if (temp_a0_4 == NULL) {
                M2C_FIELD(arg0, s32 *, 0x40) = 0;
            }
            __freeParam(temp_a1_2, temp_a1_2);
            if (M2C_FIELD(arg0, void **, 0x3C) != NULL) {
                goto loop_2;
            }
        }
    }
    temp_a0_5 = M2C_FIELD(arg0, s32 *, 0x34);
    temp_s2 = _pullSubFrame(arg0, &sp18, &sp1A, var_s7, arg3, var_s2);
    if (temp_a0_5 < M2C_FIELD(arg0, s32 *, 0x30)) {
        M2C_FIELD(arg0, s32 *, 0x30) = temp_a0_5;
    }
    return temp_s2;
}

s32 alEnvmixerParam(void *arg0, s32 arg1, M2C_UNK *arg2) {
    M2C_UNK (*var_v0)(M2C_UNK *, s32);
    M2C_UNK *temp_a0;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;
    M2C_UNK *temp_v1_2;
    s32 var_a1;

    var_a1 = arg1;
    switch (var_a1) {                               /* irregular */
    case 1:
        M2C_FIELD(arg0, M2C_UNK **, 0) = arg2;
        break;
    case 3:
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x40);
        if (temp_v0 == NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 0x3C) = arg2;
        } else {
            *temp_v0 = arg2;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x40) = arg2;
        break;
    case 4:
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0);
        M2C_FIELD(arg0, s32 *, 0x38) = 1;
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        M2C_FIELD(arg0, s16 *, 0x1A) = 1;
        if (temp_v1 != NULL) {
            var_v0 = M2C_FIELD(temp_v1, M2C_UNK (**)(M2C_UNK *, s32), 8);
            var_a1 = 4;
block_20:
            var_v0(M2C_FIELD(arg0, M2C_UNK **, 0), var_a1);
        }
        break;
    case 9:
        temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0);
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
        if (temp_v1_2 != NULL) {
            var_v0 = M2C_FIELD(temp_v1_2, M2C_UNK (**)(M2C_UNK *, s32), 8);
            var_a1 = 9;
            goto block_20;
        }
        break;
    default:
        temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0);
        if (temp_a0 != NULL) {
            var_v0 = M2C_FIELD(temp_a0, M2C_UNK (**)(M2C_UNK *, s32), 8);
            goto block_20;
        }
        break;
    }
    return 0;
}

void *_pullSubFrame(void *arg0, u16 *arg1, u16 *arg2, s32 arg3, s32 arg4, void *arg5) {
    s16 temp_v0_2;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;
    void *temp_a0;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s1_3;
    void *temp_s1_4;
    void *temp_s1_5;
    void *temp_v0;
    void *var_s0;
    void *var_s1;

    temp_a0 = M2C_FIELD(arg0, void **, 0);
    if (((M2C_FIELD(arg0, s32 *, 0x48) != 1) | (arg3 == 0)) != 0) {
        return arg5;
    }
    temp_v0 = M2C_FIELD(temp_a0, void *(**)(void *, u16 *, s32, s32, void *), 4)(temp_a0, arg1, arg3, arg4, arg5);
    temp_s1 = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 0) = (s32) (*arg1 | 0x08000000);
    M2C_FIELD(temp_v0, s32 *, 4) = (s32) (((*arg2 + 0x440) << 0x10) | ((arg3 * 2) & 0xFFFF));
    M2C_FIELD(temp_v0, s32 *, 8) = (s32) (((*arg2 + 0x580) & 0xFFFF) | 0x08080000);
    temp_v0_2 = *arg2;
    M2C_FIELD(temp_s1, s32 *, 4) = (s32) (((temp_v0_2 + 0x6C0) << 0x10) | ((temp_v0_2 + 0x800) & 0xFFFF));
    var_s1 = temp_s1 + 8;
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x34);
        temp_v1 = (s32) (M2C_FIELD(arg0, s16 *, 0x1A) * *(&D_800AF6F0 + (M2C_FIELD(arg0, s16 *, 0x18) * 2))) >> 0xF;
        M2C_FIELD(arg0, u16 *, 0x28) = (u16) temp_v1;
        M2C_FIELD(arg0, u16 *, 0x26) = _getRate((f64) M2C_FIELD(arg0, s16 *, 0x1C), (f64) (s16) temp_v1, temp_a0_2, temp_a0_2, arg0 + 0x24);
        temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x34);
        temp_v1_2 = (s32) (M2C_FIELD(arg0, s16 *, 0x1A) * *(&D_800AF6F0 + ((0x7F - M2C_FIELD(arg0, s16 *, 0x18)) * 2))) >> 0xF;
        M2C_FIELD(arg0, u16 *, 0x2E) = (u16) temp_v1_2;
        temp_s1_2 = var_s1 + 8;
        M2C_FIELD(arg0, u16 *, 0x2C) = _getRate((f64) M2C_FIELD(arg0, s16 *, 0x1E), (f64) (s16) temp_v1_2, temp_a0_3, temp_a0_3, arg0 + 0x2A);
        M2C_FIELD(var_s1, s32 *, 4) = 0;
        M2C_FIELD(temp_s1, s32 *, 8) = (s32) ((u16) M2C_FIELD(arg0, s16 *, 0x1C) | 0x09060000);
        temp_s1_3 = temp_s1_2 + 8;
        M2C_FIELD(temp_s1_2, s32 *, 4) = 0;
        M2C_FIELD(var_s1, s32 *, 8) = (s32) ((u16) M2C_FIELD(arg0, s16 *, 0x1E) | 0x09040000);
        M2C_FIELD(temp_s1_2, s32 *, 8) = (s32) (M2C_FIELD(arg0, u16 *, 0x28) | 0x09020000);
        temp_s1_4 = temp_s1_3 + 8;
        M2C_FIELD(temp_s1_3, s32 *, 4) = (s32) ((M2C_FIELD(arg0, u16 *, 0x26) << 0x10) | M2C_FIELD(arg0, u16 *, 0x24));
        M2C_FIELD(temp_s1_3, s32 *, 8) = (s32) (M2C_FIELD(arg0, u16 *, 0x2E) | 0x09000000);
        temp_s1_5 = temp_s1_4 + 8;
        M2C_FIELD(temp_s1_4, s32 *, 4) = (s32) ((M2C_FIELD(arg0, u16 *, 0x2C) << 0x10) | M2C_FIELD(arg0, u16 *, 0x2A));
        M2C_FIELD(temp_s1_4, s32 *, 8) = (s32) (M2C_FIELD(arg0, u16 *, 0x20) | 0x09080000);
        var_s1 = temp_s1_5 + 8;
        var_s0 = var_s1;
        M2C_FIELD(temp_s1_5, s32 *, 4) = (s32) M2C_FIELD(arg0, u16 *, 0x22);
        var_v0 = 0x03090000;
    } else {
        var_s0 = var_s1;
        var_v0 = 0x03080000;
    }
    M2C_FIELD(var_s0, s32 *, 0) = var_v0;
    M2C_FIELD(var_s0, s32 *, 4) = osVirtualToPhysical(M2C_FIELD(arg0, s32 *, 0x14));
    *arg1 += arg3 * 2;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + arg3);
    return var_s1 + 8;
}

f64 _frexpf(f64 arg0, s32 *arg2) {
    f64 var_fv0;
    f64 var_fv1;

    *arg2 = 0;
    if (arg0 == 0.0) {
        return arg0;
    }
    var_fv1 = arg0;
    if (!(arg0 > 0.0)) {
        var_fv1 = -arg0;
    }
    if (var_fv1 >= 1.0) {
        do {
            var_fv1 *= 0.5;
            *arg2 += 1;
        } while (var_fv1 >= 1.0);
    }
    if (var_fv1 < 0.5) {
        do {
            var_fv1 *= 2.0;
            *arg2 -= 1;
        } while (var_fv1 < 0.5);
    }
    var_fv0 = var_fv1;
    if (!(arg0 > 0.0)) {
        var_fv0 = -var_fv0;
    }
    return var_fv0;
}

f64 _ldexpf(f64 arg0, s32 arg2) {
    f64 var_fa0;

    var_fa0 = arg0;
    if (arg2 != 0) {
        var_fa0 *= (f64) (1 << arg2);
    }
    return var_fa0;
}

u16 _getRate(f64 arg0, f64 arg1, s32 arg4, s16 *arg5) {
    s32 sp40;
    M2C_UNK *var_a2;
    f64 temp_fv1;
    f64 temp_fv1_2;
    f64 temp_fv1_3;
    f64 var_fa0;
    f64 var_fa0_2;
    f64 var_fa1;
    f64 var_fv0;
    f64 var_fv0_2;
    f64 var_fv1;
    f64 var_fv1_2;
    s32 temp_fv0;
    s32 var_a0;
    void *var_a3;

    var_fa0 = arg0;
    var_fa1 = arg1;
    if (arg4 == 0) {
        if (var_fa0 <= var_fa1) {
            *arg5 = 0xFFFF;
            return 0x7FFFU;
        }
        *arg5 = 0;
        return 0U;
    }
    if (var_fa1 < 1.0) {
        var_fa1 = 1.0;
    }
    if (var_fa0 <= 0.0) {
        var_fa0 = 1.0;
    }
    var_a3 = sp;
    var_a2 = &D_800C3C60;
    do {
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (&D_800C3C60 + 0x40));
    var_fa0_2 = var_fa1 / var_fa0;
    var_a0 = (s32) ((1.0 / (f64) arg4) * 1073741824.0);
    sp40 = 0;
    if (var_fa0_2 != 0.0) {
        var_fv1 = var_fa0_2;
        if (!(var_fa0_2 > 0.0)) {
            var_fv1 = -var_fa0_2;
        }
        if (var_fv1 >= 1.0) {
            do {
                var_fv1 *= 0.5;
                sp40 += 1;
            } while (var_fv1 >= 1.0);
        }
        if (var_fv1 < 0.5) {
            do {
                var_fv1 *= 2.0;
                sp40 -= 1;
            } while (var_fv1 < 0.5);
        }
        var_fv0 = var_fv1;
        if (!(var_fa0_2 > 0.0)) {
            var_fv0 = -var_fv0;
        }
        var_fa0_2 = var_fv0;
    }
    var_fv1_2 = 1.0;
    var_fv0_2 = (((M2C_FIELD((((s32) (var_fa0_2 * 16.0) * 8) + sp), f64 *, -0x40) + (f64) sp40) * 0.6931471805599453) / 1073741824.0) + 1.0;
    if (var_a0 != 0) {
        do {
            if (var_a0 & 1) {
                var_fv1_2 *= var_fv0_2;
            }
            var_a0 = var_a0 >> 1;
            var_fv0_2 *= var_fv0_2;
        } while (var_a0 != 0);
    }
    temp_fv1 = var_fv1_2 * var_fv1_2;
    temp_fv1_2 = temp_fv1 * temp_fv1;
    temp_fv1_3 = temp_fv1_2 * temp_fv1_2;
    temp_fv0 = (s32) temp_fv1_3;
    *arg5 = (s16) (s32) ((temp_fv1_3 - (f64) (f32) (s16) temp_fv0) * 65535.0);
    return (u16) (s16) temp_fv0;
}

f32 _getVol(f32 arg0, s32 arg1, s16 arg2, u16 arg3) {
    f32 var_ft0;
    f32 var_fv1;
    s32 var_a1;
    s32 var_v1;

    var_a1 = arg1 >> 3;
    if (var_a1 == 0) {
        return arg0;
    }
    var_ft0 = 1.0f;
    var_v1 = 0;
    var_fv1 = ((f32) (arg2 << 0x10) + (f32) (arg3 & 0xFFFF)) / 65536.0f;
loop_3:
    if (var_a1 & 1) {
        var_ft0 *= var_fv1;
    }
    var_a1 = var_a1 >> 1;
    if (var_a1 != 0) {
        var_v1 += 1;
        var_fv1 *= var_fv1;
        if (var_v1 >= 0x20) {

        } else {
            goto loop_3;
        }
    }
    return arg0 * var_ft0;
}

void alFilterNew(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
    M2C_FIELD(arg0, s16 *, 0xE) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = arg3;
}
