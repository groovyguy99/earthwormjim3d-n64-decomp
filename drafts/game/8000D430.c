#include "common.h"

f32 collision_add(f32, f32);                        /* extern */
f32 collision_test_sphere(f32, f32, M2C_UNK *, M2C_UNK *);  /* extern */
M2C_UNK collision_ray_cast(f32 *, f32 *, f32, f32, f32, f32); /* extern */
s32 collision_move_sphere(f32 *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK sfx_play_loop(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, u8 *, s32); /* extern */
f32 sin_deg_table(f32, s32, s32, void *, M2C_UNK *); /* extern */
f32 cos_deg_table(f32);                             /* extern */
s32 rand_byte(s32);                             /* extern */
M2C_UNK mtxf_rotate_y(M2C_UNK *, f64);              /* extern */
M2C_UNK mtxf_mul(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 mtx_get_elem(void *, M2C_UNK);                 /* extern */
M2C_UNK mtx_set_elem(void *, M2C_UNK, s32);        /* extern */
s32 heap_reserve(s32);                             /* extern */
M2C_UNK vec3_cross(f32 *, f32 *, f32 *);         /* extern */
f32 vec3_normalize(f32 *, f32);                      /* extern */
M2C_UNK guMtxF2L(M2C_UNK *, void *);           /* extern */
M2C_UNK guMtxL2F(void *, void *);              /* extern */
M2C_UNK guPosition(void *, void *, void *, void *, f32, f32, f32, f32, f32); /* extern */
f64 ceil(f64);                             /* extern */
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);    /* extern */
f64 tan(f64);                             /* extern */
f64 sqrt(f64, u8 *, s32, M2C_UNK *, M2C_UNK *); /* extern */
extern u8 D_800A6B34;
extern u8 D_800A6B35;
extern u16 D_800A6B36;
extern f32 D_800A6B38;
extern f32 D_800A6B3C;
extern f32 D_800A6B40;
extern f32 D_800A6B44;
extern M2C_UNK D_800A6B48;
extern u16 D_800A6B4C;
extern u16 D_800A6B4E;
extern u16 D_800A6B50;
extern u16 D_800A6B52;
extern f32 D_800A6B54;
extern u16 D_800A6B58;
extern M2C_UNK D_800A8A10;
extern M2C_UNK D_800A8A14;
extern u8 *D_800AF148;
extern void *D_800AF154;
extern f32 D_800AF164;
extern M2C_UNK D_800C01C0;
extern u8 D_800C5B30;
extern f32 D_800C5B34;
extern f32 D_800C5B38;
extern f32 D_800C5B3C;
extern f32 D_800C5B40;
extern f32 D_800C5B44;
extern M2C_UNK D_800C5B48;
extern f32 D_800C5B4C;
extern f32 D_800C5B50;
extern M2C_UNK D_800C5B54;
extern f32 D_800C5B58;
extern f32 D_800C5B5C;
extern M2C_UNK D_800C5B60;
extern s8 D_800C5B6C;
extern f32 D_800C5B70;
extern f32 D_800D2790;
extern M2C_UNK D_800D3720;
extern s32 D_800D40E8;
extern s32 D_800D40EC;
extern u16 D_800E03E0;
extern u8 D_800E03E2;
extern M2C_UNK D_800E9BD0;
extern s32 D_800E9C9C;
extern u8 D_800E9CB0;
extern s16 D_800E9D4C;
extern s8 D_800E9D4E;
extern s32 D_800E9D9C;
extern u16 D_800E9DA4;
extern u16 D_800E9DA6;
extern u16 D_800E9DA8;
extern u16 D_800E9DAA;
extern s32 D_800E9E4C;

void camera_init(void *arg0) {
    M2C_UNK sp20;
    void *var_a2;
    void *var_a2_2;
    void *var_a3;
    void *var_s0;

    var_s0 = arg0 + 0x188;
    memset(var_s0, 0, 0x40);
    var_a2 = arg0 + 0x148;
    M2C_FIELD(arg0, f32 *, 0x1C4) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x1B0) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x19C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x188) = 1.0f;
    do {
        M2C_FIELD(var_a2, s32 *, 0) = (s32) M2C_FIELD(var_s0, s32 *, 0);
        M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_s0, s32 *, 4);
        M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_s0, s32 *, 8);
        M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_s0, s32 *, 0xC);
        var_s0 += 0x10;
        var_a2 += 0x10;
    } while (var_s0 != (arg0 + 0x1C8));
    var_a3 = arg0 + 0x108;
    var_a2_2 = arg0 + 0x148;
    do {
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
        var_a2_2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2_2 != (arg0 + 0x188));
    M2C_FIELD(arg0, s8 *, 0x1E8) = 1;
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x1F4) = 0x41C4EB85;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x1F8) = 0xC22E147B;
    M2C_FIELD(arg0, f32 *, 0x148) = (f32) -M2C_FIELD(arg0, f32 *, 0x148);
    M2C_FIELD(arg0, f32 *, 0x158) = (f32) -M2C_FIELD(arg0, f32 *, 0x158);
    M2C_FIELD(arg0, f32 *, 0x168) = (f32) -M2C_FIELD(arg0, f32 *, 0x168);
    M2C_FIELD(arg0, f32 *, 0x150) = (f32) -M2C_FIELD(arg0, f32 *, 0x150);
    M2C_FIELD(arg0, f32 *, 0x160) = (f32) -M2C_FIELD(arg0, f32 *, 0x160);
    M2C_FIELD(arg0, f32 *, 0x170) = (f32) -M2C_FIELD(arg0, f32 *, 0x170);
    M2C_FIELD(arg0, s32 *, 0x1FC) = (s32) M2C_FIELD(arg0, s32 *, 0x1F0);
    M2C_FIELD(arg0, M2C_UNK32 *, 0x200) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x1F4);
    M2C_FIELD(arg0, M2C_UNK32 *, 0x204) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x1F8);
    M2C_FIELD(arg0, s32 *, 0x1C8) = 0;
    M2C_FIELD(arg0, f32 *, 0x1EC) = 50.0f;
    M2C_FIELD(arg0, f32 *, 0x1E4) = 0.001f;
    M2C_FIELD(arg0, f32 *, 0x230) = 1.0f;
    guPosition((void *)0x41C4EB85, (void *)0xC22E147B, arg0, arg0 + 0x40, (f32) D_800A6B34, 1.3333334f, 10.0f, 7200.0f, 1.0f);
    guMtxL2F(arg0 + 0x88, arg0);
    mtx_set_elem(arg0, 0, -mtx_get_elem(arg0, 0));
    mtxf_mul(&sp20, &D_800E9BD0, &D_800E9BD0 + 0x40);
    guMtxF2L(&sp20, arg0 + 0x48);
    M2C_FIELD(arg0, s32 *, 0x218) = 0;
    M2C_FIELD(arg0, s32 *, 0x21C) = 0;
    D_800C5B6C = 0;
    D_800E9D4E = 0;
    D_800E9D4C = 0;
    D_800C5B70 = 30.0f;
}

void camera_collide_point(void *arg0, void *arg1) {
    f32 sp18;
    s16 sp34;
    f32 sp3F0;
    f32 sp3F4;
    f32 sp3F8;
    f32 sp400;
    f32 sp404;
    M2C_UNK32 sp408;
    f32 temp_fv0;

    sp3F0 = M2C_FIELD(arg0, f32 *, 0);
    sp3F4 = M2C_FIELD(arg0, f32 *, 4);
    sp3F8 = M2C_FIELD(arg0, f32 *, 8);
    sp400 = M2C_FIELD(arg1, f32 *, 0);
    sp404 = M2C_FIELD(arg1, f32 *, 4);
    sp408 = M2C_FIELD(arg1, M2C_UNK32 *, 8);
    temp_fv0 = M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), f32 *, 0xDD0) + 8.0f;
    sp34 = 0;
    sp404 = temp_fv0;
    sp3F4 = temp_fv0;
    collision_ray_cast(&sp18, &sp400, sp3F0, sp3F4, sp3F8, 5.0f);
    M2C_FIELD(arg1, f32 *, 0) = sp400;
    M2C_FIELD(arg1, M2C_UNK32 *, 8) = sp408;
}

void camera_update_orbit(void *arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4) {
    M2C_UNK sp18;
    f32 sp2C;
    f32 sp30;
    f32 sp3C;
    f32 sp40;
    M2C_UNK *temp_a0_2;
    M2C_UNK *temp_a0_3;
    M2C_UNK *var_a3;
    M2C_UNK *var_a3_2;
    f32 temp_fs0_2;
    f32 temp_ft1;
    f32 temp_fv0;
    f64 temp_fs0;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_cond;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    void *var_a2;
    void *var_a2_2;

    if (M2C_FIELD(arg1, s32 *, 0x10) & 2) {
        D_800A6B38 -= 0.004f;
    }
    if (M2C_FIELD(arg1, s32 *, 0x10) & 1) {
        D_800A6B38 += 0.004f;
    }
    if (M2C_FIELD(arg1, s32 *, 0x10) & 8) {
        D_800A6B40 += 0.004f;
    }
    if (M2C_FIELD(arg1, s32 *, 0x10) & 4) {
        D_800A6B40 -= 0.004f;
    }
    if ((M2C_FIELD(arg1, s32 *, 0x10) & 0x800) && (D_800A6B44 > 2.0f)) {
        D_800A6B44 -= 1.0f;
    }
    if (M2C_FIELD(arg1, s32 *, 0x10) & 0x400) {
        D_800A6B44 += 1.0f;
    }
    temp_ft1 = D_800A6B38 * 0.91f;
    temp_cond = fabs((f64) temp_ft1) > 0.0010000000474974513;
    D_800A6B38 = temp_ft1;
    D_800A6B40 *= 0.91f;
    var_a3 = &sp18;
    if (temp_cond) {
        var_a2 = arg0 + 0x188;
        do {
            temp_a0 = M2C_FIELD(var_a2, s32 *, 8);
            temp_a1 = M2C_FIELD(var_a2, s32 *, 0xC);
            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = temp_a0;
            M2C_FIELD(var_a3, s32 *, 0xC) = temp_a1;
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != (arg0 + 0x1C8));
        temp_fs0 = (f64) sin_deg_table(D_800A6B38, temp_a0, temp_a1, var_a2, var_a3);
        mtxf_rotate_y(&sp18, (f64) cos_deg_table(D_800A6B38));
        temp_a0_2 = arg0 + 0x148;
        mtxf_mul(temp_a0_2, &sp18, temp_a0_2);
    }
    if (fabs((f64) D_800A6B40) > 0.0010000000474974513) {
        temp_fs0_2 = sin_deg_table(D_800A6B40);
        temp_fv0 = cos_deg_table(D_800A6B40);
        var_a3_2 = &sp18;
        var_a2_2 = arg0 + 0x188;
        do {
            M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
            M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
            M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
            M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
            var_a2_2 += 0x10;
            var_a3_2 += 0x10;
        } while (var_a2_2 != (arg0 + 0x1C8));
        temp_a0_3 = arg0 + 0x148;
        sp2C = temp_fv0;
        sp40 = temp_fv0;
        sp3C = temp_fs0_2;
        sp30 = -temp_fs0_2;
        mtxf_mul(temp_a0_3, temp_a0_3, &sp18, var_a3_2);
    }
    M2C_FIELD(arg0, f32 *, 0x138) = (f32) (-arg2 + (M2C_FIELD(arg0, f32 *, 0x150) * D_800A6B44));
    M2C_FIELD(arg0, f32 *, 0x13C) = (f32) ((-arg3 + (M2C_FIELD(arg0, f32 *, 0x160) * D_800A6B44)) - D_800A6B3C);
    M2C_FIELD(arg0, f32 *, 0x140) = (f32) (-arg4 + (M2C_FIELD(arg0, f32 *, 0x170) * D_800A6B44));
    if (M2C_FIELD(arg0, f32 *, 0x138) != 0.0f) {
        temp_v1 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x138));
        M2C_FIELD(arg0, f32 *, 0x138) = (s16) (((temp_v1 & 0xFF80) + 0x180) | (temp_v1 & 0x7F));
    }
    if (M2C_FIELD(arg0, f32 *, 0x13C) != 0.0f) {
        temp_v1_2 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x13C));
        M2C_FIELD(arg0, f32 *, 0x13C) = (s16) (((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F));
    }
    if (M2C_FIELD(arg0, f32 *, 0x140) != 0.0f) {
        temp_v1_3 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x140));
        M2C_FIELD(arg0, f32 *, 0x140) = (s16) (((temp_v1_3 & 0xFF80) + 0x180) | (temp_v1_3 & 0x7F));
    }
}

void camera_paths_load(s32 arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    u32 sp1C;
    s16 *temp_a2;
    s16 *temp_v0;
    s16 temp_a0;
    s16 var_s1;
    s32 temp_a0_2;
    s32 temp_a3;
    s32 temp_fp;
    s32 temp_s0;
    s32 temp_s4;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_s1_2;
    s32 var_s5;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u32 var_t3;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_s3;

    temp_v0 = *(&D_800A8A14 + (arg0 * 0x68));
    if (temp_v0 != NULL) {
        var_a1 = 0;
        if (*temp_v0 != -1) {
            var_v0 = arg0 * 3;
            do {
                temp_a3 = ((var_v0 * 4) + arg0) * 8;
                temp_a2 = var_a1 + *(&D_800A8A14 + temp_a3);
                temp_a0 = *temp_a2;
                if (temp_a0 < (s32) M2C_FIELD(D_800AF154, u16 *, 8)) {
                    *((temp_a0 * 0xD0) + D_800E9D9C) = temp_a2;
                }
                var_a1 += 0x10;
                var_v0 = arg0 * 3;
            } while (*(var_a1 + *(&D_800A8A14 + temp_a3)) != -1);
        }
    }
    temp_a0_2 = arg0 * 0x68;
    var_t3 = (u32) ((D_800E9DA6 * D_800E9DA4) & 0xFFFF) >> 3;
    if (*(&D_800A8A10 + temp_a0_2) != 0) {
        var_t0 = 0;
        if (D_800E9DAA != 0) {
            var_t2 = arg0 * 2;
            var_t1 = temp_a0_2;
            do {
                var_s5 = 0;
                if (D_800E9DA8 != 0) {
                    temp_s4 = var_t3 & 0xFFFF;
                    temp_fp = var_t0 & 0xFFFF;
                    temp_s7 = (temp_fp + 1) * temp_s4;
                    temp_s6 = temp_fp * temp_s4;
                    do {
                        var_s1 = 0;
                        if (M2C_FIELD(*(&D_800A8A10 + var_t1), u16 *, 2) != 0) {
                            temp_v1 = var_s5 & 0xFFFF;
                            var_a1_2 = 0;
                            var_v0_2 = var_t2 + arg0;
                            do {
                                temp_a0_3 = *(&D_800A8A10 + (((var_v0_2 * 4) + arg0) * 8)) + var_a1_2;
                                if (((s32) M2C_FIELD(temp_a0_3, u16 *, 0) < ((temp_v1 + 1) * temp_s4)) && ((temp_v1 * temp_s4) < (s32) M2C_FIELD(temp_a0_3, u16 *, 2)) && ((s32) M2C_FIELD(temp_a0_3, u16 *, 4) < temp_s7)) {
                                    var_s1 += temp_s6 < (s32) M2C_FIELD(temp_a0_3, u16 *, 6);
                                }
                                var_a1_2 += 0x16;
                                var_v0_2 = arg0 * 3;
                            } while (M2C_FIELD((var_a1_2 + *(&D_800A8A10 + (arg0 * 0x68))), u16 *, 2) != 0);
                        }
                        temp_s0 = var_s5 & 0xFFFF;
                        sp10 = var_t0;
                        sp14 = var_t1;
                        sp18 = var_t2;
                        sp1C = var_t3;
                        temp_s3 = D_800E9E4C + ((temp_s0 + (temp_fp * D_800E9DA8)) * 0x18);
                        M2C_FIELD(temp_s3, s32 *, 8) = heap_reserve(var_s1 * 4);
                        M2C_FIELD(temp_s3, s16 *, 0x12) = var_s1;
                        var_s1_2 = 0;
                        if (M2C_FIELD(*(&D_800A8A10 + var_t1), u16 *, 2) != 0) {
                            var_a1_3 = 0;
                            var_v0_3 = var_t2 + arg0;
                            do {
                                temp_a0_4 = *(&D_800A8A10 + (((var_v0_3 * 4) + arg0) * 8)) + var_a1_3;
                                if (((s32) M2C_FIELD(temp_a0_4, u16 *, 0) < ((temp_s0 + 1) * temp_s4)) && ((temp_s0 * temp_s4) < (s32) M2C_FIELD(temp_a0_4, u16 *, 2)) && ((s32) M2C_FIELD(temp_a0_4, u16 *, 4) < temp_s7)) {
                                    temp_v0_2 = var_s1_2 * 4;
                                    if (temp_s6 < (s32) M2C_FIELD(temp_a0_4, u16 *, 6)) {
                                        var_s1_2 += 1;
                                        *(temp_v0_2 + M2C_FIELD(temp_s3, s32 *, 8)) = temp_a0_4;
                                    }
                                }
                                var_a1_3 += 0x16;
                                var_v0_3 = arg0 * 3;
                            } while (M2C_FIELD((var_a1_3 + *(&D_800A8A10 + (arg0 * 0x68))), u16 *, 2) != 0);
                        }
                        var_s5 += 1;
                    } while ((u32) (var_s5 & 0xFFFF) < (u16) D_800E9DA8);
                }
                var_t0 += 1;
            } while ((u32) (var_t0 & 0xFFFF) < (u16) D_800E9DAA);
        }
    }
}

void vec3_dist_xz(void *arg0, void *arg1) {
    f32 temp_fv1;
    f32 var_fs0;
    f32 var_fs1;
    f64 temp_fa0;
    f64 var_fv1;

    var_fs1 = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
    var_fs0 = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    temp_fa0 = (f64) ((var_fs1 * var_fs1) + (var_fs0 * var_fs0));
    var_fv1 = sqrt(temp_fa0);
    if (var_fv1 != var_fv1) {
        var_fv1 = sqrt(temp_fa0);
    }
    temp_fv1 = (f32) var_fv1;
    if (temp_fv1 != 0.0f) {
        var_fs1 /= temp_fv1;
        var_fs0 /= temp_fv1;
    }
    M2C_FIELD(arg1, f32 *, 0) = (f32) (M2C_FIELD(arg1, f32 *, 0) + (var_fs1 * 8.0f));
    M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) + (var_fs0 * 8.0f));
}

s32 camera_raycast(f32 *arg0, f32 *arg1, u8 *arg2, u8 arg3, f32 *arg4) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 sp48;
    f32 sp4C;
    f32 sp50;
    f32 sp58;
    f32 sp5C;
    f32 sp60;
    f32 sp68;
    f32 sp6C;
    f32 sp70;
    s16 sp74;
    f32 sp430;
    f32 sp434;
    f32 sp438;
    f32 sp440;
    f32 sp444;
    f32 sp448;
    u8 sp450;
    u8 sp45F;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 var_fs0;
    f32 var_fs0_2;
    f32 var_fs0_3;
    f32 var_fs1;
    f32 var_fs1_2;
    f64 temp_fa0;
    f64 temp_fa0_2;
    f64 temp_fa0_3;
    f64 temp_fa0_4;
    f64 temp_fa0_5;
    f64 temp_fv0_3;
    f64 var_fv0;
    f64 var_fv0_2;
    f64 var_fv0_3;
    f64 var_fv1;
    f64 var_fv1_2;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s6;
    s32 var_v1;
    u32 temp_s1;

    sp45F = arg3;
    if (M2C_FIELD(D_800AF148, s32 *, 0xF4) == 2) {
        sp430 = M2C_FIELD(arg1, f32 *, 0);
        sp434 = M2C_FIELD(arg1, f32 *, 4);
        sp438 = M2C_FIELD(arg1, f32 *, 8);
        sp440 = M2C_FIELD(arg0, f32 *, 0);
        sp444 = M2C_FIELD(arg0, f32 *, 4);
        sp448 = M2C_FIELD(arg0, f32 *, 8);
        temp_fv0 = M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), f32 *, 0xDD0) + 8.0f;
        sp74 = 0;
        sp444 = temp_fv0;
        sp434 = temp_fv0;
        collision_ray_cast(&sp58, &sp440, sp430, sp434, sp438, 5.0f);
        M2C_FIELD(arg0, f32 *, 0) = sp440;
        M2C_FIELD(arg0, f32 *, 8) = sp448;
        return 1;
    }
    temp_fv1 = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
    sp18 = temp_fv1;
    temp_fv0_2 = M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4);
    sp1C = temp_fv0_2;
    temp_ft0 = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    temp_fa0 = (f64) ((temp_fv1 * temp_fv1) + (temp_fv0_2 * temp_fv0_2) + (temp_ft0 * temp_ft0));
    var_fv0 = sqrt(temp_fa0);
    sp20 = temp_ft0;
    if (var_fv0 != var_fv0) {
        var_fv0 = sqrt(temp_fa0);
    }
    temp_fs0 = (f32) var_fv0;
    temp_fv0_3 = ceil((f64) (temp_fs0 / 4.0f));
    if (temp_fv0_3 >= 2147483648.0) {
        var_s6 = (s32) (temp_fv0_3 - 2147483648.0) | 0x80000000;
    } else {
        var_s6 = (s32) temp_fv0_3;
    }
    temp_v1 = var_s6 & 0xFFFF;
    if (temp_v1 == 0) {
        if (arg2 != NULL) {
            *arg2 = 1;
        }
        goto block_48;
    }
    if (temp_v1 == 1) {
        sp38 = M2C_FIELD(arg0, f32 *, 0);
        sp3C = M2C_FIELD(arg0, f32 *, 4);
        sp40 = M2C_FIELD(arg0, f32 *, 8);
    } else {
        temp_fv1_2 = (sp18 / temp_fs0) * 4.0f;
        temp_ft0_2 = (sp1C / temp_fs0) * 4.0f;
        temp_ft1 = (sp20 / temp_fs0) * 4.0f;
        sp28 = temp_fv1_2;
        sp2C = temp_ft0_2;
        sp30 = temp_ft1;
        sp38 = M2C_FIELD(arg1, f32 *, 0) + temp_fv1_2;
        sp3C = M2C_FIELD(arg1, f32 *, 4) + temp_ft0_2;
        sp40 = M2C_FIELD(arg1, f32 *, 8) + temp_ft1;
    }
    sp48 = M2C_FIELD(arg1, f32 *, 0);
    sp4C = M2C_FIELD(arg1, f32 *, 4);
    sp50 = M2C_FIELD(arg1, f32 *, 8);
    var_s0 = 1;
    temp_s1 = var_s6 & 0xFFFF;
loop_16:
    if (!(collision_move_sphere(&sp38, 0x40000000, 0, 0, 0, 3) & 0xFF) && (temp_s1 >= (u32) (var_s0 & 0xFFFF))) {
        sp48 = sp38;
        sp4C = sp3C;
        sp50 = sp40;
        var_s0 += 1;
        if ((var_s0 & 0xFFFF) == temp_s1) {
            sp38 = M2C_FIELD(arg0, f32 *, 0);
            sp3C = M2C_FIELD(arg0, f32 *, 4);
            sp40 = M2C_FIELD(arg0, f32 *, 8);
        } else if (temp_s1 != 1) {
            sp38 += sp28;
            sp3C += sp2C;
            sp40 += sp30;
        }
        goto loop_16;
    }
    if (arg4 != NULL) {
        var_fs1 = M2C_FIELD(arg4, f32 *, 0) - sp48;
        var_fs0 = M2C_FIELD(arg4, f32 *, 8) - sp50;
        temp_fa0_2 = (f64) ((var_fs1 * var_fs1) + (var_fs0 * var_fs0));
        var_fv1 = sqrt(temp_fa0_2);
        if (var_fv1 != var_fv1) {
            var_fv1 = sqrt(temp_fa0_2);
        }
        temp_fv1_3 = (f32) var_fv1;
        if (temp_fv1_3 != 0.0f) {
            var_fs1 /= temp_fv1_3;
            var_fs0 /= temp_fv1_3;
        }
        sp48 += var_fs1 * 8.0f;
        sp50 += var_fs0 * 8.0f;
    }
    var_v1 = var_s0 & 0xFFFF;
    if (arg2 != NULL) {
        if (var_v1 != ((var_s6 & 0xFFFF) + 1)) {
            *arg2 = 0;
            if (sp45F != 0) {
                sp58 = M2C_FIELD(arg0, f32 *, 0);
                sp5C = M2C_FIELD(arg0, f32 *, 4);
                sp60 = M2C_FIELD(arg0, f32 *, 8);
                camera_raycast(&sp58, arg4, NULL, 0U, NULL);
                var_fs1_2 = M2C_FIELD(arg4, f32 *, 0) - sp58;
                var_fs0_2 = M2C_FIELD(arg4, f32 *, 8) - sp60;
                temp_fa0_3 = (f64) ((var_fs1_2 * var_fs1_2) + (var_fs0_2 * var_fs0_2));
                var_fv1_2 = sqrt(temp_fa0_3);
                if (var_fv1_2 != var_fv1_2) {
                    var_fv1_2 = sqrt(temp_fa0_3);
                }
                temp_fv1_4 = (f32) var_fv1_2;
                if (temp_fv1_4 != 0.0f) {
                    var_fs1_2 /= temp_fv1_4;
                    var_fs0_2 /= temp_fv1_4;
                }
                temp_fv0_4 = sp58 + (var_fs1_2 * 8.0f);
                temp_fv1_5 = sp60 + (var_fs0_2 * 8.0f);
                sp58 = temp_fv0_4;
                sp60 = temp_fv1_5;
                temp_fv0_5 = temp_fv0_4 - M2C_FIELD(arg4, f32 *, 0);
                temp_ft0_3 = sp5C - M2C_FIELD(arg4, f32 *, 4);
                temp_fv1_6 = temp_fv1_5 - M2C_FIELD(arg4, f32 *, 8);
                temp_fa0_4 = (f64) ((temp_fv0_5 * temp_fv0_5) + (temp_ft0_3 * temp_ft0_3) + (temp_fv1_6 * temp_fv1_6));
                var_fv0_2 = sqrt(temp_fa0_4);
                if (var_fv0_2 != var_fv0_2) {
                    var_fv0_2 = sqrt(temp_fa0_4);
                }
                if ((f32) var_fv0_2 > 15.0f) {
                    camera_raycast(&sp58, &sp48, &sp450, 0U, NULL);
                    if (sp450 == 0) {
                        sp68 = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(arg4, f32 *, 0);
                        sp6C = M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(arg4, f32 *, 4);
                        sp70 = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(arg4, f32 *, 8);
                        temp_fv0_6 = sp48 - M2C_FIELD(arg4, f32 *, 0);
                        temp_ft0_4 = sp4C - M2C_FIELD(arg4, f32 *, 4);
                        temp_fv1_7 = sp50 - M2C_FIELD(arg4, f32 *, 8);
                        temp_fa0_5 = (f64) ((temp_fv0_6 * temp_fv0_6) + (temp_ft0_4 * temp_ft0_4) + (temp_fv1_7 * temp_fv1_7));
                        var_fv0_3 = sqrt(temp_fa0_5);
                        if (var_fv0_3 != var_fv0_3) {
                            var_fv0_3 = sqrt(temp_fa0_5);
                        }
                        vec3_normalize(&sp68);
                        var_fs0_3 = (f32) var_fv0_3 / 2.0f;
                        if (var_fs0_3 < 15.0f) {
                            var_fs0_3 = 15.0f;
                        }
                        temp_fv1_8 = sp68 * var_fs0_3;
                        temp_ft0_5 = sp6C * var_fs0_3;
                        temp_ft1_2 = sp70 * var_fs0_3;
                        sp68 = temp_fv1_8;
                        sp6C = temp_ft0_5;
                        sp70 = temp_ft1_2;
                        sp58 = temp_fv1_8 + M2C_FIELD(arg4, f32 *, 0);
                        sp5C = temp_ft0_5 + M2C_FIELD(arg4, f32 *, 4);
                        sp60 = temp_ft1_2 + M2C_FIELD(arg4, f32 *, 8);
                        camera_raycast(&sp58, &sp48, &sp450, 0U, NULL);
                        if (sp450 != 0) {
                            goto block_47;
                        }
                        goto block_49;
                    }
block_47:
                    M2C_FIELD(arg0, f32 *, 0) = sp58;
                    M2C_FIELD(arg0, f32 *, 4) = sp5C;
                    M2C_FIELD(arg0, f32 *, 8) = sp60;
block_48:
                    return 1;
                }
block_49:
                sfx_play_loop(&D_800D3720, 0xB3, 0x7F, 0x50, D_800AF148, 1);
                goto block_53;
            }
            goto block_50;
        }
        *arg2 = 1;
        goto block_51;
    }
block_50:
    var_v1 = var_s0 & 0xFFFF;
block_51:
    if (var_v1 != 1) {
        M2C_FIELD(arg0, f32 *, 0) = sp48;
        M2C_FIELD(arg0, f32 *, 4) = sp4C;
        M2C_FIELD(arg0, f32 *, 8) = sp50;
        return 1;
    }
block_53:
    M2C_FIELD(arg0, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    return 0;
}

f32 camera_dist_curve_a(s32 arg0, s32 arg1) {
    f32 var_ft0;
    f32 var_fv1;
    s32 temp_a1;

    var_ft0 = ((f32) arg0 * 8.0f) + 20.0f;
    if (var_ft0 < 20.0f) {
        var_ft0 = 20.0f;
    }
    temp_a1 = arg1 & 0xFFFF;
    if (temp_a1 != 1) {
        if (temp_a1 >= 2) {
            if (temp_a1 != 2) {
                var_fv1 = var_ft0;
                if (temp_a1 != 3) {

                } else {
                    goto block_15;
                }
            } else {
                var_fv1 = var_ft0;
            }
        } else {
            var_fv1 = var_ft0;
            if (temp_a1 != 0) {

            } else if ((M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 1) || (M2C_FIELD(D_800AF148, u8 *, 0x295) != 0)) {
                var_fv1 = 3.0f;
            } else {
                var_fv1 = 0.0f;
            }
        }
    } else {
block_15:
        var_fv1 = var_ft0 / 2.0f;
    }
    if (D_800E9C9C == 7) {
        return var_fv1;
    }
    return var_fv1 / 2.0f;
}

f32 camera_dist_curve_b(s32 arg0, s32 arg1) {
    f32 var_fv0;
    f32 var_fv1;
    s32 temp_a1;

    var_fv1 = ((f32) arg0 * 20.0f) + 40.0f;
    if (var_fv1 < 40.0f) {
        var_fv1 = 40.0f;
    }
    temp_a1 = arg1 & 0xFFFF;
    if (temp_a1 != 1) {
        if (temp_a1 >= 2) {
            switch (temp_a1) {                      /* irregular */
            case 2:
                var_fv0 = var_fv1;
                /* Duplicate return node #13. Try simplifying control flow for better match */
                return var_fv0;
            default:
                return var_fv1;
            }
        } else {
            var_fv0 = 40.0f;
            if (temp_a1 != 0) {
                return var_fv1;
            }
            return var_fv0;
        }
    } else {
    case 3:
        return (var_fv1 + 40.0f) / 2.0f;
    }
}

s32 camera_dist_curve_c(s32 arg0, f32 arg1) {
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_ft1;
    s32 var_v0;

    var_ft1 = ((f32) arg0 * 20.0f) + 40.0f;
    if (var_ft1 < 40.0f) {
        var_ft1 = 40.0f;
    }
    temp_fv0 = fabsf(arg1 - 40.0f);
    temp_fv1 = fabsf(arg1 - ((var_ft1 + 40.0f) / 2.0f));
    temp_ft0 = fabsf(arg1 - var_ft1);
    if (temp_fv0 < temp_fv1) {
        var_v0 = 2;
        if (temp_fv0 < temp_ft0) {
            return 0;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_v0;
    }
    var_v0 = 1;
    if (!(temp_fv1 < temp_ft0)) {
        var_v0 = 2;
    }
    return var_v0;
}

void camera_collision(M2C_UNK *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, u16 arg5, s32 arg6) {
    M2C_UNK sp10;
    M2C_UNK sp20;
    f32 temp_ft0;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs0;
    f32 var_ft1;
    f32 var_fv1;
    f32 var_fv1_2;
    f64 temp_fa0;
    f64 var_ft0;
    s32 temp_v1;

    temp_fv1 = M2C_FIELD(arg0, f32 *, 0);
    temp_fv0 = M2C_FIELD(arg0, f32 *, 8);
    temp_fa0 = (f64) ((temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0));
    var_ft0 = sqrt(temp_fa0);
    if (var_ft0 != var_ft0) {
        var_ft0 = sqrt(temp_fa0);
    }
    var_ft1 = ((f32) arg6 * 8.0f) + 20.0f;
    temp_ft2 = (f32) var_ft0;
    if (var_ft1 < 20.0f) {
        var_ft1 = 20.0f;
    }
    temp_v1 = arg5 & 0xFFFF;
    if (temp_v1 != 1) {
        if (temp_v1 >= 2) {
            if (temp_v1 != 2) {
                var_fv1 = var_ft1;
                if (temp_v1 != 3) {

                } else {
                    goto block_17;
                }
            } else {
                var_fv1 = var_ft1;
            }
        } else {
            var_fv1 = var_ft1;
            if (temp_v1 != 0) {

            } else if ((M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 1) || (M2C_FIELD(D_800AF148, u8 *, 0x295) != 0)) {
                var_fv1 = 3.0f;
            } else {
                var_fv1 = 0.0f;
            }
        }
    } else {
block_17:
        var_fv1 = var_ft1 / 2.0f;
    }
    if (D_800E9C9C != 7) {
        var_fv1 /= 2.0f;
    }
    M2C_FIELD(arg0, f32 *, 4) = var_fv1;
    if (temp_ft2 < 15.0f) {
        M2C_FIELD(arg0, f32 *, 4) = 0.0f;
    } else if (temp_ft2 < 30.0f) {
        M2C_FIELD(arg0, f32 *, 4) = (f32) (var_fv1 * ((temp_ft2 - 15.0f) / 15.0f));
    }
    var_fv1_2 = collision_test_sphere(arg1 + M2C_FIELD(arg0, f32 *, 0), arg3 + M2C_FIELD(arg0, f32 *, 8), &sp10, &sp20);
    var_fs0 = 0.0f;
    if (var_fv1_2 == -10000.0f) {
        var_fv1_2 = collision_add(arg1 + M2C_FIELD(arg0, f32 *, 0), arg3 + M2C_FIELD(arg0, f32 *, 8));
    }
    if (var_fv1_2 != -10000.0f) {
        temp_fv0_2 = arg2 + M2C_FIELD(arg0, f32 *, 4);
        if (temp_fv0_2 < var_fv1_2) {
            var_fs0 = (var_fv1_2 - temp_fv0_2) + 2.0f;
        }
    } else {
        temp_fv1_2 = arg2 + 7.0f;
        if ((temp_fv1_2 + M2C_FIELD(arg0, f32 *, 4)) < arg4) {
            M2C_FIELD(arg0, f32 *, 4) = (f32) (arg4 - temp_fv1_2);
        }
    }
    temp_ft0 = M2C_FIELD(arg0, f32 *, 4) + var_fs0;
    M2C_FIELD(arg0, f32 *, 4) = temp_ft0;
    if (((arg2 + 7.0f + temp_ft0) - arg4) > 20.0f) {
        M2C_FIELD(arg0, f32 *, 4) = (f32) (temp_ft0 - var_fs0);
    }
}

void camera_build_view(void *arg1, void *arg2) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 temp_fs0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_fv0_2;
    f32 var_ft1;
    f32 var_ft3;
    f32 var_fv0;
    f64 temp_ft0;
    f64 temp_fv0;

    var_ft3 = M2C_FIELD(arg1, f32 *, 8) * 0.1f;
    var_ft1 = -M2C_FIELD(arg1, f32 *, 0xC) * 0.1f;
    temp_ft0 = fabs((f64) var_ft3);
    temp_fv0 = fabs((f64) var_ft1);
    if ((temp_ft0 * 3.0) < temp_fv0) {
        var_ft3 = 0.0f;
    } else if ((temp_fv0 * 3.0) < temp_ft0) {
        var_ft1 = 0.0f;
    }
    temp_ft0_2 = M2C_FIELD(arg2, f32 *, 0x4CC) + (var_ft1 * 0.1f);
    M2C_FIELD(arg2, f32 *, 0x4CC) = temp_ft0_2;
    if (fabs((f64) var_ft1) <= fabs((f64) temp_ft0_2)) {
        M2C_FIELD(arg2, f32 *, 0x4CC) = var_ft1;
    }
    temp_ft0_3 = M2C_FIELD(arg2, f32 *, 0x4D0) + (var_ft3 * 0.1f);
    M2C_FIELD(arg2, f32 *, 0x4D0) = temp_ft0_3;
    if (fabs((f64) var_ft3) <= fabs((f64) temp_ft0_3)) {
        M2C_FIELD(arg2, f32 *, 0x4D0) = var_ft3;
    }
    M2C_FIELD(arg2, f32 *, 0x4D4) = (f32) (M2C_FIELD(arg2, f32 *, 0x4D4) + (M2C_FIELD(arg2, f32 *, 0x4CC) * D_800AF164));
    var_fv0 = M2C_FIELD(arg2, f32 *, 0x4D4);
    M2C_FIELD(arg2, f32 *, 0x4D8) = (f32) (M2C_FIELD(arg2, f32 *, 0x4D8) + (M2C_FIELD(arg2, f32 *, 0x4D0) * D_800AF164));
    if (var_fv0 > 1.134464f) {
        var_fv0 = 1.134464f;
    } else if (var_fv0 < -1.0471976f) {
        var_fv0 = -1.0471976f;
    }
    M2C_FIELD(arg2, f32 *, 0x4D4) = var_fv0;
    temp_fs0 = cos_deg_table(M2C_FIELD(arg2, f32 *, 0x4D8));
    temp_fv0_2 = sin_deg_table(M2C_FIELD(arg2, f32 *, 0x4D8));
    sp10 = (temp_fs0 * M2C_FIELD(arg2, f32 *, 0x4A8)) + (temp_fv0_2 * M2C_FIELD(arg2, f32 *, 0x4B0));
    sp14 = M2C_FIELD(arg2, f32 *, 0x4AC);
    sp18 = -(temp_fv0_2 * M2C_FIELD(arg2, f32 *, 0x4A8)) + (temp_fs0 * M2C_FIELD(arg2, f32 *, 0x4B0));
    vec3_normalize(&sp10);
    M2C_FIELD(arg2, f32 *, 0x4B4) = sp10;
    M2C_FIELD(arg2, f32 *, 0x4B8) = (f32) tan((f64) M2C_FIELD(arg2, f32 *, 0x4D4));
    M2C_FIELD(arg2, f32 *, 0x4BC) = sp18;
    vec3_normalize(arg2 + 0x4B4);
}

void camera_compute_lookat(void *arg0, void *arg2) {
    f32 sp10;                                       /* compiler-managed */
    f32 sp14;                                       /* compiler-managed */
    f32 sp18;                                       /* compiler-managed */
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 temp_a1;
    f32 temp_a1_2;
    f32 temp_a1_3;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u8 temp_s2;
    u8 temp_v0;
    u8 temp_v1_4;
    u8 temp_v1_5;
    u8 var_v0;

    temp_fv1 = M2C_FIELD(arg2, f32 *, 0x30);
    sp10 = temp_fv1;
    temp_fv0 = M2C_FIELD(arg2, f32 *, 0x34) + 10.0f;
    sp14 = temp_fv0;
    temp_ft0 = M2C_FIELD(arg2, f32 *, 0x38);
    sp18 = temp_ft0;
    if (temp_fv1 != 0.0f) {
        temp_v1 = M2C_BITWISE(u16, sp10);
        sp10 = ((temp_v1 & 0xFF80) + 0x180) | (temp_v1 & 0x7F);
    }
    if (temp_fv0 != 0.0f) {
        temp_v1_2 = M2C_BITWISE(u16, sp14);
        sp14 = ((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F);
    }
    if (temp_ft0 != 0.0f) {
        temp_v1_3 = M2C_BITWISE(u16, sp18);
        sp18 = ((temp_v1_3 & 0xFF80) + 0x180) | (temp_v1_3 & 0x7F);
    }
    temp_s2 = M2C_FIELD(arg2, u8 *, 0x490);
    switch (temp_s2) {                              /* irregular */
    case 0:
        if (M2C_FIELD(arg2, u8 *, 0x499) != 0) {
            sp14 -= 6.0f;
        }
        M2C_FIELD(arg2, u8 *, 0x491) = (u8) (M2C_FIELD(arg2, u8 *, 0x491) - 1);
        temp_ft1 = M2C_BITWISE(f32, sp10) - M2C_FIELD(arg2, f32 *, 0x49C);
        sp20 = temp_ft1;
        temp_fv0_2 = sp14 - M2C_FIELD(arg2, f32 *, 0x4A0);
        sp24 = temp_fv0_2;
        temp_fv0_3 = M2C_BITWISE(f32, sp18) - M2C_FIELD(arg2, f32 *, 0x4A4);
        sp28 = temp_fv0_3;
        temp_ft0_2 = (f32) M2C_FIELD(arg2, u8 *, 0x491) / 10.0f;
        M2C_FIELD(arg0, f32 *, 0x138) = (f32) -(M2C_BITWISE(f32, sp10) - (temp_ft0_2 * temp_ft1));
        M2C_FIELD(arg0, f32 *, 0x13C) = (f32) -(sp14 - (temp_ft0_2 * sp24));
        M2C_FIELD(arg0, f32 *, 0x140) = (f32) -(M2C_BITWISE(f32, sp18) - (temp_ft0_2 * temp_fv0_3));
        M2C_FIELD(arg0, f32 *, 0x1FC) = M2C_BITWISE(f32, sp10);
        M2C_FIELD(arg0, f32 *, 0x200) = sp14;
        M2C_FIELD(arg0, f32 *, 0x204) = M2C_BITWISE(f32, sp18);
        M2C_FIELD(arg0, f32 *, 0x1F0) = (f32) -sp20;
        M2C_FIELD(arg0, f32 *, 0x1F4) = (f32) -temp_fv0_2;
        M2C_FIELD(arg0, f32 *, 0x1F8) = (f32) -temp_fv0_3;
        temp_a1 = M2C_FIELD(arg0, f32 *, 0x1F8);
        sp50 = M2C_FIELD(arg0, f32 *, 0x1F0);
        sp54 = M2C_FIELD(arg0, f32 *, 0x1F4);
        sp58 = temp_a1;
        vec3_normalize(&sp50, temp_a1);
        M2C_FIELD(arg0, f32 *, 0x150) = (f32) -sp50;
        M2C_FIELD(arg0, f32 *, 0x160) = (f32) -sp54;
        M2C_FIELD(arg0, f32 *, 0x170) = (f32) -sp58;
        sp34 = 0.0f;
        sp30 = sp58;
        sp38 = -sp50;
        vec3_normalize(&sp30);
        M2C_FIELD(arg0, f32 *, 0x148) = (f32) -sp30;
        M2C_FIELD(arg0, f32 *, 0x158) = (f32) -sp34;
        M2C_FIELD(arg0, f32 *, 0x168) = (f32) -sp38;
        vec3_cross(&sp40, &sp30, &sp50);
        M2C_FIELD(arg0, f32 *, 0x14C) = (f32) -sp40;
        M2C_FIELD(arg0, f32 *, 0x15C) = (f32) -sp44;
        M2C_FIELD(arg0, f32 *, 0x16C) = (f32) -sp48;
        if (M2C_FIELD(arg2, u8 *, 0x491) == 1) {
            M2C_FIELD(arg2, u8 *, 0x491) = 0xAU;
            M2C_FIELD(arg2, f32 *, 0x49C) = sp20;
            M2C_FIELD(arg2, f32 *, 0x4A0) = sp24;
            M2C_FIELD(arg2, f32 *, 0x4A4) = sp28;
            vec3_normalize(arg2 + 0x49C);
            M2C_FIELD(arg2, u8 *, 0x490) = 1U;
            return;
        }
        return;
    case 1:
        if (M2C_FIELD(arg2, u8 *, 0x499) != 0) {
            sp14 -= 48.0f;
        }
        temp_v1_4 = M2C_FIELD(arg2, u8 *, 0x491) - 1;
        temp_ft0_3 = (f32) (temp_v1_4 & 0xFF);
        temp_ft1_2 = temp_ft0_3 / 10.0f;
        temp_ft0_4 = (10.0f - temp_ft0_3) / 10.0f;
        M2C_FIELD(arg2, u8 *, 0x491) = temp_v1_4;
        sp20 = (temp_ft1_2 * M2C_FIELD(arg2, f32 *, 0x49C)) + (temp_ft0_4 * M2C_FIELD(arg2, f32 *, 0x4B4));
        sp24 = (temp_ft1_2 * M2C_FIELD(arg2, f32 *, 0x4A0)) + (temp_ft0_4 * M2C_FIELD(arg2, f32 *, 0x4B8));
        sp28 = (temp_ft1_2 * M2C_FIELD(arg2, f32 *, 0x4A4)) + (temp_ft0_4 * M2C_FIELD(arg2, f32 *, 0x4BC));
        vec3_normalize(&sp20);
        M2C_FIELD(arg0, f32 *, 0x138) = (f32) -M2C_BITWISE(f32, sp10);
        M2C_FIELD(arg0, f32 *, 0x13C) = (f32) -sp14;
        M2C_FIELD(arg0, f32 *, 0x140) = (f32) -M2C_BITWISE(f32, sp18);
        M2C_FIELD(arg0, f32 *, 0x1FC) = M2C_BITWISE(f32, sp10);
        M2C_FIELD(arg0, f32 *, 0x200) = sp14;
        M2C_FIELD(arg0, f32 *, 0x204) = M2C_BITWISE(f32, sp18);
        M2C_FIELD(arg0, f32 *, 0x1F0) = (f32) -sp20;
        M2C_FIELD(arg0, f32 *, 0x1F4) = (f32) -sp24;
        M2C_FIELD(arg0, f32 *, 0x1F8) = (f32) -sp28;
        temp_a1_2 = M2C_FIELD(arg0, f32 *, 0x1F8);
        sp50 = M2C_FIELD(arg0, f32 *, 0x1F0);
        sp54 = M2C_FIELD(arg0, f32 *, 0x1F4);
        sp58 = temp_a1_2;
        vec3_normalize(&sp50, temp_a1_2);
        M2C_FIELD(arg0, f32 *, 0x150) = (f32) -sp50;
        M2C_FIELD(arg0, f32 *, 0x160) = (f32) -sp54;
        M2C_FIELD(arg0, f32 *, 0x170) = (f32) -sp58;
        sp34 = 0.0f;
        sp30 = sp58;
        sp38 = -sp50;
        vec3_normalize(&sp30);
        M2C_FIELD(arg0, f32 *, 0x148) = (f32) -sp30;
        M2C_FIELD(arg0, f32 *, 0x158) = (f32) -sp34;
        M2C_FIELD(arg0, f32 *, 0x168) = (f32) -sp38;
        vec3_cross(&sp40, &sp30, &sp50);
        M2C_FIELD(arg0, f32 *, 0x14C) = (f32) -sp40;
        M2C_FIELD(arg0, f32 *, 0x15C) = (f32) -sp44;
        M2C_FIELD(arg0, f32 *, 0x16C) = (f32) -sp48;
        if (M2C_FIELD(arg2, u8 *, 0x491) == temp_s2) {
            M2C_FIELD(arg2, u8 *, 0x491) = 0U;
            if (M2C_FIELD(arg2, u8 *, 0x498) != 0) {
                var_v0 = 2;
                M2C_FIELD(arg2, s8 *, 0x4DC) = 0;
            } else {
                var_v0 = 4;
            }
            M2C_FIELD(arg2, u8 *, 0x490) = var_v0;
            if (M2C_FIELD(arg2, u8 *, 0x499) != 0) {
                M2C_FIELD(arg2, u8 *, 0x491) = 7U;
                M2C_FIELD(arg2, u8 *, 0x490) = 3U;
                return;
            }
        }
        break;
    case 3:
        temp_v1_5 = M2C_FIELD(arg2, u8 *, 0x491);
        if (temp_v1_5 < 7U) {
            M2C_FIELD(arg2, u8 *, 0x491) = (u8) (temp_v1_5 + 1);
        }
block_31:
        sp14 = M2C_BITWISE(f32, sp14) - ((f32) M2C_FIELD(arg2, u8 *, 0x491) * 8.0f);
        camera_build_view(arg0, arg2);
        M2C_FIELD(arg0, f32 *, 0x138) = (f32) -M2C_BITWISE(f32, sp10);
        M2C_FIELD(arg0, f32 *, 0x13C) = (f32) -sp14;
        M2C_FIELD(arg0, f32 *, 0x140) = (f32) -M2C_BITWISE(f32, sp18);
        M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) (M2C_BITWISE(f32, sp10) + M2C_FIELD(arg2, f32 *, 0x4B4));
        M2C_FIELD(arg0, f32 *, 0x200) = (f32) (sp14 + M2C_FIELD(arg2, f32 *, 0x4B8));
        M2C_FIELD(arg0, f32 *, 0x204) = (f32) (M2C_BITWISE(f32, sp18) + M2C_FIELD(arg2, f32 *, 0x4BC));
        M2C_FIELD(arg0, f32 *, 0x1F0) = (f32) -M2C_FIELD(arg2, f32 *, 0x4B4);
        M2C_FIELD(arg0, f32 *, 0x1F4) = (f32) -M2C_FIELD(arg2, f32 *, 0x4B8);
        M2C_FIELD(arg0, f32 *, 0x1F8) = (f32) -M2C_FIELD(arg2, f32 *, 0x4BC);
        temp_a1_3 = M2C_FIELD(arg0, f32 *, 0x1F8);
        sp50 = M2C_FIELD(arg0, f32 *, 0x1F0);
        sp54 = M2C_FIELD(arg0, f32 *, 0x1F4);
        sp58 = temp_a1_3;
        vec3_normalize(&sp50, temp_a1_3);
        M2C_FIELD(arg0, f32 *, 0x150) = (f32) -sp50;
        M2C_FIELD(arg0, f32 *, 0x160) = (f32) -sp54;
        M2C_FIELD(arg0, f32 *, 0x170) = (f32) -sp58;
        sp34 = 0.0f;
        sp30 = sp58;
        sp38 = -sp50;
        vec3_normalize(&sp30);
        M2C_FIELD(arg0, f32 *, 0x148) = (f32) -sp30;
        M2C_FIELD(arg0, f32 *, 0x158) = (f32) -sp34;
        M2C_FIELD(arg0, f32 *, 0x168) = (f32) -sp38;
        vec3_cross(&sp40, &sp30, &sp50);
        M2C_FIELD(arg0, f32 *, 0x14C) = (f32) -sp40;
        M2C_FIELD(arg0, f32 *, 0x15C) = (f32) -sp44;
        M2C_FIELD(arg0, f32 *, 0x16C) = (f32) -sp48;
        break;
    default:
        temp_v0 = M2C_FIELD(arg2, u8 *, 0x491);
        if (temp_v0 != 0) {
            M2C_FIELD(arg2, u8 *, 0x491) = (u8) (temp_v0 - 1);
        }
        goto block_31;
    }
}

void camera_update(void *arg0, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp60;
    f32 sp64;
    f32 sp68;
    f32 sp70;
    f32 sp74;
    f32 sp78;
    f32 sp80;
    f32 sp84;
    f32 sp88;
    f32 sp90;
    f32 sp94;
    f32 sp98;
    M2C_UNK spA0;
    u8 spD0;
    f32 spD4;                                       /* compiler-managed */
    f32 spD8;                                       /* compiler-managed */
    f32 spDC;                                       /* compiler-managed */
    f32 spE0;                                       /* compiler-managed */
    f32 spE4;                                       /* compiler-managed */
    f32 spE8;                                       /* compiler-managed */
    f32 spF0;
    f32 spF4;
    f32 spF8;
    M2C_UNK *var_a2;
    M2C_UNK *var_a3;
    f32 temp_a0_3;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs0_5;
    f32 temp_fs0_6;
    f32 temp_fs0_7;
    f32 temp_fs0_8;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs2;
    f32 temp_fs2_2;
    f32 temp_fs2_3;
    f32 temp_fs3;
    f32 temp_ft0_10;
    f32 temp_ft0_11;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft0_6;
    f32 temp_ft0_7;
    f32 temp_ft0_8;
    f32 temp_ft0_9;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft1_4;
    f32 temp_ft1_5;
    f32 temp_ft1_6;
    f32 temp_fv0;
    f32 temp_fv0_10;
    f32 temp_fv0_11;
    f32 temp_fv0_12;
    f32 temp_fv0_13;
    f32 temp_fv0_14;
    f32 temp_fv0_15;
    f32 temp_fv0_16;
    f32 temp_fv0_17;
    f32 temp_fv0_18;
    f32 temp_fv0_19;
    f32 temp_fv0_20;
    f32 temp_fv0_21;
    f32 temp_fv0_22;
    f32 temp_fv0_23;
    f32 temp_fv0_24;
    f32 temp_fv0_26;
    f32 temp_fv0_27;
    f32 temp_fv0_28;
    f32 temp_fv0_29;
    f32 temp_fv0_30;
    f32 temp_fv0_31;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv1;
    f32 temp_fv1_10;
    f32 temp_fv1_11;
    f32 temp_fv1_12;
    f32 temp_fv1_13;
    f32 temp_fv1_14;
    f32 temp_fv1_15;
    f32 temp_fv1_16;
    f32 temp_fv1_17;
    f32 temp_fv1_18;
    f32 temp_fv1_19;
    f32 temp_fv1_20;
    f32 temp_fv1_21;
    f32 temp_fv1_22;
    f32 temp_fv1_23;
    f32 temp_fv1_24;
    f32 temp_fv1_25;
    f32 temp_fv1_26;
    f32 temp_fv1_27;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 temp_fv1_9;
    f32 var_fs0;
    f32 var_fs0_2;
    f32 var_fs0_3;
    f32 var_fs1;
    f32 var_fs1_2;
    f32 var_fs1_3;
    f32 var_fs1_4;
    f32 var_fs5;
    f32 var_fs5_2;
    f32 var_ft0_2;
    f32 var_ft0_4;
    f32 var_ft0_5;
    f32 var_ft0_6;
    f32 var_ft0_7;
    f32 var_ft0_8;
    f32 var_ft1;
    f32 var_ft1_2;
    f32 var_ft1_3;
    f32 var_ft1_4;
    f32 var_fv0;
    f32 var_fv0_10;
    f32 var_fv0_11;
    f32 var_fv0_12;
    f32 var_fv0_15;
    f32 var_fv0_17;
    f32 var_fv0_19;
    f32 var_fv0_21;
    f32 var_fv0_2;
    f32 var_fv0_4;
    f32 var_fv0_6;
    f32 var_fv1_10;
    f32 var_fv1_12;
    f32 var_fv1_13;
    f32 var_fv1_14;
    f32 var_fv1_16;
    f32 var_fv1_17;
    f32 var_fv1_2;
    f32 var_fv1_3;
    f32 var_fv1_4;
    f32 var_fv1_5;
    f32 var_s5;
    f64 temp_fa0;
    f64 temp_fa0_10;
    f64 temp_fa0_11;
    f64 temp_fa0_12;
    f64 temp_fa0_13;
    f64 temp_fa0_14;
    f64 temp_fa0_15;
    f64 temp_fa0_16;
    f64 temp_fa0_17;
    f64 temp_fa0_18;
    f64 temp_fa0_19;
    f64 temp_fa0_20;
    f64 temp_fa0_21;
    f64 temp_fa0_2;
    f64 temp_fa0_3;
    f64 temp_fa0_4;
    f64 temp_fa0_5;
    f64 temp_fa0_6;
    f64 temp_fa0_7;
    f64 temp_fa0_8;
    f64 temp_fa0_9;
    f64 temp_ft0;
    f64 temp_fv0_25;
    f64 temp_fv0_2;
    f64 temp_fv0_9;
    f64 var_fa0;
    f64 var_ft0;
    f64 var_ft0_3;
    f64 var_ft2;
    f64 var_fv0_13;
    f64 var_fv0_14;
    f64 var_fv0_16;
    f64 var_fv0_18;
    f64 var_fv0_20;
    f64 var_fv0_3;
    f64 var_fv0_5;
    f64 var_fv0_7;
    f64 var_fv0_8;
    f64 var_fv0_9;
    f64 var_fv1;
    f64 var_fv1_11;
    f64 var_fv1_15;
    f64 var_fv1_18;
    f64 var_fv1_6;
    f64 var_fv1_7;
    f64 var_fv1_8;
    f64 var_fv1_9;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a1;
    s32 temp_cond;
    s32 temp_v0_13;
    s32 temp_v1_23;
    s32 temp_v1_24;
    s32 temp_v1_25;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_9;
    s32 var_fp;
    s32 var_s0;
    s32 var_s2;
    s32 var_s4;
    s32 var_v0_2;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_v0_11;
    u16 temp_v0_6;
    u16 temp_v0_7;
    u16 temp_v0_8;
    u16 temp_v1_11;
    u16 temp_v1_12;
    u16 temp_v1_13;
    u16 temp_v1_14;
    u16 temp_v1_15;
    u16 temp_v1_16;
    u16 temp_v1_17;
    u16 temp_v1_18;
    u16 temp_v1_19;
    u16 temp_v1_20;
    u16 temp_v1_21;
    u16 temp_v1_26;
    u16 temp_v1_27;
    u16 temp_v1_28;
    u16 temp_v1_7;
    u16 temp_v1_8;
    u16 var_v0;
    u16 var_v0_3;
    u16 var_v0_5;
    u32 temp_v0_10;
    u32 temp_v0_12;
    u32 temp_v1_22;
    u8 *temp_v0;
    u8 *temp_v0_4;
    u8 *temp_v1;
    u8 *temp_v1_10;
    u8 *var_a0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_5;
    u8 temp_v0_9;
    u8 var_s3;

    var_s5 = saved_reg_s5;
    var_fs5 = saved_reg_f30;
    var_fp = 0;
    var_s0 = 0;
    var_s2 = 0;
    var_s4 = 0;
    var_a3 = &spA0;
    var_a2 = &D_800C01C0;
    do {
        temp_a1 = M2C_FIELD(var_a2, s32 *, 0xC);
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = temp_a1;
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (&D_800C01C0 + 0x20));
    var_a0 = M2C_FIELD(var_a2, u8 **, 8);
    M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
    M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
    M2C_FIELD(var_a3, u8 **, 8) = var_a0;
    temp_v0 = M2C_FIELD(arg0, u8 **, 0x1CC);
    M2C_FIELD(arg0, u8 *, 0x286) = 0U;
    if (temp_v0 != NULL) {
        var_a0 = M2C_FIELD(arg0, u8 **, 0x1C8);
        if (var_a0 != NULL) {
            temp_v0_2 = *temp_v0;
            if ((temp_v0_2 != 7) & (temp_v0_2 != 9)) {
                temp_v0_3 = M2C_FIELD(var_a0, u8 *, 0);
                if (((temp_v0_3 == 7) | (temp_v0_3 == 9)) != 0) {
                    var_s2 = 1;
                    M2C_FIELD(arg0, u16 *, 0x284) = 0x1EU;
                }
            }
        }
    } else {
        temp_v0_4 = M2C_FIELD(arg0, u8 **, 0x1C8);
        if (temp_v0_4 != NULL) {
            temp_v0_5 = M2C_FIELD(temp_v0_4, u8 *, 0);
            if (((temp_v0_5 == 7) | (temp_v0_5 == 9)) != 0) {
                var_s2 = 1;
            }
        }
    }
    if (D_800A6B4E != 0) {
        D_800A6B4E -= 1;
    }
    if (((D_800E03E0 != 0) && (var_v0 = 0x14, (D_800E03E2 == 1))) || (var_v0 = D_800A6B36 - 1, (D_800A6B36 != 0))) {
        D_800A6B36 = var_v0;
    }
    temp_v1 = M2C_FIELD(arg0, u8 **, 0x1C8);
    if (temp_v1 != NULL) {
        var_s3 = M2C_FIELD(temp_v1, u8 *, 0);
        if (var_s3 == 1) {
            var_s3 = 0;
            if ((M2C_FIELD(arg0, f32 *, 0x1FC) != 0.0f) || (temp_v1 != M2C_FIELD(arg0, u8 **, 0x1CC))) {
                if (arg6 > 0.0f) {
                    var_s3 = 3;
                } else if (arg6 < 0.0f) {
                    var_s3 = 4;
                }
            }
        }
        if ((var_s3 == 2) && ((var_s3 = 0, (M2C_FIELD(arg0, f32 *, 0x204) != 0.0f)) || (M2C_FIELD(arg0, u8 **, 0x1C8) != M2C_FIELD(arg0, u8 **, 0x1CC)))) {
            if (arg5 > 0.0f) {
                var_s3 = 5;
            } else if (arg5 < 0.0f) {
                var_s3 = 6;
            }
        }
        var_v1 = var_s3 ^ 7;
        if (D_800D40EC & 8) {
            var_v1_2 = var_s3 == 7;
            if (!(D_800D40E8 & 0x10)) {
                if (((var_s3 == 7) | (var_s3 == 9)) == 0) {
                    D_800A6B52 = 0xA;
                    M2C_FIELD(&D_800A6B48, u16 *, 0) = (u16) ((M2C_FIELD(&D_800A6B48, u16 *, 0) + 1) & 3);
                    M2C_FIELD(arg0, f32 *, 0x1E4) = 0.2f;
                    var_v1 = var_s3 ^ 7;
                } else {
                    temp_fv0 = M2C_FIELD(&D_800C5B48, f32 *, 0) - arg2;
                    temp_fv1 = D_800C5B50 - arg4;
                    temp_fa0 = (f64) ((temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1));
                    var_fv1 = sqrt(temp_fa0);
                    if (var_fv1 != var_fv1) {
                        var_fv1 = sqrt(temp_fa0, var_a0, temp_a1, var_a2, var_a3);
                    }
                    if ((f32) var_fv1 >= 22.5f) {
                        D_800A6B4C = 0;
                        D_800A6B52 = 0xA;
                        M2C_FIELD(&D_800A6B48, u16 *, 0) = (u16) ((M2C_FIELD(&D_800A6B48, u16 *, 0) + 1) & 3);
                    }
                    var_fv1_2 = ((f32) M2C_FIELD(arg0, s32 *, 0x1DC) * 20.0f) + 40.0f;
                    if (var_fv1_2 < 40.0f) {
                        var_fv1_2 = 40.0f;
                    }
                    temp_v1_2 = M2C_FIELD(&D_800A6B48, u16 *, 0) & 0xFFFF;
                    if (temp_v1_2 != 1) {
                        if (temp_v1_2 >= 2) {
                            if (temp_v1_2 != 2) {
                                if (temp_v1_2 != 3) {
                                    var_fv0 = var_fv1_2;
                                } else {
                                    goto block_52;
                                }
                            } else {
                                var_fv0 = var_fv1_2;
                            }
                        } else {
                            var_fv0 = 40.0f;
                            if (temp_v1_2 != 0) {
                                var_fv0 = var_fv1_2;
                            }
                        }
                    } else {
block_52:
                        var_fv0 = (var_fv1_2 + 40.0f) / 2.0f;
                    }
                    M2C_FIELD(arg0, f32 *, 0x1EC) = var_fv0;
                    D_800A6B4E = 0x14;
                    var_v1 = var_s3 ^ 7;
                }
                goto block_56;
            }
        } else {
block_56:
            var_v1_2 = var_v1 == 0;
        }
        if ((var_v1_2 | (var_s3 == 9)) != 0) {
            temp_v0_6 = D_800A6B4C - 1;
            if (D_800A6B4C != 0) {
                D_800A6B4C = temp_v0_6;
                if (!(temp_v0_6 & 0xFFFF)) {
                    var_fv1_3 = ((f32) M2C_FIELD(arg0, s32 *, 0x1DC) * 20.0f) + 40.0f;
                    M2C_FIELD(&D_800A6B48, u16 *, 0) = (u16) M2C_FIELD(&D_800A6B48, u16 *, 2);
                    if (var_fv1_3 < 40.0f) {
                        var_fv1_3 = 40.0f;
                    }
                    temp_v1_3 = M2C_FIELD(&D_800A6B48, u16 *, 2) & 0xFFFF;
                    if (temp_v1_3 != 1) {
                        if (temp_v1_3 >= 2) {
                            if (temp_v1_3 != 2) {
                                if (temp_v1_3 != 3) {
                                    var_fv0_2 = var_fv1_3;
                                } else {
                                    goto block_71;
                                }
                            } else {
                                var_fv0_2 = var_fv1_3;
                            }
                        } else {
                            var_fv0_2 = 40.0f;
                            if (temp_v1_3 != 0) {
                                var_fv0_2 = var_fv1_3;
                            }
                        }
                    } else {
block_71:
                        var_fv0_2 = (var_fv1_3 + 40.0f) / 2.0f;
                    }
                    D_800A6B4E = 0x14;
                    M2C_FIELD(arg0, f32 *, 0x1EC) = var_fv0_2;
                    D_800A6B52 = 0xA;
                }
            }
            var_v0_2 = 0 & 0xFF;
            if (M2C_FIELD(D_800AF148, u8 *, 0xC0) == 0) {
                var_v0_2 = 0 & 0xFF;
                if (D_800A6B36 == 0) {
                    if ((D_800D40E8 & 0x10) || (M2C_FIELD(D_800AF148, s32 *, 0xF4) == 2)) {
                        M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) (M2C_FIELD(arg0, f32 *, 0x1FC) / M2C_FIELD(arg0, f32 *, 0x1EC));
                        M2C_FIELD(arg0, f32 *, 0x204) = (f32) (M2C_FIELD(arg0, f32 *, 0x204) / M2C_FIELD(arg0, f32 *, 0x1EC));
                        if (M2C_FIELD(D_800AF148, s32 *, 0xF4) == 2) {
                            M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) (M2C_FIELD(arg0, f32 *, 0x1FC) - (M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), f32 *, 0xDD8) / 3.0f));
                            var_fv1_4 = M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), f32 *, 0xDE0) / 3.0f;
                        } else {
                            M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) (M2C_FIELD(arg0, f32 *, 0x1FC) - M2C_FIELD(D_800AF148, f32 *, 0));
                            var_fv1_4 = M2C_FIELD(D_800AF148, f32 *, 8);
                        }
                        M2C_FIELD(arg0, f32 *, 0x204) = (f32) (M2C_FIELD(arg0, f32 *, 0x204) - var_fv1_4);
                        var_s4 = 1;
                    } else {
                        if (D_800D40EC & 2) {
                            temp_ft1 = M2C_FIELD(arg0, f32 *, 0x1FC);
                            var_s4 = 1;
                            var_s0 = 1;
                            var_ft1 = (-temp_ft1 * 0.707106f) + (M2C_FIELD(arg0, f32 *, 0x204) * 0.707106f);
                            D_800A6B52 = 8;
                            M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) ((temp_ft1 * 0.707106f) + (M2C_FIELD(arg0, f32 *, 0x204) * 0.707106f));
                            goto block_86;
                        }
                        if (D_800D40EC & 1) {
                            temp_ft1_2 = M2C_FIELD(arg0, f32 *, 0x1FC) * 0.707106f;
                            var_s4 = 1;
                            var_s0 = 1;
                            var_ft1 = temp_ft1_2 + (M2C_FIELD(arg0, f32 *, 0x204) * 0.707106f);
                            D_800A6B52 = 8;
                            M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) (temp_ft1_2 - (M2C_FIELD(arg0, f32 *, 0x204) * 0.707106f));
block_86:
                            M2C_FIELD(arg0, f32 *, 0x204) = var_ft1;
                        }
                    }
                    var_v0_2 = var_s0 & 0xFF;
                }
            }
            if (var_v0_2 != 0) {
                temp_ft0 = fabs((f64) M2C_FIELD(arg0, f32 *, 0x1FC));
                temp_fv0_2 = fabs((f64) M2C_FIELD(arg0, f32 *, 0x204));
                if (!(temp_ft0 < temp_fv0_2)) {
                    var_fv0_3 = temp_fv0_2 / temp_ft0;
                } else {
                    var_fv0_3 = temp_ft0 / temp_fv0_2;
                }
                if ((f64) (f32) var_fv0_3 < 0.4142) {
                    if (!(fabs((f64) M2C_FIELD(arg0, f32 *, 0x1FC)) < fabs((f64) M2C_FIELD(arg0, f32 *, 0x204)))) {
                        M2C_FIELD(arg0, f32 *, 0x204) = 0.0f;
                    } else {
                        M2C_FIELD(arg0, f32 *, 0x1FC) = 0.0f;
                    }
                } else {
                    temp_ft0_2 = M2C_FIELD(arg0, f32 *, 0x1FC);
                    if (temp_ft0_2 < 0.0f) {
                        temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0x204);
                        if (temp_fv0_3 > 0.0f) {
                            var_fv0_4 = -temp_fv0_3;
                        } else {
                            goto block_102;
                        }
                    } else {
block_102:
                        if (temp_ft0_2 > 0.0f) {
                            var_fv0_4 = M2C_FIELD(arg0, f32 *, 0x204);
                            if (var_fv0_4 < 0.0f) {
                                var_fv0_4 = -var_fv0_4;
                            }
                        } else {
                            var_fv0_4 = M2C_FIELD(arg0, f32 *, 0x204);
                        }
                    }
                    M2C_FIELD(arg0, f32 *, 0x1FC) = var_fv0_4;
                }
            }
            if (M2C_FIELD(arg0, u16 *, 0x284) == 0x1E) {
                var_s2 = 1;
                D_800C5B70 = 30.0f;
            }
            temp_v0_7 = M2C_FIELD(arg0, u16 *, 0x284);
            if (temp_v0_7 != 0) {
                M2C_FIELD(arg0, u16 *, 0x284) = (u16) (temp_v0_7 - 1);
            }
            if (var_s2 & 0xFF) {
                temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0x1FC);
                temp_fv0_4 = M2C_FIELD(arg0, f32 *, 0x204);
                temp_fa0_2 = (f64) ((temp_fv1_2 * temp_fv1_2) + (temp_fv0_4 * temp_fv0_4));
                var_ft0 = sqrt(temp_fa0_2);
                if (var_ft0 != var_ft0) {
                    var_ft0 = sqrt(temp_fa0_2, D_800AF148);
                }
                M2C_FIELD(&D_800C5B48, f32 *, 0) = (f32) (M2C_FIELD(arg0, f32 *, 0x1FC) + arg2);
                D_800C5B4C = M2C_FIELD(arg0, f32 *, 0x200) + arg3 + 7.0f;
                D_800C5B50 = M2C_FIELD(arg0, f32 *, 0x204) + arg4;
                M2C_FIELD(&D_800C5B54, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x1FC);
                M2C_FIELD(&D_800C5B54, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x200);
                M2C_FIELD(&D_800C5B54, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x204);
                M2C_FIELD(&D_800C5B60, f32 *, 0) = (f32) M2C_FIELD(&D_800C5B54, f32 *, 0);
                M2C_FIELD(&D_800C5B60, f32 *, 4) = (f32) M2C_FIELD(&D_800C5B54, f32 *, 4);
                M2C_FIELD(&D_800C5B60, f32 *, 8) = (f32) M2C_FIELD(&D_800C5B54, f32 *, 8);
                var_ft1_2 = ((f32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C8), u16 *, 4) * 20.0f) + 40.0f;
                M2C_FIELD(&D_800A6B48, u16 *, 2) = (u16) M2C_FIELD(&D_800A6B48, u16 *, 0);
                temp_fs0 = (f32) var_ft0;
                if (var_ft1_2 < 40.0f) {
                    var_ft1_2 = 40.0f;
                }
                temp_fv0_5 = fabsf(temp_fs0 - 40.0f);
                temp_fv1_3 = fabsf(temp_fs0 - ((var_ft1_2 + 40.0f) / 2.0f));
                temp_ft0_3 = fabsf(temp_fs0 - var_ft1_2);
                if (temp_fv0_5 < temp_fv1_3) {
                    var_v0_3 = 0;
                    if (temp_fv0_5 < temp_ft0_3) {

                    } else {
                        goto block_120;
                    }
                } else {
                    var_v0_3 = 1;
                    if (!(temp_fv1_3 < temp_ft0_3)) {
block_120:
                        var_v0_3 = 2;
                    }
                }
                M2C_FIELD(&D_800A6B48, u16 *, 0) = var_v0_3;
                D_800A6B4C = 0x14;
            } else if ((D_800E03E0 == 0) || (D_800E03E2 != 1)) {
                temp_fv1_4 = M2C_FIELD(arg0, f32 *, 0x1FC);
                temp_fv0_6 = M2C_FIELD(arg0, f32 *, 0x204);
                temp_fa0_3 = (f64) ((temp_fv1_4 * temp_fv1_4) + (temp_fv0_6 * temp_fv0_6));
                var_fv0_5 = sqrt(temp_fa0_3);
                if (var_fv0_5 != var_fv0_5) {
                    var_fv0_5 = sqrt(temp_fa0_3, D_800AF148);
                }
                temp_fs0_2 = (f32) var_fv0_5;
                if (temp_fs0_2 != 0.0f) {
                    M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) (M2C_FIELD(arg0, f32 *, 0x1FC) / temp_fs0_2);
                    M2C_FIELD(arg0, f32 *, 0x204) = (f32) (M2C_FIELD(arg0, f32 *, 0x204) / temp_fs0_2);
                }
                var_ft0_2 = ((f32) M2C_FIELD(arg0, s32 *, 0x1DC) * 8.0f) + 20.0f;
                M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) (M2C_FIELD(arg0, f32 *, 0x1FC) * M2C_FIELD(arg0, f32 *, 0x1EC));
                M2C_FIELD(arg0, f32 *, 0x204) = (f32) (M2C_FIELD(arg0, f32 *, 0x204) * M2C_FIELD(arg0, f32 *, 0x1EC));
                if (var_ft0_2 < 20.0f) {
                    var_ft0_2 = 20.0f;
                }
                temp_v1_4 = M2C_FIELD(&D_800A6B48, u16 *, 0) & 0xFFFF;
                if (temp_v1_4 != 1) {
                    if (temp_v1_4 >= 2) {
                        if (temp_v1_4 != 2) {
                            var_fv1_5 = var_ft0_2;
                            if (temp_v1_4 != 3) {

                            } else {
                                goto block_142;
                            }
                        } else {
                            var_fv1_5 = var_ft0_2;
                        }
                    } else {
                        var_fv1_5 = var_ft0_2;
                        if (temp_v1_4 != 0) {

                        } else if ((M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 1) || (var_fv1_5 = 0.0f, (M2C_FIELD(D_800AF148, u8 *, 0x295) != 0))) {
                            var_fv1_5 = 3.0f;
                        }
                    }
                } else {
block_142:
                    var_fv1_5 = var_ft0_2 / 2.0f;
                }
                var_fv0_6 = var_fv1_5;
                if (D_800E9C9C != 7) {
                    var_fv0_6 = var_fv1_5 / 2.0f;
                }
                M2C_FIELD(arg0, f32 *, 0x200) = var_fv0_6;
                temp_fa0_4 = (f64) ((M2C_FIELD(&D_800C5B54, f32 *, 0) * M2C_FIELD(&D_800C5B54, f32 *, 0)) + (M2C_FIELD(&D_800C5B54, f32 *, 8) * M2C_FIELD(&D_800C5B54, f32 *, 8)));
                var_fv0_7 = sqrt(temp_fa0_4);
                var_v0_4 = var_s4 & 0xFF;
                if (var_fv0_7 != var_fv0_7) {
                    var_fv0_7 = sqrt(temp_fa0_4);
                    var_v0_4 = var_s4 & 0xFF;
                }
                temp_fs0_3 = (f32) var_fv0_7;
                if (var_v0_4 != 0) {
                    M2C_FIELD(&D_800C5B54, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x1FC);
                    M2C_FIELD(&D_800C5B54, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x200);
                    M2C_FIELD(&D_800C5B54, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x204);
                    camera_collision(&D_800C5B54, arg2, arg3, arg4, D_800C5B4C, (u16) (s32) M2C_FIELD(&D_800A6B48, u16 *, 0), M2C_FIELD(arg0, s32 *, 0x1DC));
                    sp70 = M2C_FIELD(&D_800C5B48, f32 *, 0);
                    sp74 = M2C_FIELD(&D_800C5B48, f32 *, 4);
                    sp78 = M2C_FIELD(&D_800C5B48, f32 *, 8);
                    temp_fs0_4 = arg3 + 7.0f;
                    sp90 = arg2;
                    sp98 = arg4;
                    sp80 = arg2 + M2C_FIELD(&D_800C5B54, f32 *, 0);
                    sp94 = temp_fs0_4;
                    sp88 = arg4 + D_800C5B5C;
                    sp84 = temp_fs0_4 + M2C_FIELD(&D_800C5B54, f32 *, 4);
                    camera_raycast(&sp80, &sp70, &spD0, 1U, &sp90);
                    if (spD0 == 0) {
                        temp_fv0_7 = sp80 - arg2;
                        temp_fv1_5 = sp88 - arg4;
                        temp_fa0_5 = (f64) ((temp_fv0_7 * temp_fv0_7) + (temp_fv1_5 * temp_fv1_5));
                        var_ft0_3 = sqrt(temp_fa0_5);
                        if (var_ft0_3 != var_ft0_3) {
                            var_ft0_3 = sqrt(temp_fa0_5);
                        }
                        if (((M2C_FIELD(arg0, f32 *, 0x1EC) + 5.0f) < (f32) var_ft0_3) && (D_800A6B4E == 0)) {
                            sp70 = arg2;
                            sp74 = temp_fs0_4;
                            sp78 = arg4;
                            sp80 = arg2 + M2C_FIELD(&D_800C5B54, f32 *, 0);
                            sp84 = temp_fs0_4 + M2C_FIELD(&D_800C5B54, f32 *, 4);
                            sp88 = arg4 + D_800C5B5C;
                            if (camera_raycast(&sp80, &sp70, &spD0, 0U, NULL) & 0xFF) {
                                if (spD0 == 0) {
                                    var_fs1 = sp70 - sp80;
                                    var_fs0 = sp78 - sp88;
                                    temp_fa0_6 = (f64) ((var_fs1 * var_fs1) + (var_fs0 * var_fs0));
                                    var_fv1_6 = sqrt(temp_fa0_6);
                                    if (var_fv1_6 != var_fv1_6) {
                                        var_fv1_6 = sqrt(temp_fa0_6);
                                    }
                                    temp_fv1_6 = (f32) var_fv1_6;
                                    if (temp_fv1_6 != 0.0f) {
                                        var_fs1 /= temp_fv1_6;
                                        var_fs0 /= temp_fv1_6;
                                    }
                                    sp80 += var_fs1 * 8.0f;
                                    sp88 += var_fs0 * 8.0f;
                                }
                                temp_fv0_8 = sp80 - arg2;
                                temp_fv1_7 = sp88 - arg4;
                                temp_fa0_7 = (f64) ((temp_fv0_8 * temp_fv0_8) + (temp_fv1_7 * temp_fv1_7));
                                temp_fv0_9 = sqrt(temp_fa0_7);
                                if (temp_fv0_9 != temp_fv0_9) {
                                    sqrt(temp_fa0_7);
                                }
                                goto block_179;
                            }
                        } else {
                            goto block_179;
                        }
                    }
                } else if ((fabs((f64) (temp_fs0_3 - M2C_FIELD(arg0, f32 *, 0x1EC))) > 0.10000000149011612) && (fabs((f64) temp_fs0_3) > 0.0010000000474974513)) {
                    temp_fv0_10 = M2C_FIELD(&D_800C5B48, f32 *, 0) - arg2;
                    temp_fv1_8 = M2C_FIELD(&D_800C5B48, f32 *, 8) - arg4;
                    temp_fa0_8 = (f64) ((temp_fv0_10 * temp_fv0_10) + (temp_fv1_8 * temp_fv1_8));
                    var_fv1_7 = sqrt(temp_fa0_8);
                    temp_fs3 = M2C_FIELD(&D_800C5B54, f32 *, 0) / temp_fs0_3;
                    temp_fs2 = M2C_FIELD(&D_800C5B54, f32 *, 8) / temp_fs0_3;
                    if (var_fv1_7 != var_fv1_7) {
                        var_fv1_7 = sqrt(temp_fa0_8);
                    }
                    temp_fv1_9 = (f32) var_fv1_7;
                    if (fabs((f64) temp_fv1_9) > 0.0010000000474974513) {
                        var_fs5 = (M2C_FIELD(&D_800C5B48, f32 *, 0) - arg2) / temp_fv1_9;
                        var_s5 = (M2C_FIELD(&D_800C5B48, f32 *, 8) - arg4) / temp_fv1_9;
                    }
                    if (((var_fs5 * temp_fs3) + (var_s5 * temp_fs2)) > 0.95f) {
                        temp_ft0_4 = arg3 + 7.0f + D_800C5B58;
                        sp70 = arg2 + M2C_FIELD(&D_800C5B54, f32 *, 0);
                        sp78 = arg4 + M2C_FIELD(&D_800C5B54, f32 *, 8);
                        sp74 = temp_ft0_4;
                        sp84 = temp_ft0_4;
                        sp80 = arg2 + ((M2C_FIELD(&D_800C5B54, f32 *, 0) / temp_fs0_3) * M2C_FIELD(arg0, f32 *, 0x1EC));
                        sp88 = arg4 + ((M2C_FIELD(&D_800C5B54, f32 *, 8) / temp_fs0_3) * M2C_FIELD(arg0, f32 *, 0x1EC));
                        camera_raycast(&sp80, &sp70, &spD0, 0U, NULL);
                        if (spD0 == 0) {
                            var_fs1_2 = sp70 - sp80;
                            var_fs0_2 = sp78 - sp88;
                            temp_fa0_9 = (f64) ((var_fs1_2 * var_fs1_2) + (var_fs0_2 * var_fs0_2));
                            var_fv1_8 = sqrt(temp_fa0_9);
                            if (var_fv1_8 != var_fv1_8) {
                                var_fv1_8 = sqrt(temp_fa0_9);
                            }
                            temp_fv1_10 = (f32) var_fv1_8;
                            if (temp_fv1_10 != 0.0f) {
                                var_fs1_2 /= temp_fv1_10;
                                var_fs0_2 /= temp_fv1_10;
                            }
                            sp80 += var_fs1_2 * 8.0f;
                            sp88 += var_fs0_2 * 8.0f;
                        }
                        temp_fv0_11 = sp80 - arg2;
                        temp_fv1_11 = sp88 - arg4;
                        temp_fa0_10 = (f64) ((temp_fv0_11 * temp_fv0_11) + (temp_fv1_11 * temp_fv1_11));
                        var_fv0_8 = sqrt(temp_fa0_10);
                        if (var_fv0_8 != var_fv0_8) {
                            var_fv0_8 = sqrt(temp_fa0_10);
                        }
                        if ((f32) var_fv0_8 > 15.0f) {
block_179:
                            M2C_FIELD(&D_800C5B54, f32 *, 0) = (f32) (sp80 - arg2);
                            D_800C5B5C = sp88 - arg4;
                            D_800C5B58 = sp84 - (arg3 + 7.0f);
                        }
                    }
                }
                temp_fv0_12 = M2C_FIELD(&D_800C5B48, f32 *, 0) - arg2;
                temp_fv1_12 = M2C_FIELD(&D_800C5B48, f32 *, 8) - arg4;
                temp_fa0_11 = (f64) ((temp_fv0_12 * temp_fv0_12) + (temp_fv1_12 * temp_fv1_12));
                var_fv1_9 = sqrt(temp_fa0_11);
                if (var_fv1_9 != var_fv1_9) {
                    var_fv1_9 = sqrt(temp_fa0_11);
                }
                temp_fs2_2 = (f32) var_fv1_9;
                if (temp_fs2_2 < 15.0f) {
                    M2C_FIELD(arg0, u8 *, 0x286) = 1U;
                }
                camera_collision(&D_800C5B54, arg2, arg3, arg4, D_800C5B4C, (u16) (s32) M2C_FIELD(&D_800A6B48, u16 *, 0), M2C_FIELD(arg0, s32 *, 0x1DC));
                temp_ft1_3 = (arg2 + M2C_FIELD(&D_800C5B54, f32 *, 0)) - M2C_FIELD(&D_800C5B48, f32 *, 0);
                temp_fv1_13 = (arg3 + D_800C5B58 + 7.0f) - D_800C5B4C;
                temp_fv0_13 = (arg4 + D_800C5B5C) - M2C_FIELD(&D_800C5B48, f32 *, 8);
                temp_fa0_12 = (f64) ((temp_ft1_3 * temp_ft1_3) + (temp_fv1_13 * temp_fv1_13) + (temp_fv0_13 * temp_fv0_13));
                var_ft2 = sqrt(temp_fa0_12);
                sp60 = temp_ft1_3;
                sp64 = temp_fv1_13;
                sp68 = temp_fv0_13;
                if (var_ft2 != var_ft2) {
                    var_ft2 = sqrt(temp_fa0_12);
                }
                temp_ft0_5 = temp_fs2_2 * 0.1f;
                temp_ft1_4 = M2C_FIELD((sp + (D_800A6B52 * 4)), f32 *, 0xA0);
                temp_cond = fabs((f64) temp_ft0_5) > 0.0010000000474974513;
                D_800A6B54 = temp_ft1_4;
                temp_fs1 = (f32) var_ft2;
                if (temp_cond) {
                    temp_fv0_14 = temp_fs1 / temp_ft0_5;
                    if (temp_fv0_14 < 5.0f) {
                        temp_fv0_15 = temp_fv0_14 / 5.0f;
                        if (temp_fv0_15 < temp_ft1_4) {
                            D_800A6B54 = temp_fv0_15;
                        }
                    }
                }
                var_fv1_10 = 1.0f;
                if ((D_800A6B54 > 1.0f) || (var_fv1_10 = 0.0f, (D_800A6B54 < 0.0f))) {
                    D_800A6B54 = var_fv1_10;
                }
                if (D_800A6B52 != 0) {
                    D_800A6B52 -= 1;
                }
                temp_fs0_5 = temp_fs2_2 * 0.1f;
                if (temp_fs0_5 < temp_fs1) {
                    vec3_normalize(&sp60);
                    sp60 *= temp_fs0_5;
                    sp64 *= temp_fs0_5;
                    sp68 *= temp_fs0_5;
                }
                temp_fv1_14 = D_800A6B54 * D_800AF164;
                temp_ft0_6 = sp64 * temp_fv1_14;
                sp60 *= temp_fv1_14;
                sp64 = temp_ft0_6;
                sp68 *= temp_fv1_14;
                sp70 = M2C_FIELD(&D_800C5B48, f32 *, 0);
                sp74 = M2C_FIELD(&D_800C5B48, f32 *, 4);
                sp78 = M2C_FIELD(&D_800C5B48, f32 *, 8);
                sp80 = M2C_FIELD(&D_800C5B48, f32 *, 0) + sp60;
                sp84 = D_800C5B4C + temp_ft0_6;
                sp88 = D_800C5B50 + sp68;
                camera_raycast(&sp80, &sp70, &spD0, 0U, NULL);
                sp50 = sp80;
                sp54 = sp84;
                sp58 = sp88;
                var_v1_3 = 1;
                if (!(temp_fs1 > 100.0f)) {
                    var_v1_3 = 0;
                }
                if ((M2C_FIELD(D_800AF148, s32 *, 0xF4) == 2) & var_v1_3) {
                    spD0 = 0;
                    D_800A6B4E = 0;
                }
                if (spD0 == 0) {
                    sp70 = sp80;
                    sp74 = sp84;
                    sp78 = sp88;
                    sp84 = D_800C5B4C + sp64;
                    camera_raycast(&sp80, &sp70, NULL, 0U, NULL);
                    sp50 = sp80;
                    sp54 = sp84;
                    sp58 = sp88;
                    if (((M2C_FIELD(arg0, f32 *, 0x1EC) + 5.0f) < temp_fs2_2) && (D_800A6B4E == 0)) {
                        temp_ft0_7 = arg3 + 7.0f;
                        sp70 = arg2;
                        sp78 = arg4;
                        sp74 = temp_ft0_7;
                        sp80 = arg2 + M2C_FIELD(&D_800C5B54, f32 *, 0);
                        sp88 = arg4 + D_800C5B5C;
                        sp84 = temp_ft0_7 + D_800C5B58;
                        if (camera_raycast(&sp80, &sp70, &spD0, 0U, NULL) & 0xFF) {
                            temp_fv0_16 = sp80 - arg2;
                            temp_fv1_15 = sp88 - arg4;
                            if (((temp_fv0_16 * temp_fv0_16) + (temp_fv1_15 * temp_fv1_15)) > 225.0f) {
                                sp50 = sp80;
                                sp54 = sp84;
                                sp58 = sp88;
                                if (spD0 == 0) {
                                    var_fs1_3 = sp70 - sp50;
                                    var_fs0_3 = sp78 - sp58;
                                    temp_fa0_13 = (f64) ((var_fs1_3 * var_fs1_3) + (var_fs0_3 * var_fs0_3));
                                    var_fv1_11 = sqrt(temp_fa0_13);
                                    if (var_fv1_11 != var_fv1_11) {
                                        var_fv1_11 = sqrt(temp_fa0_13, M2C_BITWISE(u8 *, sp88));
                                    }
                                    temp_fv1_16 = (f32) var_fv1_11;
                                    if (temp_fv1_16 != 0.0f) {
                                        var_fs1_3 /= temp_fv1_16;
                                        var_fs0_3 /= temp_fv1_16;
                                    }
                                    sp50 += var_fs1_3 * 8.0f;
                                    sp58 += var_fs0_3 * 8.0f;
                                }
                            }
                        }
                    } else {
                        M2C_FIELD(&D_800C5B54, f32 *, 0) = (f32) (sp50 - arg2);
                        D_800C5B5C = sp58 - arg4;
                        D_800C5B58 = (sp54 - arg3) - 7.0f;
                    }
                }
                var_ft0_4 = ((f32) M2C_FIELD(arg0, s32 *, 0x1DC) * 8.0f) + 20.0f;
                if (var_ft0_4 < 20.0f) {
                    var_ft0_4 = 20.0f;
                }
                temp_v1_5 = M2C_FIELD(&D_800A6B48, u16 *, 0) & 0xFFFF;
                if (temp_v1_5 != 1) {
                    if (temp_v1_5 >= 2) {
                        if (temp_v1_5 != 2) {
                            var_fv1_12 = var_ft0_4;
                            if (temp_v1_5 != 3) {

                            } else {
                                goto block_228;
                            }
                        } else {
                            var_fv1_12 = var_ft0_4;
                        }
                    } else {
                        var_fv1_12 = var_ft0_4;
                        if (temp_v1_5 != 0) {

                        } else if ((M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 1) || (M2C_FIELD(D_800AF148, u8 *, 0x295) != 0)) {
                            var_fv1_12 = 3.0f;
                        } else {
                            var_fv1_12 = 0.0f;
                        }
                    }
                } else {
block_228:
                    var_fv1_12 = var_ft0_4 / 2.0f;
                }
                if (D_800E9C9C != 7) {
                    var_fv1_12 /= 2.0f;
                }
                temp_ft1_5 = arg3 + 7.0f;
                if ((((sp54 - temp_ft1_5) - var_fv1_12) > 20.0f) && (D_800A6B4E == 0) && (M2C_FIELD(D_800AF148, f32 *, 0x2C0) == 0.0f)) {
                    temp_v0_8 = D_800A6B50 - 1;
                    D_800A6B50 = temp_v0_8;
                    if (!(temp_v0_8 & 0xFFFF)) {
                        sp70 = arg2;
                        sp74 = temp_ft1_5;
                        sp78 = arg4;
                        sp80 = arg2 - M2C_FIELD(&D_800C5B54, f32 *, 0);
                        var_fv1_13 = ((f32) M2C_FIELD(arg0, s32 *, 0x1DC) * 8.0f) + 20.0f;
                        if (var_fv1_13 < 20.0f) {
                            var_fv1_13 = 20.0f;
                        }
                        temp_v1_6 = M2C_FIELD(&D_800A6B48, u16 *, 0) & 0xFFFF;
                        switch (temp_v1_6) {        /* switch 1; irregular */
                        case 2:                     /* switch 1 */
                            break;
                        case 0:                     /* switch 1 */
                            if ((M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 1) || (var_fv1_13 = 0.0f, (M2C_FIELD(D_800AF148, u8 *, 0x295) != 0))) {
                                var_fv1_13 = 3.0f;
                            }
                            break;
                        case 1:                     /* switch 1 */
                        case 3:                     /* switch 1 */
                            var_fv1_13 /= 2.0f;
                            break;
                        }
                        var_ft0_5 = var_fv1_13;
                        if (D_800E9C9C != 7) {
                            var_ft0_5 = var_fv1_13 / 2.0f;
                        }
                        sp84 = sp74 + var_ft0_5;
                        sp88 = sp78 - D_800C5B5C;
                        if (camera_raycast(&sp80, &sp70, NULL, 0U, NULL) & 0xFF) {
                            temp_fv1_17 = sp80 - sp70;
                            temp_fv0_17 = sp88 - sp78;
                            if (((temp_fv1_17 * temp_fv1_17) + (temp_fv0_17 * temp_fv0_17)) > 100.0f) {
                                sp50 = sp80;
                                sp54 = sp84;
                                sp58 = sp88;
                                M2C_FIELD(&D_800C5B54, f32 *, 0) = (f32) (sp80 - arg2);
                                D_800C5B5C = sp88 - arg4;
                                D_800C5B58 = sp84 - (arg3 + 7.0f);
                                M2C_FIELD(arg0, f32 *, 0x13C) = (f32) -(sp54 * 8.0f);
                                sp40 = M2C_FIELD(&D_800C5B54, f32 *, 0);
                                sp44 = D_800C5B58;
                                sp48 = D_800C5B5C;
                                vec3_normalize(&sp40);
                                M2C_FIELD(arg0, f32 *, 0x150) = (f32) -sp40;
                                M2C_FIELD(arg0, f32 *, 0x160) = (f32) -sp44;
                                M2C_FIELD(arg0, f32 *, 0x170) = (f32) -sp48;
                            }
                        }
                        goto block_256;
                    }
                } else {
block_256:
                    D_800A6B50 = 0x14;
                }
                if (M2C_FIELD(arg0, u8 *, 0x286) != 0) {
                    temp_fv0_18 = sp50 - arg2;
                    temp_fv1_18 = sp58 - arg4;
                    temp_fa0_14 = (f64) ((temp_fv0_18 * temp_fv0_18) + (temp_fv1_18 * temp_fv1_18));
                    var_fv0_9 = sqrt(temp_fa0_14);
                    if (var_fv0_9 != var_fv0_9) {
                        var_fv0_9 = sqrt(temp_fa0_14);
                    }
                    if ((f32) var_fv0_9 < temp_fs2_2) {
                        sp50 = M2C_FIELD(&D_800C5B48, f32 *, 0);
                        sp58 = D_800C5B50;
                        M2C_FIELD(&D_800C5B54, f32 *, 0) = (f32) (M2C_FIELD(&D_800C5B48, f32 *, 0) - arg2);
                        D_800C5B5C = D_800C5B50 - arg4;
                    }
                }
                M2C_FIELD(arg0, f32 *, 0x204) = (f32) (sp58 - arg4);
                M2C_FIELD(arg0, f32 *, 0x200) = (f32) ((sp54 - arg3) - 7.0f);
                M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) (sp50 - arg2);
                M2C_FIELD(&D_800C5B48, f32 *, 0) = sp50;
                M2C_FIELD(&D_800C5B48, f32 *, 4) = sp54;
                M2C_FIELD(&D_800C5B48, f32 *, 8) = sp58;
            } else {
                M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) (M2C_FIELD(&D_800C5B48, f32 *, 0) - arg2);
                M2C_FIELD(arg0, f32 *, 0x200) = (f32) ((D_800C5B4C - arg3) - 7.0f);
                M2C_FIELD(arg0, f32 *, 0x204) = (f32) (D_800C5B50 - arg4);
            }
        } else {
            if (D_800D40EC & 3) {
                sfx_play_loop(&D_800D3720, 0xB3, 0x7F, 0x50, D_800AF148, 1);
            }
            M2C_FIELD(arg0, s32 *, 0x214) = 0;
        }
        temp_v1_7 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C8), u16 *, 8);
        if (temp_v1_7 != M2C_FIELD(arg0, s32 *, 0x224)) {
            M2C_FIELD(arg0, s32 *, 0x224) = (s32) temp_v1_7;
            var_fp = 1;
        }
        if (((var_s3 != 8) & (var_s3 != 0xE)) && (var_s3 != 0xF)) {
            if (((var_s3 == 7) | (var_s3 == 9)) != 0) {
                M2C_FIELD(arg0, s32 *, 0x1E0) = 5;
            } else {
                temp_v1_8 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C8), u16 *, 6);
                if (temp_v1_8 != M2C_FIELD(arg0, s32 *, 0x1E0)) {
                    M2C_FIELD(arg0, s32 *, 0x1E0) = (s32) temp_v1_8;
                    var_fp = 1;
                }
            }
            temp_a0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C8), u16 *, 4);
            if ((temp_a0 != 0) && (M2C_FIELD(arg0, s32 *, 0x1DC) != temp_a0)) {
                if (((var_s3 == 7) | (var_s3 == 9)) != 0) {
                    var_fv1_14 = ((f32) temp_a0 * 20.0f) + 40.0f;
                    if (var_fv1_14 < 40.0f) {
                        var_fv1_14 = 40.0f;
                    }
                    temp_v1_9 = M2C_FIELD(&D_800A6B48, u16 *, 0) & 0xFFFF;
                    if (temp_v1_9 != 1) {
                        if (temp_v1_9 >= 2) {
                            if (temp_v1_9 != 2) {
                                if (temp_v1_9 != 3) {
                                    var_fv0_10 = var_fv1_14;
                                } else {
                                    goto block_289;
                                }
                            } else {
                                var_fv0_10 = var_fv1_14;
                            }
                        } else {
                            var_fv0_10 = 40.0f;
                            if (temp_v1_9 != 0) {
                                var_fv0_10 = var_fv1_14;
                            }
                        }
                    } else {
block_289:
                        var_fv0_10 = (var_fv1_14 + 40.0f) / 2.0f;
                    }
                    goto block_294;
                }
                if (temp_a0 == 1) {
                    M2C_FIELD(arg0, f32 *, 0x1EC) = 30.0f;
                } else {
                    var_fv0_10 = (f32) temp_a0 * 25.0f;
block_294:
                    M2C_FIELD(arg0, f32 *, 0x1EC) = var_fv0_10;
                }
                var_fp = 1;
                D_800A6B4E = 0x14;
                M2C_FIELD(arg0, s32 *, 0x1DC) = (s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C8), u16 *, 4);
            }
            temp_v1_10 = M2C_FIELD(arg0, u8 **, 0x1C8);
            temp_a0_2 = M2C_FIELD(temp_v1_10, u16 *, 2);
            if ((temp_a0_2 != 0) && (temp_a0_2 != M2C_FIELD(arg0, s32 *, 0x1D8))) {
                temp_v0_9 = M2C_FIELD(temp_v1_10, u8 *, 0);
                if ((temp_v0_9 != 7) & (temp_v0_9 != 9)) {
                    if (temp_a0_2 == 5) {
                        M2C_FIELD(arg0, f32 *, 0x200) = 10.0f;
                    } else {
                        M2C_FIELD(arg0, f32 *, 0x200) = (f32) (((f32) temp_a0_2 * 20.0f) - 20.0f);
                    }
                }
                var_fp = 1;
                M2C_FIELD(arg0, f32 *, 0x1E4) = 0.005f;
                M2C_FIELD(arg0, s32 *, 0x1D8) = (s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C8), u16 *, 2);
            }
        } else {
            temp_v1_11 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C8), u16 *, 0xA);
            if (temp_v1_11 != M2C_FIELD(arg0, s32 *, 0x1E0)) {
                M2C_FIELD(arg0, s32 *, 0x1E0) = (s32) temp_v1_11;
                var_fp = 1;
            }
        }
        if (var_s3 != M2C_FIELD(arg0, u32 *, 0x1D4)) {
            var_fp = 1;
            M2C_FIELD(arg0, u32 *, 0x1D4) = (u32) var_s3;
            M2C_FIELD(arg0, f32 *, 0x1E4) = 0.005f;
        }
        switch (var_s3) {                           /* switch 2; irregular */
        case 15:                                    /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x1DC) = 0;
            M2C_FIELD(arg0, s32 *, 0x1E0) = (s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C8), u16 *, 0xA);
            if (M2C_FIELD(arg0, u8 **, 0x1C8) != M2C_FIELD(arg0, u8 **, 0x1CC)) {
                M2C_FIELD(arg0, f32 *, 0x1E4) = 0.05f;
            }
            M2C_FIELD(arg0, f32 *, 0x208) = (f32) -(s16) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C8), u16 *, 2);
            M2C_FIELD(arg0, f32 *, 0x20C) = (f32) -(s16) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C8), u16 *, 4);
            M2C_FIELD(arg0, f32 *, 0x210) = (f32) -(s16) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C8), u16 *, 6);
            if (M2C_FIELD(arg0, f32 *, 0x208) != 0.0f) {
                temp_v1_12 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x208));
                M2C_FIELD(arg0, f32 *, 0x208) = (s16) (((temp_v1_12 & 0xFF80) - 0x180) | (temp_v1_12 & 0x7F));
            }
            if (M2C_FIELD(arg0, f32 *, 0x20C) != 0.0f) {
                temp_v1_13 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x20C));
                M2C_FIELD(arg0, f32 *, 0x20C) = (s16) (((temp_v1_13 & 0xFF80) - 0x180) | (temp_v1_13 & 0x7F));
            }
            if (M2C_FIELD(arg0, f32 *, 0x210) != 0.0f) {
                temp_v1_14 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x210));
                M2C_FIELD(arg0, f32 *, 0x210) = (s16) (((temp_v1_14 & 0xFF80) - 0x180) | (temp_v1_14 & 0x7F));
            }
            M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) (-M2C_FIELD(arg0, f32 *, 0x208) - arg2);
            M2C_FIELD(arg0, f32 *, 0x200) = (f32) (-M2C_FIELD(arg0, f32 *, 0x20C) - arg3);
            M2C_FIELD(arg0, f32 *, 0x204) = (f32) (-M2C_FIELD(arg0, f32 *, 0x210) - arg4);
            temp_v1_15 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C8), u16 *, 0xC);
            temp_ft0_8 = vec3_normalize(arg0 + 0x1FC);
            if (temp_v1_15 == 1) {
                var_fv0_11 = 30.0f;
            } else {
                var_fv0_11 = (f32) temp_v1_15 * 25.0f;
            }
            if (temp_ft0_8 < var_fv0_11) {
                var_fv0_11 = temp_ft0_8;
            }
            M2C_FIELD(arg0, f32 *, 0x1EC) = var_fv0_11;
            M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) (M2C_FIELD(arg0, f32 *, 0x1FC) * var_fv0_11);
            M2C_FIELD(arg0, f32 *, 0x200) = (f32) (M2C_FIELD(arg0, f32 *, 0x200) * M2C_FIELD(arg0, f32 *, 0x1EC));
            M2C_FIELD(arg0, f32 *, 0x204) = (f32) (M2C_FIELD(arg0, f32 *, 0x204) * M2C_FIELD(arg0, f32 *, 0x1EC));
            break;
        case 8:                                     /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x1DC) = 0;
            M2C_FIELD(arg0, s32 *, 0x1D8) = 0;
            M2C_FIELD(arg0, f32 *, 0x1EC) = 30.0f;
            temp_fv0_19 = (f32) -(s16) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C8), u16 *, 2);
            spD4 = temp_fv0_19;
            temp_ft0_9 = (f32) -(s16) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C8), u16 *, 4);
            spD8 = temp_ft0_9;
            temp_fv0_20 = (f32) -(s16) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C8), u16 *, 6);
            spDC = temp_fv0_20;
            if (temp_fv0_19 != 0.0f) {
                temp_v1_16 = M2C_BITWISE(u16, spD4);
                spD4 = ((temp_v1_16 & 0xFF80) - 0x180) | (temp_v1_16 & 0x7F);
            }
            if (temp_ft0_9 != 0.0f) {
                temp_v1_17 = M2C_BITWISE(u16, spD8);
                spD8 = ((temp_v1_17 & 0xFF80) - 0x180) | (temp_v1_17 & 0x7F);
            }
            if (temp_fv0_20 != 0.0f) {
                temp_v1_18 = M2C_BITWISE(u16, spDC);
                spDC = ((temp_v1_18 & 0xFF80) - 0x180) | (temp_v1_18 & 0x7F);
            }
            if ((M2C_FIELD(arg0, f32 *, 0x208) != M2C_BITWISE(f32, spD4)) || (M2C_FIELD(arg0, f32 *, 0x210) != M2C_BITWISE(f32, spDC)) || (M2C_FIELD(arg0, f32 *, 0x20C) != M2C_BITWISE(f32, spD8))) {
                M2C_FIELD(arg0, f32 *, 0x1E4) = 0.05f;
                M2C_FIELD(arg0, f32 *, 0x208) = M2C_BITWISE(f32, spD4);
                M2C_FIELD(arg0, f32 *, 0x20C) = M2C_BITWISE(f32, spD8);
                M2C_FIELD(arg0, f32 *, 0x210) = M2C_BITWISE(f32, spDC);
            }
            M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) (-M2C_FIELD(arg0, f32 *, 0x208) - arg2);
            M2C_FIELD(arg0, f32 *, 0x200) = (f32) (-M2C_FIELD(arg0, f32 *, 0x20C) - arg3);
            M2C_FIELD(arg0, f32 *, 0x204) = (f32) (-M2C_FIELD(arg0, f32 *, 0x210) - arg4);
            break;
        case 14:                                    /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x1DC) = 0;
            M2C_FIELD(arg0, s32 *, 0x1D8) = 0;
            M2C_FIELD(arg0, f32 *, 0x1EC) = 30.0f;
            temp_fv0_21 = (f32) -(s16) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C8), u16 *, 2);
            spE0 = temp_fv0_21;
            temp_fv0_22 = (f32) -(s16) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C8), u16 *, 6);
            spE4 = temp_fv0_22;
            if (temp_fv0_21 != 0.0f) {
                temp_v1_19 = M2C_BITWISE(u16, spE0);
                spE0 = ((temp_v1_19 & 0xFF80) - 0x180) | (temp_v1_19 & 0x7F);
            }
            if (temp_fv0_22 != 0.0f) {
                temp_v1_20 = M2C_BITWISE(u16, spE4);
                spE4 = ((temp_v1_20 & 0xFF80) - 0x180) | (temp_v1_20 & 0x7F);
            }
            if ((M2C_FIELD(arg0, f32 *, 0x208) != M2C_BITWISE(f32, spE0)) || (M2C_FIELD(arg0, f32 *, 0x210) != M2C_BITWISE(f32, spE4))) {
                temp_fv0_23 = (f32) -(s16) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C8), u16 *, 4);
                spE8 = temp_fv0_23;
                if (temp_fv0_23 != 0.0f) {
                    temp_v1_21 = M2C_BITWISE(u16, spE8);
                    spE8 = ((temp_v1_21 & 0xFF80) - 0x180) | (temp_v1_21 & 0x7F);
                }
                M2C_FIELD(arg0, f32 *, 0x208) = M2C_BITWISE(f32, spE0);
                M2C_FIELD(arg0, f32 *, 0x1E4) = 0.05f;
                M2C_FIELD(arg0, f32 *, 0x20C) = M2C_BITWISE(f32, spE8);
                M2C_FIELD(arg0, f32 *, 0x210) = M2C_BITWISE(f32, spE4);
            }
            M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) M2C_FIELD(arg0, f32 *, 0x208);
            M2C_FIELD(arg0, f32 *, 0x200) = (f32) M2C_FIELD(arg0, f32 *, 0x20C);
            M2C_FIELD(arg0, f32 *, 0x204) = (f32) M2C_FIELD(arg0, f32 *, 0x210);
            break;
        default:                                    /* switch 2 */
            memset(arg0 + 0x208, 0, 0xC);
            break;
        }
        if (var_fp & 0xFF) {
            temp_v1_22 = M2C_FIELD(arg0, u32 *, 0x1D4);
            temp_fs0_6 = M2C_FIELD(arg0, f32 *, 0x1EC);
            switch (temp_v1_22) {                   /* switch 3 */
            case 0:                                 /* switch 3 */
                temp_fv1_19 = M2C_FIELD(arg0, f32 *, 0x1FC);
                temp_fv0_24 = M2C_FIELD(arg0, f32 *, 0x204);
                temp_fa0_15 = (f64) ((temp_fv1_19 * temp_fv1_19) + (temp_fv0_24 * temp_fv0_24));
                var_fv1_15 = sqrt(temp_fa0_15);
                if (var_fv1_15 != var_fv1_15) {
                    var_fv1_15 = sqrt(temp_fa0_15);
                }
                temp_fs0_7 = (f32) var_fv1_15;
                M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) (M2C_FIELD(arg0, f32 *, 0x1FC) / temp_fs0_7);
                M2C_FIELD(arg0, f32 *, 0x204) = (f32) (M2C_FIELD(arg0, f32 *, 0x204) / temp_fs0_7);
                var_fv0_12 = M2C_FIELD(arg0, f32 *, 0x204) * M2C_FIELD(arg0, f32 *, 0x1EC);
                M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) (M2C_FIELD(arg0, f32 *, 0x1FC) * M2C_FIELD(arg0, f32 *, 0x1EC));
block_370:
                M2C_FIELD(arg0, f32 *, 0x204) = var_fv0_12;
                break;
            case 3:                                 /* switch 3 */
                var_fv0_12 = -temp_fs0_6;
                M2C_FIELD(arg0, f32 *, 0x1FC) = 0.0f;
                goto block_370;
            case 4:                                 /* switch 3 */
                M2C_FIELD(arg0, f32 *, 0x1FC) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0x204) = temp_fs0_6;
                break;
            case 5:                                 /* switch 3 */
                M2C_FIELD(arg0, f32 *, 0x204) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) -temp_fs0_6;
                break;
            case 6:                                 /* switch 3 */
                M2C_FIELD(arg0, f32 *, 0x1FC) = temp_fs0_6;
                M2C_FIELD(arg0, f32 *, 0x204) = 0.0f;
                break;
            case 10:                                /* switch 3 */
                temp_fa0_16 = (f64) (temp_fs0_6 * temp_fs0_6 * 0.5f);
                temp_fv0_25 = sqrt(temp_fa0_16);
                if (temp_fv0_25 == temp_fv0_25) {
                    var_fv0_13 = -temp_fv0_25;
                } else {
                    var_fv0_13 = -sqrt(temp_fa0_16);
                }
block_369:
                var_fv0_12 = (f32) var_fv0_13;
                M2C_FIELD(arg0, f32 *, 0x1FC) = var_fv0_12;
                goto block_370;
            case 11:                                /* switch 3 */
                temp_fa0_17 = (f64) (temp_fs0_6 * temp_fs0_6 * 0.5f);
                var_fv0_14 = sqrt(temp_fa0_17);
                if (var_fv0_14 != var_fv0_14) {
                    var_fv0_15 = (f32) sqrt(temp_fa0_17);
                } else {
block_365:
                    var_fv0_15 = (f32) var_fv0_14;
                }
                M2C_FIELD(arg0, f32 *, 0x1FC) = var_fv0_15;
                M2C_FIELD(arg0, f32 *, 0x204) = (f32) -var_fv0_15;
                break;
            case 12:                                /* switch 3 */
                temp_fa0_18 = (f64) (temp_fs0_6 * temp_fs0_6 * 0.5f);
                var_fv0_16 = sqrt(temp_fa0_18);
                if (var_fv0_16 != var_fv0_16) {
                    var_fv0_16 = sqrt(temp_fa0_18);
                }
                var_fv0_14 = -var_fv0_16;
                goto block_365;
            case 13:                                /* switch 3 */
                temp_fa0_19 = (f64) (temp_fs0_6 * temp_fs0_6 * 0.5f);
                var_fv0_13 = sqrt(temp_fa0_19);
                if (var_fv0_13 != var_fv0_13) {
                    var_fv0_13 = sqrt(temp_fa0_19);
                }
                goto block_369;
            }
        }
        M2C_FIELD(arg0, u8 **, 0x1CC) = (u8 *) M2C_FIELD(arg0, u8 **, 0x1C8);
    }
    if (M2C_FIELD(D_800AF148, u16 *, 0xC8) == 0x13) {
        M2C_FIELD(arg0, f32 *, 0x1FC) = (f32) ((D_800C5B3C * 0.75f) + (M2C_FIELD(arg0, f32 *, 0x1FC) * 0.25f));
        M2C_FIELD(arg0, f32 *, 0x200) = (f32) ((D_800C5B40 * 0.75f) + (M2C_FIELD(arg0, f32 *, 0x200) * 0.25f));
        M2C_FIELD(arg0, f32 *, 0x204) = (f32) ((D_800C5B44 * 0.75f) + (M2C_FIELD(arg0, f32 *, 0x204) * 0.25f));
    }
    if (((D_800E03E0 != 0) && (var_v0_5 = 0x14, (D_800E03E2 == 0))) || (var_v0_5 = D_800A6B58 - 1, (D_800A6B58 != 0))) {
        D_800A6B58 = var_v0_5;
    }
    temp_v0_10 = M2C_FIELD(arg0, u32 *, 0x1D4);
    if (((temp_v0_10 == 7) | (temp_v0_10 == 9)) != 0) {
        temp_v0_11 = M2C_FIELD(arg0, u16 *, 0x284);
        if (temp_v0_11 == 0) {
            M2C_FIELD(arg0, f32 *, 0x1F0) = (f32) M2C_FIELD(arg0, f32 *, 0x1FC);
            M2C_FIELD(arg0, f32 *, 0x1F4) = (f32) M2C_FIELD(arg0, f32 *, 0x200);
            M2C_FIELD(arg0, f32 *, 0x1F8) = (f32) M2C_FIELD(arg0, f32 *, 0x204);
        } else {
            temp_fv1_20 = 1.0f - ((f32) temp_v0_11 / 30.0f);
            var_ft1_3 = (M2C_FIELD(arg0, f32 *, 0x1FC) - M2C_FIELD(arg0, f32 *, 0x1F0)) * temp_fv1_20;
            var_ft0_6 = M2C_FIELD(arg0, f32 *, 0x200) - M2C_FIELD(arg0, f32 *, 0x1F4);
            M2C_FIELD(arg0, f32 *, 0x1E4) = temp_fv1_20;
            goto block_387;
        }
    } else {
        if ((M2C_FIELD(&D_800A6B48, u16 *, 0) & 1) && ((temp_v0_10 != 7) & (temp_v0_10 != 9)) && (D_800A6B58 == 0)) {
            var_ft1_4 = ((M2C_FIELD(arg0, f32 *, 0x1FC) * 0.5f) - M2C_FIELD(arg0, f32 *, 0x1F0)) * M2C_FIELD(arg0, f32 *, 0x1E4) * D_800AF164;
            var_ft0_7 = ((M2C_FIELD(arg0, f32 *, 0x200) * 0.5f) - M2C_FIELD(arg0, f32 *, 0x1F4)) * M2C_FIELD(arg0, f32 *, 0x1E4) * D_800AF164;
            var_fv0_17 = ((M2C_FIELD(arg0, f32 *, 0x204) * 0.5f) - M2C_FIELD(arg0, f32 *, 0x1F8)) * M2C_FIELD(arg0, f32 *, 0x1E4);
        } else {
            var_ft1_3 = (M2C_FIELD(arg0, f32 *, 0x1FC) - M2C_FIELD(arg0, f32 *, 0x1F0)) * M2C_FIELD(arg0, f32 *, 0x1E4);
            var_ft0_6 = M2C_FIELD(arg0, f32 *, 0x200) - M2C_FIELD(arg0, f32 *, 0x1F4);
block_387:
            var_ft1_4 = var_ft1_3 * D_800AF164;
            var_fv0_17 = (M2C_FIELD(arg0, f32 *, 0x204) - M2C_FIELD(arg0, f32 *, 0x1F8)) * M2C_FIELD(arg0, f32 *, 0x1E4);
            var_ft0_7 = var_ft0_6 * M2C_FIELD(arg0, f32 *, 0x1E4) * D_800AF164;
        }
        M2C_FIELD(arg0, f32 *, 0x1F0) = (f32) (M2C_FIELD(arg0, f32 *, 0x1F0) + var_ft1_4);
        M2C_FIELD(arg0, f32 *, 0x1F4) = (f32) (M2C_FIELD(arg0, f32 *, 0x1F4) + var_ft0_7);
        M2C_FIELD(arg0, f32 *, 0x1F8) = (f32) (M2C_FIELD(arg0, f32 *, 0x1F8) + (var_fv0_17 * D_800AF164));
    }
    temp_ft0_10 = M2C_FIELD(arg0, f32 *, 0x1E4);
    if (temp_ft0_10 < 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x1E4) = (f32) (temp_ft0_10 + (((D_800D2790 * 0.0f) + 0.02f) * D_800AF164));
    }
    if (M2C_FIELD(arg0, f32 *, 0x1E4) > 0.6f) {
        M2C_FIELD(arg0, f32 *, 0x1E4) = 1.0f;
    }
    temp_a0_3 = M2C_FIELD(arg0, f32 *, 0x1F8);
    sp40 = M2C_FIELD(arg0, f32 *, 0x1F0);
    sp44 = M2C_FIELD(arg0, f32 *, 0x1F4);
    sp48 = temp_a0_3;
    sp44 -= M2C_FIELD(arg0, f32 *, 0x220);
    if (D_800C5B70 < 30.0f) {
        D_800C5B70 += D_800AF164;
    } else {
        D_800C5B70 = 30.0f;
    }
    if ((M2C_FIELD(D_800AF148, u8 *, 0x328) != 0) && (M2C_FIELD(D_800AF148, f32 *, 0x2D8) > 0.5f) && (M2C_FIELD(D_800AF148, u8 *, 0x294) == 0) && (M2C_FIELD(D_800AF148, u16 *, 0xC8) != 0x14)) {
        D_800C5B70 = 0.0f;
    }
    if ((M2C_FIELD(D_800AF148, s32 *, 0x2F0) == 0x14) && (D_800C5B70 < 8.0f)) {
        D_800C5B70 = 0.0f;
    }
    if ((D_800C5B30 == 1) && (M2C_FIELD(D_800AF148, u8 *, 0x328) == 0) && (D_800C5B70 < 8.0f)) {
        D_800C5B70 = 8.0f;
    }
    if (D_800C5B70 > 30.0f) {
        var_fs1_4 = 1.0f;
    } else if (!(D_800C5B70 < 8.0f)) {
        var_fs1_4 = (D_800C5B70 - 8.0f) / 22.0f;
    } else {
        var_fs1_4 = 0.0f;
    }
    temp_v0_12 = M2C_FIELD(arg0, u32 *, 0x1D4);
    if (((temp_v0_12 != 7) & (temp_v0_12 != 9)) && (M2C_FIELD(&D_800A6B48, u16 *, 0) & 1)) {
        temp_fv0_26 = M2C_FIELD(arg0, f32 *, 0x1FC);
        temp_fv1_21 = M2C_FIELD(arg0, f32 *, 0x204);
        var_fa0 = (f64) ((temp_fv0_26 * temp_fv0_26 * 0.25f) + (temp_fv1_21 * temp_fv1_21 * 0.25f));
    } else {
        temp_fv1_22 = M2C_FIELD(arg0, f32 *, 0x1FC);
        temp_fv0_27 = M2C_FIELD(arg0, f32 *, 0x204);
        var_fa0 = (f64) ((temp_fv1_22 * temp_fv1_22) + (temp_fv0_27 * temp_fv0_27));
    }
    var_fv0_18 = sqrt(var_fa0);
    if (var_fv0_18 != var_fv0_18) {
        var_fv0_18 = sqrt(var_fa0, M2C_BITWISE(u8 *, temp_a0_3), temp_v0_10 ^ 7);
    }
    temp_fs0_8 = (f32) var_fv0_18;
    if (temp_fs0_8 > 60.0f) {
        var_fv1_16 = 0.0f;
    } else if (!(temp_fs0_8 < 35.0f)) {
        var_fv1_16 = 1.0f - ((temp_fs0_8 - 35.0f) / 25.0f);
    } else {
        var_fv1_16 = 1.0f;
    }
    var_fs5_2 = var_fs1_4;
    if (var_fs1_4 < var_fv1_16) {
        var_fs5_2 = var_fv1_16;
    }
    sp40 -= M2C_FIELD(arg0, f32 *, 0x218);
    sp48 -= M2C_FIELD(arg0, f32 *, 0x21C);
    vec3_normalize(&sp40);
    if ((D_800C5B30 == 0) && (M2C_FIELD(D_800AF148, u8 *, 0x328) == 1)) {
        D_800C5B34 = sp44;
        D_800C5B38 = (-arg3 - M2C_FIELD(arg0, f32 *, 0x1F4)) - 7.0f;
    }
    D_800C5B30 = M2C_FIELD(D_800AF148, u8 *, 0x328);
    if (var_fs5_2 == 0.0f) {
        temp_fv0_28 = M2C_FIELD(arg0, f32 *, 0x160);
        var_fv1_17 = (D_800C5B34 + temp_fv0_28) * 0.1f;
        var_fv0_19 = -temp_fv0_28;
    } else {
        temp_fv1_23 = M2C_FIELD(arg0, f32 *, 0x160);
        var_fv0_19 = (sp44 + temp_fv1_23) * var_fs5_2;
        var_fv1_17 = -temp_fv1_23;
    }
    temp_fs1_2 = var_fv1_17 + var_fv0_19;
    temp_fs2_3 = temp_fs1_2 * temp_fs1_2;
    spF0 = sp40;
    spF4 = sp44;
    spF8 = sp48;
    if (temp_fs2_3 == 1.0f) {
        spF4 = temp_fs1_2;
    } else {
        temp_fa0_20 = (f64) ((sp40 * sp40) + (sp48 * sp48));
        var_fv1_18 = sqrt(temp_fa0_20);
        if (var_fv1_18 != var_fv1_18) {
            var_fv1_18 = sqrt(temp_fa0_20, M2C_BITWISE(u8 *, sp48));
        }
        temp_fa0_21 = (f64) (1.0f - temp_fs2_3);
        var_fv0_20 = sqrt(temp_fa0_21);
        if (var_fv0_20 != var_fv0_20) {
            var_fv0_20 = sqrt(temp_fa0_21);
        }
        spF4 = temp_fs1_2 * ((f32) var_fv1_18 / (f32) var_fv0_20);
    }
    sp40 = spF0;
    sp44 = spF4;
    sp48 = spF8;
    temp_fv1_24 = M2C_FIELD(arg0, f32 *, 0x22C) * 0.9f;
    M2C_FIELD(arg0, f32 *, 0x22C) = temp_fv1_24;
    temp_fv0_29 = sp40 + (sp48 * temp_fv1_24);
    sp40 = temp_fv0_29;
    sp48 -= temp_fv0_29 * M2C_FIELD(arg0, f32 *, 0x22C);
    vec3_normalize(&sp40);
    M2C_FIELD(arg0, f32 *, 0x150) = (f32) -sp40;
    M2C_FIELD(arg0, f32 *, 0x160) = (f32) -sp44;
    M2C_FIELD(arg0, f32 *, 0x170) = (f32) -sp48;
    sp24 = 0.0f;
    sp20 = sp48;
    sp28 = -sp40;
    vec3_normalize(&sp20);
    M2C_FIELD(arg0, f32 *, 0x148) = (f32) -sp20;
    M2C_FIELD(arg0, f32 *, 0x158) = (f32) -sp24;
    M2C_FIELD(arg0, f32 *, 0x168) = (f32) -sp28;
    vec3_cross(&sp30, &sp20, &sp40);
    temp_ft0_11 = temp_fs0_8 / 6.0f;
    M2C_FIELD(arg0, f32 *, 0x14C) = (f32) -sp30;
    M2C_FIELD(arg0, f32 *, 0x15C) = (f32) -sp34;
    M2C_FIELD(arg0, f32 *, 0x16C) = (f32) -sp38;
    temp_fv1_25 = M2C_FIELD(arg0, f32 *, 0x218);
    M2C_FIELD(arg0, f32 *, 0x218) = (f32) (temp_fv1_25 + (((M2C_FIELD(D_800AF148, f32 *, 0) * temp_ft0_11) - temp_fv1_25) * 0.05f));
    temp_fv1_26 = M2C_FIELD(arg0, f32 *, 0x21C);
    temp_v0_13 = M2C_FIELD(arg0, s32 *, 0x224);
    M2C_FIELD(arg0, f32 *, 0x21C) = (f32) (temp_fv1_26 + (((M2C_FIELD(D_800AF148, f32 *, 8) * temp_ft0_11) - temp_fv1_26) * 0.05f));
    if (temp_v0_13 != 0) {
        var_ft0_8 = (M2C_FIELD(arg0, f32 *, 0x1EC) - 40.0f) / 8.0f;
        if (var_ft0_8 < 0.0f) {
            var_ft0_8 = 0.0f;
        }
        temp_fv0_30 = M2C_FIELD(arg0, f32 *, 0x220);
        var_fv0_21 = temp_fv0_30 + (((((f32) temp_v0_13 - 3.5f) * var_ft0_8) - temp_fv0_30) * 0.05f);
    } else {
        temp_fv0_31 = M2C_FIELD(arg0, f32 *, 0x220);
        var_fv0_21 = temp_fv0_31 - (temp_fv0_31 * 0.05f);
    }
    M2C_FIELD(arg0, f32 *, 0x220) = var_fv0_21;
    temp_ft1_6 = M2C_FIELD(arg0, f32 *, 0x13C) / 8.0f;
    M2C_FIELD(arg0, f32 *, 0x138) = (f32) (-arg2 - M2C_FIELD(arg0, f32 *, 0x1F0));
    M2C_FIELD(arg0, f32 *, 0x140) = (f32) (-arg4 - M2C_FIELD(arg0, f32 *, 0x1F8));
    M2C_FIELD(arg0, f32 *, 0x13C) = temp_ft1_6;
    if (var_fs5_2 == 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x13C) = (f32) (temp_ft1_6 + ((D_800C5B38 - temp_ft1_6) * 0.1f));
    } else {
        M2C_FIELD(arg0, f32 *, 0x13C) = (f32) (temp_ft1_6 + ((((-arg3 - M2C_FIELD(arg0, f32 *, 0x1F4)) - 7.0f) - temp_ft1_6) * var_fs5_2));
    }
    if (M2C_FIELD(arg0, s32 *, 0x228) != 0) {
        temp_v1_23 = M2C_FIELD(arg0, s32 *, 0x228);
        temp_a0_4 = ((s32) (rand_byte() & 0xFF) % temp_v1_23) - (temp_v1_23 >> 1);
        M2C_FIELD(arg0, f32 *, 0x138) = (f32) (M2C_FIELD(arg0, f32 *, 0x138) + ((f32) temp_a0_4 * 0.4f));
        temp_v1_24 = M2C_FIELD(arg0, s32 *, 0x228);
        temp_a0_5 = ((s32) (rand_byte(temp_a0_4) & 0xFF) % temp_v1_24) - (temp_v1_24 >> 1);
        M2C_FIELD(arg0, f32 *, 0x13C) = (f32) (M2C_FIELD(arg0, f32 *, 0x13C) + ((f32) temp_a0_5 * 0.4f));
        temp_v1_25 = M2C_FIELD(arg0, s32 *, 0x228);
        temp_fv1_27 = M2C_FIELD(arg0, f32 *, 0x140) + ((f32) (((s32) (rand_byte(temp_a0_5) & 0xFF) % temp_v1_25) - (temp_v1_25 >> 1)) * 0.4f);
        M2C_FIELD(arg0, s32 *, 0x228) = 0;
        M2C_FIELD(arg0, f32 *, 0x140) = temp_fv1_27;
    }
    if (M2C_FIELD(arg0, f32 *, 0x138) != 0.0f) {
        temp_v1_26 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x138));
        M2C_FIELD(arg0, f32 *, 0x138) = (s16) (((temp_v1_26 & 0xFF80) + 0x180) | (temp_v1_26 & 0x7F));
    }
    if (M2C_FIELD(arg0, f32 *, 0x13C) != 0.0f) {
        temp_v1_27 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x13C));
        M2C_FIELD(arg0, f32 *, 0x13C) = (s16) (((temp_v1_27 & 0xFF80) + 0x180) | (temp_v1_27 & 0x7F));
    }
    if (M2C_FIELD(arg0, f32 *, 0x140) != 0.0f) {
        temp_v1_28 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x140));
        M2C_FIELD(arg0, f32 *, 0x140) = (s16) (((temp_v1_28 & 0xFF80) + 0x180) | (temp_v1_28 & 0x7F));
    }
    D_800C5B3C = M2C_FIELD(arg0, f32 *, 0x1FC);
    D_800C5B40 = M2C_FIELD(arg0, f32 *, 0x200);
    D_800C5B44 = M2C_FIELD(arg0, f32 *, 0x204);
}

void camera_update_mtx(void *arg0) {
    u32 temp_v1;

    temp_v1 = D_800A6B34 & 0xFF;
    if ((temp_v1 != D_800A6B35) && (D_800E9CB0 != 0)) {
        if (temp_v1 < (u8) D_800A6B35) {
            D_800A6B34 += 1;
        }
        if ((u8) D_800A6B35 < (u8) D_800A6B34) {
            D_800A6B34 -= 1;
        }
        mtx_set_elem(arg0, 0, -mtx_get_elem(arg0, 0));
        guPosition(arg0, arg0 + 0x40, M2C_BITWISE(void *, (f32) D_800A6B34), (void *)0x3FAAAAAB, 10.0f, 7200.0f, 1.0f);
        guMtxL2F(arg0 + 0x88, arg0);
        mtx_set_elem(arg0, 0, -mtx_get_elem(arg0, 0));
    }
}
