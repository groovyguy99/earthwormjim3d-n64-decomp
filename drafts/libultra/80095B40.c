#include "common.h"

f32 sinf(f32);                             /* extern */
f32 cosf(f32);                             /* extern */
extern f64 D_800C3DC8;

void guMtxF2L(f32 *arg0, s32 *arg1) {
    f32 *var_a2;
    f32 *var_t2;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 *var_t0;
    s32 *var_t1;
    s32 temp_ft0;
    s32 temp_fv1_2;
    s32 var_a3;
    s32 var_t3;

    var_t0 = arg1;
    var_t1 = var_t0 + 0x20;
    var_t3 = 0;
    var_t2 = arg0;
    do {
        var_a3 = 0;
        var_a2 = var_t2;
loop_2:
        temp_fv1 = M2C_FIELD(var_a2, f32 *, 0) * 65536.0f;
        temp_fv0 = M2C_FIELD(var_a2, f32 *, 4) * 65536.0f;
        var_a2 += 8;
        var_a3 += 1;
        temp_ft0 = (s32) temp_fv1;
        temp_fv1_2 = (s32) temp_fv0;
        *var_t0 = (temp_ft0 & 0xFFFF0000) | ((u32) temp_fv1_2 >> 0x10);
        var_t0 += 4;
        *var_t1 = ((temp_ft0 << 0x10) & 0xFFFF0000) | (temp_fv1_2 & 0xFFFF);
        var_t1 += 4;
        if (var_a3 < 2) {
            goto loop_2;
        }
        var_t3 += 1;
        var_t2 += 0x10;
    } while (var_t3 < 4);
}

void guMtxL2F(void *arg0, s32 *arg1) {
    s32 sp0;
    s32 sp4;
    f32 temp_fv0;
    s32 *var_a1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a3;
    s32 var_t1;
    void *var_a0;
    void *var_a2;
    void *var_t0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_t0 = var_a1 + 0x20;
    var_t1 = 0;
    do {
        var_a3 = 0;
        var_a2 = var_a0;
loop_2:
        temp_v0 = (*var_a1 & 0xFFFF0000) | M2C_FIELD(var_t0, u16 *, 0);
        sp0 = temp_v0;
        temp_v1 = ((*var_a1 << 0x10) & 0xFFFF0000) | M2C_FIELD(var_t0, u16 *, 2);
        temp_fv0 = (f32) temp_v1 * 0.000015258789f;
        var_a3 += 1;
        var_t0 += 4;
        var_a1 += 4;
        sp4 = temp_v1;
        M2C_FIELD(var_a2, f32 *, 0) = (f32) ((f32) temp_v0 * 0.000015258789f);
        M2C_FIELD(var_a2, f32 *, 4) = temp_fv0;
        var_a2 += 8;
        if (var_a3 < 2) {
            goto loop_2;
        }
        var_t1 += 1;
        var_a0 += 0x10;
    } while (var_t1 < 4);
}

void guMtxIdentF(f32 *arg0) {
    f32 *var_a0;
    f32 *var_a1;
    f32 *var_a3;
    s32 var_a2;
    s32 var_v1;

    var_a0 = arg0;
    var_a2 = 0;
    var_a3 = var_a0;
    do {
        var_v1 = 0;
        var_a1 = var_a0;
loop_2:
        if (var_a2 != var_v1) {
            *var_a1 = 0.0f;
        } else {
            *var_a3 = 1.0f;
        }
        var_v1 += 1;
        var_a1 += 4;
        if (var_v1 < 4) {
            goto loop_2;
        }
        var_a3 += 0x14;
        var_a2 += 1;
        var_a0 += 0x10;
    } while (var_a2 < 4);
}

void guMtxIdent(s32 *arg0) {
    f32 *var_a1;
    f32 *var_a2_2;
    f32 *var_t0;
    f32 *var_t1;
    f32 *var_t2;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 *var_t0_2;
    s32 *var_t1_2;
    s32 temp_ft0;
    s32 temp_fv1_2;
    s32 var_a2;
    s32 var_a3;
    s32 var_t3;
    s32 var_v1;

    var_a2 = 0;
    var_t1 = sp;
    var_t0 = sp;
    do {
        var_v1 = 0;
        var_a1 = var_t0;
loop_2:
        if (var_a2 != var_v1) {
            *var_a1 = 0;
        } else {
            *var_t1 = 0x3F800000;
        }
        var_v1 += 1;
        var_a1 += 4;
        if (var_v1 < 4) {
            goto loop_2;
        }
        var_t1 += 0x14;
        var_a2 += 1;
        var_t0 += 0x10;
    } while (var_a2 < 4);
    var_t0_2 = arg0;
    var_t1_2 = var_t0_2 + 0x20;
    var_t3 = 0;
    var_t2 = sp;
    do {
        var_a3 = 0;
        var_a2_2 = var_t2;
loop_10:
        temp_fv1 = M2C_FIELD(var_a2_2, f32 *, 0) * 65536.0f;
        temp_fv0 = M2C_FIELD(var_a2_2, f32 *, 4) * 65536.0f;
        var_a2_2 += 8;
        var_a3 += 1;
        temp_ft0 = (s32) temp_fv1;
        temp_fv1_2 = (s32) temp_fv0;
        *var_t0_2 = (temp_ft0 & 0xFFFF0000) | ((u32) temp_fv1_2 >> 0x10);
        var_t0_2 += 4;
        *var_t1_2 = ((temp_ft0 << 0x10) & 0xFFFF0000) | (temp_fv1_2 & 0xFFFF);
        var_t1_2 += 4;
        if (var_a3 < 2) {
            goto loop_10;
        }
        var_t3 += 1;
        var_t2 += 0x10;
    } while (var_t3 < 4);
}

void guPerspectiveF(f32 *arg0, s16 *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    f32 *var_s0;
    f32 *var_v1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs1;
    f32 temp_fv1;
    f64 temp_fv1_2;
    f64 temp_fv1_3;
    s16 var_v0;
    s32 var_a0;
    s32 var_a1;
    s32 var_v0_2;

    var_s0 = arg0;
    guMtxIdentF();
    temp_fs0 = (f32) ((f64) arg2 * 0.017453292222222222) / 2.0f;
    temp_fs0_2 = cosf(temp_fs0);
    temp_fs0_3 = temp_fs0_2 / sinf(temp_fs0);
    temp_fv1 = arg4 - arg5;
    temp_fs1 = temp_fs0_3 / arg3;
    var_a1 = 0;
    M2C_FIELD(var_s0, s32 *, 0x3C) = 0;
    M2C_FIELD(var_s0, f32 *, 0x2C) = -1.0f;
    M2C_FIELD(var_s0, f32 *, 0x14) = temp_fs0_3;
    M2C_FIELD(var_s0, f32 *, 0x28) = (f32) ((arg4 + arg5) / temp_fv1);
    M2C_FIELD(var_s0, f32 *, 0x38) = (f32) ((2.0f * arg4 * arg5) / temp_fv1);
    M2C_FIELD(var_s0, f32 *, 0) = temp_fs1;
    do {
        var_a0 = 0;
        var_v1 = var_s0;
loop_2:
        var_a0 += 1;
        *var_v1 *= arg6;
        var_v1 += 4;
        if (var_a0 < 4) {
            goto loop_2;
        }
        var_a1 += 1;
        var_s0 += 0x10;
    } while (var_a1 < 4);
    if (arg1 != NULL) {
        temp_fv1_2 = (f64) (arg4 + arg5);
        var_v0 = 0xFFFF;
        if (!(temp_fv1_2 <= 2.0)) {
            temp_fv1_3 = 131072.0 / temp_fv1_2;
            if (temp_fv1_3 >= 2147483648.0) {
                var_v0_2 = (s32) (temp_fv1_3 - 2147483648.0) | 0x80000000;
            } else {
                var_v0_2 = (s32) temp_fv1_3;
            }
            *arg1 = (s16) var_v0_2;
            var_v0 = 1;
            if (!(var_v0_2 & 0xFFFF)) {
                goto block_12;
            }
        } else {
block_12:
            *arg1 = var_v0;
        }
    }
}

void guPerspective(s32 *arg0, s16 *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    f32 sp10;
    f32 sp24;
    f32 sp38;
    f32 sp3C;
    f32 sp48;
    s32 sp4C;
    f32 *var_s0;
    f32 *var_v1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs1;
    f32 temp_fv1;
    f64 temp_fv1_2;
    f64 temp_fv1_3;
    s16 var_v0;
    s32 var_a0;
    s32 var_a1;
    s32 var_v0_2;

    var_s0 = &sp10;
    guMtxIdentF(var_s0);
    temp_fs0 = (f32) ((f64) arg2 * 0.017453292222222222) / 2.0f;
    temp_fs0_2 = cosf(temp_fs0);
    temp_fs0_3 = temp_fs0_2 / sinf(temp_fs0);
    temp_fv1 = arg4 - arg5;
    temp_fs1 = temp_fs0_3 / arg3;
    var_a1 = 0;
    sp4C = 0;
    sp3C = -1.0f;
    sp24 = temp_fs0_3;
    sp38 = (arg4 + arg5) / temp_fv1;
    sp48 = (2.0f * arg4 * arg5) / temp_fv1;
    sp10 = temp_fs1;
    do {
        var_a0 = 0;
        var_v1 = var_s0;
loop_2:
        var_a0 += 1;
        *var_v1 *= arg6;
        var_v1 += 4;
        if (var_a0 < 4) {
            goto loop_2;
        }
        var_a1 += 1;
        var_s0 += 0x10;
    } while (var_a1 < 4);
    if (arg1 != NULL) {
        temp_fv1_2 = (f64) (arg4 + arg5);
        var_v0 = 0xFFFF;
        if (!(temp_fv1_2 <= 2.0)) {
            temp_fv1_3 = 131072.0 / temp_fv1_2;
            if (D_800C3DC8 <= temp_fv1_3) {
                var_v0_2 = (s32) (temp_fv1_3 - D_800C3DC8) | 0x80000000;
            } else {
                var_v0_2 = (s32) temp_fv1_3;
            }
            *arg1 = (s16) var_v0_2;
            if (!(var_v0_2 & 0xFFFF)) {
                var_v0 = 1;
                goto block_13;
            }
        } else {
block_13:
            *arg1 = var_v0;
        }
    }
    guMtxF2L(&sp10, arg0);
}
