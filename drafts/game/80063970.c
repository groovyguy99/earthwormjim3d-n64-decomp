#include "common.h"

M2C_UNK cutscene_camera_update(void *, M2C_UNK *);           /* extern */
s32 timer_is_active();                                /* extern */
M2C_UNK timer_start(s32, s16, s16);               /* extern */
M2C_UNK timer_start_countdown();                            /* extern */
M2C_UNK dialog_request_close();                            /* extern */
M2C_UNK dialog_show(s32, u32, void *, s16, s32);  /* extern */
M2C_UNK dialog_show_text(s8 *, M2C_UNK, void *, s16, s32); /* extern */
M2C_UNK dialog_show_timed(s32, u8, void *, s16, s32);   /* extern */
s32 dialog_show_choice(s32, u32, void *, s16, s32);      /* extern */
s32 dialog_is_open(u8, void *, M2C_UNK *, M2C_UNK *); /* extern */
s8 *dialog_load_text(s32);                             /* extern */
f32 collision_test_sphere(f32, f32, void *, M2C_UNK *, f32 *, M2C_UNK *); /* extern */
M2C_UNK collision_transform_tri(void *, M2C_UNK *, f32 *, f32, f32, f32); /* extern */
s32 collision_move_sphere(f32 *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK rumble_init(M2C_UNK);                     /* extern */
M2C_UNK rumble_update();                            /* extern */
u32 rumble_start(M2C_UNK, u16);                    /* extern */
M2C_UNK rumble_stop(M2C_UNK, u16, s32);           /* extern */
M2C_UNK view_frustum_setup(f32 *, f32, M2C_UNK, s32);    /* extern */
s32 rumble_pattern_calc(s32);                             /* extern */
s8 *rumble_play();                                /* extern */
s32 rumble_play_pattern(s32);                             /* extern */
s32 rumble_play_short();                                /* extern */
M2C_UNK rumble_stop_all(void *);                      /* extern */
M2C_UNK debug_menu_close(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK obj_spawn_debris(M2C_UNK, M2C_UNK, M2C_UNK, s32, f32, f32); /* extern */
M2C_UNK hud_show_message(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK checkpoint_set(M2C_UNK *, s8 *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK player_respawn(void *, f32);                 /* extern */
M2C_UNK player_set_weapon(void *, s16);                 /* extern */
s32 player_collect_item(void *, s16);                     /* extern */
M2C_UNK player_die(void *, M2C_UNK);             /* extern */
M2C_UNK player_get_input_dir(void *, void *);              /* extern */
M2C_UNK player_end_jump(void *);                      /* extern */
s32 player_whip_draw(f32 *, f32 *);                    /* extern */
M2C_UNK player_bounce_obj(void *, f32, f32);            /* extern */
M2C_UNK player_take_hit(void *, f32, f32);            /* extern */
M2C_UNK player_state_update(void *);                      /* extern */
M2C_UNK player_play_voice(void *);                      /* extern */
M2C_UNK player_drown(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK player_play_sfx(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK player_camera_update(f32, f32, f32, void *);       /* extern */
M2C_UNK player_pose_update(f32, void *);                 /* extern */
M2C_UNK player_get_state(M2C_UNK, void *);             /* extern */
M2C_UNK player_set_state(M2C_UNK, void *);             /* extern */
M2C_UNK spline_closest_point(M2C_UNK *, f32 *);            /* extern */
M2C_UNK sky_draw_clouds(f32 *, s32, s32, s32, f32);   /* extern */
M2C_UNK weapon_get_ammo_info(s16 *, M2C_UNK, s32, s32, s32, f32); /* extern */
M2C_UNK music_fade_in(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK music_fade_out(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK music_restore(s32, M2C_UNK);                /* extern */
M2C_UNK music_draw_debug(s32);                         /* extern */
M2C_UNK trigger_fire(void *, s16, M2C_UNK, void *); /* extern */
s32 trigger_get_flag(s16, s32);                        /* extern */
M2C_UNK func_80072520(M2C_UNK *, void *, s32, void *); /* extern */
M2C_UNK func_800727C8(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, void *, s32); /* extern */
M2C_UNK func_8007289C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, void *, s32); /* extern */
M2C_UNK func_80072C8C(M2C_UNK *, u16, M2C_UNK, M2C_UNK, M2C_UNK *, f32 *, void *, s32); /* extern */
M2C_UNK func_8007333C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_800747CC(M2C_UNK *, M2C_UNK, void *, M2C_UNK); /* extern */
M2C_UNK func_80074D4C(M2C_UNK);                     /* extern */
M2C_UNK func_80074F64(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
void *func_800753C8(s32, u32, s16 *, f32, f32 *, s32, s32, s32); /* extern */
s32 func_8007DCB8(f32, f32, M2C_UNK, f32 *);        /* extern */
M2C_UNK func_8007FB88(void *, s32);                 /* extern */
M2C_UNK func_8007FDF4(s16 *, M2C_UNK, s32, f32);    /* extern */
M2C_UNK func_800807A4(void *, M2C_UNK);             /* extern */
f32 sin_deg_table(f32, f32);                        /* extern */
f32 cos_deg_table(f32);                             /* extern */
M2C_UNK vec3_from_angle(void *, f32, f32, f32, f32);  /* extern */
f32 rand_float(s32, void *);                     /* extern */
s32 rand_byte(f32, f32);                        /* extern */
f32 rand_signed_float(f32, s32);                        /* extern */
s32 point_in_box(f32 *, f32 *);                    /* extern */
M2C_UNK mtxf_look_dir(void *, f32 *);               /* extern */
M2C_UNK mtxf_mul(f32 *, void *, f32 *);        /* extern */
M2C_UNK mtx_mul_vec3(f32 *, void *, f32 *);        /* extern */
M2C_UNK vec3_cross(f32 *, f32 *, f32 *);         /* extern */
f32 vec3_normalize(f32 *, s32, f32 *, void *, void *); /* extern */
M2C_UNK guMtxF2L(M2C_UNK *, f32, f32 *, M2C_UNK *, void *, void *); /* extern */
M2C_UNK sprintf(s8 *, M2C_UNK *, s32, s32, s32); /* extern */
s32 rand();                                /* extern */
f64 sqrt(f64, void *, void *, M2C_UNK *);  /* extern */
M2C_UNK strcat(s8 *, s8 *);                  /* extern */
void levobj_38_camera_mtx(void *arg0, s16, void *, void *); /* static */
extern M2C_UNK D_800A6238;
extern M2C_UNK D_800A63B8;
extern M2C_UNK D_800A63D0;
extern M2C_UNK D_800A6418;
extern M2C_UNK D_800A64A8;
extern s8 D_800A6B60;
extern M2C_UNK D_800A9CC0;
extern u8 D_800A9D00;
extern u32 D_800A9D04;
extern f32 D_800A9D08;
extern f32 D_800A9D0C;
extern f32 D_800A9D10;
extern M2C_UNK D_800A9D14;
extern s32 D_800A9E9C;
extern M2C_UNK D_800A9EA0;
extern void *D_800AF148;
extern void *D_800AF154;
extern f32 D_800AF164;
extern M2C_UNK D_800C2930;
extern M2C_UNK D_800C2950;
extern M2C_UNK D_800C2AA8;
extern M2C_UNK D_800C2B28;
extern M2C_UNK D_800C2B30;
extern M2C_UNK D_800C2B74;
extern M2C_UNK D_800C2C20;
extern s8 D_800C2C58;
extern M2C_UNK D_800C2C5C;
extern M2C_UNK D_800C2CA8;
extern s8 D_800C6300;
extern s16 D_800C6302;
extern s16 D_800C6304;
extern s16 D_800C6306;
extern M2C_UNK D_800C6310;
extern M2C_UNK D_800C6314;
extern M2C_UNK D_800C6318;
extern M2C_UNK D_800C6328;
extern M2C_UNK D_800C632C;
extern M2C_UNK D_800C6330;
extern M2C_UNK D_800C6340;
extern M2C_UNK D_800C6344;
extern M2C_UNK D_800C6348;
extern s8 D_800C6358;
extern s16 D_800C635A;
extern s16 D_800C635C;
extern s16 D_800C635E;
extern u8 D_800C6366;
extern M2C_UNK D_800C6368;
extern f32 D_800C6370;
extern f32 D_800C6374;
extern f32 D_800C6378;
extern f32 D_800C637C;
extern f32 D_800C6380;
extern f32 D_800C6384;
extern f32 D_800C6388;
extern M2C_UNK D_800C638C;
extern f32 D_800C6390;
extern f32 D_800C6394;
extern s16 D_800D2794;
extern f32 D_800D279C;
extern M2C_UNK D_800D3720;
extern s32 D_800D40EC;
extern f32 D_800D4188;
extern u8 D_800DFB08;
extern s8 D_800E017C;
extern u8 D_800E0231;
extern u8 D_800E0232;
extern s16 D_800E03FC;
extern s8 D_800E03FE;
extern M2C_UNK D_800E7494;
extern M2C_UNK D_800E8430;
extern u16 D_800E9410;
extern s8 D_800E951C;
extern s32 D_800E9520;
extern s16 D_800E9526;
extern s32 D_800E95A8;
extern s32 D_800E95AC;
extern s32 D_800E95B0;
extern s8 D_800E95F4;
extern s16 D_800E96D8;
extern s16 D_800E96E0;
extern s8 D_800E96E2;
extern f32 D_800E9764;
extern s32 D_800E9774;
extern f32 D_800E9A98;
extern M2C_UNK D_800E9BD0;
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
extern s8 *D_800E9C90;
extern f32 D_800E9CAC;
extern f32 D_800E9CB4;
extern M2C_UNK D_800E9CB8;
extern f32 D_800E9CBC;
extern f32 D_800E9CC0;
extern M2C_UNK D_800E9CC4;
extern f32 D_800E9CC8;
extern f32 D_800E9CCC;
extern f32 D_800E9CD0;
extern f32 D_800E9CD4;
extern f32 D_800E9CD8;
extern s32 D_800E9CE0;
extern s32 D_800E9CE4;
extern s32 D_800E9CF0;
extern s32 D_800E9D3C;
extern f32 D_800E9D40;
extern f32 D_800E9D44;
extern f32 D_800E9D48;
extern s16 D_800E9D4C;
extern s8 D_800E9D4E;
extern u16 D_800E9D98;
extern s32 D_800E9D9C;
extern u8 D_800E9FE8;

s32 levobj_collide_box(void *arg0) {
    f32 sp18;
    f32 sp28;
    f32 sp38;
    f32 sp48;
    M2C_UNK sp58;
    f32 sp94;
    f32 sp98;
    f32 sp9C;
    f32 spA0;
    f32 spA4;
    f32 spA8;
    f32 spAC;
    f32 spB0;
    f32 spB4;
    s32 var_s3;
    s32 var_v0;
    void *temp_s0;

    var_s3 = 0;
    if (player_whip_draw(&sp18, &sp28) & 0xFF) {
        sp94 = 0.0f;
        collision_transform_tri(arg0, &sp58, &sp38, sp94, sp94, sp94);
        collision_transform_tri(arg0, &sp58, &sp38, sp18 * 8.0f, sp1C * 8.0f, sp20 * 8.0f);
        collision_transform_tri(arg0, &sp58, &sp48, sp28 * 8.0f, sp2C * 8.0f, sp30 * 8.0f);
        temp_s0 = M2C_FIELD(arg0, void **, 8);
        var_v0 = 0;
        if (sp4C < (f32) M2C_FIELD(temp_s0, s16 *, 0x28)) {
            if ((f32) M2C_FIELD(temp_s0, s16 *, 0x22) < sp4C) {
                sp98 = sp38;
                spA8 = sp40;
                sp9C = sp48;
                spAC = sp50;
                spA0 = (f32) M2C_FIELD(temp_s0, s16 *, 0x20);
                spB0 = (f32) M2C_FIELD(temp_s0, s16 *, 0x2A);
                spA4 = (f32) M2C_FIELD(temp_s0, s16 *, 0x26);
                spB4 = (f32) M2C_FIELD(temp_s0, s16 *, 0x2A);
                var_v0 = 1;
                if (!(point_in_box(&sp98, &spA8) & 0xFF)) {
                    spA0 = (f32) M2C_FIELD(temp_s0, s16 *, 0x20);
                    spB0 = (f32) M2C_FIELD(temp_s0, s16 *, 0x24);
                    spA4 = (f32) M2C_FIELD(temp_s0, s16 *, 0x26);
                    spB4 = (f32) M2C_FIELD(temp_s0, s16 *, 0x24);
                    var_v0 = 1;
                    if (!(point_in_box(&sp98, &spA8) & 0xFF)) {
                        spA0 = (f32) M2C_FIELD(temp_s0, s16 *, 0x20);
                        spB0 = (f32) M2C_FIELD(temp_s0, s16 *, 0x2A);
                        spA4 = (f32) M2C_FIELD(temp_s0, s16 *, 0x20);
                        spB4 = (f32) M2C_FIELD(temp_s0, s16 *, 0x24);
                        var_v0 = 1;
                        if (!(point_in_box(&sp98, &spA8) & 0xFF)) {
                            spA0 = (f32) M2C_FIELD(temp_s0, s16 *, 0x26);
                            spB0 = (f32) M2C_FIELD(temp_s0, s16 *, 0x2A);
                            spA4 = (f32) M2C_FIELD(temp_s0, s16 *, 0x26);
                            spB4 = (f32) M2C_FIELD(temp_s0, s16 *, 0x24);
                            var_s3 = (point_in_box(&sp98, &spA8) & 0xFF) != 0;
                            goto block_7;
                        }
                    }
                }
            } else {
                goto block_7;
            }
        }
    } else {
block_7:
        var_v0 = var_s3;
    }
    return var_v0;
}

void levobj_play_sfx(void *arg0) {
    f32 sp20;
    f32 sp24;
    f32 sp28;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v0;
    void *temp_v1;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4) != 0) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) == 1) {
            temp_v0 = M2C_FIELD(arg0, void **, 0xC);
            if ((temp_v0 != NULL) && (M2C_FIELD(temp_v0, u16 *, 0xE) != 0)) {
                sp20 = M2C_FIELD(arg0, f32 *, 0xA0);
                sp24 = M2C_FIELD(arg0, f32 *, 0xA4);
                sp28 = M2C_FIELD(arg0, f32 *, 0xA8);
                func_80072C8C(&D_800D3720, M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u16 *, 0xE), 0x64, 0x64, &D_800E9BD0, &sp20, arg0, 3);
            }
            temp_a0 = M2C_FIELD(arg0, void **, 0x1C);
            if ((M2C_FIELD(temp_a0, u16 *, 8) == 1) && (M2C_FIELD(temp_a0, u16 *, 2) == 0x1D) && (M2C_FIELD(arg0, u16 *, 0xC8) & 1)) {
                sp20 = M2C_FIELD(arg0, f32 *, 0xA0);
                sp24 = M2C_FIELD(arg0, f32 *, 0xA4);
                sp28 = M2C_FIELD(arg0, f32 *, 0xA8);
                func_80072C8C(&D_800D3720, 0xCFU, 0x64, 0x64, &D_800E9BD0, &sp20, arg0, 3);
            }
        }
        temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
        M2C_FIELD(temp_v1, u16 *, 8) = (u16) (M2C_FIELD(temp_v1, u16 *, 8) + 1);
        temp_a0_2 = M2C_FIELD(arg0, void **, 0x1C);
        if (M2C_FIELD(temp_a0_2, u16 *, 8) == (M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4) + 1)) {
            M2C_FIELD(temp_a0_2, u16 *, 8) = 0U;
        }
    }
}

void levobj_spawn_sparks(void *arg0) {
    f32 sp18;                                       /* compiler-managed */
    f32 sp1C;                                       /* compiler-managed */
    f32 sp20;                                       /* compiler-managed */
    s16 sp28;
    s16 sp2C;
    M2C_UNK sp30;
    M2C_UNK sp34;
    s32 temp_v0;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    void *temp_a0;
    void *temp_v1;

    if (!(rand_byte() & 1)) {
        temp_a0 = M2C_FIELD(arg0, void **, 8);
        temp_v1 = (((s32) (rand() & 0x7FFF) % (s32) (M2C_FIELD(temp_a0, u16 *, 0) & 0x3FF)) * 0x10) + M2C_FIELD(temp_a0, s32 *, 0xC);
        temp_v0 = M2C_UNALIGNED32(M2C_FIELD(temp_v1, M2C_UNK *, 0));
        sp28 = temp_v0;
        sp2C = M2C_UNALIGNED32(M2C_FIELD(temp_v1, M2C_UNK *, 4));
        sp30 = M2C_UNALIGNED32(M2C_FIELD(temp_v1, M2C_UNK *, 8));
        sp34 = M2C_UNALIGNED32(M2C_FIELD(temp_v1, M2C_UNK *, 0xC));
        sp18 = (f32) temp_v0 * 1.2f;
        sp1C = (f32) sp2A * 1.2f;
        sp20 = (f32) sp2C * 1.2f;
        mtx_mul_vec3(&sp18, arg0 + 0x70, &sp18);
        if (sp18 != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, sp18);
            sp18 = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
        }
        if (sp1C != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, sp1C);
            sp1C = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
        }
        if (sp20 != 0.0f) {
            temp_v1_4 = M2C_BITWISE(u16, sp20);
            sp20 = ((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F);
        }
        func_800753C8(0x0745008D, 0xAU, &sp18, 0.5f, NULL, 0);
    }
}

void levobj_47_water(void *arg0, s32 arg1, void *arg3, void *arg4) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp38;
    M2C_UNK var_a2;
    f32 temp_ft0;
    f32 temp_fv1;
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_s4;
    s32 var_s1;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_t0_3;
    s8 temp_s1;
    u16 *temp_a2;
    u16 temp_v1;
    u16 temp_v1_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_v0;

    if (!(arg1 & 0xFF)) {
        M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFFB);
        temp_s4 = ((u32) M2C_FIELD(arg4, u32 *, 0x250) >> 1) & 0x1F;
        if (M2C_FIELD(arg3, s32 *, 0xF4) != 2) {
            temp_ft0 = M2C_FIELD(arg3, f32 *, 0x30) * 8.0f;
            if (((f32) M2C_FIELD(arg0, s16 *, 0xB0) < temp_ft0) && (temp_ft0 < (f32) M2C_FIELD(arg0, s16 *, 0xB6))) {
                temp_fv1 = M2C_FIELD(arg3, f32 *, 0x38) * 8.0f;
                if (((f32) M2C_FIELD(arg0, s16 *, 0xB4) < temp_fv1) && (temp_fv1 < (f32) M2C_FIELD(arg0, s16 *, 0xBA)) && (func_8007DCB8(temp_ft0, temp_fv1, 0, &sp38) & 0xFF) && ((M2C_FIELD(arg3, f32 *, 0x34) * 8.0f) < (sp38 + 10.0f))) {
                    player_collect_item(arg3, (s16) ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2) * -1));
                    temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 4);
                    switch (temp_v1) {              /* switch 1; irregular */
                    case 0:                         /* switch 1 */
                        var_a2 = 0x400CCCCD;
block_21:
                        player_drown(arg3, 0, var_a2, 0, 0);
                        break;
                    case 1:                         /* switch 1 */
                        var_s1 = 0;
                        player_drown(arg3, 0, 0x3FE66666, 0, 0);
                        sp18 = M2C_FIELD(arg3, f32 *, 0x30);
                        sp1C = M2C_FIELD(arg3, f32 *, 0x34);
                        sp20 = M2C_FIELD(arg3, f32 *, 0x38);
loop_16:
                        sp28 = rand_signed_float();
                        sp30 = rand_signed_float();
                        sp2C = (rand_signed_float() * 0.4f) + 1.2f;
                        temp_v0 = func_800753C8(0x0A210005, 0x14U, (s16 *) &sp18, 1.5f, &sp28, 0);
                        var_s1 += 1;
                        if (temp_v0 != NULL) {
                            M2C_FIELD(temp_v0, s16 *, 0x60) = (s16) (rand_byte() & 3);
                        }
                        if (var_s1 < 4) {
                            goto loop_16;
                        }
                        break;
                    case 2:                         /* switch 1 */
                        var_a2 = 0x404CCCCD;
                        goto block_21;
                    }
                }
            }
        }
        temp_v1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 4);
        switch (temp_v1_2) {                        /* switch 2 */
        case 0:                                     /* switch 2 */
            var_t0 = 0;
            if ((*M2C_FIELD(arg0, u16 **, 8) & 0x3FF) > 0) {
loop_26:
                temp_a1 = var_t0 * 0x10;
                temp_a0 = temp_a1 + M2C_FIELD(arg0, s32 *, 0x18);
                temp_a3 = (temp_s4 + ((s32) (M2C_FIELD(temp_a0, s16 *, 0) + (s32) M2C_FIELD(arg0, f32 *, 0xA0)) >> 4)) & 0x1F;
                temp_a2 = (temp_a3 * 2) + &D_800A9CC0;
                M2C_FIELD(temp_a0, s16 *, 2) = (s16) (*temp_a2 + M2C_FIELD(M2C_FIELD(arg0, u16 **, 8), u16 *, 0x22));
                temp_a0_2 = temp_a1 + M2C_FIELD(arg0, s32 *, 0x18);
                M2C_FIELD(temp_a0_2, u16 *, 8) = (u16) ((M2C_FIELD(temp_a0_2, u16 *, 8) & ~0x1FF) | ((*temp_a2 + 0x17) * 4));
                temp_a0_3 = temp_a1 + M2C_FIELD(arg0, s32 *, 0x18);
                M2C_FIELD(temp_a0_3, u16 *, 0xA) = (u16) ((M2C_FIELD(temp_a0_3, u16 *, 0xA) & ~0x1FF) | ((*((((temp_a3 + 8) & 0x1F) * 2) + &D_800A9CC0) + 0x17) * 4));
                temp_s1 = ((s16) *temp_a2 * 2) + 0x5A;
                M2C_FIELD((temp_a1 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xC) = temp_s1;
                M2C_FIELD((temp_a1 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xD) = temp_s1;
                M2C_FIELD((temp_a1 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xE) = temp_s1;
                var_t0 += 1;
                if (var_t0 < (*M2C_FIELD(arg0, u16 **, 8) & 0x3FF)) {
                    goto loop_26;
                }
            }
            break;
        case 1:                                     /* switch 2 */
        case 2:                                     /* switch 2 */
            var_t0_2 = 0;
            if ((*M2C_FIELD(arg0, u16 **, 8) & 0x3FF) > 0) {
loop_30:
                temp_a0_4 = (var_t0_2 * 0x10) + M2C_FIELD(arg0, s32 *, 0x18);
                M2C_FIELD(temp_a0_4, s16 *, 2) = (s16) (*((((temp_s4 + ((s32) ((s32) (((f32) M2C_FIELD(temp_a0_4, s16 *, 0) * M2C_FIELD(arg0, f32 *, 0x70)) + ((f32) M2C_FIELD(temp_a0_4, s16 *, 4) * M2C_FIELD(arg0, f32 *, 0x90))) + (s32) M2C_FIELD(arg0, f32 *, 0xA0)) >> 4)) & 0x1F) * 2) + &D_800A9CC0) + M2C_FIELD(M2C_FIELD(arg0, u16 **, 8), u16 *, 0x22));
                var_t0_2 += 1;
                if (var_t0_2 < (*M2C_FIELD(arg0, u16 **, 8) & 0x3FF)) {
                    goto loop_30;
                }
            }
            break;
        case 4:                                     /* switch 2 */
        case 6:                                     /* switch 2 */
            var_t0_3 = 0;
            if ((*M2C_FIELD(arg0, u16 **, 8) & 0x3FF) > 0) {
                do {
                    temp_a0_5 = (var_t0_3 * 0x10) + M2C_FIELD(arg0, s32 *, 0x18);
                    M2C_FIELD(temp_a0_5, s16 *, 2) = (s16) (M2C_FIELD(M2C_FIELD(arg0, u16 **, 8), u16 *, 0x22) + ((s32) (*((((temp_s4 + ((s32) ((s32) (((f32) M2C_FIELD(temp_a0_5, s16 *, 0) * M2C_FIELD(arg0, f32 *, 0x70)) + ((f32) M2C_FIELD(temp_a0_5, s16 *, 4) * M2C_FIELD(arg0, f32 *, 0x90))) + (s32) M2C_FIELD(arg0, f32 *, 0xA0)) >> 4)) & 0x1F) * 2) + &D_800A9CC0) << 0x10) >> 0x11) + 0xB);
                    var_t0_3 += 1;
                } while (var_t0_3 < (*M2C_FIELD(arg0, u16 **, 8) & 0x3FF));
            }
            break;
        }
    }
}

void levobj_46_enemy_basic(void *arg0, s32 arg1, void *arg3, void *arg4) {
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    void *sp4C;
    s32 sp50;
    s32 sp54;
    M2C_UNK sp58;
    M2C_UNK *var_a1;
    f32 temp_a0;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_ft0;
    s16 var_v0;
    s32 temp_a1;
    s32 temp_v1;
    s32 var_a2;
    void *temp_s0;
    void *var_a0;

    M2C_FIELD(arg0, u16 *, 0xC8) = (u16) ((M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFFB) | 2);
    if (arg1 & 0xFF) {
        if ((u32) (rand_byte() & 0xFF) < 0x14U) {
            temp_a0 = M2C_FIELD(arg3, f32 *, 0x38);
            sp28 = M2C_FIELD(arg3, f32 *, 0x30);
            sp2C = M2C_FIELD(arg3, f32 *, 0x34);
            sp30 = temp_a0;
            sp28 += rand_signed_float(temp_a0) * 3.0f;
            sp30 += rand_signed_float() * 3.0f;
            var_v0 = M2C_FIELD(arg0, s16 *, 0xB8);
            temp_ft0 = rand_float();
            if (var_v0 < 0) {
                var_v0 += 7;
            }
            sp2C = (f32) (var_v0 >> 3) + 0.2f + temp_ft0;
            temp_s0 = func_800753C8(0x098D0458, 0x14U, (s16 *) &sp28, 0.0f, NULL, 0);
            M2C_FIELD(temp_s0, s16 *, 0x5C) = (s16) ((rand_byte() & 3) + 5);
        }
        if ((M2C_FIELD(arg3, u16 *, 0xC8) == 0) && !(timer_is_active() & 0xFF)) {
            func_800727C8(&D_800D3720, 0x19, 0x32, 0x64, arg3, 1);
        } else {
            func_800747CC(&D_800D3720, 0x19, arg3, 1);
        }
    }
    var_a1 = &D_800C2930;
    sp38 = M2C_FIELD(&D_800C2930, s32 *, 0);
    sp3C = M2C_FIELD(&D_800C2930, s32 *, 4);
    sp40 = M2C_FIELD(&D_800C2930, s32 *, 8);
    var_a0 = M2C_FIELD(&D_800C2930, void **, 0x14);
    sp44 = M2C_FIELD(&D_800C2930, s32 *, 0xC);
    sp48 = M2C_FIELD(&D_800C2930, s32 *, 0x10);
    sp4C = var_a0;
    sp50 = M2C_FIELD(&D_800C2930, s32 *, 0x18);
    sp54 = M2C_FIELD(&D_800C2930, s32 *, 0x1C);
    if (!(arg1 & 0xFF)) {
        var_a2 = 0;
        if ((*M2C_FIELD(arg0, u16 **, 8) & 0x3FF) > 0) {
            do {
                temp_a1 = var_a2 * 0x10;
                var_a0 = temp_a1 + M2C_FIELD(arg0, s32 *, 0x18);
                temp_v1 = M2C_FIELD(&(&sp18[0])[((((u32) M2C_FIELD(arg4, u32 *, 0x250) >> 2) & 7) + ((s32) (M2C_FIELD(var_a0, u16 *, 0) << 0x10) >> 0x14)) & 7], s32 *, 0x20) * 2;
                M2C_FIELD(var_a0, u16 *, 8) = (u16) (M2C_FIELD(var_a0, u16 *, 8) + temp_v1);
                var_a1 = temp_a1 + M2C_FIELD(arg0, s32 *, 0x18);
                M2C_FIELD(var_a1, u16 *, 0xA) = (u16) (M2C_FIELD(var_a1, u16 *, 0xA) + temp_v1);
                var_a2 += 1;
            } while (var_a2 < (*M2C_FIELD(arg0, u16 **, 8) & 0x3FF));
        }
    }
    temp_fs2 = (M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x34);
    if ((arg1 & 0xFF) && (M2C_FIELD(arg3, u8 *, 0x295) == 0)) {
        temp_fs3 = (M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f) - collision_test_sphere(M2C_FIELD(arg3, f32 *, 0x30), M2C_FIELD(arg3, f32 *, 0x38), var_a0, var_a1, &sp18[0], &sp58);
        if (M2C_FIELD(arg3, u8 *, 0x328) != 0) {
            if (temp_fs2 > 4.0f) {
                func_800727C8(&D_800D3720, 0x9E, 0x64, 0x64, arg3, 1);
                M2C_FIELD(arg3, f32 *, 0x34) = (f32) ((M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f) - 4.0f);
                player_set_state(0, arg3);
                M2C_FIELD(arg3, s32 *, 0x2F0) = 0;
                M2C_FIELD(arg3, u8 *, 0x328) = 0U;
                M2C_FIELD(arg3, f32 *, 0x298) = (f32) (7.0f / (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2));
                if (temp_fs3 > 2.0f) {
                    M2C_FIELD(arg3, u8 *, 0x295) = 1U;
                    M2C_FIELD(arg3, f32 *, 0x29C) = (f32) ((f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 4) * 0.1f);
                }
            }
        } else {
            if ((u32) (M2C_FIELD(arg3, s32 *, 0x2F0) - 0x10) < 2U) {
                player_end_jump(arg3);
            }
            if ((u32) (M2C_FIELD(arg3, s32 *, 0x2F0) - 1) < 2U) {
                player_set_state(0, arg3);
                M2C_FIELD(arg3, s32 *, 0x2F0) = 0;
            }
            M2C_FIELD(arg3, f32 *, 0x298) = (f32) (7.0f / (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2));
            if (temp_fs3 > 2.0f) {
                M2C_FIELD(arg3, u8 *, 0x295) = 1U;
                M2C_FIELD(arg3, f32 *, 0x29C) = (f32) ((f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 4) * 0.1f);
            }
            if (temp_fs2 > 6.5f) {
                if (M2C_FIELD(arg3, s32 *, 0xFC) < 0xB) {
                    if ((M2C_FIELD(arg3, s32 *, 0x318) == 0) && (M2C_FIELD(arg3, u16 *, 0xC8) != 0x21)) {
                        M2C_FIELD(arg3, s32 *, 0xFC) = 0;
                        M2C_FIELD(arg3, s16 *, 0xCA) = 0;
                        M2C_FIELD(arg3, s8 *, 0x2D0) = 0;
                        M2C_FIELD(arg3, f32 *, 0x2CC) = 1.0f;
                        player_set_state(0x21, arg3);
                        player_get_input_dir(arg3);
                    }
                } else if (player_collect_item(arg3, -0xA) & 0xFF) {
                    player_play_voice(arg3);
                }
            }
        }
    }
}

void levobj_34_hazard(void *arg0, s32 arg1, void *arg3, void *arg4) {
    M2C_UNK sp18;
    f32 sp48;
    f32 sp4C;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp5C;
    f32 sp60;
    f32 sp68;
    f32 sp6C;
    f32 sp70;
    f32 sp78;
    f32 sp7C;
    f32 sp80;
    M2C_UNK sp88;
    s8 sp8C;
    s8 sp8D;
    f32 sp90;
    s32 sp94;
    f32 sp98;
    M2C_UNK *var_a3;
    f32 *var_a2;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fv0;
    s16 temp_a0_2;
    s16 temp_a0_3;
    s16 temp_a1_2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 var_fp;
    s32 var_s1;
    s32 var_s5;
    s32 var_s7;
    s32 var_t1;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_a0;
    u16 temp_a1;
    u16 temp_v0_2;
    u32 temp_v0_4;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 var_s3;
    u32 var_s6;
    void *temp_v0;

    sp88 = M2C_UNALIGNED32(M2C_FIELD(&D_800C2950, M2C_UNK *, 0));
    sp8C = M2C_FIELD(&D_800C2950, s8 *, 4);
    sp8D = M2C_FIELD(&D_800C2950, s8 *, 5);
    var_s5 = 0;
    var_fp = 0;
    M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFF9);
    if (!(arg1 & 0xFF)) {
        sp68 = M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f;
        sp6C = M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f;
        sp70 = M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f;
        temp_ft1 = (M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x30);
        temp_ft1_2 = temp_ft1 * temp_ft1;
        sp58 = temp_ft1_2;
        temp_ft0 = (M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x34);
        temp_ft0_2 = temp_ft0 * temp_ft0;
        sp5C = temp_ft0_2;
        temp_fv1 = (M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x38);
        temp_fv1_2 = temp_fv1 * temp_fv1;
        sp60 = temp_fv1_2;
        temp_v0 = M2C_FIELD(arg0, void **, 0x1C);
        temp_fs1 = temp_ft1_2 + temp_ft0_2 + temp_fv1_2;
        temp_a0 = M2C_FIELD(temp_v0, u16 *, 0xA);
        temp_v0_2 = M2C_FIELD(temp_v0, u16 *, 0xC);
        temp_fs0 = (f32) M2C_FIELD(temp_v0, u16 *, 6);
        var_s6 = temp_a0 >> 8;
        var_s1 = temp_a0 & 0xFF;
        var_s3 = temp_v0_2 >> 8;
        var_s7 = temp_v0_2 & 0xFF;
        temp_fs0_2 = temp_fs0 * temp_fs0;
        if ((var_s1 & 0xFFFF) == 0x18) {
            func_800727C8(&D_800D3720, 0x226, 0x64, 0x64, NULL, 3);
        }
        temp_v1 = var_s3 & 0xFFFF;
        switch (temp_v1) {
        case 0:
            M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFFE);
            if (temp_fs0_2 < temp_fs1) {
                var_s3 = 3;
            }
        default:
block_39:
            var_v0 = var_s5 & 0xFF;
            break;
        case 3:
            temp_a1 = M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFFE;
            M2C_FIELD(arg0, u16 *, 0xC8) = temp_a1;
            temp_a0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0x10);
            if ((temp_a0_2 < 0) || (var_v0 = 0 & 0xFF, (*(u8 *)((temp_a0_2 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1))) {
                var_s3 = 1;
                M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (temp_a1 | 1);
                goto block_39;
            }
            break;
        case 2:
            if ((M2C_FIELD(arg0, s32 *, 0xAC) + 1) == M2C_FIELD(arg4, s32 *, 0x250)) {
                temp_v0_3 = var_s1 + 1;
                var_s1 = temp_v0_3;
                if ((u32) (temp_v0_3 & 0xFFFF) >= 0x1CU) {
                    var_s1 = 0x1A;
                }
                temp_v0_4 = var_s6 - 1;
                if ((u32) (var_s1 & 0xFFFF) >= 0x1AU) {
                    var_s6 = temp_v0_4;
                    if (!(temp_v0_4 & 0xFFFF)) {
                        var_s5 = 1;
                    } else {
                        sp80 = 0.0f;
                        sp78 = 6.0f;
                        sp7C = 36.0f;
                        mtx_mul_vec3(&sp78, arg0 + 0x70, &sp78);
                        var_fv0 = 3.7f;
                        sp78 /= 8.0f;
                        sp7C /= 8.0f;
                        sp80 /= 8.0f;
                        if (!(var_s1 & 1)) {
                            var_fv0 = 4.0f;
                        }
                        func_800753C8(0x09250019, 1U, (s16 *) &sp78, var_fv0, NULL, 0);
                        if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
                            func_800727C8(&D_800D3720, 0x1F2, 0x7F, 0x64, arg0, 3);
                            var_fp = 1;
                            M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) | 0x100);
                        }
                    }
                }
                if (temp_fs1 < 60.0f) {
                    var_s5 = 1;
                    goto block_39;
                }
                var_v0 = var_s5 & 0xFF;
            } else {
block_38:
                var_s1 = 0;
                var_s3 = 0;
                goto block_39;
            }
            break;
        case 1:
            temp_a0_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0x10);
            if ((temp_a0_3 >= 0) && (*(u8 *)((temp_a0_3 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 0)) {
                var_s3 = 4;
            }
            var_v0_2 = var_s1 + 1;
            if (temp_fs1 < temp_fs0_2) {
                if (trigger_get_flag(0) & 0xFF) {
                    var_s3 = 2;
                    var_s6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2) + 6;
                }
                if (temp_fs1 < 60.0f) {
                    var_s5 = 1;
                }
                var_v0_2 = var_s1 + 1;
            }
            var_s1 = var_v0_2;
            if ((u32) (var_v0_2 & 0xFFFF) >= 0x14U) {
                var_s1 = 8;
                goto block_39;
            }
            var_v0 = var_s5 & 0xFF;
            break;
        case 4:
            temp_v0_5 = var_s1 - 1;
            var_s1 = temp_v0_5;
            var_v0 = 0 & 0xFF;
            if (!(temp_v0_5 & 0xFFFF)) {
                goto block_38;
            }
            break;
        }
        if (var_v0 != 0) {
            func_80074F64(0, NULL, 3, 2);
            func_800753C8(0x08C904AC, 2U, (s16 *) &sp68, (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 6), NULL, 0);
            var_s3 = 0;
            var_s1 = 0;
            if ((temp_fs1 < temp_fs0_2) && (player_collect_item(arg3, (s16) ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 4) * -1)) & 0xFF)) {
                sp94 = 0;
                sp90 = M2C_FIELD(arg3, f32 *, 0x30) - (M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f);
                sp98 = M2C_FIELD(arg3, f32 *, 0x38) - (M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f);
                vec3_normalize(&sp90);
                player_take_hit(arg3, 2.0f * sp90, 2.0f * sp98);
            }
            temp_a1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
            if (temp_a1_2 >= 0) {
                trigger_fire(D_800AF154 + 0x174, temp_a1_2, 1, D_800AF154);
            }
            M2C_FIELD(arg0, u16 *, 0xC8) = (u16) ((M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFFE) | 0x20);
        } else {
            temp_v1_2 = var_s1 & 0xFFFF;
            var_t1 = var_s7;
            if (temp_v1_2 < 8U) {
                var_t1 = 7 - var_s1;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 8) = 0;
            } else if (temp_v1_2 < 0x14U) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 8) = (s16) (var_s1 - 8);
            } else if (temp_v1_2 < 0x1AU) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 8) = (s16) M2C_FIELD((sp + temp_v1_2), u8 *, 0x74);
            } else {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 8) = (s16) (var_s1 - 0xB);
            }
            var_a3 = &sp18;
            var_a2 = arg0 + 0x70;
            do {
                M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, f32 *, 0);
                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                var_a2 += 0x10;
                var_a3 += 0x10;
            } while (var_a2 != (arg0 + 0xB0));
            sp54 = 1.0f;
            sp48 += D_800D279C;
            sp50 += D_800D4188;
            sp4C += D_800E9A98 - ((f32) (var_t1 & 0xFFFF) * 8.0f);
            var_s7 = var_t1;
            guMtxF2L(&sp18, M2C_FIELD(arg0, f32 *, 4), var_a2, var_a3);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = (u16) (var_s1 | (var_s6 << 8));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xC) = (u16) (var_s7 | (var_s3 << 8));
        M2C_FIELD(arg0, s32 *, 0xAC) = (s32) M2C_FIELD(arg4, s32 *, 0x250);
        if (!(var_fp & 0xFF)) {
            func_80072520(&D_800D3720, arg0);
            M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFEFF);
        }
    }
}

void levobj_41_level_exit(void *arg0, s32 arg1) {
    s16 temp_a1;
    s32 temp_a0;
    s32 var_a2;
    s32 var_s2;
    s32 var_v0;
    u16 temp_a0_2;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v1_6;
    u16 temp_v1_8;
    u16 var_s1;
    u16 var_v0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_7;

    var_s2 = 0;
    if (arg1 & 0xFF) {
        temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
        if (M2C_FIELD(temp_v1, u16 *, 0xC) != 0) {
            M2C_FIELD(temp_v1, u16 *, 8) = 0x40U;
            temp_v1_2 = M2C_FIELD(arg0, void **, 0x1C);
            M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFFB);
            M2C_FIELD(temp_v1_2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0xC) | 0x8000);
        }
    } else {
        var_s1 = 0;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2) != 0) {
            var_s2 = 1;
        } else {
            var_s1 = 0x40;
        }
        temp_v1_3 = M2C_FIELD(arg0, void **, 0x1C);
        temp_a1 = M2C_FIELD(temp_v1_3, s16 *, 0xE);
        if (temp_a1 == -1) {
            M2C_FIELD(temp_v1_3, u16 *, 8) = var_s1;
            if (var_s2 & 0xFF) {
                M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFFE);
            }
            goto block_36;
        }
        temp_a0 = M2C_FIELD(D_800AF154, s32 *, 0x178);
        var_a2 = *((temp_a1 * 8) + temp_a0) == 1;
        if ((*((M2C_FIELD(temp_v1_3, s16 *, 0x10) * 8) + temp_a0) ^ 1) == 0) {
            trigger_fire(D_800AF154 + 0x174, temp_a1, 0, D_800AF154);
            var_a2 = 0;
        }
        if (!(var_a2 & 0xFF)) {
            temp_v1_4 = M2C_FIELD(arg0, void **, 0x1C);
            temp_a0_2 = M2C_FIELD(temp_v1_4, u16 *, 8);
            if ((var_s1 | 0x14) < (s32) temp_a0_2) {
                temp_v0 = M2C_FIELD(temp_v1_4, u16 *, 0xA);
                temp_v0_2 = temp_v0 - 1;
                if (temp_v0 != 0) {
                    M2C_FIELD(temp_v1_4, u16 *, 0xA) = temp_v0_2;
                    if (temp_v0_2 & 1) {
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) = 0xB0U;
                    } else {
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) = 0xFFU;
                    }
                } else {
                    M2C_FIELD(temp_v1_4, u16 *, 8) = (u16) (temp_a0_2 - 0x14);
                }
            } else {
                M2C_FIELD(temp_v1_4, u16 *, 8) = var_s1;
                if (var_s2 & 0xFF) {
                    M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFFE);
                }
            }
            if (var_a2 & 0xFF) {
                goto block_21;
            }
        } else {
block_21:
            temp_v1_5 = M2C_FIELD(arg0, void **, 0x1C);
            if (M2C_FIELD(temp_v1_5, u16 *, 4) != 0) {
                M2C_FIELD(temp_v1_5, u16 *, 0xA) = 0U;
            } else {
                M2C_FIELD(temp_v1_5, u16 *, 0xA) = 9U;
            }
            temp_a0_3 = M2C_FIELD(arg0, void **, 0x1C);
            temp_v1_6 = M2C_FIELD(temp_a0_3, u16 *, 8);
            if (temp_v1_6 < 0xFFU) {
                M2C_FIELD(temp_a0_3, u16 *, 8) = (u16) (temp_v1_6 + 0xA);
            }
            temp_v1_7 = M2C_FIELD(arg0, void **, 0x1C);
            var_v0 = var_s2 & 0xFF;
            if ((u16) M2C_FIELD(temp_v1_7, u16 *, 8) >= 0x100U) {
                M2C_FIELD(temp_v1_7, u16 *, 8) = 0xFFU;
                var_v0 = var_s2 & 0xFF;
            }
            if (var_v0 != 0) {
                M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) | 1);
            }
        }
        temp_a0_4 = M2C_FIELD(arg0, void **, 0x1C);
        if (((var_a2 | ((u16) M2C_FIELD(temp_a0_4, u16 *, 8) >= 0xB0U)) != 0) && (temp_v1_8 = M2C_FIELD(temp_a0_4, u16 *, 0xC), ((temp_v1_8 & 0x8000) == 0))) {
            if (temp_v1_8 != 0) {
                M2C_FIELD(temp_a0_4, u16 *, 0xC) = (u16) (temp_v1_8 - 1);
            }
            var_v0_2 = M2C_FIELD(arg0, u16 *, 0xC8) | 5;
        } else {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xC) = 2U;
block_36:
            var_v0_2 = M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFFB;
        }
        M2C_FIELD(arg0, u16 *, 0xC8) = var_v0_2;
    }
}

void levobj_15_breakable(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    f32 sp20;                                       /* compiler-managed */
    f32 sp24;                                       /* compiler-managed */
    f32 sp28;                                       /* compiler-managed */
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    s32 sp44;
    f32 sp48;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    M2C_UNK var_a0_2;
    f32 temp_fv0;
    f32 var_fv0;
    s16 temp_a1;
    s16 temp_a1_4;
    s32 var_a0;
    s32 var_a3;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_a1_2;
    u16 temp_v0;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u16 temp_v1_7;
    void *temp_a0;
    void *temp_a1_3;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_8;

    if ((M2C_FIELD(arg0, s32 *, 0xC8) & 0x50000) == 0x40000) {
        temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
        M2C_FIELD(temp_v1, u16 *, 0xC) = (u16) (M2C_FIELD(temp_v1, u16 *, 0xC) + 1);
        var_v0 = arg1 & 0xFF;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xC) == 7) {
            M2C_FIELD(arg0, s32 *, 0xC8) = (s16) ((u16) M2C_FIELD(arg0, s32 *, 0xC8) & 0xFFF8);
            goto block_3;
        }
    } else {
block_3:
        var_v0 = arg1 & 0xFF;
    }
    if (((var_v0 == 0) | (arg2 != 0)) != 0) {
        if (((u16) M2C_FIELD(arg0, s32 *, 0xC8) & 1) && (M2C_FIELD((arg3 + (M2C_FIELD(arg3, s32 *, 0x27C) * 0x18)), u16 *, 0x10A) == 3) && (M2C_FIELD(arg3, u8 *, 0x2F4) & 8)) {
            sp20 = (M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x30);
            sp24 = (M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x34);
            sp28 = (M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x38);
            if (vec3_normalize(&sp20) < 20.0f) {
                sp40 = M2C_FIELD(arg3, f32 *, 0x2A8);
                sp44 = M2C_FIELD(arg3, s32 *, 0x2AC);
                sp48 = M2C_FIELD(arg3, f32 *, 0x2B0);
                vec3_normalize(&sp40);
                if (((sp20 * M2C_FIELD(arg3, f32 *, 0x2A8)) + (sp28 * M2C_FIELD(arg3, f32 *, 0x2B0))) > 0.7f) {
                    temp_v1_2 = M2C_FIELD(arg0, void **, 0x1C);
                    M2C_FIELD(temp_v1_2, u16 *, 8) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 8) + 1);
                    temp_v1_3 = M2C_FIELD(arg0, void **, 0x1C);
                    if ((u16) M2C_FIELD(temp_v1_3, u16 *, 8) >= (u16) M2C_FIELD(temp_v1_3, u16 *, 2)) {
                        func_8007FB88(arg0);
                        temp_a1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
                        if (temp_a1 != -1) {
                            trigger_fire(D_800AF154 + 0x174, temp_a1, 1, D_800AF154);
                        }
                        M2C_FIELD(arg0, s32 *, 0xC8) = (s16) ((u16) M2C_FIELD(arg0, s32 *, 0xC8) & 0xFFF8);
                    }
                }
            }
        }
    } else {
        temp_a0 = M2C_FIELD(arg0, void **, 0x1C);
        temp_a1_2 = M2C_FIELD(temp_a0, u16 *, 0xA);
        temp_v1_4 = M2C_FIELD(temp_a0, u16 *, 4);
        if ((temp_a1_2 == temp_v1_4) || ((temp_v1_4 == 0x45) && (temp_a1_2 != 2))) {
            M2C_FIELD(temp_a0, u16 *, 8) = (u16) (M2C_FIELD(temp_a0, u16 *, 8) + *(&D_800E7494 + (M2C_FIELD((arg3 + (M2C_FIELD(arg3, s32 *, 0x27C) * 0x18)), u16 *, 0x10A) << 5)));
            temp_a1_3 = M2C_FIELD(arg0, void **, 0x1C);
            if ((u16) M2C_FIELD(temp_a1_3, u16 *, 8) >= (u16) M2C_FIELD(temp_a1_3, u16 *, 2)) {
                temp_a1_4 = M2C_FIELD(temp_a1_3, s16 *, 0xE);
                if (temp_a1_4 != -1) {
                    trigger_fire(D_800AF154 + 0x174, temp_a1_4, 1, D_800AF154);
                }
                func_800807A4(arg0, 0xA);
                temp_fv0 = M2C_FIELD(arg0, f32 *, 0xA0);
                sp20 = temp_fv0;
                sp24 = M2C_FIELD(arg0, f32 *, 0xA4);
                sp28 = M2C_FIELD(arg0, f32 *, 0xA8);
                sp50 = sp20;
                sp54 = sp24;
                sp58 = sp28;
                if (temp_fv0 != 0.0f) {
                    temp_v1_5 = M2C_BITWISE(u16, sp20);
                    sp20 = ((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F);
                }
                if (sp24 != 0.0f) {
                    temp_v1_6 = M2C_BITWISE(u16, sp24);
                    sp24 = ((temp_v1_6 & 0xFF80) - 0x180) | (temp_v1_6 & 0x7F);
                }
                if (sp28 != 0.0f) {
                    temp_v1_7 = M2C_BITWISE(u16, sp28);
                    sp28 = ((temp_v1_7 & 0xFF80) - 0x180) | (temp_v1_7 & 0x7F);
                }
                temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 6);
                switch (temp_v0) {
                case 11:
                    func_80074F64(0x80D9, NULL, 3, 0);
                    func_80074F64(2, arg0, 3, 0);
                    func_800753C8(0x08C904AC, 2U, &sp20, M2C_FIELD(arg0, f32 *, 0x24) * 0.25f, NULL, 0);
                    var_fv0 = 2.0f;
                    var_a3 = 0x03010000;
block_30:
                    obj_spawn_debris(0, 5, 0x3C, var_a3 | 0x804, (f32) sp28, var_fv0);
block_35:
                    if ((u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 6) - 9) < 2U) {
                        var_s2 = 0;
                        do {
                            sp30 = rand_signed_float();
                            sp38 = rand_signed_float();
                            sp34 = rand_signed_float() + 1.5f;
                            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 6) == 9) {
                                var_v0_2 = rand_byte();
                                var_a0 = 0x0A200000;
                            } else {
                                var_v0_2 = rand_byte();
                                var_a0 = 0x0A800000;
                            }
                            temp_v0_2 = func_800753C8(var_a0 | 0x804, (var_v0_2 & 0x1F) + 0x1E, &sp20, 1.0f, &sp30, 0);
                            if (temp_v0_2 == NULL) {
                                var_s2 += 1;
                            } else {
                                sp30 = rand_signed_float();
                                sp34 = rand_signed_float();
                                sp38 = rand_signed_float();
                                if (sp34 == 0.0f) {
                                    sp34 = 0.1f;
                                }
                                vec3_normalize(&sp30);
                                var_s2 += 1;
                                vec3_from_angle(temp_v0_2 + 0x60, rand_signed_float() * 0.2f, sp30, sp34, sp38);
                            }
                        } while (var_s2 < 0xA);
                        var_a0_2 = 0;
                        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 6) == 0xA) {
                            var_a0_2 = 0x8085;
                        }
                        func_80074F64(var_a0_2, NULL, 3, 0);
                    }
                    temp_v1_8 = M2C_FIELD(arg0, void **, 0x10);
                    M2C_FIELD(arg0, s32 *, 0xC8) = (s16) ((u16) M2C_FIELD(arg0, s32 *, 0xC8) & 0xFFFE);
                    if (temp_v1_8 != NULL) {
                        M2C_FIELD(temp_v1_8, u8 *, 0xCC) = (u8) (M2C_FIELD(temp_v1_8, u8 *, 0xCC) | 1);
                    }
                    break;
                case 1:
                    func_80074F64(0x814A, NULL, 3, 0);
                    func_800753C8(0x08C904AC, 2U, &sp20, M2C_FIELD(arg0, f32 *, 0x24) * 0.25f, NULL, 0);
                    var_fv0 = 1.0f;
                    var_a3 = 0x03050000;
                    goto block_30;
                case 6:
                case 7:
                case 8:
                    func_800753C8(0x07E10075, 0U, &sp20, 3.5f, NULL, 0);
                    /* fallthrough */
                case 2:
                    func_800753C8(0x08C904AC, 2U, &sp20, M2C_FIELD(arg0, f32 *, 0x24) * 0.25f, NULL, 0);
                    sp30 = M2C_BITWISE(f32, sp20) - M2C_FIELD(arg3, f32 *, 0x30);
                    sp34 = M2C_BITWISE(f32, sp24) - M2C_FIELD(arg3, f32 *, 0x34);
                    sp38 = M2C_BITWISE(f32, sp28) - M2C_FIELD(arg3, f32 *, 0x38);
                    func_80074F64(0x8114, arg0, 3, 0);
                    goto block_35;
                case 3:
                case 4:
                case 12:
                    func_80074F64(1, arg0, 3, 0);
                    goto block_35;
                default:
                    func_80074F64(1, arg0, 3, 0);
                    func_800753C8(0x08C904AC, 2U, &sp20, M2C_FIELD(arg0, f32 *, 0x24) * 0.25f, NULL, 0);
                    goto block_35;
                }
            }
        }
    }
}

void levobj_00_spinner(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4) {
    f32 sp18;                                       /* compiler-managed */
    f32 sp1C;                                       /* compiler-managed */
    f32 sp20;                                       /* compiler-managed */
    f32 sp28;                                       /* compiler-managed */
    f32 sp2C;                                       /* compiler-managed */
    f32 sp30;                                       /* compiler-managed */
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_ft0;
    f32 var_ft5;
    f32 var_fv0;
    f32 var_fv1;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_4;
    s32 var_a0;
    s32 var_v0;
    u16 temp_a0;
    u16 temp_v1_11;
    u16 temp_v1_12;
    u16 temp_v1_13;
    u16 temp_v1_14;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u16 temp_v1_8;
    u16 temp_v1_9;
    u32 temp_v1_3;
    void *temp_a0_2;
    void *temp_v1_10;
    void *temp_v1_5;
    void *var_a2;
    void *var_a3;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) != 0) {
        levobj_play_sfx();
    }
    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA);
    temp_v1 = temp_a0 & 0xFFFF;
    if (temp_v1 != 0) {
        temp_v1_2 = temp_v1 - 3;
        if ((u32) (temp_a0 - 3) < 0x10U) {
            var_ft0 = ((f32) (temp_v1_2 & 0xF8) * 0.002f) + 0.93f;
            if (temp_v1_2 & 4) {
                var_ft0 = 1.0f / var_ft0;
            }
        } else {
            var_ft0 = 1.0f;
        }
        temp_v1_3 = temp_a0 & 0xFFFF;
        temp_v1_4 = temp_v1_3 - 1;
        if (temp_v1_3 < 0x11U) {
            var_ft5 = ((f32) (temp_v1_4 & 0xF8) * 0.002f) + 0.93f;
            if (temp_v1_4 & 4) {
                var_ft5 = 1.0f / var_ft5;
            }
        } else {
            var_ft5 = 1.0f;
        }
        temp_v1_5 = M2C_FIELD(arg0, void **, 0x1C);
        M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) * var_ft0);
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) * var_ft0);
        M2C_FIELD(arg0, f32 *, 0x90) = (f32) (M2C_FIELD(arg0, f32 *, 0x90) * var_ft0);
        M2C_FIELD(arg0, f32 *, 0x74) = (f32) (M2C_FIELD(arg0, f32 *, 0x74) * var_ft0);
        M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) * var_ft0);
        M2C_FIELD(arg0, f32 *, 0x94) = (f32) (M2C_FIELD(arg0, f32 *, 0x94) * var_ft0);
        M2C_FIELD(arg0, f32 *, 0x88) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) * var_ft5);
        M2C_FIELD(arg0, f32 *, 0x98) = (f32) (M2C_FIELD(arg0, f32 *, 0x98) * var_ft5);
        M2C_FIELD(arg0, f32 *, 0x78) = (f32) (M2C_FIELD(arg0, f32 *, 0x78) * var_ft5);
        M2C_FIELD(temp_v1_5, u16 *, 0xA) = (u16) (M2C_FIELD(temp_v1_5, u16 *, 0xA) + 1);
        var_v0 = arg1 & 0xFF;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) == 0x16) {
            temp_v0 = M2C_FIELD(arg0, s32 *, 0x10);
            var_a3 = arg0 + 0x70;
            var_a2 = temp_v0 + 0x40;
            do {
                M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                var_a2 += 0x10;
                var_a3 += 0x10;
            } while (var_a2 != (temp_v0 + 0x70));
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = 0U;
            goto block_15;
        }
    } else {
block_15:
        var_v0 = arg1 & 0xFF;
    }
    if ((var_v0 != 0) && (arg2 != NULL)) {
        temp_v1_6 = M2C_FIELD(arg2, u16 *, 0xE);
        if ((temp_v1_6 != 0) && ((M2C_FIELD(arg4, s32 *, 0xC) + ((temp_v1_6 * 0xD0) - 0xD0)) == arg0)) {
            temp_fv0 = M2C_FIELD(arg0, f32 *, 0xA0);
            sp18 = temp_fv0;
            temp_fv1 = M2C_FIELD(arg0, f32 *, 0xA4);
            sp1C = temp_fv1;
            temp_ft1 = M2C_FIELD(arg0, f32 *, 0xA8);
            sp20 = temp_ft1;
            if (temp_fv0 != 0.0f) {
                temp_v1_7 = M2C_BITWISE(u16, sp18);
                sp18 = ((temp_v1_7 & 0xFF80) - 0x180) | (temp_v1_7 & 0x7F);
            }
            if (temp_fv1 != 0.0f) {
                temp_v1_8 = M2C_BITWISE(u16, sp1C);
                sp1C = ((temp_v1_8 & 0xFF80) - 0x180) | (temp_v1_8 & 0x7F);
            }
            if (temp_ft1 != 0.0f) {
                temp_v1_9 = M2C_BITWISE(u16, sp20);
                sp20 = ((temp_v1_9 & 0xFF80) - 0x180) | (temp_v1_9 & 0x7F);
            }
            temp_a0_2 = M2C_FIELD(arg0, void **, 0x1C);
            if ((M2C_FIELD(temp_a0_2, u16 *, 0xA) == 0) && (M2C_FIELD(arg0, s32 *, 0x10) != 0) && (M2C_FIELD(temp_a0_2, u16 *, 6) == 0xA)) {
                M2C_FIELD(temp_a0_2, u16 *, 0xA) = 1U;
            }
            M2C_FIELD(arg2, u16 *, 0xE) = 0U;
            temp_v1_10 = M2C_FIELD(arg0, void **, 0x1C);
            if (M2C_FIELD(temp_v1_10, u16 *, 4) != 0) {
                var_fv1 = ((f32) M2C_FIELD(temp_v1_10, u16 *, 2) / 100.0f) * 2.5f;
                M2C_FIELD(arg3, f32 *, 0x34) = (f32) (M2C_FIELD(arg3, f32 *, 0x34) + 0.5f);
            } else {
                var_fv1 = -M2C_FIELD(arg3, f32 *, 0x2E4) * ((f32) M2C_FIELD(temp_v1_10, u16 *, 2) / 100.0f);
                M2C_FIELD(arg3, f32 *, 0x34) = (f32) (M2C_FIELD(arg3, f32 *, 0x34) + 0.5f);
            }
            M2C_FIELD(arg3, f32 *, 0x2D8) = var_fv1;
            player_set_state(6, arg3);
            M2C_FIELD(arg3, s16 *, 0x2F6) = 0xE;
            M2C_FIELD(arg3, s32 *, 0x2F0) = 2;
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 6) != 0) {
                temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0xA0);
                sp28 = temp_fv0_2;
                temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0xA4);
                sp2C = temp_fv1_2;
                temp_ft1_2 = M2C_FIELD(arg0, f32 *, 0xA8);
                sp30 = temp_ft1_2;
                if (temp_fv0_2 != 0.0f) {
                    temp_v1_11 = M2C_BITWISE(u16, sp28);
                    sp28 = ((temp_v1_11 & 0xFF80) - 0x180) | (temp_v1_11 & 0x7F);
                }
                if (temp_fv1_2 != 0.0f) {
                    temp_v1_12 = M2C_BITWISE(u16, sp2C);
                    sp2C = ((temp_v1_12 & 0xFF80) - 0x180) | (temp_v1_12 & 0x7F);
                }
                if (temp_ft1_2 != 0.0f) {
                    temp_v1_13 = M2C_BITWISE(u16, sp30);
                    sp30 = ((temp_v1_13 & 0xFF80) - 0x180) | (temp_v1_13 & 0x7F);
                }
                temp_v1_14 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 6);
                switch (temp_v1_14) {               /* irregular */
                case 1:
                    sp38 = rand_signed_float();
                    sp3C = 1.0f;
                    sp40 = rand_signed_float();
                    func_800753C8(4, 0x28U, &sp28, 1.0f, &sp38, 0);
                    sp38 = rand_signed_float();
                    sp3C = 1.0f;
                    var_fv0 = rand_signed_float();
                    var_a0 = 4;
block_45:
                    sp40 = var_fv0;
                    func_800753C8(var_a0, 0x28U, &sp28, 1.0f, &sp38, 0);
                    break;
                case 2:
                    sp38 = rand_signed_float();
                    sp3C = 1.0f;
                    sp40 = rand_signed_float();
                    func_800753C8(0x600004, 0x28U, &sp28, 1.0f, &sp38, 0);
                    sp38 = rand_signed_float();
                    sp3C = 1.0f;
                    var_fv0 = rand_signed_float();
                    var_a0 = 0x600004;
                    goto block_45;
                }
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4) != 0) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) = 0U;
                levobj_play_sfx(arg0);
            }
        }
    }
}

void levobj_01_pickup(void *arg0, s32 arg1, void *arg3, void *arg4) {
    f32 sp18;                                       /* compiler-managed */
    f32 sp1C;                                       /* compiler-managed */
    f32 sp20;                                       /* compiler-managed */
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    s16 temp_a1;
    s16 var_v0_2;
    s32 var_v0;
    u16 temp_v1;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u16 temp_v1_8;
    void *temp_a0;
    void *temp_v1_2;

    temp_a0 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_a0 != NULL) {
        temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8);
        switch (temp_v1) {                          /* irregular */
        case 0:
            temp_v1_2 = M2C_FIELD(arg0, void **, 0x1C);
            M2C_FIELD(arg0, u16 *, 0xC8) = (u16) ((M2C_FIELD(arg0, u16 *, 0xC8) | 3) & 0xFFFB);
            M2C_FIELD(temp_v1_2, u16 *, 8) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 8) + 1);
            /* fallthrough */
        case 1:
            temp_a1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
            var_v0 = 0;
            if (temp_a1 >= 0) {
                var_v0 = *((temp_a1 * 8) + M2C_FIELD(arg4, s32 *, 0x178)) == 1;
            }
            if (var_v0 & 0xFF) {
                trigger_fire(D_800AF154 + 0x174, temp_a1, 0, D_800AF154);
                temp_fv0 = M2C_FIELD(arg0, f32 *, 0xA0);
                M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFF8);
                sp18 = temp_fv0;
                temp_fv1 = M2C_FIELD(arg0, f32 *, 0xA4);
                sp1C = temp_fv1;
                temp_ft1 = M2C_FIELD(arg0, f32 *, 0xA8);
                sp20 = temp_ft1;
                if (temp_fv0 != 0.0f) {
                    temp_v1_3 = M2C_BITWISE(u16, sp18);
                    sp18 = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
                }
                if (temp_fv1 != 0.0f) {
                    temp_v1_4 = M2C_BITWISE(u16, sp1C);
                    sp1C = ((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F);
                }
                if (temp_ft1 != 0.0f) {
                    temp_v1_5 = M2C_BITWISE(u16, sp20);
                    sp20 = ((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F);
                }
                sp1C = M2C_BITWISE(f32, sp1C) - 2.0f;
                func_800753C8(0x08C904AC, 1U, &sp18, 15.0f, NULL, 0);
                var_v0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) + 1;
                goto block_30;
            }
            if (arg1 & 0xFF) {
                M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFF8);
                func_80072520(&D_800D3720, arg0, arg1, arg4);
                temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0xA0);
                sp18 = temp_fv0_2;
                sp1C = M2C_FIELD(arg0, f32 *, 0xA4);
                sp20 = M2C_FIELD(arg0, f32 *, 0xA8);
                func_80074F64(1, NULL, 3, 0);
                if (temp_fv0_2 != 0.0f) {
                    temp_v1_6 = M2C_BITWISE(u16, sp18);
                    sp18 = ((temp_v1_6 & 0xFF80) - 0x180) | (temp_v1_6 & 0x7F);
                }
                if (sp1C != 0.0f) {
                    temp_v1_7 = M2C_BITWISE(u16, sp1C);
                    sp1C = ((temp_v1_7 & 0xFF80) - 0x180) | (temp_v1_7 & 0x7F);
                }
                if (sp20 != 0.0f) {
                    temp_v1_8 = M2C_BITWISE(u16, sp20);
                    sp20 = ((temp_v1_8 & 0xFF80) - 0x180) | (temp_v1_8 & 0x7F);
                }
                sp1C = M2C_BITWISE(f32, sp1C) - 2.0f;
                func_800753C8(0x08C904AC, 2U, &sp18, 15.0f, NULL, 0);
                func_800807A4(arg0, 0xA);
                player_collect_item(arg3, (s16) ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2) * -1));
                player_play_sfx(arg3, 0, 0x40400000, 0);
                var_v0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) + 1;
block_30:
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 8) = var_v0_2;
            }
            break;
        case 2:
            if (M2C_FIELD(temp_a0, u8 *, 0xCF) == 0) {
                M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) | 3);
                var_v0_2 = 1;
                goto block_30;
            }
            break;
        }
    }
}

void levobj_02_sfx_emitter(void *arg0, s32 arg1, void *arg4) {
    s16 temp_a2;
    void *temp_a1;
    void *temp_a1_2;

    if (!(arg1 & 0xFF) && ((temp_a1 = M2C_FIELD(arg0, void **, 0x1C), temp_a2 = M2C_FIELD(temp_a1, s16 *, 0xE), (temp_a2 == -1)) || (*((temp_a2 * 8) + M2C_FIELD(arg4, s32 *, 0x178)) == 1))) {
        M2C_FIELD(temp_a1, u16 *, 0xA) = (u16) (M2C_FIELD(temp_a1, u16 *, 0xA) + 1);
        temp_a1_2 = M2C_FIELD(arg0, void **, 0x1C);
        if ((s32) M2C_FIELD(temp_a1_2, u16 *, 0xA) >= (M2C_FIELD(temp_a1_2, u16 *, 2) + 1)) {
            M2C_FIELD(temp_a1_2, u16 *, 0xA) = 0U;
            levobj_play_sfx(temp_a1_2, temp_a2);
        }
    }
}

void levobj_05_ammo_pickup(void *arg0, s32 arg1, void *arg4) {
    f32 sp20;                                       /* compiler-managed */
    f32 sp24;                                       /* compiler-managed */
    f32 sp28;                                       /* compiler-managed */
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv1;
    f32 var_fs1;
    f32 var_fv0;
    s32 temp_s0;
    s32 temp_v1_8;
    s32 var_a0;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_v0_4;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u16 temp_v1_9;
    u16 var_a1;
    u16 var_a1_2;
    void *temp_a1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_5;
    void *temp_v1;

    if (!(arg1 & 0xFF)) {
        temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
        M2C_FIELD(temp_v1, u16 *, 0xA) = (u16) (M2C_FIELD(temp_v1, u16 *, 0xA) + 1);
        temp_a1 = M2C_FIELD(arg0, void **, 0x1C);
        if (M2C_FIELD(temp_a1, u16 *, 8) == 1) {
            temp_a0 = M2C_FIELD(temp_a1, u16 *, 4);
            if (((u32) ((u32) M2C_FIELD(arg4, u32 *, 0x250) % (u32) (temp_a0 * 2)) < temp_a0) && (M2C_FIELD(temp_a1, u16 *, 8) = 0U, sp20 = M2C_FIELD(arg0, f32 *, 0xA0), sp24 = M2C_FIELD(arg0, f32 *, 0xA4), sp28 = M2C_FIELD(arg0, f32 *, 0xA8), temp_v0 = M2C_FIELD(arg0, void **, 0xC), (temp_v0 != NULL)) && (M2C_FIELD(temp_v0, u16 *, 4) & 8)) {
                temp_v1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2);
                switch (temp_v1_2) {                /* switch 1 */
                case 2:                             /* switch 1 */
                case 5:                             /* switch 1 */
                    var_a1 = 0x7E;
block_9:
                    func_80072C8C(&D_800D3720, var_a1, 0x64, 0x64, &D_800E9BD0, &sp20, arg0, 3);
                    return;
                case 0:                             /* switch 1 */
                case 1:                             /* switch 1 */
                case 3:                             /* switch 1 */
                case 4:                             /* switch 1 */
                    var_a1 = 0x197;
                    goto block_9;
                }
            }
        } else {
            temp_a0_2 = M2C_FIELD(temp_a1, u16 *, 4);
            if (temp_a0_2 != 0) {
                if (temp_a0_2 < (u32) ((u32) M2C_FIELD(arg4, u32 *, 0x250) % (u32) (temp_a0_2 * 2))) {
                    M2C_FIELD(temp_a1, u16 *, 8) = 1U;
                    temp_v0_2 = M2C_FIELD(arg0, void **, 0xC);
                    if ((temp_v0_2 != NULL) && (M2C_FIELD(temp_v0_2, u16 *, 4) & 8)) {
                        temp_v1_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2);
                        switch (temp_v1_3) {        /* switch 2 */
                        case 2:                     /* switch 2 */
                        case 5:                     /* switch 2 */
                            break;
                        case 0:                     /* switch 2 */
                        case 1:                     /* switch 2 */
                        case 3:                     /* switch 2 */
                        case 4:                     /* switch 2 */
                            func_800747CC(&D_800D3720, 0x19B, arg0, 3);
                            break;
                        }
                    }
                }
            } else {
                temp_v0_3 = M2C_FIELD(arg0, void **, 0xC);
                if ((temp_v0_3 != NULL) && (M2C_FIELD(temp_v0_3, u16 *, 4) & 8)) {
                    sp20 = M2C_FIELD(arg0, f32 *, 0xA0);
                    sp24 = M2C_FIELD(arg0, f32 *, 0xA4);
                    sp28 = M2C_FIELD(arg0, f32 *, 0xA8);
                    temp_v1_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2);
                    switch (temp_v1_4) {            /* switch 3 */
                    case 0:                         /* switch 3 */
                        var_a1_2 = 0x199;
block_24:
                        func_80072C8C(&D_800D3720, var_a1_2, 0x3C, 0x64, &D_800E9BD0, &sp20, arg0, 3);
                        break;
                    case 2:                         /* switch 3 */
                    case 5:                         /* switch 3 */
                        var_a1_2 = 0x7F;
                        goto block_24;
                    case 1:                         /* switch 3 */
                    case 3:                         /* switch 3 */
                    case 4:                         /* switch 3 */
                        var_a1_2 = 0x19D;
                        goto block_24;
                    }
                }
            }
            temp_v0_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 6);
            if (temp_v0_4 != 0) {
                var_fs1 = (f32) temp_v0_4 * 0.1f;
            } else {
                var_fs1 = 1.0f;
            }
            temp_fa0 = M2C_FIELD(arg0, f32 *, 0x80);
            sp30 = temp_fa0;
            temp_ft3 = M2C_FIELD(arg0, f32 *, 0x84);
            sp34 = temp_ft3;
            temp_ft2 = M2C_FIELD(arg0, f32 *, 0x88);
            sp38 = temp_ft2;
            temp_ft0 = M2C_FIELD(arg0, f32 *, 0xA0) + (temp_fa0 * (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x26));
            sp20 = temp_ft0;
            temp_ft1 = M2C_FIELD(arg0, f32 *, 0xA4) + (temp_ft3 * (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x28));
            sp24 = temp_ft1;
            temp_fv1 = M2C_FIELD(arg0, f32 *, 0xA8) + (temp_ft2 * (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x2A));
            sp28 = temp_fv1;
            if (temp_ft0 != 0.0f) {
                temp_v1_5 = M2C_BITWISE(u16, sp20);
                sp20 = ((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F);
            }
            if (temp_ft1 != 0.0f) {
                temp_v1_6 = M2C_BITWISE(u16, sp24);
                sp24 = ((temp_v1_6 & 0xFF80) - 0x180) | (temp_v1_6 & 0x7F);
            }
            temp_ft0_2 = temp_fa0 * var_fs1;
            if (temp_fv1 != 0.0f) {
                temp_v1_7 = M2C_BITWISE(u16, sp28);
                sp28 = ((temp_v1_7 & 0xFF80) - 0x180) | (temp_v1_7 & 0x7F);
            }
            sp30 = temp_ft0_2;
            sp34 = temp_ft3 * var_fs1;
            sp38 = temp_ft2 * var_fs1;
            temp_v1_8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) & 3;
            if (temp_v1_8 == 0) {
                var_fv0 = temp_ft0_2 - 0.1f;
                goto block_38;
            }
            if (temp_v1_8 == 1) {
                var_fv0 = temp_ft0_2 + 0.1f;
block_38:
                sp30 = var_fv0;
            }
            sp34 += (f32) ((rand_byte(temp_fa0) & 0xF) - 7) * 0.02f;
            sp38 += (f32) ((rand_byte() & 0xF) - 7) * 0.02f;
            if (var_fs1 < 1.0f) {
                var_fs1 = 1.0f;
            }
            if (var_fs1 != 1.0f) {
                var_fs1 *= 1.5f;
            }
            temp_v1_9 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2);
            switch (temp_v1_9) {                    /* switch 4 */
            case 1:                                 /* switch 4 */
                var_a0 = 0x08AD0510;
block_48:
                func_800753C8(var_a0, 0x14U, &sp20, var_fs1, &sp30, 0);
                return;
            case 2:                                 /* switch 4 */
                var_a0 = 0xE40001;
                goto block_48;
            case 0:                                 /* switch 4 */
            case 3:                                 /* switch 4 */
                var_a0 = 0x8C0401;
                goto block_48;
            case 4:                                 /* switch 4 */
                sp30 *= 0.8f;
                sp34 *= 0.8f;
                sp38 *= 0.8f;
                temp_v0_5 = func_800753C8(0x02E50001, 0xAU, &sp20, var_fs1 * 0.5f, &sp30, 0);
                if (temp_v0_5 != NULL) {
                    M2C_FIELD(temp_v0_5, s16 *, 0x60) = (s16) (rand_byte() & 3);
                    return;
                }
                break;
            case 5:                                 /* switch 4 */
                func_800753C8(0xE40001, 0x14U, &sp20, var_fs1, &sp30, 0);
                temp_s0 = 0xD2 - (rand_byte() & 0x3F);
                weapon_get_ammo_info(&sp20, 0xFF, temp_s0 & 0xFF, rand_byte() & 0x3F, 0, 8.0f);
                break;
            }
        }
    } else {
    default:                                        /* switch 4 */
    default:                                        /* switch 1 */
    }
}

void levobj_09_stub(void *arg0, void *arg4) {
    if (*((M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE) * 8) + M2C_FIELD(arg4, s32 *, 0x178)) == 1) {
        M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFF8);
    }
}

void levobj_0A_wobble(void *arg0) {
    f32 sp18;                                       /* compiler-managed */
    f32 sp1C;                                       /* compiler-managed */
    f32 sp20;                                       /* compiler-managed */
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 temp_cond;
    s32 temp_v0;
    s32 var_a0;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;

    temp_v0 = rand_byte();
    if (!(temp_v0 & 1)) {
        sp18 = (f32) (M2C_FIELD(arg0, s16 *, 0xB6) - M2C_FIELD(arg0, s16 *, 0xB0)) * ((f32) (temp_v0 & 0xFF) * 0.003906f);
        sp1C = (f32) (M2C_FIELD(arg0, s16 *, 0xB8) - M2C_FIELD(arg0, s16 *, 0xB2)) * ((f32) (rand_byte() & 0xFF) * 0.003906f);
        temp_ft1 = (f32) (M2C_FIELD(arg0, s16 *, 0xBA) - M2C_FIELD(arg0, s16 *, 0xB4)) * ((f32) (rand_byte() & 0xFF) * 0.003906f);
        sp20 = temp_ft1;
        temp_ft0 = sp18 + (f32) M2C_FIELD(arg0, s16 *, 0xB0);
        sp18 = temp_ft0;
        temp_fv1 = sp1C + (f32) M2C_FIELD(arg0, s16 *, 0xB2);
        sp1C = temp_fv1;
        temp_ft1_2 = temp_ft1 + (f32) M2C_FIELD(arg0, s16 *, 0xB4);
        sp20 = temp_ft1_2;
        if (temp_ft0 != 0.0f) {
            temp_v1 = M2C_BITWISE(u16, sp18);
            sp18 = ((temp_v1 & 0xFF80) - 0x180) | (temp_v1 & 0x7F);
        }
        if (temp_fv1 != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, sp1C);
            sp1C = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
        }
        if (temp_ft1_2 != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, sp20);
            sp20 = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
        }
        sp28 = M2C_FIELD(arg0, f32 *, 0x70) * 4.0f;
        temp_fv0 = M2C_FIELD(arg0, f32 *, 0x74) * 4.0f;
        sp2C = temp_fv0;
        temp_cond = fabs((f64) temp_fv0) < 0.20000000298023224;
        sp30 = M2C_FIELD(arg0, f32 *, 0x78) * 4.0f;
        var_a0 = 0x07840000;
        if (temp_cond) {
            var_a0 = 0x07A40000;
        }
        func_800753C8(var_a0 | 0x819, 0xAU, &sp18, 6.5f, &sp28, 0);
    }
}

void levobj_check_weapon(s32 arg0) {
    s32 temp_v1;
    s32 temp_v1_2;

    temp_v1 = M2C_FIELD(D_800AF148, s32 *, 0x27C);
    if ((temp_v1 != 0) && (temp_v1 != (arg0 & 0xFFFF))) {
        M2C_FIELD((D_800AF148 + (temp_v1 * 0x18)), s32 *, 0x104) = 0;
    }
    M2C_FIELD(D_800AF148, s32 *, 0x280) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x27C);
    temp_v1_2 = arg0 & 0xFFFF;
    M2C_FIELD(D_800AF148, s32 *, 0x27C) = temp_v1_2;
    if (M2C_FIELD(D_800AF148, s32 *, 0x280) != temp_v1_2) {
        D_800E9774 = 0;
        D_800E9764 = 1.0f;
    }
}

void levobj_0B_level_controller(void *arg0, s32 arg1, void *arg3, void *arg4) {
    f32 sp20;                                       /* compiler-managed */
    f32 sp24;                                       /* compiler-managed */
    f32 sp28;                                       /* compiler-managed */
    f32 sp30;
    f32 sp34;
    f32 sp38;
    s8 sp40;
    M2C_UNK var_a1;
    M2C_UNK var_a1_2;
    M2C_UNK var_a2;
    M2C_UNK var_a3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    s16 temp_a1;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 temp_v1_12;
    s32 temp_v1_13;
    s32 temp_v1_14;
    s32 temp_v1_15;
    s32 temp_v1_25;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_v1;
    u16 temp_a0;
    u16 temp_a0_3;
    u16 temp_a0_4;
    u16 temp_a1_2;
    u16 temp_s0_2;
    u16 temp_v1;
    u16 temp_v1_16;
    u16 temp_v1_17;
    u16 temp_v1_18;
    u16 temp_v1_19;
    u16 temp_v1_20;
    u16 temp_v1_21;
    u16 temp_v1_24;
    u16 temp_v1_26;
    u16 temp_v1_2;
    u32 temp_s0_3;
    void *temp_a0_2;
    void *temp_a3;
    void *temp_s0;
    void *temp_v0;
    void *temp_v1_22;
    void *temp_v1_23;

    if ((arg1 & 0xFF) && (D_800DFB08 == 0)) {
        if (M2C_FIELD(arg0, u16 *, 0xC8) & 2) {
            temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2);
            if (((temp_v1 != 0x22) || !(((M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f) - 5.0f) < M2C_FIELD(arg3, f32 *, 0x34))) && ((temp_v1 != 0x21) || (M2C_FIELD(arg3, s32 *, 0x2F0) == 0x19))) {
                temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2);
                D_800E017C = 1;
                if (temp_a0 != 0x19) {
                    var_a1 = 0xCC;
                    if (((temp_a0 == 0x1A) | (temp_a0 == 0x21)) != 0) {
                        var_a3 = 0x64;
                    } else {
                        var_a1 = 0xC9;
                        var_a3 = 0xA5;
                    }
                    func_8007289C(&D_800D3720, var_a1, 0x7F, var_a3, arg0, 3);
                    sp20 = M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f;
                    sp24 = M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f;
                    sp28 = M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f;
                    func_800753C8(0x07450071, 3U, (s16 *) &sp20, 3.0f, NULL, 0);
                }
                M2C_FIELD(arg0, u16 *, 0xC8) = (u16) ((M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFF8) | 0x20);
                temp_v1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2);
                switch (temp_v1_2) {
                case 29:
                    player_die(D_800AF148, 1);
                    func_8007333C(&D_800D3720, 0x89, 0x7F, 0x64, &D_800E9BD0, 0, 3);
                    hud_show_message(3, 1, 0);
                    hud_show_message(4, 1, 0);
                    break;
                case 2:
                    player_collect_item(D_800AF148, 1);
                    break;
                case 0:
                    player_collect_item(D_800AF148, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 4));
                    break;
                case 34:
                    player_respawn(D_800AF148, (f32) (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 4));
                    break;
                case 30:
                    if (D_800A9D00 == 4) {
                        func_8007333C(&D_800D3720, 0x48, 0x64, 0x64, &D_800E9BD0, 0, 1);
                        D_800A9D00 = 0;
                    } else {
                        func_8007289C(&D_800D3720, 0xCC, 0x7F, 0x64, arg0, 3);
                    }
                    D_800A9D00 += 1;
                    M2C_FIELD(D_800AF154, s32 *, 0x260) = (s32) (M2C_FIELD(D_800AF154, s32 *, 0x260) + 1);
                    break;
                case 26:
                    player_collect_item(D_800AF148, 1);
                    if (D_800A9D00 == 4) {
                        func_8007333C(&D_800D3720, 0x48, 0x64, 0x64, &D_800E9BD0, 0, 1);
                        D_800A9D00 = 0;
                    } else {
                        func_8007289C(&D_800D3720, 0xCC, 0x7F, 0x64, arg0, 3);
                    }
                    temp_s0 = D_800AF154;
                    M2C_FIELD(temp_s0, s32 *, 0x260) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x260) + 1);
                    if (rumble_start(2, M2C_FIELD(arg4, u16 *, 0x168)) < (u32) M2C_FIELD(temp_s0, u32 *, 0x260)) {
                        rumble_stop(2, M2C_FIELD(arg4, u16 *, 0x168), M2C_FIELD(D_800AF154, s32 *, 0x260));
                        if (M2C_FIELD(arg4, u8 *, 0x620) == 0) {
                            if (M2C_FIELD(D_800AF154, s32 *, 0x260) != 1) {
                                checkpoint_set(&D_800E8430, *(&D_800A6238 + (D_800D2794 * 4)), 0x28, 0xA0, 0x64);
                            }
                            M2C_FIELD(arg4, u8 *, 0x620) = 1U;
                        }
                        if (rumble_play_short() & 0xFF) {
                            sp40 = 0;
                            strcat(&sp40, *(&D_800A63B8 + (D_800D2794 * 4)));
                            strcat(&sp40, rumble_play());
                            checkpoint_set(&D_800E8430, &sp40, 0x3C, 0x140, 0x96);
                        }
                    }
                    if (M2C_FIELD(D_800AF154, s32 *, 0x260) == 0x64) {
                        checkpoint_set(&D_800E8430, *(&D_800A64A8 + (D_800D2794 * 4)), 0x3C, 0x140, 0x96);
                    }
                    D_800A9D00 += 1;
                    hud_show_message(0, 1, 0);
                    break;
                case 33:
                    if (M2C_FIELD(D_800AF148, s32 *, 0x2F0) == 0x19) {
                        M2C_FIELD(D_800AF154, s32 *, 0x268) = (s32) (M2C_FIELD(D_800AF154, s32 *, 0x268) + 1);
                    }
                    break;
                case 3:
                    timer_start_countdown();
                    break;
                case 4:
                    temp_v1_3 = M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    if (temp_v1_3 != 0) {
                        M2C_FIELD((D_800AF148 + (temp_v1_3 * 0x18)), s32 *, 0x104) = 0;
                    }
                    M2C_FIELD(D_800AF148, s32 *, 0x280) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    M2C_FIELD(D_800AF148, s32 *, 0x27C) = 0;
                    if (M2C_FIELD(D_800AF148, s32 *, 0x280) != 0) {
                        D_800E9774 = 0;
                        D_800E9764 = 1.0f;
                    }
                    player_set_weapon(D_800AF148, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 4));
                    var_a1_2 = 0x1E0;
                    if (!(rand_byte() & 5)) {
                        var_a2 = 0x64;
                    } else {
                        var_a1_2 = 0x1DF;
block_95:
                        var_a2 = 0x64;
                    }
block_96:
                    func_8007333C(&D_800D3720, var_a1_2, var_a2, 0x64, &D_800E9BD0, 0, 3);
                    break;
                case 5:
                    temp_v1_4 = M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    if ((temp_v1_4 != 0) && (temp_v1_4 != 1)) {
                        M2C_FIELD((D_800AF148 + (temp_v1_4 * 0x18)), s32 *, 0x104) = 0;
                    }
                    M2C_FIELD(D_800AF148, s32 *, 0x280) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    var_a0 = M2C_FIELD(D_800AF148, s32 *, 0x280);
                    var_v1 = 1;
block_105:
                    M2C_FIELD(D_800AF148, s32 *, 0x27C) = var_v1;
                    if (var_a0 != var_v1) {
                        D_800E9774 = 0;
                        D_800E9764 = 1.0f;
                    }
                case 1:
block_107:
                    player_set_weapon(D_800AF148, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 4));
                    break;
                case 6:
                    temp_v1_5 = M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    if ((temp_v1_5 != 0) && (temp_v1_5 != 2)) {
                        M2C_FIELD((D_800AF148 + (temp_v1_5 * 0x18)), s32 *, 0x104) = 0;
                    }
                    M2C_FIELD(D_800AF148, s32 *, 0x280) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    M2C_FIELD(D_800AF148, s32 *, 0x27C) = 2;
                    if (M2C_FIELD(D_800AF148, s32 *, 0x280) != 2) {
                        D_800E9774 = 0;
                        D_800E9764 = 1.0f;
                    }
                    player_set_weapon(D_800AF148, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 4));
                    var_a1_2 = 0x208;
                    var_a2 = 0x7F;
                    goto block_96;
                case 7:
                    temp_v1_6 = M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    if ((temp_v1_6 != 0) && (temp_v1_6 != 3)) {
                        M2C_FIELD((D_800AF148 + (temp_v1_6 * 0x18)), s32 *, 0x104) = 0;
                    }
                    M2C_FIELD(D_800AF148, s32 *, 0x280) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    var_a0 = M2C_FIELD(D_800AF148, s32 *, 0x280);
                    var_v1 = 3;
                    goto block_105;
                case 8:
                    temp_v1_7 = M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    if ((temp_v1_7 != 0) && (temp_v1_7 != 5)) {
                        M2C_FIELD((D_800AF148 + (temp_v1_7 * 0x18)), s32 *, 0x104) = 0;
                    }
                    M2C_FIELD(D_800AF148, s32 *, 0x280) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    var_a0 = M2C_FIELD(D_800AF148, s32 *, 0x280);
                    var_v1 = 5;
                    goto block_105;
                case 9:
                    temp_v1_8 = M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    if ((temp_v1_8 != 0) && (temp_v1_8 != 6)) {
                        M2C_FIELD((D_800AF148 + (temp_v1_8 * 0x18)), s32 *, 0x104) = 0;
                    }
                    M2C_FIELD(D_800AF148, s32 *, 0x280) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    M2C_FIELD(D_800AF148, s32 *, 0x27C) = 6;
                    if (M2C_FIELD(D_800AF148, s32 *, 0x280) != 6) {
                        D_800E9774 = 0;
                        D_800E9764 = 1.0f;
                    }
                    player_set_weapon(D_800AF148, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 4));
                    var_a1_2 = 0x174;
                    var_a2 = 0x7F;
                    goto block_96;
                case 10:
                    func_8007333C(&D_800D3720, 0x135, 0x7F, 0x64, &D_800E9BD0, 0, 3);
                    temp_v1_9 = M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    if ((temp_v1_9 != 0) && (temp_v1_9 != 7)) {
                        M2C_FIELD((D_800AF148 + (temp_v1_9 * 0x18)), s32 *, 0x104) = 0;
                    }
                    M2C_FIELD(D_800AF148, s32 *, 0x280) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    var_a0 = M2C_FIELD(D_800AF148, s32 *, 0x280);
                    var_v1 = 7;
                    goto block_105;
                case 11:
                    temp_v1_10 = M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    if ((temp_v1_10 != 0) && (temp_v1_10 != 8)) {
                        M2C_FIELD((D_800AF148 + (temp_v1_10 * 0x18)), s32 *, 0x104) = 0;
                    }
                    M2C_FIELD(D_800AF148, s32 *, 0x280) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    var_a0 = M2C_FIELD(D_800AF148, s32 *, 0x280);
                    var_v1 = 8;
                    goto block_105;
                case 12:
                    temp_v1_11 = M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    if ((temp_v1_11 != 0) && (temp_v1_11 != 9)) {
                        M2C_FIELD((D_800AF148 + (temp_v1_11 * 0x18)), s32 *, 0x104) = 0;
                    }
                    M2C_FIELD(D_800AF148, s32 *, 0x280) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    M2C_FIELD(D_800AF148, s32 *, 0x27C) = 9;
                    if (M2C_FIELD(D_800AF148, s32 *, 0x280) != 9) {
                        D_800E9774 = 0;
                        D_800E9764 = 1.0f;
                    }
                    func_8007333C(&D_800D3720, 0x266, 0x7F, 0x64, &D_800E9BD0, 0, 3);
                    goto block_107;
                case 13:
                    temp_v1_12 = M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    if ((temp_v1_12 != 0) && (temp_v1_12 != 0xA)) {
                        M2C_FIELD((D_800AF148 + (temp_v1_12 * 0x18)), s32 *, 0x104) = 0;
                    }
                    M2C_FIELD(D_800AF148, s32 *, 0x280) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    M2C_FIELD(D_800AF148, s32 *, 0x27C) = 0xA;
                    if (M2C_FIELD(D_800AF148, s32 *, 0x280) != 0xA) {
                        D_800E9774 = 0;
                        D_800E9764 = 1.0f;
                    }
                    player_set_weapon(D_800AF148, 6);
                    var_a1_2 = 0x22C;
                    var_a2 = 0x7F;
                    goto block_96;
                case 14:
                    temp_v1_13 = M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    if ((temp_v1_13 != 0) && (temp_v1_13 != 0xB)) {
                        M2C_FIELD((D_800AF148 + (temp_v1_13 * 0x18)), s32 *, 0x104) = 0;
                    }
                    M2C_FIELD(D_800AF148, s32 *, 0x280) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    M2C_FIELD(D_800AF148, s32 *, 0x27C) = 0xB;
                    if (M2C_FIELD(D_800AF148, s32 *, 0x280) != 0xB) {
                        D_800E9774 = 0;
                        D_800E9764 = 1.0f;
                    }
                    player_set_weapon(D_800AF148, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 4));
                    var_a1_2 = 0x152;
                    goto block_95;
                case 15:
                    func_8007333C(&D_800D3720, 0x104, 0x64, 0x64, &D_800E9BD0, 0, 3);
                    temp_v1_14 = M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    if ((temp_v1_14 != 0) && (temp_v1_14 != 0xC)) {
                        M2C_FIELD((D_800AF148 + (temp_v1_14 * 0x18)), s32 *, 0x104) = 0;
                    }
                    M2C_FIELD(D_800AF148, s32 *, 0x280) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    var_a0 = M2C_FIELD(D_800AF148, s32 *, 0x280);
                    var_v1 = 0xC;
                    goto block_105;
                case 18:
                    temp_v1_15 = M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    if ((temp_v1_15 != 0) && (temp_v1_15 != 4)) {
                        M2C_FIELD((D_800AF148 + (temp_v1_15 * 0x18)), s32 *, 0x104) = 0;
                    }
                    M2C_FIELD(D_800AF148, s32 *, 0x280) = (s32) M2C_FIELD(D_800AF148, s32 *, 0x27C);
                    var_a0 = M2C_FIELD(D_800AF148, s32 *, 0x280);
                    var_v1 = 4;
                    goto block_105;
                case 28:
                    D_800E9410 = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 4);
                    break;
                case 32:
                    func_8007333C(&D_800D3720, 0x17B, 0x64, 0x64, &D_800E9BD0, 0, 3);
                    sp30 = -(D_800E9C00 / 8.0f) + (D_800E9C10 * 6.0f);
                    sp38 = -(D_800E9C08 / 8.0f) + (D_800E9C30 * 6.0f);
                    sp34 = M2C_FIELD(arg3, f32 *, 0x34);
                    temp_v0 = func_800753C8(0x0B6104FC, ((u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 4) * 0x14) & 0xFFFC, (s16 *) &sp30, 1.5f, NULL, 0);
                    M2C_FIELD(temp_v0, s16 *, 0x5C) = 0;
                    func_80072C8C(&D_800D3720, 0xBCU, 0x7F, 0x64, &D_800E9BD0, &sp30, temp_v0, 4);
                    break;
                }
                temp_a0_2 = M2C_FIELD(arg0, void **, 0x1C);
                temp_v1_16 = M2C_FIELD(temp_a0_2, u16 *, 6);
                if (temp_v1_16 != 0) {
                    temp_s0_2 = M2C_FIELD(arg4, u32 *, 0x250) + temp_v1_16;
                    M2C_FIELD(temp_a0_2, u16 *, 0xA) = temp_s0_2;
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xC) = (s16) (temp_s0_2 >> 0x10);
                }
                goto block_140;
            }
        } else {
            goto block_139;
        }
    } else {
        temp_a3 = M2C_FIELD(arg0, void **, 0x1C);
        temp_a0_3 = M2C_FIELD(temp_a3, u16 *, 2);
        temp_a1 = arg1 & 0xFF;
        if (((temp_a0_3 == 0x1F) | (temp_a0_3 == 0xE)) != 0) {
            levobj_38_camera_mtx(arg0, temp_a1, arg3, arg4);
        } else if ((((temp_a0_3 == 0x1A) | (temp_a0_3 == 2)) != 0) || (temp_a0_3 == 0x21)) {
            temp_v1_17 = M2C_FIELD(arg0, u16 *, 0xC8);
            if (temp_v1_17 & 2) {
                if (M2C_FIELD(arg4, u8 *, 0x258) != 0) {
                    M2C_FIELD(temp_a3, u16 *, 8) = (u16) (M2C_FIELD(temp_a3, u16 *, 8) + 1);
                }
            } else if ((temp_a0_3 == 0x21) && (M2C_FIELD(D_800AF148, u8 *, 0x34C) == 0)) {
                M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (temp_v1_17 | 3);
            }
        } else if ((temp_a0_3 == 0) && (temp_v1_18 = M2C_FIELD(arg0, u16 *, 0xC8), ((temp_v1_18 & 2) != 0))) {
            temp_fv0 = M2C_FIELD(arg0, f32 *, 0xA0);
            M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (temp_v1_18 & 0xFFFE);
            sp20 = temp_fv0;
            if (temp_fv0 != 0.0f) {
                temp_v1_19 = M2C_BITWISE(u16, sp20);
                sp20 = ((temp_v1_19 & 0xFF80) - 0x180) | (temp_v1_19 & 0x7F);
            }
            temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0xA4);
            sp24 = temp_fv0_2;
            if (temp_fv0_2 != 0.0f) {
                temp_v1_20 = M2C_BITWISE(u16, sp24);
                sp24 = ((temp_v1_20 & 0xFF80) - 0x180) | (temp_v1_20 & 0x7F);
            }
            temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0xA8);
            sp28 = temp_fv0_3;
            if (temp_fv0_3 != 0.0f) {
                temp_v1_21 = M2C_BITWISE(u16, sp28);
                sp28 = ((temp_v1_21 & 0xFF80) - 0x180) | (temp_v1_21 & 0x7F);
            }
            M2C_FIELD(func_800753C8(0x07E11419, 1U, &sp20, 2.4f, NULL, 0), s16 *, 0x60) = (s16) (M2C_FIELD(arg4, u32 *, 0x250) & 7);
        } else {
            temp_v1_22 = M2C_FIELD(arg0, void **, 0x1C);
            temp_a0_4 = M2C_FIELD(temp_v1_22, u16 *, 2);
            if (temp_a0_4 == 0x1E) {
                if (M2C_FIELD(temp_v1_22, u16 *, 0xA) == 2) {
                    levobj_play_sfx(arg0, temp_a1, temp_a3);
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = 0U;
                }
                temp_v1_23 = M2C_FIELD(arg0, void **, 0x1C);
                M2C_FIELD(temp_v1_23, u16 *, 0xA) = (u16) (M2C_FIELD(temp_v1_23, u16 *, 0xA) + 1);
            } else if (M2C_FIELD(arg0, u16 *, 0xC8) & 2) {
                if (temp_a0_4 != 0x22) {
                    levobj_spawn_sparks(arg0, temp_a1, temp_a3);
                }
                levobj_play_sfx(arg0);
            }
        }
block_139:
block_140:
        temp_v1_24 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2);
        if ((u32) (temp_v1_24 - 5) >= 0x12U) {
            if ((temp_v1_24 & 0xFFFF) == 0x22) {
                if (!(M2C_FIELD(arg0, u16 *, 0xC8) & 1)) {
                    if (M2C_FIELD(D_800AF154, u32 *, 0x250) == (M2C_FIELD(D_800AF148, s32 *, 0x350) + 0x16)) {
                        sp20 = M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f;
                        sp24 = M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f;
                        sp28 = M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f;
                        func_800753C8(0x07450071, 3U, (s16 *) &sp20, 3.0f, NULL, 0);
                    }
                    if ((u32) M2C_FIELD(D_800AF154, u32 *, 0x250) < (u32) (M2C_FIELD(D_800AF148, s32 *, 0x350) + 0x19)) {
                        return;
                    }
                    goto block_187;
                }
            } else if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 6) != 0) && ((temp_a1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA), (temp_a1_2 != 0)) || (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xC) != 0))) {
                temp_s0_3 = (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xC) << 0x10) | temp_a1_2;
                if ((u32) (temp_s0_3 - 3) < (u32) M2C_FIELD(arg4, u32 *, 0x250)) {
                    sp20 = M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f;
                    sp24 = M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f;
                    sp28 = M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f;
                    func_800753C8(0x07450071, 3U, (s16 *) &sp20, 3.0f, NULL, 0);
                }
                if (temp_s0_3 < (u32) M2C_FIELD(arg4, u32 *, 0x250)) {
                    goto block_187;
                }
            }
        } else if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 6) != 0) && (temp_v1_25 = temp_v1_24 & 0xFFFF, ((M2C_FIELD(arg0, u16 *, 0xC8) & 1) == 0))) {
            var_a0_2 = -(temp_v1_25 != 4);
            if (temp_v1_25 == 5) {
                var_a0_2 = 1;
            }
            if (temp_v1_25 == 6) {
                var_a0_2 = 2;
            }
            if (temp_v1_25 == 7) {
                var_a0_2 = 3;
            }
            if (temp_v1_25 == 8) {
                var_a0_2 = 5;
            }
            if (temp_v1_25 == 9) {
                var_a0_2 = 6;
            }
            if (temp_v1_25 == 0xA) {
                var_a0_2 = 7;
            }
            if (temp_v1_25 == 0xB) {
                var_a0_2 = 8;
            }
            if (temp_v1_25 == 0xC) {
                var_a0_2 = 9;
            }
            if (temp_v1_25 == 0xD) {
                var_a0_2 = 0xA;
            }
            temp_v1_26 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2);
            if (temp_v1_26 == 0xE) {
                var_a0_2 = 0xB;
            }
            if (temp_v1_26 == 0xF) {
                var_a0_2 = 0xC;
            }
            if (temp_v1_26 == 0x12) {
                var_a0_2 = 4;
            }
            if (var_a0_2 == 0xB) {
                if (M2C_FIELD(D_800AF148, s32 *, 0x27C) != var_a0_2) {
                    goto block_187;
                }
            } else if (var_a0_2 >= 0) {
                if (M2C_FIELD((D_800AF148 + (var_a0_2 * 0x18)), s32 *, 0x104) != 0) {
                    return;
                }
block_187:
                M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) | 3);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = 0U;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xC) = 0;
            }
        }
    }
}

void levobj_0E_float_bob(void *arg0, void *arg3) {
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_v1, u8 *, 0xCC) = (u8) (M2C_FIELD(temp_v1, u8 *, 0xCC) | 8);
    temp_fv1 = M2C_FIELD(arg3, f32 *, 0x30) - (M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f);
    temp_fv0 = M2C_FIELD(arg3, f32 *, 0x38) - (M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f);
    temp_fv1_2 = (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0);
    if (temp_fv1_2 < 1600.0f) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_v0, f32 *, 0x80) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x80) + ((1600.0f - temp_fv1_2) * 0.00002f));
        return;
    }
    temp_v0_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_v0_2, f32 *, 0x80) = (f32) (M2C_FIELD(temp_v0_2, f32 *, 0x80) - 0.002f);
    temp_a0 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(temp_a0, f32 *, 0x80) < 0.0f) {
        M2C_FIELD(temp_a0, f32 *, 0x80) = 0.0f;
    }
}

void levobj_07_bounce_pad(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4) {
    f32 sp18;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_3;
    f32 var_a1;
    f32 var_a2;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_ft0;
    f32 var_fv0;
    f32 var_fv0_2;
    f64 temp_fv1_2;
    s16 var_v0;
    s16 var_v1;
    u16 temp_a0_2;
    u16 temp_v0_4;
    u16 temp_v1_2;
    u8 temp_v1_3;
    void *temp_a0;
    void *temp_a1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;
    void *temp_v1_4;
    void *temp_v1_5;

    temp_v1 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_v1 != NULL) {
        M2C_FIELD(temp_v1, u8 *, 0xCC) = (u8) (M2C_FIELD(temp_v1, u8 *, 0xCC) | 8);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x90) = 0;
        if ((arg1 & 0xFF & (arg2 != NULL)) && (temp_v1_2 = M2C_FIELD(arg2, u16 *, 0xE), (temp_v1_2 != 0)) && ((M2C_FIELD(arg4, s32 *, 0xC) + ((temp_v1_2 * 0xD0) - 0xD0)) == arg0)) {
            collision_transform_tri(arg0, NULL, &sp18, M2C_FIELD(arg3, f32 *, 0x30) * 8.0f, M2C_FIELD(arg3, f32 *, 0x34) * 8.0f, M2C_FIELD(arg3, f32 *, 0x38) * 8.0f);
            temp_v1_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), u8 *, 0xD3);
            if (((temp_v1_3 == 2) && (M2C_FIELD(arg0, f32 *, 0x70) != 0.0f)) || ((temp_v1_3 == 0) && (M2C_FIELD(arg0, f32 *, 0x70) == 0.0f))) {
                temp_v0 = M2C_FIELD(arg0, void **, 8);
                var_v1 = M2C_FIELD(temp_v0, s16 *, 0x20);
                var_v0 = M2C_FIELD(temp_v0, s16 *, 0x26);
                var_fs0 = sp18;
            } else {
                temp_v0_2 = M2C_FIELD(arg0, void **, 8);
                var_v1 = M2C_FIELD(temp_v0_2, s16 *, 0x24);
                var_v0 = M2C_FIELD(temp_v0_2, s16 *, 0x2A);
                var_fs0 = sp20;
            }
            temp_fv1 = (f32) var_v1;
            temp_fv0 = (f32) var_v0;
            if (var_fs0 < temp_fv1) {
                var_fs0 = temp_fv1;
            }
            if (temp_fv0 < var_fs0) {
                var_fs0 = temp_fv0;
            }
            var_fs1 = fabsf(temp_fv0);
            temp_fv1_2 = fabs((f64) temp_fv1);
            if ((f64) var_fs1 < temp_fv1_2) {
                var_fs1 = (f32) temp_fv1_2;
            }
            temp_v0_3 = M2C_FIELD(arg0, void **, 0x10);
            var_ft0 = M2C_FIELD(temp_v0_3, f32 *, 0x8C);
            if (fabs((f64) var_ft0) > 0.10000000149011612) {
                if (M2C_FIELD(arg3, f32 *, 0x2C0) < 0.1f) {
                    if (M2C_FIELD(temp_v0_3, u8 *, 0xD3) == 2) {
                        M2C_FIELD(arg3, f32 *, 0x430) = (f32) (M2C_FIELD(arg3, f32 *, 0x430) - (var_ft0 * 0.5f));
                    } else {
                        M2C_FIELD(arg3, f32 *, 0x438) = (f32) (M2C_FIELD(arg3, f32 *, 0x438) + (var_ft0 * 0.5f));
                    }
                    var_ft0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x8C);
                }
                if (fabs((f64) var_ft0) > 0.6000000238418579) {
                    var_a2 = 0.0f;
                    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), u8 *, 0xD3) != 0) {
                        var_a1 = -var_ft0;
                    } else {
                        var_a2 = var_ft0;
                        var_a1 = 0.0f;
                    }
                    player_bounce_obj(D_800AF148, var_a1, var_a2);
                }
            }
            temp_a0 = M2C_FIELD(arg0, void **, 0x10);
            temp_v0_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2);
            temp_ft0 = ((-var_fs0 / (2.0f * var_fs1)) + 0.5f) * M2C_FIELD(M2C_FIELD(temp_a0, void **, 0x9C), f32 *, 8);
            if (temp_v0_4 != 0) {
                var_fv0 = (temp_ft0 - M2C_FIELD(temp_a0, f32 *, 0x84)) * 0.002f * (f32) temp_v0_4;
            } else {
                var_fv0 = (temp_ft0 - M2C_FIELD(temp_a0, f32 *, 0x84)) * 0.2f;
            }
            M2C_FIELD(temp_a0, f32 *, 0x80) = var_fv0;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) = 0U;
            var_fv0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x84);
            if (var_fv0_2 < temp_ft0) {
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) == 0) {
                    sp28 = M2C_FIELD(arg0, f32 *, 0xA0);
                    sp2C = M2C_FIELD(arg0, f32 *, 0xA4);
                    sp30 = M2C_FIELD(arg0, f32 *, 0xA8);
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = 1U;
                } else {
                    var_fv0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x84);
                    goto block_34;
                }
            } else {
block_34:
                if ((temp_ft0 < var_fv0_2) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) == 1)) {
                    sp28 = M2C_FIELD(arg0, f32 *, 0xA0);
                    sp2C = M2C_FIELD(arg0, f32 *, 0xA4);
                    sp30 = M2C_FIELD(arg0, f32 *, 0xA8);
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = 0U;
                }
            }
        } else {
            temp_a1 = M2C_FIELD(arg0, void **, 0x1C);
            temp_a0_2 = M2C_FIELD(temp_a1, u16 *, 8);
            if ((temp_a0_2 & 0xFFFF) == 6) {
                temp_v1_4 = M2C_FIELD(arg0, void **, 0x10);
                temp_fv1_3 = M2C_FIELD(temp_v1_4, f32 *, 0x84);
                M2C_FIELD(temp_v1_4, f32 *, 0x84) = (f32) (temp_fv1_3 + (((M2C_FIELD(M2C_FIELD(temp_v1_4, void **, 0x9C), f32 *, 8) / 2.0f) - temp_fv1_3) * 0.04f));
            } else {
                M2C_FIELD(temp_a1, u16 *, 8) = (u16) (temp_a0_2 + 1);
            }
        }
        temp_v1_5 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_v1_5, u8 *, 0xCC) = (u8) (M2C_FIELD(temp_v1_5, u8 *, 0xCC) | 1);
    }
}

void levobj_10_pickup_b(void *arg0, s32 arg1, void *arg3, void *arg4) {
    f32 sp18;                                       /* compiler-managed */
    f32 sp1C;                                       /* compiler-managed */
    f32 sp20;                                       /* compiler-managed */
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv1;
    s16 temp_v1;
    s32 var_s0;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    void *temp_a0;
    void *temp_v1_6;

    if (M2C_FIELD(arg0, u16 *, 0xC8) & 1) {
        levobj_play_sfx();
    }
    if (arg1 & 0xFF) {
        M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFF8);
        temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
        if (temp_v1 >= 0) {
            *((temp_v1 * 8) + M2C_FIELD(arg4, s32 *, 0x178)) = 1;
        }
        func_800807A4(arg0, 0xA);
        player_collect_item(arg3, (s16) ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2) * -1));
        temp_fv0 = M2C_FIELD(arg0, f32 *, 0xA0);
        sp18 = temp_fv0;
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0xA4);
        sp1C = temp_fv1;
        temp_ft1 = M2C_FIELD(arg0, f32 *, 0xA8);
        sp20 = temp_ft1;
        if (temp_fv0 != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, sp18);
            sp18 = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
        }
        if (temp_fv1 != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, sp1C);
            sp1C = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
        }
        if (temp_ft1 != 0.0f) {
            temp_v1_4 = M2C_BITWISE(u16, sp20);
            sp20 = ((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F);
        }
        temp_v1_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 6);
        if (temp_v1_5 != 0) {
            var_s0 = 0;
            if (temp_v1_5 != 1) {

            } else {
                do {
                    var_s0 += 1;
                    sp28 = 2.0f * rand_signed_float();
                    sp2C = 2.0f * rand_float();
                    sp30 = 2.0f * rand_signed_float();
                    func_800753C8(0x05750015, 0x14U, &sp18, 2.0f * rand_float(), &sp28, 0);
                } while (var_s0 < 0xA);
            }
        } else {
            func_800753C8(0x08C904AC, 2U, &sp18, M2C_FIELD(arg0, f32 *, 0x24) * 0.25f, NULL, 0);
        }
        temp_a0 = M2C_FIELD(arg0, void **, 0x1C);
        temp_v0 = M2C_FIELD(temp_a0, u16 *, 4);
        if (temp_v0 != 0) {
            M2C_FIELD(temp_a0, u16 *, 0xA) = temp_v0;
            return;
        }
        return;
    }
    temp_v1_6 = M2C_FIELD(arg0, void **, 0x1C);
    temp_v0_2 = M2C_FIELD(temp_v1_6, u16 *, 0xA);
    temp_v0_3 = temp_v0_2 - 1;
    if (temp_v0_2 != 0) {
        M2C_FIELD(temp_v1_6, u16 *, 0xA) = temp_v0_3;
        if (!(temp_v0_3 & 0xFFFF)) {
            M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) | 7);
        }
    }
}

void levobj_16_scaler(void *arg0, s32 arg1, void *arg2, void *arg4) {
    f32 temp_fv0;
    f32 var_ft0;
    f32 var_ft0_2;
    s32 temp_v1_2;
    u16 temp_a1;
    u16 temp_a2;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v1_4;
    void *temp_a0;
    void *temp_a3;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_3;
    void *temp_v1_5;

    temp_v0 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0x90) = 0;
        temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
        temp_v0_2 = M2C_FIELD(temp_v1, u16 *, 8);
        if (temp_v0_2 != 0) {
            M2C_FIELD(temp_v1, u16 *, 8) = (u16) (temp_v0_2 + 1);
            temp_a3 = M2C_FIELD(arg0, void **, 0x1C);
            temp_a2 = M2C_FIELD(temp_a3, u16 *, 8);
            temp_a1 = M2C_FIELD(temp_a3, u16 *, 2);
            temp_v1_2 = temp_a1 * 2;
            if (temp_a2 < temp_a1) {
                var_ft0 = (f32) temp_a2 / (f32) temp_a1;
            } else {
                var_ft0 = (f32) (temp_v1_2 - temp_a2) / (f32) temp_a1;
                if (temp_a2 == temp_v1_2) {
                    M2C_FIELD(temp_a3, u16 *, 8) = 0U;
                }
            }
            if (var_ft0 < 0.5f) {
                var_ft0_2 = 2.0f * (var_ft0 * var_ft0);
            } else {
                temp_fv0 = 1.0f - var_ft0;
                var_ft0_2 = 1.0f - (2.0f * (temp_fv0 * temp_fv0));
            }
            temp_v1_3 = M2C_FIELD(arg0, void **, 0x10);
            M2C_FIELD(temp_v1_3, f32 *, 0x84) = (f32) (M2C_FIELD(M2C_FIELD(temp_v1_3, void **, 0x9C), f32 *, 8) * var_ft0_2);
            return;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x84) = 0.0f;
        if (((!(arg1 & 0xFF) | (arg2 == NULL)) != 0) || (temp_v1_4 = M2C_FIELD(arg2, u16 *, 0xE), (temp_v1_4 == 0)) || ((M2C_FIELD(arg4, s32 *, 0xC) + ((temp_v1_4 * 0xD0) - 0xD0)) != arg0)) {
            temp_a0 = M2C_FIELD(arg0, void **, 0x1C);
            temp_v0_3 = M2C_FIELD(temp_a0, u16 *, 0xA);
            if (temp_v0_3 != 0) {
                M2C_FIELD(temp_a0, u16 *, 0xA) = (u16) (temp_v0_3 - 1);
            }
        } else {
            temp_v1_5 = M2C_FIELD(arg0, void **, 0x1C);
            if (M2C_FIELD(temp_v1_5, u16 *, 0xA) != 0) {
                M2C_FIELD(temp_v1_5, u16 *, 0xA) = 0xAU;
                return;
            }
            M2C_FIELD(temp_v1_5, u16 *, 0xA) = 0xAU;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) = 1U;
        }
    }
}

void levobj_1A_cheat_toggle(void *arg0, void *arg4) {
    s16 temp_a1;
    void *temp_a0;

    if (D_800E0231 != 0) {
        *((M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE) * 8) + M2C_FIELD(arg4, s32 *, 0x178)) = 1;
        return;
    }
    temp_a0 = M2C_FIELD(arg0, void **, 0x1C);
    temp_a1 = M2C_FIELD(temp_a0, s16 *, 0xE);
    if (temp_a1 >= 0) {
        if (M2C_FIELD(arg4, s32 *, 0x260) >= (s32) M2C_FIELD(temp_a0, u16 *, 2)) {
            *((temp_a1 * 8) + M2C_FIELD(arg4, s32 *, 0x178)) = 1;
            return;
        }
        *((temp_a1 * 8) + M2C_FIELD(arg4, s32 *, 0x178)) = 0;
    }
}

void levobj_1F_spawner(void *arg0, void *arg4) {
    f32 sp10;                                       /* compiler-managed */
    f32 sp14;                                       /* compiler-managed */
    f32 sp18;                                       /* compiler-managed */
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_a3;
    u16 temp_v0;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE) >= 0) {
        M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFF8);
        if (*((M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE) * 8) + M2C_FIELD(arg4, s32 *, 0x178)) == 1) {
            temp_fv1 = M2C_FIELD(arg0, f32 *, 0xA0);
            sp10 = temp_fv1;
            temp_fv0 = (f32) M2C_FIELD(arg0, s16 *, 0xB2) + 0.1f;
            sp14 = temp_fv0;
            temp_ft1 = M2C_FIELD(arg0, f32 *, 0xA8);
            sp18 = temp_ft1;
            if (temp_fv1 != 0.0f) {
                temp_v1 = M2C_BITWISE(u16, sp10);
                sp10 = ((temp_v1 & 0xFF80) - 0x180) | (temp_v1 & 0x7F);
            }
            if (temp_fv0 != 0.0f) {
                temp_v1_2 = M2C_BITWISE(u16, sp14);
                sp14 = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
            }
            if (temp_ft1 != 0.0f) {
                temp_v1_3 = M2C_BITWISE(u16, sp18);
                sp18 = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
            }
            temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2);
            if (temp_v0 != 0) {
                var_a3 = (f32) temp_v0 * 0.1f;
            } else {
                var_a3 = 1.0f;
            }
            func_8007FDF4(&sp10, 0x03650458, 0x0505045D, var_a3);
            *((M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE) * 8) + M2C_FIELD(arg4, s32 *, 0x178)) = 0;
        }
    }
}

void levobj_activate_switch(void *arg0, void *arg4) {
    s16 temp_a1;
    void *temp_a0;

    temp_a0 = M2C_FIELD(arg0, void **, 0x1C);
    temp_a1 = M2C_FIELD(temp_a0, s16 *, 0xE);
    if (temp_a1 >= 0) {
        if (*((temp_a1 * 8) + M2C_FIELD(arg4, s32 *, 0x178)) == 1) {
            if (M2C_FIELD(temp_a0, u16 *, 8) == (M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4) - 1)) {
                trigger_fire(arg4 + 0x174, temp_a1, 0, arg4);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) = 0U;
            }
            goto block_5;
        }
        if (M2C_FIELD(temp_a0, u16 *, 8) != (M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4) - 1)) {
block_5:
            levobj_play_sfx(arg0);
        }
    }
}

void levobj_21_sound_zone(void *arg0, void *arg4) {
    s16 temp_v0;
    void *temp_a2;

    temp_a2 = M2C_FIELD(arg0, void **, 0x1C);
    temp_v0 = M2C_FIELD(temp_a2, s16 *, 0xE);
    if (temp_v0 >= 0) {
        if (*((temp_v0 * 8) + M2C_FIELD(arg4, s32 *, 0x178)) == 1) {
            D_800E9CF0 = (s32) M2C_FIELD(temp_a2, u16 *, 2);
            func_800727C8(&D_800D3720, 0x10E, 0x7F, 0x64, arg0, 3);
            return;
        }
        func_800747CC(&D_800D3720, 0x10E, arg0, 3);
    }
}

void levobj_28_random_anim(void *arg0, s32 arg1, void *arg4) {
    s32 temp_a1;
    u8 *temp_a0;

    temp_a1 = arg1 & 0xFF;
    if ((temp_a1 == 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE) >= 0) && !(rand_byte(M2C_BITWISE(f32, temp_a1)) & 0xF)) {
        temp_a0 = (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE) * 8) + M2C_FIELD(arg4, s32 *, 0x178);
        if (*temp_a0 == 1) {
            *temp_a0 = 0;
            return;
        }
        *temp_a0 = 1;
    }
}

void levobj_2C_controller_proxy(s32 arg1, s32 arg4) {
    levobj_0B_level_controller((void *) (arg1 & 0xFF), arg4);
}

void levobj_2E_fader(void *arg0, void *arg4) {
    s16 temp_a1;
    s32 temp_v0;
    s32 var_a2;
    s32 var_a3;
    void *temp_a0;
    void *temp_v1;
    void *var_a1;

    temp_v0 = M2C_FIELD(arg4, s32 *, 0x15C);
    var_a2 = 0;
    var_a3 = 0;
    if (temp_v0 > 0) {
        var_a1 = arg4;
        do {
            temp_v1 = (M2C_FIELD(var_a1, s32 *, 0x10C) * 0xC0) + M2C_FIELD(arg4, s32 *, 0x108);
            var_a2 += 1;
            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_v1, void **, 0), void **, 0xD8), u16 *, 0x110E) == 0x4F) {
                var_a3 += M2C_FIELD(temp_v1, u16 *, 0xAA) == 0;
            }
            var_a1 += 4;
        } while (var_a2 < temp_v0);
    }
    temp_a0 = M2C_FIELD(arg0, void **, 0x1C);
    temp_a1 = M2C_FIELD(temp_a0, s16 *, 0xE);
    if (temp_a1 >= 0) {
        if (var_a3 >= (s32) M2C_FIELD(temp_a0, u16 *, 2)) {
            *((temp_a1 * 8) + M2C_FIELD(arg4, s32 *, 0x178)) = 1;
            return;
        }
        *((temp_a1 * 8) + M2C_FIELD(arg4, s32 *, 0x178)) = 0;
    }
}

void levobj_2F_random_spawner(void *arg0, s32 arg1) {
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_v1;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    u16 temp_a0;
    void *temp_a1_2;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    temp_a1 = arg1 & 0xFF;
    if (temp_a1 == 0) {
        temp_a1_2 = M2C_FIELD(arg0, void **, 0x1C);
        temp_a0 = M2C_FIELD(temp_a1_2, u16 *, 0xA);
        var_a2 = (rand_byte(M2C_BITWISE(f32, temp_a1)) & 0xF) - 7;
        temp_v1 = temp_a0 & 0xFFFF;
        if ((temp_v1 + var_a2) >= 0x6F) {
            var_a2 = -0xA;
        }
        if ((temp_v1 + var_a2) < 0x5A) {
            var_a2 = 0xA;
        }
        M2C_FIELD(temp_a1_2, u16 *, 0xA) = (u16) (temp_a0 + var_a2);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) == 0) {
            var_a1 = 0;
            if ((*M2C_FIELD(arg0, u16 **, 8) & 0x3FF) > 0) {
                do {
                    temp_a0_2 = var_a1 * 0x10;
                    temp_v1_2 = temp_a0_2 + M2C_FIELD(arg0, s32 *, 0x18);
                    if ((u8) M2C_FIELD(temp_v1_2, u8 *, 0xC) >= 0xECU) {
                        M2C_FIELD(temp_v1_2, u8 *, 0xC) = 0xEBU;
                    }
                    temp_v1_3 = temp_a0_2 + M2C_FIELD(arg0, s32 *, 0x18);
                    if ((u8) M2C_FIELD(temp_v1_3, u8 *, 0xD) >= 0xECU) {
                        M2C_FIELD(temp_v1_3, u8 *, 0xD) = 0xEBU;
                    }
                    temp_v1_4 = temp_a0_2 + M2C_FIELD(arg0, s32 *, 0x18);
                    if ((u8) M2C_FIELD(temp_v1_4, u8 *, 0xE) >= 0xECU) {
                        M2C_FIELD(temp_v1_4, u8 *, 0xE) = 0xEBU;
                    }
                    temp_v1_5 = temp_a0_2 + M2C_FIELD(arg0, s32 *, 0x18);
                    if ((u8) M2C_FIELD(temp_v1_5, u8 *, 0xC) < 0x19U) {
                        M2C_FIELD(temp_v1_5, u8 *, 0xC) = 0x19U;
                    }
                    temp_v1_6 = temp_a0_2 + M2C_FIELD(arg0, s32 *, 0x18);
                    if ((u8) M2C_FIELD(temp_v1_6, u8 *, 0xD) < 0x19U) {
                        M2C_FIELD(temp_v1_6, u8 *, 0xD) = 0x19U;
                    }
                    temp_v1_7 = temp_a0_2 + M2C_FIELD(arg0, s32 *, 0x18);
                    if ((u8) M2C_FIELD(temp_v1_7, u8 *, 0xE) < 0x19U) {
                        M2C_FIELD(temp_v1_7, u8 *, 0xE) = 0x19U;
                    }
                    temp_v1_8 = temp_a0_2 + M2C_FIELD(arg0, s32 *, 0x18);
                    M2C_FIELD(temp_v1_8, u8 *, 0xC) = (u8) (M2C_FIELD(temp_v1_8, u8 *, 0xC) + var_a2);
                    temp_v1_9 = temp_a0_2 + M2C_FIELD(arg0, s32 *, 0x18);
                    M2C_FIELD(temp_v1_9, u8 *, 0xD) = (u8) (M2C_FIELD(temp_v1_9, u8 *, 0xD) + var_a2);
                    temp_v1_10 = temp_a0_2 + M2C_FIELD(arg0, s32 *, 0x18);
                    M2C_FIELD(temp_v1_10, u8 *, 0xE) = (u8) (M2C_FIELD(temp_v1_10, u8 *, 0xE) + var_a2);
                    var_a1 += 1;
                } while (var_a1 < (*M2C_FIELD(arg0, u16 **, 8) & 0x3FF));
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) = 1U;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = 0x64U;
            return;
        }
        var_a1_2 = 0;
        if ((*M2C_FIELD(arg0, u16 **, 8) & 0x3FF) > 0) {
            do {
                temp_a0_3 = var_a1_2 * 0x10;
                temp_v1_11 = temp_a0_3 + M2C_FIELD(arg0, s32 *, 0x18);
                if ((u8) M2C_FIELD(temp_v1_11, u8 *, 0xD) >= 0x33U) {
                    M2C_FIELD(temp_v1_11, u8 *, 0xC) = (u8) (M2C_FIELD(temp_v1_11, u8 *, 0xC) + var_a2);
                    temp_v1_12 = temp_a0_3 + M2C_FIELD(arg0, s32 *, 0x18);
                    M2C_FIELD(temp_v1_12, u8 *, 0xD) = (u8) (M2C_FIELD(temp_v1_12, u8 *, 0xD) + var_a2);
                    temp_v1_13 = temp_a0_3 + M2C_FIELD(arg0, s32 *, 0x18);
                    M2C_FIELD(temp_v1_13, u8 *, 0xE) = (u8) (M2C_FIELD(temp_v1_13, u8 *, 0xE) + var_a2);
                }
                var_a1_2 += 1;
            } while (var_a1_2 < (*M2C_FIELD(arg0, u16 **, 8) & 0x3FF));
        }
    }
}

void levobj_31_sky_object(void *arg0, s32 arg1, void *arg3) {
    f32 sp18;                                       /* compiler-managed */
    f32 sp1C;                                       /* compiler-managed */
    f32 sp20;                                       /* compiler-managed */
    f32 sp28;
    s32 sp2C;
    f32 sp30;
    f32 temp_fv1_2;
    s16 temp_a1_2;
    s32 temp_a1;
    s32 temp_fv1;
    s32 temp_v1_2;
    s32 temp_v1_5;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s2;
    u16 temp_a0;
    u16 temp_v1;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u16 temp_v1_8;
    void *temp_a0_2;
    void *temp_v0;
    void *temp_v1_3;
    void *temp_v1_4;

    var_s2 = 0;
    temp_a1 = arg1 & 0xFF;
    if (temp_a1 == 0) {
        if (!(M2C_FIELD(arg0, u16 *, 0xC8) & 1)) {
            temp_a1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
            if (temp_a1_2 != -1) {
                trigger_fire(D_800AF154 + 0x174, temp_a1_2, 0, D_800AF154);
            }
        } else {
            if ((M2C_FIELD((arg3 + (M2C_FIELD(arg3, s32 *, 0x27C) * 0x18)), u16 *, 0x10A) == 3) && (M2C_FIELD(arg3, u8 *, 0x2F4) & 8)) {
                sp18 = (M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x30);
                sp1C = (M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x34);
                sp20 = (M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x38);
                if ((s32) vec3_normalize(&sp18, temp_a1) < 0x14) {
                    sp28 = M2C_FIELD(arg3, f32 *, 0x2A8);
                    sp2C = M2C_FIELD(arg3, s32 *, 0x2AC);
                    sp30 = M2C_FIELD(arg3, f32 *, 0x2B0);
                    vec3_normalize(&sp28);
                    if (((sp18 * M2C_FIELD(arg3, f32 *, 0x2A8)) + (sp20 * M2C_FIELD(arg3, f32 *, 0x2B0))) > 0.7f) {
                        temp_v0 = M2C_FIELD(arg0, void **, 0x1C);
                        temp_v1 = M2C_FIELD(temp_v0, u16 *, 6);
                        temp_a0 = M2C_FIELD(temp_v0, u16 *, 2);
                        if (temp_v1 < temp_a0) {
                            temp_fv1 = (s32) (255.0f - (((f32) temp_v1 / (f32) temp_a0) * 200.0f));
                            var_a0 = 0;
                            if ((M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 0) & 0x3FF) > 0) {
                                do {
                                    temp_v1_2 = var_a0 * 0x10;
                                    M2C_FIELD((temp_v1_2 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xC) = (s8) temp_fv1;
                                    M2C_FIELD((temp_v1_2 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xD) = (s8) temp_fv1;
                                    M2C_FIELD((temp_v1_2 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xE) = (s8) temp_fv1;
                                    var_a0 += 1;
                                } while (var_a0 < (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 0) & 0x3FF));
                            }
                            temp_v1_3 = M2C_FIELD(arg0, void **, 0x1C);
                            M2C_FIELD(temp_v1_3, u16 *, 6) = (u16) (M2C_FIELD(temp_v1_3, u16 *, 6) + 1);
                            temp_a0_2 = M2C_FIELD(arg0, void **, 0x1C);
                            var_s2 = 0x14;
                            if (M2C_FIELD(temp_a0_2, u16 *, 6) == M2C_FIELD(temp_a0_2, u16 *, 2)) {
                                M2C_FIELD(temp_a0_2, u16 *, 6) = 0U;
                                M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFF8);
                                func_8007FB88(arg0, temp_fv1);
                                return;
                            }
                            goto block_13;
                        }
                    }
                }
            }
block_13:
            temp_v1_4 = M2C_FIELD(arg0, void **, 0x1C);
            if (M2C_FIELD(temp_v1_4, u16 *, 6) == 0) {
                M2C_FIELD(temp_v1_4, u16 *, 6) = 1U;
                var_a0_2 = 0;
                if ((M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 0) & 0x3FF) > 0) {
                    do {
                        temp_v1_5 = var_a0_2 * 0x10;
                        M2C_FIELD((temp_v1_5 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xC) = 0xFF;
                        M2C_FIELD((temp_v1_5 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xD) = 0xFF;
                        M2C_FIELD((temp_v1_5 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xE) = 0xFF;
                        var_a0_2 += 1;
                    } while (var_a0_2 < (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 0) & 0x3FF));
                }
            }
            if (var_s2 != 0) {
                sp18 = M2C_FIELD(arg0, f32 *, 0xA0) + (rand_signed_float() * (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x20));
                sp1C = M2C_FIELD(arg0, f32 *, 0xA4) + (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x28);
                temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0xA8) + (rand_signed_float() * (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x24));
                sp20 = temp_fv1_2;
                if (sp18 != 0.0f) {
                    temp_v1_6 = M2C_BITWISE(u16, sp18);
                    sp18 = ((temp_v1_6 & 0xFF80) - 0x180) | (temp_v1_6 & 0x7F);
                }
                if (sp1C != 0.0f) {
                    temp_v1_7 = M2C_BITWISE(u16, sp1C);
                    sp1C = ((temp_v1_7 & 0xFF80) - 0x180) | (temp_v1_7 & 0x7F);
                }
                if (temp_fv1_2 != 0.0f) {
                    temp_v1_8 = M2C_BITWISE(u16, sp20);
                    sp20 = ((temp_v1_8 & 0xFF80) - 0x180) | (temp_v1_8 & 0x7F);
                }
                func_800753C8(0xE40055, 0x1EU, &sp18, 1.0f, NULL, 0);
            }
        }
    }
}

void levobj_37_camera_follow(void *arg0, s32 arg1, void *arg3) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    M2C_UNK *temp_a1;
    M2C_UNK *temp_v1;
    f32 temp_fs0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_ft2;
    f64 temp_fa0;
    f64 var_ft0;
    s16 temp_a0;
    s32 temp_v1_5;
    u16 temp_s1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u8 temp_a0_2;
    void *temp_s0;
    void *var_a2;
    void *var_a3;

    if (!(arg1 & 0xFF)) {
        temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x1C);
        M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFF9);
        if (M2C_FIELD(temp_a1, u16 *, 2) == 2) {
            cutscene_camera_update(arg0 + 0x70, temp_a1);
            return;
        }
        temp_a0 = M2C_FIELD(temp_a1, s16 *, 0xE);
        if (temp_a0 < 0) {
            M2C_FIELD(temp_a1, u16 *, 8) = 0U;
            return;
        }
        temp_a0_2 = *(u8 *)((temp_a0 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178));
        if (temp_a0_2 != 1) {
            M2C_FIELD(temp_a1, u16 *, 8) = 0U;
            return;
        }
        M2C_FIELD(D_800AF148, u8 *, 0x2F4) = (u8) (M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 0xF7);
        M2C_FIELD(D_800AF148, s8 *, 0x2D0) = 1;
        M2C_FIELD(D_800AF148, s32 *, 0x2F0) = 0;
        if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x1C), u16 *, 2) == temp_a0_2) {
            var_ft2 = M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f;
        } else {
            var_ft2 = collision_test_sphere(M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f, M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f, (void *) temp_a0_2, temp_a1, &sp18, NULL);
        }
        if (var_ft2 < -500.0f) {
            var_ft2 = 0.0f;
        }
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x1C);
        temp_s0 = D_800AF148;
        if ((M2C_FIELD(temp_v1, u16 *, 8) == 0) && (M2C_FIELD(temp_v1, u16 *, 6) == 1)) {
            var_a3 = temp_s0;
            var_a2 = arg0 + 0x70;
            do {
                M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                var_a2 += 0x10;
                var_a3 += 0x10;
            } while (var_a2 != (arg0 + 0xB0));
            if (M2C_FIELD(temp_s0, f32 *, 0x30) != 0.0f) {
                temp_v1_2 = M2C_BITWISE(u16, M2C_FIELD(temp_s0, f32 *, 0x30));
                M2C_FIELD(temp_s0, f32 *, 0x30) = (s16) (((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F));
            }
            if (M2C_FIELD(temp_s0, f32 *, 0x34) != 0.0f) {
                temp_v1_3 = M2C_BITWISE(u16, M2C_FIELD(temp_s0, f32 *, 0x34));
                M2C_FIELD(temp_s0, f32 *, 0x34) = (s16) (((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F));
            }
            if (M2C_FIELD(temp_s0, f32 *, 0x38) != 0.0f) {
                temp_v1_4 = M2C_BITWISE(u16, M2C_FIELD(temp_s0, f32 *, 0x38));
                M2C_FIELD(temp_s0, f32 *, 0x38) = (s16) (((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F));
            }
            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x1C), u16 *, 8) = 1U;
        }
        temp_fv1 = ((M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f) - M2C_FIELD(temp_s0, f32 *, 0x30)) * 0.5f;
        sp18 = temp_fv1;
        sp1C = (var_ft2 - M2C_FIELD(temp_s0, f32 *, 0x34)) * 0.5f;
        temp_fv0 = ((M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f) - M2C_FIELD(temp_s0, f32 *, 0x38)) * 0.5f;
        temp_fa0 = (f64) ((temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0));
        var_ft0 = sqrt(temp_fa0);
        sp20 = temp_fv0;
        if (var_ft0 != var_ft0) {
            var_ft0 = sqrt(temp_fa0);
        }
        temp_fs0 = (f32) var_ft0;
        if (!(temp_fs0 > 0.2f)) {
            M2C_FIELD(D_800AF148, f32 *, 0x2D8) = sp1C;
            M2C_FIELD(D_800AF148, s32 *, 0x290) = 2;
            temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0x90);
            sp18 = temp_fv1_2;
            temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x98);
            sp20 = temp_fv0_2;
            M2C_FIELD(D_800AF148, f32 *, 0x2A8) = temp_fv1_2;
            M2C_FIELD(D_800AF148, s32 *, 0x2AC) = 0;
            M2C_FIELD(D_800AF148, f32 *, 0x2B0) = temp_fv0_2;
            vec3_normalize(D_800AF148 + 0x2A8);
            player_camera_update(sp18, sp1C, sp20, D_800AF148);
            player_pose_update(0.0f, D_800AF148);
            return;
        }
        sp18 /= temp_fs0;
        sp20 /= temp_fs0;
        player_camera_update(sp18, sp1C, sp20, D_800AF148);
        temp_s1 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x1C), u16 *, 2);
        if (temp_s1 == 1) {
            sp28 = M2C_FIELD(temp_s0, f32 *, 0x30);
            sp2C = M2C_FIELD(temp_s0, f32 *, 0x34);
            sp30 = M2C_FIELD(temp_s0, f32 *, 0x38);
            if (collision_move_sphere(&sp28, 0x3F800000, 0, 0, (s32) temp_s1, 0) & 0xFF) {
                if (M2C_FIELD(D_800AF148, u8 *, 0x328) != temp_s1) {

                } else {
                    goto block_35;
                }
                goto block_36;
            }
            if (M2C_FIELD(D_800AF148, u8 *, 0x328) == 0) {
                M2C_FIELD(D_800AF148, u8 *, 0x328) = 1U;
                player_get_state(0, D_800AF148);
                goto block_36;
            }
            goto block_37;
        }
block_35:
        player_state_update(D_800AF148);
block_36:
        if (M2C_FIELD(D_800AF148, u8 *, 0x328) != 0) {
block_37:
            player_set_state(6, D_800AF148);
            M2C_FIELD(D_800AF148, s16 *, 0x2F6) = 0xE;
            M2C_FIELD(D_800AF148, s32 *, 0x2F0) = 1;
            M2C_FIELD(D_800AF148, f32 *, 0x2CC) = 1.2f;
        }
        M2C_FIELD(D_800AF148, f32 *, 0x2D8) = sp1C;
        M2C_FIELD(D_800AF148, f32 *, 0x2A8) = sp18;
        M2C_FIELD(D_800AF148, s32 *, 0x2AC) = 0;
        M2C_FIELD(D_800AF148, f32 *, 0x2B0) = sp20;
        player_pose_update(temp_fs0, D_800AF148);
        temp_v1_5 = M2C_FIELD(D_800AF148, s32 *, 0xF4);
        M2C_FIELD(D_800AF148, s32 *, 0x290) = 2;
        if ((temp_v1_5 != 0) && (temp_v1_5 == 2)) {
            player_set_state(0x11, arg3);
        }
        M2C_FIELD(D_800AF148, f32 *, 0x358) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x30);
        M2C_FIELD(D_800AF148, f32 *, 0x35C) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x34);
        M2C_FIELD(D_800AF148, f32 *, 0x360) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x38);
    }
}

void levobj_35_camera_ctrl(void *arg0, s32 arg1, void *arg3) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    s16 temp_a0;
    s32 var_s3;
    s32 var_v0;
    u16 temp_a0_2;
    u16 temp_v1_3;
    void *temp_a1;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_2;

    var_s3 = 0;
    if (!(arg1 & 0xFF)) {
        temp_a1 = M2C_FIELD(arg0, void **, 0x1C);
        M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFF8);
        temp_a0 = M2C_FIELD(temp_a1, s16 *, 0xE);
        if ((temp_a0 < 0) || (*(u8 *)((temp_a0 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) != 1)) {
            M2C_FIELD(temp_a1, u16 *, 0xA) = 0U;
            temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
            temp_a0_2 = M2C_FIELD(temp_v1, u16 *, 8);
            if ((temp_a0_2 != 0) && !(M2C_FIELD(temp_v1, u16 *, 6) & 1)) {
                M2C_FIELD(temp_v1, u16 *, 8) = (u16) (temp_a0_2 - 1);
                temp_fv1 = (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8);
                D_800E9CAC = 1.0f - (temp_fv1 * 0.05f * temp_fv1 * 0.05f);
                var_s3 = 1;
                goto block_13;
            }
        } else {
            if (M2C_FIELD(arg3, s32 *, 0x2F0) == 0x18) {
                player_get_input_dir(arg3, temp_a1);
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) = 0x14U;
            temp_v1_2 = M2C_FIELD(arg0, void **, 0x1C);
            if (M2C_FIELD(temp_v1_2, u16 *, 0xA) == 0) {
                M2C_FIELD(temp_v1_2, u16 *, 0xA) = 1U;
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 6) & 2) {
                    var_fv0 = 0.1f;
                } else {
                    var_fv0 = 1.0f;
                }
                D_800E9CAC = var_fv0;
            }
block_13:
            if (D_800E9CAC < 1.0f) {
                D_800E9CAC += 0.05f;
            }
            D_800E9D3C = 2;
            if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 4) != 0) && (M2C_FIELD(D_800AF148, s32 *, 0x290) == 0)) {
                player_pose_update(0.0f, D_800AF148);
                M2C_FIELD(D_800AF148, s32 *, 0x290) = 2;
            }
            D_800E9C00 += (-M2C_FIELD(arg0, f32 *, 0xA0) - D_800E9C00) * D_800E9CAC;
            D_800E9C04 += (-M2C_FIELD(arg0, f32 *, 0xA4) - D_800E9C04) * D_800E9CAC;
            D_800E9C08 += (-M2C_FIELD(arg0, f32 *, 0xA8) - D_800E9C08) * D_800E9CAC;
            temp_v1_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2);
            if (temp_v1_3 != 1) {
                var_v0 = var_s3 & 0xFF;
                if ((s32) temp_v1_3 >= 2) {
                    var_v0 = var_s3 & 0xFF;
                    if (temp_v1_3 != 2) {

                    } else {
                        temp_v0 = M2C_FIELD(arg0, void **, 0x10);
                        if ((temp_v0 != NULL) && (M2C_FIELD(temp_v0, u8 *, 0xCC) & 2)) {
                            D_800E9D40 = M2C_FIELD(arg0, f32 *, 0xA0) + (M2C_FIELD(arg0, f32 *, 0x70) * 4.0f);
                            D_800E9D44 = M2C_FIELD(arg0, f32 *, 0xA4) + (M2C_FIELD(arg0, f32 *, 0x74) * 4.0f);
                            var_fv1 = M2C_FIELD(arg0, f32 *, 0x78) * 4.0f;
                        } else {
                            D_800E9D40 = M2C_FIELD(arg0, f32 *, 0xA0) + (M2C_FIELD(arg0, f32 *, 0x90) * 4.0f);
                            D_800E9D44 = M2C_FIELD(arg0, f32 *, 0xA4) + (M2C_FIELD(arg0, f32 *, 0x94) * 4.0f);
                            var_fv1 = M2C_FIELD(arg0, f32 *, 0x98) * 4.0f;
                        }
                        var_fv0_2 = M2C_FIELD(arg0, f32 *, 0xA8) + var_fv1;
                        goto block_28;
                    }
                }
            } else {
                D_800E9D40 = M2C_FIELD(arg3, f32 *, 0x30) * 8.0f;
                D_800E9D44 = (M2C_FIELD(arg3, f32 *, 0x34) + 7.0f) * 8.0f;
                var_fv0_2 = M2C_FIELD(arg3, f32 *, 0x38) * 8.0f;
block_28:
                D_800E9D48 = var_fv0_2;
                var_v0 = var_s3 & 0xFF;
            }
            if (var_v0 != 0) {
                temp_ft0 = 1.0f - D_800E9CAC;
                sp30 = -((D_800E9D40 * temp_ft0) + (M2C_FIELD(arg3, f32 *, 0x30) * 8.0f * D_800E9CAC)) - D_800E9C00;
                sp34 = -((D_800E9D44 * temp_ft0) + ((M2C_FIELD(arg3, f32 *, 0x34) + 7.0f) * 8.0f * D_800E9CAC)) - D_800E9C04;
                sp38 = -((D_800E9D48 * temp_ft0) + (M2C_FIELD(arg3, f32 *, 0x38) * 8.0f * D_800E9CAC)) - D_800E9C08;
            } else {
                temp_fv1_2 = 1.0f - D_800E9CAC;
                temp_fa0 = -D_800E9D40 - D_800E9C00;
                temp_ft3 = -D_800E9D44 - D_800E9C04;
                temp_fv0 = -D_800E9D48 - D_800E9C08;
                sp30 = temp_fa0;
                sp34 = temp_ft3;
                sp38 = temp_fv0;
                sp30 = (D_800E9CAC * temp_fa0) + (temp_fv1_2 * M2C_FIELD(&D_800E9CB8, f32 *, 0));
                sp34 = (D_800E9CAC * temp_ft3) + (temp_fv1_2 * D_800E9CBC);
                sp38 = (D_800E9CAC * temp_fv0) + (temp_fv1_2 * D_800E9CC0);
            }
            vec3_normalize(&sp30);
            temp_ft0_2 = -sp30;
            sp14 = 0.0f;
            sp10 = sp38;
            D_800E9C18 = temp_ft0_2;
            D_800E9C28 = -sp34;
            D_800E9C38 = -sp38;
            sp18 = temp_ft0_2;
            vec3_normalize(&sp10);
            D_800E9C10 = -sp10;
            D_800E9C20 = -sp14;
            D_800E9C30 = -sp18;
            vec3_cross(&sp20, &sp10, &sp30);
            D_800E9C14 = -sp20;
            D_800E9C24 = -sp24;
            D_800E9C34 = -sp28;
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) == 0) {
                temp_ft1 = D_800E9C00 / 8.0f;
                temp_ft0_3 = D_800E9C08 / 8.0f;
                D_800E9C90 = &D_800C6300;
                D_800C6300 = 8;
                D_800C6304 = 0;
                D_800C6302 = 0;
                D_800E9CE0 = 0;
                D_800E9CE4 = 0;
                D_800E9CB4 = 30.0f;
                temp_fv1_3 = (D_800E9C04 / 8.0f) + 7.0f;
                D_800E9CAC = 0.02f;
                D_800E9CD0 = temp_ft1;
                D_800E9CD8 = temp_ft0_3;
                D_800E9CD4 = temp_fv1_3;
                M2C_FIELD(&D_800E9CC4, f32 *, 0) = (f32) (-temp_ft1 - M2C_FIELD(arg3, f32 *, 0x30));
                D_800E9CC8 = -temp_fv1_3 - M2C_FIELD(arg3, f32 *, 0x34);
                D_800C6302 = (s16) (s32) -D_800E9C00;
                D_800C6306 = (s16) (s32) -D_800E9C08;
                D_800C6304 = (s16) (s32) (-D_800E9C04 - 7.0f);
                D_800E9CCC = -temp_ft0_3 - M2C_FIELD(arg3, f32 *, 0x38);
                M2C_FIELD(&D_800E9CB8, f32 *, 0) = (f32) M2C_FIELD(&D_800E9CC4, f32 *, 0);
                M2C_FIELD(&D_800E9CB8, s32 *, 4) = (s32) M2C_FIELD(&D_800E9CC4, s32 *, 4);
                M2C_FIELD(&D_800E9CB8, s32 *, 8) = (s32) M2C_FIELD(&D_800E9CC4, s32 *, 8);
                D_800E9D4C = 0x1E;
            }
        }
    }
}

void levobj_36_camera_set(void *arg0, s32 arg1) {
    s16 temp_a1;

    if (!(arg1 & 0xFF)) {
        M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFF8);
        temp_a1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
        if ((temp_a1 >= 0) && (*(u8 *)((temp_a1 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1)) {
            D_800E9D3C = 2;
            D_800E9D40 = M2C_FIELD(arg0, f32 *, 0xA0);
            D_800E9D44 = M2C_FIELD(arg0, f32 *, 0xA4);
            D_800E9D48 = M2C_FIELD(arg0, f32 *, 0xA8);
        }
    }
}

void levobj_38_camera_mtx(void *arg0) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 temp_fv0;
    s32 var_s2;
    void *temp_v1;
    void *var_s0;
    void *var_s1;

    mtxf_mul(&sp20, arg0 + 0x70, &D_800E9C10);
    temp_v1 = M2C_FIELD(arg0, void **, 8);
    var_s2 = M2C_FIELD(temp_v1, u16 *, 0) & 0x3FF;
    if (var_s2 > 0) {
        var_s1 = M2C_FIELD(arg0, s32 *, 0x18) + 0xE;
        var_s0 = M2C_FIELD(temp_v1, s32 *, 0xC) + 0xE;
        do {
            sp10 = ((f32) M2C_FIELD(var_s0, s8 *, -2) * sp20) + ((f32) M2C_FIELD(var_s0, s8 *, -1) * sp30) + ((f32) M2C_FIELD(var_s0, s8 *, 0) * sp40);
            sp14 = ((f32) M2C_FIELD(var_s0, s8 *, -2) * sp24) + ((f32) M2C_FIELD(var_s0, s8 *, -1) * sp34) + ((f32) M2C_FIELD(var_s0, s8 *, 0) * sp44);
            sp18 = ((f32) M2C_FIELD(var_s0, s8 *, -2) * sp28) + ((f32) M2C_FIELD(var_s0, s8 *, -1) * sp38) + ((f32) M2C_FIELD(var_s0, s8 *, 0) * sp48);
            vec3_normalize(&sp10);
            temp_fv0 = sp10 * 512.0f;
            sp10 = temp_fv0;
            sp14 *= 512.0f;
            M2C_FIELD(var_s1, s16 *, -6) = (s16) (s32) temp_fv0;
            var_s2 -= 1;
            var_s0 += 0x10;
            M2C_FIELD(var_s1, s8 *, -2) = 0xFF;
            M2C_FIELD(var_s1, s8 *, -1) = 0xFF;
            M2C_FIELD(var_s1, s8 *, 0) = 0xFF;
            M2C_FIELD(var_s1, s16 *, -4) = (s16) (s32) sp14;
            var_s1 += 0x10;
        } while (var_s2 > 0);
    }
}

void levobj_3B_model_draw(void *arg0, s32 arg1, void *arg4) {
    f32 sp14;
    f32 sp18;
    s16 sp40;
    s16 sp42;
    s16 sp44;
    s16 sp48;
    s16 sp4A;
    s16 sp4C;
    s16 sp50;
    s16 sp52;
    s16 sp54;
    s16 sp58;
    s16 sp5A;
    s16 sp5C;
    s16 sp60;
    s16 sp62;
    s16 sp64;
    u16 sp68;
    u16 sp6A;
    u16 sp6C;
    s16 sp70;
    s16 sp72;
    s16 sp74;
    s16 sp76;
    s16 sp78;
    s16 sp7A;
    s16 sp7C;
    s16 sp7E;
    s16 sp80;
    s16 sp82;
    s16 sp84;
    s16 sp86;
    u16 sp88;
    u16 sp8A;
    u16 sp8C;
    s16 sp90;
    s16 sp92;
    s16 sp94;
    f32 sp98;
    f32 sp9C;
    f32 spA0;
    f32 spA8;
    f32 spAC;
    f32 spB0;
    f32 spB8;
    f32 spBC;
    f32 spC0;
    f32 spC8;
    f32 spCC;
    f32 spD0;
    s16 spD8;
    s16 spDA;
    s16 spDC;
    M2C_UNK spE8;
    M2C_UNK *var_a2;
    M2C_UNK *var_a3;
    f32 *var_a2_3;
    f32 *var_a3_5;
    f32 *var_a3_6;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fv0;
    s16 *temp_a0_2;
    s16 *temp_a0_3;
    s16 *temp_a1_2;
    s16 temp_a1;
    s16 temp_v0;
    s16 temp_v1;
    s32 temp_a2;
    s32 var_a0;
    s32 var_a3_2;
    s32 var_a3_3;
    s32 var_a3_4;
    s32 var_a3_8;
    s32 var_a3_9;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    u16 temp_v0_3;
    u16 temp_v1_2;
    u16 temp_v1_4;
    void *temp_a0;
    void *temp_a0_4;
    void *temp_a1_3;
    void *temp_a2_2;
    void *temp_v0_2;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_3;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    void *var_a2_2;
    void *var_a3_7;

    var_a3 = &spE8;
    var_a2 = &D_800C2AA8;
    if (((s32) var_a3 | (s32) &D_800C2AA8) & 3) {
        do {
            M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
            M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
            M2C_FIELD(var_a3, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 8));
            M2C_FIELD(var_a3, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0xC));
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != (&D_800C2AA8 + 0x80));
        var_v0 = arg1 & 0xFF;
    } else {
        do {
            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != (&D_800C2AA8 + 0x80));
        var_v0 = arg1 & 0xFF;
    }
    if ((var_v0 == 0) && ((temp_a0 = M2C_FIELD(arg0, void **, 0x1C), temp_v1 = M2C_FIELD(temp_a0, s16 *, 0xE), (temp_v1 < 0)) || (*((temp_v1 * 8) + M2C_FIELD(arg4, s32 *, 0x178)) != 0))) {
        temp_v1_2 = M2C_FIELD(temp_a0, u16 *, 2);
        switch (temp_v1_2) {                        /* irregular */
        case 0:
            sp80 = -2;
            sp40 = 2;
            sp48 = 7;
            sp60 = 0x10;
            spD8 = 1;
            sp58 = 1;
            sp50 = 0;
            sp78 = 8;
            sp42 = 2;
            sp4A = 7;
            sp62 = 0x10;
            spDA = 1;
            sp5A = 1;
            sp52 = 0;
            sp70 = 8;
            sp44 = 2;
            sp4C = 7;
            sp64 = 0x10;
            spDC = 1;
            sp5C = 1;
            break;
        case 1:
            sp70 = 4;
            sp78 = 4;
            sp40 = 1;
            sp48 = 1;
            sp60 = 0xF;
            spD8 = 2;
            sp58 = 1;
            sp50 = 0;
            sp42 = 1;
            sp4A = 1;
            sp62 = 0xF;
            spDA = 3;
            sp5A = 1;
            sp52 = 1;
            sp80 = 0;
            sp44 = 1;
            sp4C = 1;
            sp64 = 0xF;
            spDC = 2;
            sp5C = 1;
            break;
        case 2:
            sp70 = 4;
            sp78 = 8;
            spDA = 3;
            sp40 = 1;
            sp48 = 1;
            sp60 = 0xF;
            spD8 = 2;
            sp58 = 1;
            sp50 = 0;
            sp42 = 1;
            sp4A = 1;
            sp62 = 0xF;
            sp5A = 1;
            sp52 = 1;
            sp80 = -4;
            sp44 = 1;
            sp4C = 1;
            sp64 = 0xF;
            spDC = 2;
            sp5C = 1;
            break;
        default:
            sp78 = -8;
            sp7A = -8;
            sp7C = -8;
            sp70 = 0x10;
            sp72 = 0x10;
            sp74 = 0x10;
            sp76 = -0x10;
            sp40 = 2;
            sp48 = 1;
            sp60 = 0xF;
            spD8 = 1;
            sp58 = 4;
            sp50 = 0;
            sp7E = 0x20;
            sp42 = 2;
            sp4A = 1;
            sp62 = 0xF;
            spDA = 1;
            sp5A = 4;
            sp52 = 1;
            sp80 = 0x10;
            sp82 = 0x10;
            sp84 = 0x10;
            sp86 = -0x10;
            sp44 = 2;
            sp4C = 1;
            sp64 = 0xF;
            spDC = 1;
            sp5C = 4;
            break;
        }
        sp54 = 0;
        temp_v1_3 = M2C_FIELD(arg0, void **, 0x1C);
        if (!(M2C_FIELD(temp_v1_3, u16 *, 0xA) & 0x1000)) {
            M2C_FIELD(temp_v1_3, u16 *, 8) = 0U;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = 0x1000U;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xC) = 0U;
        }
        sp68 = (u16) ((u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) >> 8);
        sp6A = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u8 *, 9);
        sp6C = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u8 *, 0xB);
        sp88 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) & 0x8000;
        sp8A = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) & 0x4000;
        var_a3_2 = 0;
        sp90 = 0;
        sp92 = 0;
        sp94 = 0;
        sp8C = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) & 0x2000;
        var_v0_2 = 0 & 0xFFFF;
        do {
            temp_a0_2 = &(&sp10[0])[var_v0_2];
            if (M2C_FIELD(temp_a0_2, u16 *, 0x78) == 0) {
                temp_a1 = M2C_FIELD(temp_a0_2, u16 *, 0x58) + M2C_FIELD(temp_a0_2, u16 *, 0x30);
                M2C_FIELD(temp_a0_2, u16 *, 0x58) = (u16) temp_a1;
                if (temp_a1 >= M2C_FIELD(temp_a0_2, s16 *, 0x50)) {
                    M2C_FIELD(temp_a0_2, u16 *, 0x78) = 1U;
                    M2C_FIELD(temp_a0_2, u16 *, 0x58) = (u16) (temp_a1 - M2C_FIELD(temp_a0_2, u16 *, 0x30));
                    temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
                    if (temp_v0 >= 0) {
                        *((temp_v0 * 8) + M2C_FIELD(arg4, s32 *, 0x178)) = 0;
                        M2C_FIELD(temp_a0_2, u16 *, 0x58) = 0U;
                        M2C_FIELD(temp_a0_2, u16 *, 0x78) = 0U;
                    }
                }
            } else {
                temp_v1_4 = M2C_FIELD(temp_a0_2, u16 *, 0x58) - M2C_FIELD(temp_a0_2, u16 *, 0x38);
                M2C_FIELD(temp_a0_2, u16 *, 0x58) = temp_v1_4;
                if (temp_v1_4 & 0x8000) {
                    M2C_FIELD(temp_a0_2, s16 *, 0x80) = 1;
                    M2C_FIELD(temp_a0_2, u16 *, 0x78) = 0U;
                    M2C_FIELD(temp_a0_2, u16 *, 0x58) = (u16) (temp_v1_4 + M2C_FIELD(temp_a0_2, u16 *, 0x38));
                }
            }
            var_a3_2 += 1;
            var_v0_2 = var_a3_2 & 0xFFFF;
        } while ((u32) (var_a3_2 & 0xFFFF) < 3U);
        temp_v1_5 = M2C_FIELD(arg0, void **, 8);
        sp10[0] = (f32) (M2C_FIELD(temp_v1_5, s16 *, 0x26) - M2C_FIELD(temp_v1_5, s16 *, 0x20));
        temp_v1_6 = M2C_FIELD(arg0, void **, 8);
        sp14 = (f32) (M2C_FIELD(temp_v1_6, s16 *, 0x28) - M2C_FIELD(temp_v1_6, s16 *, 0x22));
        temp_v1_7 = M2C_FIELD(arg0, void **, 8);
        var_a3_3 = 0;
        sp18 = (f32) (M2C_FIELD(temp_v1_7, s16 *, 0x2A) - M2C_FIELD(temp_v1_7, s16 *, 0x24));
        var_v1 = 0 & 0xFFFF;
        do {
            var_a3_3 += 1;
            M2C_FIELD(&(&sp10[0])[var_v1], s16 *, 0xD0) = (s16) (((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xC) >> ((2 - var_v1) * 4)) & 0xF);
            var_v1 = var_a3_3 & 0xFFFF;
        } while ((u32) (var_a3_3 & 0xFFFF) < 3U);
        var_a3_4 = 0;
        do {
            temp_a2 = var_a3_4 & 0xFFFF;
            temp_a1_2 = &(&sp10[0])[temp_a2];
            temp_fv0 = ((f32) (M2C_FIELD(((temp_a2 * 8) + &sp10[0] + (M2C_FIELD(temp_a1_2, u16 *, 0xD0) * 2)), s16 *, 0x60) * M2C_FIELD(((M2C_FIELD(temp_a1_2, u16 *, 0xC8) << 5) + &sp10[0] + (M2C_FIELD(temp_a1_2, s16 *, 0x58) * 2)), s16 *, 0xD8)) / 8192.0f) + 1.0f;
            temp_a2_2 = (temp_a2 * 4) + &sp10[0];
            M2C_FIELD(temp_a2_2, f32 *, 0x10) = temp_fv0;
            if (M2C_FIELD(temp_a1_2, u16 *, 0x40) == 0) {
                M2C_FIELD(temp_a2_2, f32 *, 0x20) = 0.0f;
            } else {
                M2C_FIELD(temp_a2_2, f32 *, 0x20) = (f32) (((1.0f - temp_fv0) * M2C_FIELD(temp_a2_2, f32 *, 0)) / 2.0f);
            }
            var_a3_4 += 1;
        } while ((u32) (var_a3_4 & 0xFFFF) < 3U);
        temp_v0_2 = M2C_FIELD(arg0, void **, 0x10);
        var_a2_2 = temp_v0_2 + 0x40;
        if (temp_v0_2 != NULL) {
            var_a3_5 = &sp98;
            do {
                M2C_FIELD(var_a3_5, f32 *, 0) = M2C_FIELD(var_a2_2, f32 *, 0);
                M2C_FIELD(var_a3_5, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
                M2C_FIELD(var_a3_5, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
                M2C_FIELD(var_a3_5, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
                var_a2_2 += 0x10;
                var_a3_5 += 0x10;
            } while (var_a2_2 != (temp_v0_2 + 0x80));
            spC8 -= sp30;
            spCC -= sp34;
            spD0 -= sp38;
        } else {
            var_a3_6 = &sp98;
            var_a2_2 = arg0 + 0x70;
            do {
                M2C_FIELD(var_a3_6, f32 *, 0) = M2C_FIELD(var_a2_2, f32 *, 0);
                M2C_FIELD(var_a3_6, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
                M2C_FIELD(var_a3_6, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
                M2C_FIELD(var_a3_6, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
                var_a2_2 += 0x10;
                var_a3_6 += 0x10;
            } while (var_a2_2 != (arg0 + 0xB0));
            spC8 += D_800D279C - sp30;
            spCC += D_800E9A98 - sp34;
            spD0 += D_800D4188 - sp38;
        }
        temp_fa1 = spA8 * sp20;
        temp_fa0 = sp9C * sp24;
        sp98 *= sp20;
        spA8 = temp_fa1;
        spB8 *= sp20;
        sp9C = temp_fa0;
        spAC *= sp24;
        spBC *= sp24;
        spA0 *= sp28;
        spB0 *= sp28;
        spC0 *= sp28;
        temp_v1_8 = M2C_FIELD(arg0, void **, 0x10);
        var_a3_7 = arg0 + 0x70;
        if (temp_v1_8 != NULL) {
            var_a2_3 = &sp98;
            M2C_FIELD(temp_v1_8, u8 *, 0xCC) = (u8) (M2C_FIELD(temp_v1_8, u8 *, 0xCC) | 1);
            do {
                M2C_FIELD(var_a3_7, f32 *, 0) = (f32) M2C_FIELD(var_a2_3, f32 *, 0);
                M2C_FIELD(var_a3_7, s32 *, 4) = (s32) M2C_FIELD(var_a2_3, s32 *, 4);
                M2C_FIELD(var_a3_7, s32 *, 8) = (s32) M2C_FIELD(var_a2_3, s32 *, 8);
                M2C_FIELD(var_a3_7, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_3, s32 *, 0xC);
                var_a2_3 += 0x10;
                var_a3_7 += 0x10;
            } while (var_a2_3 != &spD8);
            var_a3_8 = 0;
        } else {
            guMtxF2L(M2C_BITWISE(M2C_UNK *, temp_fa0), temp_fa1, &sp98, M2C_FIELD(arg0, M2C_UNK **, 4), var_a2_2, var_a3_7);
            var_a3_8 = 0;
        }
        var_v0_3 = 0 & 0xFFFF;
        do {
            temp_a0_3 = &(&sp10[0])[var_v0_3];
            if (M2C_FIELD(temp_a0_3, u16 *, 0x80) != 0) {
                temp_v0_3 = M2C_FIELD(temp_a0_3, u16 *, 0xD0) + 1;
                M2C_FIELD(temp_a0_3, u16 *, 0xD0) = temp_v0_3;
                if ((u32) (temp_v0_3 & 0xFFFF) >= (u16) M2C_FIELD(temp_a0_3, u16 *, 0x48)) {
                    M2C_FIELD(temp_a0_3, u16 *, 0xD0) = 0U;
                }
            }
            var_a3_8 += 1;
            var_v0_3 = var_a3_8 & 0xFFFF;
        } while ((u32) (var_a3_8 & 0xFFFF) < 3U);
        var_a3_9 = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xC) = 0U;
        var_a0 = 0 & 0xFFFF;
        do {
            var_a3_9 += 1;
            temp_a1_3 = M2C_FIELD(arg0, void **, 0x1C);
            M2C_FIELD(temp_a1_3, u16 *, 0xC) = (u16) (M2C_FIELD(temp_a1_3, u16 *, 0xC) | (M2C_FIELD(&(&sp10[0])[var_a0], u16 *, 0xD0) << ((2 - var_a0) * 4)));
            var_a0 = var_a3_9 & 0xFFFF;
        } while ((u32) (var_a3_9 & 0xFFFF) < 3U);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) = (u16) (sp68 << 8);
        temp_a0_4 = M2C_FIELD(arg0, void **, 0x1C);
        M2C_FIELD(temp_a0_4, u16 *, 8) = (u16) (M2C_FIELD(temp_a0_4, u16 *, 8) | sp6A);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = sp6C;
        temp_v1_9 = M2C_FIELD(arg0, void **, 0x1C);
        M2C_FIELD(temp_v1_9, u16 *, 0xA) = (u16) (M2C_FIELD(temp_v1_9, u16 *, 0xA) | 0x1000);
        if (sp88 != 0) {
            temp_v1_10 = M2C_FIELD(arg0, void **, 0x1C);
            M2C_FIELD(temp_v1_10, u16 *, 0xA) = (u16) (M2C_FIELD(temp_v1_10, u16 *, 0xA) | 0x8000);
        }
        if (sp8A != 0) {
            temp_v1_11 = M2C_FIELD(arg0, void **, 0x1C);
            M2C_FIELD(temp_v1_11, u16 *, 0xA) = (u16) (M2C_FIELD(temp_v1_11, u16 *, 0xA) | 0x4000);
        }
        if (sp8C != 0) {
            temp_v1_12 = M2C_FIELD(arg0, void **, 0x1C);
            M2C_FIELD(temp_v1_12, u16 *, 0xA) = (u16) (M2C_FIELD(temp_v1_12, u16 *, 0xA) | 0x2000);
        }
    }
}

void levobj_3A_health_pickup(void *arg0, s32 arg1, void *arg3) {
    void *temp_a1;
    void *temp_v1;

    M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFFB);
    if (arg1 & 0xFF) {
        if (((u32) (M2C_FIELD(arg3, s32 *, 0x2F0) - 0x10) >= 2U) && (player_collect_item(arg3, (s16) ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2) * -1)) & 0xFF)) {
            player_play_sfx(arg3, 0, 0x40000000, 0);
        }
    } else {
        temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
        M2C_FIELD(temp_v1, u16 *, 0xA) = (u16) (M2C_FIELD(temp_v1, u16 *, 0xA) + 1);
        temp_a1 = M2C_FIELD(arg0, void **, 0x1C);
        if ((s32) M2C_FIELD(temp_a1, u16 *, 0xA) >= (M2C_FIELD(temp_a1, u16 *, 4) + 1)) {
            M2C_FIELD(temp_a1, u16 *, 0xA) = 0U;
            levobj_play_sfx(temp_a1);
        }
    }
}

void levobj_3C_face_camera(void *arg0) {
    f32 sp10;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp40;
    f32 sp44;
    f32 sp48;

    sp20 = M2C_FIELD(arg0, f32 *, 0x80);
    sp24 = M2C_FIELD(arg0, f32 *, 0x84);
    sp44 = D_800E9C28;
    sp48 = D_800E9C38;
    sp40 = D_800E9C18;
    sp28 = M2C_FIELD(arg0, f32 *, 0x88);
    vec3_cross(&sp10, &sp20, &sp40);
    vec3_normalize(&sp10);
    vec3_cross(&sp30, &sp20, &sp10);
    vec3_normalize(&sp30);
    M2C_FIELD(arg0, f32 *, 0x70) = sp10;
    M2C_FIELD(arg0, f32 *, 0x74) = sp14;
    M2C_FIELD(arg0, f32 *, 0x78) = sp18;
    M2C_FIELD(arg0, f32 *, 0x90) = (f32) -sp30;
    M2C_FIELD(arg0, f32 *, 0x94) = (f32) -sp34;
    M2C_FIELD(arg0, f32 *, 0x98) = (f32) -sp38;
}

void levobj_3D_npc_talk(void *arg0, void *arg3) {
    M2C_UNK *var_a2;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    f64 temp_fa0;
    f64 var_fv0;
    s16 temp_a0;
    s16 temp_a0_3;
    s32 var_v0;
    u16 temp_a0_2;
    u16 temp_v0;
    u16 temp_v0_3;
    u16 temp_v1_2;
    u16 var_a0;
    u16 var_s1;
    u32 temp_v0_2;
    u32 var_s2;
    void *temp_a0_4;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_v0_4;
    void *temp_v1;
    void *temp_v1_3;

    temp_a1 = M2C_FIELD(arg0, void **, 0x1C);
    temp_a0 = M2C_FIELD(temp_a1, s16 *, 0xE);
    var_a2 = NULL;
    if ((temp_a0 < 0) || (*(u8 *)((temp_a0 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1) || (var_v0 = 0 & 0xFF, (M2C_FIELD(temp_a1, u16 *, 0) == 0x4D))) {
        var_a2 = (M2C_UNK *)1;
        var_v0 = 1 & 0xFF;
    }
    if (var_v0 != 0) {
        temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
        temp_v0 = M2C_FIELD(temp_v1, u16 *, 0xC);
        temp_a0_2 = M2C_FIELD(temp_v1, u16 *, 8);
        var_s1 = temp_v0;
        var_s2 = temp_v0 >> 8;
        if (temp_a0_2 != 0) {
            var_s2 = 1;
        }
        if (M2C_FIELD(temp_v1, u16 *, 0) == 0x3D) {
            temp_v0_2 = var_s1 & 0xFF;
            if (temp_a0_2 != 0) {
                if (temp_v0_2 == 0) {
                    var_s1 = 4;
                } else if (temp_v0_2 >= 2U) {
                    var_s1 -= 1;
                }
            }
        }
        temp_a1_2 = M2C_FIELD(arg0, void **, 0x1C);
        temp_a0_3 = M2C_FIELD(temp_a1_2, s16 *, 0x10);
        if ((temp_a0_3 >= 0) && (*(u8 *)((temp_a0_3 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 0)) {
            M2C_FIELD(temp_a1_2, u16 *, 8) = 0U;
        }
        temp_a0_4 = M2C_FIELD(arg0, void **, 0x1C);
        if (M2C_FIELD(temp_a0_4, u16 *, 0) != 0x50) {
            if (M2C_FIELD(temp_a0_4, u16 *, 6) == 0) {
                M2C_FIELD(temp_a0_4, u16 *, 6) = 0x1EU;
            }
            temp_ft0 = (M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x30);
            temp_fv0 = (M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x34);
            temp_fv1 = (M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x38);
            temp_fa0 = (f64) ((temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1));
            var_fv0 = sqrt(temp_fa0);
            if (var_fv0 != var_fv0) {
                var_fv0 = sqrt(temp_fa0, temp_a0_4, temp_a1_2, var_a2);
            }
            if (!((f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 6) < (f32) var_fv0)) {
                goto block_22;
            }
        } else {
block_22:
            temp_a1_3 = M2C_FIELD(arg0, void **, 0x1C);
            var_a0 = M2C_FIELD(temp_a1_3, u16 *, 2);
            if (M2C_FIELD(temp_a1_3, u16 *, 0) != 0x50) {
                if (M2C_FIELD(temp_a1_3, u16 *, 8) == 1) {
                    temp_v0_3 = M2C_FIELD(temp_a1_3, u16 *, 4);
                    if (temp_v0_3 != 0) {
                        var_a0 = temp_v0_3;
                    }
                }
                temp_a2 = M2C_FIELD(arg0, void **, 0x1C);
                temp_v1_2 = M2C_FIELD(temp_a2, u16 *, 0);
                if (temp_v1_2 == 0x50) {
                    goto block_27;
                }
                if ((temp_v1_2 == 0x3D) && (M2C_FIELD(temp_a2, u16 *, 8) == 0)) {
                    dialog_show((var_a0 - 1) & 0xFFFF, var_s2, temp_a2 + 8, M2C_FIELD(temp_a2, s16 *, 0x10), -1);
                } else {
                    temp_a2_2 = M2C_FIELD(arg0, void **, 0x1C);
                    if (!((M2C_FIELD(temp_a2_2, u16 *, 0) == 0x3D) & ((var_s1 & 0xFF) != 1)) && (dialog_show_choice((var_a0 - 1) & 0xFFFF, var_s2, temp_a2_2 + 8, M2C_FIELD(temp_a2_2, s16 *, 0x10), (s32) M2C_FIELD(temp_a2_2, s16 *, 0xE)) & 0xFF)) {
                        temp_v1_3 = M2C_FIELD(arg0, void **, 0x1C);
                        if (M2C_FIELD(temp_v1_3, u16 *, 0xA) == 0) {
                            M2C_FIELD(temp_v1_3, u16 *, 0xA) = 1U;
                        }
                    }
                }
            } else {
block_27:
                temp_v0_4 = M2C_FIELD(arg0, void **, 0x1C);
                dialog_show_timed((var_a0 - 1) & 0xFFFF, M2C_FIELD(temp_v0_4, u8 *, 5), temp_v0_4 + 8, M2C_FIELD(temp_v0_4, s16 *, 0x10), (s32) M2C_FIELD(temp_v0_4, s16 *, 0xE));
            }
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xC) = (u16) ((var_s1 & 0xFF) | (var_s2 << 8));
    }
}

void levobj_3E_npc_talk_a(s32 arg1, void *arg4) {
    levobj_3D_npc_talk((void *) (arg1 & 0xFF), arg4);
}

void levobj_4D_npc_talk_b(s32 arg1, void *arg4) {
    levobj_3D_npc_talk((void *) (arg1 & 0xFF), arg4);
}

void levobj_3F_sign(void *arg0, s32 arg1) {
    M2C_UNK sp10;
    s8 sp14;
    M2C_UNK sp18;
    s8 sp1C;
    s16 var_v0;
    s32 temp_v1_3;
    u16 temp_a1;
    u16 temp_v0;
    u16 var_v0_2;
    u8 temp_a0_3;
    u8 temp_v1_5;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a1_2;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_4;
    void *temp_v1_6;
    void *temp_v1_7;

    sp10 = M2C_UNALIGNED32(M2C_FIELD(&D_800C2B28, M2C_UNK *, 0));
    sp14 = M2C_FIELD(&D_800C2B28, s8 *, 4);
    sp18 = M2C_UNALIGNED32(M2C_FIELD(&D_800C2B30, M2C_UNK *, 0));
    sp1C = M2C_FIELD(&D_800C2B30, s8 *, 4);
    M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFF9);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xC) = 0xA0;
    if (!(arg1 & 0xFF) && (M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4) != 0)) {
        temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
        M2C_FIELD(temp_v1, u16 *, 8) = (u16) (M2C_FIELD(temp_v1, u16 *, 8) + 1);
        temp_a0 = M2C_FIELD(arg0, void **, 0x1C);
        temp_a1 = M2C_FIELD(temp_a0, u16 *, 0xA);
        if ((u8) *(&sp18 + (temp_a1 & 0xFF)) < (u16) M2C_FIELD(temp_a0, u16 *, 8)) {
            M2C_FIELD(temp_a0, u16 *, 0xA) = (u16) (temp_a1 & 0xFF00);
            temp_a0_2 = M2C_FIELD(arg0, void **, 0x1C);
            temp_v0 = M2C_FIELD(temp_a0_2, u16 *, 0xA);
            M2C_FIELD(temp_a0_2, u16 *, 0xA) = (u16) (temp_v0 | (temp_v0 >> 8));
            temp_v1_2 = M2C_FIELD(arg0, void **, 0x1C);
            M2C_FIELD(temp_v1_2, u16 *, 8) = (u16) *(&sp10 + M2C_FIELD(temp_v1_2, u8 *, 0xB));
        }
        temp_a1_2 = M2C_FIELD(arg0, void **, 0x1C);
        temp_a0_3 = M2C_FIELD(temp_a1_2, u8 *, 0xB);
        temp_v1_3 = temp_a0_3 & 0xFFFF;
        switch (temp_v1_3) {                        /* irregular */
        case 1:
            M2C_FIELD(temp_a1_2, u16 *, 0xA) = (u16) temp_a0_3;
            var_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) | 0x200;
block_14:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xA) = var_v0;
            break;
        case 2:
            M2C_FIELD(temp_a1_2, u16 *, 0xA) = (u16) temp_a0_3;
            var_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) | 0x300;
            goto block_14;
        case 3:
            M2C_FIELD(temp_a1_2, u16 *, 0xA) = (u16) temp_a0_3;
            var_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) | 0x100;
            goto block_14;
        }
        if (*((M2C_FIELD(D_800AF154, s32 *, 0x310) * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1) {
            temp_v1_4 = M2C_FIELD(arg0, void **, 0x1C);
            M2C_FIELD(temp_v1_4, u16 *, 0xA) = (u16) M2C_FIELD(temp_v1_4, u8 *, 0xB);
            var_v0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) | 0x400;
            goto block_23;
        }
        temp_v1_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u8 *, 0xB);
        if (((u32) (temp_v1_5 - 1) >= 2U) && (temp_v1_5 != 3)) {
            if ((dialog_is_open(temp_a0_3, temp_a1_2, &sp18, &sp10) & 0xFF) == 1) {
                temp_v1_6 = M2C_FIELD(arg0, void **, 0x1C);
                M2C_FIELD(temp_v1_6, u16 *, 0xA) = (u16) M2C_FIELD(temp_v1_6, u8 *, 0xB);
                var_v0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) | 0x100;
                goto block_23;
            }
        } else if (!(dialog_is_open(temp_a0_3, temp_a1_2, &sp18, &sp10) & 0xFF)) {
            temp_v1_7 = M2C_FIELD(arg0, void **, 0x1C);
            M2C_FIELD(temp_v1_7, u16 *, 0xA) = (u16) M2C_FIELD(temp_v1_7, u8 *, 0xB);
            var_v0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA);
block_23:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = var_v0_2;
        }
    }
}

void levobj_40_trigger_box(void *arg0, void *arg3, void *arg4) {
    M2C_UNK var_a2;
    s16 var_a1;
    s32 var_v1;
    u16 temp_v0;
    void *temp_a1;
    void *var_a0;

    temp_a1 = M2C_FIELD(arg0, void **, 0x1C);
    var_v1 = 0;
    if (M2C_FIELD(temp_a1, s16 *, 0xE) >= 0) {
        temp_v0 = M2C_FIELD(temp_a1, u16 *, 2);
        switch (temp_v0) {
        case 4:
            var_v1 = 0;
            break;
        case 5:
            var_v1 = 1;
            break;
        case 6:
            var_v1 = 2;
            break;
        case 7:
            var_v1 = 3;
            break;
        case 8:
            var_v1 = 5;
            break;
        case 9:
            var_v1 = 6;
            break;
        case 10:
            var_v1 = 7;
            break;
        case 11:
            var_v1 = 8;
            break;
        case 12:
            var_v1 = 9;
            break;
        case 13:
            var_v1 = 0xA;
            break;
        case 14:
            var_v1 = 0xB;
            break;
        case 15:
            var_v1 = 0xC;
            break;
        case 18:
            var_v1 = 4;
            break;
        }
        if (var_v1 == 0xB) {
            var_a2 = 1;
            if (M2C_FIELD(arg3, s32 *, 0x27C) != var_v1) {
                var_a1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
                var_a0 = arg4 + 0x174;
            } else {
                goto block_22;
            }
        } else if ((M2C_FIELD((arg3 + (var_v1 * 0x18)), s32 *, 0x104) == 0) || (M2C_FIELD(arg3, s32 *, 0x27C) != var_v1)) {
            var_a1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
            var_a0 = arg4 + 0x174;
            var_a2 = 1;
        } else {
block_22:
            var_a1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
            var_a0 = arg4 + 0x174;
            var_a2 = 0;
        }
        trigger_fire(var_a0, var_a1, var_a2, arg4);
    }
}

void levobj_42_collider(void *arg0, void *arg4) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft3;
    s16 temp_a1;
    s16 temp_v0;
    s32 var_fs0;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0x10);
    if ((temp_v0 < 0) || (*((temp_v0 * 8) + M2C_FIELD(arg4, s32 *, 0x178)) != 1)) {
        var_fs0 = 0x3F800000;
        if (levobj_collide_box(arg0) & 0xFF) {
            temp_a1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
            if (temp_a1 >= 0) {
                trigger_fire(arg4 + 0x174, temp_a1, 1, arg4);
            }
            var_fs0 = 0x40400000;
        }
        temp_a0 = M2C_FIELD(arg0, void **, 0x1C);
        if (M2C_FIELD(temp_a0, u16 *, 0) != 0x56) {
            M2C_FIELD(temp_a0, u16 *, 8) = (u16) (M2C_FIELD(temp_a0, u16 *, 8) + 1);
            temp_a0_2 = M2C_FIELD(arg0, void **, 0x1C);
            if (M2C_FIELD(temp_a0_2, u16 *, 8) == 0x14) {
                temp_ft3 = ((f32) M2C_FIELD(temp_a0_2, u16 *, 2) - 128.0f) / 4.0f;
                sp18 = temp_ft3;
                temp_fa0 = ((f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 6) - 128.0f) / 4.0f;
                sp1C = temp_fa0;
                temp_fa1 = ((f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 4) - 128.0f) / 4.0f;
                sp20 = temp_fa1;
                temp_v0_2 = M2C_FIELD(arg0, void **, 0x10);
                if (temp_v0_2 != NULL) {
                    sp18 = temp_ft3 + (((M2C_FIELD(temp_v0_2, f32 *, 0xBC) * M2C_FIELD(arg0, f32 *, 0x70)) + (M2C_FIELD(temp_v0_2, f32 *, 0xC0) * M2C_FIELD(arg0, f32 *, 0x80)) + (M2C_FIELD(temp_v0_2, f32 *, 0xC4) * M2C_FIELD(arg0, f32 *, 0x90))) / 8.0f);
                    temp_v0_3 = M2C_FIELD(arg0, void **, 0x10);
                    sp1C = temp_fa0 + (((M2C_FIELD(temp_v0_3, f32 *, 0xBC) * M2C_FIELD(arg0, f32 *, 0x74)) + (M2C_FIELD(temp_v0_3, f32 *, 0xC0) * M2C_FIELD(arg0, f32 *, 0x84)) + (M2C_FIELD(temp_v0_3, f32 *, 0xC4) * M2C_FIELD(arg0, f32 *, 0x94))) / 8.0f);
                    temp_v0_4 = M2C_FIELD(arg0, void **, 0x10);
                    sp20 = temp_fa1 + (((M2C_FIELD(temp_v0_4, f32 *, 0xBC) * M2C_FIELD(arg0, f32 *, 0x78)) + (M2C_FIELD(temp_v0_4, f32 *, 0xC0) * M2C_FIELD(arg0, f32 *, 0x88)) + (M2C_FIELD(temp_v0_4, f32 *, 0xC4) * M2C_FIELD(arg0, f32 *, 0x98))) / 8.0f);
                }
                sp28 = (M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f) + sp18;
                sp2C = (M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f) + sp1C;
                sp30 = (M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f) + sp20;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) = 0U;
                func_800753C8(M2C_BITWISE(s32, temp_fa0), M2C_BITWISE(u32, temp_fa1), (s16 *)0x0745008D, 1.4e-44f, &sp28, var_fs0, 0, 0);
            }
        }
    }
}

void levobj_43_timer_trigger(void *arg0) {
    s16 temp_a1;
    void *temp_a2;

    temp_a2 = M2C_FIELD(arg0, void **, 0x1C);
    temp_a1 = M2C_FIELD(temp_a2, s16 *, 0xE);
    if ((temp_a1 != -1) && (*(u8 *)((temp_a1 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1)) {
        timer_start(M2C_FIELD(temp_a2, u16 *, 2) + (M2C_FIELD(temp_a2, u16 *, 4) * 0x14), temp_a1, M2C_FIELD(temp_a2, s16 *, 0x10));
    }
}

void levobj_44_falling_block(void *arg0, s32 arg1, void *arg3) {
    f32 sp20;                                       /* compiler-managed */
    f32 sp24;                                       /* compiler-managed */
    f32 sp28;                                       /* compiler-managed */
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    M2C_UNK sp60;
    M2C_UNK *var_a2;
    M2C_UNK *var_t0;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_a3;
    f32 var_fv0;
    s32 temp_s1;
    s32 temp_v1_8;
    s32 var_a0;
    s32 var_s2;
    u16 temp_a0;
    u16 temp_a0_3;
    u16 temp_a0_4;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u16 var_a1;
    u16 var_a1_2;
    u32 temp_v1_9;
    u32 var_a1_3;
    void *temp_a0_2;
    void *temp_a1;
    void *temp_a2;
    void *temp_v0;
    void *temp_v1;

    var_t0 = &sp60;
    var_a2 = &D_800C2B74;
    if (((s32) var_t0 | (s32) &D_800C2B74) & 3) {
        do {
            M2C_FIELD(var_t0, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
            M2C_FIELD(var_t0, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
            M2C_FIELD(var_t0, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 8));
            M2C_FIELD(var_t0, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0xC));
            var_a2 += 0x10;
            var_t0 += 0x10;
        } while (var_a2 != (&D_800C2B74 + 0x20));
    } else {
        do {
            M2C_FIELD(var_t0, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_t0, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_t0, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_t0, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_t0 += 0x10;
        } while (var_a2 != (&D_800C2B74 + 0x20));
    }
    M2C_FIELD(var_t0, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
    M2C_FIELD(var_t0, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
    var_s2 = 0;
    if (!(arg1 & 0xFF)) {
        temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
        if ((M2C_FIELD(temp_v1, u16 *, 4) != 0) && (M2C_FIELD(temp_v1, u16 *, 0xA) = (u16) (M2C_FIELD(temp_v1, u16 *, 0xA) + 1), temp_a1 = M2C_FIELD(arg0, void **, 0x1C), temp_a0 = M2C_FIELD(temp_a1, u16 *, 0xA), (((u8) M2C_FIELD(((M2C_FIELD(temp_a1, u16 *, 4) * 0xA) + &sp20 + (temp_a0 >> 8)), u8 *, 0x40) < (u32) (temp_a0 & 0xFF)) != 0))) {
            M2C_FIELD(temp_a1, u16 *, 0xA) = (u16) ((temp_a0 & 0xFF00) + 0x100);
            temp_a0_2 = M2C_FIELD(arg0, void **, 0x1C);
            var_s2 = 1;
            if (M2C_FIELD(((M2C_FIELD(temp_a0_2, u16 *, 4) * 0xA) + &sp20 + ((u16) M2C_FIELD(temp_a0_2, u16 *, 0xA) >> 8)), u8 *, 0x40) == 0) {
                M2C_FIELD(temp_a0_2, u16 *, 0xA) = 0U;
            }
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) == 1) {
            if (var_s2 & 0xFF) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) = 0U;
                sp20 = M2C_FIELD(arg0, f32 *, 0xA0);
                sp24 = M2C_FIELD(arg0, f32 *, 0xA4);
                sp28 = M2C_FIELD(arg0, f32 *, 0xA8);
                temp_v1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2);
                switch (temp_v1_2) {                /* switch 1 */
                case 2:                             /* switch 1 */
                case 5:                             /* switch 1 */
                    var_a1 = 0x7E;
block_18:
                    func_80072C8C(&D_800D3720, var_a1, 0x64, 0x64, &D_800E9BD0, &sp20, arg0, 3);
                    return;
                case 0:                             /* switch 1 */
                case 1:                             /* switch 1 */
                case 3:                             /* switch 1 */
                case 4:                             /* switch 1 */
                    var_a1 = 0x197;
                    goto block_18;
                }
            }
        } else {
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 4) != 0) {
                if (var_s2 & 0xFF) {
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) = 1U;
                    temp_v1_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2);
                    switch (temp_v1_3) {            /* switch 2 */
                    case 2:                         /* switch 2 */
                    case 5:                         /* switch 2 */
                        break;
                    case 0:                         /* switch 2 */
                    case 1:                         /* switch 2 */
                    case 3:                         /* switch 2 */
                    case 4:                         /* switch 2 */
                        func_800747CC(&D_800D3720, 0x19B, arg0, 3);
                        break;
                    }
                }
            } else {
                temp_v0 = M2C_FIELD(arg0, void **, 0xC);
                if ((temp_v0 != NULL) && (M2C_FIELD(temp_v0, u16 *, 4) & 8)) {
                    sp20 = M2C_FIELD(arg0, f32 *, 0xA0);
                    sp24 = M2C_FIELD(arg0, f32 *, 0xA4);
                    sp28 = M2C_FIELD(arg0, f32 *, 0xA8);
                    temp_v1_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2);
                    switch (temp_v1_4) {            /* switch 3 */
                    case 0:                         /* switch 3 */
                        var_a1_2 = 0x199;
block_31:
                        func_80072C8C(&D_800D3720, var_a1_2, 0x3C, 0x64, &D_800E9BD0, &sp20, arg0, 3);
                        break;
                    case 2:                         /* switch 3 */
                    case 5:                         /* switch 3 */
                        var_a1_2 = 0x7F;
                        goto block_31;
                    case 1:                         /* switch 3 */
                    case 3:                         /* switch 3 */
                    case 4:                         /* switch 3 */
                        var_a1_2 = 0x19D;
                        goto block_31;
                    }
                }
            }
            temp_ft3 = M2C_FIELD(arg0, f32 *, 0x80);
            sp30 = temp_ft3;
            temp_fa1 = M2C_FIELD(arg0, f32 *, 0x84);
            sp34 = temp_fa1;
            temp_fa0 = M2C_FIELD(arg0, f32 *, 0x88);
            sp38 = temp_fa0;
            temp_ft0 = M2C_FIELD(arg0, f32 *, 0xA0) + (temp_ft3 * (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x26));
            sp20 = temp_ft0;
            temp_ft1 = M2C_FIELD(arg0, f32 *, 0xA4) + (temp_fa1 * (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x28));
            sp24 = temp_ft1;
            temp_fv1 = M2C_FIELD(arg0, f32 *, 0xA8) + (temp_fa0 * (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x2A));
            sp28 = temp_fv1;
            if (temp_ft0 != 0.0f) {
                temp_v1_5 = M2C_BITWISE(u16, sp20);
                sp20 = ((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F);
            }
            if (temp_ft1 != 0.0f) {
                temp_v1_6 = M2C_BITWISE(u16, sp24);
                sp24 = ((temp_v1_6 & 0xFF80) - 0x180) | (temp_v1_6 & 0x7F);
            }
            if (temp_fv1 != 0.0f) {
                temp_v1_7 = M2C_BITWISE(u16, sp28);
                sp28 = ((temp_v1_7 & 0xFF80) - 0x180) | (temp_v1_7 & 0x7F);
            }
            temp_ft0_2 = M2C_BITWISE(f32, sp20) + (temp_ft3 * 20.0f);
            temp_ft1_2 = M2C_BITWISE(f32, sp24) + (temp_fa1 * 20.0f);
            temp_ft2 = M2C_BITWISE(f32, sp28) + (temp_fa0 * 20.0f);
            sp40 = temp_ft0_2;
            sp44 = temp_ft1_2;
            sp48 = temp_ft2;
            temp_fv1_2 = M2C_FIELD(arg3, f32 *, 0x30) - temp_ft0_2;
            sp50 = temp_fv1_2;
            temp_fv0 = (M2C_FIELD(arg3, f32 *, 0x34) + 4.0f) - temp_ft1_2;
            sp54 = temp_fv0;
            temp_ft0_3 = M2C_FIELD(arg3, f32 *, 0x38) - temp_ft2;
            sp58 = temp_ft0_3;
            if (((temp_fv1_2 * temp_fv1_2) + (temp_fv0 * temp_fv0) + (temp_ft0_3 * temp_ft0_3)) < 400.0f) {
                D_800DFB08 = 1;
            }
            sp30 = temp_ft3;
            sp34 = temp_fa1;
            sp38 = temp_fa0;
            temp_s1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) & 3;
            temp_v1_8 = temp_s1 & 0xFFFF;
            if (temp_v1_8 == 0) {
                var_fv0 = temp_ft3 - 0.1f;
                goto block_44;
            }
            if (temp_v1_8 == 1) {
                var_fv0 = temp_ft3 + 0.1f;
block_44:
                sp30 = var_fv0;
            }
            sp34 += (f32) ((rand_byte(temp_fa0, temp_fa1) & 0xF) - 7) * 0.02f;
            sp38 += (f32) ((rand_byte() & 0xF) - 7) * 0.02f;
            temp_a2 = M2C_FIELD(arg0, void **, 0x1C);
            temp_a0_3 = M2C_FIELD(temp_a2, u16 *, 0xA);
            temp_v1_9 = (M2C_FIELD((sp + (M2C_FIELD(temp_a2, u16 *, 4) * 0xA) + (temp_a0_3 >> 8)), u8 *, 0x60) - (temp_a0_3 & 0xFF)) & 0xFFFF;
            var_a1_3 = 0x14;
            if (temp_v1_9 < 0x14U) {
                var_a1_3 = temp_v1_9 >> 1;
            }
            if ((var_s2 | (var_a1_3 == 0)) != 0) {
                var_a1_3 = 1;
            }
            temp_a0_4 = M2C_FIELD(temp_a2, u16 *, 2);
            switch (temp_a0_4) {                    /* switch 4 */
            case 0:                                 /* switch 4 */
                var_a0 = 0x8C0401;
                var_a3 = 2.0f;
block_56:
                func_800753C8(var_a0, var_a1_3, &sp20, var_a3, &sp30, 0);
                break;
            case 1:                                 /* switch 4 */
                var_a0 = 0x08AD0510;
                var_a3 = 2.0f;
                goto block_56;
            case 2:                                 /* switch 4 */
            case 5:                                 /* switch 4 */
                var_a0 = 0xE40001;
                var_a3 = 2.0f;
                goto block_56;
            case 3:                                 /* switch 4 */
                var_a0 = 0x8C0401;
                var_a3 = 2.0f;
                goto block_56;
            case 4:                                 /* switch 4 */
                var_a0 = 0x02E40801;
                var_a3 = (f32) temp_s1;
                goto block_56;
            }
        }
    } else {
    default:                                        /* switch 1 */
    }
}

void levobj_45_door(void *arg0, s32 arg1, s32 arg2) {
    s16 temp_a3;
    s16 var_v0_2;
    s32 var_v0;
    u16 temp_v1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2) == 0) {
        M2C_FIELD(arg0, u16 *, 0xC8) = (u16) ((M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFFB) | 2);
    }
    temp_a0 = M2C_FIELD(arg0, void **, 0x1C);
    temp_a3 = M2C_FIELD(temp_a0, s16 *, 0xE);
    if ((temp_a3 != -1) && (M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4) == 4) && ((var_v0 = arg1 & 0xFF, (M2C_FIELD(temp_a0, u16 *, 2) != 1)) || (var_v0 = arg1 & 0xFF, (((var_v0 == 1) & (arg2 != 0)) == 0)))) {
        if (var_v0 != 0) {
            *(u8 *)((temp_a3 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) = 1;
        }
        temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xC);
        switch (temp_v1) {
        case 0:
            temp_a0_2 = M2C_FIELD(arg0, void **, 0x1C);
            if (*((M2C_FIELD(temp_a0_2, s16 *, 0xE) * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1) {
                M2C_FIELD(temp_a0_2, u16 *, 0xC) = 1U;
                func_8007289C(&D_800D3720, 0xD0, 0x7F, 0x64, NULL, 3);
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 8) = 0;
            return;
        case 1:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xC) = 2U;
            var_v0_2 = 1;
block_21:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 8) = var_v0_2;
            break;
        case 2:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xC) = 3U;
            var_v0_2 = 1;
            goto block_21;
        case 3:
            temp_a0_3 = M2C_FIELD(arg0, void **, 0x1C);
            if (*((M2C_FIELD(temp_a0_3, s16 *, 0xE) * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 0) {
                M2C_FIELD(temp_a0_3, u16 *, 0xC) = 4U;
            }
            var_v0_2 = 2;
            goto block_21;
        case 4:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xC) = 5U;
block_20:
            var_v0_2 = 3;
            goto block_21;
        case 5:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xC) = 0U;
            goto block_20;
        }
    } else {
    default:
    }
}

void levobj_48_lever(void *arg0, s32 arg1) {
    s16 temp_a1;
    s16 temp_a1_2;
    u16 var_a2;
    u32 var_a3;
    void *temp_a0;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_2;

    var_a2 = 0;
    var_a3 = 0xF;
    if (!(arg1 & 0xFF)) {
        temp_a1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
        if (temp_a1 >= 0) {
            if (*(u8 *)((temp_a1 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1) {
                var_a2 = 0x10;
                var_a3 = 0x21;
            }
        }
        temp_a1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0x10);
        if ((temp_a1_2 >= 0) && (*(u8 *)((temp_a1_2 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1)) {
            var_a2 = 0x22;
            var_a3 = 0x33;
        }
        temp_v0 = M2C_FIELD(arg0, void **, 0x1C);
        M2C_FIELD(temp_v0, u16 *, 8) = (u16) (M2C_FIELD(temp_v0, u16 *, 8) + 1);
        temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
        if ((u16) M2C_FIELD(temp_v1, u16 *, 8) < var_a2) {
            M2C_FIELD(temp_v1, u16 *, 8) = var_a2;
        }
        temp_v1_2 = M2C_FIELD(arg0, void **, 0x1C);
        if (var_a3 < (u16) M2C_FIELD(temp_v1_2, u16 *, 8)) {
            M2C_FIELD(temp_v1_2, u16 *, 8) = var_a2;
        }
        temp_a0 = M2C_FIELD(arg0, void **, 0x1C);
        if ((u16) M2C_FIELD(temp_a0, u16 *, 8) >= (u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4) + 1)) {
            M2C_FIELD(temp_a0, u16 *, 8) = var_a2;
        }
    }
}

void levobj_49_button(void *arg0, s32 arg1) {
    s16 temp_a1;
    s16 temp_a1_2;
    u16 temp_v0;
    u16 var_a2;
    u32 var_a3;
    void *temp_a0;
    void *temp_v1;

    var_a2 = 0xD;
    var_a3 = 0xD;
    if (!(arg1 & 0xFF)) {
        temp_a1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
        if (temp_a1 >= 0) {
            if (*(u8 *)((temp_a1 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1) {
                var_a2 = 0;
                var_a3 = 0x11;
            }
        }
        temp_a1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0x10);
        if ((temp_a1_2 >= 0) && (*(u8 *)((temp_a1_2 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1)) {
            var_a2 = 0x12;
            var_a3 = 0x1C;
        }
        temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
        temp_v0 = M2C_FIELD(temp_v1, u16 *, 8) + 1;
        M2C_FIELD(temp_v1, u16 *, 8) = temp_v0;
        if (var_a3 < (u32) (temp_v0 & 0xFFFF)) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) = var_a2;
        }
        temp_a0 = M2C_FIELD(arg0, void **, 0x1C);
        if ((u16) M2C_FIELD(temp_a0, u16 *, 8) < var_a2) {
            M2C_FIELD(temp_a0, u16 *, 8) = var_a2;
        }
    }
}

void levobj_60_rotating_platform(void *arg0) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp68;
    f32 sp6C;
    f32 sp70;
    f32 temp_fv0;
    s32 var_s3;
    void *temp_v0;
    void *temp_v1;
    void *var_s0;
    void *var_s2;

    mtxf_mul(&sp28, arg0 + 0x70, &D_800E9C10);
    temp_v1 = M2C_FIELD(arg0, void **, 8);
    var_s3 = M2C_FIELD(temp_v1, u16 *, 0) & 0x3FF;
    if (var_s3 > 0) {
        var_s2 = M2C_FIELD(arg0, s32 *, 0x18) + 0xA;
        var_s0 = M2C_FIELD(temp_v1, s32 *, 0xC) + 0xE;
        do {
            sp18 = ((f32) M2C_FIELD(var_s0, s8 *, -2) * sp28) + ((f32) M2C_FIELD(var_s0, s8 *, -1) * sp38) + ((f32) M2C_FIELD(var_s0, s8 *, 0) * sp48);
            sp1C = ((f32) M2C_FIELD(var_s0, s8 *, -2) * sp2C) + ((f32) M2C_FIELD(var_s0, s8 *, -1) * sp3C) + ((f32) M2C_FIELD(var_s0, s8 *, 0) * sp4C);
            sp20 = ((f32) M2C_FIELD(var_s0, s8 *, -2) * sp30) + ((f32) M2C_FIELD(var_s0, s8 *, -1) * sp40) + ((f32) M2C_FIELD(var_s0, s8 *, 0) * sp50);
            vec3_normalize(&sp18);
            temp_fv0 = sp18 * 4096.0f;
            sp18 = temp_fv0;
            sp1C *= 4096.0f;
            M2C_FIELD(var_s2, s16 *, -2) = (s16) (s32) temp_fv0;
            var_s3 -= 1;
            var_s0 += 0x10;
            M2C_FIELD(var_s2, s16 *, 0) = (s16) (s32) sp1C;
            var_s2 += 0x10;
        } while (var_s3 > 0);
    }
    sp68 = M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f;
    sp6C = M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f;
    sp70 = M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f;
    temp_v0 = func_800753C8(0x0D200018, 1U, (s16 *) &sp68, 1.0f, NULL, 0);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x70);
        M2C_FIELD(temp_v0, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x74);
        M2C_FIELD(temp_v0, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0x78);
        M2C_FIELD(temp_v0, f32 *, 0x14) = (f32) M2C_FIELD(arg0, f32 *, 0x80);
        M2C_FIELD(temp_v0, f32 *, 0x18) = (f32) M2C_FIELD(arg0, f32 *, 0x84);
        M2C_FIELD(temp_v0, f32 *, 0x1C) = (f32) M2C_FIELD(arg0, f32 *, 0x88);
        M2C_FIELD(temp_v0, f32 *, 0x24) = (f32) M2C_FIELD(arg0, f32 *, 0x90);
        M2C_FIELD(temp_v0, f32 *, 0x28) = (f32) M2C_FIELD(arg0, f32 *, 0x94);
        M2C_FIELD(temp_v0, f32 *, 0x2C) = (f32) M2C_FIELD(arg0, f32 *, 0x98);
    }
}

void levobj_4A_platform_path(void *arg0, s32 arg1, void *arg3, void *arg4) {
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
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    s16 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_v0;
    u16 temp_s2;
    void *temp_v0_4;

    temp_s2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 4);
    if (!(arg1 & 0xFF)) {
        temp_fv0 = M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f;
        sp20 = temp_fv0;
        temp_ft0 = M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f;
        sp24 = temp_ft0;
        temp_ft2 = M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f;
        temp_v0 = temp_s2 * 0xC;
        sp28 = temp_ft2;
        temp_fv0_2 = (temp_fv0 - *(&D_800C6310 + temp_v0)) * D_800AF164;
        sp30 = temp_fv0_2;
        sp34 = (temp_ft0 - *(&D_800C6314 + temp_v0)) * D_800AF164;
        temp_ft2_2 = (temp_ft2 - *(&D_800C6318 + temp_v0)) * D_800AF164;
        sp38 = temp_ft2_2;
        if ((fabs((f64) temp_fv0_2) > 0.05000000074505806) || (fabs((f64) temp_ft2_2) > 0.05000000074505806)) {
            M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) | 0x100);
        } else {
            M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFEFF);
            func_800747CC(&D_800D3720, 0x84, arg0, 3);
        }
        temp_v0_2 = temp_s2 * 0xC;
        *(&D_800C6340 + temp_v0_2) = sp30 - *(&D_800C6328 + temp_v0_2);
        *(&D_800C6344 + temp_v0_2) = sp34 - *(&D_800C632C + temp_v0_2);
        *(&D_800C6348 + temp_v0_2) = sp38 - *(&D_800C6330 + temp_v0_2);
        *(&D_800C6310 + temp_v0_2) = sp20;
        *(&D_800C6314 + temp_v0_2) = sp24;
        *(&D_800C6318 + temp_v0_2) = sp28;
        *(&D_800C6328 + temp_v0_2) = sp30;
        *(&D_800C632C + temp_v0_2) = sp34;
        *(&D_800C6330 + temp_v0_2) = sp38;
        M2C_FIELD(arg3, s8 *, 0x2A2) = 1;
        if ((sp30 + sp34 + sp38) > 0.0f) {
            sp50 = M2C_FIELD(arg0, f32 *, 0xA0);
            sp54 = M2C_FIELD(arg0, f32 *, 0xA4);
            sp58 = M2C_FIELD(arg0, f32 *, 0xA8);
            func_80072C8C(&D_800D3720, 0x84U, 0x64, 0x64, &D_800E9BD0, &sp50, arg0, 3);
            var_v0 = arg1 & 0xFF;
        } else {
            func_800747CC(&D_800D3720, 0x84, arg0, 3);
            var_v0 = arg1 & 0xFF;
        }
        if (var_v0 != 0) {
            goto block_9;
        }
    } else {
block_9:
        temp_fv1 = (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2) / -50.0f;
        temp_v0_3 = temp_s2 * 0xC;
        temp_ft0_2 = *(&D_800C6340 + temp_v0_3) * temp_fv1;
        sp40 = temp_ft0_2;
        sp44 = *(&D_800C6344 + temp_v0_3) * temp_fv1;
        sp48 = *(&D_800C6348 + temp_v0_3) * temp_fv1;
        M2C_FIELD(arg3, f32 *, 0x430) = (f32) (M2C_FIELD(arg3, f32 *, 0x430) + temp_ft0_2);
        M2C_FIELD(arg3, f32 *, 0x434) = (f32) (M2C_FIELD(arg3, f32 *, 0x434) + sp44);
        M2C_FIELD(arg3, f32 *, 0x438) = (f32) (M2C_FIELD(arg3, f32 *, 0x438) + sp48);
    }
    temp_a1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
    if ((temp_a1 >= 0) && (*((temp_a1 * 8) + M2C_FIELD(arg4, s32 *, 0x178)) == 1)) {
        trigger_fire(arg4 + 0x174, temp_a1, 0, arg4);
        temp_v0_4 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_v0_4, f32 *, 0xB8) = 0.0f;
        M2C_FIELD(temp_v0_4, f32 *, 0xB4) = 0.0f;
        M2C_FIELD(temp_v0_4, f32 *, 0xB0) = 0.0f;
        M2C_FIELD(temp_v0_4, s8 *, 0xD2) = 0;
        M2C_FIELD(temp_v0_4, s16 *, 0xCA) = -1;
        M2C_FIELD(temp_v0_4, s8 *, 0xCF) = 0;
        M2C_FIELD(temp_v0_4, f32 *, 0x8C) = 0.0f;
        M2C_FIELD(temp_v0_4, f32 *, 0x80) = 0.0f;
        M2C_FIELD(temp_v0_4, f32 *, 0x90) = 0.0f;
        M2C_FIELD(temp_v0_4, u8 *, 0xCC) = (u8) (M2C_FIELD(temp_v0_4, u8 *, 0xCC) | 1);
        M2C_FIELD(arg0, u8 *, 0xCC) = (u8) (M2C_FIELD(arg0, u8 *, 0xCC) | 8);
    }
    levobj_60_rotating_platform(arg0, 0, 0, 0, 0);
}

void levobj_4B_npc_question(void *arg0, void *arg3) {
    M2C_UNK sp28;
    M2C_UNK *var_a2;
    M2C_UNK *var_t0;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    f64 temp_fa0;
    f64 var_fv0;
    s16 temp_a0;
    s16 temp_a0_3;
    s32 temp_a0_2;
    u16 temp_a1_3;
    u16 temp_v0;
    u16 temp_v1;
    u16 var_a0;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a2;
    void *temp_v0_2;
    void *temp_v1_2;

    var_t0 = &sp28;
    var_a2 = &D_800C2C20;
    if (((s32) var_t0 | (s32) &D_800C2C20) & 3) {
        do {
            M2C_FIELD(var_t0, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
            M2C_FIELD(var_t0, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
            M2C_FIELD(var_t0, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 8));
            M2C_FIELD(var_t0, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0xC));
            var_a2 += 0x10;
            var_t0 += 0x10;
        } while (var_a2 != (&D_800C2C20 + 0x20));
    } else {
        do {
            M2C_FIELD(var_t0, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_t0, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_t0, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_t0, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_t0 += 0x10;
        } while (var_a2 != (&D_800C2C20 + 0x20));
    }
    *var_t0 = M2C_UNALIGNED32(*var_a2);
    temp_a1 = M2C_FIELD(arg0, void **, 0x1C);
    temp_a0 = M2C_FIELD(temp_a1, s16 *, 0xE);
    if ((temp_a0 < 0) || (*(u8 *)((temp_a0 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1)) {
        if (M2C_FIELD(temp_a1, u16 *, 6) == 0) {
            M2C_FIELD(temp_a1, u16 *, 6) = 0x1EU;
        }
        temp_ft0 = (M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x30);
        temp_fv0 = (M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x34);
        temp_fv1 = (M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x38);
        temp_fa0 = (f64) ((temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1));
        var_fv0 = sqrt(temp_fa0);
        if (var_fv0 != var_fv0) {
            var_fv0 = sqrt(temp_fa0, (void *) temp_a0, temp_a1, var_a2);
        }
        temp_a1_2 = M2C_FIELD(arg0, void **, 0x1C);
        if ((f32) var_fv0 <= (f32) M2C_FIELD(temp_a1_2, u16 *, 6)) {
            var_a0 = M2C_FIELD(temp_a1_2, u16 *, 2);
            if (M2C_FIELD(temp_a1_2, u16 *, 0xC) == 1) {
                temp_v0 = M2C_FIELD(temp_a1_2, u16 *, 4);
                if (temp_v0 != 0) {
                    var_a0 = temp_v0;
                }
            }
            temp_a2 = M2C_FIELD(arg0, void **, 0x1C);
            temp_a0_2 = var_a0 - 1;
            if ((M2C_FIELD(temp_a2, u16 *, 0) == 0x3D) && (temp_a1_3 = M2C_FIELD(temp_a2, u16 *, 0xC), (temp_a1_3 == 0))) {
                dialog_show(temp_a0_2 & 0xFFFF, temp_a1_3 & 0xFF, temp_a2 + 0xC, M2C_FIELD(temp_a2, s16 *, 0x10), -1);
            } else {
                dialog_show_choice(temp_a0_2 & 0xFFFF, (u32) M2C_FIELD(temp_a2, u8 *, 0xD), temp_a2 + 0xC, M2C_FIELD(temp_a2, s16 *, 0x10), -1);
            }
        }
        temp_a0_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0x10);
        if (((temp_a0_3 >= 0) && (*(u8 *)((temp_a0_3 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1)) || (dialog_is_open((u8) temp_a0_3) & 0xFF) || (temp_v0_2 = M2C_FIELD(arg0, void **, 0x1C), temp_v1 = M2C_FIELD(temp_v0_2, u16 *, 0xA) + 1, M2C_FIELD(temp_v0_2, u16 *, 0xA) = temp_v1, ((temp_v1 & 0xFFFF) == 0x12))) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = 0U;
        }
    }
    temp_v1_2 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_v1_2, u16 *, 8) = (u16) M2C_FIELD((sp + (M2C_FIELD(temp_v1_2, u16 *, 0xA) * 2)), u16 *, 0x28);
}

void levobj_4C_swaying(void *arg0, s32 arg1, void *arg3) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;                                       /* compiler-managed */
    f32 sp2C;                                       /* compiler-managed */
    f32 sp30;                                       /* compiler-managed */
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_fv1;
    s16 temp_a0;
    s16 var_v0;
    s16 var_v0_2;
    s16 var_v0_3;
    s32 temp_v0;
    u16 temp_v0_2;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;

    M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFFA);
    if (!(arg1 & 0xFF)) {
        temp_v0 = rand_byte();
        if (temp_v0 & 1) {
            sp28 = (f32) (M2C_FIELD(arg0, s16 *, 0xB6) - M2C_FIELD(arg0, s16 *, 0xB0)) * ((f32) (temp_v0 & 0xFF) * 0.003906f);
            sp2C = (f32) (M2C_FIELD(arg0, s16 *, 0xB8) - M2C_FIELD(arg0, s16 *, 0xB2)) * ((f32) (rand_byte() & 0xFF) * 0.003906f);
            temp_ft1 = (f32) (M2C_FIELD(arg0, s16 *, 0xBA) - M2C_FIELD(arg0, s16 *, 0xB4)) * ((f32) (rand_byte() & 0xFF) * 0.003906f);
            sp30 = temp_ft1;
            temp_ft0 = sp28 + (f32) M2C_FIELD(arg0, s16 *, 0xB0);
            sp28 = temp_ft0;
            temp_fv1 = sp2C + (f32) M2C_FIELD(arg0, s16 *, 0xB2);
            sp2C = temp_fv1;
            temp_ft1_2 = temp_ft1 + (f32) M2C_FIELD(arg0, s16 *, 0xB4);
            sp30 = temp_ft1_2;
            if (temp_ft0 != 0.0f) {
                temp_v1 = M2C_BITWISE(u16, sp28);
                sp28 = ((temp_v1 & 0xFF80) - 0x180) | (temp_v1 & 0x7F);
            }
            if (temp_fv1 != 0.0f) {
                temp_v1_2 = M2C_BITWISE(u16, sp2C);
                sp2C = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
            }
            if (temp_ft1_2 != 0.0f) {
                temp_v1_3 = M2C_BITWISE(u16, sp30);
                sp30 = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
            }
            sp18 = 0.0f;
            sp20 = 0.0f;
            sp1C = 4.0f;
            func_800753C8(0x07840819, 0xAU, &sp28, 6.5f, &sp18, 0);
        }
        if (arg1 & 0xFF) {
            goto block_10;
        }
        goto block_13;
    }
block_10:
    if ((M2C_FIELD(arg3, s32 *, 0x2F0) == 0x10) || ((temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE), (temp_a0 >= 0)) && (*(u8 *)((temp_a0 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 0))) {
block_13:
        temp_v0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA);
        var_v0 = temp_v0_2 - 1;
        if (temp_v0_2 == 0) {
            M2C_FIELD(arg3, s8 *, 0xC0) = 0;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 8) = 0;
            return;
        }
        goto block_24;
    }
    var_v0_2 = M2C_FIELD(arg0, s16 *, 0xB8);
    if (var_v0_2 < 0) {
        var_v0_2 += 7;
    }
    if (M2C_FIELD(arg3, f32 *, 0x34) < ((f32) (var_v0_2 >> 3) - 8.0f)) {
        M2C_FIELD(arg3, f32 *, 0x430) = (f32) (M2C_FIELD(arg3, f32 *, 0x430) - ((M2C_FIELD(arg3, f32 *, 0x30) - (M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f)) * 0.2f));
        M2C_FIELD(arg3, s8 *, 0xC0) = 1;
        M2C_FIELD(arg3, f32 *, 0x2D8) = 6.0f;
        M2C_FIELD(arg3, f32 *, 0x438) = (f32) (M2C_FIELD(arg3, f32 *, 0x438) - ((M2C_FIELD(arg3, f32 *, 0x38) - (M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f)) * 0.2f));
    } else {
        M2C_FIELD(arg3, s8 *, 0xC0) = 0;
        var_v0_3 = M2C_FIELD(arg0, s16 *, 0xB8);
        if (var_v0_3 < 0) {
            var_v0_3 += 7;
        }
        temp_ft0_2 = M2C_FIELD(arg3, f32 *, 0x2D8) - ((M2C_FIELD(arg3, f32 *, 0x34) - ((f32) (var_v0_3 >> 3) - 1.0f)) * 0.4f);
        M2C_FIELD(arg3, f32 *, 0x2D8) = temp_ft0_2;
        if (fabs((f64) temp_ft0_2) > 2.0) {
            M2C_FIELD(arg3, f32 *, 0x2D8) = (f32) (temp_ft0_2 * 0.5f);
        }
    }
    var_v0 = 4;
block_24:
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xA) = var_v0;
}

void levobj_4E_sky_model(void *arg0, s32 arg1, void *arg2, M2C_UNK arg3, s32 arg4) {
    M2C_UNK sp18;
    f32 sp48;
    f32 sp4C;
    f32 sp50;
    M2C_UNK *var_a3;
    f32 *var_a2;
    s16 temp_a0;
    s32 temp_s3;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;

    temp_s3 = arg1 & 0xFF;
    levobj_31_sky_object((void *) temp_s3, arg4);
    var_a3 = &sp18;
    if (M2C_FIELD(arg0, u16 *, 0xC8) & 1) {
        temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
        if (temp_a0 != -1) {
            var_a3 = &sp18;
            if (!(trigger_get_flag(temp_a0) & 0xFF)) {
                temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
                M2C_FIELD(temp_v1, u16 *, 0x10) = (u16) M2C_FIELD(temp_v1, s16 *, 0xE);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE) = -1;
                temp_v1_2 = M2C_FIELD(arg0, void **, 0x1C);
                M2C_FIELD(temp_v1_2, u16 *, 4) = (u16) M2C_FIELD(temp_v1_2, u16 *, 2);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2) = 2U;
                levobj_3B_model_draw(arg0, temp_s3, arg2, arg3, arg4);
                temp_v1_3 = M2C_FIELD(arg0, void **, 0x1C);
                M2C_FIELD(temp_v1_3, u16 *, 2) = (u16) M2C_FIELD(temp_v1_3, u16 *, 4);
                temp_v1_4 = M2C_FIELD(arg0, void **, 0x1C);
                M2C_FIELD(temp_v1_4, s16 *, 0xE) = (s16) M2C_FIELD(temp_v1_4, u16 *, 0x10);
                return;
            }
        }
    }
    var_a2 = arg0 + 0x70;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xA) = 0;
    do {
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, f32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (arg0 + 0xB0));
    sp48 += D_800D279C;
    sp4C += D_800E9A98;
    sp50 += D_800D4188;
    guMtxF2L(&sp18, M2C_FIELD(arg0, f32 *, 4), var_a2, var_a3);
}

void levobj_4F_moving_platform(void *arg0, s32 arg1, void *arg3) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 temp_fa0_4;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 var_fs0;
    f32 var_fv1;
    f64 temp_fa0;
    f64 temp_fa0_2;
    f64 temp_fa0_3;
    f64 var_ft1;
    f64 var_fv0;
    f64 var_fv0_2;
    s16 temp_a0;
    s16 temp_v0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_v1;
    s32 var_v1_2;
    u16 temp_a0_2;
    u16 temp_s2;
    u16 temp_v0_2;
    u8 temp_v1_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_13;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
    void *temp_v1;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    temp_v1 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_v1 != NULL) {
        M2C_FIELD(temp_v1, u8 *, 0xCC) = (u8) (M2C_FIELD(temp_v1, u8 *, 0xCC) | 0xA);
        if (!(arg1 & 0xFF)) {
            temp_a1 = M2C_FIELD(arg0, void **, 0x1C);
            M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFF8);
            var_s0 = 0;
            if (M2C_FIELD(temp_a1, u16 *, 6) != 0) {
                temp_v0 = M2C_FIELD(temp_a1, s16 *, 0x10);
                if ((temp_v0 >= 0) && (*(u8 *)((temp_v0 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1)) {
                    var_s0 = 1;
                    trigger_fire(D_800AF154 + 0x174, M2C_FIELD(temp_a1, s16 *, 0xE), 1, D_800AF154);
                }
            }
            temp_a1_2 = M2C_FIELD(arg0, void **, 0x1C);
            temp_a0 = M2C_FIELD(temp_a1_2, s16 *, 0xE);
            if ((temp_a0 < 0) || (temp_v1_2 = *(u8 *)((temp_a0 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)), (temp_v1_2 != 1))) {
                M2C_FIELD(temp_a1_2, u16 *, 0xA) = 0U;
                temp_v1_3 = M2C_FIELD(arg0, void **, 0x1C);
                temp_v0_2 = M2C_FIELD(temp_v1_3, u16 *, 8);
                if (temp_v0_2 != 0) {
                    M2C_FIELD(temp_v1_3, u16 *, 8) = (u16) (temp_v0_2 - 1);
                    temp_fv0 = (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8);
                    M2C_FIELD(&D_800E9CAC, f32 *, 0) = 1.0f - (temp_fv0 * 0.1f * temp_fv0 * 0.1f);
                    goto block_30;
                }
            } else {
                if (D_800D40EC & 3) {
                    func_800727C8(&D_800D3720, 0xB3, 0x7F, 0x50, D_800AF148, (s32) temp_v1_2);
                }
                D_800E9D4E = 0;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) = 1U;
                temp_v0_3 = M2C_FIELD(arg0, void **, 0x1C);
                temp_a0_2 = M2C_FIELD(temp_v0_3, u16 *, 0xA);
                if (temp_a0_2 == 0) {
                    M2C_FIELD(temp_v0_3, u16 *, 0xA) = 1U;
                    M2C_FIELD(&D_800E9CAC, f32 *, 0) = 0.0f;
                    temp_s2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 6);
                    if (temp_s2 != 0) {
                        if (var_s0 & 0xFF) {
                            M2C_FIELD(&D_800E9CAC, f32 *, 0) = 1.0f;
                            temp_v1_4 = M2C_FIELD(arg0, void **, 0x10);
                            M2C_FIELD(temp_v1_4, s8 *, 0xCF) = (s8) (M2C_FIELD(temp_v1_4, u8 *, 0xCD) - 2);
                            temp_v1_5 = M2C_FIELD(arg0, void **, 0x10);
                            M2C_FIELD(temp_v1_5, s16 *, 0xCA) = (s16) (M2C_FIELD(temp_v1_5, u8 *, 0xCE) - 1);
                            M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x90) = 0.0f;
                            var_a1 = 0;
                            if ((s32) temp_a0_2 < (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), u8 *, 0xCE) - 1)) {
                                var_v1 = 0 & 0xFFFF;
                                do {
                                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x90) = (f32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x90) + M2C_FIELD(((var_v1 * 0x2C) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x9C)), f32 *, 8));
                                    var_a1 += 1;
                                    var_v1 = var_a1 & 0xFFFF;
                                } while ((var_a1 & 0xFFFF) < (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), u8 *, 0xCE) - 1));
                            }
                            temp_a0_3 = M2C_FIELD(arg0, void **, 0x10);
                            M2C_FIELD(temp_a0_3, f32 *, 0x84) = (f32) ((2.0f * M2C_FIELD(temp_a0_3, f32 *, 0x90)) + M2C_FIELD(((M2C_FIELD(temp_a0_3, u8 *, 0xCE) * 0x2C) + M2C_FIELD(temp_a0_3, void **, 0x9C)), f32 *, -0x24));
                            temp_v0_4 = M2C_FIELD(arg0, void **, 0x10);
                            temp_v0_5 = M2C_FIELD(arg0, void **, 0x10);
                            M2C_FIELD(arg0, f32 *, 0xA0) = (f32) M2C_FIELD(((M2C_FIELD(temp_v0_4, u8 *, 0xCD) * 0x38) + M2C_FIELD(temp_v0_4, void **, 0x98)), f32 *, -0x38);
                            temp_v0_6 = M2C_FIELD(arg0, void **, 0x10);
                            M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(((M2C_FIELD(temp_v0_5, u8 *, 0xCD) * 0x38) + M2C_FIELD(temp_v0_5, void **, 0x98)), f32 *, -0x34);
                            D_800C6366 = 1;
                            M2C_FIELD(arg0, f32 *, 0xA8) = (f32) M2C_FIELD(((M2C_FIELD(temp_v0_6, u8 *, 0xCD) * 0x38) + M2C_FIELD(temp_v0_6, void **, 0x98)), f32 *, -0x30);
                        } else {
                            M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s8 *, 0xCF) = 0;
                            M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0xCA) = 0;
                            M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x90) = 0.0f;
                            temp_v1_6 = M2C_FIELD(arg0, void **, 0x10);
                            M2C_FIELD(temp_v1_6, f32 *, 0x84) = (f32) M2C_FIELD(M2C_FIELD(temp_v1_6, void **, 0x9C), f32 *, 8);
                            M2C_FIELD(arg0, f32 *, 0xA0) = (f32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x98), f32 *, 0x38);
                            M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x98), f32 *, 0x3C);
                            D_800C6366 = 1;
                            M2C_FIELD(arg0, f32 *, 0xA8) = (f32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x98), f32 *, 0x40);
                        }
                    } else {
                        temp_v0_7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x98);
                        temp_fv0_2 = M2C_FIELD(arg3, f32 *, 0x30) - (M2C_FIELD(temp_v0_7, f32 *, 0x38) / 8.0f);
                        temp_fv1 = M2C_FIELD(arg3, f32 *, 0x38) - (M2C_FIELD(temp_v0_7, f32 *, 0x40) / 8.0f);
                        temp_fa0 = (f64) ((temp_fv0_2 * temp_fv0_2) + (temp_fv1 * temp_fv1));
                        var_ft1 = sqrt(temp_fa0);
                        if (var_ft1 != var_ft1) {
                            var_ft1 = sqrt(temp_fa0, (void *) temp_a0_2);
                        }
                        temp_v0_8 = M2C_FIELD(arg0, void **, 0x10);
                        temp_a0_4 = M2C_FIELD(temp_v0_8, void **, 0x98);
                        temp_v0_9 = (M2C_FIELD(temp_v0_8, u8 *, 0xCD) * 0x38) + temp_a0_4;
                        temp_fv0_3 = M2C_FIELD(arg3, f32 *, 0x30) - (M2C_FIELD(temp_v0_9, f32 *, -0x70) / 8.0f);
                        temp_fv1_2 = M2C_FIELD(arg3, f32 *, 0x38) - (M2C_FIELD(temp_v0_9, f32 *, -0x68) / 8.0f);
                        temp_fa0_2 = (f64) ((temp_fv0_3 * temp_fv0_3) + (temp_fv1_2 * temp_fv1_2));
                        var_fv0 = sqrt(temp_fa0_2);
                        if (var_fv0 != var_fv0) {
                            var_fv0 = sqrt(temp_fa0_2, temp_a0_4);
                        }
                        if ((f32) var_ft1 < (f32) var_fv0) {
                            M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s8 *, 0xCF) = 0;
                            M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0xCA) = 0;
                            M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x90) = 0.0f;
                            temp_v1_7 = M2C_FIELD(arg0, void **, 0x10);
                            M2C_FIELD(temp_v1_7, f32 *, 0x84) = (f32) M2C_FIELD(M2C_FIELD(temp_v1_7, void **, 0x9C), f32 *, 8);
                            M2C_FIELD(arg0, f32 *, 0xA0) = (f32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x98), f32 *, 0x38);
                            M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x98), f32 *, 0x3C);
                            D_800C6366 = 1;
                            M2C_FIELD(arg0, f32 *, 0xA8) = (f32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x98), f32 *, 0x40);
                        } else {
                            temp_v1_8 = M2C_FIELD(arg0, void **, 0x10);
                            M2C_FIELD(temp_v1_8, s8 *, 0xCF) = (s8) (M2C_FIELD(temp_v1_8, u8 *, 0xCD) - 3);
                            temp_v1_9 = M2C_FIELD(arg0, void **, 0x10);
                            M2C_FIELD(temp_v1_9, s16 *, 0xCA) = (s16) (M2C_FIELD(temp_v1_9, u8 *, 0xCE) - 2);
                            M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x90) = 0.0f;
                            var_a1_2 = 0;
                            if ((s32) temp_s2 < (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), u8 *, 0xCE) - 2)) {
                                var_v1_2 = 0 & 0xFFFF;
                                do {
                                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x90) = (f32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x90) + M2C_FIELD(((var_v1_2 * 0x2C) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x9C)), f32 *, 8));
                                    var_a1_2 += 1;
                                    var_v1_2 = var_a1_2 & 0xFFFF;
                                } while ((var_a1_2 & 0xFFFF) < (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), u8 *, 0xCE) - 2));
                            }
                            temp_a0_5 = M2C_FIELD(arg0, void **, 0x10);
                            M2C_FIELD(temp_a0_5, f32 *, 0x84) = (f32) ((2.0f * M2C_FIELD(temp_a0_5, f32 *, 0x90)) + M2C_FIELD(((M2C_FIELD(temp_a0_5, u8 *, 0xCE) * 0x2C) + M2C_FIELD(temp_a0_5, void **, 0x9C)), f32 *, -0x50));
                            temp_v0_10 = M2C_FIELD(arg0, void **, 0x10);
                            temp_v0_11 = M2C_FIELD(arg0, void **, 0x10);
                            M2C_FIELD(arg0, f32 *, 0xA0) = (f32) M2C_FIELD(((M2C_FIELD(temp_v0_10, u8 *, 0xCD) * 0x38) + M2C_FIELD(temp_v0_10, void **, 0x98)), f32 *, -0x38);
                            temp_v0_12 = M2C_FIELD(arg0, void **, 0x10);
                            M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(((M2C_FIELD(temp_v0_11, u8 *, 0xCD) * 0x38) + M2C_FIELD(temp_v0_11, void **, 0x98)), f32 *, -0x34);
                            D_800C6366 = 0;
                            M2C_FIELD(arg0, f32 *, 0xA8) = (f32) M2C_FIELD(((M2C_FIELD(temp_v0_12, u8 *, 0xCD) * 0x38) + M2C_FIELD(temp_v0_12, void **, 0x98)), f32 *, -0x30);
                        }
                    }
                }
block_30:
                temp_fv0_4 = M2C_FIELD(arg3, f32 *, 0x30) - (M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f);
                temp_fv1_3 = M2C_FIELD(arg3, f32 *, 0x38) - (M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f);
                temp_fa0_3 = (f64) ((temp_fv0_4 * temp_fv0_4) + (temp_fv1_3 * temp_fv1_3));
                var_fv0_2 = sqrt(temp_fa0_3);
                if (var_fv0_2 != var_fv0_2) {
                    var_fv0_2 = sqrt(temp_fa0_3);
                }
                temp_ft0 = (f32) var_fv0_2 - (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 4);
                if (fabs((f64) temp_ft0) < 5.0) {
                    temp_v0_13 = M2C_FIELD(arg0, void **, 0x10);
                    M2C_FIELD(temp_v0_13, f32 *, 0x80) = (f32) (M2C_FIELD(temp_v0_13, f32 *, 0x80) * 0.95f);
                } else {
                    if (D_800C6366 != 0) {
                        var_fv1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x80) + (temp_ft0 * 0.0005f);
                    } else {
                        var_fv1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x80) - (temp_ft0 * 0.0005f);
                    }
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x80) = var_fv1;
                }
                if (M2C_FIELD(&D_800E9CAC, f32 *, 0) < 1.0f) {
                    M2C_FIELD(&D_800E9CAC, f32 *, 0) += 0.025f;
                }
                D_800E9D3C = 2;
                temp_fa0_4 = M2C_FIELD(&D_800E9CAC, f32 *, -0xAC) + ((-M2C_FIELD(arg0, f32 *, 0xA0) - M2C_FIELD(&D_800E9CAC, f32 *, -0xAC)) * M2C_FIELD(&D_800E9CAC, f32 *, 0));
                M2C_FIELD(&D_800E9CAC, f32 *, -0xAC) = temp_fa0_4;
                temp_ft3 = M2C_FIELD(&D_800E9CAC, f32 *, -0xA8) + ((-M2C_FIELD(arg0, f32 *, 0xA4) - M2C_FIELD(&D_800E9CAC, f32 *, -0xA8)) * M2C_FIELD(&D_800E9CAC, f32 *, 0));
                M2C_FIELD(&D_800E9CAC, f32 *, -0xA8) = temp_ft3;
                temp_ft2 = M2C_FIELD(&D_800E9CAC, f32 *, -0xA4) + ((-M2C_FIELD(arg0, f32 *, 0xA8) - M2C_FIELD(&D_800E9CAC, f32 *, -0xA4)) * M2C_FIELD(&D_800E9CAC, f32 *, 0));
                M2C_FIELD(&D_800E9CAC, f32 *, -0xA4) = temp_ft2;
                temp_ft1 = M2C_FIELD(arg3, f32 *, 0x30) * 8.0f;
                D_800E9D40 = temp_ft1;
                temp_fv1_4 = (M2C_FIELD(arg3, f32 *, 0x34) + 7.0f) * 8.0f;
                D_800E9D44 = temp_fv1_4;
                temp_fv0_5 = M2C_FIELD(arg3, f32 *, 0x38) * 8.0f;
                var_fs0 = 2.0f * M2C_FIELD(&D_800E9CAC, f32 *, 0);
                D_800E9D48 = temp_fv0_5;
                if (var_fs0 > 1.0f) {
                    var_fs0 = 1.0f;
                }
                sp38 = -temp_ft1 - temp_fa0_4;
                sp3C = -temp_fv1_4 - temp_ft3;
                sp40 = -temp_fv0_5 - temp_ft2;
                vec3_normalize(M2C_BITWISE(f32 *, temp_fa0_4), 0x3F800000, &sp38);
                sp38 = -D_800E9C18 + ((sp38 + D_800E9C18) * var_fs0);
                sp3C = -D_800E9C28 + ((sp3C + D_800E9C28) * var_fs0);
                sp40 = -D_800E9C38 + ((sp40 + D_800E9C38) * var_fs0);
                vec3_normalize(&sp38);
                temp_ft0_2 = -sp38;
                sp1C = 0.0f;
                sp18 = sp40;
                D_800E9C18 = temp_ft0_2;
                D_800E9C28 = -sp3C;
                D_800E9C38 = -sp40;
                sp20 = temp_ft0_2;
                vec3_normalize(&sp18);
                D_800E9C10 = -sp18;
                D_800E9C20 = -sp1C;
                D_800E9C30 = -sp20;
                vec3_cross(&sp28, &sp18, &sp38);
                D_800E9C14 = -sp28;
                D_800E9C24 = -sp2C;
                D_800E9C34 = -sp30;
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) == 0) {
                    temp_ft0_3 = M2C_FIELD(&D_800E9CAC, f32 *, -0xAC) / 8.0f;
                    temp_ft1_2 = M2C_FIELD(&D_800E9CAC, f32 *, -0xA4) / 8.0f;
                    D_800E9C90 = &D_800C6358;
                    D_800C6358 = 8;
                    D_800C635C = 0;
                    D_800C635A = 0;
                    D_800E9CE0 = 0;
                    D_800E9CE4 = 0;
                    D_800E9CB4 = 30.0f;
                    temp_fv1_5 = (M2C_FIELD(&D_800E9CAC, f32 *, -0xA8) / 8.0f) + 7.0f;
                    M2C_FIELD(&D_800E9CAC, f32 *, 0) = 0.02f;
                    D_800E9CD0 = temp_ft0_3;
                    D_800E9CD8 = temp_ft1_2;
                    D_800E9CD4 = temp_fv1_5;
                    M2C_FIELD(&D_800E9CC4, f32 *, 0) = (f32) (-temp_ft0_3 - M2C_FIELD(arg3, f32 *, 0x30));
                    D_800E9CC8 = -temp_fv1_5 - M2C_FIELD(arg3, f32 *, 0x34);
                    D_800C635A = (s16) (s32) -M2C_FIELD(&D_800E9CAC, f32 *, -0xAC);
                    D_800C635E = (s16) (s32) -M2C_FIELD(&D_800E9CAC, f32 *, -0xA4);
                    D_800C635C = (s16) (s32) (-M2C_FIELD(&D_800E9CAC, f32 *, -0xA8) - 7.0f);
                    D_800E9CCC = -temp_ft1_2 - M2C_FIELD(arg3, f32 *, 0x38);
                    M2C_FIELD(&D_800E9CB8, f32 *, 0) = (f32) M2C_FIELD(&D_800E9CC4, f32 *, 0);
                    M2C_FIELD(&D_800E9CB8, s32 *, 4) = (s32) M2C_FIELD(&D_800E9CC4, s32 *, 4);
                    M2C_FIELD(&D_800E9CB8, s32 *, 8) = (s32) M2C_FIELD(&D_800E9CC4, s32 *, 8);
                    D_800E9D4C = 0x1E;
                }
            }
        }
    }
}

void levobj_51_clouds(void *arg0, s32 arg1) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    s32 var_a1;
    s32 var_a2;
    u16 temp_t1;
    u16 temp_v0;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 var_v0;
    void *temp_t0;

    if (!(arg1 & 0xFF)) {
        temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8);
        if (temp_v1 == 0xB) {
            var_a1 = 0xFF;
        } else {
            var_a1 = (temp_v1 * 0x11) + 0x50;
        }
        temp_v1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8);
        if (temp_v1_2 == 0xB) {
            var_a2 = 0;
        } else {
            var_a2 = 0x50 - (temp_v1_2 * 7);
        }
        if (D_800E9FE8 != 0) {
            temp_t0 = M2C_FIELD(arg0, void **, 0x1C);
            if (M2C_FIELD(temp_t0, u16 *, 0xA) == 1) {
                temp_v0 = M2C_FIELD(temp_t0, u16 *, 8);
                var_v0 = temp_v0 - 1;
                if (temp_v0 == 0) {
                    M2C_FIELD(temp_t0, u16 *, 0xA) = 0U;
                } else {
                    goto block_13;
                }
            } else {
                temp_t1 = M2C_FIELD(temp_t0, u16 *, 8);
                var_v0 = temp_t1 + 1;
                if ((temp_t1 & 0xFFFF) == 0xB) {
                    M2C_FIELD(temp_t0, u16 *, 0xA) = 1U;
                } else {
block_13:
                    M2C_FIELD(temp_t0, u16 *, 8) = var_v0;
                }
            }
        }
        sp18 = M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f;
        sp1C = M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f;
        sp20 = M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f;
        sky_draw_clouds(&sp18, var_a1 & 0xFF, var_a2 & 0xFF, var_a2 & 0xFF, (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 4));
    }
}

void levobj_52_touch_pickup(void *arg0, s32 arg1) {
    if (arg1 & 0xFF) {
        player_collect_item(D_800AF148, (s16) ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2) * -1));
    }
}

void levobj_53_debris_emitter(void *arg0, s32 arg1) {
    f32 sp18;                                       /* compiler-managed */
    f32 sp1C;                                       /* compiler-managed */
    f32 sp20;                                       /* compiler-managed */
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fv0;
    s16 temp_a0;
    s16 temp_s0;
    s32 temp_a1;
    s32 var_a0;
    s32 var_v1;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    void *temp_a1_2;

    temp_a1 = arg1 & 0xFF;
    if ((temp_a1 == 0) && ((temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE), (temp_a0 < 0)) || (*(u8 *)((temp_a0 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1))) {
        temp_a1_2 = M2C_FIELD(arg0, void **, 8);
        var_a0 = M2C_FIELD(temp_a1_2, s16 *, 0x26) - M2C_FIELD(temp_a1_2, s16 *, 0x20);
        temp_fs2 = rand_signed_float(M2C_BITWISE(f32, temp_a0), temp_a1) + 2.0f;
        if (var_a0 < 0) {
            var_a0 += 7;
        }
        temp_fv1 = 2.0f * temp_fs2;
        var_v1 = M2C_FIELD(temp_a1_2, s16 *, 0x2A) - M2C_FIELD(temp_a1_2, s16 *, 0x24);
        temp_fs0 = (f32) (var_a0 >> 3) + temp_fv1;
        if (var_v1 < 0) {
            var_v1 += 7;
        }
        temp_fs1 = (f32) (var_v1 >> 3) + temp_fv1;
        temp_ft0 = temp_fs0 + temp_fs1;
        temp_fv1_2 = 2.0f * rand_float(var_a0, temp_a1_2) * temp_ft0;
        if (temp_fv1_2 < temp_fs0) {
            sp18 = temp_fv1_2;
            sp20 = temp_fs1;
        } else if (!(temp_fv1_2 < temp_ft0)) {
            temp_fv0 = (2.0f * temp_fs0) + temp_fs1;
            if (!(temp_fv1_2 < temp_fv0)) {
                var_fv0 = temp_fv1_2 - temp_fv0;
                sp18 = 0.0f;
                goto block_18;
            }
            sp20 = 0.0f;
            sp18 = temp_fs0 - (temp_fv1_2 - temp_ft0);
        } else {
            var_fv0 = temp_fs1 - (temp_fv1_2 - temp_fs0);
            sp18 = temp_fs0;
block_18:
            sp20 = var_fv0;
        }
        temp_ft0_2 = sp18 + ((f32) ((s16) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x20) / 8) - temp_fs2);
        sp18 = temp_ft0_2;
        temp_fv1_3 = sp20 + ((f32) ((s16) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x24) / 8) - temp_fs2);
        sp20 = temp_fv1_3;
        temp_fv0_2 = (f32) ((s16) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x22) / 8) + temp_fs2;
        sp1C = temp_fv0_2;
        if (temp_ft0_2 != 0.0f) {
            temp_v1 = M2C_BITWISE(u16, sp18);
            sp18 = ((temp_v1 & 0xFF80) + 0x180) | (temp_v1 & 0x7F);
        }
        if (temp_fv0_2 != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, sp1C);
            sp1C = ((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F);
        }
        if (temp_fv1_3 != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, sp20);
            sp20 = ((temp_v1_3 & 0xFF80) + 0x180) | (temp_v1_3 & 0x7F);
        }
        mtx_mul_vec3((f32 *) &sp18, arg0 + 0x70, (f32 *) &sp18);
        temp_s0 = -((rand_byte() & 1) == 0) | 1;
        if (M2C_BITWISE(f32, sp18) != 0.0f) {
            sp18 = ((sp18 & 0xFF80) - 0x180) | (sp18 & 0x7F);
        }
        if (M2C_BITWISE(f32, sp1C) != 0.0f) {
            sp1C = ((sp1C & 0xFF80) - 0x180) | (sp1C & 0x7F);
        }
        if (M2C_BITWISE(f32, sp20) != 0.0f) {
            sp20 = ((sp20 & 0xFF80) - 0x180) | (sp20 & 0x7F);
        }
        M2C_FIELD(func_800753C8(0x08AD04B0, 0xAU, &sp18, temp_fs2, NULL, 0), s16 *, 0x5C) = temp_s0;
    }
}

void levobj_54_pickup_c(void *arg0, s32 arg1, void *arg3, void *arg4) {
    f32 sp20;                                       /* compiler-managed */
    f32 sp24;                                       /* compiler-managed */
    f32 sp28;                                       /* compiler-managed */
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s16 temp_a1_2;
    s32 temp_a1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    void *temp_v1;
    void *temp_v1_5;
    void *temp_v1_6;

    temp_a1 = arg1 & 0xFF;
    if (temp_a1 == 0) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) != 0) {
            levobj_play_sfx((void *) temp_a1);
            sp20 = M2C_FIELD(arg0, f32 *, 0xA0);
            sp24 = M2C_FIELD(arg0, f32 *, 0xA4);
            sp28 = M2C_FIELD(arg0, f32 *, 0xA8);
            if (M2C_FIELD(arg4, u8 *, 0x258) != 0) {
                temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
                M2C_FIELD(temp_v1, u16 *, 0xA) = (u16) (M2C_FIELD(temp_v1, u16 *, 0xA) - 1);
                sp30 = sp20;
                sp34 = sp24;
                sp38 = sp28;
                if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) & 3)) {
                    func_80072C8C(&D_800D3720, 0x11CU, 0x46, 0x64, &D_800E9BD0, &sp30, arg0, 3);
                }
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) == 0) {
                sp30 = sp20;
                sp34 = sp24;
                sp38 = sp28;
                func_80072C8C(&D_800D3720, 0x111U, 0x64, 0x64, &D_800E9BD0, &sp30, arg0, 3);
                if (sp20 != 0.0f) {
                    temp_v1_2 = M2C_BITWISE(u16, sp20);
                    sp20 = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
                }
                if (sp24 != 0.0f) {
                    temp_v1_3 = M2C_BITWISE(u16, sp24);
                    sp24 = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
                }
                if (sp28 != 0.0f) {
                    temp_v1_4 = M2C_BITWISE(u16, sp28);
                    sp28 = ((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F);
                }
                func_800807A4(arg0, 0xA);
                func_800753C8(0x08C904AC, 2U, (s16 *) &sp20, 8.0f, NULL, 0);
                temp_fv1 = M2C_BITWISE(f32, sp20) - M2C_FIELD(arg3, f32 *, 0x30);
                sp20 = temp_fv1;
                temp_ft0 = M2C_BITWISE(f32, sp24) - M2C_FIELD(arg3, f32 *, 0x34);
                sp24 = temp_ft0;
                temp_fv0 = M2C_BITWISE(f32, sp28) - M2C_FIELD(arg3, f32 *, 0x38);
                sp28 = temp_fv0;
                temp_v1_5 = M2C_FIELD(arg0, void **, 0x1C);
                temp_ft1 = (f32) M2C_FIELD(temp_v1_5, u16 *, 6);
                if ((((temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0)) < (temp_ft1 * temp_ft1)) && (player_collect_item(arg3, (s16) ((s32) M2C_FIELD(temp_v1_5, u16 *, 4) * -1)) & 0xFF)) {
                    player_play_sfx(arg3, 0, 0x40400000, 0);
                }
                temp_a1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
                if (temp_a1_2 >= 0) {
                    trigger_fire(D_800AF154 + 0x174, temp_a1_2, 1, D_800AF154);
                }
                M2C_FIELD(arg0, u16 *, 0xC8) = (u16) ((M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFF8) | 0x20);
            }
        } else if ((M2C_FIELD(arg0, u16 *, 0xC8) & 2) && (trigger_get_flag(0, temp_a1) & 0xFF)) {
            temp_ft1_2 = (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 6);
            temp_ft1_3 = temp_ft1_2 * temp_ft1_2;
            temp_fv1_2 = (M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x30);
            temp_ft0_2 = temp_fv1_2 * temp_fv1_2;
            sp20 = temp_ft0_2;
            if (!(temp_ft1_3 < temp_ft0_2)) {
                temp_fv0_2 = (M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x34);
                temp_ft0_3 = (temp_fv0_2 * temp_fv0_2) + temp_ft0_2;
                sp24 = temp_ft0_3;
                if (!(temp_ft1_3 < temp_ft0_3)) {
                    temp_fv0_3 = (M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x38);
                    temp_fv0_4 = (temp_fv0_3 * temp_fv0_3) + temp_ft0_3;
                    sp28 = temp_fv0_4;
                    if (!(temp_ft1_3 < temp_fv0_4)) {
                        temp_v1_6 = M2C_FIELD(arg0, void **, 0x1C);
                        M2C_FIELD(temp_v1_6, u16 *, 0xA) = (u16) M2C_FIELD(temp_v1_6, u16 *, 2);
                    }
                }
            }
        }
    }
}

void levobj_55_switch(void *arg0, s32 arg1, void *arg4) {
    M2C_UNK var_a2;
    s16 temp_a1;

    if (!(arg1 & 0xFF)) {
        temp_a1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
        if (temp_a1 >= 0) {
            if (M2C_FIELD(D_800AF154, s32 *, 0x26C) == M2C_FIELD(D_800AF154, s32 *, 0x268)) {
                var_a2 = 1;
            } else {
                var_a2 = 0;
            }
            trigger_fire(arg4 + 0x174, temp_a1, var_a2, arg4);
        }
    }
}

void levobj_56_collider_b(s32 arg1, void *arg4) {
    levobj_42_collider((void *) (arg1 & 0xFF), arg4);
}

void levobj_58_level_flag(void *arg0, s32 arg1, s32 arg2) {
    s16 temp_a0;
    s32 temp_a1;
    u16 temp_v1_2;
    void *temp_a0_2;
    void *temp_v1;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
    temp_a1 = arg1 & 0xFF;
    if ((temp_a0 != -1) && !((temp_a1 == 1) & (arg2 != 0))) {
        if (temp_a1 != 0) {
            *(u8 *)((temp_a0 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) = 1;
        }
        temp_a0_2 = M2C_FIELD(arg0, void **, 0x1C);
        if (*((M2C_FIELD(temp_a0_2, s16 *, 0xE) * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1) {
            M2C_FIELD(temp_a0_2, u16 *, 8) = (u16) (M2C_FIELD(temp_a0_2, u16 *, 8) + 0xA);
            temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
            if ((u16) M2C_FIELD(temp_v1, u16 *, 8) >= 0x100U) {
                M2C_FIELD(temp_v1, u16 *, 8) = 0xFFU;
            }
        } else {
            temp_v1_2 = M2C_FIELD(temp_a0_2, u16 *, 8);
            if (temp_v1_2 < 0x1FU) {
                M2C_FIELD(temp_a0_2, u16 *, 8) = 0U;
            } else {
                M2C_FIELD(temp_a0_2, u16 *, 8) = (u16) (temp_v1_2 - 0x1E);
            }
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s8 *, 0xC) = 0xFF;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s8 *, 0xD) = (s8) (0xFF - M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u8 *, 9));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s8 *, 0xE) = (s8) (0xFF - M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u8 *, 9));
    }
}

void levobj_59_rumble_sign(void *arg0, s32 arg1, void *arg3, void *arg4) {
    s8 sp18;
    s8 sp118;
    f32 sp120;
    f32 sp124;
    f32 sp128;
    f32 sp130;
    f32 sp134;
    f32 sp138;
    M2C_UNK var_a2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_ft2;
    s16 var_a1;
    s32 temp_s3;
    s32 temp_v0_2;
    s32 var_s1;
    s8 *var_a1_2;
    u16 temp_s4;
    u16 temp_v0;
    u32 temp_s0;
    void *temp_a0;
    void *temp_a2;
    void *temp_v1;
    void *var_a0;

    if (!(arg1 & 0xFF) && (temp_a0 = M2C_FIELD(arg0, void **, 0x1C), (M2C_FIELD(temp_a0, s16 *, 0xE) != -1))) {
        temp_v0 = M2C_FIELD(temp_a0, u16 *, 4);
        if (temp_v0 == 0) {
            var_ft2 = 225.0f;
        } else {
            var_ft2 = (f32) (temp_v0 * temp_v0);
        }
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f;
        sp130 = temp_fv1;
        temp_ft0 = M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f;
        sp134 = temp_ft0;
        temp_ft1 = M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f;
        sp138 = temp_ft1;
        temp_fv1_2 = temp_fv1 - M2C_FIELD(arg3, f32 *, 0x30);
        sp120 = temp_fv1_2;
        temp_ft0_2 = temp_ft0 - M2C_FIELD(arg3, f32 *, 0x34);
        sp124 = temp_ft0_2;
        temp_ft1_2 = temp_ft1 - M2C_FIELD(arg3, f32 *, 0x38);
        var_s1 = 1;
        sp128 = temp_ft1_2;
        if (!(((temp_fv1_2 * temp_fv1_2) + (temp_ft0_2 * temp_ft0_2) + (temp_ft1_2 * temp_ft1_2)) < var_ft2)) {
            var_s1 = 0;
        }
        temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
        if (M2C_FIELD(temp_v1, u16 *, 8) == 1) {
            if (!(var_s1 & 0xFF)) {
                M2C_FIELD(temp_v1, u16 *, 8) = 0U;
                return;
            }
            return;
        }
        temp_s4 = M2C_FIELD(temp_v1, u16 *, 2);
        temp_s0 = rumble_start(7, 0U);
        temp_s3 = temp_s4 & 0xFF;
        temp_v0_2 = var_s1 & 0xFF;
        if (temp_s0 >= (u32) (rumble_pattern_calc(temp_s3) & 0xFFFF)) {
            var_a0 = arg4 + 0x174;
            if (temp_v0_2 != 0) {
                var_a1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
                var_a2 = 1;
                goto block_21;
            }
        } else {
            if (temp_v0_2 != 0) {
                sp18 = 0;
                strcat(&sp18, *(&D_800A63D0 + (D_800D2794 * 4)));
                strcat(&sp18, &D_800C2C58);
                strcat(&sp18, *((D_800D2794 * 4) + (((temp_s4 + 0x1A) * 0x18) + (&D_800A63D0 - 0x3F0))));
                strcat(&sp18, &D_800C2C58);
                strcat(&sp18, M2C_FIELD((&D_800A63D0 + (D_800D2794 * 4)), s8 **, 0x18));
                sprintf(&sp118, &D_800C2C5C, rumble_play_pattern(temp_s3) & 0xFFFF);
                strcat(&sp18, &sp118);
                if ((rumble_play_pattern(temp_s3) & 0xFFFF) == 1) {
                    var_a1_2 = M2C_FIELD((&D_800A63D0 + (D_800D2794 * 4)), s8 **, 0x378);
                } else {
                    var_a1_2 = M2C_FIELD((&D_800A63D0 + (D_800D2794 * 4)), s8 **, 0x30);
                }
                strcat(&sp18, var_a1_2);
                temp_a2 = M2C_FIELD(arg0, void **, 0x1C);
                dialog_show_text(&sp18, 0, temp_a2 + 8, M2C_FIELD(temp_a2, s16 *, 0x10), -1);
            }
            var_a0 = arg4 + 0x174;
            var_a1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
            var_a2 = 0;
block_21:
            trigger_fire(var_a0, var_a1, var_a2, arg4);
        }
    }
}

void levobj_5A_npc_walker(void *arg0, s32 arg1, void *arg3) {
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
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 var_ft3;
    s16 temp_a1;
    s16 temp_a1_2;
    s16 temp_a1_3;
    s32 var_s0;
    s32 var_v0;
    u16 temp_v0;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a2;

    temp_a0 = M2C_FIELD(arg0, void **, 0x1C);
    temp_v0 = M2C_FIELD(temp_a0, u16 *, 4);
    temp_v1 = M2C_FIELD(temp_a0, u16 *, 6);
    var_ft3 = (f32) (temp_v0 * temp_v0);
    temp_fs1 = (f32) (temp_v1 * temp_v1);
    if (var_ft3 == 0.0f) {
        var_ft3 = 2500.0f;
    }
    temp_v1_2 = M2C_FIELD(temp_a0, u16 *, 0xA);
    switch (temp_v1_2) {                            /* irregular */
    case 0:
        M2C_FIELD(temp_a0, u16 *, 0xC) = 0U;
        M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) | 7);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = 3U;
        return;
    case 3:
        temp_ft0 = M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f;
        sp30 = temp_ft0;
        temp_ft1 = M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f;
        sp34 = temp_ft1;
        temp_ft2 = M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f;
        sp38 = temp_ft2;
        temp_fv1 = M2C_FIELD(arg3, f32 *, 0x30) - temp_ft0;
        sp20 = temp_fv1;
        temp_fv0 = M2C_FIELD(arg3, f32 *, 0x34) - temp_ft1;
        sp24 = temp_fv0;
        temp_ft0_2 = M2C_FIELD(arg3, f32 *, 0x38) - temp_ft2;
        temp_fs0 = (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0) + (temp_ft0_2 * temp_ft0_2);
        sp28 = temp_ft0_2;
        if (temp_fs0 < var_ft3) {
            if (temp_fs0 < (var_ft3 * 0.5f)) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xC) = 0xFFU;
            } else {
                temp_fv1_2 = 2.0f * (1.0f - (temp_fs0 / var_ft3)) * 255.0f;
                temp_a0_2 = M2C_FIELD(arg0, void **, 0x1C);
                if (temp_fv1_2 >= 2.1474836e9f) {
                    M2C_FIELD(temp_a0_2, u16 *, 0xC) = (u16) ((s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000);
                } else {
                    M2C_FIELD(temp_a0_2, u16 *, 0xC) = (u16) (s32) temp_fv1_2;
                }
            }
            levobj_play_sfx(arg0);
            if (temp_fs1 == 0.0f) {
                sp60 = sp20;
                sp64 = sp24;
                sp68 = sp28;
                sp64 = 0.0f;
                vec3_normalize(&sp60);
                if ((fabs((f64) sp60) > 0.009999999776482582) || (var_v0 = arg1 & 0xFF, (fabs((f64) sp68) > 0.009999999776482582))) {
                    mtxf_look_dir(arg0 + 0x70, &sp60);
                    M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) | 0x4000);
                    var_v0 = arg1 & 0xFF;
                }
                if (var_v0 != 0) {
                    dialog_show((M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2) - 1) & 0xFFFF, 0U, NULL, -1, -1);
                    temp_a1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
                    if (temp_a1 >= 0) {
                        trigger_fire(D_800AF154 + 0x174, temp_a1, 1, D_800AF154);
                    }
                    dialog_request_close();
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = 2U;
                    temp_ft1_2 = (-D_800E9C00 / 8.0f) - sp30;
                    temp_ft0_3 = (-D_800E9C08 / 8.0f) - sp38;
                    var_s0 = 0;
                    temp_fv1_3 = ((-D_800E9C04 / 8.0f) - sp34) + 7.0f;
                    sp40 = temp_ft1_2;
                    sp48 = temp_ft0_3;
                    sp40 = temp_ft1_2 * 0.01f;
                    sp44 = temp_fv1_3;
                    sp48 = temp_ft0_3 * 0.01f;
                    sp44 = temp_fv1_3 * 0.01f;
                    do {
                        var_s0 += 1;
                        sp50 = sp40 + ((rand_float() * 0.2f) - 0.1f);
                        sp54 = sp44 + ((rand_float() * 0.2f) - 0.1f);
                        temp_fv1_4 = sp48 + ((rand_float() * 0.2f) - 0.1f);
                        temp_fv0_2 = temp_fv1_4 * 7.0f;
                        sp50 *= 7.0f;
                        sp54 *= 7.0f;
                        sp58 = temp_fv1_4;
                        sp58 = temp_fv0_2;
                        func_800753C8(0x05050819, 0xAU, (s16 *) &sp30, 1.0f, &sp50, 0);
                    } while (var_s0 < 0xA);
                    func_8007289C(&D_800D3720, 0x16E, 0x7F, 0x64, NULL, 3);
                    return;
                }
            } else {
                if ((temp_fs0 < temp_fs1) && !(dialog_is_open() & 0xFF)) {
                    func_8007333C(&D_800D3720, 3, 0x7F, 0x64, &D_800E9BD0, 0, 1);
                    temp_a2 = M2C_FIELD(arg0, void **, 0x1C);
                    dialog_show((M2C_FIELD(temp_a2, u16 *, 2) - 1) & 0xFFFF, 0U, temp_a2 + 0xA, -1, -1);
                    temp_a1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
                    if (temp_a1_2 >= 0) {
                        trigger_fire(D_800AF154 + 0x174, temp_a1_2, 1, D_800AF154);
                    }
                    dialog_request_close();
                    return;
                }
                return;
            }
        } else {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xC) = 0U;
            return;
        }
        break;
    case 2:
        M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFF8);
        temp_a1_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0x10);
        if (temp_a1_3 >= 0) {
            trigger_fire(D_800AF154 + 0x174, temp_a1_3, 1, D_800AF154);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = 4U;
        return;
    case 1:
        levobj_play_sfx(arg0);
        temp_a0_3 = M2C_FIELD(arg0, void **, 0x1C);
        temp_v1_3 = M2C_FIELD(temp_a0_3, u16 *, 0xC);
        if (temp_v1_3 < 0xBU) {
            M2C_FIELD(temp_a0_3, u16 *, 0xA) = 2U;
            return;
        }
        M2C_FIELD(temp_a0_3, u16 *, 0xC) = (u16) (temp_v1_3 - 0xA);
        break;
    }
}

void levobj_5B_proximity_a(void *arg0, void *arg3) {
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    f64 temp_fa0;
    f64 var_fv0;
    s16 temp_a1;
    void *temp_v1;
    void *temp_v1_2;

    temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
    if (M2C_FIELD(temp_v1, u16 *, 6) == 0) {
        M2C_FIELD(temp_v1, u16 *, 6) = 0x1EU;
    }
    temp_ft0 = (M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x30);
    temp_fv0 = (M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x34);
    temp_fv1 = (M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x38);
    temp_fa0 = (f64) ((temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1));
    var_fv0 = sqrt(temp_fa0);
    if (var_fv0 != var_fv0) {
        var_fv0 = sqrt(temp_fa0);
    }
    temp_v1_2 = M2C_FIELD(arg0, void **, 0x1C);
    if (!((f32) M2C_FIELD(temp_v1_2, u16 *, 6) < (f32) var_fv0)) {
        temp_a1 = M2C_FIELD(temp_v1_2, s16 *, 0x10);
        if (temp_a1 >= 0) {
            if (M2C_FIELD(temp_v1_2, u16 *, 8) == 0) {
                trigger_fire(D_800AF154 + 0x174, temp_a1, 1, D_800AF154);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) = 1U;
                goto block_10;
            }
            if (D_800D40EC & 0x8000) {
                trigger_fire(D_800AF154 + 0x174, temp_a1, 1, D_800AF154);
                goto block_10;
            }
        } else {
block_10:
            if (D_800D40EC & 0x8000) {
                trigger_fire(D_800AF154 + 0x174, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE), 1, D_800AF154);
            }
        }
    }
}

void levobj_61_proximity_b(void *arg0, void *arg3) {
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    f64 temp_fa0;
    f64 var_fv0;
    s16 temp_a1;
    void *temp_a0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
    if (M2C_FIELD(temp_v1, u16 *, 6) == 0) {
        M2C_FIELD(temp_v1, u16 *, 6) = 0x1EU;
    }
    temp_ft0 = (M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x30);
    temp_fv0 = (M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x34);
    temp_fv1 = (M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f) - M2C_FIELD(arg3, f32 *, 0x38);
    temp_fa0 = (f64) ((temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1));
    var_fv0 = sqrt(temp_fa0);
    if (var_fv0 != var_fv0) {
        var_fv0 = sqrt(temp_fa0);
    }
    temp_a0 = M2C_FIELD(arg0, void **, 0x1C);
    if (!((f32) M2C_FIELD(temp_a0, u16 *, 6) < (f32) var_fv0)) {
        temp_a1 = M2C_FIELD(temp_a0, s16 *, 0x10);
        if (temp_a1 >= 0) {
            trigger_fire(D_800AF154 + 0x174, temp_a1, 1, D_800AF154);
        }
    }
}

void levobj_5C_enemy_spawner(void *arg0, s32 arg1) {
    f32 sp18;                                       /* compiler-managed */
    f32 sp1C;                                       /* compiler-managed */
    f32 sp20;                                       /* compiler-managed */
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_a3;
    s16 temp_a1_2;
    s32 temp_a1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s2;
    s32 var_v0;
    u16 temp_v1;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    void *temp_v0;
    void *temp_v1_2;

    temp_a1 = arg1 & 0xFF;
    if (temp_a1 == 0) {
        temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8);
        if (temp_v1 != 2) {
            if (temp_v1 == 0) {
                temp_v1_2 = M2C_FIELD(arg0, void **, 0x1C);
                M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) | 7);
                M2C_FIELD(temp_v1_2, u16 *, 8) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 8) + 1);
            }
            if (levobj_collide_box(arg0, temp_a1) & 0xFF) {
                temp_a1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
                if (temp_a1_2 >= 0) {
                    trigger_fire(D_800AF154 + 0x174, temp_a1_2, 1, D_800AF154);
                }
                temp_fv0 = M2C_FIELD(arg0, f32 *, 0xA0);
                sp18 = temp_fv0;
                temp_fv1 = M2C_FIELD(arg0, f32 *, 0xA4);
                sp1C = temp_fv1;
                temp_ft1 = M2C_FIELD(arg0, f32 *, 0xA8);
                sp20 = temp_ft1;
                if (temp_fv0 != 0.0f) {
                    temp_v1_3 = M2C_BITWISE(u16, sp18);
                    sp18 = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
                }
                if (temp_fv1 != 0.0f) {
                    temp_v1_4 = M2C_BITWISE(u16, sp1C);
                    sp1C = ((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F);
                }
                if (temp_ft1 != 0.0f) {
                    temp_v1_5 = M2C_BITWISE(u16, sp20);
                    sp20 = ((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F);
                }
                func_800807A4(arg0, 0xA);
                var_s2 = 0;
                func_800753C8(0x08C904AC, 2U, &sp18, M2C_FIELD(arg0, f32 *, 0x24) * 0.25f, NULL, 0);
                func_8007289C(&D_800D3720, 0x111, 0x7F, 0x32, NULL, 3);
                do {
                    sp28 = rand_signed_float();
                    sp30 = rand_signed_float();
                    sp2C = rand_signed_float() + 2.0f;
                    temp_v1_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2);
                    switch (temp_v1_6) {            /* irregular */
                    case 0:
                        var_v0 = rand_byte();
                        var_a3 = 0.6f;
                        var_a0 = 0x0C610809;
                        break;
                    case 1:
                        var_v0 = rand_byte();
                        var_a0_2 = 0x0C810000;
block_26:
                        var_a0 = var_a0_2 | 0x809;
                        var_a3 = 1.3f;
                        break;
                    case 2:
                        var_v0 = rand_byte();
                        var_a0_2 = 0x0C810000;
                        goto block_26;
                    default:
                        var_v0 = rand_byte();
                        var_a0_2 = 0x0C800000;
                        goto block_26;
                    }
                    func_800753C8(var_a0, (var_v0 & 0x1F) + 0x14, &sp18, var_a3, &sp28, 0);
                    var_s2 += 1;
                } while (var_s2 < 6);
                temp_v0 = M2C_FIELD(arg0, void **, 0x1C);
                M2C_FIELD(temp_v0, u16 *, 8) = (u16) (M2C_FIELD(temp_v0, u16 *, 8) + 1);
                M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFF8);
            }
        }
    }
}

void levobj_32_rail_ride(void *arg0, s32 arg1, void *arg3, void *arg4) {
    M2C_UNK sp20;
    f32 sp30;                                       /* compiler-managed */
    f32 sp34;                                       /* compiler-managed */
    f32 sp38;                                       /* compiler-managed */
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp60;
    f32 sp70;
    f32 sp74;
    f32 sp78;
    f32 sp80;
    M2C_UNK var_a1;
    M2C_UNK var_a1_2;
    M2C_UNK var_a3;
    f32 *temp_a1;
    f32 temp_a0_4;
    f32 temp_a0_5;
    f32 temp_fa0;
    f32 temp_fs0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fv0;
    s16 temp_a0;
    s16 temp_a1_2;
    s32 temp_a0_2;
    s32 temp_v1_2;
    s32 temp_v1_6;
    s32 temp_v1_9;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s2_3;
    u16 temp_v1;
    u16 temp_v1_10;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_8;
    u32 temp_v0_2;
    u32 var_s0_3;
    void *temp_a0_3;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v1_7;
    void *var_a2;
    void *var_a3_2;
    void *var_s0;
    void *var_s0_2;
    void *var_s2;
    void *var_s2_2;

    temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA);
    switch (temp_v1) {                              /* switch 1 */
    case 0:                                         /* switch 1 */
        temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
        if ((temp_a0 >= 0) && (*(u8 *)((temp_a0 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)) == 1)) {
            M2C_FIELD(arg0, u16 *, 0xC8) = 1U;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = 5U;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 8) = 0xA0;
            var_s1 = 0;
            if ((M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 0) & 0x3FF) > 0) {
loop_6:
                temp_v1_2 = var_s1 * 0x10;
                M2C_FIELD((temp_v1_2 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xC) = 0x8C;
                M2C_FIELD((temp_v1_2 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xD) = 0x8C;
                M2C_FIELD((temp_v1_2 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xE) = 0x8C;
                M2C_FIELD((temp_v1_2 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xF) = 0xA0;
                M2C_FIELD((temp_v1_2 + M2C_FIELD(arg0, s32 *, 0x18)), s16 *, 8) = 0;
                M2C_FIELD((temp_v1_2 + M2C_FIELD(arg0, s32 *, 0x18)), s16 *, 0xA) = 0;
                var_s1 += 1;
                if (var_s1 < (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 0) & 0x3FF)) {
                    goto loop_6;
                }
            }
        } else {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 8) = 0xFF;
            M2C_FIELD(arg0, u16 *, 0xC8) = (u16) ((M2C_FIELD(arg0, u16 *, 0xC8) | 3) & 0xFFFB);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = 1U;
            var_s1_2 = 0;
            if ((M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 0) & 0x3FF) > 0) {
                do {
                    spline_closest_point(&sp20, arg0 + 0x70);
                    spline_closest_point(&sp20, &D_800E9C10);
                    temp_a0_2 = var_s1_2 * 0x10;
                    M2C_FIELD((temp_a0_2 + M2C_FIELD(arg0, s32 *, 0x18)), s16 *, 8) = (s16) ((s32) (sp2C << 0x18) >> 0x16);
                    M2C_FIELD((temp_a0_2 + M2C_FIELD(arg0, s32 *, 0x18)), s16 *, 0xA) = (s16) ((s32) (sp2D << 0x18) >> 0x16);
                    M2C_FIELD((temp_a0_2 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xC) = 0xFF;
                    M2C_FIELD((temp_a0_2 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xD) = 0xFF;
                    M2C_FIELD((temp_a0_2 + M2C_FIELD(arg0, s32 *, 0x18)), s8 *, 0xE) = 0xFF;
                    var_s1_2 += 1;
                } while (var_s1_2 < (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 0) & 0x3FF));
                return;
            }
        default:                                    /* switch 1 */
            return;
        }
        break;
    case 1:                                         /* switch 1 */
        if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
            mtxf_mul(&sp80, arg0 + 0x70, &D_800E9C10);
            temp_v0 = M2C_FIELD(arg0, void **, 8);
            var_s1_3 = M2C_FIELD(temp_v0, u16 *, 0) & 0x3FF;
            if (var_s1_3 > 0) {
                var_s2 = M2C_FIELD(arg0, s32 *, 0x18) + 0xA;
                var_s0 = M2C_FIELD(temp_v0, s32 *, 0xC) + 0xE;
                do {
                    sp70 = ((f32) M2C_FIELD(var_s0, s8 *, -2) * sp80) + ((f32) M2C_FIELD(var_s0, s8 *, -1) * sp90) + ((f32) M2C_FIELD(var_s0, s8 *, 0) * spA0);
                    sp74 = ((f32) M2C_FIELD(var_s0, s8 *, -2) * sp84) + ((f32) M2C_FIELD(var_s0, s8 *, -1) * sp94) + ((f32) M2C_FIELD(var_s0, s8 *, 0) * spA4);
                    sp78 = ((f32) M2C_FIELD(var_s0, s8 *, -2) * sp88) + ((f32) M2C_FIELD(var_s0, s8 *, -1) * sp98) + ((f32) M2C_FIELD(var_s0, s8 *, 0) * spA8);
                    vec3_normalize(&sp70);
                    temp_fv0 = sp70 * 512.0f;
                    sp70 = temp_fv0;
                    sp74 *= 512.0f;
                    M2C_FIELD(var_s2, s16 *, -2) = (s16) (s32) temp_fv0;
                    var_s1_3 -= 1;
                    var_s0 += 0x10;
                    M2C_FIELD(var_s2, s16 *, 0) = (s16) (s32) sp74;
                    var_s2 += 0x10;
                } while (var_s1_3 > 0);
            }
            levobj_spawn_sparks(arg0);
            if (arg1 & 0xFF) {
                switch (D_800A9D04) {               /* switch 2 */
                case 0:                             /* switch 2 */
                    var_a1 = 0x8D;
block_25:
                    func_8007333C(&D_800D3720, var_a1, 0x7F, 0x64, &D_800E9BD0, 0, 3);
                    break;
                case 1:                             /* switch 2 */
                    var_a1 = 0x8E;
                    goto block_25;
                case 2:                             /* switch 2 */
                    var_a1 = 0x8F;
                    goto block_25;
                case 3:                             /* switch 2 */
                    var_a1 = 0x90;
                    goto block_25;
                case 4:                             /* switch 2 */
                    var_a1 = 0x91;
                    goto block_25;
                case 5:                             /* switch 2 */
                    var_a1 = 0x92;
                    goto block_25;
                }
                temp_v0_2 = D_800A9D04 + 1;
                D_800A9D04 = temp_v0_2;
                if (temp_v0_2 == 6) {
                    D_800A9D04 = 0;
                }
                M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) | 0x100);
                music_fade_out(0, 0x1E);
                func_8007289C(&D_800D3720, 0x43, 0x7F, 0x64, NULL, 3);
                if (M2C_FIELD(D_800AF148, s32 *, 0xF4) != 2) {
                    player_set_state(0x1A, arg3);
                }
                M2C_FIELD(arg3, s8 *, 0x2D0) = 0;
                M2C_FIELD(arg3, s16 *, 0xCA) = 1;
                M2C_FIELD(arg3, f32 *, 0x2CC) = 1.0f;
                sp30 = M2C_FIELD(arg0, f32 *, 0xA0);
                sp34 = M2C_FIELD(arg0, f32 *, 0xA4);
                sp38 = M2C_FIELD(arg0, f32 *, 0xA8);
                D_800C6380 = 0.0f;
                func_800753C8(0x0745008D, 0x14U, (s16 *) &sp30, 6.0f, NULL, 0);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = 2U;
                D_800C6374 = 0.0f;
                D_800C6378 = 0.0f;
                D_800C637C = 0.0f;
                D_800C6384 = 70.0f;
                D_800C6388 = -0.0f;
                M2C_FIELD(&D_800C6368, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0xA0);
                M2C_FIELD(&D_800C6368, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0xA4);
                M2C_FIELD(&D_800C6368, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0xA8);
                M2C_FIELD(&D_800C638C, f32 *, 0) = (f32) M2C_FIELD(&D_800C6368, f32 *, 0);
                M2C_FIELD(&D_800C638C, f32 *, 4) = (f32) M2C_FIELD(&D_800C6368, f32 *, 4);
                M2C_FIELD(&D_800C638C, f32 *, 8) = (f32) M2C_FIELD(&D_800C6368, f32 *, 8);
                temp_a0_3 = M2C_FIELD(arg0, void **, 0x1C);
                if (M2C_FIELD(temp_a0_3, u16 *, 2) != 0) {
                    var_a1_2 = 0x44;
                    var_a3 = 0x64;
block_90:
                    func_8007289C(&D_800D3720, var_a1_2, 0x7F, var_a3, NULL, 3);
                    return;
                }
                M2C_FIELD(temp_a0_3, u16 *, 0xC) = 0x4FU;
                return;
            }
        }
        break;
    case 2:                                         /* switch 1 */
        if (!(arg1 & 0xFF)) {
            M2C_FIELD(arg3, s8 *, 0x2D0) = 0;
            M2C_FIELD(arg3, u8 *, 0x2F4) = (u8) (M2C_FIELD(arg3, u8 *, 0x2F4) & 0xF7);
            M2C_FIELD(arg3, s32 *, 0x2F0) = 0;
            if (M2C_FIELD(D_800AF148, s32 *, 0xF4) != 2) {
                player_set_state(0x1A, arg3);
            }
            M2C_FIELD(arg3, s8 *, 0xC0) = 1;
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2) != 0) {
                sp30 = M2C_FIELD(arg3, f32 *, 0x30);
                sp34 = M2C_FIELD(arg3, f32 *, 0x34);
                sp38 = M2C_FIELD(arg3, f32 *, 0x38);
                M2C_FIELD(arg3, f32 *, 0x30) = (f32) (M2C_FIELD(arg3, f32 *, 0x30) - ((sp30 - (M2C_FIELD(&D_800C6368, f32 *, 0) / 8.0f)) * 0.5f));
                M2C_FIELD(arg3, f32 *, 0x38) = (f32) (M2C_FIELD(arg3, f32 *, 0x38) - ((sp38 - (D_800C6370 / 8.0f)) * 0.5f));
            }
            temp_a0_4 = M2C_FIELD(arg0, f32 *, 0xA8);
            sp30 = M2C_FIELD(arg0, f32 *, 0xA0);
            sp34 = M2C_FIELD(arg0, f32 *, 0xA4);
            sp38 = temp_a0_4;
            temp_fv1 = D_800C6384 - 0.5f;
            D_800C6380 += (((f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xC) * 0.015f) + 0.8f) * 0.3490656f;
            D_800C6384 = temp_fv1;
            if (temp_fv1 < 0.0f) {
                D_800C6384 = 0.0f;
            } else {
                D_800C6388 += 0.18f;
            }
            temp_fs0 = D_800C6384 * sin_deg_table(D_800C6380, temp_a0_4);
            var_a3_2 = arg0 + 0x70;
            var_a2 = arg3;
            temp_fv0_2 = D_800C6384 * cos_deg_table(D_800C6380);
            do {
                temp_a1 = M2C_FIELD(var_a2, f32 **, 0xC);
                M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
                M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                M2C_FIELD(var_a3_2, f32 **, 0xC) = temp_a1;
                var_a2 += 0x10;
                var_a3_2 += 0x10;
            } while (var_a2 != (arg3 + 0x40));
            sp30 += temp_fs0;
            sp38 += temp_fv0_2;
            sp34 += D_800C6388 * 8.0f;
            M2C_FIELD(arg0, f32 *, 0xA0) = sp30;
            M2C_FIELD(arg0, f32 *, 0xA4) = sp34;
            M2C_FIELD(arg0, f32 *, 0xA8) = sp38;
            if (D_800C6384 > 0.0f) {
                temp_fv1_2 = -(sp34 - D_800C6390) * 8.0f;
                temp_ft2 = sp30 - M2C_FIELD(&D_800C638C, f32 *, 0);
                temp_ft1 = sp38 - D_800C6394;
                temp_fa0 = temp_ft2 + (D_800C6374 * 0.75f);
                sp40 = temp_ft2;
                sp44 = temp_fv1_2;
                sp48 = temp_ft1;
                sp40 = temp_fa0;
                sp48 = temp_ft1 + (D_800C637C * 0.75f);
                sp44 = temp_fv1_2 + (D_800C6378 * 0.75f);
                vec3_normalize(M2C_BITWISE(f32 *, temp_fa0), (s32) &sp40, temp_a1, var_a2, var_a3_2);
                sp54 = 0.0f;
                D_800C6374 = sp40;
                D_800C6378 = sp44;
                D_800C637C = sp48;
                sp50 = sp48;
                sp44 = -sp44;
                sp58 = -sp40;
                vec3_normalize(&sp50);
                vec3_cross(&sp60, &sp40, &sp50);
                M2C_FIELD(arg0, f32 *, 0x70) = sp60;
                M2C_FIELD(arg0, f32 *, 0x74) = sp64;
                M2C_FIELD(arg0, f32 *, 0x78) = sp68;
                M2C_FIELD(arg0, f32 *, 0x80) = sp40;
                M2C_FIELD(arg0, f32 *, 0x84) = sp44;
                M2C_FIELD(arg0, f32 *, 0x88) = sp48;
                M2C_FIELD(arg0, f32 *, 0x90) = sp50;
                M2C_FIELD(arg0, f32 *, 0x94) = sp54;
                M2C_FIELD(arg0, f32 *, 0x98) = sp58;
                sp44 = -sp44;
                sp48 = -sp48;
                sp40 = -sp40;
                if (sp30 != 0.0f) {
                    temp_v1_3 = M2C_BITWISE(u16, sp30);
                    sp30 = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
                }
                if (sp34 != 0.0f) {
                    temp_v1_4 = M2C_BITWISE(u16, sp34);
                    sp34 = ((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F);
                }
                if (sp38 != 0.0f) {
                    temp_v1_5 = M2C_BITWISE(u16, sp38);
                    sp38 = ((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F);
                }
            } else {
                sp40 = 0.0f;
                sp48 = 0.0f;
                sp44 = -1.0f;
            }
            temp_a0_5 = M2C_FIELD(arg0, f32 *, 0xA8);
            M2C_FIELD(&D_800C638C, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0xA0);
            M2C_FIELD(&D_800C638C, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0xA4);
            M2C_FIELD(&D_800C638C, f32 *, 8) = temp_a0_5;
            sp30 = M2C_BITWISE(f32, sp30) + ((f32) (rand_byte(temp_a0_5, M2C_BITWISE(f32, &D_800C638C)) & 3) - 1.5f);
            temp_ft3 = M2C_BITWISE(f32, sp38) + ((f32) (rand_byte() & 3) - 1.5f);
            temp_fv0_3 = 2.0f * sp44;
            sp40 *= 2.0f;
            sp48 *= 2.0f;
            sp38 = temp_ft3;
            sp34 = M2C_BITWISE(f32, sp34) - 1.0f;
            sp44 = temp_fv0_3;
            sp44 = temp_fv0_3 + 0.5f;
            temp_v1_6 = rand_byte() & 3;
            if (temp_v1_6 != 1) {
                if (temp_v1_6 >= 2) {
                    if (temp_v1_6 != 2) {
                        var_a0 = 0x09250000;
                        if (temp_v1_6 != 3) {

                        } else {
                            goto block_64;
                        }
                    } else {
                        var_a0 = 0x09050000;
                        goto block_64;
                    }
                } else {
                    var_a0 = 0x08C50000;
                    if (temp_v1_6 != 0) {

                    } else {
                        goto block_64;
                    }
                }
            } else {
                var_a0 = 0x08E50000;
block_64:
                func_800753C8(var_a0 | 0x4B9, 0xAU, (s16 *) &sp30, 3.0f, &sp40, 0);
            }
            if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
                mtxf_mul(&sp80, arg0 + 0x70, &D_800E9C10);
                temp_v0_3 = M2C_FIELD(arg0, void **, 8);
                var_s1_4 = M2C_FIELD(temp_v0_3, u16 *, 0) & 0x3FF;
                if (var_s1_4 > 0) {
                    var_s2_2 = M2C_FIELD(arg0, s32 *, 0x18) + 0xA;
                    var_s0_2 = M2C_FIELD(temp_v0_3, s32 *, 0xC) + 0xE;
                    do {
                        sp70 = ((f32) M2C_FIELD(var_s0_2, s8 *, -2) * sp80) + ((f32) M2C_FIELD(var_s0_2, s8 *, -1) * sp90) + ((f32) M2C_FIELD(var_s0_2, s8 *, 0) * spA0);
                        sp74 = ((f32) M2C_FIELD(var_s0_2, s8 *, -2) * sp84) + ((f32) M2C_FIELD(var_s0_2, s8 *, -1) * sp94) + ((f32) M2C_FIELD(var_s0_2, s8 *, 0) * spA4);
                        sp78 = ((f32) M2C_FIELD(var_s0_2, s8 *, -2) * sp88) + ((f32) M2C_FIELD(var_s0_2, s8 *, -1) * sp98) + ((f32) M2C_FIELD(var_s0_2, s8 *, 0) * spA8);
                        vec3_normalize(&sp70);
                        temp_fv0_4 = sp70 * 512.0f;
                        sp70 = temp_fv0_4;
                        sp74 *= 512.0f;
                        M2C_FIELD(var_s2_2, s16 *, -2) = (s16) (s32) temp_fv0_4;
                        var_s1_4 -= 1;
                        var_s0_2 += 0x10;
                        M2C_FIELD(var_s2_2, s16 *, 0) = (s16) (s32) sp74;
                        var_s2_2 += 0x10;
                    } while (var_s1_4 > 0);
                }
                if (M2C_FIELD(D_800AF154, u8 *, 0x258) != 0) {
                    temp_v1_7 = M2C_FIELD(arg0, void **, 0x1C);
                    M2C_FIELD(temp_v1_7, u16 *, 0xC) = (u16) (M2C_FIELD(temp_v1_7, u16 *, 0xC) + 1);
                    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xC) == 0x50) {
                        M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFF8);
                        sp30 = M2C_FIELD(arg3, f32 *, 0x30);
                        temp_fv1_3 = M2C_FIELD(arg0, f32 *, 0xA4);
                        sp34 = temp_fv1_3;
                        if (temp_fv1_3 != 0.0f) {
                            temp_v1_8 = M2C_BITWISE(u16, sp34);
                            sp34 = ((temp_v1_8 & 0xFF80) - 0x180) | (temp_v1_8 & 0x7F);
                        }
                        var_s2_3 = 0;
                        sp38 = M2C_FIELD(arg3, f32 *, 0x38);
                        do {
                            sp40 = rand_signed_float();
                            sp44 = rand_float() + 1.0f;
                            sp48 = rand_signed_float();
                            temp_v1_9 = rand_byte() & 3;
                            if (temp_v1_9 != 1) {
                                if (temp_v1_9 >= 2) {
                                    if (temp_v1_9 != 2) {
                                        if (temp_v1_9 != 3) {
                                            var_s2_3 += 1;
                                        } else {
                                            var_s0_3 = ((rand_byte() & 0xF) + 0x32) & 0xFFFF;
                                            var_fv0 = (rand_float() * 3.0f) + 1.0f;
                                            var_a0_2 = 0x09210000;
                                            goto block_87;
                                        }
                                    } else {
                                        var_s0_3 = ((rand_byte() & 0xF) + 0x32) & 0xFFFF;
                                        var_fv0 = (rand_float() * 3.0f) + 1.0f;
                                        var_a0_2 = 0x09010000;
                                        goto block_87;
                                    }
                                } else if (temp_v1_9 != 0) {
                                    var_s2_3 += 1;
                                } else {
                                    var_s0_3 = ((rand_byte() & 0xF) + 0x32) & 0xFFFF;
                                    var_fv0 = (rand_float() * 3.0f) + 1.0f;
                                    var_a0_2 = 0x08C10000;
                                    goto block_87;
                                }
                            } else {
                                var_s0_3 = ((rand_byte() & 0xF) + 0x32) & 0xFFFF;
                                var_fv0 = (rand_float() * 3.0f) + 1.0f;
                                var_a0_2 = 0x08E10000;
block_87:
                                func_800753C8(var_a0_2 | 0x4B9, var_s0_3, (s16 *) &sp30, var_fv0, &sp40, 0);
                                var_s2_3 += 1;
                            }
                        } while (var_s2_3 < 0x2D);
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = 3U;
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xC) = 0U;
                        func_8007289C(&D_800D3720, 0x83, 0x7F, 0x64, NULL, 3);
                        var_a1_2 = 0x45;
                        var_a3 = 0xA5;
                        goto block_90;
                    }
                }
            }
        }
        break;
    case 3:                                         /* switch 1 */
        temp_v0_4 = M2C_FIELD(arg0, void **, 0x1C);
        temp_v1_10 = M2C_FIELD(temp_v0_4, u16 *, 0xC) + 1;
        M2C_FIELD(temp_v0_4, u16 *, 0xC) = temp_v1_10;
        if ((temp_v1_10 & 0xFFFF) == 0x51) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = 4U;
            temp_a1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
            if (temp_a1_2 >= 0) {
                trigger_fire(D_800AF154 + 0x174, temp_a1_2, 1, D_800AF154);
            }
            rumble_stop(0, M2C_FIELD(arg4, u16 *, 0x168), rumble_start(0, M2C_FIELD(arg4, u16 *, 0x168)) + 1);
            rumble_stop_all(D_800AF154);
            rumble_update();
            return;
        }
        break;
    case 4:                                         /* switch 1 */
        M2C_FIELD(arg3, s8 *, 0xC0) = 0;
        debug_menu_close(0, 0, 0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = 5U;
        M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFEFF);
        break;
    }
}

void levobj_5E_message_trigger(void *arg0, s32 arg1, void *arg3, void *arg4) {
    s8 sp18;
    f32 sp118;
    f32 sp11C;
    f32 sp120;
    f32 sp128;
    f32 sp12C;
    f32 sp130;
    f32 sp138;
    f32 sp13C;
    f32 sp140;
    M2C_UNK var_a2;
    f32 temp_a0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 var_ft2;
    s16 var_a1;
    s32 temp_s1;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u16 temp_s3;
    u16 temp_v0;
    u16 temp_v0_3;
    u32 temp_a3;
    u32 temp_t0;
    u32 temp_v0_2;
    void *temp_a2;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *var_a0;

    var_s2 = -1;
    if (!(arg1 & 0xFF) && (temp_v1 = M2C_FIELD(arg0, void **, 0x1C), (M2C_FIELD(temp_v1, s16 *, 0xE) != -1))) {
        temp_v0 = M2C_FIELD(temp_v1, u16 *, 4);
        if (temp_v0 == 0) {
            var_ft2 = 25.0f;
        } else {
            var_ft2 = (f32) (temp_v0 * temp_v0);
        }
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f;
        sp128 = temp_fv1;
        temp_ft1 = M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f;
        sp12C = temp_ft1;
        temp_ft0 = M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f;
        sp130 = temp_ft0;
        temp_fv1_2 = temp_fv1 - M2C_FIELD(arg3, f32 *, 0x30);
        sp118 = temp_fv1_2;
        sp11C = temp_ft1 - M2C_FIELD(arg3, f32 *, 0x34);
        temp_ft0_2 = temp_ft0 - M2C_FIELD(arg3, f32 *, 0x38);
        var_v0 = 1;
        sp120 = temp_ft0_2;
        if (!(((temp_fv1_2 * temp_fv1_2) + (temp_ft0_2 * temp_ft0_2)) < var_ft2)) {
            var_v0 = 0;
        }
        temp_s1 = var_v0 & 0xFF;
        if (temp_s1 == 0) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = 0U;
        }
        temp_v1_2 = M2C_FIELD(arg0, void **, 0x1C);
        if (M2C_FIELD(temp_v1_2, u16 *, 8) == 1) {
            if (temp_s1 == 0) {
                M2C_FIELD(temp_v1_2, u16 *, 8) = 0U;
                return;
            }
            return;
        }
        temp_s3 = M2C_FIELD(temp_v1_2, u16 *, 2);
        temp_v0_2 = rumble_start(4, 0U);
        temp_t0 = temp_v0_2 & 0xFFFF;
        temp_a3 = temp_s3 & 0xFFFF;
        if ((temp_t0 >= temp_a3) || (D_800E0232 != 0)) {
            if (temp_s1 != 0) {
                switch (temp_a3) {                  /* irregular */
                case 1:
                    var_s2 = 1;
                    break;
                case 50:
                    var_s2 = 0x10;
                    break;
                case 13:
                    var_s2 = 5;
                    break;
                case 27:
                    var_s2 = 9;
                    break;
                }
                if ((var_s2 != -1) && (rumble_start(0xA, var_s2 & 0xFFFF) == 0)) {
                    temp_v1_3 = M2C_FIELD(arg0, void **, 0x1C);
                    temp_v0_3 = M2C_FIELD(temp_v1_3, u16 *, 0xA);
                    if (temp_v0_3 == 0) {
                        M2C_FIELD(temp_v1_3, u16 *, 0xA) = (u16) (temp_v0_3 + 1);
                        M2C_FIELD(arg3, s8 *, 0xC0) = 1;
                        M2C_FIELD(arg3, s8 *, 0x2D0) = 0;
                        M2C_FIELD(arg3, s32 *, 0x2F0) = 0;
                        M2C_FIELD(arg3, u8 *, 0x2F4) = (u8) (M2C_FIELD(arg3, u8 *, 0x2F4) & 0xF7);
                        player_set_state(0x27, arg3);
                        M2C_FIELD(arg3, u16 *, 0xCA) = 0U;
                    }
                    if (M2C_FIELD(arg3, u16 *, 0xCA) == 0x32) {
                        func_8007289C(&D_800D3720, 0x42, 0x7F, 0x64, arg3, 1);
                    }
                    if (((u16) M2C_FIELD(arg3, u16 *, 0xCA) >= 0x33U) && !(rand_byte(5.5e-44f) & 3)) {
                        temp_a0 = M2C_FIELD(arg3, f32 *, 0x38);
                        sp128 = M2C_FIELD(arg3, f32 *, 0x30);
                        sp12C = M2C_FIELD(arg3, f32 *, 0x34);
                        sp130 = temp_a0;
                        sp12C += 9.0f;
                        sp128 -= M2C_FIELD(arg3, f32 *, 0x20) * 3.0f;
                        sp130 -= M2C_FIELD(arg3, f32 *, 0x28) * 3.0f;
                        sp138 = -M2C_FIELD(arg3, f32 *, 0x20) * 0.4f * rand_float(M2C_BITWISE(s32, temp_a0));
                        temp_fv1_3 = -M2C_FIELD(arg3, f32 *, 0x28) * 0.4f * rand_float();
                        sp13C = 0.6f;
                        sp140 = temp_fv1_3;
                        func_800753C8(0x090D010C, (rand_byte() & 7) + 0x19, (s16 *) &sp128, 2.5f, &sp138, 0);
                    }
                    player_set_state(0x27, arg3);
                    if (M2C_FIELD(arg3, u16 *, 0xCA) == 0x5A) {
                        M2C_FIELD(arg3, u16 *, 0xCA) = 0x3DU;
                        trigger_fire(arg4 + 0x174, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE), 1, arg4);
                    }
                    temp_fv1_4 = M2C_FIELD(arg3, f32 *, 0x30);
                    M2C_FIELD(arg3, f32 *, 0x30) = (f32) (temp_fv1_4 - ((temp_fv1_4 - (M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f)) * 0.5f));
                    temp_fv1_5 = M2C_FIELD(arg3, f32 *, 0x38);
                    M2C_FIELD(arg3, f32 *, 0x38) = (f32) (temp_fv1_5 - ((temp_fv1_5 - (M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f)) * 0.5f));
                    return;
                }
                var_a0 = arg4 + 0x174;
                var_a1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
                var_a2 = 1;
                goto block_53;
            }
        } else {
            if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 6) == 0) && (temp_s1 != 0)) {
                if (((temp_s3 - temp_v0_2) & 0xFFFF) == 1) {
                    var_v1 = D_800D2794 * 4;
                    var_v0_2 = M2C_FIELD((&D_800A6418 + var_v1), s32 *, 0x60);
                } else {
                    var_v1 = D_800D2794 * 4;
                    var_v0_2 = M2C_FIELD((&D_800A6418 + var_v1), s32 *, 0x18);
                }
                sprintf(&sp18, &D_800C2CA8, *(var_v1 + &D_800A6418), temp_a3 - temp_t0, var_v0_2);
                temp_a2 = M2C_FIELD(arg0, void **, 0x1C);
                dialog_show_text(&sp18, 0, temp_a2 + 8, M2C_FIELD(temp_a2, s16 *, 0x10), -1);
            }
            var_a0 = arg4 + 0x174;
            var_a1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0xE);
            var_a2 = 0;
block_53:
            trigger_fire(var_a0, var_a1, var_a2, arg4);
        }
    }
}

void levobj_5F_swinging(void *arg0, s32 arg1, void *arg3) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 temp_ft0;
    f32 temp_fv0;
    u16 temp_v1;
    void *temp_a0;
    void *temp_a0_2;
    void *var_a2;
    void *var_a3;

    temp_a0 = M2C_FIELD(arg0, void **, 0x1C);
    temp_v1 = M2C_FIELD(temp_a0, u16 *, 0xA);
    switch (temp_v1) {                              /* irregular */
    case 0:
        M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) & 0xFFFA);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xA) = 1U;
        return;
    case 1:
        if (arg1 & 0xFF) {
            M2C_FIELD(temp_a0, u16 *, 0xA) = 2U;
            return;
        }
        return;
    case 2:
        if (!(arg1 & 0xFF)) {
            if (M2C_FIELD(D_800AF154, u8 *, 0x258) != 0) {
                levobj_play_sfx(arg0);
                temp_a0_2 = M2C_FIELD(arg0, void **, 0x1C);
                if (M2C_FIELD(temp_a0_2, u16 *, 8) == (M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4) - 1)) {
                    M2C_FIELD(temp_a0_2, u16 *, 8) = 0x33U;
                }
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8) == 0x28) {
                    func_8007289C(&D_800D3720, 0x42, 0x7F, 0x64, arg3, 1);
                }
            }
            M2C_FIELD(arg3, s8 *, 0x2D0) = 0;
            M2C_FIELD(arg3, f32 *, 0x2CC) = 2000.0f;
            M2C_FIELD(arg3, s8 *, 0xC0) = 1;
            M2C_FIELD(arg3, u16 *, 0xCA) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 8);
            sp18 = M2C_FIELD(arg3, f32 *, 0x30);
            sp1C = M2C_FIELD(arg3, f32 *, 0x34);
            sp20 = M2C_FIELD(arg3, f32 *, 0x38);
            temp_ft0 = sp18 + ((M2C_FIELD(arg3, f32 *, 0) * D_800A9D08) + (M2C_FIELD(arg3, f32 *, 0x20) * D_800A9D0C));
            sp18 = temp_ft0;
            temp_fv0 = sp20 + ((M2C_FIELD(arg3, f32 *, 8) * D_800A9D08) + (M2C_FIELD(arg3, f32 *, 0x28) * D_800A9D0C));
            sp20 = temp_fv0;
            M2C_FIELD(arg3, f32 *, 0x30) = (f32) (M2C_FIELD(arg3, f32 *, 0x30) - ((temp_ft0 - (M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f)) * 0.5f));
            var_a3 = arg0 + 0x70;
            var_a2 = arg3;
            M2C_FIELD(arg3, f32 *, 0x38) = (f32) (M2C_FIELD(arg3, f32 *, 0x38) - ((temp_fv0 - (M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f)) * 0.5f));
            sp18 = M2C_FIELD(arg0, f32 *, 0xA0);
            sp1C = M2C_FIELD(arg0, f32 *, 0xA4);
            sp20 = M2C_FIELD(arg0, f32 *, 0xA8);
            do {
                M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                var_a2 += 0x10;
                var_a3 += 0x10;
            } while (var_a2 != (arg3 + 0x40));
            M2C_FIELD(arg0, f32 *, 0xA0) = sp18;
            M2C_FIELD(arg0, f32 *, 0xA4) = sp1C;
            M2C_FIELD(arg0, f32 *, 0xA8) = sp20;
            M2C_FIELD(arg0, f32 *, 0xA4) = (f32) ((M2C_FIELD(arg3, f32 *, 0x34) + D_800A9D10) * 8.0f);
        }
        break;
    }
}

void trigger_flag_check(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_a1;
    s32 temp_v1;
    u16 temp_a3;

    temp_a3 = M2C_FIELD(arg0, u16 *, 0xC8);
    temp_a1 = arg2 & 0xFF;
    temp_v1 = temp_a1 == 0;
    if (!((temp_a3 >> 8) & 1 & temp_v1) && !((temp_a3 >> 0xA) & 1 & temp_v1)) {
        *(&D_800A9D14 + (*M2C_FIELD(arg0, u16 **, 0x1C) * 4))(temp_a1, arg1, D_800AF148, D_800AF154);
    }
}

void trigger_flag_update(void *arg0, M2C_UNK arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u16 *, 0xC8) & 0x100) {
        *(&D_800A9D14 + (*M2C_FIELD(arg0, u16 **, 0x1C) * 4))(arg2 & 0xFF, arg1, D_800AF148, D_800AF154);
    }
}

void trigger_flag_draw(void *arg0, M2C_UNK arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u16 *, 0xC8) & 0x400) {
        *(&D_800A9D14 + (*M2C_FIELD(arg0, u16 **, 0x1C) * 4))(arg2 & 0xFF, arg1, D_800AF148, D_800AF154);
    }
}

void trigact_00_checkpoint(s8 **arg0, s16 arg1) {
    checkpoint_set(&D_800E8430, *arg0, 0x14, 0x140, 0x96);
    trigger_fire(D_800AF154 + 0x174, arg1, 0, D_800AF154);
}

void trigact_05_fade(void *arg0) {
    if (M2C_FIELD(arg0, f32 *, 8) == 0.0f) {
        M2C_FIELD(arg0, f32 *, 8) = 1.0f;
    }
}

void trigact_07_camera_shake(void *arg0) {
    s32 temp_fv1;
    s32 temp_v1;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s8 var_s1;
    s8 var_s2;
    s8 var_s4;

    var_s1 = saved_reg_s1;
    var_s2 = saved_reg_s2;
    var_s4 = saved_reg_s4;
    temp_fv1 = (s32) M2C_FIELD(arg0, f32 *, 8);
    var_s3 = 0;
    if (temp_fv1 != 1) {
        if (temp_fv1 >= 2) {
            if (temp_fv1 != 2) {
                var_v0 = 0 & 0xFF;
                if (temp_fv1 != 3) {

                } else {
                    if (D_800A9E9C < 0xB) {
                        if (rand_byte() & 1) {
                            var_s3 = 1;
                            var_s4 = 0xFF;
                            var_s1 = 0xFF;
                            var_s2 = 0xFF;
                            M2C_FIELD(D_800AF154, s8 *, 0x610) = 1;
                        }
                        if (D_800A9E9C == 9) {
                            func_8007289C(&D_800D3720, 0x111, 0x7F, 0x32, NULL, temp_fv1);
                        }
                        if (D_800A9E9C < 8) {
                            D_800E9CF0 = 5;
                        }
                    }
                    var_v0_2 = D_800A9E9C - 1;
                    if (D_800A9E9C == 0) {
                        var_v0_3 = (rand_byte() & 0xFF) + 0x1E;
                        goto block_41;
                    }
                    goto block_43;
                }
            } else {
                if (D_800A9E9C < 6) {
                    if (rand_byte() & 1) {
                        var_s3 = 1;
                        var_s4 = 0x80;
                        var_s1 = 0x80;
                        var_s2 = 0xFF;
                        M2C_FIELD(D_800AF154, s8 *, 0x610) = 1;
                    }
                    if (D_800A9E9C == 9) {
                        func_8007289C(&D_800D3720, 0x242, 0x7F, 0x64, NULL, 3);
                    }
                }
                if (D_800A9E9C == 0) {
                    var_v0_3 = (rand_byte() & 0xFF) + 0x14;
                    goto block_41;
                }
                goto block_42;
            }
        } else {
            var_v0 = 0 & 0xFF;
            if (temp_fv1 != 0) {

            } else {
                if (D_800A9E9C < 0xA) {
                    if (rand_byte() & 1) {
                        var_s3 = 1;
                        var_s4 = 0xFF;
                        var_s1 = 0xFF;
                        var_s2 = 0xFF;
                        M2C_FIELD(D_800AF154, s8 *, 0x610) = 1;
                    }
                    if (D_800A9E9C == 9) {
                        func_8007289C(&D_800D3720, 0x242, 0x7F, 0x64, NULL, 3);
                    }
                }
                if (D_800A9E9C == 0) {
                    var_v0_3 = ((rand_byte() & 0xFF) + 0x1E) * 2;
block_41:
                    D_800A9E9C = var_v0_3;
                }
block_42:
                var_v0_2 = D_800A9E9C - 1;
block_43:
                D_800A9E9C = var_v0_2;
                goto block_44;
            }
        }
    } else {
        var_s3 = 1;
        M2C_FIELD(D_800AF154, s8 *, 0x611) = 1;
        var_s2 = 0;
        var_s4 = 0;
        temp_v1 = ((u32) M2C_FIELD(D_800AF154, u32 *, 0x250) >> 3) & 3;
        var_s1 = 0;
        if (temp_v1 != temp_fv1) {
            switch (temp_v1) {                      /* irregular */
            default:
                var_v0 = 1 & 0xFF;
                break;
            case 2:
                var_s2 = 0xFF;
                goto block_44;
            case 3:
                var_s2 = 0xFF;
                /* fallthrough */
            case 0:
                var_s1 = 0xFF;
                goto block_44;
            }
        } else {
            var_s4 = 0xFF;
block_44:
            var_v0 = var_s3 & 0xFF;
        }
    }
    if (var_v0 != 0) {
        M2C_FIELD(D_800AF154, s8 *, 0x5F0) = var_s1;
        M2C_FIELD(D_800AF154, s8 *, 0x5F1) = var_s4;
        M2C_FIELD(D_800AF154, s8 *, 0x5F2) = var_s2;
        M2C_FIELD(D_800AF154, s8 *, 0x5F4) = var_s1;
        M2C_FIELD(D_800AF154, s8 *, 0x5F5) = var_s4;
        M2C_FIELD(D_800AF154, s8 *, 0x5F6) = var_s2;
        M2C_FIELD(D_800AF154, s8 *, 0x5F8) = (s8) (s32) (-D_800E9C18 * 127.0f);
        M2C_FIELD(D_800AF154, s8 *, 0x5F9) = (s8) (s32) (-D_800E9C28 * 127.0f);
        M2C_FIELD(D_800AF154, s8 *, 0x5FA) = (s8) (s32) (-D_800E9C38 * 127.0f);
    }
}

void trigact_08_music_fade_in(void *arg0) {
    M2C_UNK var_fa0;
    f32 temp_fv1;

    temp_fv1 = M2C_FIELD(arg0, f32 *, 8);
    var_fa0 = 0;
    if (temp_fv1 != 0.0f) {
        var_fa0 = 0x3F800000;
        if (temp_fv1 != 1.0f) {
            if (temp_fv1 != 2.0f) {
                var_fa0 = 0;
                if (temp_fv1 == 3.0f) {
                    var_fa0 = 0x3ECCCCCD;
                }
            } else {
                var_fa0 = 0x3F333333;
            }
        }
    }
    music_fade_in(var_fa0, 0x19);
}

void trigact_09_debug_flag(void *arg0) {
    M2C_UNK var_a0;
    s32 temp_fv1;

    temp_fv1 = (s32) M2C_FIELD(arg0, f32 *, 8);
    switch (temp_fv1) {
    case 1:
        var_a0 = 0;
        break;
    case 2:
        var_a0 = 1;
        break;
    case 4:
        var_a0 = 3;
        break;
    case 5:
        var_a0 = 4;
        break;
    case 6:
        var_a0 = 5;
        break;
    default:
        var_a0 = 2;
        break;
    }
    func_80074D4C(var_a0);
}

void trigact_0A_camera_reset(void *arg0) {
    D_800E9CAC = M2C_FIELD(arg0, f32 *, 8);
}

void trigact_0B_camera_fov(void) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;                                       /* compiler-managed */
    f32 temp_fs1;
    f32 temp_fv0;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;

    if (((u16) M2C_FIELD(M2C_FIELD(D_800AF154, void **, 0xC0), u16 *, 0xC80) < 0x19U) && !(rand_byte() & 0xF)) {
        temp_fs1 = rand_signed_float();
        temp_fv0 = (rand_float() * 100.0f) + 20.0f;
        sp28 = temp_fv0;
        if (temp_fv0 != 0.0f) {
            temp_v1 = M2C_BITWISE(u16, sp28);
            sp28 = ((temp_v1 & 0xFF80) + 0x180) | (temp_v1 & 0x7F);
        }
        view_frustum_setup(&sp18, temp_fs1, 0x3F800000, (s32) sp28);
        if (sp18 != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, sp18);
            sp18 = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
        }
        if (sp1C != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, sp1C);
            sp1C = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
        }
        if (sp20 != 0.0f) {
            temp_v1_4 = M2C_BITWISE(u16, sp20);
            sp20 = ((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F);
        }
        sp1C += 3.0f;
        func_800753C8(0x6D006C, 0x5AU, (s16 *) &sp18, 1.0f, NULL, 0);
    }
}

void trigact_0D_set_global(void) {
    D_800A6B60 = 1;
}

void trigact_0F_hud_message(void *arg0) {
    s16 var_v0;
    s32 temp_fv1;

    temp_fv1 = (s32) M2C_FIELD(arg0, f32 *, 8);
    switch (temp_fv1) {
    case 0:
        var_v0 = 0x288A;
block_13:
        D_800E96E0 = var_v0;
        break;
    case 1:
        var_v0 = 0x281F;
        goto block_13;
    case 2:
        var_v0 = 0x28A0;
        goto block_13;
    case 3:
        var_v0 = 0x2871;
        goto block_13;
    case 4:
        var_v0 = 0x2883;
        goto block_13;
    case 5:
        var_v0 = 0x240F;
        goto block_13;
    case 6:
        var_v0 = 0x2411;
        goto block_13;
    case 7:
        var_v0 = 0x2413;
        goto block_13;
    case 8:
        var_v0 = 0x2415;
        goto block_13;
    case 9:
        var_v0 = 0x2417;
        goto block_13;
    case 10:
        var_v0 = 0x288F;
        goto block_13;
    }
    hud_show_message(7, 1, 0);
}

void trigact_0E_music_restore(void *arg0) {
    f32 temp_fv1;
    s32 var_a0;

    if (M2C_FIELD(D_800AF154, u16 *, 0x168) != 0xE) {
        temp_fv1 = M2C_FIELD(arg0, f32 *, 8);
        if (temp_fv1 >= 2.1474836e9f) {
            var_a0 = ((s32) (temp_fv1 - 2.1474836e9f) | 0x80000000) & 0xFF;
        } else {
            var_a0 = (s32) temp_fv1 & 0xFF;
        }
        music_restore(var_a0, 0x19);
    }
}

void trigact_10_set_hud_flag(void) {
    D_800E96E2 = 1;
}

void trigact_11_dialog(void *arg0) {
    dialog_show(((s32) M2C_FIELD(arg0, f32 *, 8) - 1) & 0xFFFF, 0U, NULL, -1, -1);
    dialog_request_close();
}

void trigact_12_load_text(void *arg0) {
    checkpoint_set(&D_800E8430, dialog_load_text(((s32) M2C_FIELD(arg0, f32 *, 8) - 1) & 0xFFFF), 5, 0x140, 0x96);
}

void trigact_16_rumble_toggle(void) {
    rumble_update();
    rumble_init(3);
    rumble_stop(0xB, 0U, 1);
    rumble_stop(0xC, 0U, 1);
    rumble_update();
    M2C_FIELD(D_800AF148, s8 *, 0x5CE) = 1;
    D_800E03FC = 0xC;
    D_800E03FE = 1;
}

void trigact_13_music_debug(void *arg0) {
    music_draw_debug((s32) M2C_FIELD(arg0, f32 *, 8) & 0xFF);
}

void trigact_14_timer(void *arg0) {
    s16 temp_a1;
    s16 temp_a1_2;
    s16 temp_a1_3;
    s16 var_v0_2;
    s32 temp_s0;
    s32 var_s1;
    s32 var_v0;
    u16 *temp_v0;
    void *temp_a3;
    void *var_v1;

    var_s1 = 0;
    if (D_800E9D98 != 0) {
        var_v0 = 0 & 0xFFFF;
        do {
            temp_s0 = var_v0 * 0xD0;
            temp_v0 = M2C_FIELD((temp_s0 + D_800E9D9C), u16 **, 0x1C);
            if ((temp_v0 != NULL) && (*temp_v0 == 0x41)) {
                if (M2C_FIELD(arg0, f32 *, 8) == 0.0f) {
                    temp_a1 = M2C_FIELD(M2C_FIELD((temp_s0 + M2C_FIELD(D_800AF154, s32 *, 0xC)), void **, 0x1C), s16 *, 0xE);
                    if (temp_a1 >= 0) {
                        trigger_fire(D_800AF154 + 0x174, temp_a1, 0, D_800AF154);
                    }
                    M2C_FIELD(M2C_FIELD((temp_s0 + M2C_FIELD(D_800AF154, s32 *, 0xC)), void **, 0x1C), s16 *, 8) = 0;
                    M2C_FIELD(M2C_FIELD((temp_s0 + D_800E9D9C), void **, 0x1C), s16 *, 0xC) = 3;
                    var_v1 = temp_s0 + D_800E9D9C;
                    var_v0_2 = M2C_FIELD(var_v1, u16 *, 0xC8) & 0xFFFB;
                } else {
                    temp_a3 = D_800AF154;
                    temp_a1_2 = M2C_FIELD(M2C_FIELD((temp_s0 + M2C_FIELD(temp_a3, s32 *, 0xC)), void **, 0x1C), s16 *, 0xE);
                    if (temp_a1_2 >= 0) {
                        trigger_fire(temp_a3 + 0x174, temp_a1_2, 1, temp_a3);
                    }
                    temp_a1_3 = M2C_FIELD(M2C_FIELD((temp_s0 + M2C_FIELD(temp_a3, s32 *, 0xC)), void **, 0x1C), s16 *, 0x10);
                    if (temp_a1_3 >= 0) {
                        trigger_fire(temp_a3 + 0x174, temp_a1_3, 0, temp_a3);
                    }
                    M2C_FIELD(M2C_FIELD((temp_s0 + M2C_FIELD(D_800AF154, s32 *, 0xC)), void **, 0x1C), s16 *, 8) = 0xFF;
                    var_v1 = temp_s0 + D_800E9D9C;
                    var_v0_2 = M2C_FIELD(var_v1, u16 *, 0xC8) | 4;
                }
                M2C_FIELD(var_v1, s16 *, 0xC8) = var_v0_2;
            }
            var_s1 += 1;
            var_v0 = var_s1 & 0xFFFF;
        } while ((u32) (var_s1 & 0xFFFF) < (u16) D_800E9D98);
    }
}

void trigact_15_rumble_stop(void) {
    D_800E951C = 1;
    D_800E9520 = 0xE;
    D_800E9526 = 0;
    D_800E96D8 = 0;
    D_800E95F4 = 1;
    D_800E95A8 = 0;
    D_800E95AC = 0;
    D_800E95B0 = 0;
    rumble_stop_all(D_800AF154);
    rumble_update();
}

void trigger_dispatch_action(void *arg0) {
    *(&D_800A9EA0 + (M2C_FIELD(arg0, u16 *, 4) * 4))();
}

void levobj_39_particle_emitter(void *arg0) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 temp_fa1;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft3;
    f32 temp_ft3_2;

    temp_ft3 = M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f;
    sp18 = temp_ft3;
    temp_fa1 = (M2C_FIELD(arg0, f32 *, 0xA4) / 8.0f) + 2.5f;
    sp1C = temp_fa1;
    temp_ft2 = M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f;
    sp20 = temp_ft2;
    temp_ft3_2 = temp_ft3 + (M2C_FIELD(arg0, f32 *, 0x70) * 2.3f);
    sp18 = temp_ft3_2;
    temp_ft2_2 = temp_ft2 + (M2C_FIELD(arg0, f32 *, 0x78) * 2.3f);
    sp2C = (-D_800E9C04 / 8.0f) - temp_fa1;
    sp28 = (-D_800E9C00 / 8.0f) - temp_ft3_2;
    sp20 = temp_ft2_2;
    sp30 = (-D_800E9C08 / 8.0f) - temp_ft2_2;
    vec3_normalize((f32 *)0x41000000, M2C_BITWISE(s32, temp_fa1), &sp28);
    sp18 += sp28 * 20.0f;
    sp1C += sp2C * 20.0f;
    sp20 += sp30 * 20.0f;
    func_800753C8(0x08A50071, 1U, (s16 *) &sp18, (rand_float() * 0.5f) + 9.0f, NULL, 0);
}

void levobj_57_damage_zone(void *arg0, s32 arg1, void *arg3) {
    f32 var_ft0;
    f32 var_ft1;

    if ((arg1 & 0xFF) && (player_collect_item(arg3, (s16) ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 2) * -1)) & 0xFF)) {
        var_ft1 = M2C_FIELD(arg0, f32 *, 0x90);
        var_ft0 = M2C_FIELD(arg0, f32 *, 0x98);
        if (((var_ft1 * (M2C_FIELD(arg0, f32 *, 0xA0) - M2C_FIELD(arg3, f32 *, 0x30))) + (var_ft0 * (M2C_FIELD(arg0, f32 *, 0xA8) - M2C_FIELD(arg3, f32 *, 0x38)))) > 0.0f) {
            var_ft1 = -var_ft1;
            var_ft0 = -var_ft0;
        }
        player_take_hit(arg3, var_ft1 * 4.0f, var_ft0 * 4.0f);
    }
}

void levobj_27_flag(void) {

}
