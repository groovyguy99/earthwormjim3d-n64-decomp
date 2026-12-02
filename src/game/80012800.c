#include "common.h"

#include "m2c_macros.h"

void func_8001DB54();

void func_8001DB84();

void func_80017FD8();
void func_80017FFC();
void func_8001D154();
M2C_UNK cutscene_apply_player_rot();                            /* extern */
s32 ai_player_is_vulnerable(f32 **);                          /* extern */
M2C_UNK ai_target_home(f32 **);                      /* extern */
M2C_UNK ai_target_player(f32 **);                      /* extern */
M2C_UNK ai_target_away_from_player(f32 **);                      /* extern */
M2C_UNK ai_lerp_anim_bounds(f32 **, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK ai_target_random(f32 **);                      /* extern */
M2C_UNK ai_path_get_point(f32 **, void *, f32 **);      /* extern */
M2C_UNK ai_path_get_point_s16(f32 **, void *, f32 **);      /* extern */
M2C_UNK ai_path_advance(f32 **, void *, f32 **, M2C_UNK); /* extern */
M2C_UNK ai_turn_to_target(f32 **, f32);                 /* extern */
f32 ai_dist_to_target(f32 **);                          /* extern */
f32 ai_dist_to_target_xz(f32 **);                          /* extern */
M2C_UNK ai_in_territory(f32 **, f32);                 /* extern */
u8 ai_can_see_obj(f32 *, void *, void *, u16);       /* extern */
s32 ai_can_see_self(f32 *);                           /* extern */
f32 ai_manhattan_dist_to_obj(f32 *, void *);                   /* extern */
s32 ai_move_toward_obj(f32 *, void *, f32);              /* extern */
M2C_UNK ai_play_sfx_default(f32 *, M2C_UNK);              /* extern */
M2C_UNK ai_play_sfx(f32 *, f32 *, M2C_UNK);       /* extern */
M2C_UNK ai_play_sfx_once(f32 *, M2C_UNK);              /* extern */
M2C_UNK ai_play_sfx_pitched(f32 *, M2C_UNK, f32);         /* extern */
M2C_UNK ai_play_sfx_loop(f32 *, M2C_UNK);              /* extern */
M2C_UNK ai_set_state(f32 **, M2C_UNK, s16, f32);   /* extern */
M2C_UNK ai_spawn_drop(void *);                      /* extern */
M2C_UNK ai_spawn_projectile(f32 *, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32, M2C_UNK, f32); /* extern */
M2C_UNK ai_damage_player(f32 **);                      /* extern */
s32 ai_get_attack_flags(f32 *);                           /* extern */
s32 ai_move_step(f32 *, M2C_UNK);                  /* extern */
M2C_UNK ai_decay_timer(void *);                      /* extern */
M2C_UNK ai_attack_update(f32 *);                       /* extern */
s32 ai_check_hit_player(f32 *, s32);                      /* extern */
s32 ai_check_hit_player_sphere(f32 *, s32, M2C_UNK);             /* extern */
M2C_UNK ai_wander_random(f32 **, M2C_UNK);             /* extern */
M2C_UNK ai_path_random_point(f32 **, s32);                 /* extern */
u16 obj_bone_get_index(f32 *, M2C_UNK, M2C_UNK);         /* extern */
M2C_UNK obj_bone_get_pos(f32 *, f32 *, u16);           /* extern */
u16 angle_range_bits(u16, M2C_UNK, s32);               /* extern */
M2C_UNK obj_clear_flag_c8(s32);                         /* extern */
M2C_UNK obj_clear_child_flag(s32);                         /* extern */
M2C_UNK obj_apply_knockback(f32 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 gfx_get_letterbox(M2C_UNK *);                       /* extern */
M2C_UNK camera_apply_shake(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 dialog_is_open(f32 **);                          /* extern */
void *asset_table_lookup(s32);                           /* extern */
void *asset_load_persistent(u16, M2C_UNK, void *);          /* extern */
M2C_UNK func_80023E30(s32, M2C_UNK32, s32, f32, M2C_UNK32, f32, void *, void *, s32); /* extern */
s32 func_80025D54(f32 *, M2C_UNK);                  /* extern */
M2C_UNK func_80025DC0(M2C_UNK, f32 *);              /* extern */
M2C_UNK func_80025EB8(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK func_80026018(f32, f32 *, f32 *);           /* extern */
M2C_UNK func_8002608C(f32 *, f32);                  /* extern */
M2C_UNK func_800260B8(f32 *, M2C_UNK *);            /* extern */
s32 func_800261B8(f32 *, M2C_UNK, M2C_UNK, f32 *);  /* extern */
s32 func_8002B1CC(f32 **, M2C_UNK);                 /* extern */
f32 func_8002BFF8(f32, f32, f32 *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_8003008C(f32 *, f32 *, f32, f32 *, s32); /* extern */
s32 func_80030484(M2C_UNK, f32 *, f32 *, M2C_UNK, s32); /* extern */
s32 func_800316A0(f32, f32, f32);                   /* extern */
M2C_UNK func_80031BCC(M2C_UNK *, f32 *, f32 *, f32, s32, s32, s32, s32); /* extern */
M2C_UNK func_80039C44(f32 **, f32, f32, f32 **, f32 **); /* extern */
M2C_UNK func_8004349C(s16, M2C_UNK, f32 *, f32 *, s32, M2C_UNK32, M2C_UNK32, M2C_UNK32, s32); /* extern */
M2C_UNK func_800454A8(f32 **);                      /* extern */
M2C_UNK func_800463DC(M2C_UNK, M2C_UNK, M2C_UNK, s32, f32, f32, f32, f32); /* extern */
M2C_UNK func_80046DA4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_8004DBA4(void *, s16);                     /* extern */
M2C_UNK func_8004F5E0(void *, f32, f32);            /* extern */
M2C_UNK func_80050650(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80053C70(M2C_UNK, void *);             /* extern */
M2C_UNK func_80062EC0(f32 **, void *, f32 *, void *); /* extern */
M2C_UNK func_80063044(f32 **, s16, M2C_UNK, f32 **); /* extern */
s32 func_8006381C(s16, u16);                        /* extern */
s32 func_80071AB8(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_800724C8(f32 *, M2C_UNK);                  /* extern */
M2C_UNK func_80072520(M2C_UNK *, f32 *);            /* extern */
M2C_UNK func_80072628(M2C_UNK *, f32 *);            /* extern */
s32 func_8007279C(M2C_UNK *, f32 *);                /* extern */
s16 func_80072C8C(M2C_UNK *, u16, M2C_UNK, M2C_UNK, M2C_UNK *, f32 *, f32 *, s32); /* extern */
M2C_UNK func_8007333C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_80073F5C(M2C_UNK *, s8);               /* extern */
M2C_UNK func_800747CC(M2C_UNK *, M2C_UNK, f32 *, M2C_UNK); /* extern */
M2C_UNK func_80074F64(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
void *func_800753C8(s32, s32, f32 *, f32, f32 *, s32); /* extern */
M2C_UNK func_8007E340(f32 *, f32, f32, f32, s32);   /* extern */
M2C_UNK func_8007F70C(f32 **, M2C_UNK);             /* extern */
f32 sin_deg_table(f32);                             /* extern */
f32 cos_deg_table(f32);                             /* extern */
f32 rand_float();                                /* extern */
s32 rand_byte(s32);                             /* extern */
f32 rand_signed_float(f32, f32 *);                      /* extern */
M2C_UNK mtxf_rotate_axis(f32, s32, void *, f32 *, f32 *); /* extern */
M2C_UNK debug_printf(M2C_UNK *, f32 **, s32, u16); /* extern */
M2C_UNK mtxf_look_dir(M2C_UNK, M2C_UNK, f32 *, f32 *); /* extern */
M2C_UNK mtxf_mul(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK mtxf_mul_vec3_affine(f32 *, f32 *, M2C_UNK *, M2C_UNK *); /* extern */
void *heap_reserve_aligned(M2C_UNK);                       /* extern */
M2C_UNK mtx_mul_vec3(f32 *, f32 *, f32 *, s32);    /* extern */
M2C_UNK vec3_cross(f32 *, f32 *, f32 *);         /* extern */
f32 vec3_normalize(f32 *, f32);                      /* extern */
M2C_UNK snd_set_pitch(s32, f32);                    /* extern */
M2C_UNK osEPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, void *, M2C_UNK *, s32, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(M2C_UNK *, s32, u16, s32);    /* extern */
M2C_UNK guMtxF2L(void *, void *);              /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK memset(f32 *, f32 *, M2C_UNK, M2C_UNK); /* extern */
f64 sqrt(f64, f32, f32);                   /* extern */
void func_80017660(f32 **arg0, f32 **arg1);         /* static */
void func_800180A4(f32 **arg0, f32 **);             /* static */
void func_80018148(f32 **arg0, f32 **arg1);         /* static */
void func_80018864(f32 **arg0, f32 **arg1);         /* static */
void func_80018FE8(f32 **arg0, f32 **arg1);         /* static */
void func_80019508(f32 **arg0, f32 **arg1);         /* static */
void func_80019670(f32 **arg0, f32 **arg1);         /* static */
void func_80019A48(f32 **arg0, f32 **arg1);         /* static */
void func_80019FF0(f32 **arg0, f32 **arg1);         /* static */
void func_8001A1C0(f32 **arg0, f32 **arg1);         /* static */
void func_8001A824(f32 **arg0, f32 **arg1);         /* static */
void func_8001B074(f32 **arg0, f32 **arg1);         /* static */
void func_8001BE08(f32 **arg0, f32 **arg1);         /* static */
void func_8001C0D4(f32 **arg0, f32 **arg1, f32 *arg3); /* static */
void func_8001C720(f32 **arg0, f32 **arg1);         /* static */
void func_8001CAF0(f32 **arg0, f32 **arg1);         /* static */
void func_8001D180(f32 **arg0, f32 **arg1);         /* static */
void func_8001DBB0(f32 **arg0, f32 **arg1);         /* static */
void func_8001E50C(f32 **arg0, f32 **arg1);         /* static */
void func_8001E9F0(f32 **arg0, f32 **arg1);         /* static */
void func_8001ED84(f32 **arg0, f32 **arg1);         /* static */
void func_8001EE20(f32 **arg0, f32 **arg1);         /* static */
void func_8001F3DC(f32 **arg0, f32 **arg1);         /* static */
void func_800203F0(f32 **arg0, s16 arg1);           /* static */
void func_8002063C(f32 **arg0, f32 **arg1);         /* static */
void func_8002090C(f32 **arg0, f32 **arg1);         /* static */
void func_80021154(f32 **arg0, f32 **arg1);         /* static */
void func_80021CDC(f32 **arg0, f32 **arg1);         /* static */
void func_800222F8(f32 **arg0, f32 **arg1);         /* static */
void func_80022604(f32 **arg0, f32 **);             /* static */
void func_800227EC(f32 **arg0, s16 arg1, s16 arg2); /* static */
s32 func_80022928(f32 *arg0, void *arg3, f32 **, s32); /* static */
void func_80022DF4(f32 **arg0, f32 *);              /* static */
s32 func_800233A8(f32 **arg0, f32 **arg1, f32 **arg2, s32 arg3, u8 arg4, u8 arg5); /* static */
extern M2C_UNK D_650A60;
extern u32 D_800A6830;
extern u8 D_800A6B60;
extern M2C_UNK D_800A6B64;
extern M2C_UNK D_800A6B9C;
extern M2C_UNK D_800A6BD4;
extern M2C_UNK D_800A6C0C;
extern M2C_UNK D_800A6C44;
extern M2C_UNK D_800A6C7C;
extern M2C_UNK D_800A6CB4;
extern M2C_UNK D_800A6D24;
extern M2C_UNK D_800A6D5C;
extern M2C_UNK D_800A6D94;
extern M2C_UNK *D_800A6DA0;
extern M2C_UNK *D_800A6DA4;
extern M2C_UNK *D_800A6DAC;
extern M2C_UNK *D_800A6DB4;
extern M2C_UNK *D_800A6DC0;
extern M2C_UNK *D_800A6DC8;
extern M2C_UNK *D_800A6DD0;
extern M2C_UNK *D_800A6DD8;
extern M2C_UNK *D_800A6DDC;
extern M2C_UNK *D_800A6DE0;
extern M2C_UNK *D_800A6DE4;
extern u8 D_800A6E20;
extern u8 D_800A6E21;
extern u16 D_800A6E22;
extern u16 D_800AF142;
extern u16 D_800AF144;
extern u8 D_800AF146;
extern void *D_800AF148;
extern f32 **D_800AF154;
extern M2C_UNK D_800AF1C0;
extern M2C_UNK D_800BCD40;
extern M2C_UNK D_800BCD54;
extern M2C_UNK D_800BCD58;
extern M2C_UNK D_800BCDF0;
extern M2C_UNK D_800BCDF1;
extern M2C_UNK D_800BCDF3;
extern M2C_UNK D_800BCDF5;
extern M2C_UNK D_800BCDF7;
extern M2C_UNK D_800BCDF8;
extern M2C_UNK D_800BCDFC;
extern M2C_UNK D_800BCE04;
extern u8 D_800BCF88;
extern u8 D_800BCF89;
extern u8 D_800BD181;
extern M2C_UNK D_800BD314;
extern M2C_UNK D_800C10E8;
extern M2C_UNK D_800C10F4;
extern M2C_UNK D_800C1100;
extern void *D_800C5B80;
extern M2C_UNK *D_800C5B84;
extern M2C_UNK *D_800C5B88;
extern M2C_UNK D_800C5B8C;
extern M2C_UNK D_800D3720;
extern M2C_UNK D_800D6208;
extern u8 D_800D9C7C;
extern u8 D_800D9C8D;
extern f32 D_800E03D4;
extern f32 D_800E03DC;
extern u16 D_800E03E0;
extern u8 D_800E03E2;
extern s32 D_800E03E4;
extern s16 D_800E03E8;
extern void *D_800E0420;
extern s32 D_800E0534;
extern M2C_UNK D_800E0540;
extern s16 D_800E96E0;
extern M2C_UNK D_800E9BD0;
extern f32 D_800E9C18;
extern f32 D_800E9C28;
extern f32 D_800E9C38;
extern f32 D_800E9CAC;
extern M2C_UNK D_E9AC8;

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80012800);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80012ED0);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80013110);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_800131F4);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80013390);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_800134E0);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_800139A0);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80013A58);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80013AE4);

void func_80014428(void) {
    D_800E0420 = NULL;
}

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80014434);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80014598);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80014B48);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80014FEC);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80015540);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80015970);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80015C90);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80015F48);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80015FB8);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80016094);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80016168);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80017274);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_800174DC);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80017660);

void func_80017FD8(f32 **arg0) {
    M2C_FIELD(*arg0, u8 *, 0x138) = 0xFF;
    cutscene_apply_player_rot();
}

void func_80017FFC(f32 **arg0) {
    void *temp_v1;
    void *temp_v1_2;

    temp_v1 = M2C_FIELD(arg0, void **, 0x90);
    if (temp_v1 != NULL) {
        M2C_FIELD(temp_v1, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_v1, u16 *, 0xC8) | 0x1000);
    }
    ai_move_step(M2C_FIELD(arg0, f32 **, 0), 1);
    if (M2C_FIELD(arg0, u16 *, 0xAA) == 0xB) {
        temp_v1_2 = M2C_FIELD(arg0, void **, 0x90);
        if (temp_v1_2 != NULL) {
            M2C_FIELD(temp_v1_2, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0xC8) | 0x1000);
        }
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u8 *, 0x138) = 0xFF;
        M2C_FIELD(arg0, u16 *, 0xA8) = (u16) (M2C_FIELD(arg0, u16 *, 0xA8) | 1);
        func_80025DC0(2, M2C_FIELD(arg0, f32 **, 0));
        if (func_8002B1CC(arg0, 0) & 0xFF) {
            M2C_FIELD(arg0, u16 *, 0xAA) = 0U;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_800180A4);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80018148);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80018864);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80018FE8);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80019508);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80019670);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80019A48);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80019FF0);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_8001A1C0);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_8001A824);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_8001B074);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_8001BE08);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_8001C0D4);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_8001C720);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_8001CAF0);

void func_8001D154(s32 arg0, s32 arg1) {
    ((void (*)(s32, s32, s32, s32, s32, s32))func_800233A8)(arg0, 0x15, arg1, 0, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_8001D180);

void func_8001DB54(s32 arg0, s32 arg1) {
    ((void (*)(s32, s32, s32, s32, s32, s32))func_800233A8)(arg0, 0x11, arg1, 5, 5, 0);
}

void func_8001DB84(s32 arg0, s32 arg1) {
    ((void (*)(s32, s32, s32, s32, s32, s32))func_800233A8)(arg0, 0x12, arg1, 0, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_8001DBB0);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_8001E50C);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_8001E9F0);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_8001ED84);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_8001EE20);

INCLUDE_RODATA("asm/nonmatchings/game/80012800", D_800C10E8);

INCLUDE_RODATA("asm/nonmatchings/game/80012800", D_800C10F4);

INCLUDE_RODATA("asm/nonmatchings/game/80012800", D_800C1100);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_8001F3DC);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_800200C0);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_800203F0);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_8002063C);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_8002090C);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80021154);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80021CDC);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_800222F8);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80022604);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_800227EC);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80022928);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_80022DF4);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_800230D4);

INCLUDE_ASM("asm/nonmatchings/game/80012800", func_800233A8);
