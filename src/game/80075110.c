#include "common.h"

#include "m2c_macros.h"
M2C_UNK particle_add_sprite(f64, f32, u32, s32, s16, s16, s32, s32, f32, f32, s32); /* extern */
M2C_UNK particle_add_billboard(void *, s32, f32, f32, f32, s32); /* extern */
M2C_UNK timer_set_mode(s32);                         /* extern */
void *model_table_lookup(u16);                           /* extern */
M2C_UNK asset_load_temp(u16);                         /* extern */
void *asset_load_persistent(u16, M2C_UNK, void *);          /* extern */
M2C_UNK model_load(u16, M2C_UNK, M2C_UNK);       /* extern */
s32 obj_anim_set_state(s32, void *);                     /* extern */
s32 obj_hit_handler(s32, s16, s16, s32);              /* extern */
s32 player_set_velocity(M2C_UNK, M2C_UNK);                /* extern */
f32 collision_add(f32, f32);                        /* extern */
f32 collision_test_sphere(f32, f32, f32 *, f32 *, f32 *, M2C_UNK); /* extern */
M2C_UNK collision_transform_tri(f32 *, M2C_UNK *, f32 *, f32, f32, f32); /* extern */
f32 collision_plane_dist(f32, f32, f32 *, f32 *);          /* extern */
s32 collision_move_sphere(f32 *, M2C_UNK, M2C_UNK, s16 *, s32, s32); /* extern */
s32 collision_resolve_obj(f32 *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK collision_sweep(M2C_UNK *, f32 *, f32 *, M2C_UNK, s32, s32, s32, s32); /* extern */
f32 mtxf_scale_rot_a(M2C_UNK *, f32, f32, f32);        /* extern */
f32 mtxf_scale_rot_b(M2C_UNK *, f32, f32, f32);        /* extern */
M2C_UNK projectile_fire(s16, M2C_UNK, f32 *, f32 *, s32, f32, f32, f32, s32); /* extern */
M2C_UNK obj_apply_impulse(s32);                         /* extern */
s32 obj_push_from_player(f32 *, f32 *, f32 *, void *, f32 *); /* extern */
s32 obj_collide_update(f32 *, M2C_UNK);                  /* extern */
M2C_UNK obj_spawn_debris(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32); /* extern */
s32 hud_clear_message(M2C_UNK);                         /* extern */
M2C_UNK player_get_flag(f32 *, M2C_UNK);              /* extern */
s32 player_collect_item(f32 *, f32 *, M2C_UNK, void *, f32 *); /* extern */
M2C_UNK player_take_hit(f32 *, f32, f32);             /* extern */
M2C_UNK player_play_sfx(f32 *, f32, M2C_UNK32, f32);  /* extern */
s32 player_is_invulnerable(s32, f32 *, f32 *, void *, f32 *); /* extern */
M2C_UNK weapon_get_ammo_info(f32 *, M2C_UNK, M2C_UNK, M2C_UNK, s32, f32); /* extern */
M2C_UNK trigger_fire(void *, s16, M2C_UNK, void *); /* extern */
M2C_UNK trigger_flag_check(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_800724A0(M2C_UNK *, void *, void *);   /* extern */
M2C_UNK func_80072520(M2C_UNK *, void *, s32);      /* extern */
M2C_UNK func_80072628(M2C_UNK *, f32 *);            /* extern */
M2C_UNK func_8007289C(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, f32 *, f32 *, s32); /* extern */
M2C_UNK func_80072C8C(s32, M2C_UNK *, M2C_UNK, s32, f32 *, f32 *, f32 *, f32 *, s32); /* extern */
M2C_UNK func_8007333C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, f32 *, s32, s32); /* extern */
M2C_UNK func_800747CC(M2C_UNK *, M2C_UNK, f32 *, M2C_UNK); /* extern */
M2C_UNK func_80074F64(M2C_UNK, f32 *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK vec3_from_angle(f32 *, f32, f32, f32, f32);   /* extern */
f32 rand_float();                                /* extern */
s32 rand_byte(s32, f32 *, f32 *, void *, f32 *); /* extern */
f32 rand_signed_float(s32, f32, f32, void *, f32 *);    /* extern */
M2C_UNK mtxf_rotate_axis(f32, s32, f32 *, f32 *, f32 *); /* extern */
M2C_UNK mtxf_look_dir(f32 *, f32 *, f32 *, void *, f32 *); /* extern */
M2C_UNK mtxf_mul(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); /* extern */
s32 mtx_get_elem(void *, M2C_UNK);                 /* extern */
M2C_UNK mtx_set_elem(void *, M2C_UNK, s32);        /* extern */
M2C_UNK mtx_mul_vec3(s32, f32 *, f32 *, f32 *, f32 *); /* extern */
M2C_UNK vec3_cross(f32 *, f32 *, f32 *, void *); /* extern */
f32 vec3_normalize(s32, f32 *, f32 *, void *, f32 *); /* extern */
f32 sqrtf(f32);                             /* extern */
M2C_UNK guMtxF2L(f32 *, void *);               /* extern */
M2C_UNK memset(); /* extern */
s32 rand(u8, void *);                      /* extern */
f64 sqrt(f64, s16, s16);                   /* extern */
s32 func_80075784(void *arg0, u16 arg1);            /* static */
s32 func_800757D0(void *arg0, u16 arg1, u16 arg2, M2C_UNK, f32 *); /* static */
void func_8007E340(f32 *arg0, f32 arg1, f32 arg2, f32 arg3, u8 arg4); /* static */
void func_80080178(s32 arg0, f32 *arg1, f32 *arg2); /* static */
extern s32 D_800A6F08;
extern s32 D_800A6F0C;
extern s32 D_800A6F10;
extern M2C_UNK D_800AEC50;
extern u16 D_800AEC74;
extern M2C_UNK D_800AED24;
extern M2C_UNK D_800AED26;
extern s32 D_800AEEC8;
extern f32 D_800AEECC;
extern M2C_UNK D_800AEED0;
extern u16 D_800AF142;
extern u16 D_800AF144;
extern u8 D_800AF146;
extern f32 *D_800AF148;
extern void *D_800AF154;
extern f32 D_800AF164;
extern f32 D_800AF168;
extern s16 D_800B1180;
extern s16 D_800B1182;
extern s16 D_800B1188;
extern s16 D_800B118A;
extern s16 D_800B1190;
extern s16 D_800B1192;
extern s16 D_800B1198;
extern s16 D_800B119A;
extern M2C_UNK D_800BB340;
extern M2C_UNK D_800BCD58;
extern M2C_UNK D_800BCDF0;
extern M2C_UNK D_800BD2D0;
extern M2C_UNK D_800BD308;
extern M2C_UNK D_800C2D90;
extern M2C_UNK D_800C2DD0;
extern M2C_UNK D_800C2DE4;
extern M2C_UNK D_800D3720;
extern M2C_UNK D_800D372C;
extern f32 D_800D6220;
extern f32 D_800DFAFC;
extern M2C_UNK D_800E7490;
extern M2C_UNK D_800E7494;
extern f32 D_800E9B50;
extern f32 D_800E9B90;
extern f32 D_800E9BD0;
extern f32 D_800E9C00;
extern f32 D_800E9C04;
extern f32 D_800E9C08;
extern f32 D_800E9C10;
extern f32 D_800E9C14;
extern f32 D_800E9C18;
extern f32 D_800E9C20;
extern f32 D_800E9C24;
extern f32 D_800E9C28;
extern f32 D_800E9C30;
extern f32 D_800E9C34;
extern f32 D_800E9C38;
extern s32 D_800E9CF0;
extern M2C_UNK D_800E9CFC;
extern s32 D_800E9D9C;
extern u16 D_800E9DA4;
extern u16 D_800E9DA6;
extern u16 D_800E9DA8;
extern u16 D_800E9DAA;
extern s32 D_800E9E4C;

void func_80075110(void *arg0) {
    memset(&D_800D6220, NULL, 0x2D58);
    M2C_FIELD(arg0, f32 **, 0xC0) = &D_800D6220;
}

INCLUDE_ASM("asm/nonmatchings/game/80075110", func_80075154);

INCLUDE_ASM("asm/nonmatchings/game/80075110", func_8007524C);

INCLUDE_ASM("asm/nonmatchings/game/80075110", func_800753C8);

INCLUDE_ASM("asm/nonmatchings/game/80075110", func_80075784);

INCLUDE_ASM("asm/nonmatchings/game/80075110", func_800757D0);

void func_8007598C(f32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 v[3];

    v[0] = arg0[13];
    v[1] = arg0[14];
    v[2] = arg0[15];
    func_800753C8(arg1, arg2 & 0xFFFF, v, arg3, 0, 0);
}

INCLUDE_RODATA("asm/nonmatchings/game/80075110", D_800C2D90);

INCLUDE_RODATA("asm/nonmatchings/game/80075110", D_800C2DD0);

INCLUDE_RODATA("asm/nonmatchings/game/80075110", D_800C2DE4);

INCLUDE_ASM("asm/nonmatchings/game/80075110", func_800759D0);

INCLUDE_ASM("asm/nonmatchings/game/80075110", func_8007C724);

INCLUDE_ASM("asm/nonmatchings/game/80075110", func_8007DBD0);

INCLUDE_ASM("asm/nonmatchings/game/80075110", func_8007DCB8);

INCLUDE_ASM("asm/nonmatchings/game/80075110", func_8007E2A8);

INCLUDE_ASM("asm/nonmatchings/game/80075110", func_8007E340);

INCLUDE_ASM("asm/nonmatchings/game/80075110", func_8007F3A0);

INCLUDE_ASM("asm/nonmatchings/game/80075110", func_8007F70C);

INCLUDE_ASM("asm/nonmatchings/game/80075110", func_8007FB88);

INCLUDE_ASM("asm/nonmatchings/game/80075110", func_8007FDF4);

INCLUDE_ASM("asm/nonmatchings/game/80075110", func_8007FF64);

INCLUDE_ASM("asm/nonmatchings/game/80075110", func_80080178);

INCLUDE_ASM("asm/nonmatchings/game/80075110", func_80080274);

INCLUDE_ASM("asm/nonmatchings/game/80075110", func_800807A4);
