#include "common.h"

#include "m2c_macros.h"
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
M2C_UNK guPerspective(void *, void *, void *, void *, f32, f32, f32, f32, f32); /* extern */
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

INCLUDE_ASM("asm/nonmatchings/game/8000D430", camera_init);

INCLUDE_ASM("asm/nonmatchings/game/8000D430", camera_collide_point);

INCLUDE_ASM("asm/nonmatchings/game/8000D430", camera_update_orbit);

INCLUDE_ASM("asm/nonmatchings/game/8000D430", camera_paths_load);

void vec3_dist_xz(void *arg0, void *arg1) {
    f32 temp_fv1;
    f32 var_fs0;
    f32 var_fs1;
    f64 temp_fa0;
    f64 var_fv1;

    var_fs1 = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
    var_fs0 = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    temp_fa0 = (f64) ((var_fs1 * var_fs1) + (var_fs0 * var_fs0));
    var_fv1 = __builtin_fsqrt(temp_fa0);
    temp_fv1 = (f32) var_fv1;
    if (temp_fv1 != 0.0f) {
        var_fs1 /= temp_fv1;
        var_fs0 /= temp_fv1;
    }
    M2C_FIELD(arg1, f32 *, 0) = (f32) (M2C_FIELD(arg1, f32 *, 0) + (var_fs1 * 8.0f));
    M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) + (var_fs0 * 8.0f));
}

INCLUDE_ASM("asm/nonmatchings/game/8000D430", camera_raycast);

INCLUDE_ASM("asm/nonmatchings/game/8000D430", camera_dist_curve_a);

INCLUDE_ASM("asm/nonmatchings/game/8000D430", camera_dist_curve_b);

INCLUDE_ASM("asm/nonmatchings/game/8000D430", camera_dist_curve_c);

INCLUDE_ASM("asm/nonmatchings/game/8000D430", camera_collision);

INCLUDE_ASM("asm/nonmatchings/game/8000D430", camera_build_view);

INCLUDE_ASM("asm/nonmatchings/game/8000D430", camera_compute_lookat);

INCLUDE_RODATA("asm/nonmatchings/game/8000D430", D_800C01C0);

INCLUDE_ASM("asm/nonmatchings/game/8000D430", camera_update);

INCLUDE_ASM("asm/nonmatchings/game/8000D430", camera_update_mtx);
