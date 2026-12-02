#include "common.h"

s32 obj_dir_to_obj(void *, void *, f32 *);           /* extern */
M2C_UNK timer_draw(void **, M2C_UNK, s16);       /* extern */
s32 dialog_is_choice(f32 *);                           /* extern */
s32 dialog_is_open();                                /* extern */
M2C_UNK dialog_draw(void **);                     /* extern */
void *asset_load_temp(u16, void *, s32, s32);         /* extern */
void *asset_load_persistent(u16, M2C_UNK);                  /* extern */
s32 obj_anim_check_state(void *);                          /* extern */
M2C_UNK obj_hit_handler(void **, s16, s32, M2C_UNK);  /* extern */
M2C_UNK char_anim_play(M2C_UNK, s32);                /* extern */
s32 player_hurt(M2C_UNK);                         /* extern */
f32 collision_test_sphere(f32, f32, f32 *, M2C_UNK);        /* extern */
s32 collision_move_sphere(f32 *, f32, f32 *, s16 *, s32, void *, s32, s32); /* extern */
void **collision_resolve_obj(f32 *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK collision_gather_tris(M2C_UNK, f32 *, f32 *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK menu_draw_text(void **, void *, M2C_UNK *);  /* extern */
M2C_UNK menu_draw(void **, void *, M2C_UNK *);  /* extern */
s32 player_collect_item(f32 *, s16);                      /* extern */
M2C_UNK player_take_hit(f32 *, f32, f32);             /* extern */
M2C_UNK player_hit_react(f32 *);                       /* extern */
M2C_UNK player_play_sfx(f32 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 player_is_invulnerable(f32 *);                           /* extern */
M2C_UNK spline_eval_clamped(f32 *);                       /* extern */
M2C_UNK weapon_get_ammo_info(f32 *, s32, s32, s32, s32, f32); /* extern */
M2C_UNK rail_get_state(M2C_UNK);                     /* extern */
s32 func_80071924();                                /* extern */
M2C_UNK func_8007289C(M2C_UNK *, M2C_UNK, s32, s32, void *, s32); /* extern */
M2C_UNK func_80072C8C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, f32 *, s32, s32); /* extern */
M2C_UNK func_80074F64(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
void *func_800753C8(s32, u16, f32 *, f32, f32 *, s32); /* extern */
M2C_UNK func_8007598C(void *, s32, M2C_UNK, M2C_UNK); /* extern */
f32 sin_deg_table(f32);                             /* extern */
f32 cos_deg_table(f32);                             /* extern */
f32 rand_float();                                /* extern */
s32 rand_range(M2C_UNK);                         /* extern */
s32 rand_byte(f32);                             /* extern */
f32 rand_signed_float(f32);                             /* extern */
s32 str_format_number(s8 *, M2C_UNK *, s32 *, M2C_UNK); /* extern */
M2C_UNK mtxf_rotate_x(M2C_UNK *, f64);              /* extern */
M2C_UNK mtxf_look_dir(void *, f32 *);               /* extern */
M2C_UNK mtxf_rotate_y(void *, f64);                 /* extern */
M2C_UNK mtxf_mul(void *, M2C_UNK *, void *);   /* extern */
s16 *heap_reserve(s32);                            /* extern */
M2C_UNK heap_toggle_lock(M2C_UNK);                     /* extern */
f32 vec3_normalize(f32 *, void *, f32 *, void *);    /* extern */
f32 sqrtf(f32, f32, f32);                   /* extern */
s32 strlen(s8 *);                            /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32, s32, s32); /* extern */
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
f64 sqrt(f64, f32, f32 *);                 /* extern */
void projectile_load_assets(void *arg0, u16 arg1);           /* static */
void hud_draw_icon(void **arg0, s32 arg1, s32 arg2, u16 arg3, s32 arg4); /* static */
void hud_draw_sprite(void **arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, s32 arg5); /* static */
void hud_draw_ammo(void **arg1, u16 arg2, s16 arg3, s16); /* static */
void checkpoint_clear(s8 *arg0);                       /* static */
s32 font_draw_string(void **arg0, void *arg1);         /* static */
u8 font_draw_glyph(void **arg0, u8 arg1, s32 arg2, s32 arg3, f32 arg4); /* static */
void hud_draw_score(void **arg0, f32 arg1, f32 arg2, s32 arg3, s32 arg4, M2C_UNK *arg5, s32 arg6, s32); /* static */
void text_draw(void **arg0, f32 arg1, f32 arg2, s32 arg3, s32 arg4, M2C_UNK *arg5, s32 arg6, s32); /* static */
extern u16 D_800A6E42;
extern u16 D_800A6F02;
extern u16 D_800A6F04;
extern u8 D_800A8591;
extern u8 D_800A8592;
extern s32 D_800A8594;
extern M2C_UNK D_800A85A0;
extern M2C_UNK D_800A85A1;
extern M2C_UNK D_800A85A2;
extern M2C_UNK D_800A85B4;
extern u8 D_800A87A0;
extern M2C_UNK D_800AED24;
extern M2C_UNK D_800AED26;
extern u8 D_800AF141;
extern u8 D_800AF146;
extern f32 *D_800AF148;
extern void *D_800AF154;
extern u8 D_800AF158;
extern u8 D_800AF159;
extern u8 D_800AF160;
extern f32 D_800AF164;
extern M2C_UNK D_800C2090;
extern M2C_UNK D_800D3720;
extern u16 D_800D3C4C;
extern M2C_UNK D_800D40D8;
extern u16 D_800D6EA0;
extern u8 D_800D9C7C;
extern s32 D_800D9C80;
extern u8 D_800D9C8D;
extern M2C_UNK D_800D9C8E;
extern M2C_UNK D_800DFAEC;
extern s32 D_800DFB00;
extern s32 D_800DFB04;
extern u8 D_800E03E2;
extern M2C_UNK D_800E0400;
extern u8 D_800E0D60;
extern u8 D_800E0D70;
extern M2C_UNK D_800E7478;
extern s32 D_800E747C;
extern s16 D_800E7480;
extern s16 D_800E7482;
extern s16 D_800E7484;
extern f32 D_800E7488;
extern f32 D_800E748C;
extern f32 D_800E7490;
extern s16 D_800E7494;
extern M2C_UNK D_800E7498;
extern s16 D_800E74A0;
extern s16 D_800E74A2;
extern s16 D_800E74A4;
extern f32 D_800E74A8;
extern f32 D_800E74AC;
extern s16 D_800E74B4;
extern s32 D_800E74BC;
extern s16 D_800E74C0;
extern s16 D_800E74C2;
extern s16 D_800E74C4;
extern s32 D_800E74C8;
extern f32 D_800E74CC;
extern s16 D_800E74D4;
extern s32 D_800E74DC;
extern s16 D_800E74E0;
extern s16 D_800E74E2;
extern s16 D_800E74E4;
extern s32 D_800E74E8;
extern f32 D_800E74EC;
extern s16 D_800E74F4;
extern s32 D_800E74FC;
extern s16 D_800E7500;
extern s16 D_800E7502;
extern s16 D_800E7504;
extern f32 D_800E7508;
extern f32 D_800E750C;
extern f32 D_800E7510;
extern s16 D_800E7514;
extern s32 D_800E751C;
extern s16 D_800E7520;
extern s16 D_800E7522;
extern s16 D_800E7524;
extern f32 D_800E7528;
extern f32 D_800E752C;
extern f32 D_800E7530;
extern s16 D_800E7534;
extern s32 D_800E753C;
extern s16 D_800E7540;
extern s16 D_800E7542;
extern s16 D_800E7544;
extern f32 D_800E7548;
extern f32 D_800E754C;
extern s16 D_800E7554;
extern s16 D_800E7574;
extern s32 D_800E759C;
extern s16 D_800E75A0;
extern s16 D_800E75A2;
extern s16 D_800E75A4;
extern f32 D_800E75A8;
extern f32 D_800E75AC;
extern f32 D_800E75B0;
extern s16 D_800E75B4;
extern s32 D_800E75BC;
extern s16 D_800E75C0;
extern s16 D_800E75C2;
extern s16 D_800E75C4;
extern f32 D_800E75C8;
extern f32 D_800E75CC;
extern s16 D_800E75D4;
extern s32 D_800E75DC;
extern s16 D_800E75E0;
extern s16 D_800E75E2;
extern s16 D_800E75E4;
extern f32 D_800E75E8;
extern f32 D_800E75EC;
extern f32 D_800E75F0;
extern s16 D_800E75F4;
extern s32 D_800E75FC;
extern s16 D_800E7600;
extern s16 D_800E7602;
extern s16 D_800E7604;
extern f32 D_800E7608;
extern f32 D_800E760C;
extern f32 D_800E7610;
extern s16 D_800E7614;
extern s32 D_800E763C;
extern s16 D_800E7640;
extern s16 D_800E7642;
extern s16 D_800E7644;
extern f32 D_800E7648;
extern f32 D_800E764C;
extern f32 D_800E7650;
extern s16 D_800E7654;
extern s32 D_800E765C;
extern s16 D_800E7660;
extern s16 D_800E7662;
extern f32 D_800E7668;
extern f32 D_800E766C;
extern s16 D_800E7674;
extern s32 D_800E767C;
extern s16 D_800E7680;
extern s16 D_800E7682;
extern s16 D_800E7684;
extern f32 D_800E7688;
extern f32 D_800E768C;
extern s16 D_800E7694;
extern s32 D_800E769C;
extern s16 D_800E76A0;
extern s16 D_800E76A2;
extern s16 D_800E76A4;
extern f32 D_800E76A8;
extern f32 D_800E76AC;
extern f32 D_800E76B0;
extern s16 D_800E76B4;
extern s32 D_800E76BC;
extern s16 D_800E76C0;
extern s16 D_800E76C2;
extern s16 D_800E76C4;
extern f32 D_800E76C8;
extern f32 D_800E76CC;
extern s16 D_800E76D4;
extern s32 D_800E76DC;
extern f32 D_800E76EC;
extern s16 D_800E76F4;
extern s32 D_800E76FC;
extern s16 D_800E7700;
extern s16 D_800E7702;
extern s16 D_800E7704;
extern f32 D_800E7708;
extern f32 D_800E770C;
extern s16 D_800E7714;
extern s32 D_800E771C;
extern s16 D_800E7720;
extern s16 D_800E7722;
extern s16 D_800E7724;
extern f32 D_800E7728;
extern f32 D_800E772C;
extern s16 D_800E7734;
extern s32 D_800E773C;
extern s16 D_800E7740;
extern s16 D_800E7742;
extern s16 D_800E7744;
extern f32 D_800E7748;
extern f32 D_800E774C;
extern f32 D_800E7750;
extern s16 D_800E7754;
extern s32 D_800E775C;
extern s16 D_800E7760;
extern s16 D_800E7762;
extern s16 D_800E7764;
extern f32 D_800E7768;
extern f32 D_800E776C;
extern f32 D_800E7770;
extern s16 D_800E7774;
extern s32 D_800E777C;
extern s16 D_800E7780;
extern s16 D_800E7782;
extern s16 D_800E7784;
extern f32 D_800E7788;
extern f32 D_800E778C;
extern f32 D_800E7790;
extern s16 D_800E7794;
extern M2C_UNK D_800E8430;
extern s8 D_800E951C;
extern s32 D_800E9520;
extern s16 D_800E9526;
extern s16 D_800E96EC;
extern u8 D_800E96F0;
extern s16 D_800E970C;
extern u8 D_800E9710;
extern s16 D_800E971C;
extern u8 D_800E9720;
extern s16 D_800E972C;
extern u8 D_800E9730;
extern s16 D_800E973C;
extern u8 D_800E9740;
extern s16 D_800E976C;
extern u8 D_800E9770;
extern s16 D_800E978C;
extern u8 D_800E9790;
extern s16 D_800E979C;
extern u8 D_800E97A0;
extern M2C_UNK D_800E9BD0;
extern f32 D_800E9C00;
extern f32 D_800E9C08;
extern f32 D_800E9C18;
extern f32 D_800E9C38;
extern s32 D_800E9D3C;
extern s32 D_800E9FE0;

void projectile_spawn_spark(void **arg0, s16 arg1) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 temp_ft3;
    f32 temp_fv1;
    s32 temp_a2;
    s32 var_v0;

    sp28 = M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x70);
    sp2C = M2C_FIELD(D_800AF148, f32 *, 0x34) - M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x74);
    sp30 = M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x78);
    vec3_normalize(&sp28);
    sp18 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x70) + (rand_signed_float() * 0.9f);
    sp1C = M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x74) + ((M2C_FIELD(arg0, f32 *, 0x50) + M2C_FIELD(arg0, f32 *, 0x54)) * 0.5f) + (rand_signed_float() * 0.9f);
    temp_ft3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x78) + (rand_signed_float() * 0.9f);
    sp20 = temp_ft3;
    temp_fv1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x124) * 0.7f;
    sp18 += temp_fv1 * sp28;
    sp1C += temp_fv1 * sp2C;
    sp20 = temp_ft3 + (temp_fv1 * sp30);
    var_v0 = arg1 << 0x10;
    if (rand_byte(sp30) & 1) {
        func_800753C8(0x650471, 2U, &sp18, (rand_signed_float() * 0.4f) + 1.5f, NULL, 0);
        var_v0 = arg1 << 0x10;
    }
    temp_a2 = var_v0 >> 0x10;
    if (temp_a2 >= 0) {
        obj_hit_handler(arg0, (s16) ((s32) *(&D_800E7494 + (temp_a2 << 5)) * -1), temp_a2, 0);
    }
}

void projectile_update(f32 *arg0, f32 *arg1, void **arg2, s16 arg3) {
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp60;
    f32 sp64;
    f32 sp68;
    s16 sp70;
    M2C_UNK var_a1;
    f32 temp_a0;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_4;
    s32 var_s3;
    u8 temp_v0_3;
    u8 temp_v1_2;
    void *temp_v0;
    void *var_a0;
    void *var_s0_3;

    sp70 = arg3;
    sp30 = M2C_FIELD(arg1, f32 *, 0);
    sp34 = M2C_FIELD(arg1, f32 *, 4);
    sp38 = M2C_FIELD(arg1, f32 *, 8);
    vec3_normalize(&sp30);
    temp_a0 = sp38;
    sp40 = sp30;
    sp44 = sp34;
    sp48 = temp_a0;
    temp_fv1 = sp34 * 8.0f;
    sp30 *= 8.0f;
    sp34 = temp_fv1;
    sp38 *= 8.0f;
    sp30 += rand_signed_float(temp_a0) * 0.4f;
    sp34 = temp_fv1 + (rand_signed_float() * 0.4f);
    var_s3 = 0;
    sp38 += rand_signed_float() * 0.4f;
    sp20 = M2C_FIELD(arg0, f32 *, 0);
    sp24 = M2C_FIELD(arg0, f32 *, 4);
    sp28 = M2C_FIELD(arg0, f32 *, 8);
    var_s0 = 5;
    if (arg2 != NULL) {
        var_s0 = 0xA;
    }
    var_s0_2 = var_s0 + 1;
    if (var_s0_2 > 0) {
loop_4:
        var_s3 += 1;
        if (arg2 != NULL) {
            temp_v0 = *arg2;
            temp_fv0 = sp20 - M2C_FIELD(temp_v0, f32 *, 0x70);
            temp_fv1_2 = sp28 - M2C_FIELD(temp_v0, f32 *, 0x78);
            if (fabs((f64) ((temp_fv0 * temp_fv0) + (temp_fv1_2 * temp_fv1_2))) < 36.0) {
                projectile_spawn_spark(arg2, sp70);
                temp_v0_2 = D_800A8591 & 1;
                D_800A8591 += 1;
                var_fs0 = (f32) var_s3 * 8.0f;
                if (temp_v0_2 == 0) {
                    sp60 = M2C_FIELD(arg0, f32 *, 0);
                    sp64 = M2C_FIELD(arg0, f32 *, 4);
                    sp68 = M2C_FIELD(arg0, f32 *, 8);
                    var_s0_3 = func_800753C8(0x0820049C, 5U, &sp60, 1.0f, NULL, 0);
                    var_a0 = var_s0_3 + 4;
                    goto block_29;
                }
            } else {
                goto block_9;
            }
        } else {
block_9:
            var_s0_2 -= 1;
            if (collision_move_sphere(&sp20, 4.0f, (f32 *)1, &sp70, 1, (void *)2) & 0xFF) {
                var_s0_4 = 0;
                sp40 = -sp40;
                sp44 = -sp44;
                sp48 = -sp48;
                do {
                    sp50 = sp40;
                    sp54 = sp44;
                    sp58 = sp48;
                    var_s0_4 += 1;
                    sp50 += rand_signed_float(sp48) * 0.8f;
                    sp54 += rand_signed_float() + 0.5f;
                    sp58 += rand_signed_float() * 0.8f;
                    func_800753C8(0x092D0405, 0xAU, &sp20, 0.5f, &sp50, 0);
                } while (var_s0_4 < 6);
                temp_v0_3 = D_800A8592 + 1;
                temp_v1 = temp_v0_3 & 0xFF;
                D_800A8592 = temp_v0_3;
                switch (temp_v1) {                  /* irregular */
                case 0:
                    var_a1 = 0x67;
block_22:
                    func_80072C8C(&D_800D3720, var_a1, 0x7F, 0x64, &D_800E9BD0, &sp20, 0, 4);
                    break;
                case 1:
                    var_a1 = 0x68;
                    goto block_22;
                case 2:
                    func_80072C8C(&D_800D3720, 0x69, 0x7F, 0x64, &D_800E9BD0, &sp20, 0, 4);
                    D_800A8592 = 0;
                    break;
                }
                temp_v0_4 = D_800A8591 & 1;
                D_800A8591 += 1;
                var_fs0 = (f32) var_s3 * 8.0f;
                if (temp_v0_4 == 0) {
                    sp60 = M2C_FIELD(arg0, f32 *, 0);
                    sp64 = M2C_FIELD(arg0, f32 *, 4);
                    sp68 = M2C_FIELD(arg0, f32 *, 8);
                    var_s0_3 = func_800753C8(0x0820049C, 5U, &sp60, 1.0f, NULL, 0);
                    var_a0 = var_s0_3 + 4;
                    goto block_29;
                }
            } else {
                sp20 += sp30;
                sp24 += sp34;
                sp28 += sp38;
                if (var_s0_2 <= 0) {
                    goto block_27;
                }
                goto loop_4;
            }
        }
    } else {
block_27:
        temp_v1_2 = D_800A8591;
        D_800A8591 = temp_v1_2 + 1;
        sp28 -= sp38;
        sp20 -= sp30;
        sp24 -= sp34;
        var_fs0 = (f32) (var_s3 - 1) * 8.0f;
        if (!(temp_v1_2 & 1)) {
            sp60 = M2C_FIELD(arg0, f32 *, 0);
            sp64 = M2C_FIELD(arg0, f32 *, 4);
            sp68 = M2C_FIELD(arg0, f32 *, 8);
            var_s0_3 = func_800753C8(0x0828049C, 0x14U, &sp60, 1.0f, NULL, 0);
            var_a0 = var_s0_3 + 4;
            M2C_FIELD(var_s0_3, s16 *, 0x54) = 0xF;
block_29:
            mtxf_look_dir(var_a0, &sp30);
            temp_ft0 = 2.0f * var_fs0;
            M2C_FIELD(var_s0_3, f32 *, 0x24) = (f32) (M2C_FIELD(var_s0_3, f32 *, 0x24) * temp_ft0);
            M2C_FIELD(var_s0_3, f32 *, 0x28) = (f32) (M2C_FIELD(var_s0_3, f32 *, 0x28) * temp_ft0);
            M2C_FIELD(var_s0_3, f32 *, 0x2C) = (f32) (M2C_FIELD(var_s0_3, f32 *, 0x2C) * temp_ft0);
        }
    }
}

void projectile_fire(s16 arg0, u16 arg1, f32 *arg2, f32 *arg3, u16 arg4, f32 arg5, f32 arg6, f32 arg7, u16 arg8) {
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
    u16 sp5E;
    f32 temp_a0;
    f32 temp_a0_2;
    f32 temp_a0_3;
    f32 temp_a0_4;
    f32 temp_a0_5;
    f32 temp_a0_6;
    f32 temp_a0_7;
    f32 temp_a0_8;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft0_6;
    f32 temp_ft0_7;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft1_4;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 var_a3;
    f32 var_fs2;
    f64 temp_fa0;
    f64 temp_fa0_2;
    f64 var_ft1;
    f64 var_fv1;
    s32 temp_s0_2;
    s32 temp_v0_5;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_v1;
    u16 var_a1;
    u16 var_a1_2;
    u32 temp_v1;
    void *temp_a1;
    void *temp_a3;
    void *temp_s0;
    void *temp_s3;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *var_a0;
    void *var_s0;

    var_fs2 = 1.0f;
    temp_s3 = (arg4 << 5) + &D_800E7478;
    temp_v1 = M2C_FIELD(temp_s3, u32 *, 0);
    sp5E = arg1;
    switch (temp_v1) {                              /* switch 1 */
    case 0:                                         /* switch 1 */
        var_v1 = arg4 & 0xFFFF;
        if (arg0 == -2) {
            temp_fv1 = (M2C_FIELD(D_800AF148, f32 *, 0x30) - M2C_FIELD(arg2, f32 *, 0)) + (rand_signed_float() * 3.0f);
            sp28 = temp_fv1;
            sp2C = ((M2C_FIELD(D_800AF148, f32 *, 0x34) + 5.0f) - M2C_FIELD(arg2, f32 *, 4)) + (rand_signed_float() * 3.0f);
            temp_ft0 = (M2C_FIELD(D_800AF148, f32 *, 0x38) - M2C_FIELD(arg2, f32 *, 8)) + (rand_signed_float() * 3.0f);
            temp_fa0 = (f64) ((temp_fv1 * temp_fv1) + (sp2C * sp2C) + (temp_ft0 * temp_ft0));
            var_ft1 = sqrt(temp_fa0);
            sp30 = temp_ft0;
            if (var_ft1 != var_ft1) {
                var_ft1 = sqrt(temp_fa0);
            }
            temp_ft0_2 = (f32) var_ft1 / M2C_FIELD(temp_s3, f32 *, 0x14);
            sp28 += M2C_FIELD(D_800AF148, f32 *, 0x2D4) * temp_ft0_2;
            sp30 += M2C_FIELD(D_800AF148, f32 *, 0x2DC) * temp_ft0_2;
            vec3_normalize(&sp28);
            M2C_FIELD(arg3, f32 *, 0) = sp28;
            M2C_FIELD(arg3, f32 *, 4) = sp2C;
            M2C_FIELD(arg3, f32 *, 8) = sp30;
            var_v1 = arg4 & 0xFFFF;
        }
        if (var_v1 == 0x18) {
            var_fs2 = 3.0f;
        }
        if (var_v1 != 2) {
            if (var_v1 == 0) {
                var_fs2 = 1.0f;
                func_800753C8(0x07450071, 3U, arg2, 5.0f, NULL, 0);
            }
        } else {
            var_fs2 = 0.01f;
        }
        temp_a0 = M2C_FIELD(arg3, f32 *, 8);
        sp18 = M2C_FIELD(arg3, f32 *, 0);
        sp1C = M2C_FIELD(arg3, f32 *, 4);
        sp20 = temp_a0;
        sp18 *= M2C_FIELD(temp_s3, f32 *, 0x14);
        sp1C *= M2C_FIELD(temp_s3, f32 *, 0x14);
        temp_v1_2 = arg4 & 0xFFFF;
        sp20 *= M2C_FIELD(temp_s3, f32 *, 0x14);
        if (temp_v1_2 == 0xC) {
            var_fs2 = 2.0f;
        } else if (temp_v1_2 == 5) {
            var_fs2 = 0.5f;
        }
        if (M2C_FIELD(temp_s3, s32 *, 4) != -1) {
            if (M2C_FIELD(temp_s3, u16 *, 8) == 0) {
                var_a1 = 0;
            } else {
                var_a1 = (M2C_FIELD(temp_s3, u16 *, 8) + (rand_byte(temp_a0) & 0x1F)) & 0xFFFF;
            }
            temp_v0 = func_800753C8(M2C_FIELD(temp_s3, s32 *, 4), var_a1, arg2, var_fs2, &sp18, (s32) arg0);
            projectile_load_assets(temp_v0, arg8);
            M2C_FIELD(temp_v0, u16 *, 0x5A) = arg4;
            temp_v1_3 = arg4 & 0xFFFF;
            M2C_FIELD(temp_v0, u16 *, 0x5C) = sp5E;
            switch (temp_v1_3) {                    /* switch 2; irregular */
            case 12:                                /* switch 2 */
                var_s1 = 0;
loop_23:
                var_s1 += 1;
                sp18 = (M2C_FIELD(arg3, f32 *, 0) * 0.3f) + (rand_signed_float() * 0.4f);
                sp1C = (M2C_FIELD(arg3, f32 *, 4) * 0.3f) + (rand_signed_float() * 0.4f) + 0.4f;
                sp20 = (M2C_FIELD(arg3, f32 *, 8) * 0.3f) + (rand_signed_float() * 0.4f);
                func_800753C8(0x6D006C, (rand_byte() & 0xF) + 0x1E, arg2, 0.75f, &sp18, 0);
                if (var_s1 < 2) {
                    goto loop_23;
                }
                break;
            case 14:                                /* switch 2 */
                temp_a0_2 = M2C_FIELD(arg2, f32 *, 8);
                sp38 = M2C_FIELD(arg2, f32 *, 0);
                sp3C = M2C_FIELD(arg2, f32 *, 4);
                sp40 = temp_a0_2;
                sp38 += M2C_FIELD(arg3, f32 *, 0) * 2.5f;
                sp3C += M2C_FIELD(arg3, f32 *, 4) * 2.5f;
                sp40 += M2C_FIELD(arg3, f32 *, 8) * 2.5f;
                mtxf_look_dir(func_800753C8(0x0CE40418, 1U, &sp38, (rand_signed_float(temp_a0_2) * 0.6f) + 2.5f, NULL, 0) + 4, arg3);
                sp18 = M2C_FIELD(arg3, f32 *, 0);
                sp1C = M2C_FIELD(arg3, f32 *, 4);
                sp20 = M2C_FIELD(arg3, f32 *, 8);
                sp1C = 0.2f;
                sp18 *= 0.3f;
                sp20 *= 0.3f;
                temp_v0_2 = func_800753C8(0x08AD04B0, 0x14U, arg2, 3.0f, &sp18, 0);
                if (temp_v0_2 != NULL) {
                    M2C_FIELD(temp_v0_2, s16 *, 0x5C) = 1;
                    return;
                }
                break;
            }
        } else {
        default:                                    /* switch 1 */
            return;
        }
        break;
    case 1:                                         /* switch 1 */
        if (!(D_800A8594 & 3)) {
            temp_a0_3 = M2C_FIELD(arg2, f32 *, 8);
            sp28 = M2C_FIELD(arg2, f32 *, 0);
            sp2C = M2C_FIELD(arg2, f32 *, 4);
            sp30 = temp_a0_3;
            sp28 -= M2C_FIELD(arg3, f32 *, 0) * 1.5f;
            sp2C -= M2C_FIELD(arg3, f32 *, 4) * 1.5f;
            sp30 -= M2C_FIELD(arg3, f32 *, 8) * 1.5f;
            sp18 = rand_signed_float(temp_a0_3) * 0.3f;
            sp20 = rand_signed_float() * 0.3f;
            sp1C = (rand_signed_float() * 0.3f) + 0.7f;
            func_800753C8(0x04050805, 0x1EU, &sp28, 0.5f, &sp18, -1);
        }
        D_800A8594 += 1;
        temp_a0_4 = M2C_FIELD(arg2, f32 *, 8);
        sp38 = M2C_FIELD(arg2, f32 *, 0);
        sp3C = M2C_FIELD(arg2, f32 *, 4);
        sp40 = temp_a0_4;
        sp38 += M2C_FIELD(arg3, f32 *, 0) * 2.5f;
        sp3C += M2C_FIELD(arg3, f32 *, 4) * 2.5f;
        sp40 += M2C_FIELD(arg3, f32 *, 8) * 2.5f;
        mtxf_look_dir(func_800753C8(0x0CE40418, 1U, &sp38, (rand_signed_float(temp_a0_4) * 0.6f) + 2.5f, NULL, 0) + 4, arg3);
        sp18 = M2C_FIELD(arg3, f32 *, 0);
        sp1C = M2C_FIELD(arg3, f32 *, 4);
        sp20 = M2C_FIELD(arg3, f32 *, 8);
        sp18 *= M2C_FIELD(temp_s3, f32 *, 0x14);
        sp1C *= M2C_FIELD(temp_s3, f32 *, 0x14);
        sp20 *= M2C_FIELD(temp_s3, f32 *, 0x14);
        if ((s16) sp5E == -2) {
            if (arg0 != -1) {
                if (!(arg0 & 0x1000)) {
                    projectile_update(arg2, &sp18, M2C_FIELD(D_800AF154, s32 *, 0x108) + (arg0 * 0xC0), (s16) arg4);
                    return;
                }
                goto block_35;
            }
block_35:
            projectile_update(arg2, &sp18, NULL, 0);
            return;
        }
        var_s0 = func_800753C8(0x200094, M2C_FIELD(temp_s3, u16 *, 8), arg2, 1.0f, &sp18, (s32) arg0);
        var_a0 = var_s0;
        if (var_s0 != NULL) {
block_77:
            projectile_load_assets(var_a0, arg8);
block_78:
            M2C_FIELD(var_s0, u16 *, 0x5A) = arg4;
            M2C_FIELD(var_s0, u16 *, 0x5C) = sp5E;
        }
        break;
    case 2:                                         /* switch 1 */
        temp_a0_5 = M2C_FIELD(arg3, f32 *, 8);
        sp18 = M2C_FIELD(arg3, f32 *, 0);
        sp1C = M2C_FIELD(arg3, f32 *, 4);
        sp20 = temp_a0_5;
        temp_fv0 = sp18 * M2C_FIELD(temp_s3, f32 *, 0x14);
        sp18 = temp_fv0;
        temp_fv0_2 = sp1C * M2C_FIELD(temp_s3, f32 *, 0x14);
        sp1C = temp_fv0_2;
        temp_fv0_3 = sp20 * M2C_FIELD(temp_s3, f32 *, 0x14);
        sp20 = temp_fv0_3;
        sp20 = temp_fv0_3 + ((f32) ((rand_byte(temp_a0_5) & 0xF) - 7) * 0.02f);
        sp1C = temp_fv0_2 + ((f32) ((rand_byte() & 0xF) - 7) * 0.02f);
        sp18 = temp_fv0 + ((f32) ((rand_byte() & 0xF) - 7) * 0.02f);
        if (M2C_FIELD(temp_s3, s32 *, 4) != -1) {
            M2C_FIELD(arg2, f32 *, 4) = (f32) (M2C_FIELD(arg2, f32 *, 4) - 0.4f);
            temp_v0_3 = func_800753C8(M2C_FIELD(temp_s3, s32 *, 4), M2C_FIELD(temp_s3, u16 *, 8), arg2, 1.0f, &sp18, (s32) arg0);
            projectile_load_assets(temp_v0_3, arg8);
            M2C_FIELD(temp_v0_3, u16 *, 0x5A) = arg4;
            M2C_FIELD(temp_v0_3, u16 *, 0x5C) = sp5E;
        }
        temp_a3 = D_800AF154;
        var_s0_2 = 0;
        if (M2C_FIELD(temp_a3, s32 *, 0x15C) > 0) {
            var_s1_2 = 0 * 4;
            do {
                temp_a1 = var_s1_2 + temp_a3;
                temp_ft1 = M2C_FIELD(*((M2C_FIELD(temp_a1, s32 *, 0x10C) * 0xC0) + M2C_FIELD(temp_a3, s32 *, 0x108)), f32 *, 0x70) - M2C_FIELD(D_800AF148, f32 *, 0x30);
                sp38 = temp_ft1;
                temp_ft0_3 = M2C_FIELD(*((M2C_FIELD(temp_a1, s32 *, 0x10C) * 0xC0) + M2C_FIELD(temp_a3, s32 *, 0x108)), f32 *, 0x74) - M2C_FIELD(D_800AF148, f32 *, 0x34);
                sp3C = temp_ft0_3;
                temp_fv1_2 = M2C_FIELD(*((M2C_FIELD(temp_a1, s32 *, 0x10C) * 0xC0) + M2C_FIELD(temp_a3, s32 *, 0x108)), f32 *, 0x78) - M2C_FIELD(D_800AF148, f32 *, 0x38);
                sp40 = temp_fv1_2;
                if (((temp_ft1 * temp_ft1) + (temp_ft0_3 * temp_ft0_3) + (temp_fv1_2 * temp_fv1_2)) < 324.0f) {
                    vec3_normalize(&sp38, temp_a1, D_800AF148, temp_a3);
                    if (((sp38 * M2C_FIELD(D_800AF148, f32 *, 0)) + (sp40 * M2C_FIELD(D_800AF148, f32 *, 8))) > 0.9f) {
                        char_anim_play(5, *((M2C_FIELD((var_s1_2 + D_800AF154), s32 *, 0x10C) * 0xC0) + M2C_FIELD(D_800AF154, s32 *, 0x108)));
                        obj_hit_handler(M2C_FIELD(D_800AF154, s32 *, 0x108) + (M2C_FIELD((var_s1_2 + D_800AF154), s32 *, 0x10C) * 0xC0), -0xA, (s32) (s16) arg4, 0);
                    }
                }
                var_s0_2 += 1;
                var_s1_2 = var_s0_2 * 4;
            } while (var_s0_2 < M2C_FIELD(D_800AF154, s32 *, 0x15C));
            return;
        }
        break;
    case 8:                                         /* switch 1 */
        sp18 = M2C_FIELD(arg3, f32 *, 0);
        sp1C = M2C_FIELD(arg3, f32 *, 4);
        sp20 = M2C_FIELD(arg3, f32 *, 8);
        temp_ft0_4 = sp18 * M2C_FIELD(temp_s3, f32 *, 0x14);
        sp18 = temp_ft0_4;
        temp_fv1_3 = sp1C * M2C_FIELD(temp_s3, f32 *, 0x14);
        sp1C = temp_fv1_3;
        temp_ft1_2 = sp20 * M2C_FIELD(temp_s3, f32 *, 0x14);
        sp20 = temp_ft1_2;
        sp18 = temp_ft0_4 + arg5;
        temp_fv1_4 = temp_fv1_3 + arg6;
        sp1C = temp_fv1_4;
        sp1C = temp_fv1_4 + 1.8f;
        sp20 = temp_ft1_2 + arg7;
        if (M2C_FIELD(temp_s3, s32 *, 4) != -1) {
            temp_v0_4 = func_800753C8(M2C_FIELD(temp_s3, s32 *, 4), M2C_FIELD(temp_s3, u16 *, 8), arg2, 1.5f, &sp18, (s32) arg0);
            projectile_load_assets(temp_v0_4, arg8);
            M2C_FIELD(temp_v0_4, u16 *, 0x5A) = arg4;
            return;
        }
        break;
    case 3:                                         /* switch 1 */
        temp_a0_6 = M2C_FIELD(arg3, f32 *, 8);
        sp18 = M2C_FIELD(arg3, f32 *, 0);
        sp1C = M2C_FIELD(arg3, f32 *, 4);
        sp20 = temp_a0_6;
        sp18 *= M2C_FIELD(temp_s3, f32 *, 0x14);
        sp1C *= M2C_FIELD(temp_s3, f32 *, 0x14);
        sp20 *= M2C_FIELD(temp_s3, f32 *, 0x14);
        if (arg0 == -2) {
            temp_fv0_4 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(D_800AF148, f32 *, 0x30);
            temp_fv1_5 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(D_800AF148, f32 *, 0x38);
            temp_fa0_2 = (f64) ((temp_fv0_4 * temp_fv0_4) + (temp_fv1_5 * temp_fv1_5));
            var_fv1 = sqrt(temp_fa0_2);
            if (var_fv1 != var_fv1) {
                var_fv1 = sqrt(temp_fa0_2, temp_a0_6);
            }
            temp_fv1_6 = (f32) var_fv1 / 22.0f;
            sp18 *= temp_fv1_6;
            sp20 *= temp_fv1_6;
        }
        sp18 += arg5;
        temp_ft0_5 = sp1C + arg6;
        sp1C = temp_ft0_5;
        sp1C = temp_ft0_5 + 1.8f;
        sp20 += arg7;
        if (M2C_FIELD(temp_s3, s32 *, 4) != -1) {
            var_a1_2 = M2C_FIELD(temp_s3, u16 *, 8);
            var_a3 = 1.5f;
block_76:
            var_s0 = func_800753C8(M2C_FIELD(temp_s3, s32 *, 4), var_a1_2, arg2, var_a3);
            var_a0 = var_s0;
            goto block_77;
        }
        break;
    case 4:                                         /* switch 1 */
        sp18 = M2C_FIELD(arg3, f32 *, 0);
        sp1C = M2C_FIELD(arg3, f32 *, 4);
        sp20 = M2C_FIELD(arg3, f32 *, 8);
        temp_ft0_6 = sp18 * M2C_FIELD(temp_s3, f32 *, 0x14);
        sp18 = temp_ft0_6;
        temp_fv1_7 = sp1C * M2C_FIELD(temp_s3, f32 *, 0x14);
        sp1C = temp_fv1_7;
        temp_ft1_3 = sp20 * M2C_FIELD(temp_s3, f32 *, 0x14);
        sp20 = temp_ft1_3;
        sp18 = temp_ft0_6 + arg5;
        temp_fv1_8 = temp_fv1_7 + arg6;
        sp1C = temp_fv1_8;
        sp1C = temp_fv1_8 + 1.8f;
        sp20 = temp_ft1_3 + arg7;
        var_s1_3 = 0;
        if (M2C_FIELD(temp_s3, s32 *, 4) != -1) {
            do {
                var_s1_3 += 1;
                temp_s0 = func_800753C8(M2C_FIELD(temp_s3, s32 *, 4), M2C_FIELD(temp_s3, u16 *, 8), arg2, (rand_signed_float() * 0.4f) + 1.0f, &sp18, (s32) arg0);
                sp1C += rand_signed_float() * 0.1f;
                projectile_load_assets(temp_s0, arg8 & 0xFFFF);
                M2C_FIELD(temp_s0, u16 *, 0x5A) = arg4;
                M2C_FIELD(temp_s0, u16 *, 0x5C) = sp5E;
            } while (var_s1_3 < 5);
            return;
        }
        break;
    case 6:                                         /* switch 1 */
        var_s1_4 = 0;
        if ((arg4 & 0xFFFF) == 0xF) {
            var_fs2 = 2.5f;
loop_61:
            var_s1_4 += 1;
            sp18 = (M2C_FIELD(arg3, f32 *, 0) * 0.3f) + (rand_signed_float() * 0.4f);
            sp1C = (M2C_FIELD(arg3, f32 *, 4) * 0.3f) + (rand_signed_float() * 0.4f) + 0.4f;
            sp20 = (M2C_FIELD(arg3, f32 *, 8) * 0.3f) + (rand_signed_float() * 0.4f);
            temp_s0_2 = (((rand_byte() & 3) + 0x46) << 0x15) | 0x500C1;
            func_800753C8(temp_s0_2, (rand_byte() & 0xF) + 0x1E, arg2, 1.5f, &sp18, 0);
            if (var_s1_4 < 0xA) {
                goto loop_61;
            }
        } else {
            temp_a0_7 = M2C_FIELD(arg2, f32 *, 8);
            sp48 = M2C_FIELD(arg2, f32 *, 0);
            sp4C = M2C_FIELD(arg2, f32 *, 4);
            sp50 = temp_a0_7;
            sp48 += M2C_FIELD(arg3, f32 *, 0) * 2.5f;
            sp4C += M2C_FIELD(arg3, f32 *, 4) * 2.5f;
            sp50 += M2C_FIELD(arg3, f32 *, 8) * 2.5f;
            mtxf_look_dir(func_800753C8(0x0CE40418, 1U, &sp48, (rand_signed_float(temp_a0_7) * 0.6f) + 2.5f, NULL, 0) + 4, arg3);
        }
        sp18 = M2C_FIELD(arg3, f32 *, 0);
        sp1C = M2C_FIELD(arg3, f32 *, 4);
        sp20 = M2C_FIELD(arg3, f32 *, 8);
        sp18 *= M2C_FIELD(temp_s3, f32 *, 0x14);
        sp1C *= M2C_FIELD(temp_s3, f32 *, 0x14);
        sp20 *= M2C_FIELD(temp_s3, f32 *, 0x14);
        if (M2C_FIELD(temp_s3, s32 *, 4) != -1) {
            var_s0 = func_800753C8(M2C_FIELD(temp_s3, s32 *, 4), M2C_FIELD(temp_s3, u16 *, 8), arg2, var_fs2, &sp18, (s32) arg0);
            goto block_78;
        }
        break;
    case 7:                                         /* switch 1 */
        temp_a0_8 = M2C_FIELD(arg3, f32 *, 8);
        sp18 = M2C_FIELD(arg3, f32 *, 0);
        sp1C = M2C_FIELD(arg3, f32 *, 4);
        sp20 = temp_a0_8;
        temp_v0_5 = arg4 & 0xFFFF;
        if (temp_v0_5 == 0xA) {
            var_fs2 = 2.0f;
        }
        temp_ft2 = sp18 * M2C_FIELD(temp_s3, f32 *, 0x14);
        sp18 = temp_ft2;
        temp_ft0_7 = sp1C * M2C_FIELD(temp_s3, f32 *, 0x14);
        sp1C = temp_ft0_7;
        temp_ft1_4 = sp20 * M2C_FIELD(temp_s3, f32 *, 0x14);
        sp20 = temp_ft1_4;
        if (temp_v0_5 == 0xA) {
            sp18 = temp_ft2 * 0.5f;
            sp1C = temp_ft0_7 * 0.5f;
            sp20 = temp_ft1_4 * 0.5f;
        }
        if (M2C_FIELD(temp_s3, s32 *, 4) != -1) {
            if (M2C_FIELD(temp_s3, u16 *, 8) == 0) {
                var_a1_2 = 0;
            } else {
                var_a1_2 = (M2C_FIELD(temp_s3, u16 *, 8) + (rand_byte(temp_a0_8) & 0x1F)) & 0xFFFF;
            }
            var_a3 = var_fs2;
            goto block_76;
        }
        break;
    }
}

void projectile_load_assets(void *arg0, u16 arg1) {
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 var_v0;
    s32 var_v1;
    u16 temp_a0;
    void *temp_v0;

    temp_s2 = arg1 & 0xFFFF;
    if ((temp_s2 != 0xFF) & (temp_s2 != 0xFFFF)) {
        temp_s0 = M2C_FIELD(arg0, s32 *, 0);
        if (arg1 & 0x80) {
            var_v1 = 0x7FFFC & temp_s0;
            var_v0 = (arg1 & 0x7F) << 0x15;
            goto block_8;
        }
        if (!(temp_s0 & 3)) {
            temp_s1 = temp_s2 * 4;
            temp_a0 = *(&D_800AED26 + temp_s1);
            if (temp_a0 != 0) {
                asset_load_temp(temp_a0);
            }
            temp_v0 = asset_load_persistent(*(&D_800AED24 + temp_s1), 0);
            temp_a1 = (s32) (M2C_FIELD(temp_v0, u8 *, 8) * 2) / (s32) (M2C_FIELD(temp_v0, u8 *, 9) * 2);
            M2C_FIELD(arg0, s16 *, 0x60) = 0;
            M2C_FIELD(arg0, s32 *, 0) = (s32) ((temp_s0 & 0x3FC) | ((temp_s0 & 0xFC00) | 1) | ((temp_s0 & 0x40000) | 0x10000) | (temp_s2 << 0x15));
            M2C_FIELD(arg0, s16 *, 0x62) = (s16) temp_a1;
            return;
        }
        var_v1 = (temp_s0 & 0x3FC) | ((temp_s0 & 0xFC00) | 1) | (temp_s0 & 0x30000) | (temp_s0 & 0x40000);
        var_v0 = temp_s2 << 0x15;
block_8:
        M2C_FIELD(arg0, s32 *, 0) = (s32) (var_v1 | var_v0);
    }
}

void weapon_update(void *arg0, f32 *arg1, void *arg2) {
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 sp48;
    f32 sp54;
    f32 sp58;
    f32 sp5C;
    M2C_UNK var_a0;
    M2C_UNK var_a1;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fv0;
    f64 var_ft0;
    s16 temp_a0;
    s32 temp_v0_2;
    s32 temp_v1_3;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_a3;
    s32 var_a3_2;
    u32 temp_v1_2;
    void *temp_a0_2;
    void *temp_v0;
    void *temp_v1;

    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x18) {
        sp28 = M2C_FIELD(arg0, f32 *, 0x4B4);
        sp2C = M2C_FIELD(arg0, f32 *, 0x4B8);
        sp30 = M2C_FIELD(arg0, f32 *, 0x4BC);
        goto block_9;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x27C) != 0xC) && (temp_a0 = M2C_FIELD(arg0, s16 *, 0x284), (temp_a0 != -1))) {
        if ((temp_a0 > 0) && (temp_a0 & 0x1000)) {
            temp_a0_2 = M2C_FIELD(D_800AF154, s32 *, 0xC) + ((temp_a0 & 0xFFF) * 0xD0);
            sp28 = ((f32) (M2C_FIELD(temp_a0_2, s16 *, 0xB0) + M2C_FIELD(temp_a0_2, s16 *, 0xB6)) * 0.5f) - M2C_FIELD(arg1, f32 *, 0);
            sp2C = ((f32) (M2C_FIELD(temp_a0_2, s16 *, 0xB2) + M2C_FIELD(temp_a0_2, s16 *, 0xB8)) * 0.5f) - M2C_FIELD(arg1, f32 *, 4);
            var_fv0 = (f32) (M2C_FIELD(temp_a0_2, s16 *, 0xB4) + M2C_FIELD(temp_a0_2, s16 *, 0xBA)) * 0.5f;
        } else {
            temp_v1 = M2C_FIELD(D_800AF154, s32 *, 0x108) + (temp_a0 * 0xC0);
            temp_v0 = M2C_FIELD(temp_v1, void **, 0);
            sp28 = M2C_FIELD(temp_v0, f32 *, 0x70) - M2C_FIELD(arg1, f32 *, 0);
            sp2C = (M2C_FIELD(temp_v0, f32 *, 0x74) + ((M2C_FIELD(temp_v1, f32 *, 0x54) + M2C_FIELD(temp_v1, f32 *, 0x50)) * 0.5f)) - M2C_FIELD(arg1, f32 *, 4);
            var_fv0 = M2C_FIELD(temp_v0, f32 *, 0x78);
        }
        sp30 = var_fv0 - M2C_FIELD(arg1, f32 *, 8);
block_9:
        vec3_normalize(&sp28);
    } else {
        sp28 = M2C_FIELD(arg0, f32 *, 0);
        sp2C = M2C_FIELD(arg0, f32 *, 4);
        sp30 = M2C_FIELD(arg0, f32 *, 8);
    }
    temp_v1_2 = M2C_FIELD(arg0, u32 *, 0x330);
    switch (temp_v1_2) {                            /* switch 1 */
    case 3:                                         /* switch 1 */
        var_a1 = 0x19D;
block_22:
        var_a3 = 0x64;
block_23:
        func_8007289C(&D_800D3720, var_a1, 0x7F, var_a3, arg0, 1);
        break;
    case 5:                                         /* switch 1 */
        var_a1 = 0x17C;
        goto block_22;
    case 11:                                        /* switch 1 */
        var_a1 = 0x155;
        goto block_22;
    case 2:                                         /* switch 1 */
        var_a1 = 0xE0;
        goto block_22;
    case 10:                                        /* switch 1 */
        var_a1 = 0x22B;
        var_a3 = 0x96;
        goto block_23;
    case 7:                                         /* switch 1 */
        var_a1 = 0x136;
        goto block_22;
    case 9:                                         /* switch 1 */
        var_a1 = 0x265;
        var_a3 = rand_range(0x14) + 0x5A;
        goto block_23;
    case 12:                                        /* switch 1 */
        var_a1 = 0x105;
        goto block_22;
    case 6:                                         /* switch 1 */
        var_a1 = 0xB2;
        goto block_22;
    }
    sp38 = M2C_FIELD(arg1, f32 *, 0) + (sp28 * 10.0f);
    sp3C = M2C_FIELD(arg1, f32 *, 4) + (sp2C * 10.0f);
    sp40 = M2C_FIELD(arg1, f32 *, 8) + (sp30 * 10.0f);
    temp_v1_3 = M2C_FIELD(arg0, s32 *, 0x27C);
    switch (temp_v1_3) {                            /* switch 2; irregular */
    case 5:                                         /* switch 2 */
        var_a0 = 2;
block_45:
        rail_get_state(var_a0);
        break;
    case 0:                                         /* switch 2 */
        weapon_get_ammo_info(&sp38, 0x64, 0x64, 0, 0, 20.0f);
        var_a0 = 0;
        goto block_45;
    case 3:                                         /* switch 2 */
        sp58 = 1.0f;
        sp5C = 1.0f;
        temp_v0_2 = rand_range(0x28);
        var_ft0 = (f64) temp_v0_2;
        if (temp_v0_2 < 0) {
            var_ft0 += 4294967296.0;
        }
        sp54 = (f32) var_ft0 + 35.0f;
        spline_eval_clamped(&sp48);
        temp_fv1 = sp48 * 255.0f;
        if (!(temp_fv1 >= 2.1474836e9f)) {
            var_a1_2 = (s32) temp_fv1;
        } else {
            var_a1_2 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
        }
        temp_fv1_2 = sp4C * 255.0f;
        if (!(temp_fv1_2 >= 2.1474836e9f)) {
            var_a2 = (s32) temp_fv1_2;
        } else {
            var_a2 = (s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000;
        }
        temp_fv1_3 = sp50 * 255.0f;
        if (!(temp_fv1_3 >= 2.1474836e9f)) {
            var_a3_2 = (s32) temp_fv1_3;
        } else {
            var_a3_2 = (s32) (temp_fv1_3 - 2.1474836e9f) | 0x80000000;
        }
        weapon_get_ammo_info(&sp38, var_a1_2 & 0xFF, var_a2 & 0xFF, var_a3_2 & 0xFF, 0, 20.0f);
        var_a0 = 1;
        goto block_45;
    }
    projectile_fire(M2C_FIELD(arg0, s16 *, 0x284), -2U, arg1, &sp28, (u16) (s32) M2C_FIELD(arg2, u16 *, 6), M2C_FIELD(arg0, f32 *, 0x2D4), M2C_FIELD(arg0, f32 *, 0x2D8), M2C_FIELD(arg0, f32 *, 0x2DC), 0xFFFFU);
    M2C_FIELD(D_800AF148, f32 *, 0x354) = (f32) M2C_FIELD(D_800AF154, f32 *, 0x23C);
}

void projectile_table_init(void) {
    s32 sp4;
    s32 spC;
    s32 sp14;
    s32 *temp_v1;
    s32 *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;

    M2C_FIELD(&D_800E7478, s32 *, 0) = 0;
    sp14 = 0x0B41040C;
    sp4 = 0x200094;
    D_800E747C = 0xC;
    spC = 0x09E000EC;
    D_800E7480 = 0x3C;
    D_800E7494 = 0x190;
    D_800E7482 = 0x14;
    D_800E7484 = 0;
    D_800E7488 = 10.0f;
    D_800E748C = 0.1f;
    D_800E7490 = 0.7f;
    M2C_FIELD(&D_800E7478, s32 *, 0x300) = 0;
    temp_v1 = (&D_800E7478 + 0x300) - 0x20;
    D_800E777C = 0x0BC00100;
    D_800E7780 = 0x5A;
    D_800E7788 = 10.0f;
    D_800E778C = 5.5f;
    D_800E7790 = 0.3f;
    D_800E7794 = 0xA;
    D_800E7782 = 0x14;
    D_800E7784 = 0;
    *temp_v1 = 0;
    temp_v1_2 = temp_v1 - 0x160;
    D_800E775C = 0x100;
    D_800E7760 = 0x5A;
    D_800E7768 = 10.0f;
    D_800E776C = 5.5f;
    D_800E7770 = 0.3f;
    D_800E7774 = 0xA;
    D_800E7762 = 0x14;
    D_800E7764 = 0;
    *temp_v1_2 = 0;
    temp_v1_3 = temp_v1_2 - 0x160;
    D_800E75FC = 0x0A01040D;
    D_800E7600 = 0x3C;
    D_800E7608 = 10.0f;
    D_800E760C = 0.1f;
    D_800E7610 = 0.7f;
    D_800E7614 = 0x190;
    D_800E7602 = 0x14;
    D_800E7604 = 0;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 1;
    temp_v1_4 = temp_v1_3 + 0x120;
    D_800E74A0 = 0x50;
    D_800E74A8 = 100.0f;
    D_800E74AC = 3.5f;
    D_800E74B4 = 0xF;
    D_800E74A2 = 2;
    D_800E74A4 = 0;
    M2C_FIELD(temp_v1_3, s32 *, 0x120) = 7;
    temp_v1_5 = temp_v1_4 + 0x20;
    D_800E75BC = 0x0BE000EC;
    D_800E75C8 = 100.0f;
    D_800E75C0 = 0x64;
    D_800E75CC = 3.5f;
    D_800E75D4 = 0x14;
    D_800E75C2 = 6;
    D_800E75C4 = 0;
    M2C_FIELD(temp_v1_4, s32 *, 0x20) = 0;
    temp_v1_6 = temp_v1_5 + 0x40;
    D_800E75DC = 0x0BC1040D;
    D_800E75E0 = 0x3C;
    D_800E75E8 = 10.0f;
    D_800E75EC = 0.1f;
    D_800E75F0 = 0.7f;
    D_800E75F4 = 0x190;
    D_800E75E2 = 0x14;
    D_800E75E4 = 0;
    M2C_FIELD(temp_v1_5, s32 *, 0x40) = (s32) M2C_FIELD(&D_800E7498, s32 *, 0);
    M2C_FIELD(temp_v1_6, s32 *, 4) = (s32) M2C_FIELD(&D_800E7498, s32 *, 4);
    M2C_FIELD(temp_v1_6, s32 *, 8) = (s32) M2C_FIELD(&D_800E7498, s32 *, 8);
    M2C_FIELD(temp_v1_6, s32 *, 0xC) = (s32) M2C_FIELD(&D_800E7498, s32 *, 0xC);
    M2C_FIELD(temp_v1_6, s32 *, 0x10) = (s32) M2C_FIELD(&D_800E7498, s32 *, 0x10);
    M2C_FIELD(temp_v1_6, s32 *, 0x14) = (s32) M2C_FIELD(&D_800E7498, s32 *, 0x14);
    M2C_FIELD(temp_v1_6, s32 *, 0x18) = (s32) M2C_FIELD(&D_800E7498, s32 *, 0x18);
    M2C_FIELD(temp_v1_6, s32 *, 0x1C) = (s32) M2C_FIELD(&D_800E7498, s32 *, 0x1C);
    M2C_FIELD(temp_v1_6, s32 *, 0x20) = 0;
    D_800E7640 = 0x5A;
    D_800E7648 = 10.0f;
    D_800E764C = 5.0f;
    D_800E763C = 0x0B41040C;
    D_800E7650 = 0.7f;
    D_800E7654 = 0x190;
    D_800E7642 = 0x14;
    D_800E7644 = 0;
    M2C_FIELD(temp_v1_6, s32 *, 0xC0) = (s32) M2C_FIELD(temp_v1_6, s32 *, 0x20);
    M2C_FIELD(temp_v1_6, s32 *, 0xC4) = (s32) M2C_FIELD(temp_v1_6, s32 *, 0x24);
    M2C_FIELD(temp_v1_6, s32 *, 0xC8) = (s32) M2C_FIELD(temp_v1_6, s32 *, 0x28);
    M2C_FIELD(temp_v1_6, s32 *, 0xCC) = (s32) M2C_FIELD(temp_v1_6, s32 *, 0x2C);
    M2C_FIELD(temp_v1_6, s32 *, 0xD0) = (s32) M2C_FIELD(temp_v1_6, s32 *, 0x30);
    M2C_FIELD(temp_v1_6, s32 *, 0xD4) = (s32) M2C_FIELD(temp_v1_6, s32 *, 0x34);
    M2C_FIELD(temp_v1_6, s32 *, 0xD8) = (s32) M2C_FIELD(temp_v1_6, s32 *, 0x38);
    M2C_FIELD(temp_v1_6, s32 *, 0xDC) = (s32) M2C_FIELD(temp_v1_6, s32 *, 0x3C);
    M2C_FIELD(temp_v1_6, s32 *, 0xC0) = 7;
    D_800E76DC = 0x0D010495;
    D_800E76F4 = 0xA;
    D_800E76EC = 7.0f;
    M2C_FIELD(temp_v1_6, s32 *, 0x60) = 6;
    D_800E767C = 0x0B410494;
    D_800E7688 = 100.0f;
    D_800E7680 = 0x4B;
    D_800E768C = 5.0f;
    D_800E7694 = 0xF;
    D_800E7682 = 0x14;
    D_800E7684 = 0;
    M2C_FIELD(temp_v1_6, s32 *, 0x40) = 6;
    D_800E765C = 0x084000BC;
    D_800E7668 = 100.0f;
    D_800E7660 = 0x32;
    D_800E766C = 3.5f;
    D_800E7674 = 0xF;
    D_800E7662 = 5;
    M2C_FIELD(temp_v1_6, s32 *, -0x160) = 0;
    D_800E74C0 = 0x1E;
    D_800E74C2 = 1;
    D_800E74BC = 0x2D0015;
    D_800E74C8 = 0;
    D_800E74CC = 0.1f;
    D_800E74D4 = 0;
    D_800E74C4 = 0;
    M2C_FIELD(temp_v1_6, s32 *, -0x140) = 2;
    D_800E74DC = 0xE40055;
    D_800E74E0 = 0x10;
    D_800E74E8 = 0;
    D_800E74EC = 1.0f;
    D_800E74F4 = 0;
    D_800E74E2 = 0;
    D_800E74E4 = 0;
    M2C_FIELD(temp_v1_6, s32 *, -0x120) = 0;
    D_800E74FC = 0x01010C90;
    D_800E7500 = 0;
    D_800E7508 = 10.0f;
    D_800E750C = 6.0f;
    D_800E7510 = 0.1f;
    D_800E7514 = 0x258;
    D_800E7502 = 0xA;
    D_800E7504 = 0;
    M2C_FIELD(temp_v1_6, s32 *, 0x120) = 8;
    D_800E773C = 0x0AA104F8;
    D_800E7740 = 0x3C;
    D_800E7748 = 10.0f;
    D_800E774C = 6.0f;
    D_800E7750 = 0.5f;
    D_800E7754 = 0x258;
    D_800E7742 = 0xA;
    D_800E7744 = 0;
    M2C_FIELD(temp_v1_6, s32 *, -0x100) = 0;
    D_800E751C = 0x06E000A0;
    D_800E7520 = 0xA0;
    D_800E7528 = 10.0f;
    D_800E752C = 0.1f;
    D_800E7530 = 0.7f;
    D_800E7534 = 0xA;
    D_800E7522 = 5;
    D_800E7524 = 0;
    M2C_FIELD(temp_v1_6, s32 *, -0xE0) = 0;
    D_800E753C = 0x0D400884;
    D_800E7540 = 0x64;
    D_800E7548 = 25.0f;
    D_800E754C = 5.5f;
    D_800E7554 = 0xA;
    D_800E7542 = 0xA;
    D_800E7544 = 0;
    M2C_FIELD(temp_v1_6, s32 *, 0x100) = 7;
    D_800E771C = 0x0A4000F0;
    D_800E7728 = 100.0f;
    D_800E7720 = 0x4B;
    D_800E772C = 3.5f;
    D_800E7734 = 5;
    D_800E7722 = 0x14;
    D_800E7724 = 0;
    M2C_FIELD(temp_v1_6, s32 *, -0x80) = 0;
    D_800E759C = 0x092104B4;
    D_800E75A0 = 0x3C;
    D_800E75A8 = 10.0f;
    D_800E75AC = 4.0f;
    D_800E75B0 = 0.7f;
    D_800E75B4 = 0xA;
    D_800E75A2 = 0x14;
    D_800E75A4 = 0;
    M2C_FIELD(temp_v1_6, s32 *, 0x80) = 0;
    D_800E769C = 0x08E000CC;
    D_800E76A0 = 0x3C;
    D_800E76A8 = 10.0f;
    D_800E76AC = 4.0f;
    D_800E76B0 = 0.7f;
    D_800E76B4 = 5;
    D_800E76A2 = 0x14;
    D_800E76A4 = 0;
    M2C_FIELD(temp_v1_6, s32 *, 0xA0) = 6;
    D_800E76C8 = 100.0f;
    D_800E76C0 = 0x4B;
    D_800E76CC = 3.5f;
    D_800E76D4 = 5;
    D_800E76C2 = 0x14;
    D_800E76C4 = 0;
    D_800E76BC = 0x200094;
    M2C_FIELD(temp_v1_6, s32 *, 0xE0) = 7;
    D_800E7708 = 100.0f;
    D_800E7700 = 0x32;
    D_800E770C = 3.5f;
    D_800E76FC = 0x09E000EC;
    D_800E7714 = 5;
    D_800E7702 = 3;
    D_800E7704 = 0;
    M2C_FIELD(temp_v1_6, s32 *, -0xC0) = (s32) M2C_FIELD(temp_v1_6, s32 *, -0x80);
    M2C_FIELD(temp_v1_6, s32 *, -0xBC) = (s32) M2C_FIELD(temp_v1_6, s32 *, -0x7C);
    M2C_FIELD(temp_v1_6, s32 *, -0xB8) = (s32) M2C_FIELD(temp_v1_6, s32 *, -0x78);
    M2C_FIELD(temp_v1_6, s32 *, -0xB4) = (s32) M2C_FIELD(temp_v1_6, s32 *, -0x74);
    M2C_FIELD(temp_v1_6, s32 *, -0xB0) = (s32) M2C_FIELD(temp_v1_6, s32 *, -0x70);
    M2C_FIELD(temp_v1_6, s32 *, -0xAC) = (s32) M2C_FIELD(temp_v1_6, s32 *, -0x6C);
    M2C_FIELD(temp_v1_6, s32 *, -0xA8) = (s32) M2C_FIELD(temp_v1_6, s32 *, -0x68);
    M2C_FIELD(temp_v1_6, s32 *, -0xA4) = (s32) M2C_FIELD(temp_v1_6, s32 *, -0x64);
    M2C_FIELD(temp_v1_6, s32 *, -0xC0) = 5;
    D_800E7574 = 0x64;
}

void obj_apply_impulse(void **arg0) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;

    sp18 = M2C_FIELD(*arg0, f32 *, 0x70);
    sp1C = M2C_FIELD(*arg0, f32 *, 0x74) + 4.0f;
    sp20 = M2C_FIELD(*arg0, f32 *, 0x78);
    func_800753C8(0x07E10075, 0U, &sp18, 3.5f, NULL, 0);
}

s32 obj_push_from_player(void *arg0) {
    f32 temp_ft1;
    f32 var_ft0;
    f32 var_fv1;
    s32 var_v0;

    temp_ft1 = fabsf(M2C_FIELD(arg0, f32 *, 0x34) - M2C_FIELD(D_800AF148, f32 *, 0x30));
    if (M2C_FIELD(D_800AF148, s32 *, 0x2F0) != 0x10) {
        var_ft0 = 5.0f;
        var_fv1 = fabsf(M2C_FIELD(arg0, f32 *, 0x38) - (M2C_FIELD(D_800AF148, f32 *, 0x34) + 4.0f));
    } else {
        var_ft0 = 2.0f;
        var_fv1 = fabsf(M2C_FIELD(arg0, f32 *, 0x38) - (M2C_FIELD(D_800AF148, f32 *, 0x34) + 2.0f));
    }
    var_v0 = 1;
    if (!((temp_ft1 + var_fv1 + fabsf(M2C_FIELD(arg0, f32 *, 0x3C) - M2C_FIELD(D_800AF148, f32 *, 0x38))) < var_ft0)) {
        var_v0 = 0;
    }
    return var_v0;
}

s32 obj_collide_update(void *arg0) {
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
    f32 sp78;
    f32 sp7C;
    f32 sp80;
    f32 sp88;
    f32 sp8C;
    f32 sp90;
    f32 sp98;
    f32 sp9C;
    f32 spA0;
    M2C_UNK spA8;
    s16 spB6;
    u16 spC4;
    f32 sp480;
    f32 sp484;
    f32 sp488;
    f32 sp490;
    f32 sp494;
    f32 sp498;
    f32 sp4A0;
    f32 sp4A4;
    f32 sp4A8;
    f32 sp4B0;
    f32 sp4B4;
    f32 sp4B8;
    f32 temp_a0_2;
    f32 temp_a1;
    f32 temp_fa0;
    f32 temp_fa0_3;
    f32 temp_fa0_4;
    f32 temp_fa0_5;
    f32 temp_fa0_9;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fa1_3;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft3_3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 var_fs0;
    f32 var_fs0_2;
    f32 var_ft1_2;
    f64 temp_fa0_2;
    f64 temp_fa0_6;
    f64 temp_fa0_7;
    f64 temp_fa0_8;
    f64 var_ft1;
    f64 var_fv0;
    f64 var_fv0_2;
    f64 var_fv1;
    s16 *temp_s1;
    s16 *var_a3_2;
    s16 temp_a0;
    s16 var_a1;
    s32 var_a0;
    s32 var_a2;
    s32 var_a3;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v1;
    s32 var_v1_2;
    u16 temp_a2_2;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 temp_v1_4;
    void **temp_v0;
    void *temp_a2;
    void *temp_v0_2;
    void *var_a0_2;
    void *var_s7;

    var_s7 = saved_reg_s7;
    sp18 = M2C_FIELD(arg0, f32 *, 0x34) - M2C_FIELD(arg0, f32 *, 0x44);
    sp1C = M2C_FIELD(arg0, f32 *, 0x38) - M2C_FIELD(arg0, f32 *, 0x48);
    sp20 = M2C_FIELD(arg0, f32 *, 0x3C) - M2C_FIELD(arg0, f32 *, 0x4C);
    temp_a0 = M2C_FIELD(arg0, s16 *, 0x5C);
    var_s2 = 0;
    if (temp_a0 >= 0) {
        var_a3 = *((temp_a0 * 0xC0) + M2C_FIELD(D_800AF154, s32 *, 0x108));
    } else {
        var_a3 = 0;
    }
    temp_v0 = collision_resolve_obj(&sp18, 0, 0x3F800000, var_a3);
    var_v0_2 = 0 & 0xFF;
    if (temp_v0 != NULL) {
        var_s2 = 1;
        if (M2C_FIELD(D_800AF148, s32 *, 0xF4) == 2) {
            player_hurt(1);
            var_v0_2 = 1 & 0xFF;
        } else if (M2C_FIELD(arg0, s32 *, 0) == 0x0D410864) {
            temp_v0_2 = *temp_v0;
            if ((M2C_FIELD(temp_v0_2, f32 *, 0x12C) == 1.0f) && (sp88 = M2C_FIELD(temp_v0_2, f32 *, 0x70), sp8C = M2C_FIELD(*temp_v0, f32 *, 0x74) + 0.0f, sp90 = M2C_FIELD(*temp_v0, f32 *, 0x78), var_a1 = 0, temp_a2 = func_800753C8(0x38, 0U, &sp88, 0.01f, NULL, 0), (M2C_FIELD(D_800AF154, u32 *, 0x104) != 0))) {
                var_v0_3 = 0 & 0xFFFF;
                do {
                    if (temp_v0 == (M2C_FIELD(D_800AF154, s32 *, 0x108) + (var_v0_3 * 0xC0))) {
                        M2C_FIELD(temp_a2, s16 *, 0x5C) = var_a1;
                    }
                    var_a1 += 1;
                    var_v0_3 = var_a1 & 0xFFFF;
                } while ((u32) (var_a1 & 0xFFFF) < (u32) M2C_FIELD(D_800AF154, u32 *, 0x104));
                var_v0_2 = 1 & 0xFF;
            } else {
                goto block_15;
            }
        } else {
            temp_a2_2 = M2C_FIELD(arg0, u16 *, 0x5A);
            obj_hit_handler(temp_v0, (s16) ((s32) *(&D_800E7494 + (temp_a2_2 << 5)) * -1), (s32) (s16) temp_a2_2, 0);
block_15:
            var_v0_2 = 1 & 0xFF;
        }
    }
    if (var_v0_2 == 0) {
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0x44);
        temp_ft0 = M2C_FIELD(arg0, f32 *, 0x48);
        temp_ft2 = M2C_FIELD(arg0, f32 *, 0x4C);
        sp88 = temp_fv1;
        temp_ft3 = M2C_FIELD(arg0, f32 *, 0x48);
        sp8C = temp_ft3;
        temp_fa0 = M2C_FIELD(arg0, f32 *, 0x4C);
        sp90 = temp_fa0;
        temp_fa1 = M2C_FIELD(arg0, f32 *, 0x34) - temp_fv1;
        sp18 = temp_fa1;
        temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0x38) - temp_ft3;
        temp_fs0 = (temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0) + (temp_ft2 * temp_ft2);
        sp1C = temp_fv1_2;
        temp_ft0_2 = M2C_FIELD(arg0, f32 *, 0x3C) - temp_fa0;
        sp20 = temp_ft0_2;
        if (temp_fs0 <= 0.25f) {
            var_s2 = collision_move_sphere(M2C_BITWISE(f32 *, temp_fa0), temp_fa1, &sp18, (s16 *)0x3F000000, 1, arg0 + 0x5A, 1, 2);
            goto block_27;
        }
        temp_fa0_2 = (f64) temp_fs0;
        var_ft1 = sqrt(temp_fa0_2);
        sp98 = temp_fa1 + (M2C_FIELD(arg0, f32 *, 0x44) / 2.0f);
        sp9C = temp_fv1_2 + (M2C_FIELD(arg0, f32 *, 0x48) / 2.0f);
        spA0 = temp_ft0_2 + (M2C_FIELD(arg0, f32 *, 0x4C) / 2.0f);
        if (var_ft1 != var_ft1) {
            var_ft1 = sqrt(temp_fa0_2, temp_fa1);
        }
        var_fs0 = (f32) var_ft1;
        temp_s1 = arg0 + 0x5A;
        var_s2 = collision_move_sphere(&sp98, var_fs0 / 2.0f, NULL, temp_s1, 1, (void *)2);
        if (var_s2 & 0xFF) {
            var_a3_2 = temp_s1;
            sp88 /= var_fs0;
            sp8C /= var_fs0;
            sp90 /= var_fs0;
loop_23:
            var_s2 = collision_move_sphere(&sp18, 0.5f, (f32 *)1, var_a3_2);
            var_v1 = 1;
            if (!(var_fs0 > 1.0f)) {
                var_v1 = 0;
            }
            if (var_v1 & !(var_s2 & 0xFF)) {
                var_a3_2 = arg0 + 0x5A;
                var_fs0 -= 1.0f;
                sp18 += sp88;
                sp1C += sp8C;
                sp20 += sp90;
                goto loop_23;
            }
block_27:
            if (var_s2 & 0xFF) {
                M2C_FIELD(arg0, f32 *, 0x34) = (f32) (sp18 + sp88);
                M2C_FIELD(arg0, f32 *, 0x38) = (f32) (sp1C + sp8C);
                M2C_FIELD(arg0, f32 *, 0x3C) = (f32) (sp20 + sp90);
            }
        }
    }
    var_v0_4 = var_s2 & 0xFF;
    if (M2C_FIELD(arg0, s16 *, 0xA4) == -2) {
        var_v0_4 = var_s2 & 0xFF;
        if (!(player_is_invulnerable(D_800AF148) & 0xFF)) {
            temp_fa1_2 = M2C_FIELD(arg0, f32 *, 0x34);
            sp48 = temp_fa1_2;
            temp_ft3_2 = M2C_FIELD(arg0, f32 *, 0x38);
            sp4C = temp_ft3_2;
            temp_fa0_3 = M2C_FIELD(arg0, f32 *, 0x3C);
            sp50 = temp_fa0_3;
            temp_ft1 = temp_fa1_2 - ((M2C_FIELD(arg0, f32 *, 0x44) - M2C_FIELD(D_800AF148, f32 *, 0x2D4)) * D_800AF164);
            sp38 = temp_ft1;
            temp_fv1_3 = temp_ft3_2 - ((M2C_FIELD(arg0, f32 *, 0x48) - M2C_FIELD(D_800AF148, f32 *, 0x2D8)) * D_800AF164);
            sp3C = temp_fv1_3;
            temp_fa1_3 = temp_fa1_2 - temp_ft1;
            temp_fv0 = temp_fa0_3 - ((M2C_FIELD(arg0, f32 *, 0x4C) - M2C_FIELD(D_800AF148, f32 *, 0x2DC)) * D_800AF164);
            temp_fa0_4 = temp_fa0_3 - temp_fv0;
            sp58 = temp_fa1_3;
            sp5C = temp_ft3_2 - temp_fv1_3;
            sp40 = temp_fv0;
            sp60 = temp_fa0_4;
            temp_fv0_2 = vec3_normalize(M2C_BITWISE(f32 *, temp_fa0_4), M2C_BITWISE(void *, temp_fa1_3), &sp58);
            temp_fa0_5 = M2C_FIELD(D_800AF148, f32 *, 0x30) - sp38;
            sp68 = temp_fa0_5;
            temp_ft3_3 = (M2C_FIELD(D_800AF148, f32 *, 0x34) + 4.0f) - sp3C;
            sp6C = temp_ft3_3;
            temp_ft2_2 = M2C_FIELD(D_800AF148, f32 *, 0x38) - sp40;
            temp_ft1_2 = (temp_fa0_5 * sp58) + (temp_ft3_3 * sp5C) + (temp_ft2_2 * sp60);
            var_v0_5 = 1;
            sp70 = temp_ft2_2;
            if (!(temp_ft1_2 >= 0.0f)) {
                var_v0_5 = 0;
            }
            var_v1_2 = 1;
            if (!(temp_ft1_2 <= temp_fv0_2)) {
                var_v1_2 = 0;
            }
            if (!(var_v0_5 & var_v1_2)) {
                temp_fa0_6 = (f64) ((temp_fa0_5 * temp_fa0_5) + (temp_ft3_3 * temp_ft3_3) + (temp_ft2_2 * temp_ft2_2));
                var_fv1 = sqrt(temp_fa0_6);
                if (var_fv1 != var_fv1) {
                    var_fv1 = sqrt(temp_fa0_6, sp60, D_800AF148);
                }
                var_fs0_2 = (f32) var_fv1;
                if (var_fs0_2 < 20.0f) {
                    temp_fv1_4 = M2C_FIELD(D_800AF148, f32 *, 0x30) - sp48;
                    sp68 = temp_fv1_4;
                    temp_fv0_3 = (M2C_FIELD(D_800AF148, f32 *, 0x34) + 4.0f) - sp4C;
                    sp6C = temp_fv0_3;
                    temp_ft0_3 = M2C_FIELD(D_800AF148, f32 *, 0x38) - sp50;
                    temp_fa0_7 = (f64) ((temp_fv1_4 * temp_fv1_4) + (temp_fv0_3 * temp_fv0_3) + (temp_ft0_3 * temp_ft0_3));
                    var_fv0 = sqrt(temp_fa0_7);
                    sp70 = temp_ft0_3;
                    if (var_fv0 != var_fv0) {
                        var_fv0 = sqrt(temp_fa0_7);
                    }
                    temp_fv0_4 = (f32) var_fv0;
                    if (temp_fv0_4 < var_fs0_2) {
                        var_fs0_2 = temp_fv0_4;
                    }
                }
            } else {
                temp_fv1_5 = M2C_FIELD(D_800AF148, f32 *, 0x30) - (sp38 + (temp_ft1_2 * sp58));
                sp78 = temp_fv1_5;
                temp_fv0_5 = (M2C_FIELD(D_800AF148, f32 *, 0x34) + 4.0f) - (sp3C + (temp_ft1_2 * sp5C));
                sp7C = temp_fv0_5;
                temp_ft0_4 = M2C_FIELD(D_800AF148, f32 *, 0x38) - (sp40 + (temp_ft1_2 * sp60));
                temp_fa0_8 = (f64) ((temp_fv1_5 * temp_fv1_5) + (temp_fv0_5 * temp_fv0_5) + (temp_ft0_4 * temp_ft0_4));
                var_fv0_2 = sqrt(temp_fa0_8);
                sp80 = temp_ft0_4;
                if (var_fv0_2 != var_fv0_2) {
                    var_fv0_2 = sqrt(temp_fa0_8, sp60, D_800AF148);
                }
                var_fs0_2 = (f32) var_fv0_2;
            }
            if (var_fs0_2 < 6.0f) {
                if (M2C_FIELD(D_800AF148, s32 *, 0xF4) == 2) {
                    var_s2 = player_hurt(0);
                    goto block_58;
                }
                var_s2 = 1;
                if (player_collect_item(D_800AF148, (s16) ((s32) *(&D_800E7494 + (M2C_FIELD(arg0, u16 *, 0x5A) << 5)) * -1)) & 0xFF) {
                    temp_v1 = (u32) (M2C_FIELD(arg0, s32 *, 0) & 0x3FC) >> 2;
                    if (temp_v1 == 0x2D) {
                        player_hit_react(D_800AF148);
                        var_v0_4 = 1 & 0xFF;
                    } else if (temp_v1 == 0x33) {
                        var_s2 = 1;
                        player_take_hit(D_800AF148, M2C_FIELD(arg0, f32 *, 0x44), M2C_FIELD(arg0, f32 *, 0x4C));
                        var_v0_4 = 1 & 0xFF;
                    } else {
                        var_s2 = 1;
                        if (M2C_FIELD(D_800AF148, s32 *, 0xF4) != 2) {
                            player_play_sfx(D_800AF148, 0, 0x40900000, 0);
                            var_s2 = 1;
                        }
                        goto block_58;
                    }
                } else {
                    goto block_58;
                }
            } else {
block_58:
                var_v0_4 = var_s2 & 0xFF;
            }
        }
    }
    var_v0 = var_s2 & 0xFF;
    if (var_v0_4 != 0) {
        sp88 = sp18;
        sp8C = sp1C;
        sp90 = sp20;
        temp_v1_2 = (u32) (M2C_FIELD(arg0, s32 *, 0) & 0x3FC) >> 2;
        M2C_FIELD(arg0, f32 *, 0x34) = (f32) (M2C_FIELD(arg0, f32 *, 0x34) - M2C_FIELD(arg0, f32 *, 0x44));
        M2C_FIELD(arg0, f32 *, 0x38) = (f32) (M2C_FIELD(arg0, f32 *, 0x38) - M2C_FIELD(arg0, f32 *, 0x48));
        M2C_FIELD(arg0, f32 *, 0x3C) = (f32) (M2C_FIELD(arg0, f32 *, 0x3C) - M2C_FIELD(arg0, f32 *, 0x4C));
        switch (temp_v1_2) {
        case 47:
            sp18 = M2C_FIELD(arg0, f32 *, 0x34);
            sp1C = M2C_FIELD(arg0, f32 *, 0x38);
            sp20 = M2C_FIELD(arg0, f32 *, 0x3C);
            var_s1 = 0;
            do {
                var_s1 += 1;
                sp28 = (-M2C_FIELD(arg0, f32 *, 0x44) * 0.1f) + (rand_signed_float() * 0.8f);
                sp2C = (-M2C_FIELD(arg0, f32 *, 0x48) * 0.1f) + (rand_signed_float() * 0.8f) + 0.8f;
                sp30 = (-M2C_FIELD(arg0, f32 *, 0x4C) * 0.1f) + (rand_signed_float() * 0.8f);
                func_800753C8(0x094D00C5, (rand_byte() & 0xF) + 0x1E, &sp18, 3.5f, &sp28, 0);
            } while (var_s1 < 7);
            return var_s2 & 0xFF;
        case 3:
        case 4:
            temp_v1_3 = (u32) (M2C_FIELD(arg0, s32 *, 0) & 0x7FE00000) >> 0x15;
            if (temp_v1_3 != 0x50) {
                if (temp_v1_3 >= 0x51U) {
                    if (temp_v1_3 == 0x5E) {
                        goto block_68;
                    }
                    goto block_92;
                }
block_92:
                func_8007598C(arg0, 0x08C904AC, 2, 0x41200000);
                func_80074F64(1, saved_reg_s7, 4, 0);
                return var_s2 & 0xFF;
            }
block_68:
            sp18 = M2C_FIELD(arg0, f32 *, 0x34);
            sp1C = M2C_FIELD(arg0, f32 *, 0x38);
            sp20 = M2C_FIELD(arg0, f32 *, 0x3C);
            temp_v1_4 = (u32) (M2C_FIELD(arg0, s32 *, 0) & 0x7FE00000) >> 0x15;
            if (temp_v1_4 == 0x50) {
                var_a0 = 0x080C0000;
                goto block_71;
            }
            var_a0 = 0x0BEC0000;
            if (temp_v1_4 == 0x5E) {
block_71:
                var_s7 = func_800753C8(var_a0 | 0xE1, 0x14U, &sp18, 4.5f, NULL, 0);
            }
            temp_a0_2 = M2C_FIELD(var_s7, f32 *, 0x38);
            temp_a1 = M2C_FIELD(var_s7, f32 *, 0x3C);
            sp4A0 = M2C_FIELD(var_s7, f32 *, 0x34);
            sp4A4 = temp_a0_2;
            sp4A8 = temp_a1;
            temp_fv1_6 = sp4A0 - M2C_FIELD(D_800AF148, f32 *, 0x30);
            sp4B0 = temp_fv1_6;
            temp_fv0_6 = sp4A4 - M2C_FIELD(D_800AF148, f32 *, 0x34);
            sp4B4 = temp_fv0_6;
            temp_ft0_5 = sp4A8 - M2C_FIELD(D_800AF148, f32 *, 0x38);
            temp_fa0_9 = (temp_fv1_6 * temp_fv1_6) + (temp_fv0_6 * temp_fv0_6) + (temp_ft0_5 * temp_ft0_5);
            var_ft1_2 = sqrtf(temp_fa0_9);
            sp4B8 = temp_ft0_5;
            if (var_ft1_2 != var_ft1_2) {
                var_ft1_2 = sqrtf(temp_fa0_9, temp_a0_2, temp_a1);
            }
            var_a2 = 0x3F;
            if (!(var_ft1_2 > 100.0f)) {
                temp_fv1_7 = ((127.0f - var_ft1_2) * 0.5f) + 63.0f;
                if (temp_fv1_7 >= 2.1474836e9f) {
                    var_a2 = (s32) (temp_fv1_7 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_a2 = (s32) temp_fv1_7;
                }
            }
            func_8007289C(&D_800D3720, 0x138, var_a2 & 0xFF, 0x64, var_s7, 4);
            spC4 = 0;
            spB6 = 0;
            if (temp_v0 == NULL) {
                sp490 = sp88;
                sp494 = sp8C;
                sp498 = sp90;
                collision_gather_tris(0, &sp490, &sp18, 0x3F800000, &spA8);
            }
            if (spC4 != 0) {
                sp480 = sp190;
                sp484 = sp194;
                sp488 = sp198;
            }
            if ((!((sp8C - 1.0f) < collision_test_sphere(sp88, sp90 + (1.0f * 0.8f), &sp480, 0)) && (temp_fs1 = 1.0f * 0.6f, temp_fs0_2 = 1.0f * 0.4f, !((sp8C - 1.0f) < collision_test_sphere(sp88 - temp_fs1, sp90 - temp_fs0_2, &sp480, 0))) && !((sp8C - 1.0f) < collision_test_sphere(sp88 + temp_fs1, sp90 - temp_fs0_2, &sp480, 0))) || (temp_fv0_7 = collision_test_sphere(sp490, sp498, &sp480, 0), ((sp494 + 1.0f) < temp_fv0_7)) || (var_a0_2 = var_s7 + 4, (temp_fv0_7 < (sp494 - 1.0f)))) {
                sp480 = -M2C_FIELD(arg0, f32 *, 0x44);
                sp484 = -M2C_FIELD(arg0, f32 *, 0x48);
                sp488 = -M2C_FIELD(arg0, f32 *, 0x4C);
                var_a0_2 = var_s7 + 4;
            }
            mtxf_look_dir(var_a0_2, &sp480);
            return var_s2 & 0xFF;
        case 37:
            var_s1_2 = 0;
            do {
                var_s1_2 += 1;
                sp4A0 = (-M2C_FIELD(arg0, f32 *, 0x44) * 0.25f) + (rand_signed_float() * 0.8f);
                sp4A4 = (-M2C_FIELD(arg0, f32 *, 0x48) * 0.25f) + rand_signed_float() + 0.5f;
                sp4A8 = (-M2C_FIELD(arg0, f32 *, 0x4C) * 0.25f) + (rand_signed_float() * 0.8f);
                func_800753C8(0x092D0405, 0xAU, &sp18, 0.5f, &sp4A0, 0);
            } while (var_s1_2 < 6);
            /* fallthrough */
        default:
            var_v0 = var_s2 & 0xFF;
            /* Duplicate return node #96. Try simplifying control flow for better match */
            return var_v0;
        }
    } else {
        return var_v0;
    }
}

void obj_spawn_debris(s32 arg0, u32 arg1, u16 arg2, s32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    M2C_UNK sp38;
    u16 sp7E;
    s32 sp84;
    M2C_UNK *var_a2;
    M2C_UNK *var_a3;
    f32 temp_fs0;
    f64 temp_fs0_2;
    f64 temp_fs1;
    s32 temp_a1;
    s32 var_s2;
    s32 var_s3;
    s32 var_v0;
    s32 var_v1;
    u32 var_s1;
    u32 var_s4;
    u8 temp_a0;
    void *temp_s0;
    void *temp_s0_2;

    var_s4 = 0;
    sp84 = arg3;
    var_a3 = &sp38;
    sp7E = arg2;
    var_a2 = &D_800C2090;
    do {
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (&D_800C2090 + 0x40));
    sp18 = arg4;
    sp1C = arg5;
    sp20 = arg6;
    if (0U < 5U) {
loop_4:
        if (arg0 != 0) {
            temp_a0 = *(arg0 + var_s4);
            temp_a1 = temp_a0 & 0xFF;
            if (temp_a1 != 0xFF) {
                var_s3 = 1;
                if (temp_a0 & 0x80) {
                    var_v1 = 0x80400;
                    var_v0 = (temp_a0 & 0x7F) << 0x15;
                } else {
                    var_s3 = 0;
                    var_v1 = 0x90001;
                    var_v0 = temp_a1 << 0x15;
                }
                var_s2 = (sp84 * 4) | (var_v0 | var_v1);
                goto block_12;
            }
        } else {
            var_s2 = sp84;
            var_s4 = 5;
            var_s3 = (var_s2 & 3) == 0;
block_12:
            var_s1 = 0;
            if (arg1 != 0) {
                do {
                    sp30 = rand_signed_float();
                    sp28 = rand_signed_float();
                    sp2C = rand_signed_float() + 1.0f;
                    temp_s0 = func_800753C8(var_s2, sp7E, &sp18, arg7 * ((rand_float() * 0.2f) + 0.9f), &sp28, 0);
                    if (var_s3 & 0xFF) {
                        temp_s0_2 = temp_s0 + 0x60;
                        temp_fs0 = (f32) ((f64) rand_signed_float() * 0.20000000298023224);
                        temp_fs0_2 = (f64) cos_deg_table(temp_fs0);
                        temp_fs1 = (f64) sin_deg_table(temp_fs0);
                        mtxf_rotate_y(temp_s0_2, temp_fs0_2);
                        mtxf_rotate_x(&sp38, temp_fs0_2);
                        mtxf_mul(temp_s0_2, &sp38, temp_s0_2);
                        var_s1 += 1;
                    } else {
                        var_s1 += 1;
                        M2C_FIELD(temp_s0, s16 *, 0x60) = (s16) ((s32) (rand_byte() & 0xFF) % (s32) M2C_FIELD(temp_s0, u16 *, 0x62));
                    }
                } while (var_s1 < arg1);
            }
            var_s4 += 1;
            if (var_s4 < 5U) {
                goto loop_4;
            }
        }
    }
}

s32 obj_track_target(void *arg0, void *arg1) {
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs0;
    f64 temp_fa0;
    f64 var_ft0;
    s32 *temp_fp;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s4;
    s32 var_v0;
    void *temp_a1;
    void *temp_s0;
    void *temp_s0_2;
    void *var_s2;
    void *var_s2_2;
    void *var_s6;

    var_fs0 = 10000.0f;
    var_s4 = -1;
    var_s1 = 0;
    var_s6 = NULL;
    temp_fp = (M2C_FIELD(arg0, s32 *, 0x27C) << 5) + &D_800E7478;
    if (M2C_FIELD(arg1, s32 *, 0x15C) > 0) {
        var_s2 = arg1;
        do {
            temp_s0 = M2C_FIELD(arg1, s32 *, 0x108) + (M2C_FIELD(var_s2, s32 *, 0x10C) * 0xC0);
            if (!(M2C_FIELD(temp_s0, u16 *, 0xA8) & 8)) {
                temp_a1 = M2C_FIELD(temp_s0, void **, 0);
                if ((M2C_FIELD(temp_a1, u8 *, 0x135) != 0) && (M2C_FIELD(temp_s0, u16 *, 0xAA) != 6) && (obj_dir_to_obj(arg0, temp_a1 + 0x40, &sp20) & 0xFF) && (obj_anim_check_state(temp_s0) & 0xFF) && (sp20 < var_fs0)) {
                    var_fs0 = sp20;
                    var_s4 = var_s1;
                    var_s6 = M2C_FIELD(temp_s0, void **, 0) + 0x40;
                }
            }
            var_s1 += 1;
            var_s2 += 4;
        } while (var_s1 < M2C_FIELD(arg1, s32 *, 0x15C));
    }
    if (var_s4 != -1) {
        M2C_FIELD(arg0, s16 *, 0x284) = (s16) M2C_FIELD(((var_s4 * 4) + arg1), s32 *, 0x10C);
    } else {
        M2C_FIELD(arg0, s16 *, 0x284) = -1;
    }
    if (var_s4 == -1) {
        var_s1_2 = 0;
        if (M2C_FIELD(arg1, s32 *, 0x100) > 0) {
            var_s2_2 = arg1;
            do {
                temp_s0_2 = M2C_FIELD(arg1, s32 *, 0xC) + (M2C_FIELD(var_s2_2, s32 *, 0xC4) * 0xD0) + 0x70;
                if ((obj_dir_to_obj(arg0, temp_s0_2, &sp20) & 0xFF) && (sp20 < var_fs0)) {
                    var_fs0 = sp20;
                    var_s4 = var_s1_2;
                    var_s6 = temp_s0_2;
                }
                var_s1_2 += 1;
                var_s2_2 += 4;
            } while (var_s1_2 < M2C_FIELD(arg1, s32 *, 0x100));
        }
        if (var_s4 != -1) {
            M2C_FIELD(arg0, s16 *, 0x284) = (s16) (M2C_FIELD(((var_s4 * 4) + arg1), s32 *, 0xC4) | 0x1000);
            goto block_22;
        }
        goto block_38;
    }
block_22:
    if (*temp_fp == 8) {
        return 4;
    }
    temp_ft1 = M2C_FIELD(var_s6, f32 *, 0x30) - M2C_FIELD(arg0, f32 *, 0x30);
    sp14 = (M2C_FIELD(var_s6, f32 *, 0x34) + 3.0f) - (M2C_FIELD(arg0, f32 *, 0x34) + 4.0f);
    temp_fv1 = M2C_FIELD(var_s6, f32 *, 0x38) - M2C_FIELD(arg0, f32 *, 0x38);
    temp_fa0 = (f64) ((temp_ft1 * temp_ft1) + (temp_fv1 * temp_fv1));
    var_ft0 = sqrt(temp_fa0);
    sp18 = temp_fv1;
    if (var_ft0 != var_ft0) {
        var_ft0 = sqrt(temp_fa0);
    }
    temp_fv1_2 = (f32) var_ft0;
    temp_ft0 = sp14 / temp_fv1_2;
    sp20 = temp_fv1_2;
    sp20 = temp_ft0;
    if (temp_ft0 > 11.43f) {
        return 0;
    }
    var_v0 = 1;
    if (!(temp_ft0 > 3.732f)) {
        var_v0 = 2;
        if (!(temp_ft0 > 2.146f)) {
            var_v0 = 3;
            if (!(temp_ft0 > 1.428f)) {
                var_v0 = 4;
                if (!(temp_ft0 > 1.0f)) {
                    var_v0 = 5;
                    if (!(temp_ft0 > 0.7f)) {
                        var_v0 = 6;
                        if (!(temp_ft0 > 0.466f)) {
                            var_v0 = 7;
                            if (!(temp_ft0 > 0.268f)) {
                                var_v0 = 8;
                                if (!(temp_ft0 > 0.087f)) {
                                    if (temp_ft0 > -0.087f) {
block_38:
                                        return 9;
                                    }
                                    var_v0 = 0xA;
                                    if (!(sp20 > -0.268f)) {
                                        var_v0 = 0xB;
                                        if (!(sp20 > -0.466f)) {
                                            var_v0 = 0xC;
                                            if (!(sp20 > -0.7f)) {
                                                var_v0 = 0xD;
                                                if (!(sp20 > -1.0f)) {
                                                    var_v0 = 0xE;
                                                    if (!(sp20 > -1.428f)) {
                                                        if (sp20 > -2.146f) {
                                                            return 0xF;
                                                        }
                                                        var_v0 = 0x11;
                                                        if (sp20 > -3.732f) {
                                                            var_v0 = 0x10;
                                                        }
                                                        /* Duplicate return node #48. Try simplifying control flow for better match */
                                                        return var_v0;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    /* Duplicate return node #48. Try simplifying control flow for better match */
                                    return var_v0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return var_v0;
}

s32 player_clear_flags_a(void) {
    s32 var_v0;
    u32 temp_v1;

    var_v0 = 0x2885;
    if ((M2C_FIELD(D_800AF148, u8 *, 0x5B0) == 0) && (temp_v1 = M2C_FIELD(D_800AF148, s32 *, 0xFC) / 25, var_v0 = temp_v1 < 5U, (var_v0 != 0))) {
        switch (temp_v1) {
        case 0:
            return 0x287E;
        case 1:
            return 0x287C;
        case 2:
            return 0x287A;
        case 3:
        case 4:
            var_v0 = 0x2878;
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return var_v0;
        }
    } else {
        return var_v0;
    }
}

s32 player_clear_flags_b(void) {
    s32 var_v0;
    u16 temp_v0_3;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(D_800AF148, void **, 0x48C);
    if ((temp_v0 != NULL) && (temp_v0_2 = M2C_FIELD(temp_v0, void **, 4), (temp_v0_2 != NULL))) {
        temp_v0_3 = M2C_FIELD(temp_v0_2, u16 *, 0x9A);
        switch (temp_v0_3) {
        case 0x63:
            return 0x2817;
        case 0x61:
            return 0x2819;
        case 0x62:
            return 0x281B;
        case 0x60:
            return 0x281D;
        case 0x66:
            var_v0 = 0x2885;
            if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
                return 0x2878;
            }
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return var_v0;
        }
    } else {
    default:
        var_v0 = 0;
        return var_v0;
    }
}

void hud_init(void) {
    memset(&D_800E8430, 0, 0x1378);
    D_800E951C = 1;
    D_800E9526 = 0;
    D_800E9520 = 0;
    heap_toggle_lock(1);
}

s32 hud_nop(void) {
    return 0;
}

void hud_lerp(void *arg0) {
    s32 var_a1;
    void *var_v1;

    var_a1 = 0;
    var_v1 = arg0;
    do {
        M2C_FIELD(var_v1, f32 *, 0x12B4) = 1.0f;
        M2C_FIELD(var_v1, f32 *, 0x12B8) = 0.1f;
        M2C_FIELD(var_v1, s8 *, 0x12C0) = 0;
        M2C_FIELD(var_v1, s16 *, 0x12BE) = 0;
        M2C_FIELD(var_v1, s16 *, 0x12BC) = 0;
        var_a1 += 1;
        var_v1 += 0x10;
    } while (var_a1 < 0xC);
    M2C_FIELD(arg0, s16 *, 0x12BE) = 0x3C;
    M2C_FIELD(arg0, s16 *, 0x12FE) = 0x3C;
    M2C_FIELD(arg0, s16 *, 0x12EE) = 0x3C;
    M2C_FIELD(arg0, s16 *, 0x12DE) = 1;
    M2C_FIELD(arg0, s16 *, 0x132E) = 1;
    M2C_FIELD(arg0, s16 *, 0x135E) = 1;
    M2C_FIELD(arg0, s16 *, 0x136E) = 1;
    M2C_FIELD(arg0, s8 *, 0x1310) = 1;
    M2C_FIELD(arg0, s8 *, 0x1340) = 1;
}

void hud_show_message(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1;
    s8 temp_a2;
    u8 temp_a3;
    u8 var_v0;

    var_v1 = arg0 * 0x10;
    if (arg2 & 0xFF) {
        temp_a3 = *(&D_800E96F0 + var_v1);
        temp_a2 = temp_a3 | 2;
        *(&D_800E96F0 + var_v1) = temp_a2;
        var_v0 = temp_a3 | 6;
        if (!(arg1 & 0xFF)) {
            var_v0 = temp_a2 & 0xFB;
        }
    } else if (!(arg1 & 0xFF)) {
        var_v1 = arg0 * 0x10;
        var_v0 = *(&D_800E96F0 + var_v1) & 0xFE;
    } else {
        var_v0 = *(&D_800E96F0 + var_v1) | 1;
    }
    (&D_800E96F0)[var_v1] = var_v0;
    *(&D_800E96EC + (arg0 * 0x10)) = 0;
}

s32 hud_clear_message(s32 arg0) {
    s32 var_v0;
    s32 var_v0_2;
    u8 temp_v1;

    temp_v1 = *(&D_800E96F0 + (arg0 * 0x10));
    var_v0_2 = temp_v1 & 4;
    if (!(temp_v1 & 2)) {
        var_v0_2 = temp_v1 & 1;
    }
    var_v0 = 1;
    if (var_v0_2 == 0) {
        var_v0 = 0;
    }
    return var_v0;
}

void hud_draw_counter(void **arg0, void *arg1, f32 arg2) {
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs2;
    f32 var_fs3;
    f64 temp_fa0;
    f64 temp_fa0_2;
    f64 var_fv0;
    f64 var_fv0_2;
    void *temp_v0;

    hud_draw_icon((void **)0x8118, (s32) ((arg2 * 60.0f) + 190.0f), 0x2891, 0xFFU);
    temp_v0 = M2C_FIELD(arg1, void **, 0x48C);
    var_fs2 = (M2C_FIELD(temp_v0, f32 *, 0xE18) + (D_800E9C00 / 8.0f)) * 0.05f;
    var_fs3 = (M2C_FIELD(temp_v0, f32 *, 0xE20) + (D_800E9C08 / 8.0f)) * 0.05f;
    temp_fa0 = (f64) ((var_fs2 * var_fs2) + (var_fs3 * var_fs3));
    var_fv0 = sqrt(temp_fa0);
    if (var_fv0 != var_fv0) {
        var_fv0 = sqrt(temp_fa0);
    }
    temp_fv1 = (f32) var_fv0;
    if (temp_fv1 > 16.0f) {
        var_fs2 = (var_fs2 / temp_fv1) * 16.0f;
        var_fs3 = (var_fs3 / temp_fv1) * 16.0f;
    }
    temp_fs0 = D_800E9C18;
    temp_fs1 = D_800E9C38;
    temp_fa0_2 = (f64) ((temp_fs0 * temp_fs0) + (temp_fs1 * temp_fs1));
    var_fv0_2 = sqrt(temp_fa0_2);
    if (var_fv0_2 != var_fv0_2) {
        var_fv0_2 = sqrt(temp_fa0_2);
    }
    temp_fv1_2 = (f32) var_fv0_2;
    temp_fs1_2 = temp_fs1 / temp_fv1_2;
    temp_fs0_2 = temp_fs0 / temp_fv1_2;
    hud_draw_icon(arg0, (s32) (((var_fs2 * temp_fs1_2) - (var_fs3 * temp_fs0_2)) + 278.0f), (s32) (207.0f - ((var_fs2 * temp_fs0_2) + (var_fs3 * temp_fs1_2))), 0x2893U, 0xFF);
}

void hud_draw(void **arg0, void *arg1, void *arg2) {
    void *sp24;
    u16 sp2E;
    u16 sp36;
    u16 sp3E;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs0_5;
    f32 temp_fs0_6;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs1_3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 var_a1_4;
    f32 var_fs2;
    f32 var_fs3;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    f32 var_fv1_2;
    f64 temp_fa0;
    f64 temp_fa0_2;
    f64 var_fv0_3;
    f64 var_fv0_4;
    f64 var_fv1_3;
    s16 temp_v0_5;
    s16 var_a2_2;
    s16 var_a3_6;
    s32 temp_v1_8;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a2;
    s32 var_a3_5;
    s32 var_fp;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    u16 temp_s0;
    u16 temp_v0_3;
    u16 temp_v1_2;
    u16 var_a1_5;
    u16 var_a3;
    u16 var_a3_2;
    u16 var_a3_3;
    u16 var_a3_4;
    u16 var_t0;
    u16 var_t0_2;
    u16 var_t0_3;
    u32 temp_v1_4;
    u32 temp_v1_5;
    u32 temp_v1_6;
    u32 temp_v1_7;
    u32 var_s6;
    u8 temp_v1;
    u8 var_v0_2;
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v1_3;

    var_fp = saved_reg_fp;
    var_s6 = 0;
    sp24 = arg1;
    do {
        temp_a0 = sp24 + ((var_s6 * 0x10) + 0x12B4);
        temp_v1 = M2C_FIELD(temp_a0, u8 *, 0xC);
        var_a1 = 0;
        if (temp_v1 & 2) {
            var_a1 = (temp_v1 >> 2) & 1;
            goto block_5;
        }
        var_v0 = 0 & 0xFF;
        if (temp_v1 & 1) {
            var_a1 = 1;
            M2C_FIELD(temp_a0, u16 *, 8) = (u16) (M2C_FIELD(temp_a0, u16 *, 8) + 1);
block_5:
            var_v0 = var_a1 & 0xFF;
        }
        if (var_v0 != 0) {
            temp_v1_2 = M2C_FIELD(temp_a0, u16 *, 0xA);
            if ((temp_v1_2 != 0) && ((u16) M2C_FIELD(temp_a0, u16 *, 8) >= temp_v1_2)) {
                M2C_FIELD(temp_a0, u8 *, 0xC) = (u8) (M2C_FIELD(temp_a0, u8 *, 0xC) & 0xFE);
            }
        }
        M2C_FIELD(temp_a0, u8 *, 0xC) = (u8) (M2C_FIELD(temp_a0, u8 *, 0xC) & 0xFD);
        if (var_a1 & 0xFF) {
            temp_fv1 = M2C_FIELD(temp_a0, f32 *, 0);
            if (temp_fv1 > 0.0f) {
                temp_fv0 = temp_fv1 - M2C_FIELD(temp_a0, f32 *, 4);
                M2C_FIELD(temp_a0, f32 *, 0) = temp_fv0;
                if (temp_fv0 < 0.0f) {
                    M2C_FIELD(temp_a0, f32 *, 0) = 0.0f;
                }
            }
        } else {
            temp_fv1_2 = M2C_FIELD(temp_a0, f32 *, 0);
            if (temp_fv1_2 < 1.0f) {
                temp_fv0_2 = temp_fv1_2 + M2C_FIELD(temp_a0, f32 *, 4);
                M2C_FIELD(temp_a0, f32 *, 0) = temp_fv0_2;
                if (temp_fv0_2 > 1.0f) {
                    M2C_FIELD(temp_a0, f32 *, 0) = 1.0f;
                }
            }
        }
        temp_fv0_3 = M2C_FIELD(temp_a0, f32 *, 0);
        if (temp_fv0_3 < 1.0f) {
            temp_fs1 = temp_fv0_3 * temp_fv0_3;
            switch (var_s6) {                       /* switch 1 */
            case 10:                                /* switch 1 */
                if (M2C_FIELD(arg2, s32 *, 0xF4) == 2) {
                    temp_fs0 = temp_fs1 * 40.0f;
                    temp_v1_3 = *arg0;
                    *arg0 = temp_v1_3 + 8;
                    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xFB000000;
                    M2C_FIELD(temp_v1_3, s32 *, 4) = -1;
                    hud_draw_sprite(arg0, 0x1E, (s32) ((temp_fs0 + 183.0f) - 5.0f), 0x2815, 1.0f, -1);
                    text_draw(arg0, 0.63f, 1.0f, 0x8028, (s32) ((temp_fs0 + 215.0f) - 5.0f), "x%d", (s32) M2C_FIELD(M2C_FIELD(arg2, void **, 0x48C), u8 *, 0xDFE));
                    hud_draw_sprite(arg0, 0x8118, (s32) ((temp_fs0 + 180.0f) - 5.0f), 0x2489, 0.9f, M2C_FIELD(D_800AF154, s32 *, 0x25C) & 7);
                    var_v0_2 = M2C_FIELD(M2C_FIELD(arg2, void **, 0x48C), u8 *, 0xDFC);
                } else {
                    temp_fs0_2 = temp_fs1 * 40.0f;
                    hud_draw_ammo(arg0, M2C_FIELD(D_800AF148, u16 *, 0x27E), 0x1E, (s16) (s32) ((temp_fs0_2 + 183.0f) - 5.0f));
                    text_draw(arg0, 0.63f, 1.0f, 0x8028, (s32) ((temp_fs0_2 + 215.0f) - 5.0f), "x%d", M2C_FIELD((arg2 + (M2C_FIELD(arg2, s32 *, 0x27C) * 0x18)), s32 *, 0x104));
                    hud_draw_sprite(arg0, 0x8118, (s32) ((temp_fs0_2 + 180.0f) - 5.0f), 0x2487, 0.9f, M2C_FIELD(D_800AF154, s32 *, 0x25C) & 7);
                    var_v0_2 = (u8) M2C_FIELD(D_800AF154, s32 *, 0x260);
                }
                text_draw(arg0, 0.7f, 1.0f, 0x8118, (s32) var_v0_2);
                temp_fs0_3 = temp_fs1 * 40.0f;
                hud_draw_sprite(arg0, 0x8078, (s32) ((temp_fs0_3 + 180.0f) - 5.0f), 0x2404, 0.9f, M2C_FIELD(D_800AF154, s32 *, 0x25C) & 7);
                text_draw(arg0, 0.63f, 1.0f, 0x8078, (s32) ((temp_fs0_3 + 215.0f) - 5.0f), "%d%%", M2C_FIELD(arg2, s32 *, 0xFC));
                if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
                    var_fp = 0x2885;
                } else {
                    temp_v1_4 = M2C_FIELD(D_800AF148, s32 *, 0xFC) / 25;
                    switch (temp_v1_4) {            /* switch 2 */
                    case 0:                         /* switch 2 */
                        var_fp = 0x287E;
                        break;
                    case 1:                         /* switch 2 */
                        var_fp = 0x287C;
                        break;
                    case 2:                         /* switch 2 */
                        var_fp = 0x287A;
                        break;
                    case 3:                         /* switch 2 */
                    case 4:                         /* switch 2 */
                        var_fp = 0x2878;
                        break;
                    }
                }
                temp_fs0_4 = temp_fs1 * 40.0f;
                hud_draw_icon(arg0, 0x80C8, (s32) ((temp_fs0_4 + 175.0f) - 5.0f), var_fp & 0xFFFF, 0xFF);
                text_draw(arg0, 0.63f, 1.0f, 0x80C8, (s32) ((temp_fs0_4 + 215.0f) - 5.0f), "x%d", M2C_FIELD(arg2, s32 *, 0x100));
                var_s6 += 1;
                break;
            case 0:                                 /* switch 1 */
                var_fv1 = 18.0f - (temp_fs1 * 50.0f);
                var_a3 = 0x2888;
block_34:
                hud_draw_icon(arg0, 0xBE, (s32) var_fv1, var_a3, 0xFF);
                hud_draw_score(arg0, 0.7f, 1.0f, (s32) ((temp_fs1 * 100.0f) + 230.0f), 0x1B, "%d/%d", M2C_FIELD(D_800AF154, s32 *, 0x260), M2C_FIELD(D_800AF154, s32 *, 0x264));
                var_s6 += 1;
                break;
            case 1:                                 /* switch 1 */
                var_fv1 = 18.0f - (temp_fs1 * 50.0f);
                var_a3 = 0x2889;
                goto block_34;
            case 11:                                /* switch 1 */
                if (M2C_FIELD(D_800AF148, u8 *, 0x5CD) != 0) {
                    var_t0 = 0x2885;
                    if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) == 0) {
                        temp_v1_5 = M2C_FIELD(D_800AF148, s32 *, 0xFC) / 25;
                        switch (temp_v1_5) {        /* switch 3 */
                        case 0:                     /* switch 3 */
                            var_t0 = 0x287E;
                            goto block_43;
                        case 1:                     /* switch 3 */
                            var_t0 = 0x287C;
                            goto block_43;
                        case 2:                     /* switch 3 */
                            var_t0 = 0x287A;
                            goto block_43;
                        case 3:                     /* switch 3 */
                        case 4:                     /* switch 3 */
                            var_t0 = 0x2878;
                            goto block_43;
                        }
                    } else {
block_43:
                        sp2E = var_t0;
                    }
                    var_a3_2 = sp2E;
                    var_fv0 = 25.0f - (temp_fs1 * 60.0f);
                    var_a1_2 = 0x8116;
                } else {
                    var_t0_2 = 0x2885;
                    if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) == 0) {
                        temp_v1_6 = M2C_FIELD(D_800AF148, s32 *, 0xFC) / 25;
                        switch (temp_v1_6) {        /* switch 4 */
                        case 0:                     /* switch 4 */
                            var_t0_2 = 0x287E;
                            goto block_52;
                        case 1:                     /* switch 4 */
                            var_t0_2 = 0x287C;
                            goto block_52;
                        case 2:                     /* switch 4 */
                            var_t0_2 = 0x287A;
                            goto block_52;
                        case 3:                     /* switch 4 */
                        case 4:                     /* switch 4 */
                            var_t0_2 = 0x2878;
                            goto block_52;
                        }
                    } else {
block_52:
                        sp36 = var_t0_2;
                    }
                    var_a3_2 = sp36;
                    var_fv0 = 25.0f - (temp_fs1 * 60.0f);
                    var_a1_2 = 0x8028;
                }
                hud_draw_icon(arg0, var_a1_2, (s32) var_fv0, var_a3_2, 0xFF);
                hud_draw_score(arg0, 0.7f, 1.0f, 0x8028, (s32) (58.0f - (temp_fs1 * 60.0f)), "%d", (s32) M2C_FIELD(M2C_FIELD(arg2, void **, 0x48C), u8 *, 0xDFC));
                hud_draw_score(arg0, 0.7f, 1.0f, 0x3C, (s32) (30.0f - (temp_fs1 * 40.0f)), "%d%%%%", M2C_FIELD(arg2, s32 *, 0xFC));
                temp_v0 = M2C_FIELD(D_800AF148, void **, 0x48C);
                if ((temp_v0 != NULL) && (temp_v0_2 = M2C_FIELD(temp_v0, void **, 4), (temp_v0_2 != NULL))) {
                    temp_v0_3 = M2C_FIELD(temp_v0_2, u16 *, 0x9A);
                    switch (temp_v0_3) {            /* switch 5 */
                    case 0x63:                      /* switch 5 */
                        var_v0_3 = 0x2817;
                        break;
                    case 0x61:                      /* switch 5 */
                        var_v0_3 = 0x2819;
                        break;
                    case 0x62:                      /* switch 5 */
                        var_v0_3 = 0x281B;
                        break;
                    case 0x60:                      /* switch 5 */
                        var_v0_3 = 0x281D;
                        break;
                    case 0x66:                      /* switch 5 */
                        var_v0_3 = 0x2878;
                        if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) == 0) {
                            var_v0_3 = 0x2885;
                        }
                        break;
                    }
                } else {
                default:                            /* switch 5 */
                    var_v0_3 = 0;
                }
                temp_s0 = var_v0_3 & 0xFFFF;
                if (temp_s0 != 0) {
                    if (M2C_FIELD(D_800AF148, u8 *, 0x5CD) != 0) {
                        var_fv0_2 = 25.0f - (temp_fs1 * 60.0f);
                        var_a1_3 = 0x8028;
                        var_a3_3 = temp_s0;
                    } else {
                        var_fv0_2 = 25.0f - (temp_fs1 * 60.0f);
                        var_a1_3 = 0x8116;
                        var_a3_3 = temp_s0 & 0xFFFF;
                    }
                    hud_draw_icon(arg0, var_a1_3, (s32) var_fv0_2, var_a3_3, 0xFF);
                    hud_draw_score(arg0, 0.7f, 1.0f, 0x8116, (s32) (58.0f - (temp_fs1 * 60.0f)), "%d", (s32) M2C_FIELD(M2C_FIELD(arg2, void **, 0x48C), u8 *, 0xE48));
                }
                var_s0 = 0;
                if ((s32) M2C_FIELD(M2C_FIELD(arg2, void **, 0x48C), u8 *, 0xDFE) > 0) {
                    var_s1 = 0x1E;
                    do {
                        hud_draw_sprite(arg0, var_s1, (s32) ((temp_fs1 * 40.0f) + 200.0f), 0x2815, 1.0f, -1);
                        var_s0 += 1;
                        var_s1 += 0xF;
                    } while (var_s0 < (s32) M2C_FIELD(M2C_FIELD(arg2, void **, 0x48C), u8 *, 0xDFE));
                }
                var_s0_2 = 0;
                if ((s32) M2C_FIELD(M2C_FIELD(arg2, void **, 0x48C), u8 *, 0xDFD) > 0) {
                    var_s1_2 = 0x1E;
                    do {
                        hud_draw_sprite(arg0, var_s1_2, 0xAA, 0x28A4, 1.0f, -1);
                        var_s0_2 += 1;
                        var_s1_2 += 0xF;
                    } while (var_s0_2 < (s32) M2C_FIELD(M2C_FIELD(arg2, void **, 0x48C), u8 *, 0xDFD));
                }
                var_s0_3 = 0;
                if ((s32) M2C_FIELD(M2C_FIELD(arg2, void **, 0x48C), u8 *, 0xE4A) > 0) {
                    var_s1_3 = 0x1E;
                    do {
                        hud_draw_sprite(arg0, 0xF5, var_s1_3, 0x2815, 0.6f, -1);
                        var_s0_3 += 1;
                        var_s1_3 += 0xF;
                    } while (var_s0_3 < (s32) M2C_FIELD(M2C_FIELD(arg2, void **, 0x48C), u8 *, 0xE4A));
                }
                hud_draw_icon(arg0, 0x8118, (s32) ((temp_fs1 * 60.0f) + 190.0f), 0x2891U, 0xFF);
                temp_v0_4 = M2C_FIELD(arg2, void **, 0x48C);
                var_fs2 = (M2C_FIELD(temp_v0_4, f32 *, 0xE18) + (D_800E9C00 / 8.0f)) * 0.05f;
                var_fs3 = (M2C_FIELD(temp_v0_4, f32 *, 0xE20) + (D_800E9C08 / 8.0f)) * 0.05f;
                temp_fa0 = (f64) ((var_fs2 * var_fs2) + (var_fs3 * var_fs3));
                var_fv0_3 = sqrt(temp_fa0);
                if (var_fv0_3 != var_fv0_3) {
                    var_fv0_3 = sqrt(temp_fa0);
                }
                temp_fv1_3 = (f32) var_fv0_3;
                if (temp_fv1_3 > 16.0f) {
                    var_fs2 = (var_fs2 / temp_fv1_3) * 16.0f;
                    var_fs3 = (var_fs3 / temp_fv1_3) * 16.0f;
                }
                temp_fs0_5 = D_800E9C18;
                temp_fs1_2 = D_800E9C38;
                temp_fa0_2 = (f64) ((temp_fs0_5 * temp_fs0_5) + (temp_fs1_2 * temp_fs1_2));
                var_fv0_4 = sqrt(temp_fa0_2);
                if (var_fv0_4 != var_fv0_4) {
                    var_fv0_4 = sqrt(temp_fa0_2);
                }
                temp_fv1_4 = (f32) var_fv0_4;
                temp_fs1_3 = temp_fs1_2 / temp_fv1_4;
                temp_fs0_6 = temp_fs0_5 / temp_fv1_4;
                hud_draw_icon(arg0, (s32) (((var_fs2 * temp_fs1_3) - (var_fs3 * temp_fs0_6)) + 278.0f), (s32) (207.0f - ((var_fs2 * temp_fs0_6) + (var_fs3 * temp_fs1_3))), 0x2893U, 0xFF);
                var_s6 += 1;
                break;
            case 2:                                 /* switch 1 */
                temp_fv1_5 = 255.0f - (temp_fs1 * 255.0f);
                if (temp_fv1_5 >= 2.1474836e9f) {
                    var_v0_4 = ((s32) (temp_fv1_5 - 2.1474836e9f) | 0x80000000) & 0xFF;
                } else {
                    var_v0_4 = (s32) temp_fv1_5 & 0xFF;
                }
                hud_draw_icon(arg0, 0x32, 0x2F, 0x2880U, var_v0_4);
                var_s6 += 1;
                break;
            case 3:                                 /* switch 1 */
                var_t0_3 = 0x2885;
                if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) == 0) {
                    temp_v1_7 = M2C_FIELD(D_800AF148, s32 *, 0xFC) / 25;
                    switch (temp_v1_7) {            /* switch 6 */
                    case 0:                         /* switch 6 */
                        var_t0_3 = 0x287E;
                        goto block_99;
                    case 1:                         /* switch 6 */
                        var_t0_3 = 0x287C;
                        goto block_99;
                    case 2:                         /* switch 6 */
                        var_t0_3 = 0x287A;
                        goto block_99;
                    case 3:                         /* switch 6 */
                    case 4:                         /* switch 6 */
                        var_t0_3 = 0x2878;
                        goto block_99;
                    }
                } else {
block_99:
                    sp3E = var_t0_3;
                }
                var_a3_4 = sp3E;
                var_fv1_2 = 22.0f - (temp_fs1 * 80.0f);
                var_a2 = 0x16;
block_110:
                hud_draw_icon(arg0, (s32) var_fv1_2, var_a2, var_a3_4, 0xFF);
                var_s6 += 1;
                break;
            case 4:                                 /* switch 1 */
                hud_draw_score(arg0, 0.63f, 1.0f, 0x3C, (s32) (22.0f - (temp_fs1 * 60.0f)), "x%d", M2C_FIELD(arg2, s32 *, 0x100));
                temp_v1_8 = M2C_FIELD(D_800AF148, s32 *, 0x318);
                if (!(temp_v1_8 & 1)) {
                    var_fv1_3 = (f64) temp_v1_8;
                    if (temp_v1_8 < 0) {
                        var_fv1_3 += 4294967296.0;
                    }
                    var_v0_5 = M2C_FIELD(arg2, s32 *, 0xFC);
                    var_a1_4 = ((f32) var_fv1_3 * 0.01f) + 0.63f;
                    var_a3_5 = 0x3C;
block_106:
                    hud_draw_score(arg0, var_a1_4, 1.0f, var_a3_5, var_v0_5);
                    var_s6 += 1;
                } else {
                    goto block_114;
                }
                break;
            case 5:                                 /* switch 1 */
                var_a1_4 = 0.63f;
                var_v0_5 = M2C_FIELD((arg2 + (M2C_FIELD(arg2, s32 *, 0x27C) * 0x18)), s32 *, 0x104);
                var_a3_5 = 0x47;
                goto block_106;
            case 6:                                 /* switch 1 */
                timer_draw(arg0, 0x9B, (s16) (s32) (20.0f - (temp_fs1 * 30.0f)));
                var_s6 += 1;
                break;
            case 7:                                 /* switch 1 */
                temp_v0_5 = M2C_FIELD(sp24, s16 *, 0x12B0);
                if (temp_v0_5 > 0) {
                    var_fv1_2 = (temp_fs1 * 60.0f) + 250.0f;
                    var_a2 = 0xB4;
                    var_a3_4 = temp_v0_5 & 0xFFFF;
                    goto block_110;
                }
                goto block_114;
            case 8:                                 /* switch 1 */
                var_a3_6 = 0xBE;
                var_a1_5 = M2C_FIELD(D_800AF148, u16 *, 0x27E);
                var_a2_2 = (s16) (s32) (27.0f - (temp_fs1 * 50.0f));
block_113:
                hud_draw_ammo(arg0, var_a1_5, var_a2_2, var_a3_6);
                goto block_114;
            case 9:                                 /* switch 1 */
                var_a2_2 = 0x1B;
                var_a1_5 = M2C_FIELD(D_800AF148, u16 *, 0x282);
                var_a3_6 = (s16) (s32) ((temp_fs1 * 50.0f) + 190.0f);
                goto block_113;
            }
        } else {
        default:                                    /* switch 1 */
block_114:
            var_s6 += 1;
        }
    } while ((s32) var_s6 < 0xC);
}

s32 hud_stub(void) {
    return 0;
}

void hud_draw_icon(void **arg0, s32 arg1, s32 arg2, u16 arg3, u8 arg4) {
    void **sp1C;
    s16 temp_a0_3;
    s16 temp_fp;
    s16 temp_s3;
    s16 temp_s6;
    s16 temp_s7;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a3;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    u8 temp_v0_2;
    u8 temp_v0_5;
    u8 temp_v1_2;
    u8 temp_v1_4;
    void *temp_s0;
    void *temp_s0_10;
    void *temp_s0_11;
    void *temp_s0_12;
    void *temp_s0_13;
    void *temp_s0_14;
    void *temp_s0_15;
    void *temp_s0_16;
    void *temp_s0_17;
    void *temp_s0_18;
    void *temp_s0_19;
    void *temp_s0_20;
    void *temp_s0_21;
    void *temp_s0_22;
    void *temp_s0_23;
    void *temp_s0_24;
    void *temp_s0_25;
    void *temp_s0_26;
    void *temp_s0_27;
    void *temp_s0_28;
    void *temp_s0_29;
    void *temp_s0_2;
    void *temp_s0_30;
    void *temp_s0_31;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    void *temp_t0;
    void *temp_v0;
    void *var_s0;

    var_s2 = arg1;
    sp1C = arg0;
    if (D_800AF146 != 0) {
        hud_draw_sprite(sp1C, arg3 & 0xFFFF, 0x3F800000, -1);
        return;
    }
    temp_s0 = *sp1C;
    temp_v0 = asset_load_persistent(arg3 & 0xFFFF, 0);
    if ((temp_v0 != NULL) && (M2C_FIELD(temp_v0, s32 *, 4) != 0)) {
        if (var_s2 & 0x8000) {
            var_s2 -= M2C_FIELD(temp_v0, u8 *, 8) | 0x8000;
        }
        temp_s0_2 = temp_s0 + 8;
        M2C_FIELD(temp_s0, s32 *, 0) = 0xFB000000;
        temp_fp = var_s2 * 4;
        temp_s3 = arg2 * 4;
        M2C_FIELD(temp_s0, s32 *, 4) = (s32) (arg4 | ~0xFF);
        temp_s6 = temp_fp + (M2C_FIELD(temp_v0, u8 *, 8) * 8);
        temp_s7 = temp_s3 + (M2C_FIELD(temp_v0, u8 *, 9) * 8);
        if (M2C_FIELD(temp_v0, u8 *, 0xA) & 1) {
            temp_s0_3 = temp_s0_2 + 8;
            temp_s0_4 = temp_s0_3 + 8;
            temp_s0_5 = temp_s0_4 + 8;
            temp_s0_6 = temp_s0_5 + 8;
            M2C_FIELD(temp_s0, s32 *, 8) = 0xBA001402;
            M2C_FIELD(temp_s0_2, s32 *, 4) = 0x100000;
            M2C_FIELD(temp_s0_2, s32 *, 8) = 0xFCFFABFF;
            M2C_FIELD(temp_s0_3, s32 *, 4) = 0xFFFCFE38;
            M2C_FIELD(temp_s0_3, s32 *, 8) = 0xFD100000;
            temp_s0_7 = temp_s0_6 + 8;
            M2C_FIELD(temp_s0_4, s32 *, 4) = (s32) (M2C_FIELD(temp_v0, s32 *, 4) - 0x80000000);
            M2C_FIELD(temp_s0_4, s32 *, 8) = 0xF5100000;
            M2C_FIELD(temp_s0_5, s32 *, 4) = 0x07000000;
            M2C_FIELD(temp_s0_5, s32 *, 8) = 0xE6000000;
            M2C_FIELD(temp_s0_6, s32 *, 4) = 0;
            M2C_FIELD(temp_s0_6, s32 *, 8) = 0xF3000000;
            temp_v0_2 = M2C_FIELD(temp_v0, u8 *, 8);
            temp_s0_8 = temp_s0_7 + 8;
            temp_v0_3 = temp_v0_2 * 2;
            var_v1 = temp_v0_3;
            if (temp_v0_2 & 0x40000000) {
                var_v1 = temp_v0_3 + 3;
            }
            temp_v1 = var_v1 >> 2;
            var_a1 = 0x800;
            if (temp_v1 > 0) {
                var_a1 = temp_v1 + 0x7FF;
            }
            temp_v1_2 = M2C_FIELD(temp_v0, u8 *, 8);
            temp_a0 = temp_v1_2 * 2;
            var_v1_2 = (temp_a0 * (M2C_FIELD(temp_v0, u8 *, 9) * 2)) - 1;
            if (var_v1_2 >= 0x800) {
                var_v1_2 = 0x7FF;
            }
            var_a2 = temp_a0;
            temp_a3 = ((var_v1_2 & 0xFFF) << 0xC) | 0x07000000;
            if (temp_v1_2 & 0x40000000) {
                var_a2 = temp_a0 + 3;
            }
            temp_v0_4 = var_a2 >> 2;
            if (temp_v0_4 <= 0) {
                var_v0 = var_a1 & 0xFFF;
            } else {
                var_v0 = (var_a1 / temp_v0_4) & 0xFFF;
            }
            temp_s0_9 = temp_s0_8 + 8;
            temp_s0_10 = temp_s0_9 + 8;
            M2C_FIELD(temp_s0_7, s32 *, 4) = (s32) (temp_a3 | var_v0);
            M2C_FIELD(temp_s0_7, s32 *, 8) = 0xE7000000;
            M2C_FIELD(temp_s0_8, s32 *, 4) = 0;
            temp_s0_11 = temp_s0_10 + 8;
            M2C_FIELD(temp_s0_9, s32 *, 4) = 0;
            M2C_FIELD(temp_s0_8, s32 *, 8) = (s32) ((((u32) ((M2C_FIELD(temp_v0, u8 *, 8) * 4) + 7) >> 3) << 9) | 0xF5100000);
            M2C_FIELD(temp_s0_9, s32 *, 8) = 0xF2000000;
            M2C_FIELD(temp_s0_10, s32 *, 4) = (s32) (((((M2C_FIELD(temp_v0, u8 *, 8) * 8) - 4) & 0xFFF) << 0xC) | (((M2C_FIELD(temp_v0, u8 *, 9) * 8) - 4) & 0xFFF));
            temp_s0_12 = temp_s0_11 + 8;
            temp_s0_13 = temp_s0_12 + 8;
            temp_t0 = asset_load_temp((arg3 + 1) & 0xFFFF, temp_s0_10, var_a2, temp_a3);
            M2C_FIELD(temp_s0_10, s32 *, 8) = 0xFD900000;
            temp_s0_14 = temp_s0_13 + 8;
            M2C_FIELD(temp_s0_11, s32 *, 4) = (s32) (M2C_FIELD(temp_t0, s32 *, 4) - 0x80000000);
            M2C_FIELD(temp_s0_12, s32 *, 4) = 0x07000000;
            M2C_FIELD(temp_s0_11, s32 *, 8) = 0xF5900190;
            M2C_FIELD(temp_s0_12, s32 *, 8) = 0xE6000000;
            M2C_FIELD(temp_s0_13, s32 *, 4) = 0;
            M2C_FIELD(temp_s0_13, s32 *, 8) = 0xF3000000;
            temp_v0_5 = M2C_FIELD(temp_t0, u8 *, 8);
            temp_s0_15 = temp_s0_14 + 8;
            temp_v0_6 = temp_v0_5 * 2;
            var_v1_3 = temp_v0_6;
            if (temp_v0_5 & 0x40000000) {
                var_v1_3 = temp_v0_6 + 0xF;
            }
            temp_v1_3 = var_v1_3 >> 4;
            var_a1_2 = 0x800;
            if (temp_v1_3 > 0) {
                var_a1_2 = temp_v1_3 + 0x7FF;
            }
            temp_v1_4 = M2C_FIELD(temp_t0, u8 *, 8);
            temp_a0_2 = temp_v1_4 * 2;
            var_v1_4 = ((u32) (temp_a0_2 * (M2C_FIELD(temp_t0, u8 *, 9) * 2)) >> 2) - 1;
            if (var_v1_4 >= 0x800) {
                var_v1_4 = 0x7FF;
            }
            var_a2_2 = temp_a0_2;
            if (temp_v1_4 & 0x40000000) {
                var_a2_2 = temp_a0_2 + 0xF;
            }
            temp_v0_7 = var_a2_2 >> 4;
            if (temp_v0_7 <= 0) {
                var_v0_2 = var_a1_2 & 0xFFF;
            } else {
                var_v0_2 = (var_a1_2 / temp_v0_7) & 0xFFF;
            }
            temp_s0_16 = temp_s0_15 + 8;
            temp_s0_17 = temp_s0_16 + 8;
            M2C_FIELD(temp_s0_14, s32 *, 4) = (s32) (((var_v1_4 & 0xFFF) << 0xC) | 0x07000000 | var_v0_2);
            M2C_FIELD(temp_s0_14, s32 *, 8) = 0xE7000000;
            M2C_FIELD(temp_s0_15, s32 *, 4) = 0;
            temp_s0_18 = temp_s0_17 + 8;
            M2C_FIELD(temp_s0_16, s32 *, 4) = 0x01000000;
            M2C_FIELD(temp_s0_15, s32 *, 8) = (s32) ((((u32) (M2C_FIELD(temp_t0, u8 *, 8) + 7) >> 3) << 9) | 0xF5800190);
            M2C_FIELD(temp_s0_16, s32 *, 8) = 0xF2000000;
            temp_s0_19 = temp_s0_18 + 8;
            M2C_FIELD(temp_s0_17, s32 *, 4) = (s32) (((((M2C_FIELD(temp_t0, u8 *, 8) * 8) - 4) & 0xFFF) << 0xC) | ((((M2C_FIELD(temp_t0, u8 *, 9) * 8) - 4) & 0xFFF) | 0x01000000));
            M2C_FIELD(temp_s0_17, s32 *, 8) = (s32) (((temp_s6 & ((s32) ~temp_s6 >> 0x1F) & 0xFFC) << 0xC) | ((temp_s7 & ((s32) ~temp_s7 >> 0x1F) & 0xFFC) | 0xE4000000));
            M2C_FIELD(temp_s0_18, s32 *, 4) = (s32) (((temp_fp & ((s32) ~temp_fp >> 0x1F) & 0xFFC) << 0xC) | (temp_s3 & ((s32) ~temp_s3 >> 0x1F) & 0xFFC));
            M2C_FIELD(temp_s0_18, s32 *, 8) = 0xB4000000;
            temp_s0_20 = temp_s0_19 + 8;
            temp_a2 = (M2C_FIELD(temp_v0, u8 *, 9) << 6) - 0x20;
            if (temp_fp < 0) {
                temp_v1_5 = temp_fp * 8;
                var_a0 = (temp_v1_5 & -(temp_v1_5 < 1)) * -0x10000;
            } else {
                var_a0 = 0;
            }
            if (!(arg2 & 0x20000000)) {
                var_v0_3 = temp_a2 & 0xFFFF;
            } else {
                temp_v0_8 = (s32) -((s32) (temp_s3 << 0x10) >> 6) >> 7;
                var_v0_3 = (temp_a2 - (temp_v0_8 & ((s32) ~temp_v0_8 >> 0x1F))) & 0xFFFF;
            }
            M2C_FIELD(temp_s0_19, s32 *, 4) = (s32) (var_a0 | var_v0_3);
            temp_s0_21 = temp_s0_20 + 8;
            temp_s0_22 = temp_s0_21 + 8;
            var_s0 = temp_s0_22 + 8;
            M2C_FIELD(temp_s0_19, s32 *, 8) = 0xB3000000;
            M2C_FIELD(temp_s0_20, s32 *, 4) = 0x0400FC00;
            M2C_FIELD(temp_s0_20, s32 *, 8) = 0xBA001402;
            M2C_FIELD(temp_s0_21, s32 *, 4) = 0;
            M2C_FIELD(temp_s0_21, s32 *, 8) = 0xFC12D225;
            M2C_FIELD(temp_s0_22, s32 *, 4) = 0xFFA7FFFF;
        } else {
            temp_s0_23 = temp_s0_2 + 8;
            temp_s0_24 = temp_s0_23 + 8;
            temp_s0_25 = temp_s0_24 + 8;
            temp_s0_26 = temp_s0_25 + 8;
            M2C_FIELD(temp_s0, s32 *, 8) = (s32) ((((M2C_FIELD(temp_v0, u8 *, 8) * 2) - 1) & 0xFFF) | 0xFD100000);
            temp_s0_27 = temp_s0_26 + 8;
            M2C_FIELD(temp_s0_2, s32 *, 4) = (s32) (M2C_FIELD(temp_v0, s32 *, 4) - 0x80000000);
            temp_s0_28 = temp_s0_27 + 8;
            M2C_FIELD(temp_s0_23, s32 *, 4) = 0x07080200;
            M2C_FIELD(temp_s0_2, s32 *, 8) = (s32) ((((u32) ((M2C_FIELD(temp_v0, u8 *, 8) * 4) + 7) >> 3) << 9) | 0xF5100000);
            M2C_FIELD(temp_s0_23, s32 *, 8) = 0xE6000000;
            M2C_FIELD(temp_s0_24, s32 *, 4) = 0;
            M2C_FIELD(temp_s0_24, s32 *, 8) = 0xF4000000;
            M2C_FIELD(temp_s0_25, s32 *, 4) = (s32) (((((M2C_FIELD(temp_v0, u8 *, 8) * 8) - 4) & 0xFFF) << 0xC) | ((((M2C_FIELD(temp_v0, u8 *, 9) * 8) - 4) & 0xFFF) | 0x07000000));
            M2C_FIELD(temp_s0_25, s32 *, 8) = 0xE7000000;
            M2C_FIELD(temp_s0_26, s32 *, 4) = 0;
            temp_s0_29 = temp_s0_28 + 8;
            M2C_FIELD(temp_s0_27, s32 *, 4) = 0x80200;
            M2C_FIELD(temp_s0_26, s32 *, 8) = (s32) ((((u32) ((M2C_FIELD(temp_v0, u8 *, 8) * 4) + 7) >> 3) << 9) | 0xF5100000);
            M2C_FIELD(temp_s0_27, s32 *, 8) = 0xF2000000;
            temp_s0_30 = temp_s0_29 + 8;
            M2C_FIELD(temp_s0_28, s32 *, 4) = (s32) (((((M2C_FIELD(temp_v0, u8 *, 8) * 8) - 4) & 0xFFF) << 0xC) | (((M2C_FIELD(temp_v0, u8 *, 9) * 8) - 4) & 0xFFF));
            temp_a0_3 = var_s2 * 4;
            M2C_FIELD(temp_s0_28, s32 *, 8) = (s32) (((temp_s6 & ((s32) ~temp_s6 >> 0x1F) & 0xFFC) << 0xC) | ((temp_s7 & ((s32) ~temp_s7 >> 0x1F) & 0xFFC) | 0xE4000000));
            M2C_FIELD(temp_s0_29, s32 *, 4) = (s32) (((temp_fp & ((s32) ~temp_a0_3 >> 0x1F) & 0xFFC) << 0xC) | (temp_s3 & ((s32) ~(s16) (arg2 * 4) >> 0x1F) & 0xFFC));
            M2C_FIELD(temp_s0_29, s32 *, 8) = 0xB4000000;
            temp_s0_31 = temp_s0_30 + 8;
            temp_a2_2 = (M2C_FIELD(temp_v0, u8 *, 9) << 6) - 0x20;
            if (temp_a0_3 < 0) {
                temp_v1_6 = temp_a0_3 * 8;
                var_a0_2 = (temp_v1_6 & -(temp_v1_6 < 1)) * -0x10000;
            } else {
                var_a0_2 = 0;
            }
            if (!(arg2 & 0x20000000)) {
                var_v0_4 = temp_a2_2 & 0xFFFF;
            } else {
                temp_v0_9 = (s32) -((s32) (temp_s3 << 0x10) >> 6) >> 7;
                var_v0_4 = (temp_a2_2 - (temp_v0_9 & ((s32) ~temp_v0_9 >> 0x1F))) & 0xFFFF;
            }
            M2C_FIELD(temp_s0_30, s32 *, 4) = (s32) (var_a0_2 | var_v0_4);
            var_s0 = temp_s0_31 + 8;
            M2C_FIELD(temp_s0_30, s32 *, 8) = 0xB3000000;
            M2C_FIELD(temp_s0_31, s32 *, 4) = 0x0400FC00;
        }
        *sp1C = var_s0;
    }
}

void hud_load_icons(void **arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    void **sp14;
    s32 sp1C;
    void *sp24;
    s32 sp2C;
    s32 sp4C;
    s16 temp_a1_2;
    s16 temp_a1_4;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a1;
    s32 temp_a1_3;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_fp;
    s32 temp_s6;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 temp_t0_3;
    s32 temp_t0_4;
    s32 temp_t1;
    s32 temp_t2;
    s32 temp_t4;
    s32 temp_t4_2;
    s32 temp_t5;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_t8;
    s32 var_t9;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_t7;
    void *temp_t7_10;
    void *temp_t7_11;
    void *temp_t7_12;
    void *temp_t7_13;
    void *temp_t7_14;
    void *temp_t7_15;
    void *temp_t7_16;
    void *temp_t7_17;
    void *temp_t7_18;
    void *temp_t7_19;
    void *temp_t7_20;
    void *temp_t7_21;
    void *temp_t7_22;
    void *temp_t7_23;
    void *temp_t7_24;
    void *temp_t7_25;
    void *temp_t7_26;
    void *temp_t7_27;
    void *temp_t7_28;
    void *temp_t7_29;
    void *temp_t7_2;
    void *temp_t7_3;
    void *temp_t7_4;
    void *temp_t7_5;
    void *temp_t7_6;
    void *temp_t7_7;
    void *temp_t7_8;
    void *temp_t7_9;
    void *temp_v0;
    void *var_s0;
    void *var_t7;

    sp14 = arg0;
    sp1C = arg1;
    temp_s0 = *arg0;
    temp_v0 = asset_load_persistent(arg3 & 0xFFFF, 0);
    if (M2C_FIELD(temp_v0, u8 *, 0xA) & 1) {
        sp24 = asset_load_temp((arg3 + 1) & 0xFFFF);
    }
    if ((temp_v0 != NULL) && (M2C_FIELD(temp_v0, s32 *, 4) != 0)) {
        var_t8 = 0;
        if (sp1C & 0x8000) {
            sp1C -= M2C_FIELD(temp_v0, u8 *, 8) | 0x8000;
        }
        var_s3 = sp1C;
        var_s0 = temp_s0 + 8;
        var_t9 = 0x20;
        var_s2 = 0;
        M2C_FIELD(temp_s0, s32 *, 0) = 0xFB000000;
        M2C_FIELD(temp_s0, s32 *, 4) = (s32) (arg4 | ~0xFF);
        temp_s6 = M2C_FIELD(temp_v0, u8 *, 9) * 2;
        var_s1 = arg2 + temp_s6;
        temp_fp = M2C_FIELD(temp_v0, u8 *, 8) * 2;
        if (temp_s6 > 0) {
            sp2C = 0xBA001402;
            var_t7 = var_s0 - 4;
            var_v0 = 0x20;
            do {
                var_s4 = 0x20;
                if (temp_fp < var_v0) {
                    var_s4 = temp_fp - var_t8;
                }
                if (M2C_FIELD(temp_v0, u8 *, 0xA) & 1) {
                    temp_t7 = var_t7 + 8;
                    M2C_FIELD(var_t7, s32 *, 8) = 0x100000;
                    temp_t0 = ((var_t8 * 4) & 0xFFF) << 0xC;
                    temp_a2 = (var_s2 * 4) & 0xFFF;
                    temp_t2 = temp_a2 | 0xF4000000;
                    temp_a0 = (var_t8 + var_s4) - 1;
                    temp_a3 = ((temp_a0 * 4) & 0xFFF) << 0xC;
                    temp_t4 = (var_s2 + var_t9) - 1;
                    temp_t1 = (temp_t4 * 4) & 0xFFF;
                    temp_t5 = temp_t1 | 0x07000000;
                    temp_s0_2 = var_s0 + 0x88;
                    temp_t4_2 = temp_t4 << 5;
                    M2C_FIELD(temp_t7, s32 *, -4) = sp2C;
                    temp_t7_2 = temp_t7 + 8;
                    M2C_FIELD(temp_t7_2, s32 *, -4) = 0xFCFFABFF;
                    M2C_FIELD(temp_t7, s32 *, 8) = 0xFFFCFE38;
                    temp_t7_3 = temp_t7_2 + 8;
                    temp_a1 = (((s32) ((var_s4 >> 1) + 7) >> 3) & 0x1FF) << 9;
                    M2C_FIELD(temp_t7_3, s32 *, -4) = (s32) ((((M2C_FIELD(temp_v0, u8 *, 8) * 2) - 1) & 0xFFF) | 0xFD100000);
                    sp4C = 0xF5800190;
                    M2C_FIELD(temp_t7_2, s32 *, 8) = (s32) (M2C_FIELD(temp_v0, s32 *, 4) - 0x80000000);
                    temp_t7_4 = temp_t7_3 + 8;
                    temp_v1 = ((((s32) ((var_s4 * 2) + 7) >> 3) & 0x1FF) << 9) | 0xF5100000;
                    M2C_FIELD(temp_t7_4, s32 *, -4) = temp_v1;
                    M2C_FIELD(temp_t7_3, s32 *, 8) = 0x07000000;
                    temp_t7_5 = temp_t7_4 + 8;
                    M2C_FIELD(temp_t7_5, s32 *, -4) = 0xE6000000;
                    M2C_FIELD(temp_t7_4, s32 *, 8) = 0;
                    temp_t7_6 = temp_t7_5 + 8;
                    M2C_FIELD(temp_t7_6, s32 *, -4) = (s32) (temp_t0 | temp_t2);
                    M2C_FIELD(temp_t7_5, s32 *, 8) = (s32) (temp_a3 | temp_t5);
                    temp_t7_7 = temp_t7_6 + 8;
                    M2C_FIELD(temp_t7_7, s32 *, -4) = 0xE7000000;
                    M2C_FIELD(temp_t7_6, s32 *, 8) = 0;
                    temp_t7_8 = temp_t7_7 + 8;
                    M2C_FIELD(temp_t7_8, s32 *, -4) = temp_v1;
                    M2C_FIELD(temp_t7_7, s32 *, 8) = 0;
                    temp_t7_9 = temp_t7_8 + 8;
                    temp_t0_2 = temp_t0 | (temp_a2 | 0xF2000000);
                    M2C_FIELD(temp_t7_9, s32 *, -4) = temp_t0_2;
                    M2C_FIELD(temp_t7_8, s32 *, 8) = (s32) (temp_a3 | temp_t1);
                    temp_t7_10 = temp_t7_9 + 8;
                    M2C_FIELD(temp_t7_10, s32 *, -4) = (s32) (((M2C_FIELD(sp24, u8 *, 8) - 1) & 0xFFF) | 0xFD880000);
                    M2C_FIELD(temp_t7_9, s32 *, 8) = (s32) (M2C_FIELD(sp24, s32 *, 4) - 0x80000000);
                    temp_t7_11 = temp_t7_10 + 8;
                    M2C_FIELD(temp_t7_11, s32 *, -4) = (s32) (temp_a1 | 0xF5880190);
                    M2C_FIELD(temp_t7_10, s32 *, 8) = 0x07000000;
                    temp_t7_12 = temp_t7_11 + 8;
                    M2C_FIELD(temp_t7_12, s32 *, -4) = 0xE6000000;
                    M2C_FIELD(temp_t7_11, s32 *, 8) = 0;
                    temp_t7_13 = temp_t7_12 + 8;
                    M2C_FIELD(temp_t7_13, s32 *, -4) = (s32) ((((var_t8 * 2) & 0xFFF) << 0xC) | temp_t2);
                    M2C_FIELD(temp_t7_12, s32 *, 8) = (s32) ((((temp_a0 * 2) & 0xFFF) << 0xC) | temp_t5);
                    temp_t7_14 = temp_t7_13 + 8;
                    M2C_FIELD(temp_t7_14, s32 *, -4) = 0xE7000000;
                    M2C_FIELD(temp_t7_13, s32 *, 8) = 0;
                    temp_t7_15 = temp_t7_14 + 8;
                    temp_v0_2 = var_s3 + var_s4;
                    M2C_FIELD(temp_t7_15, s32 *, -4) = (s32) (temp_a1 | 0xF5800190);
                    M2C_FIELD(temp_t7_14, s32 *, 8) = 0x01000000;
                    temp_t7_16 = temp_t7_15 + 8;
                    M2C_FIELD(temp_t7_16, s32 *, -4) = temp_t0_2;
                    M2C_FIELD(temp_t7_15, s32 *, 8) = (s32) (temp_a3 | (temp_t1 | 0x01000000));
                    temp_t7_17 = temp_t7_16 + 8;
                    M2C_FIELD(temp_t7_17, s32 *, -4) = (s32) ((((temp_v0_2 * 4) & ((s32) ~(s16) (temp_v0_2 * 4) >> 0x1F) & 0xFFC) << 0xC) | (((var_s1 * 4) & ((s32) ~(s16) (var_s1 * 4) >> 0x1F) & 0xFFC) | 0xE4000000));
                    temp_a1_2 = var_s3 * 4;
                    temp_v0_3 = var_s1 - var_t9;
                    M2C_FIELD(temp_t7_16, s32 *, 8) = (s32) ((((var_s3 * 4) & ((s32) ~temp_a1_2 >> 0x1F) & 0xFFC) << 0xC) | ((temp_v0_3 * 4) & ((s32) ~(s16) (temp_v0_3 * 4) >> 0x1F) & 0xFFC));
                    temp_t7_18 = temp_t7_17 + 8;
                    temp_a0_2 = var_t8 << 5;
                    M2C_FIELD(temp_t7_18, s32 *, -4) = 0xB4000000;
                    if (temp_a1_2 < 0) {
                        temp_v1_2 = temp_a1_2 * 8;
                        var_a0 = (temp_a0_2 - (temp_v1_2 & -(temp_v1_2 < 1))) << 0x10;
                    } else {
                        var_a0 = temp_a0_2 << 0x10;
                    }
                    temp_v1_3 = var_s1 - var_t9;
                    if (!(temp_v1_3 & 0x20000000)) {
                        var_v0_2 = temp_t4_2 & 0xFFFF;
                    } else {
                        temp_v0_4 = (s32) -((s32) (temp_v1_3 << 0x12) >> 6) >> 7;
                        var_v0_2 = (temp_t4_2 - (temp_v0_4 & ((s32) ~temp_v0_4 >> 0x1F))) & 0xFFFF;
                    }
                    M2C_FIELD(temp_s0_2, s32 *, 4) = (s32) (var_a0 | var_v0_2);
                    temp_t7_19 = temp_t7_18 + 8;
                    M2C_FIELD(temp_t7_19, s32 *, -4) = 0xB3000000;
                    M2C_FIELD(temp_t7_18, s32 *, 8) = 0x0400FC00;
                    temp_t7_20 = temp_t7_19 + 8;
                    var_s0 = temp_s0_2 + 8 + 0x18;
                    M2C_FIELD(temp_t7_19, s32 *, 8) = 0;
                    M2C_FIELD(temp_t7_20, s32 *, -4) = sp2C;
                    var_t7 = temp_t7_20 + 8;
                    M2C_FIELD(var_t7, s32 *, -4) = 0xFC12D225;
                    M2C_FIELD(temp_t7_20, s32 *, 8) = 0xFFA7FFFF;
                } else {
                    temp_t7_21 = var_t7 + 8;
                    temp_s0_3 = var_s0 + 0x40;
                    temp_a1_3 = ((var_t8 * 4) & 0xFFF) << 0xC;
                    temp_a3_2 = (var_s2 * 4) & 0xFFF;
                    temp_v1_4 = ((((var_t8 + var_s4) - 1) * 4) & 0xFFF) << 0xC;
                    temp_t0_3 = (var_s2 + var_t9) - 1;
                    temp_a2_2 = (temp_t0_3 * 4) & 0xFFF;
                    M2C_FIELD(temp_t7_21, s32 *, -4) = (s32) ((((M2C_FIELD(temp_v0, u8 *, 8) * 2) - 1) & 0xFFF) | 0xFD100000);
                    temp_t0_4 = temp_t0_3 << 5;
                    M2C_FIELD(var_t7, s32 *, 8) = (s32) (M2C_FIELD(temp_v0, s32 *, 4) - 0x80000000);
                    temp_t7_22 = temp_t7_21 + 8;
                    temp_a0_3 = ((((s32) ((var_s4 * 2) + 7) >> 3) & 0x1FF) << 9) | 0xF5100000;
                    M2C_FIELD(temp_t7_22, s32 *, -4) = temp_a0_3;
                    M2C_FIELD(temp_t7_21, s32 *, 8) = 0x07000000;
                    temp_t7_23 = temp_t7_22 + 8;
                    M2C_FIELD(temp_t7_23, s32 *, -4) = 0xE6000000;
                    M2C_FIELD(temp_t7_22, s32 *, 8) = 0;
                    temp_t7_24 = temp_t7_23 + 8;
                    M2C_FIELD(temp_t7_24, s32 *, -4) = (s32) (temp_a1_3 | (temp_a3_2 | 0xF4000000));
                    M2C_FIELD(temp_t7_23, s32 *, 8) = (s32) (temp_v1_4 | (temp_a2_2 | 0x07000000));
                    temp_t7_25 = temp_t7_24 + 8;
                    M2C_FIELD(temp_t7_25, s32 *, -4) = 0xE7000000;
                    M2C_FIELD(temp_t7_24, s32 *, 8) = 0;
                    temp_t7_26 = temp_t7_25 + 8;
                    M2C_FIELD(temp_t7_26, s32 *, -4) = temp_a0_3;
                    M2C_FIELD(temp_t7_25, s32 *, 8) = 0;
                    temp_t7_27 = temp_t7_26 + 8;
                    M2C_FIELD(temp_t7_27, s32 *, -4) = (s32) (temp_a1_3 | (temp_a3_2 | 0xF2000000));
                    M2C_FIELD(temp_t7_26, s32 *, 8) = (s32) (temp_v1_4 | temp_a2_2);
                    temp_t7_28 = temp_t7_27 + 8;
                    temp_v0_5 = var_s3 + var_s4;
                    M2C_FIELD(temp_t7_28, s32 *, -4) = (s32) ((((temp_v0_5 * 4) & ((s32) ~(s16) (temp_v0_5 * 4) >> 0x1F) & 0xFFC) << 0xC) | (((var_s1 * 4) & ((s32) ~(s16) (var_s1 * 4) >> 0x1F) & 0xFFC) | 0xE4000000));
                    temp_a1_4 = var_s3 * 4;
                    temp_v0_6 = var_s1 - var_t9;
                    M2C_FIELD(temp_t7_27, s32 *, 8) = (s32) ((((var_s3 * 4) & ((s32) ~temp_a1_4 >> 0x1F) & 0xFFC) << 0xC) | ((temp_v0_6 * 4) & ((s32) ~(s16) (temp_v0_6 * 4) >> 0x1F) & 0xFFC));
                    temp_t7_29 = temp_t7_28 + 8;
                    temp_a0_4 = var_t8 << 5;
                    M2C_FIELD(temp_t7_29, s32 *, -4) = 0xB4000000;
                    if (temp_a1_4 < 0) {
                        temp_v1_5 = temp_a1_4 * 8;
                        var_a0_2 = (temp_a0_4 - (temp_v1_5 & -(temp_v1_5 < 1))) << 0x10;
                    } else {
                        var_a0_2 = temp_a0_4 << 0x10;
                    }
                    temp_v1_6 = var_s1 - var_t9;
                    if (!(temp_v1_6 & 0x20000000)) {
                        var_v0_3 = temp_t0_4 & 0xFFFF;
                    } else {
                        temp_v0_7 = (s32) -((s32) (temp_v1_6 << 0x12) >> 6) >> 7;
                        var_v0_3 = (temp_t0_4 - (temp_v0_7 & ((s32) ~temp_v0_7 >> 0x1F))) & 0xFFFF;
                    }
                    M2C_FIELD(temp_s0_3, s32 *, 4) = (s32) (var_a0_2 | var_v0_3);
                    var_t7 = temp_t7_29 + 8;
                    var_s0 = temp_s0_3 + 8 + 8;
                    M2C_FIELD(var_t7, s32 *, -4) = 0xB3000000;
                    M2C_FIELD(temp_t7_29, s32 *, 8) = 0x0400FC00;
                }
                var_t8 += var_s4;
                var_s3 += var_s4;
                if (var_t8 >= temp_fp) {
                    var_t8 = 0;
                    var_s3 = sp1C;
                    var_s2 += var_t9;
                    var_s1 -= var_t9;
                    if (temp_s6 < (var_s2 + var_t9)) {
                        var_t9 = temp_s6 - var_s2;
                    }
                }
                var_v0 = var_t8 + 0x20;
            } while (var_s2 < temp_s6);
        }
        *sp14 = var_s0;
    }
}

void hud_draw_sprite(void **arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, s32 arg5) {
    void **sp14;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fs0;
    f32 var_fv0;
    f32 var_fv1;
    s16 temp_v1_10;
    s16 temp_v1_13;
    s16 temp_v1_6;
    s16 temp_v1_9;
    s16 var_s1_2;
    s16 var_s3;
    s16 var_s4;
    s16 var_s5;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a1_5;
    s32 temp_a1_6;
    s32 temp_a1_7;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_a2_4;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_14;
    s32 temp_v0_15;
    s32 temp_v0_16;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1;
    s32 temp_v1_11;
    s32 temp_v1_12;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_a3;
    s32 var_s1;
    s32 var_s7;
    s32 var_t5;
    s32 var_t6;
    s32 var_t8;
    s32 var_t8_2;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_12;
    s32 var_v0_13;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    u8 temp_v0_2;
    u8 temp_v0_6;
    u8 temp_v1_2;
    u8 temp_v1_5;
    u8 var_v0;
    void *temp_s0;
    void *temp_s0_10;
    void *temp_s0_11;
    void *temp_s0_12;
    void *temp_s0_13;
    void *temp_s0_14;
    void *temp_s0_15;
    void *temp_s0_16;
    void *temp_s0_17;
    void *temp_s0_18;
    void *temp_s0_19;
    void *temp_s0_20;
    void *temp_s0_21;
    void *temp_s0_22;
    void *temp_s0_23;
    void *temp_s0_24;
    void *temp_s0_25;
    void *temp_s0_26;
    void *temp_s0_27;
    void *temp_s0_28;
    void *temp_s0_29;
    void *temp_s0_2;
    void *temp_s0_30;
    void *temp_s0_31;
    void *temp_s0_32;
    void *temp_s0_33;
    void *temp_s0_34;
    void *temp_s0_35;
    void *temp_s0_36;
    void *temp_s0_37;
    void *temp_s0_38;
    void *temp_s0_39;
    void *temp_s0_3;
    void *temp_s0_40;
    void *temp_s0_41;
    void *temp_s0_42;
    void *temp_s0_43;
    void *temp_s0_44;
    void *temp_s0_45;
    void *temp_s0_46;
    void *temp_s0_47;
    void *temp_s0_48;
    void *temp_s0_49;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    void *temp_t5;
    void *temp_v0;
    void *var_s0;
    void *var_s0_2;
    void *var_s0_3;
    void *var_s0_4;

    var_s7 = saved_reg_s7;
    var_fs0 = arg4;
    var_s1 = arg1;
    sp14 = arg0;
    temp_s0 = *arg0;
    temp_v0 = asset_load_persistent(arg3 & 0xFFFF, 0);
    if ((temp_v0 != NULL) && (M2C_FIELD(temp_v0, s32 *, 4) != 0)) {
        if (var_s1 & 0x8000) {
            if ((s16) arg5 == -1) {
                var_v0 = M2C_FIELD(temp_v0, u8 *, 8);
            } else {
                var_v0 = M2C_FIELD(temp_v0, u8 *, 9);
            }
            var_s1 = (s32) ((f32) (var_s1 - 0x8000) - ((f32) (s32) (f32) var_v0 * var_fs0));
        }
        var_s5 = var_s1 * 4;
        var_s1_2 = arg2 * 4;
        if ((s16) arg5 == -1) {
            var_fv1 = (f32) (M2C_FIELD(temp_v0, u8 *, 8) * 2) * var_fs0;
            if (var_fv1 >= 2.1474836e9f) {
                var_fv0 = var_fv1 - 2.1474836e9f;
                goto block_14;
            }
            goto block_13;
        }
        var_fv1 = (f32) (M2C_FIELD(temp_v0, u8 *, 9) * 2) * var_fs0;
        if (var_fv1 >= 2.1474836e9f) {
            var_fv0 = var_fv1 - 2.1474836e9f;
block_14:
            var_v0_2 = ((s32) var_fv0 | 0x80000000) & 0xFFFF;
        } else {
block_13:
            var_v0_2 = (s32) var_fv1 & 0xFFFF;
        }
        var_s3 = var_s5 + (var_v0_2 * 4);
        temp_fv1 = (f32) (M2C_FIELD(temp_v0, u8 *, 9) * 2) * var_fs0;
        if (temp_fv1 >= 2.1474836e9f) {
            var_v0_3 = ((s32) (temp_fv1 - 2.1474836e9f) | 0x80000000) & 0xFFFF;
        } else {
            var_v0_3 = (s32) temp_fv1 & 0xFFFF;
        }
        var_s4 = var_s1_2 + (var_v0_3 * 4);
        if (D_800AF146 != 0) {
            var_s5 *= 2;
            var_s1_2 *= 2;
            var_s3 *= 2;
            var_s4 *= 2;
            var_fs0 *= 2.0f;
        }
        if (M2C_FIELD(temp_v0, u8 *, 0xA) & 1) {
            temp_s0_2 = temp_s0 + 8;
            temp_s0_3 = temp_s0_2 + 8;
            M2C_FIELD(temp_s0, s32 *, 0) = 0xBA001402;
            M2C_FIELD(temp_s0, s32 *, 4) = 0x100000;
            M2C_FIELD(temp_s0_2, s32 *, 4) = -0x1C8;
            M2C_FIELD(temp_s0, s32 *, 8) = 0xFC12ABFF;
            if ((s16) arg5 == -1) {
                temp_s0_4 = temp_s0_3 + 8;
                temp_s0_5 = temp_s0_4 + 8;
                M2C_FIELD(temp_s0_2, s32 *, 8) = 0xFD100000;
                temp_s0_6 = temp_s0_5 + 8;
                M2C_FIELD(temp_s0_3, s32 *, 4) = (s32) (M2C_FIELD(temp_v0, s32 *, 4) - 0x80000000);
                M2C_FIELD(temp_s0_3, s32 *, 8) = 0xF5100000;
                M2C_FIELD(temp_s0_4, s32 *, 4) = 0x07000000;
                M2C_FIELD(temp_s0_4, s32 *, 8) = 0xE6000000;
                M2C_FIELD(temp_s0_5, s32 *, 4) = 0;
                M2C_FIELD(temp_s0_5, s32 *, 8) = 0xF3000000;
                temp_v0_2 = M2C_FIELD(temp_v0, u8 *, 8);
                temp_s0_7 = temp_s0_6 + 8;
                temp_v0_3 = temp_v0_2 * 2;
                var_v1 = temp_v0_3;
                if (temp_v0_2 & 0x40000000) {
                    var_v1 = temp_v0_3 + 3;
                }
                temp_v1 = var_v1 >> 2;
                var_a1 = 0x800;
                if (temp_v1 > 0) {
                    var_a1 = temp_v1 + 0x7FF;
                }
                temp_v1_2 = M2C_FIELD(temp_v0, u8 *, 8);
                temp_a0 = temp_v1_2 * 2;
                var_v1_2 = (temp_a0 * (M2C_FIELD(temp_v0, u8 *, 9) * 2)) - 1;
                if (var_v1_2 >= 0x800) {
                    var_v1_2 = 0x7FF;
                }
                var_a2 = temp_a0;
                var_a3 = ((var_v1_2 & 0xFFF) << 0xC) | 0x07000000;
                if (temp_v1_2 & 0x40000000) {
                    var_a2 = temp_a0 + 3;
                }
                temp_v0_4 = var_a2 >> 2;
                if (temp_v0_4 <= 0) {
                    var_v0_4 = var_a1 & 0xFFF;
                } else {
                    var_v0_4 = (var_a1 / temp_v0_4) & 0xFFF;
                }
                temp_s0_8 = temp_s0_7 + 8;
                M2C_FIELD(temp_s0_6, s32 *, 4) = (s32) (var_a3 | var_v0_4);
                M2C_FIELD(temp_s0_6, s32 *, 8) = 0xE7000000;
                M2C_FIELD(temp_s0_7, s32 *, 4) = 0;
                temp_s0_9 = temp_s0_8 + 8;
                M2C_FIELD(temp_s0_8, s32 *, 4) = 0;
                M2C_FIELD(temp_s0_7, s32 *, 8) = (s32) ((((u32) ((M2C_FIELD(temp_v0, u8 *, 8) * 4) + 7) >> 3) << 9) | 0xF5100000);
                M2C_FIELD(temp_s0_8, s32 *, 8) = 0xF2000000;
                var_s0 = temp_s0_9 + 8;
                M2C_FIELD(temp_s0_9, s32 *, 4) = (s32) (((((M2C_FIELD(temp_v0, u8 *, 8) * 8) - 4) & 0xFFF) << 0xC) | (((M2C_FIELD(temp_v0, u8 *, 9) * 8) - 4) & 0xFFF));
            } else {
                temp_s0_10 = temp_s0_3 + 8;
                temp_s0_11 = temp_s0_10 + 8;
                temp_s0_12 = temp_s0_11 + 8;
                temp_s0_13 = temp_s0_12 + 8;
                temp_s0_14 = temp_s0_13 + 8;
                M2C_FIELD(temp_s0_2, s32 *, 8) = (s32) ((((M2C_FIELD(temp_v0, u8 *, 8) * 2) - 1) & 0xFFF) | 0xFD100000);
                M2C_FIELD(temp_s0_3, s32 *, 4) = (s32) (M2C_FIELD(temp_v0, s32 *, 4) - 0x80000000);
                var_s7 = (s16) arg5 * (M2C_FIELD(temp_v0, u8 *, 9) * 2);
                M2C_FIELD(temp_s0_10, s32 *, 4) = 0x07080200;
                M2C_FIELD(temp_s0_3, s32 *, 8) = (s32) ((((u32) ((M2C_FIELD(temp_v0, u8 *, 9) * 4) + 7) >> 3) << 9) | 0xF5100000);
                M2C_FIELD(temp_s0_10, s32 *, 8) = 0xE6000000;
                M2C_FIELD(temp_s0_11, s32 *, 4) = 0;
                temp_a1 = var_s7 & 0xFFFF;
                temp_a2 = ((temp_a1 * 4) & 0xFFF) << 0xC;
                M2C_FIELD(temp_s0_11, s32 *, 8) = (s32) (temp_a2 | 0xF4000000);
                var_a3 = (s32) temp_s0_14;
                temp_s0_15 = temp_s0_14 + 8;
                temp_v1_3 = M2C_FIELD(temp_v0, u8 *, 9) * 2;
                M2C_FIELD(temp_s0_12, s32 *, 4) = (s32) ((((((temp_a1 + temp_v1_3) - 1) * 4) & 0xFFF) << 0xC) | ((((temp_v1_3 - 1) * 4) & 0xFFF) | 0x07000000));
                M2C_FIELD(temp_s0_12, s32 *, 8) = 0xE7000000;
                M2C_FIELD(temp_s0_13, s32 *, 4) = 0;
                M2C_FIELD(var_a3, s32 *, 4) = 0x80200;
                M2C_FIELD(var_a3, s32 *, 0) = (s32) (((((s32) ((((temp_a1 + (M2C_FIELD(temp_v0, u8 *, 9) * 2)) - (temp_a1 | 1)) * 2) + 9) >> 3) & 0x1FF) << 9) | 0xF5100000);
                var_a2 = temp_a2 | 0xF2000000;
                M2C_FIELD(temp_s0_14, s32 *, 8) = var_a2;
                var_s0 = temp_s0_15 + 8;
                temp_v0_5 = M2C_FIELD(temp_v0, u8 *, 9) * 2;
                var_a1 = (((((temp_a1 + temp_v0_5) - 1) * 4) & 0xFFF) << 0xC) | (((temp_v0_5 - 1) * 4) & 0xFFF);
                M2C_FIELD(temp_s0_15, s32 *, 4) = var_a1;
            }
            temp_fv1_2 = (1.0f / var_fs0) * 1024.0f;
            temp_t5 = asset_load_temp((arg3 + 1) & 0xFFFF, (void *) var_a1, var_a2, var_a3);
            if (!(temp_fv1_2 >= 2.1474836e9f)) {
                var_t6 = (s32) temp_fv1_2;
                var_t8 = var_t6;
            } else {
                var_t6 = (s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000;
                var_t8 = var_t6;
            }
            if ((s16) arg5 == -1) {
                temp_s0_16 = var_s0 + 8;
                temp_s0_17 = temp_s0_16 + 8;
                M2C_FIELD(var_s0, s32 *, 0) = 0xFD900000;
                temp_s0_18 = temp_s0_17 + 8;
                M2C_FIELD(var_s0, s32 *, 4) = (s32) (M2C_FIELD(temp_t5, s32 *, 4) - 0x80000000);
                M2C_FIELD(temp_s0_16, s32 *, 4) = 0x07000000;
                M2C_FIELD(var_s0, s32 *, 8) = 0xF5900190;
                M2C_FIELD(temp_s0_16, s32 *, 8) = 0xE6000000;
                M2C_FIELD(temp_s0_17, s32 *, 4) = 0;
                M2C_FIELD(temp_s0_17, s32 *, 8) = 0xF3000000;
                temp_v0_6 = M2C_FIELD(temp_t5, u8 *, 8);
                temp_s0_19 = temp_s0_18 + 8;
                temp_v0_7 = temp_v0_6 * 2;
                var_v1_3 = temp_v0_7;
                if (temp_v0_6 & 0x40000000) {
                    var_v1_3 = temp_v0_7 + 0xF;
                }
                temp_v1_4 = var_v1_3 >> 4;
                var_a1_2 = 0x800;
                if (temp_v1_4 > 0) {
                    var_a1_2 = temp_v1_4 + 0x7FF;
                }
                temp_v1_5 = M2C_FIELD(temp_t5, u8 *, 8);
                temp_a0_2 = temp_v1_5 * 2;
                var_v1_4 = ((u32) (temp_a0_2 * (M2C_FIELD(temp_t5, u8 *, 9) * 2)) >> 2) - 1;
                if (var_v1_4 >= 0x800) {
                    var_v1_4 = 0x7FF;
                }
                var_a2_2 = temp_a0_2;
                if (temp_v1_5 & 0x40000000) {
                    var_a2_2 = temp_a0_2 + 0xF;
                }
                temp_v0_8 = var_a2_2 >> 4;
                if (temp_v0_8 <= 0) {
                    var_v0_5 = var_a1_2 & 0xFFF;
                } else {
                    var_v0_5 = (var_a1_2 / temp_v0_8) & 0xFFF;
                }
                temp_s0_20 = temp_s0_19 + 8;
                temp_s0_21 = temp_s0_20 + 8;
                M2C_FIELD(temp_s0_18, s32 *, 4) = (s32) (((var_v1_4 & 0xFFF) << 0xC) | 0x07000000 | var_v0_5);
                M2C_FIELD(temp_s0_18, s32 *, 8) = 0xE7000000;
                M2C_FIELD(temp_s0_19, s32 *, 4) = 0;
                temp_s0_22 = temp_s0_21 + 8;
                M2C_FIELD(temp_s0_20, s32 *, 4) = 0x01000000;
                M2C_FIELD(temp_s0_19, s32 *, 8) = (s32) ((((u32) (M2C_FIELD(temp_t5, u8 *, 8) + 7) >> 3) << 9) | 0xF5800190);
                M2C_FIELD(temp_s0_20, s32 *, 8) = 0xF2000000;
                temp_s0_23 = temp_s0_22 + 8;
                M2C_FIELD(temp_s0_21, s32 *, 4) = (s32) (((((M2C_FIELD(temp_t5, u8 *, 8) * 8) - 4) & 0xFFF) << 0xC) | ((((M2C_FIELD(temp_t5, u8 *, 9) * 8) - 4) & 0xFFF) | 0x01000000));
                M2C_FIELD(temp_s0_21, s32 *, 8) = (s32) (((var_s3 & ((s32) ~var_s3 >> 0x1F) & 0xFFF) << 0xC) | ((var_s4 & ((s32) ~var_s4 >> 0x1F) & 0xFFF) | 0xE4000000));
                M2C_FIELD(temp_s0_22, s32 *, 4) = (s32) (((var_s5 & ((s32) ~var_s5 >> 0x1F) & 0xFFF) << 0xC) | (var_s1_2 & ((s32) ~var_s1_2 >> 0x1F) & 0xFFF));
                M2C_FIELD(temp_s0_22, s32 *, 8) = 0xB4000000;
                var_s0_2 = temp_s0_23 + 8;
                temp_a1_2 = (M2C_FIELD(temp_v0, u8 *, 9) << 6) - 0x20;
                if (var_s5 < 0) {
                    if ((s16) var_t8 < 0) {
                        var_v0_6 = (s32) (var_s5 * (s16) var_t8) >> 7;
                        var_v1_5 = (s32) ~var_v0_6 >> 0x1F;
                    } else {
                        var_v0_6 = (s32) (var_s5 * (s16) var_t8) >> 7;
                        var_v1_5 = -(var_v0_6 < 1);
                    }
                    var_a0 = (var_v0_6 & var_v1_5) * -0x10000;
                } else {
                    var_a0 = 0;
                }
                var_v0_7 = temp_a1_2 & 0xFFFF;
                if (var_s1_2 < 0) {
                    temp_v1_6 = var_t6 * -1;
                    if (temp_v1_6 < 0) {
                        temp_v0_9 = (s32) (var_s1_2 * temp_v1_6) >> 7;
                        var_v0_7 = (temp_a1_2 - (temp_v0_9 & ((s32) ~temp_v0_9 >> 0x1F))) & 0xFFFF;
                    } else {
                        temp_v0_10 = (s32) (var_s1_2 * temp_v1_6) >> 7;
                        var_v0_7 = (temp_a1_2 - (temp_v0_10 & -(temp_v0_10 < 1))) & 0xFFFF;
                    }
                }
                M2C_FIELD(temp_s0_23, s32 *, 4) = (s32) (var_a0 | var_v0_7);
            } else {
                temp_s0_24 = var_s0 + 8;
                temp_s0_25 = temp_s0_24 + 8;
                temp_s0_26 = temp_s0_25 + 8;
                temp_s0_27 = temp_s0_26 + 8;
                temp_s0_28 = temp_s0_27 + 8;
                temp_s0_29 = temp_s0_28 + 8;
                M2C_FIELD(var_s0, s32 *, 0) = (s32) (((M2C_FIELD(temp_t5, u8 *, 8) - 1) & 0xFFF) | 0xFD880000);
                M2C_FIELD(var_s0, s32 *, 4) = (s32) (M2C_FIELD(temp_t5, s32 *, 4) - 0x80000000);
                M2C_FIELD(temp_s0_24, s32 *, 4) = 0x07080200;
                M2C_FIELD(var_s0, s32 *, 8) = (s32) ((((u32) (M2C_FIELD(temp_t5, u8 *, 9) + 7) >> 3) << 9) | 0xF5880190);
                M2C_FIELD(temp_s0_24, s32 *, 8) = 0xE6000000;
                M2C_FIELD(temp_s0_25, s32 *, 4) = 0;
                temp_a1_3 = var_s7 & 0xFFFF;
                M2C_FIELD(temp_s0_25, s32 *, 8) = (s32) ((((temp_a1_3 * 2) & 0xFFF) << 0xC) | 0xF4000000);
                temp_v1_7 = M2C_FIELD(temp_t5, u8 *, 9) * 2;
                M2C_FIELD(temp_s0_26, s32 *, 4) = (s32) ((((((temp_a1_3 + temp_v1_7) - 1) * 2) & 0xFFF) << 0xC) | ((((temp_v1_7 - 1) * 4) & 0xFFF) | 0x07000000));
                M2C_FIELD(temp_s0_26, s32 *, 8) = 0xE7000000;
                M2C_FIELD(temp_s0_27, s32 *, 4) = 0;
                temp_s0_30 = temp_s0_29 + 8;
                M2C_FIELD(temp_s0_28, s32 *, 4) = 0x01080200;
                M2C_FIELD(temp_s0_27, s32 *, 8) = (s32) ((((u32) (M2C_FIELD(temp_t5, u8 *, 9) + 7) >> 3) << 9) | 0xF5800190);
                M2C_FIELD(temp_s0_28, s32 *, 8) = (s32) ((((temp_a1_3 * 4) & 0xFFF) << 0xC) | 0xF2000000);
                temp_s0_31 = temp_s0_30 + 8;
                temp_v1_8 = M2C_FIELD(temp_t5, u8 *, 9) * 2;
                M2C_FIELD(temp_s0_29, s32 *, 4) = (s32) ((((((temp_a1_3 + temp_v1_8) - 1) * 4) & 0xFFF) << 0xC) | ((((temp_v1_8 - 1) * 4) & 0xFFF) | 0x01000000));
                M2C_FIELD(temp_s0_29, s32 *, 8) = (s32) (((var_s3 & ((s32) ~var_s3 >> 0x1F) & 0xFFF) << 0xC) | ((var_s4 & ((s32) ~var_s4 >> 0x1F) & 0xFFF) | 0xE4000000));
                M2C_FIELD(temp_s0_30, s32 *, 4) = (s32) (((var_s5 & ((s32) ~var_s5 >> 0x1F) & 0xFFF) << 0xC) | (var_s1_2 & ((s32) ~var_s1_2 >> 0x1F) & 0xFFF));
                M2C_FIELD(temp_s0_30, s32 *, 8) = 0xB4000000;
                var_s0_2 = temp_s0_31 + 8;
                temp_a1_4 = ((temp_a1_3 << 5) - 0x10) & 0xFFFF;
                temp_a2_2 = (M2C_FIELD(temp_v0, u8 *, 9) << 6) - 0x20;
                if (var_s5 < 0) {
                    if ((s16) var_t6 < 0) {
                        var_v0_8 = (s32) (var_s5 * (s16) var_t6) >> 7;
                        var_v1_6 = (s32) ~var_v0_8 >> 0x1F;
                    } else {
                        var_v0_8 = (s32) (var_s5 * (s16) var_t6) >> 7;
                        var_v1_6 = -(var_v0_8 < 1);
                    }
                    var_a1_3 = (temp_a1_4 - (var_v0_8 & var_v1_6)) << 0x10;
                } else {
                    var_a1_3 = temp_a1_4 << 0x10;
                }
                var_v0_9 = temp_a2_2 & 0xFFFF;
                if (var_s1_2 < 0) {
                    temp_v1_9 = var_t6 * -1;
                    if (temp_v1_9 < 0) {
                        temp_v0_11 = (s32) (var_s1_2 * temp_v1_9) >> 7;
                        var_v0_9 = (temp_a2_2 - (temp_v0_11 & ((s32) ~temp_v0_11 >> 0x1F))) & 0xFFFF;
                    } else {
                        temp_v0_12 = (s32) (var_s1_2 * temp_v1_9) >> 7;
                        var_v0_9 = (temp_a2_2 - (temp_v0_12 & -(temp_v0_12 < 1))) & 0xFFFF;
                    }
                }
                M2C_FIELD(temp_s0_31, s32 *, 4) = (s32) (var_a1_3 | var_v0_9);
            }
            temp_s0_32 = var_s0_2 + 8;
            M2C_FIELD(var_s0_2, s32 *, 0) = 0xB3000000;
            M2C_FIELD(var_s0_2, s32 *, 4) = (s32) ((var_t8 << 0x10) | (-var_t6 & 0xFFFF));
            temp_s0_33 = temp_s0_32 + 8;
            var_s0_3 = temp_s0_33 + 8;
            M2C_FIELD(var_s0_2, s32 *, 8) = 0xBA001402;
            M2C_FIELD(temp_s0_32, s32 *, 4) = 0;
            M2C_FIELD(temp_s0_32, s32 *, 8) = 0xFC12D225;
            M2C_FIELD(temp_s0_33, s32 *, 4) = 0xFFA7FFFF;
        } else {
            temp_fv1_3 = (1.0f / var_fs0) * 1024.0f;
            if (temp_fv1_3 >= 2.1474836e9f) {
                var_t5 = (s32) (temp_fv1_3 - 2.1474836e9f) | 0x80000000;
                var_t8_2 = var_t5;
            } else {
                var_t5 = (s32) temp_fv1_3;
                var_t8_2 = var_t5;
            }
            if ((s16) arg5 == -1) {
                temp_s0_34 = temp_s0 + 8;
                temp_s0_35 = temp_s0_34 + 8;
                temp_s0_36 = temp_s0_35 + 8;
                temp_s0_37 = temp_s0_36 + 8;
                M2C_FIELD(temp_s0, s32 *, 0) = (s32) ((((M2C_FIELD(temp_v0, u8 *, 8) * 2) - 1) & 0xFFF) | 0xFD100000);
                temp_s0_38 = temp_s0_37 + 8;
                M2C_FIELD(temp_s0, s32 *, 4) = (s32) (M2C_FIELD(temp_v0, s32 *, 4) - 0x80000000);
                temp_s0_39 = temp_s0_38 + 8;
                M2C_FIELD(temp_s0_34, s32 *, 4) = 0x07080200;
                M2C_FIELD(temp_s0, s32 *, 8) = (s32) ((((u32) ((M2C_FIELD(temp_v0, u8 *, 8) * 4) + 7) >> 3) << 9) | 0xF5100000);
                M2C_FIELD(temp_s0_34, s32 *, 8) = 0xE6000000;
                M2C_FIELD(temp_s0_35, s32 *, 4) = 0;
                M2C_FIELD(temp_s0_35, s32 *, 8) = 0xF4000000;
                M2C_FIELD(temp_s0_36, s32 *, 4) = (s32) (((((M2C_FIELD(temp_v0, u8 *, 8) * 8) - 4) & 0xFFF) << 0xC) | ((((M2C_FIELD(temp_v0, u8 *, 9) * 8) - 4) & 0xFFF) | 0x07000000));
                M2C_FIELD(temp_s0_36, s32 *, 8) = 0xE7000000;
                M2C_FIELD(temp_s0_37, s32 *, 4) = 0;
                temp_s0_40 = temp_s0_39 + 8;
                M2C_FIELD(temp_s0_38, s32 *, 4) = 0x80200;
                temp_s0_41 = temp_s0_40 + 8;
                M2C_FIELD(temp_s0_37, s32 *, 8) = (s32) ((((u32) ((M2C_FIELD(temp_v0, u8 *, 8) * 4) + 7) >> 3) << 9) | 0xF5100000);
                M2C_FIELD(temp_s0_38, s32 *, 8) = 0xF2000000;
                M2C_FIELD(temp_s0_39, s32 *, 4) = (s32) (((((M2C_FIELD(temp_v0, u8 *, 8) * 8) - 4) & 0xFFF) << 0xC) | (((M2C_FIELD(temp_v0, u8 *, 9) * 8) - 4) & 0xFFF));
                M2C_FIELD(temp_s0_39, s32 *, 8) = (s32) (((var_s3 & ((s32) ~var_s3 >> 0x1F) & 0xFFF) << 0xC) | ((var_s4 & ((s32) ~var_s4 >> 0x1F) & 0xFFF) | 0xE4000000));
                M2C_FIELD(temp_s0_40, s32 *, 4) = (s32) (((var_s5 & ((s32) ~var_s5 >> 0x1F) & 0xFFF) << 0xC) | (var_s1_2 & ((s32) ~var_s1_2 >> 0x1F) & 0xFFF));
                M2C_FIELD(temp_s0_40, s32 *, 8) = 0xB4000000;
                var_s0_4 = temp_s0_41 + 8;
                temp_a1_5 = (M2C_FIELD(temp_v0, u8 *, 9) << 6) - 0x20;
                if (var_s5 < 0) {
                    if ((s16) var_t5 < 0) {
                        var_v0_10 = (s32) (var_s5 * (s16) var_t5) >> 7;
                        var_v1_7 = (s32) ~var_v0_10 >> 0x1F;
                    } else {
                        var_v0_10 = (s32) (var_s5 * (s16) var_t5) >> 7;
                        var_v1_7 = -(var_v0_10 < 1);
                    }
                    var_a0_2 = (var_v0_10 & var_v1_7) * -0x10000;
                } else {
                    var_a0_2 = 0;
                }
                var_v0_11 = temp_a1_5 & 0xFFFF;
                if (var_s1_2 < 0) {
                    temp_v1_10 = var_t5 * -1;
                    if (temp_v1_10 < 0) {
                        temp_v0_13 = (s32) (var_s1_2 * temp_v1_10) >> 7;
                        var_v0_11 = (temp_a1_5 - (temp_v0_13 & ((s32) ~temp_v0_13 >> 0x1F))) & 0xFFFF;
                    } else {
                        temp_v0_14 = (s32) (var_s1_2 * temp_v1_10) >> 7;
                        var_v0_11 = (temp_a1_5 - (temp_v0_14 & -(temp_v0_14 < 1))) & 0xFFFF;
                    }
                }
                M2C_FIELD(temp_s0_41, s32 *, 4) = (s32) (var_a0_2 | var_v0_11);
            } else {
                temp_s0_42 = temp_s0 + 8;
                temp_s0_43 = temp_s0_42 + 8;
                temp_s0_44 = temp_s0_43 + 8;
                temp_s0_45 = temp_s0_44 + 8;
                temp_s0_46 = temp_s0_45 + 8;
                temp_s0_47 = temp_s0_46 + 8;
                M2C_FIELD(temp_s0, s32 *, 0) = (s32) ((((M2C_FIELD(temp_v0, u8 *, 8) * 2) - 1) & 0xFFF) | 0xFD100000);
                M2C_FIELD(temp_s0, s32 *, 4) = (s32) (M2C_FIELD(temp_v0, s32 *, 4) - 0x80000000);
                M2C_FIELD(temp_s0_42, s32 *, 4) = 0x07080200;
                M2C_FIELD(temp_s0, s32 *, 8) = (s32) ((((u32) ((M2C_FIELD(temp_v0, u8 *, 9) * 4) + 7) >> 3) << 9) | 0xF5100000);
                M2C_FIELD(temp_s0_42, s32 *, 8) = 0xE6000000;
                M2C_FIELD(temp_s0_43, s32 *, 4) = 0;
                temp_a2_3 = ((s16) arg5 * (M2C_FIELD(temp_v0, u8 *, 9) * 2)) & 0xFFFF;
                temp_a1_6 = ((temp_a2_3 * 4) & 0xFFF) << 0xC;
                M2C_FIELD(temp_s0_43, s32 *, 8) = (s32) (temp_a1_6 | 0xF4000000);
                temp_v1_11 = M2C_FIELD(temp_v0, u8 *, 9) * 2;
                M2C_FIELD(temp_s0_44, s32 *, 4) = (s32) ((((((temp_a2_3 + temp_v1_11) - 1) * 4) & 0xFFF) << 0xC) | ((((temp_v1_11 - 1) * 4) & 0xFFF) | 0x07000000));
                M2C_FIELD(temp_s0_44, s32 *, 8) = 0xE7000000;
                M2C_FIELD(temp_s0_45, s32 *, 4) = 0;
                temp_s0_48 = temp_s0_47 + 8;
                M2C_FIELD(temp_s0_46, s32 *, 4) = 0x80200;
                M2C_FIELD(temp_s0_45, s32 *, 8) = (s32) (((((s32) ((((temp_a2_3 + (M2C_FIELD(temp_v0, u8 *, 9) * 2)) - (temp_a2_3 | 1)) * 2) + 9) >> 3) & 0x1FF) << 9) | 0xF5100000);
                M2C_FIELD(temp_s0_46, s32 *, 8) = (s32) (temp_a1_6 | 0xF2000000);
                temp_s0_49 = temp_s0_48 + 8;
                var_s0_4 = temp_s0_49 + 8;
                temp_v1_12 = M2C_FIELD(temp_v0, u8 *, 9) * 2;
                M2C_FIELD(temp_s0_47, s32 *, 4) = (s32) ((((((temp_a2_3 + temp_v1_12) - 1) * 4) & 0xFFF) << 0xC) | (((temp_v1_12 - 1) * 4) & 0xFFF));
                M2C_FIELD(temp_s0_47, s32 *, 8) = (s32) (((var_s3 & ((s32) ~var_s3 >> 0x1F) & 0xFFF) << 0xC) | ((var_s4 & ((s32) ~var_s4 >> 0x1F) & 0xFFF) | 0xE4000000));
                M2C_FIELD(temp_s0_48, s32 *, 4) = (s32) (((var_s5 & ((s32) ~var_s5 >> 0x1F) & 0xFFF) << 0xC) | (var_s1_2 & ((s32) ~var_s1_2 >> 0x1F) & 0xFFF));
                M2C_FIELD(temp_s0_48, s32 *, 8) = 0xB4000000;
                temp_a2_4 = ((temp_a2_3 << 5) - 0x10) & 0xFFFF;
                temp_a1_7 = (M2C_FIELD(temp_v0, u8 *, 9) << 6) - 0x20;
                if (var_s5 < 0) {
                    if ((s16) var_t5 < 0) {
                        var_v0_12 = (s32) (var_s5 * (s16) var_t5) >> 7;
                        var_v1_8 = (s32) ~var_v0_12 >> 0x1F;
                    } else {
                        var_v0_12 = (s32) (var_s5 * (s16) var_t5) >> 7;
                        var_v1_8 = -(var_v0_12 < 1);
                    }
                    var_a2_3 = (temp_a2_4 - (var_v0_12 & var_v1_8)) << 0x10;
                } else {
                    var_a2_3 = temp_a2_4 << 0x10;
                }
                var_v0_13 = temp_a1_7 & 0xFFFF;
                if (var_s1_2 < 0) {
                    temp_v1_13 = var_t5 * -1;
                    if (temp_v1_13 < 0) {
                        temp_v0_15 = (s32) (var_s1_2 * temp_v1_13) >> 7;
                        var_v0_13 = (temp_a1_7 - (temp_v0_15 & ((s32) ~temp_v0_15 >> 0x1F))) & 0xFFFF;
                    } else {
                        temp_v0_16 = (s32) (var_s1_2 * temp_v1_13) >> 7;
                        var_v0_13 = (temp_a1_7 - (temp_v0_16 & -(temp_v0_16 < 1))) & 0xFFFF;
                    }
                }
                M2C_FIELD(temp_s0_49, s32 *, 4) = (s32) (var_a2_3 | var_v0_13);
            }
            var_s0_3 = var_s0_4 + 8;
            M2C_FIELD(var_s0_4, s32 *, 0) = 0xB3000000;
            M2C_FIELD(var_s0_4, s32 *, 4) = (s32) ((var_t8_2 << 0x10) | (-var_t5 & 0xFFFF));
        }
        *sp14 = var_s0_3;
    }
}

s16 *hud_alloc(s32 arg1, s32 arg2) {
    s16 *temp_a1;
    s16 *var_a0;
    s32 var_v1;

    var_v1 = 0;
    temp_a1 = heap_reserve(arg2 * 2);
    if (arg2 > 0) {
        var_a0 = temp_a1;
        do {
            *var_a0 = arg1 + var_v1;
            var_v1 += 1;
            var_a0 += 2;
        } while (var_v1 < arg2);
    }
    return temp_a1;
}

s32 hud_reset(void *arg0) {
    s32 var_a1;
    void *var_v1;

    var_a1 = 0;
    var_v1 = arg0;
    do {
        M2C_FIELD(var_v1, f32 *, 0x12B4) = 1.0f;
        M2C_FIELD(var_v1, f32 *, 0x12B8) = 0.1f;
        M2C_FIELD(var_v1, s8 *, 0x12C0) = 0;
        M2C_FIELD(var_v1, s16 *, 0x12BE) = 0;
        M2C_FIELD(var_v1, s16 *, 0x12BC) = 0;
        var_a1 += 1;
        var_v1 += 0x10;
    } while (var_a1 < 0xC);
    M2C_FIELD(arg0, s16 *, 0x12BE) = 0x3C;
    M2C_FIELD(arg0, s16 *, 0x12FE) = 0x3C;
    M2C_FIELD(arg0, s16 *, 0x12EE) = 0x3C;
    M2C_FIELD(arg0, s8 *, 0x1310) = 1;
    M2C_FIELD(arg0, s8 *, 0x1340) = 1;
    M2C_FIELD(arg0, s16 *, 0x12DE) = 1;
    M2C_FIELD(arg0, s16 *, 0x132E) = 1;
    M2C_FIELD(arg0, s16 *, 0x135E) = 1;
    M2C_FIELD(arg0, s16 *, 0x136E) = 1;
    return 1;
}

void hud_draw_ammo(s32 arg1, s16 arg2, s16 arg3) {
    u32 temp_a1;

    temp_a1 = arg1 & 0xFFFF;
    switch (temp_a1) {
    case 2:
        break;
    case 0:
    case 1:
    case 3:
        break;
    case 4:
        break;
    case 5:
        break;
    case 6:
        break;
    case 7:
    case 8:
        break;
    case 9:
        break;
    case 10:
        break;
    case 11:
        break;
    case 12:
        break;
    }
    hud_draw_icon((void **) arg2, (s32) arg3, M2C_ERROR(/* Read from unset register $v1 */) & 0xFFFF, 0xFFU);
}

u8 hud_draw_all(void **arg0, void *arg1, void *arg2) {
    f64 temp_fv1;
    s32 temp_v0_2;
    s32 var_t0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    u16 temp_a1_3;
    u16 temp_v1_3;
    u16 temp_v1_6;
    u32 temp_a1;
    u8 temp_s0;
    u8 temp_v0;
    void *temp_a1_2;
    void *temp_s1;
    void *temp_s1_10;
    void *temp_s1_11;
    void *temp_s1_12;
    void *temp_s1_13;
    void *temp_s1_14;
    void *temp_s1_15;
    void *temp_s1_16;
    void *temp_s1_17;
    void *temp_s1_18;
    void *temp_s1_2;
    void *temp_s1_3;
    void *temp_s1_4;
    void *temp_s1_5;
    void *temp_s1_6;
    void *temp_s1_7;
    void *temp_s1_8;
    void *temp_s1_9;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_7;
    void *temp_v1_8;

    var_v0 = M2C_FIELD(arg2, s32 *, 0xF4);
    if (var_v0 != 4) {
        temp_s1 = *arg0;
        temp_s1_2 = temp_s1 + 8;
        temp_s1_3 = temp_s1_2 + 8;
        temp_s1_4 = temp_s1_3 + 8;
        temp_s1_5 = temp_s1_4 + 8;
        temp_s1_6 = temp_s1_5 + 8;
        temp_s1_7 = temp_s1_6 + 8;
        temp_s1_8 = temp_s1_7 + 8;
        M2C_FIELD(temp_s1, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_s1, s32 *, 4) = 0;
        M2C_FIELD(temp_s1, s32 *, 8) = 0xBA001301;
        M2C_FIELD(temp_s1_2, s32 *, 4) = 0;
        M2C_FIELD(temp_s1_2, s32 *, 8) = 0xB9000201;
        M2C_FIELD(temp_s1_3, s32 *, 4) = 4;
        M2C_FIELD(temp_s1_3, s32 *, 8) = 0xFC12D225;
        M2C_FIELD(temp_s1_4, s32 *, 4) = 0xFFA7FFFF;
        M2C_FIELD(temp_s1_4, s32 *, 8) = 0xB900031D;
        M2C_FIELD(temp_s1_5, s32 *, 4) = 0x504AD8;
        M2C_FIELD(temp_s1_5, s32 *, 8) = 0xFA000000;
        M2C_FIELD(temp_s1_6, s32 *, 4) = 0xFF;
        M2C_FIELD(temp_s1_6, s32 *, 8) = 0xEE000000;
        M2C_FIELD(temp_s1_7, s32 *, 4) = 0;
        *arg0 = temp_s1_8;
        if ((D_800D9C7C != 0) || (D_800D9C8D != 0)) {
            temp_s1_9 = temp_s1_8 + 8;
            temp_s1_10 = temp_s1_9 + 8;
            M2C_FIELD(temp_s1_7, s32 *, 8) = 0xF7000000;
            M2C_FIELD(temp_s1_8, s32 *, 4) = 0;
            M2C_FIELD(temp_s1_9, s32 *, 4) = -0x403;
            M2C_FIELD(temp_s1_8, s32 *, 8) = 0xFC327E64;
            M2C_FIELD(temp_s1_9, s32 *, 8) = 0xFB000000;
            temp_fv1 = (f64) M2C_FIELD(&D_800D9C8E, u16 *, 0) * 0.6;
            temp_s1_11 = temp_s1_10 + 8;
            if (!(temp_fv1 >= 2147483648.0)) {
                var_t0 = (s32) temp_fv1;
            } else {
                var_t0 = (s32) (temp_fv1 - 2147483648.0) | 0x80000000;
            }
            temp_s1_12 = temp_s1_11 + 8;
            temp_s1_13 = temp_s1_12 + 8;
            temp_s1_14 = temp_s1_13 + 8;
            temp_s1_15 = temp_s1_14 + 8;
            M2C_FIELD(temp_s1_10, s32 *, 4) = (s32) (var_t0 & 0xFF);
            M2C_FIELD(temp_s1_11, s32 *, 4) = 4;
            M2C_FIELD(temp_s1_11, s32 *, 0) = 0xB9000201;
            M2C_FIELD(temp_s1_11, s32 *, 8) = 0xEE000000;
            M2C_FIELD(temp_s1_12, s32 *, 4) = 0;
            temp_a1 = (u16) M2C_FIELD(&D_800D9C8E, u16 *, 0) >> 1;
            temp_v0_2 = (0x7D - temp_a1) & 0x3FF;
            M2C_FIELD(temp_s1_12, s32 *, 8) = (s32) ((((temp_a1 + 0xC3) & 0x3FF) << 0xE) | ((((temp_a1 + 0x73) & 0x3FF) * 4) | 0xF6000000));
            M2C_FIELD(temp_s1_13, s32 *, 4) = (s32) ((temp_v0_2 << 0xE) | (temp_v0_2 * 4));
            M2C_FIELD(temp_s1_13, s32 *, 8) = 0xFB000000;
            M2C_FIELD(temp_s1_14, s32 *, 4) = (s32) M2C_FIELD(&D_800D9C8E, u8 *, 1);
            M2C_FIELD(temp_s1_14, s32 *, 8) = 0xFC12D225;
            M2C_FIELD(temp_s1_15, s32 *, 4) = 0xFFA7FFFF;
            if (M2C_FIELD(&D_800D9C8E, u16 *, 0) == 0) {
                func_8007289C(&D_800D3720, 0xC2, 0x7F, 0x64, NULL, 0);
            }
            if ((u16) M2C_FIELD(&D_800D9C8E, u16 *, 0) < 0xFAU) {
                M2C_FIELD(&D_800D9C8E, u16 *, 0) = (u16) (M2C_FIELD(&D_800D9C8E, u16 *, 0) + 0x19);
            }
            *arg0 = temp_s1_15 + 8;
            temp_a1_2 = &D_800D9C8E - 0x12;
            if (M2C_FIELD(&D_800D9C8E, u8 *, -0x12) != 0) {
                menu_draw(arg0, temp_a1_2, &D_800D40D8);
                if (D_800E03E2 != 0) {
                    return D_800E03E2;
                }
                goto block_14;
            }
            menu_draw_text(arg0, temp_a1_2, &D_800D40D8);
block_14:
            D_800E979C = 0;
            D_800E970C = 0;
            D_800E973C = 0;
            D_800E976C = 0;
            D_800E972C = 0;
            D_800E971C = 0;
            D_800E96EC = 0;
            D_800E97A0 = (D_800E97A0 | 2) & 0xFB;
            D_800E9710 = (D_800E9710 | 2) & 0xFB;
            D_800E9740 = (D_800E9740 | 2) & 0xFB;
            D_800E9770 = (D_800E9770 | 2) & 0xFB;
            D_800E9730 = (D_800E9730 | 2) & 0xFB;
            D_800E9720 = (D_800E9720 | 2) & 0xFB;
            D_800E96F0 = (D_800E96F0 | 2) & 0xFB;
            if (D_800D9C80 == 0) {
                D_800E978C = 0;
                D_800E9790 |= 6;
            }
            goto block_17;
        }
        M2C_FIELD(&D_800D9C8E, u16 *, 0) = 0U;
block_17:
        temp_s0 = M2C_FIELD(D_800AF148, u8 *, 0x32A);
        var_v0 = 6;
        if (temp_s0 != 1) {
            if (M2C_FIELD(arg1, s32 *, 0x10F0) == 6) {
                if (D_800E0D70 == 0) {
                    text_draw(arg0, 0.8f, 1.0f, 0x80A0, 0xBE, "press start");
                }
                var_v0 = (u16) M2C_FIELD(arg1, u16 *, 0x10F6) < 0x12CU;
                if (var_v0 != 0) {
                    if ((D_800E0D60 != 0) || (D_800AF141 != 3)) {
                        temp_v1 = *arg0;
                        *arg0 = temp_v1 + 8;
                        M2C_FIELD(temp_v1, s32 *, 0) = 0xB9000201;
                        M2C_FIELD(temp_v1, s32 *, 4) = 4;
                        temp_v1_2 = *arg0;
                        *arg0 = temp_v1_2 + 8;
                        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xEE000000;
                        M2C_FIELD(temp_v1_2, s32 *, 4) = 0;
                        temp_v1_3 = M2C_FIELD(arg1, u16 *, 0x10F6);
                        if (temp_v1_3 < 0xFAU) {
                            var_v0_2 = 0xFF;
                        } else {
                            var_v0_2 = ~((temp_v1_3 - 0xFA) * 5) & 0xFF;
                        }
                    } else {
                        temp_v1_4 = *arg0;
                        *arg0 = temp_v1_4 + 8;
                        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xB9000201;
                        M2C_FIELD(temp_v1_4, s32 *, 4) = 4;
                        temp_v1_5 = *arg0;
                        *arg0 = temp_v1_5 + 8;
                        M2C_FIELD(temp_v1_5, s32 *, 0) = 0xEE000000;
                        M2C_FIELD(temp_v1_5, s32 *, 4) = 0;
                        temp_v1_6 = M2C_FIELD(arg1, u16 *, 0x10F6);
                        if (temp_v1_6 < 0x1AU) {
                            var_v0_2 = (temp_v1_6 * 0xA) & 0xFF;
                        } else if (temp_v1_6 < 0xFAU) {
                            var_v0_2 = 0xFF;
                        } else {
                            var_v0_2 = ~((temp_v1_6 - 0xFA) * 5) & 0xFF;
                        }
                    }
                    hud_load_icons(arg0, 0x3E, 0x28, 0x2881, (u8) var_v0_2);
                    temp_v1_7 = *arg0;
                    *arg0 = temp_v1_7 + 8;
                    M2C_FIELD(temp_v1_7, s32 *, 0) = 0xFCFF9BFF;
                    M2C_FIELD(temp_v1_7, s32 *, 4) = 0xFF36FF7F;
                    temp_v1_8 = *arg0;
                    *arg0 = temp_v1_8 + 8;
                    M2C_FIELD(temp_v1_8, s32 *, 0) = 0xFB000000;
                    temp_a1_3 = M2C_FIELD(arg1, u16 *, 0x10F6);
                    if (temp_a1_3 < 0x1AU) {
                        var_v0_3 = ((temp_a1_3 * 0xA) & 0xFF) | 0xFAC80000;
                    } else if (temp_a1_3 < 0xFAU) {
                        var_v0_3 = 0xFAC800FF;
                    } else {
                        var_v0_3 = (~((temp_a1_3 - 0xFA) * 5) & 0xFF) | 0xFAC80000;
                    }
                    M2C_FIELD(temp_v1_8, s32 *, 4) = var_v0_3;
                    return font_draw_glyph(arg0, 0x5DU, 0xC3, 0x78, 0.75f);
                }
                /* Duplicate return node #81. Try simplifying control flow for better match */
                return (u8) var_v0;
            }
            /* Duplicate return node #81. Try simplifying control flow for better match */
            return (u8) var_v0;
        }
        if (M2C_FIELD(D_800AF148, s32 *, 0xF4) == 2) {

        } else {
            if (M2C_FIELD(D_800AF148, s32 *, 0xFC) < 0x14) {
                D_800E971C = 0;
                D_800E972C = 0;
                D_800E9720 |= 1;
                D_800E9730 |= 1;
            }
            if ((dialog_is_choice(D_800AF148) & 0xFF) && (M2C_FIELD(D_800AF148, u8 *, 0x32A) == temp_s0)) {
                D_800E970C = 0;
                D_800E971C = 0;
                D_800E9710 |= 1;
                D_800E9720 |= 1;
            }
            if (dialog_is_open() & 0xFF) {
                if ((D_800D9C7C == 0) && (D_800D9C8D == 0)) {
                    D_800E973C = 0;
                    D_800E976C = 0;
                    D_800E9740 = (D_800E9740 | 2) & 0xFB;
                    D_800E9770 = (D_800E9770 | 2) & 0xFB;
                }
            }
        }
        hud_draw(arg0, arg1, arg2);
        dialog_draw(arg0);
        if (D_800AF158 != 0) {
            text_draw(arg0, 0.7f, 1.0f, 0xF, 0x9B, &D_800DFAEC);
        }
        if (D_800AF159 != 0) {
            sprintf(&D_800E0400, "%d.%d.%d \n", (s32) (M2C_FIELD(D_800AF148, f32 *, 0x30) + 0.5f), (s32) (M2C_FIELD(D_800AF148, f32 *, 0x34) + 0.5f), (s32) (M2C_FIELD(D_800AF148, f32 *, 0x38) + 0.5f));
            text_draw(arg0, 0.5f, 1.0f, 0xC8, 0x32, &D_800E0400);
        }
        if (D_800AF160 != 0) {
            text_draw(arg0, 0.5f, 0.0f, 0xC8, 0x73, "%d of %d", (s32) ((u32) (D_800DFB04 - D_800DFB00) >> 0xA), 0x93D);
            text_draw(arg0, 0.5f, 0.0f, 0xC8, 0x7F, "sfx:%d", (s32) D_800D6EA0);
            text_draw(arg0, 0.5f, 0.0f, 0xC8, 0x8C, "obj:%d", (s32) D_800A6F02);
            text_draw(arg0, 0.5f, 0.0f, 0xC8, 0x98, "pol:%d", (s32) D_800A6F04);
            text_draw(arg0, 0.5f, 0.0f, 0xC8, 0xA5, "cth:%d", (s32) D_800A6E42);
            text_draw(arg0, 0.4f, 0.0f, 0xC8, 0xB4, "held loops:%d", (s32) D_800D3C4C);
            text_draw(arg0, 0.4f, 0.0f, 0xC8, 0xC3, "snd chnls:%d", func_80071924());
        }
        D_800A6E42 = 0;
        if ((M2C_FIELD(D_800AF148, u8 *, 0x32A) != 1) && !(dialog_is_open() & 0xFF)) {
            var_v0_4 = ((D_800E9FE0 * 2) & 0x1F) - 0xF;
            if (var_v0_4 < 0) {
                var_v0_4 = -var_v0_4;
            }
            if (D_800E0D70 == 0) {
                text_draw(arg0, 0.75f, 1.0f, 0x80A0, (s32) (((f32) (var_v0_4 * var_v0_4) * 0.1f) + 180.0f), "press start");
            }
        }
        temp_v0 = M2C_FIELD(arg1, u8 *, 0x12B2);
        if (temp_v0 == 0) {
            if ((M2C_FIELD(arg2, s32 *, 0xF4) != 4) && (M2C_FIELD(arg1, s8 *, 0x58) != 0)) {
                temp_s1_16 = *arg0;
                M2C_FIELD(temp_s1_16, s32 *, 0) = 0xFB000000;
                M2C_FIELD(temp_s1_16, s32 *, 4) = 0xFFFF00FF;
                *arg0 = temp_s1_16 + 8;
                font_draw_string(arg0, arg1 + 0x4C);
                temp_s1_17 = *arg0;
                M2C_FIELD(temp_s1_17, s32 *, 0) = 0xFB000000;
                M2C_FIELD(temp_s1_17, s32 *, 4) = -1;
                *arg0 = temp_s1_17 + 8;
            }
            if ((M2C_FIELD(arg2, s32 *, 0x2F0) == 0x18) && (D_800E9D3C == 0)) {
                if (M2C_FIELD(arg2, u8 *, 0x490) == 2) {
                    hud_draw_icon(arg0, 0x96, 0x71, 0x2899U, 0xFF);
                }
                if (M2C_FIELD(arg2, u8 *, 0x498) == 0) {
                    D_800E973C = 0;
                    D_800E976C = 0;
                    D_800E9740 = (D_800E9740 | 2) & 0xFB;
                    D_800E9770 = (D_800E9770 | 2) & 0xFB;
                }
            }
            temp_s1_18 = *arg0;
            var_v0 = 1;
            M2C_FIELD(temp_s1_18, s32 *, 0) = 0xBA001301;
            M2C_FIELD(temp_s1_18, s32 *, 4) = 0x80000;
            *arg0 = temp_s1_18 + 8;
            /* Duplicate return node #81. Try simplifying control flow for better match */
            return (u8) var_v0;
        }
        M2C_FIELD(arg1, u8 *, 0x12B2) = 0U;
        return temp_v0;
    }
    return (u8) var_v0;
}

void checkpoint_format_name(void *arg1, s8 *arg2) {
    M2C_UNK *temp_a0_3;
    M2C_UNK *temp_s4;
    f64 var_ft0;
    f64 var_ft0_2;
    f64 var_fv0;
    f64 var_fv0_2;
    f64 var_fv1;
    f64 var_fv1_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s0;
    s32 var_s2;
    s32 var_v1;
    s8 *var_s6;
    s8 temp_a3;
    s8 var_v0;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_a2;
    u32 var_s1;
    u32 var_s5;

    var_s5 = 0;
    var_s0 = 0;
    M2C_FIELD(arg1, u8 *, 0x10C) = 0U;
    var_s1 = 0;
    var_s2 = 0;
    if (*arg2 != 0) {
        temp_s4 = arg1 + 0xC;
        var_s6 = arg2;
        do {
            temp_a3 = *var_s6;
            if (temp_a3 == 0x20) {
                var_v0 = M2C_FIELD((var_s5 + arg2), s8 *, 1);
                var_v1 = var_v0 != 0;
loop_5:
                if (var_v1 & (var_v0 != 0x20)) {
                    var_s0 += 1;
                    var_v0 = M2C_FIELD((var_s5 + var_s0 + arg2), s8 *, 1);
                    var_s2 += 1;
                    var_v1 = var_v0 != 0;
                    goto loop_5;
                }
                if ((u32) (var_s1 + var_s2 + 1) >= 0x15U) {
                    sprintf(temp_s4, "%s*", (s32) temp_s4, (s32) temp_a3);
                    temp_a0 = var_s1 >> 1;
                    temp_v0 = temp_a0 * 0x18;
                    var_fv0 = (f64) temp_v0;
                    if (temp_v0 < 0) {
                        var_fv0 += 4294967296.0;
                    }
                    var_fv1 = (f64) (temp_a0 * 8);
                    if (temp_a0 & 0x10000000) {
                        var_fv1 += 4294967296.0;
                    }
                    M2C_FIELD(((M2C_FIELD(arg1, u8 *, 0x10C) * 2) + arg1), s16 *, 0x10E) = (s16) (s32) ((160.0f - ((f32) var_fv0 * 0.9f)) + (f32) var_fv1);
                    var_s1 = 0;
                    M2C_FIELD(arg1, u8 *, 0x10C) = (u8) (M2C_FIELD(arg1, u8 *, 0x10C) + 1);
                } else {
                    sprintf(temp_s4, "%s ", (s32) temp_s4, (s32) temp_a3);
                    var_s1 += 1;
                }
                var_s0 = 0;
                var_s2 = 0;
            } else if (temp_a3 == 0x40) {
                sprintf(temp_s4, "%s*", (s32) temp_s4, (s32) temp_a3);
                temp_a0_2 = var_s1 >> 1;
                temp_v0_2 = temp_a0_2 * 0x18;
                var_fv0_2 = (f64) temp_v0_2;
                if (temp_v0_2 < 0) {
                    var_fv0_2 += 4294967296.0;
                }
                var_fv1_2 = (f64) (temp_a0_2 * 8);
                if (temp_a0_2 & 0x10000000) {
                    var_fv1_2 += 4294967296.0;
                }
                var_s1 = 0;
                M2C_FIELD(((M2C_FIELD(arg1, u8 *, 0x10C) * 2) + arg1), s16 *, 0x10E) = (s16) (s32) ((160.0f - ((f32) var_fv0_2 * 0.9f)) + (f32) var_fv1_2);
                var_s0 = 0;
                var_s2 = 0;
                M2C_FIELD(arg1, u8 *, 0x10C) = (u8) (M2C_FIELD(arg1, u8 *, 0x10C) + 1);
            } else {
                sprintf(temp_s4, "%s%c", (s32) temp_s4, (s32) temp_a3);
                var_s1 += 1;
            }
            var_s6 += 1;
            var_s5 += 1;
        } while ((*var_s6 != 0) & (var_s5 < 0x2DU));
    }
    temp_a0_3 = arg1 + 0xC;
    sprintf(temp_a0_3, "%s%c", (s32) temp_a0_3, 0);
    temp_a2 = var_s1 >> 1;
    temp_v0_3 = temp_a2 * 0x18;
    var_ft0 = (f64) temp_v0_3;
    if (temp_v0_3 < 0) {
        var_ft0 += 4294967296.0;
    }
    var_ft0_2 = (f64) (temp_a2 * 8);
    if (temp_a2 & 0x10000000) {
        var_ft0_2 += 4294967296.0;
    }
    M2C_FIELD(((M2C_FIELD(arg1, u8 *, 0x10C) * 2) + arg1), s16 *, 0x10E) = (s16) (s32) ((160.0f - ((f32) var_ft0 * 0.9f)) + (f32) var_ft0_2);
}

void checkpoint_set(void *arg0, M2C_UNK arg1, s16 arg2) {
    s8 *temp_s1;

    temp_s1 = arg0 + 0x4C;
    checkpoint_clear(temp_s1);
    M2C_FIELD(arg0, s16 *, 0x50) = arg2;
    checkpoint_format_name(arg0, temp_s1, arg1);
    M2C_FIELD(arg0, s32 *, 0x54) = 1;
}

void checkpoint_clear(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s16 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 2) = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
}

void font_update(void *arg0) {
    s32 temp_v1;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;

    if (M2C_FIELD(D_800AF154, u8 *, 0x258) != 0) {
        temp_v1 = M2C_FIELD(arg0, s32 *, 8);
        switch (temp_v1) {                          /* irregular */
        case 1:
            temp_v0 = M2C_FIELD(arg0, u16 *, 0) + 0xA;
            M2C_FIELD(arg0, u16 *, 0) = temp_v0;
            M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) + 1);
            if ((u32) (temp_v0 & 0xFFFF) >= 0xFFU) {
                M2C_FIELD(arg0, u16 *, 0) = 0xFFU;
                M2C_FIELD(arg0, s32 *, 8) = 2;
                return;
            }
            break;
        case 2:
            temp_v0_2 = M2C_FIELD(arg0, u16 *, 2) + 1;
            M2C_FIELD(arg0, u16 *, 2) = temp_v0_2;
            if ((s16) temp_v0_2 >= M2C_FIELD(arg0, s16 *, 4)) {
                M2C_FIELD(arg0, s32 *, 8) = 3;
                return;
            }
            break;
        case 3:
            temp_v0_3 = M2C_FIELD(arg0, u16 *, 0) - 0xA;
            M2C_FIELD(arg0, u16 *, 0) = temp_v0_3;
            M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) + 1);
            if ((u32) (temp_v0_3 & 0xFFFF) < 0xBU) {
                M2C_FIELD(arg0, u16 *, 0) = 0U;
                M2C_FIELD(arg0, s32 *, 8) = 0;
            }
            break;
        }
    } else {
    case 0:
    }
}

s32 font_draw_string(void **arg0, void *arg1) {
    void *sp18;
    void **sp24;
    s32 sp2C;
    f32 temp_fs0;
    s16 temp_a2;
    s16 var_fp;
    s32 temp_a1;
    s32 temp_fv0;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s7;
    s8 temp_s6;
    s8 var_s3;
    s8 var_s5;
    u8 var_v0;
    void *temp_a2_2;
    void *temp_a2_3;
    void *temp_s4;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_4;

    var_v0 = D_800D9C7C;
    var_s3 = 0;
    var_s5 = 0;
    var_s7 = 0;
    sp24 = arg0;
    if (var_v0 == 0) {
        var_v0 = (u8) M2C_FIELD(arg1, s32 *, 8);
        if (var_v0 != 0) {
            temp_v1 = *arg0;
            sp18 = temp_v1 + 8;
            M2C_FIELD(temp_v1, s32 *, 0) = 0xFCFF9BFF;
            M2C_FIELD(temp_v1, s32 *, 4) = 0xFF36FF7F;
            var_fp = M2C_FIELD(arg1, s16 *, 0x10E);
            if (M2C_FIELD(arg1, s8 *, 0xC) != 0) {
                sp2C = 0x2E8BA2E9;
                do {
                    temp_s4 = arg1 + var_s3;
                    temp_s6 = (M2C_FIELD(arg1, s8 *, 0xC) + var_s3) % 6;
                    if (M2C_FIELD(temp_s4, s8 *, 0xC) == 0x2A) {
                        temp_v0 = var_s7 + 1;
                        var_s7 = temp_v0;
                        var_fp = M2C_FIELD((((s32) (temp_v0 << 0x18) >> 0x17) + arg1), s16 *, 0x10E);
                        var_s5 = 0;
                        var_s3 += 1;
                    } else {
                        temp_a2 = M2C_FIELD(arg1, s16 *, 2);
                        temp_v1_2 = (var_s3 * 3) + temp_a2;
                        temp_a1 = (var_s3 * 4) + temp_a2;
                        temp_a2_2 = sp18;
                        temp_fs0 = ((f32) *(((temp_v1_2 - ((((s32) MULT_HI(temp_v1_2, sp2C) >> 2) - (temp_v1_2 >> 0x1F)) * 0x16)) * 2) + &D_800A85B4) * 0.03f) + 0.80999994f;
                        sp18 = temp_a2_2 + 8;
                        temp_s0 = ((s32) (var_s7 << 0x18) >> 0x13) + (*(((temp_a1 - ((((s32) MULT_HI(temp_a1, sp2C) >> 2) - (temp_a1 >> 0x1F)) * 0x16)) * 2) + &D_800A85B4) + 0x50);
                        M2C_FIELD(temp_a2_2, s32 *, 0) = 0xFB000000;
                        M2C_FIELD(temp_a2_2, s32 *, 4) = (s32) (((u16) M2C_FIELD(arg1, u16 *, 0) >> 1) & 0xFF);
                        temp_fv0 = (s32) (((f32) var_fp + ((f32) (var_s5 * 0x18) * 0.9f)) - (f32) (var_s5 * 8));
                        font_draw_glyph(&sp18, (u8) M2C_FIELD(temp_s4, s8 *, 0xC), temp_fv0 + 4, temp_s0 + 4, temp_fs0);
                        temp_a2_3 = sp18;
                        var_s3 += 1;
                        var_s5 += 1;
                        sp18 = temp_a2_3 + 8;
                        temp_v1_3 = temp_s6 * 3;
                        M2C_FIELD(temp_a2_3, s32 *, 0) = 0xFB000000;
                        M2C_FIELD(temp_a2_3, s32 *, 4) = (s32) ((*(&D_800A85A0 + temp_v1_3) << 0x18) | (*(&D_800A85A1 + temp_v1_3) << 0x10) | (*(&D_800A85A2 + temp_v1_3) << 8) | M2C_FIELD(arg1, u8 *, 1));
                        font_draw_glyph(&sp18, (u8) M2C_FIELD(temp_s4, s8 *, 0xC), temp_fv0, temp_s0, temp_fs0);
                    }
                } while (M2C_FIELD((arg1 + var_s3), s8 *, 0xC) != 0);
            }
            temp_v0_2 = sp18;
            temp_v1_4 = temp_v0_2 + 8;
            sp18 = temp_v1_4;
            M2C_FIELD(temp_v0_2, s32 *, 0) = 0xFC12D225;
            M2C_FIELD(temp_v0_2, s32 *, 4) = 0xFFA7FFFF;
            var_v0 = 1;
            *sp24 = temp_v1_4;
        }
    }
    return (s32) var_v0;
}

s32 font_char_width(u8 arg0) {
    s32 temp_a0;
    s32 var_v0;
    u8 var_v1;

    var_v1 = arg0;
    if ((u32) ((arg0 - 0x41) & 0xFF) < 0x1AU) {
        var_v1 = arg0 + 0x20;
    }
    temp_a0 = var_v1 & 0xFF;
    var_v0 = 0xE;
    if (((temp_a0 == 0x69) | (temp_a0 == 0x31)) == 0) {
        var_v0 = 0xE;
        if (((temp_a0 == 0x65) | (temp_a0 == 0x2E)) == 0) {
            var_v0 = 0x10;
            if (((temp_a0 == 0x68) | (temp_a0 == 0x6A)) == 0) {
                var_v0 = 0x10;
                if (((temp_a0 == 0x35) | (temp_a0 == 0x6F)) == 0) {
                    if (temp_a0 == 0x6E) {
                        return 0x16;
                    }
                    var_v0 = 0x18;
                    if (((temp_a0 == 0x77) | (temp_a0 == 0x6D)) == 0) {
                        if (temp_a0 == 0x25) {
                            return 0x18;
                        }
                        var_v0 = 0xF;
                        if (temp_a0 != 0x20) {
                            var_v0 = 0x12;
                        }
                        /* Duplicate return node #13. Try simplifying control flow for better match */
                        return var_v0;
                    }
                    /* Duplicate return node #13. Try simplifying control flow for better match */
                    return var_v0;
                }
            }
        }
    }
    return var_v0;
}

u32 font_stub(s32 arg0) {
    s32 var_v0_2;
    u32 temp_v1;
    u32 var_v0;

    temp_v1 = (arg0 - 0x30) & 0xFF;
    var_v0 = temp_v1;
    if (temp_v1 >= 0xAU) {
        var_v0_2 = arg0 + 0xA9;
        if ((u32) ((arg0 - 0x61) & 0xFF) >= 6U) {
            var_v0_2 = arg0 + 0xC9;
            if ((u32) ((arg0 - 0x41) & 0xFF) >= 6U) {
                return 0U;
            }
        }
        var_v0 = var_v0_2 & 0xFF;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

void font_draw_glyph(void **arg0, u8 arg1, s32 arg2, s32 arg3, f32 arg4) {
    void **sp1C;
    s32 sp24;
    u16 sp2E;
    u8 sp37;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fs0;
    s16 temp_s7;
    s16 var_s4;
    s16 var_t8;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_lo;
    s32 temp_s6;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 temp_t0_3;
    s32 temp_t1;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 var_s2;
    s32 var_s3;
    s32 var_t1;
    s32 var_t7;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    u16 temp_v0;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s1_3;
    void *temp_s1_4;
    void *temp_s1_5;
    void *temp_s1_6;
    void *temp_s1_7;
    void *temp_s1_8;
    void *var_s1;
    void *var_s1_2;
    void *var_s5;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_fs0 = arg4;
    sp1C = arg0;
    if (D_800AF146 == 0) {
        goto block_3;
    }
    var_v0 = arg1 & 0xFF;
    if (D_800A87A0 != 0) {
        goto block_4;
    }
    D_800A87A0 = 1;
    font_draw_glyph(sp1C, arg1 & 0xFF, arg2 * 2, arg3 * 2, 2.0f * var_fs0);
    D_800A87A0 = 0;
    return;
block_3:
    var_v0 = arg1 & 0xFF;
block_4:
    temp_v0 = *(&D_800A85A0 + (var_v0 * 2));
    temp_s6 = temp_v0 & 0x380;
    temp_v0_2 = temp_v0 & 0xFC7F;
    if (temp_v0_2 == 0) {
        goto block_57;
    }
    var_s1 = *sp1C;
    var_s2 = temp_v0_2 - 1;
    if (var_fs0 != 0.45f) {
        goto block_7;
    }
    sp37 = 0xA;
    var_fs0 = 1.0f;
    var_s5 = asset_load_temp(0x2822U);
    goto block_8;
block_7:
    sp37 = 0x18;
    var_s5 = asset_load_temp(0x2824U);
block_8:
    if (var_s5 == NULL) {
        goto block_57;
    }
    if (M2C_FIELD(var_s5, s32 *, 4) == 0) {
        goto block_57;
    }
    temp_fv1 = (f32) sp37 * var_fs0;
    var_t8 = (arg3 + ((temp_s6 != 0) & ((var_s2 & 0xFFFF) != 0x14))) * 4;
    temp_s7 = arg2 * 4;
    if (temp_fv1 >= 2.1474836e9f) {
        goto block_12;
    }
    var_v1 = (s32) temp_fv1;
    goto block_13;
block_12:
    var_v1 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
block_13:
    temp_fv1_2 = (f32) sp37 * var_fs0;
    sp24 = temp_s7 + ((var_v1 & 0xFFFF) * 4);
    if (temp_fv1_2 >= 2.1474836e9f) {
        goto block_15;
    }
    var_v1_2 = (s32) temp_fv1_2;
    goto block_16;
block_15:
    var_v1_2 = (s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000;
block_16:
    temp_fv1_3 = (1.0f / var_fs0) * 1024.0f;
    var_s4 = var_t8 + ((var_v1_2 & 0xFFFF) * 4);
    if (temp_fv1_3 >= 2.1474836e9f) {
        goto block_18;
    }
    var_v1_3 = (s32) temp_fv1_3;
    var_t7 = -var_v1_3;
    goto block_19;
block_18:
    var_v1_3 = (s32) (temp_fv1_3 - 2.1474836e9f) | 0x80000000;
    var_t7 = -var_v1_3;
block_19:
    sp2E = (u16) var_t7;
    var_s3 = 0;
    if (temp_s6 == 0) {
        goto loop_21;
    }
block_20:
    if (var_s3 >= 2) {
        goto block_56;
    }
loop_21:
    if (var_s3 != 1) {
        goto block_43;
    }
    var_t8 -= 0x14;
    temp_v1 = temp_s6 & 0xFFFF;
    var_s4 -= 0x14;
    if (temp_v1 == 0x180) {
        goto block_40;
    }
    if (temp_v1 >= 0x181) {
        goto block_29;
    }
    if (temp_v1 == 0x80) {
        goto block_39;
    }
    if (temp_v1 != 0x100) {
        goto block_27;
    }
    var_s2 = 0x16;
    goto block_43;
block_27:
    var_s1_2 = var_s1 + 8;
    goto block_44;
block_29:
    if (temp_v1 == 0x280) {
        goto block_41;
    }
    if (temp_v1 >= 0x281) {
        goto block_35;
    }
    if (temp_v1 != 0x200) {
        goto block_33;
    }
    var_s2 = 0x18;
    goto block_42;
block_33:
    goto block_43;
block_35:
    if (temp_v1 != 0x300) {
        goto block_37;
    }
    var_s2 = 0x1A;
    goto block_42;
block_37:
    goto block_43;
block_39:
    var_s2 = 0x15;
    goto block_42;
block_40:
    var_s2 = 0x17;
    goto block_42;
block_41:
    var_s2 = 0x19;
block_42:
block_43:
    var_s1_2 = var_s1 + 8;
block_44:
    temp_s1 = var_s1_2 + 8;
    temp_s1_2 = temp_s1 + 8;
    temp_s1_3 = temp_s1_2 + 8;
    temp_s1_4 = temp_s1_3 + 8;
    temp_s1_5 = temp_s1_4 + 8;
    temp_s1_6 = temp_s1_5 + 8;
    temp_s1_7 = temp_s1_6 + 8;
    M2C_FIELD(var_s1, s32 *, 0) = (s32) (((M2C_FIELD(var_s5, u8 *, 8) - 1) & 0xFFF) | 0xFD880000);
    temp_lo = (var_s2 & 7) * sp37;
    temp_s1_8 = temp_s1_7 + 8;
    M2C_FIELD(var_s1, s32 *, 4) = (s32) (M2C_FIELD(var_s5, s32 *, 4) - 0x80000000);
    M2C_FIELD(var_s1_2, s32 *, 4) = 0x07080200;
    temp_a1 = temp_lo - 1 + sp37;
    temp_a0 = (((s32) (((s32) ((temp_a1 - temp_lo) + 1) >> 1) + 7) >> 3) & 0x1FF) << 9;
    M2C_FIELD(var_s1_2, s32 *, 0) = (s32) (temp_a0 | 0xF5880000);
    temp_t0 = ((M2C_FIELD(var_s5, u8 *, 9) * 2) - (((u32) (var_s2 & 0xFFFF) >> 3) * sp37)) - sp37;
    M2C_FIELD(var_s1_2, s32 *, 8) = 0xE6000000;
    M2C_FIELD(temp_s1, s32 *, 4) = 0;
    temp_a2 = (temp_t0 * 4) & 0xFFF;
    M2C_FIELD(temp_s1, s32 *, 8) = (s32) ((temp_lo << 0xD) | (temp_a2 | 0xF4000000));
    temp_t0_2 = temp_t0 - 1 + sp37;
    temp_a3 = (temp_t0_2 * 4) & 0xFFF;
    M2C_FIELD(temp_s1_2, s32 *, 4) = (s32) ((((temp_a1 * 2) & 0xFFF) << 0xC) | (temp_a3 | 0x07000000));
    M2C_FIELD(temp_s1_2, s32 *, 8) = 0xE7000000;
    M2C_FIELD(temp_s1_3, s32 *, 4) = 0;
    M2C_FIELD(temp_s1_3, s32 *, 8) = (s32) (temp_a0 | 0xF5800000);
    M2C_FIELD(temp_s1_4, s32 *, 4) = 0x80200;
    M2C_FIELD(temp_s1_4, s32 *, 8) = (s32) ((temp_lo << 0xE) | (temp_a2 | 0xF2000000));
    M2C_FIELD(temp_s1_5, s32 *, 4) = (s32) ((((temp_a1 * 4) & 0xFFF) << 0xC) | temp_a3);
    temp_t0_3 = temp_t0_2 << 5;
    temp_t1 = temp_lo << 5;
    M2C_FIELD(temp_s1_5, s32 *, 8) = (s32) (((sp24 & ((s32) ~(s16) sp24 >> 0x1F) & 0xFFC) << 0xC) | ((var_s4 & ((s32) ~var_s4 >> 0x1F) & 0xFFF) | 0xE4000000));
    M2C_FIELD(temp_s1_6, s32 *, 4) = (s32) (((temp_s7 & ((s32) ~temp_s7 >> 0x1F) & 0xFFC) << 0xC) | (var_t8 & ((s32) ~var_t8 >> 0x1F) & 0xFFF));
    M2C_FIELD(temp_s1_6, s32 *, 8) = 0xB4000000;
    if (temp_s7 >= 0) {
        goto block_49;
    }
    if ((s16) var_v1_3 >= 0) {
        goto block_47;
    }
    var_v0_2 = (s32) (temp_s7 * (s16) var_v1_3) >> 7;
    var_v1_4 = (s32) ~var_v0_2 >> 0x1F;
    goto block_48;
block_47:
    var_v0_2 = (s32) (temp_s7 * (s16) var_v1_3) >> 7;
    var_v1_4 = -(var_v0_2 < 1);
block_48:
    var_t1 = (temp_t1 - (var_v0_2 & var_v1_4)) << 0x10;
    goto block_50;
block_49:
    var_t1 = temp_t1 << 0x10;
block_50:
    var_v0_3 = temp_t0_3 & 0xFFFF;
    if (var_t8 >= 0) {
        goto block_54;
    }
    if ((s16) sp2E >= 0) {
        goto block_53;
    }
    temp_v0_3 = (s32) (var_t8 * (s16) sp2E) >> 7;
    var_v0_3 = (temp_t0_3 - (temp_v0_3 & ((s32) ~temp_v0_3 >> 0x1F))) & 0xFFFF;
    goto block_54;
block_53:
    temp_v0_4 = (s32) (var_t8 * (s16) sp2E) >> 7;
    var_v0_3 = (temp_t0_3 - (temp_v0_4 & -(temp_v0_4 < 1))) & 0xFFFF;
block_54:
    M2C_FIELD(temp_s1_7, s32 *, 4) = (s32) (var_t1 | var_v0_3);
    var_s1 = temp_s1_8 + 8;
    M2C_FIELD(temp_s1_7, s32 *, 8) = 0xB3000000;
    var_s3 += 1;
    M2C_FIELD(temp_s1_8, s32 *, 4) = (s32) ((var_v1_3 << 0x10) | sp2E);
    if (temp_s6 != 0) {
        goto block_20;
    }
    if (var_s3 <= 0) {
        goto loop_21;
    }
block_56:
    *sp1C = var_s1;
block_57:
    return;
}

void hud_draw_score(void **arg0, f32 arg1, f32 arg2, s32 arg3, s32 arg4, M2C_UNK *arg5, s32 arg6) {
    s8 sp18;
    M2C_UNK sp80;
    s32 var_a3;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    str_format_number(&sp18, arg5, &arg6);
    sprintf(&sp80, "@???%s", (s32) &sp18);
    temp_v1 = *arg0;
    *arg0 = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xFB000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0x80;
    if (arg3 & 0x8000) {
        var_a3 = arg3 + 6;
    } else {
        var_a3 = arg3 + 3;
    }
    text_draw(arg0, arg1, arg2, var_a3, arg4 + 3, &sp80);
    temp_v1_2 = *arg0;
    *arg0 = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xFB000000;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0xFFFF00FF;
    text_draw(arg0, arg1, arg2, arg3, arg4, &sp80);
    temp_v1_3 = *arg0;
    *arg0 = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xFB000000;
    M2C_FIELD(temp_v1_3, s32 *, 4) = -1;
}

void text_draw(void **arg0, f32 arg1, f32 arg2, s32 arg3, s32 arg4, M2C_UNK *arg5, s32 arg6) {
    s8 sp18;
    M2C_UNK sp19;
    M2C_UNK sp1A;
    s8 sp148;
    void *sp248;
    void **sp254;
    s32 sp25C;
    s32 sp264;
    f32 sp26C;
    u8 sp277;
    u8 sp27F;
    s8 *sp294;
    f32 var_fs0;
    f32 var_fs0_2;
    s32 temp_s4;
    s32 temp_v0;
    s32 var_a2_2;
    s32 var_a3;
    s32 var_fp;
    s32 var_s1;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s3;
    s32 var_s5;
    s32 var_s6;
    s8 *temp_s0;
    s8 *temp_s1;
    s8 *var_a0;
    s8 *var_a2;
    s8 *var_s0;
    s8 *var_s0_2;
    s8 *var_v0;
    s8 *var_v1;
    s8 temp_a1;
    s8 temp_a1_2;
    s8 temp_v0_3;
    s8 temp_v1_3;
    u32 temp_v1_4;
    u32 temp_v1_5;
    u32 temp_v1_6;
    u32 var_v0_2;
    u32 var_v0_3;
    u32 var_v0_4;
    u8 temp_a0;
    u8 temp_a0_2;
    u8 temp_a0_3;
    u8 temp_v0_2;
    void *temp_a1_3;
    void *temp_v0_4;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_7;
    void *temp_v1_8;

    var_s2 = 0;
    sp277 = 1;
    sp254 = arg0;
    sp25C = arg3;
    sp27F = 1;
    if (arg2 == 0.0f) {
        sp27F = 0;
    }
    temp_v1 = *sp254;
    sp248 = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xFCFF9BFF;
    M2C_FIELD(temp_v1, s32 *, 4) = 0xFF36FF7F;
    temp_v0 = str_format_number(&sp18, arg5, &arg6, 0xFF36FF7F);
    if (temp_v0 >= 0) {
        var_a0 = &sp18;
        var_a2 = &sp148;
        do {
            temp_a1 = *var_a0;
            if (temp_a1 != 0x40) {
                if ((M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) && (D_800E9520 != 1) && (((temp_a1 == 0x4A) | (temp_a1 == 0x6A)) != 0) && (*(&sp19 + var_s2) == 0x69) && (*(&sp1A + var_s2) == 0x6D)) {
                    *var_a2 = 0x4B;
                    var_a2 += 1;
                    var_a0 += 1;
                    var_s2 += 1;
                } else {
                    temp_v0_2 = (u8) *var_a0;
                    var_a0 += 1;
                    var_s2 += 1;
                    *var_a2 = (s8) temp_v0_2;
                    var_a2 += 1;
                }
            } else {
                temp_v0_3 = *(&sp19 + var_s2);
                if (temp_v0_3 == 0x3F) {
                    sp277 = 0;
                    goto block_16;
                }
                if (temp_v0_3 == temp_a1) {
                    *var_a2 = temp_a1;
                    var_a2 += 1;
                    var_a0 += 2;
                    var_s2 += 2;
                } else {
block_16:
                    var_a0 += 4;
                    var_s2 += 4;
                }
            }
        } while (temp_v0 >= var_s2);
    }
    sp264 = strlen(&sp148);
    if (sp277 != 0) {
        temp_v1_2 = sp248;
        sp248 = temp_v1_2 + 8;
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xFB000000;
        M2C_FIELD(temp_v1_2, s32 *, 4) = 0xFFFF00FF;
    }
    var_fp = arg4;
    var_s2_2 = 0;
    var_s3 = 0;
    sp26C = (f32) ((f64) (arg1 * 22.0f) * 1.2);
    if (sp148 != 0) {
        sp294 = &sp18;
        do {
            var_s5 = (s32) ((f32) var_s2_2 + (16.0f / arg1));
            if (sp264 < var_s5) {
                var_s5 = sp264;
            } else {
                var_v0 = &(&sp148)[var_s5];
                if (var_s2_2 < var_s5) {
                    var_v1 = &(&sp148)[var_s5];
loop_26:
                    if (*var_v1 != 0x20) {
                        var_s5 -= 1;
                        var_v1 -= 1;
                        if (var_s2_2 >= var_s5) {
                            var_v0 = &(&sp148)[var_s5];
                            goto block_29;
                        }
                        goto loop_26;
                    }
                } else {
block_29:
                    if (*var_v0 != 0x20) {
                        var_s5 = (s32) ((f32) var_s2_2 + (16.0f / arg1));
                    }
                }
            }
            if (sp25C & 0x8000) {
                var_fs0 = 0.0f;
                var_s1 = var_s2_2;
                if (var_s2_2 < var_s5) {
                    var_s0 = &(&sp148)[var_s2_2];
                    do {
                        temp_a0 = (u8) *var_s0;
                        var_s0 += 1;
                        var_s1 += 1;
                        var_fs0 += (f32) font_char_width(temp_a0) * arg1;
                    } while (var_s1 < var_s5);
                }
                var_fs0_2 = (((320.0f - var_fs0) / 2.0f) - 160.0f) + (f32) (sp25C - 0x8000);
            } else {
                var_fs0_2 = (f32) sp25C;
            }
            if (var_s2_2 < var_s5) {
                var_s6 = var_s2_2 * 3;
                var_s0_2 = &sp294[var_s3];
                do {
                    temp_a1_2 = *var_s0_2;
                    temp_s1 = &(&sp148)[var_s2_2];
                    if (temp_a1_2 != 0x40) {
                        temp_s4 = font_char_width((u8) *temp_s1, temp_a1_2);
                        if (sp27F != 0) {
                            var_a2_2 = (s32) (var_fs0_2 - ((f32) (0x16 - temp_s4) * 0.5f * arg1));
                            var_a3 = (s32) ((f32) var_fp - (2.0f * ((f32) *(&D_800A85B4 + (((var_s6 + sp148 + M2C_FIELD(D_800AF154, s32 *, 0x25C)) % 22) * 2)) * 0.018f * arg2 * arg1)));
                        } else {
                            var_a3 = var_fp;
                            var_a2_2 = (s32) (var_fs0_2 - ((f32) (0x16 - temp_s4) * 0.5f * arg1));
                        }
                        var_s6 += 3;
                        font_draw_glyph(&sp248, (u8) *temp_s1, var_a2_2, var_a3);
                        var_fs0_2 += (f32) temp_s4 * arg1;
                        var_s2_2 += 1;
                        goto block_63;
                    }
                    var_s0_2 += 1;
                    temp_v1_3 = M2C_FIELD(var_s0_2, s8 *, 0);
                    var_s3 += 1;
                    if (temp_v1_3 == 0x3F) {
                        var_s0_2 += 3;
                        var_s3 += 3;
                    } else if (temp_v1_3 != temp_a1_2) {
                        temp_s0 = var_s0_2 + 1;
                        temp_v1_4 = (temp_v1_3 - 0x30) & 0xFF;
                        if (temp_v1_4 < 0xAU) {
                            var_v0_2 = temp_v1_4;
                        } else {
                            var_v0_2 = temp_v1_3 - 0x57;
                            if ((u32) ((temp_v1_3 - 0x61) & 0xFF) >= 6U) {
                                var_v0_2 = temp_v1_3 - 0x37;
                                if ((u32) ((temp_v1_3 - 0x41) & 0xFF) >= 6U) {
                                    var_v0_2 = 0;
                                }
                            }
                        }
                        temp_a0_2 = M2C_FIELD(var_s0_2, u8 *, 1);
                        temp_v1_5 = (temp_a0_2 - 0x30) & 0xFF;
                        if (temp_v1_5 < 0xAU) {
                            var_v0_3 = temp_v1_5;
                        } else {
                            var_v0_3 = temp_a0_2 - 0x57;
                            if ((u32) (temp_a0_2 - 0x61) >= 6U) {
                                var_v0_3 = temp_a0_2 - 0x37;
                                if ((u32) (temp_a0_2 - 0x41) >= 6U) {
                                    var_v0_3 = 0;
                                }
                            }
                        }
                        temp_a0_3 = M2C_FIELD(temp_s0, u8 *, 1);
                        var_s0_2 = temp_s0 + 1 + 1;
                        temp_v1_6 = (temp_a0_3 - 0x30) & 0xFF;
                        var_s3 = var_s3 + 1 + 1 + 1;
                        if (temp_v1_6 < 0xAU) {
                            var_v0_4 = temp_v1_6;
                        } else {
                            var_v0_4 = temp_a0_3 - 0x57;
                            if ((u32) (temp_a0_3 - 0x61) >= 6U) {
                                var_v0_4 = temp_a0_3 - 0x37;
                                if ((u32) (temp_a0_3 - 0x41) >= 6U) {
                                    var_v0_4 = 0;
                                }
                            }
                        }
                        temp_a1_3 = sp248;
                        sp248 = temp_a1_3 + 8;
                        M2C_FIELD(temp_a1_3, s32 *, 0) = 0xFB000000;
                        M2C_FIELD(temp_a1_3, s32 *, 4) = (s32) (((var_v0_2 & 0xFF) * 0x11000000) | ((((var_v0_3 & 0xFF) * 0x11) & 0xFF) << 0x10) | ((((var_v0_4 & 0xFF) * 0x11) & 0xFF) << 8) | 0xFF);
                    } else {
block_63:
                        var_s0_2 += 1;
                        var_s3 += 1;
                    }
                } while (var_s2_2 < var_s5);
            }
            var_s2_2 = var_s5;
            var_s3 += 1;
            if ((&sp148)[var_s2_2] == 0x20) {
                var_s2_2 += 1;
                var_s3 += 1;
            }
            var_fp = (s32) ((f32) var_fp + sp26C);
        } while ((&sp148)[var_s2_2] != 0);
    }
    if (sp277 != 0) {
        temp_v1_7 = sp248;
        sp248 = temp_v1_7 + 8;
        M2C_FIELD(temp_v1_7, s32 *, 0) = 0xFB000000;
        M2C_FIELD(temp_v1_7, s32 *, 4) = -1;
    }
    temp_v0_4 = sp248;
    temp_v1_8 = temp_v0_4 + 8;
    sp248 = temp_v1_8;
    M2C_FIELD(temp_v0_4, s32 *, 0) = 0xFC12D225;
    M2C_FIELD(temp_v0_4, s32 *, 4) = 0xFFA7FFFF;
    *sp254 = temp_v1_8;
}
