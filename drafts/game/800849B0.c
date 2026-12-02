#include "common.h"

M2C_UNK save_flush_inode();                            /* extern */
M2C_UNK save_update();                            /* extern */
s32 gfx_get_letterbox();                                /* extern */
M2C_UNK camera_apply_shake(u16, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK particles_reset();                            /* extern */
M2C_UNK timer_stop();                            /* extern */
M2C_UNK dialog_reset();                            /* extern */
s32 dialog_is_open();                                /* extern */
void *model_table_lookup(u16, void *);                   /* extern */
void *asset_load_persistent(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK asset_cache_reset(void *);                      /* extern */
M2C_UNK level_load_assets(M2C_UNK, s16);                /* extern */
M2C_UNK player_model_load();                            /* extern */
M2C_UNK camera_init(M2C_UNK *);                   /* extern */
M2C_UNK camera_paths_load(s16);                         /* extern */
M2C_UNK camera_update(s32 *, M2C_UNK *, s32, f32, f32, f32, f32); /* extern */
M2C_UNK hud_set_viewport();                            /* extern */
M2C_UNK backdrop_load(s16);                         /* extern */
M2C_UNK cheat_flags_init();                            /* extern */
M2C_UNK collision_find_floor(s16 *, M2C_UNK);              /* extern */
M2C_UNK rumble_init(M2C_UNK);                     /* extern */
M2C_UNK rumble_update();                            /* extern */
s32 rumble_start(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK rumble_is_enabled();                            /* extern */
M2C_UNK obj_hit_flash(void **, s32, s32, void *, void *); /* extern */
M2C_UNK gfx_reset_model_mtx();                            /* extern */
M2C_UNK game_draw(M2C_UNK *, M2C_UNK *, s32 *, void *, M2C_UNK *, s32 *); /* extern */
M2C_UNK game_update(void *, void *, M2C_UNK *);   /* extern */
M2C_UNK game_check_restart();                            /* extern */
M2C_UNK view_update_matrices(void *, s32 *);               /* extern */
M2C_UNK rumble_stop_all(void *);                      /* extern */
M2C_UNK rumble_start_level(void *);                      /* extern */
M2C_UNK debug_menu_create(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32, M2C_UNK *, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, s32, s32, M2C_UNK *, M2C_UNK *, s32, void *, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, M2C_UNK *, s32, s32, u8 *, s32, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, s32, M2C_UNK *, s32, s32, void *, s32, s32, s32, s32, M2C_UNK *, s32, s32, void *, s32, s32, s32, s32, M2C_UNK *, s32, s32, void *, s32, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, void *, s32, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32, M2C_UNK *, s32, s32, M2C_UNK *, s32, s32, s32); /* extern */
s32 game_init(M2C_UNK *, M2C_UNK *, M2C_UNK *, s32); /* extern */
M2C_UNK projectile_table_init();                            /* extern */
M2C_UNK hud_init();                            /* extern */
M2C_UNK hud_reset(s32 *, void *);               /* extern */
M2C_UNK checkpoint_set(s32 *, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK checkpoint_clear(M2C_UNK *);                   /* extern */
M2C_UNK player_reset_lives(void *);                      /* extern */
M2C_UNK player_camera_init(void *, M2C_UNK);             /* extern */
M2C_UNK player_table_init(void *);                      /* extern */
M2C_UNK player_clear_powerups(void *, M2C_UNK);             /* extern */
M2C_UNK player_state_init(void *);                      /* extern */
M2C_UNK player_set_state(M2C_UNK, void *);             /* extern */
M2C_UNK rail_reset();                            /* extern */
M2C_UNK level_table_load_entry(s32 *);                       /* extern */
M2C_UNK level_geo_init(void *);                      /* extern */
M2C_UNK level_load_all(s16, s32 *);                  /* extern */
M2C_UNK level_dma_load(s16);                         /* extern */
M2C_UNK audio_boot();                            /* extern */
M2C_UNK music_play_level(u8);                          /* extern */
M2C_UNK music_stop();                            /* extern */
M2C_UNK music_start_level(s16, s32, void *, void *);    /* extern */
M2C_UNK music_fade_in(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK music_fade_out(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK music_set_track(M2C_UNK);                     /* extern */
M2C_UNK music_update();                            /* extern */
s8 music_pause();                                 /* extern */
M2C_UNK levobj_get_level_entry(void *, s32, f32 *);          /* extern */
M2C_UNK trigger_fire(void *, s16, u8, void *);     /* extern */
M2C_UNK levobj_init_all(void *);                      /* extern */
M2C_UNK func_800742D0(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_80074D4C(M2C_UNK, void *);             /* extern */
M2C_UNK func_80074DD0(u8);                          /* extern */
M2C_UNK func_80075110(s32 *);                       /* extern */
s32 func_800753C8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK frame_timer_mark(s32);                         /* extern */
M2C_UNK frame_timer_end();                            /* extern */
s32 cont_init(void *);                          /* extern */
M2C_UNK input_update(M2C_UNK *);                   /* extern */
M2C_UNK heap_reset_level();                            /* extern */
M2C_UNK heap_save_mark();                            /* extern */
M2C_UNK heap_init();                            /* extern */
M2C_UNK heap_select(M2C_UNK);                     /* extern */
void *heap_reserve(s32, M2C_UNK *);                /* extern */
s32 heap_reserve_aligned(M2C_UNK);                         /* extern */
M2C_UNK heap_clear();                            /* extern */
M2C_UNK heap_snapshot(u32);                         /* extern */
M2C_UNK heap_print_usage(M2C_UNK *);                   /* extern */
M2C_UNK heap_print_stats();                            /* extern */
M2C_UNK anim_header_load(M2C_UNK *, s32, void *);      /* extern */
M2C_UNK vec3_cross(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK vec3_normalize(f32 *);                       /* extern */
M2C_UNK snd_stop_channel(M2C_UNK, M2C_UNK);            /* extern */
s32 osSetIntMask(s32);                             /* extern */
M2C_UNK osCreatePiManager(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK guMtxF2L(f32 *, f64, f32 *, s32);      /* extern */
M2C_UNK guMtxL2F(f32 *, M2C_UNK);              /* extern */
M2C_UNK memcpy(s32, s32, s32);               /* extern */
M2C_UNK osSyncPrintf(M2C_UNK *, s32, f64, f64);    /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, s16 **, M2C_UNK);  /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateScheduler(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK osScAddClient(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 osScGetCmdQ(M2C_UNK *);                       /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, void (*)(s32), s32, M2C_UNK *, s32); /* extern */
M2C_UNK osSetThreadPri(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
u64 osGetTime();                                /* extern */
M2C_UNK osCreateViManager(M2C_UNK);                     /* extern */
M2C_UNK osViSetEvent(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK osViSetMode(M2C_UNK *);                   /* extern */
M2C_UNK osViSetSpecialFeatures(M2C_UNK);                     /* extern */
M2C_UNK osViSwapBuffer(s32 *);                       /* extern */
M2C_UNK osInitialize();                            /* extern */
M2C_UNK memset(s32 *, M2C_UNK, s32);         /* extern */
M2C_UNK srand(M2C_UNK);                     /* extern */
M2C_UNK strcpy(s32, s32);                    /* extern */
M2C_UNK __cmpdi2(u64, u32, M2C_UNK, M2C_UNK);  /* extern */
u64 __udivdi3(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
void idle_thread_main(s32 arg0);                       /* static */
void game_thread_main(s32 arg0);                       /* static */
void player_state_clear();                               /* static */
void level_start();                               /* static */
extern s32 D_80000300;
extern M2C_UNK D_8000031C;
extern s32 D_80000320;
extern s32 D_80000324;
extern M2C_UNK D_800A5FE0;
extern M2C_UNK D_800A6834;
extern s16 D_800A6F00;
extern M2C_UNK D_800A6FF0;
extern M2C_UNK D_800A6FF4;
extern M2C_UNK D_800A6FF8;
extern M2C_UNK D_800A6FFC;
extern M2C_UNK D_800A7000;
extern M2C_UNK D_800A7004;
extern M2C_UNK D_800A700C;
extern M2C_UNK D_800A7014;
extern M2C_UNK D_800A7018;
extern M2C_UNK D_800A701C;
extern s16 D_800A87E8;
extern s16 D_800A87EA;
extern M2C_UNK D_800A8A00;
extern s32 D_800A8A04;
extern M2C_UNK D_800A8A44;
extern s8 D_800AF140;
extern u16 D_800AF142;
extern u16 D_800AF144;
extern u8 D_800AF146;
extern M2C_UNK D_800AF147;
extern void *D_800AF148;
extern s32 D_800AF150;
extern void *D_800AF154;
extern M2C_UNK D_800AF158;
extern M2C_UNK D_800AF159;
extern u8 D_800AF15A;
extern M2C_UNK D_800AF15B;
extern M2C_UNK D_800AF15C;
extern u8 D_800AF15D;
extern M2C_UNK D_800AF15E;
extern M2C_UNK D_800AF15F;
extern M2C_UNK D_800AF160;
extern u8 D_800AF161;
extern u8 D_800AF162;
extern f32 D_800AF164;
extern f32 D_800AF168;
extern M2C_UNK D_800AF170;
extern u8 D_800AF1B0;
extern M2C_UNK D_800AF1C0;
extern M2C_UNK D_800AF970;
extern M2C_UNK D_800AFB50;
extern M2C_UNK D_800AFDD0;
extern s32 D_800AFDFC;
extern s32 D_800AFE00;
extern s32 D_800AFE10;
extern s32 D_800AFE14;
extern M2C_UNK D_800AFFB0;
extern s32 D_800AFFDC;
extern s32 D_800AFFE0;
extern s32 D_800AFFF0;
extern s32 D_800AFFF4;
extern M2C_UNK D_800B0230;
extern M2C_UNK D_800B0410;
extern M2C_UNK D_800BD304;
extern s32 D_800C3804;
extern s8 D_800C3808;
extern M2C_UNK D_800C3900;
extern M2C_UNK D_800C3910;
extern M2C_UNK D_800C6DE0;
extern M2C_UNK D_800C6F90;
extern M2C_UNK D_800C9140;
extern M2C_UNK D_800CB140;
extern M2C_UNK D_800CB160;
extern s16 D_800D2794;
extern s32 D_800D27A0;
extern s32 *D_800D2968;
extern M2C_UNK D_800D3720;
extern M2C_UNK D_800D3C1D;
extern M2C_UNK D_800D40D8;
extern u32 D_800D40EC;
extern M2C_UNK D_800D40F4;
extern M2C_UNK D_800D4128;
extern M2C_UNK D_800D9C7C;
extern s32 D_800D9C80;
extern void *D_800D9C84;
extern u8 D_800D9C8D;
extern M2C_UNK D_800D9D20;
extern M2C_UNK D_800DFB58;
extern s32 D_800DFE48;
extern M2C_UNK D_800DFE4C;
extern s32 D_800E0178;
extern M2C_UNK D_800E0194;
extern M2C_UNK D_800E022E;
extern f32 D_800E0234;
extern f32 D_800E0238;
extern f32 D_800E023C;
extern M2C_UNK D_800E0240;
extern void *D_800E03D0;
extern f32 D_800E03D4;
extern f32 D_800E03DC;
extern u16 D_800E03E0;
extern s32 D_800E03E4;
extern M2C_UNK D_800E03FC;
extern u8 D_800E03FE;
extern u8 D_800E03FF;
extern M2C_UNK D_800E0540;
extern M2C_UNK D_800E0D64;
extern s8 D_800E0D70;
extern M2C_UNK D_800E1A98;
extern s32 D_800E7458;
extern s32 D_800E8430;
extern M2C_UNK D_800E847C;
extern s16 D_800E859E;
extern s16 D_800E85A0;
extern s16 D_800E85A2;
extern u8 D_800E951C;
extern M2C_UNK D_800E9520;
extern M2C_UNK D_800E97B0;
extern M2C_UNK D_800E97C0;
extern s32 D_800E9938;
extern M2C_UNK D_800E99F8;
extern M2C_UNK D_800E9A00;
extern M2C_UNK D_800E9AC8;
extern M2C_UNK D_800E9C10;
extern f32 D_800E9C24;
extern f32 D_800E9C28;
extern f32 D_800E9C34;
extern f32 D_800E9C38;
extern s32 D_800E9C90;
extern s32 D_800E9C94;
extern s32 D_800E9CA0;
extern s32 D_800E9CA4;
extern f32 D_800E9CAC;
extern M2C_UNK D_800E9CB0;
extern f32 D_800E9CE8;
extern s32 D_800E9D90;
extern M2C_UNK D_800E9DA4;
extern void *D_800E9E50;
extern s32 D_800E9EEC;
extern s16 D_800E9EF8;
extern f32 D_800EA07C;
extern f32 D_800EA080;
extern f32 D_800EA084;
extern s32 D_800EA244;
extern M2C_UNK D_80100758;
extern s32 D_803B4FAC;
extern s32 D_803B5000;
extern M2C_UNK debug_set_speed;
extern M2C_UNK debug_stop_sound;
extern M2C_UNK debug_next_level;
extern M2C_UNK debug_toggle_fps;
extern M2C_UNK debug_prev_level;
extern M2C_UNK debug_flag_set;
extern M2C_UNK debug_toggle_rumble;
extern M2C_UNK debug_fire_weapon;
extern M2C_UNK debug_set_checkpoint;
extern M2C_UNK debug_menu_back;
extern M2C_UNK debug_nop;
extern M2C_UNK debug_give_ammo;
extern M2C_UNK debug_give_health;
extern M2C_UNK debug_menu_close;

void debug_printf(M2C_UNK *arg0, s16 arg1, M2C_UNK arg2, M2C_UNK arg3) {

}

void boot_main(void) {
    osInitialize();
    D_80000324 += 1;
    osCreateThread(&D_800C6DE0, 1, idle_thread_main, 0, &D_800C9140, 5);
    osStartThread(&D_800C6DE0);
}

void gfx_clear_framebuffer(void) {
    if (D_80000300 == 0) {
        memset(D_800D2968, 0, D_800AF142 * (D_800AF144 * 4));
        if (D_800AF146 != 0) {
            D_800AFFE0 = D_800DFE48;
            D_800AFFDC = D_800E9938;
            D_800AFFF4 = D_800DFE48;
            D_800AFFF0 = D_800E9938;
            return;
        }
        D_800AFE00 = D_800DFE48;
        D_800AFDFC = D_800E9938;
        D_800AFE14 = D_800DFE48;
        D_800AFE10 = D_800E9938;
    }
}

void vi_set_mode(void) {
    M2C_UNK *var_a0;
    M2C_UNK *var_a0_2;
    s32 var_v0;

    D_800AF140 = (u32) (D_80000300 - 1) < 2U;
    switch (D_80000300) {                           /* irregular */
    case 0:
        if (D_800AF146 != 0) {
            osViSetMode(&D_800AFFB0);
            if (D_800AF1B0 == 0) {
                D_800AF1B0 = 1;
                D_800DFE48 = D_800AFFE0;
                D_800E9938 = D_800AFFDC;
            }
        } else {
            osViSetMode(&D_800AFDD0);
            if (D_800AF1B0 == 0) {
                D_800AF1B0 = 1;
                D_800DFE48 = D_800AFE00;
                D_800E9938 = D_800AFDFC;
            }
            D_800AFE00 = 0x320258;
            D_800AFDFC = 0x36B;
            D_800AFE14 = 0x320258;
            D_800AFE10 = 0x36B;
        }
        osViSetSpecialFeatures(0x42);
        var_v0 = 1;
block_21:
        D_800E0178 = var_v0;
        return;
    case 1:
        var_a0 = &D_800AF970;
        if (D_800AF146 != 0) {
            var_a0 = &D_800AFB50;
        }
        osViSetMode(var_a0);
        osViSetSpecialFeatures(0x42);
        D_800E0178 = 0;
        return;
    case 2:
        var_a0_2 = &D_800B0230;
        if (D_800AF146 != 0) {
            var_a0_2 = &D_800B0410;
        }
        osViSetMode(var_a0_2);
        osViSetSpecialFeatures(0x42);
        var_v0 = 2;
        goto block_21;
    }
}

void idle_thread_main(s32 arg0) {
    osCreateViManager(0xFE);
    D_800AF142 = 0x140;
    D_800AF144 = 0xF0;
    D_800D2968 = &D_803B5000;
    D_800AF146 = 0;
    D_800E7458 = 0x80140000;
    memset(&D_803B5000, 0, 0x4B000);
    osViSwapBuffer(D_800D2968);
    osCreatePiManager(0x96, &D_800CB160, &D_800CB140, 8);
    osCreateThread(&D_800C6F90, 3, game_thread_main, arg0, &D_800CB140, 0xA);
    osStartThread(&D_800C6F90);
    osSetThreadPri(0, 0);
loop_1:
    goto loop_1;
}

void debug_menu_update(void) {
    M2C_UNK **temp_a3;
    M2C_UNK **temp_t0;
    M2C_UNK *temp_a1;
    M2C_UNK *temp_t4;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v0_2;
    M2C_UNK *temp_v0_3;
    M2C_UNK *temp_v0_4;
    M2C_UNK *temp_v0_5;
    s32 temp_a0;
    s32 temp_s0;
    s32 var_a1;
    s32 var_s0;
    s32 var_s3;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s5;
    s32 var_v0;
    s32 var_v1;
    u8 *var_s2;
    void *temp_v0_6;
    void *temp_v0_7;
    void *var_s1;

    if (D_800AF161 != 0) {
        temp_v0 = "tools menu";
        temp_v0_2 = "audio tools";
        temp_t4 = "music volumes";
        temp_v0_3 = "video tools";
        temp_v0_4 = "qa tools";
        temp_v0_5 = "cheats";
        debug_menu_create(&D_800D9C7C, "main menu", 5, "level menus", 1, 3, "levels menu", 1, "hub", 1, 2, &debug_next_level, 0, 0, 0, "game progress", 1, 2, &debug_menu_close, 0, 0, 0, temp_v0, 1, 3, temp_v0, 5, temp_v0_2, 1, 3, temp_v0_2, 8, "music", 1, (M2C_UNK *)1, &D_800D3C1D, &debug_give_ammo, NULL, 0, 0, "sfx", (M2C_UNK *)1, 1, &D_800D3C1D - 1, &debug_give_health, 0, 0, 0, "no dsp", 1, 2, &debug_toggle_fps, 0, 0, 0, "small room dsp", 1, 2, &debug_toggle_fps, 1, 0, 0, "big room dsp", (M2C_UNK *)1, (M2C_UNK *)2, &debug_toggle_fps, 2, 0, 0, "chorus dsp", 1, (M2C_UNK *)2, &debug_toggle_fps, 3, 0, 0, "flange dsp", 1, 2, &debug_toggle_fps, 4, 0, 0, "echo dsp", 1, 2, &debug_toggle_fps, 5, 0, 0, temp_t4, 1, 3, temp_t4, 4, "volumes 0-2", 1, 3, temp_t4, 5, "  level 0    ", 1, 2, &debug_set_speed, 0, 0, 0, "  level 0.5  ", 1, 2, &debug_set_speed, 5, 0, 0, "  level 1    ", 1, 2, &debug_set_speed, 0xA, 0, 0, "  level 1.5  ", 1, 2, &debug_set_speed, 0xF, 0, 0, "  level 2    ", 1, 2, &debug_set_speed, 0x14, 0, 0, "volumes 2.5-4.5", 1, 3, temp_t4, 5, "  level 2.5  ", 1, 2, &debug_set_speed, 0x19, 0, 0, "  level 3    ", 1, 2, &debug_set_speed, 0x1E, 0, 0, "  level 3.5  ", 1, 2, &debug_set_speed, 0x23, 0, 0, "  level 4    ", 1, 2, &debug_set_speed, 0x28, 0, 0, "  level 4.5  ", 1, 2, &debug_set_speed, 0x2D, 0, 0, "volumes 5-7  ", 1, 3, temp_t4, 5, "  level 5    ", 1, 2, &debug_set_speed, 0x32, 0, 0, "  level 5.5  ", 1, 2, &debug_set_speed, 0x37, 0, 0, "  level 6    ", 1, 2, &debug_set_speed, 0x3C, 0, 0, "  level 6.5  ", 1, 2, &debug_set_speed, 0x41, 0, 0, "  level 7    ", 1, 2, &debug_set_speed, 0x46, 0, 0, "volumes 7.5-10", 1, 3, temp_t4, 6, "  level 7.5  ", 1, 2, &debug_set_speed, 0x4B, 0, 0, "  level 8    ", 1, 2, &debug_set_speed, 0x50, 0, 0, "  level 8.5  ", 1, 2, &debug_set_speed, 0x55, 0, 0, "  level 9    ", 1, 2, &debug_set_speed, 0x5A, 0, 0, "  level 9.5  ", 1, 2, &debug_set_speed, 0x5F, 0, 0, "  level 10   ", 1, 2, &debug_set_speed, 0x64, 0, 0, temp_v0_3, 1, 3, temp_v0_3, 3, "gamma", 1, 1, &D_800AF15F, 0, 0, 0, 0, "aliasing", 1, 1, &D_800A6834, 0, 0, 0, 0, "dithering", 1, 1, &D_800AF15E, 0, 0, 0, 0, "debug tools", 1, 3, "VERSION B 01 51 N64", 5, "realcam", 1, 1, &D_800E9CB0, 0, 0, 0, 0, "timer", 1, 1, &D_800AF15B, 0, 0, 0, 0, "fps", 1, 1, &D_800AF158, 0, 0, 0, 0, "heap monitor", 1, 1, &D_800AF160, 0, 0, 0, 0, "compensate", 1, 1, &D_800AF15C, 0, 0, 0, 0, temp_v0_4, 1, 3, temp_v0_4, 2, "freezeframe", 1, 1, &D_800AF15A, 0, 0, 0, 0, "coords", 1, 1, &D_800AF159, 0, 0, 0, 0, temp_v0_5, 1, 3, temp_v0_5, 8, "health", 1, 1, &D_800E022E, 0, 0, 0, 0, "lives", 1, 1, &D_800E022E + 1, 0, 0, 0, 0, "ammo", 1, 1, &D_800E022E - 2, 0, 0, 0, 0, "guns", 1, 1, &D_800E022E - 1, 0, 0, 0, 0, "20 extra marbles", 1, 2, &debug_set_checkpoint, 0, 0, 0, "collect an udder", 1, 2, &debug_toggle_rumble, 0, 0, 0, "brain cut-scene", 1, 1, &D_800E022E + 4, 0, 0, 0, 0, "kill boss", 1, 2, &debug_fire_weapon, 0, 0, 0, "disable menu", 1, 2, &debug_menu_back, 0, 0, 0);
    } else {
        temp_a0 = D_800D2794 * 4;
        temp_t0 = temp_a0 + (&D_800A5FE0 + 0x78);
        temp_a3 = temp_a0 + (&D_800A5FE0 + 0x90);
        debug_menu_create(&D_800D9C7C, *(temp_a0 + &D_800A5FE0), 5, M2C_FIELD((&D_800A5FE0 + temp_a0), M2C_UNK **, 0x18), 1, 2, &debug_flag_set, 0, NULL, 0, M2C_FIELD((&D_800A5FE0 + temp_a0), s32 *, 0x30), (M2C_UNK *)1, 3, M2C_FIELD((&D_800A5FE0 + temp_a0), s32 *, 0x480), 2, *temp_t0, 1, 2, &debug_flag_set, 0, 0, 0, *temp_a3, 1, 2, &debug_prev_level, 0, NULL, 0, M2C_FIELD((&D_800A5FE0 + temp_a0), s32 *, 0x48), (M2C_UNK *)1, 3, M2C_FIELD((&D_800A5FE0 + temp_a0), M2C_UNK **, 0x60), 2, *temp_t0, (M2C_UNK *)1, (M2C_UNK *)2, &debug_flag_set, 0, 0, NULL, *temp_a3, 1, (void *)2, &debug_stop_sound, 0, 0, 0, M2C_FIELD((&D_800A5FE0 + temp_a0), M2C_UNK **, 0xA8), 1, 2, &debug_menu_close, 0, 0, 0, M2C_FIELD((&D_800A5FE0 + temp_a0), M2C_UNK **, 0xC0), 1, 3, M2C_FIELD((&D_800A5FE0 + temp_a0), M2C_UNK **, 0xD8), 2, M2C_FIELD((&D_800A5FE0 + temp_a0), s32 *, 0xF0), 1, (M2C_UNK *)1, &D_800D3C1D, &debug_give_ammo, NULL, 0, 0, M2C_FIELD((&D_800A5FE0 + temp_a0), s32 *, 0x108), (M2C_UNK *)1, 1, &D_800AF147, &debug_nop, 0, 0, 0);
    }
    if (D_800AF161 != 0) {
        var_s4 = 0;
        if (D_800A8A04 != 0) {
            var_v1 = 0;
            do {
                var_v1 += 0x68;
                var_s4 += 1;
            } while (*(&D_800A8A04 + var_v1) != 0);
        }
        var_s5 = var_s4;
        var_s1 = M2C_FIELD(M2C_FIELD(D_800D9C84, void **, 0x20), void **, 0x20);
        var_s4_2 = 0;
        if (var_s5 > 0) {
            var_v0 = var_s5 < 6;
loop_9:
            var_s3 = var_s5;
            if (var_v0 == 0) {
                var_s3 = 5;
            }
            var_s5 -= var_s3;
            temp_s0 = var_s5 != 0;
            M2C_FIELD(var_s1, s32 *, 0) = (s32) (var_s3 + temp_s0);
            temp_a1 = "   choose a level   ";
            M2C_FIELD(var_s1, s32 *, 4) = (s32) M2C_FIELD(temp_a1, s32 *, 0);
            M2C_FIELD(var_s1, s32 *, 8) = (s32) M2C_FIELD(temp_a1, s32 *, 4);
            M2C_FIELD(var_s1, s32 *, 0xC) = (s32) M2C_FIELD(temp_a1, s32 *, 8);
            M2C_FIELD(var_s1, s32 *, 0x10) = (s32) M2C_FIELD(temp_a1, s32 *, 0xC);
            M2C_FIELD(var_s1, s32 *, 0x14) = (s32) M2C_FIELD(temp_a1, s32 *, 0x10);
            M2C_FIELD(var_s1, s8 *, 0x18) = (s8) M2C_FIELD(temp_a1, s8 *, 0x14);
            M2C_FIELD(var_s1, void **, 0x20) = heap_reserve(M2C_FIELD(var_s1, s32 *, 0) * 0x34, temp_a1);
            if (var_s3 > 0) {
                var_s2 = (var_s4_2 * 0x68) + &D_800A8A44;
                var_s0 = temp_s0 * 0x34;
                do {
                    switch (D_800D2794) {           /* irregular */
                    case 0:
                        var_a1 = *(&D_800A6FF0 + (*var_s2 * 0x30));
block_24:
                        strcpy(M2C_FIELD(var_s1, void **, 0x20) + var_s0, var_a1);
                        break;
                    case 1:
                        var_a1 = *(&D_800A6FF8 + (*var_s2 * 0x30));
                        goto block_24;
                    case 2:
                        var_a1 = *(&D_800A7000 + (*var_s2 * 0x30));
                        goto block_24;
                    case 5:
                        var_a1 = *(&D_800A7018 + (*var_s2 * 0x30));
                        goto block_24;
                    }
                    M2C_FIELD((var_s0 + M2C_FIELD(var_s1, void **, 0x20)), s32 *, 0x1C) = 2;
                    M2C_FIELD((var_s0 + M2C_FIELD(var_s1, void **, 0x20)), s8 *, 0x19) = 1;
                    M2C_FIELD((var_s0 + M2C_FIELD(var_s1, void **, 0x20)), M2C_UNK **, 0x24) = &debug_next_level;
                    M2C_FIELD((var_s0 + M2C_FIELD(var_s1, void **, 0x20)), s32 *, 0x28) = var_s4_2;
                    var_s3 -= 1;
                    M2C_FIELD((var_s0 + M2C_FIELD(var_s1, void **, 0x20)), s32 *, 0x2C) = 0;
                    var_s2 += 0x68;
                    var_s4_2 += 1;
                    temp_v0_6 = var_s0 + M2C_FIELD(var_s1, void **, 0x20);
                    var_s0 += 0x34;
                    M2C_FIELD(temp_v0_6, s32 *, 0x30) = 0;
                } while (var_s3 > 0);
            }
            if (var_s5 > 0) {
                temp_v0_7 = M2C_FIELD(var_s1, void **, 0x20);
                M2C_FIELD(temp_v0_7, s32 *, 0) = (s32) D_800C3804;
                M2C_FIELD(temp_v0_7, s8 *, 4) = (s8) D_800C3808;
                M2C_FIELD(M2C_FIELD(var_s1, void **, 0x20), s32 *, 0x1C) = 3;
                M2C_FIELD(M2C_FIELD(var_s1, void **, 0x20), s8 *, 0x19) = 1;
                M2C_FIELD(M2C_FIELD(var_s1, void **, 0x20), void **, 0x20) = heap_reserve(0x28);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(var_s1, void **, 0x20), void **, 0x20), void **, 0x24) = var_s1;
                var_s1 = M2C_FIELD(M2C_FIELD(var_s1, void **, 0x20), void **, 0x20);
                var_v0 = var_s5 < 6;
                goto loop_9;
            }
        }
    }
}

s32 return_zero(void) {
    return 0;
}

s32 level_load(s16 arg0) {
    M2C_UNK *var_a1;
    s32 *temp_s0;
    s32 temp_a2;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 temp_v0;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_t1;
    s32 var_v1;
    u32 temp_v1;
    u32 var_a0;
    u32 var_t2;
    u64 temp_ret;
    u64 temp_ret_2;
    void *temp_t0_3;
    void *temp_t3;
    void *var_a2_3;
    void *var_a3;
    void *var_a3_2;
    void *var_a3_3;

    temp_ret = osGetTime();
    temp_v1 = (u32) temp_ret;
    temp_ret_2 = __udivdi3((temp_ret << 6) | (temp_v1 >> 0x1A), temp_v1 << 6, 0, 0xBB8);
    __cmpdi2(temp_ret_2, (u32) temp_ret_2, 0, 0);
    srand(0);
    M2C_FIELD(D_800AF148, s8 *, 0x5CD) = 0;
    M2C_FIELD(D_800AF154, s8 *, 0x258) = 0;
    D_800AF164 = 0.5f;
    D_800AF168 = 0.5f;
    M2C_FIELD(D_800AF154, s32 *, 0x240) = 0;
    M2C_FIELD(D_800AF154, s32 *, 0x23C) = 0;
    M2C_FIELD(D_800AF154, s32 *, 0x24C) = 0;
    M2C_FIELD(D_800AF154, s32 *, 0x244) = 0;
    M2C_FIELD(D_800AF154, s32 *, 0x248) = 0;
    M2C_FIELD(D_800AF154, s32 *, 0x254) = 0;
    M2C_FIELD(D_800AF154, s32 *, 0x250) = 0;
    M2C_FIELD(D_800AF148, s32 *, 0x48C) = 0;
    rumble_stop_all(D_800AF154);
    rumble_update();
    rail_reset();
    dialog_reset();
    timer_stop();
    D_800AF15D = 0;
    func_800742D0(&D_800D3720, 0);
    checkpoint_clear(&D_800E847C);
    heap_clear();
    if (M2C_FIELD(D_800AF148, u8 *, 0x32A) == 2) {
        temp_t3 = asset_load_persistent(0x289C, 0);
        var_t1 = 0xEF;
        var_t2 = 0;
        do {
            var_a3 = var_t2 + D_800D2968;
            var_a2 = (var_t1 * 0x280) + M2C_FIELD(temp_t3, s32 *, 4);
            temp_t0 = var_a2 + 0x280;
            if ((var_a2 | (s32) var_a3) & 3) {
                do {
                    M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
                    M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
                    M2C_FIELD(var_a3, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 8));
                    M2C_FIELD(var_a3, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0xC));
                    var_a2 += 0x10;
                    var_a3 += 0x10;
                } while (var_a2 != temp_t0);
            } else {
                do {
                    M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
                    M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                    M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                    M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                    var_a2 += 0x10;
                    var_a3 += 0x10;
                } while (var_a2 != temp_t0);
            }
            var_a3_2 = var_t2 + D_800D2968 + 0x25800;
            var_a2_2 = (var_t1 * 0x280) + M2C_FIELD(temp_t3, s32 *, 4);
            temp_t0_2 = var_a2_2 + 0x280;
            if ((var_a2_2 | (s32) var_a3_2) & 3) {
                do {
                    M2C_FIELD(var_a3_2, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2_2, M2C_UNK *, 0));
                    M2C_FIELD(var_a3_2, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2_2, M2C_UNK *, 4));
                    M2C_FIELD(var_a3_2, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2_2, M2C_UNK *, 8));
                    M2C_FIELD(var_a3_2, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2_2, M2C_UNK *, 0xC));
                    var_a2_2 += 0x10;
                    var_a3_2 += 0x10;
                } while (var_a2_2 != temp_t0_2);
                var_t2 += 0x280;
            } else {
                do {
                    M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
                    M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
                    M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
                    M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
                    var_a2_2 += 0x10;
                    var_a3_2 += 0x10;
                } while (var_a2_2 != temp_t0_2);
                var_t2 += 0x280;
            }
            var_t1 -= 1;
        } while (var_t2 < 0x25800U);
    } else {
        memset(D_800D2968, 0, D_800AF142 * (D_800AF144 * 4));
        memset(D_800D2968, 0, D_800AF142 * (D_800AF144 * 2) * 2);
    }
    debug_printf("\n************** Decompressing Map %d *************\n\n", arg0);
    heap_clear();
    memset(&D_800E9D90, 0, 0x628);
    D_800A6F00 = 0;
    M2C_FIELD(D_800AF148, s8 *, 0xC0) = 0;
    M2C_FIELD(D_800AF148, s32 *, 0x104) = 0xFA;
    M2C_FIELD(D_800AF148, s16 *, 0x43C) = 0;
    M2C_FIELD(D_800AF148, s32 *, 0x320) = 0;
    asset_cache_reset(D_800AF148);
    D_800E9EF8 = arg0;
    player_reset_lives(D_800AF148);
    level_dma_load(arg0);
    var_a0 = 0;
    var_v1 = 0;
    do {
        *(&D_800BD304 + var_v1) = 0;
        var_a0 += 1;
        var_v1 += 0x60;
    } while (var_a0 < 0x2BU);
    D_800E9EEC = 0;
    heap_snapshot(var_a0);
    D_803B4FAC = heap_reserve_aligned(0xEA60);
    heap_print_usage("Character scratch         :");
    heap_snapshot();
    if (arg0 != 0x14) {
        level_load_assets(0, arg0);
        M2C_FIELD(D_800AF148, s8 *, 0x5CC) = 0;
    } else {
        level_load_assets(1, 0x14);
        M2C_FIELD(D_800AF148, s8 *, 0x5CC) = 1;
        var_a3_3 = D_800AF148 + 0x570;
        var_a2_3 = D_800AF148;
        temp_t0_3 = var_a2_3 + 0x40;
        do {
            M2C_FIELD(var_a3_3, s32 *, 0) = (s32) M2C_FIELD(var_a2_3, s32 *, 0);
            M2C_FIELD(var_a3_3, s32 *, 4) = (s32) M2C_FIELD(var_a2_3, s32 *, 4);
            M2C_FIELD(var_a3_3, s32 *, 8) = (s32) M2C_FIELD(var_a2_3, s32 *, 8);
            M2C_FIELD(var_a3_3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_3, s32 *, 0xC);
            var_a2_3 += 0x10;
            var_a3_3 += 0x10;
        } while (var_a2_3 != temp_t0_3);
        M2C_FIELD(D_800AF148, s16 *, 0x56C) = 0x11;
        M2C_FIELD(D_800AF148, s16 *, 0x56E) = 0;
    }
    heap_print_usage("Decompress Jim            :");
    heap_snapshot();
    player_table_init(D_800AF148);
    heap_print_usage("Init guns/Set vertex data :");
    heap_snapshot();
    temp_a2 = arg0 * 0x68;
    anim_header_load(&D_800E9DA4, *(&D_800A8A04 + temp_a2), temp_a2 + &D_800A8A00);
    temp_s0 = &D_800E9DA4 - 0x14;
    heap_print_usage("Initialise Terrain        :");
    level_load_all(arg0, temp_s0);
    M2C_FIELD(D_800AF148, f32 *, 0x30) = (f32) D_800EA07C;
    M2C_FIELD(D_800AF148, f32 *, 0x34) = (f32) D_800EA080;
    M2C_FIELD(D_800AF148, f32 *, 0x35C) = (f32) M2C_FIELD(D_800AF154, f32 *, 0x2F0);
    M2C_FIELD(D_800AF148, f32 *, 0x38) = (f32) D_800EA084;
    heap_snapshot();
    level_table_load_entry(temp_s0);
    func_80075110(temp_s0);
    M2C_FIELD(D_800E9E50, s16 *, 0xC80) = 0;
    projectile_table_init();
    camera_init(&D_800E9AC8);
    camera_paths_load(arg0);
    hud_reset(&D_800E8430, D_800AF148);
    if (D_800D2794 != -1) {
        debug_menu_update();
    }
    levobj_init_all(D_800AF154);
    level_geo_init(D_800AF154);
    heap_print_stats();
    temp_v0 = func_800753C8(0x02500840, 0, 0, 0x3F800000, 0, 0);
    D_800A87E8 = 0;
    D_800A87EA = 0;
    M2C_FIELD(D_800AF148, s32 *, 0x450) = temp_v0;
    M2C_FIELD(D_800AF148, s16 *, 0x43C) = 0;
    M2C_FIELD(D_800AF148, s16 *, 0x440) = 0;
    M2C_FIELD(D_800AF148, s16 *, 0x43E) = 0;
    M2C_FIELD(D_800AF154, s8 *, 0x620) = 0;
    func_80074D4C(0, D_800AF154);
    music_start_level(arg0);
    rumble_start_level(D_800AF154);
    switch (D_800D2794) {
    case 0:
        var_a1 = *(&D_800A6FF4 + (*(&D_800A8A44 + (arg0 * 0x68)) * 0x30));
block_32:
        checkpoint_set(&D_800E8430, var_a1, 0x78, 0x140, 0x96);
        break;
    case 1:
        var_a1 = *(&D_800A6FFC + (*(&D_800A8A44 + (arg0 * 0x68)) * 0x30));
        goto block_32;
    case 2:
        var_a1 = *(&D_800A7004 + (*(&D_800A8A44 + (arg0 * 0x68)) * 0x30));
        goto block_32;
    case 3:
        var_a1 = *(&D_800A700C + (*(&D_800A8A44 + (arg0 * 0x68)) * 0x30));
        goto block_32;
    case 4:
        var_a1 = *(&D_800A7014 + (*(&D_800A8A44 + (arg0 * 0x68)) * 0x30));
        goto block_32;
    case 5:
        var_a1 = *(&D_800A701C + (*(&D_800A8A44 + (arg0 * 0x68)) * 0x30));
        goto block_32;
    }
    particles_reset();
    heap_save_mark();
    player_model_load();
    backdrop_load(arg0);
    D_800AF162 = 1;
    return 0;
}

void player_spawn_at(void *arg0) {
    f32 sp20;                                       /* compiler-managed */
    f32 sp24;                                       /* compiler-managed */
    f32 sp28;                                       /* compiler-managed */
    M2C_UNK var_fa0;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s16 temp_a0;
    s32 *temp_s1;
    s32 temp_s0_2;
    s32 temp_v0;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 var_v0;
    void *temp_s0;
    void *temp_v0_2;

    if (arg0 != NULL) {
        temp_fv0 = M2C_FIELD(arg0, f32 *, 0xA0);
        sp20 = temp_fv0;
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0xA4);
        sp24 = temp_fv1;
        temp_ft0 = M2C_FIELD(arg0, f32 *, 0xA8);
        sp28 = temp_ft0;
        if (temp_fv0 != 0.0f) {
            temp_v1 = M2C_BITWISE(u16, sp20);
            sp20 = ((temp_v1 & 0xFF80) - 0x180) | (temp_v1 & 0x7F);
        }
        if (temp_fv1 != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, sp24);
            sp24 = ((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F);
        }
        if (temp_ft0 != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, sp28);
            sp28 = ((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F);
        }
        D_800E9CA0 = -1;
        D_800E9CA4 = -1;
        D_800E9CE8 = 0.0f;
        collision_find_floor(&sp20, 1);
        temp_v0 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_v0 != 0) {
            D_800E9C90 = temp_v0 + 2;
        }
        D_800E9C94 = 0;
        temp_s1 = &D_800E9CA4 - 0x1DC;
        camera_update(temp_s1, &D_800D40D8, M2C_FIELD(D_800AF148, s32 *, 0x30), M2C_FIELD(D_800AF148, f32 *, 0x34), M2C_FIELD(D_800AF148, f32 *, 0x38), M2C_FIELD(D_800AF148, f32 *, 0x2D4), M2C_FIELD(D_800AF148, f32 *, 0x2DC));
        D_800E9CAC = 1.0f;
        camera_update(temp_s1, &D_800D40D8, M2C_FIELD(D_800AF148, s32 *, 0x30), M2C_FIELD(D_800AF148, f32 *, 0x34), M2C_FIELD(D_800AF148, f32 *, 0x38), M2C_FIELD(D_800AF148, f32 *, 0x2D4), M2C_FIELD(D_800AF148, f32 *, 0x2DC));
        M2C_FIELD(D_800AF148, f32 *, 0x358) = (f32) (M2C_FIELD(arg0, f32 *, 0xA0) / 8.0f);
        temp_fv0_2 = (f32) ((s16) M2C_FIELD(arg0, s16 *, 0xB2) / 8) + 1.0f;
        M2C_FIELD(D_800AF148, f32 *, 0x34) = temp_fv0_2;
        M2C_FIELD(D_800AF148, f32 *, 0x35C) = temp_fv0_2;
        M2C_FIELD(D_800AF148, f32 *, 0x360) = (f32) (M2C_FIELD(arg0, f32 *, 0xA8) / 8.0f);
        player_set_state(3, D_800AF148);
        temp_s0 = M2C_FIELD(arg0, void **, 0xC);
        if (M2C_FIELD(temp_s0, u8 *, 0x18) != 0xFF) {
            if (M2C_FIELD(temp_s0, u8 *, 2) & 8) {
                if ((s8) M2C_FIELD(temp_s0, u8 *, 0x18) != music_pause()) {
                    temp_s0_2 = osSetIntMask(1);
                    music_stop();
                    music_play_level(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u8 *, 0x18));
                    osSetIntMask(temp_s0_2);
                }
                temp_fv1_2 = (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u8 *, 0x19);
                var_fa0 = 0;
                if (temp_fv1_2 != 0.0f) {
                    var_fa0 = 0x3F800000;
                    if (temp_fv1_2 != 1.0f) {
                        if (temp_fv1_2 != 2.0f) {
                            var_fa0 = 0;
                            if (temp_fv1_2 == 3.0f) {
                                var_fa0 = 0x3ECCCCCD;
                            }
                        } else {
                            var_fa0 = 0x3F333333;
                        }
                    }
                }
                music_fade_in(var_fa0, 0);
                func_80074DD0(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u8 *, 0x1A));
            }
            music_fade_out(0x3F800000, 0x19);
        }
        D_800E03E0 = 0;
        temp_v0_2 = M2C_FIELD(arg0, void **, 0xC);
        if (temp_v0_2 != NULL) {
            temp_a0 = M2C_FIELD(temp_v0_2, s16 *, 8);
            if (((temp_a0 != 1) & (temp_a0 != 0x10)) && (temp_a0 != 0x14)) {
                if (temp_a0 != 4) {
                    goto block_26;
                }
            } else {
                var_v0 = 0xF;
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s16 *, 8) == 0x10) {
                    var_v0 = 0x1E;
                }
                D_800E03E0 = var_v0;
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s16 *, 8) != 0x14) {
                    camera_apply_shake(D_800E03E0, 2, 0);
                }
                D_800E03D4 = -M2C_FIELD(arg0, f32 *, 0x90);
                D_800E03DC = -M2C_FIELD(arg0, f32 *, 0x98);
                M2C_FIELD(D_800AF148, s8 *, 0x328) = 0;
                M2C_FIELD(D_800AF148, f32 *, 0x2C8) = 2.0f;
                M2C_FIELD(D_800AF148, s32 *, 0x2F0) = 0;
                memset(D_800AF148 + 0x430, 0, 0xC);
            }
        } else {
block_26:
            camera_apply_shake(0xFU, 2, 1);
        }
    }
}

void level_restart(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 var_s1;
    s32 var_s2;
    s32 var_s4;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u16 temp_v1_8;
    u16 temp_v1_9;
    u16 var_t1;
    void *temp_a0_2;
    void *temp_a1_2;
    void *var_a2;
    void *var_a2_2;
    void *var_a2_3;
    void *var_a3;
    void *var_a3_2;
    void *var_a3_3;
    void *var_s0;

    var_s0 = saved_reg_s0;
    M2C_FIELD(D_800AF148, u8 *, 0x2F4) = 0U;
    D_800E9C90 = 0;
    M2C_FIELD(arg0, s8 *, 0x16) = 0;
    M2C_FIELD(D_800AF148, s8 *, 0x33C) = 0;
    M2C_FIELD(D_800AF148, u8 *, 0x2F4) = (u8) (M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 0xFC);
    var_s2 = 0;
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x18);
    var_s4 = 1;
    var_s1 = 0;
    if (temp_a0 != M2C_FIELD(D_800AF154, u16 *, 0x168)) {
        if (D_800E03FF != 0) {
            var_s0 = D_800E03D0;
            var_a3 = D_800AF148;
            D_800E03FF = 0;
            var_a2 = var_s0 + 0x70;
            do {
                M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                var_a2 += 0x10;
                var_a3 += 0x10;
            } while (var_a2 != (var_s0 + 0xB0));
            if (M2C_FIELD(D_800AF148, f32 *, 0x30) != 0.0f) {
                temp_v1 = M2C_BITWISE(u16, M2C_FIELD(D_800AF148, f32 *, 0x30));
                M2C_FIELD(D_800AF148, f32 *, 0x30) = (s16) (((temp_v1 & 0xFF80) - 0x180) | (temp_v1 & 0x7F));
            }
            if (M2C_FIELD(D_800AF148, f32 *, 0x34) != 0.0f) {
                temp_v1_2 = M2C_BITWISE(u16, M2C_FIELD(D_800AF148, f32 *, 0x34));
                M2C_FIELD(D_800AF148, f32 *, 0x34) = (s16) (((temp_v1_2 & 0xFF80) - 0x180) | (temp_v1_2 & 0x7F));
            }
            if (M2C_FIELD(D_800AF148, f32 *, 0x38) != 0.0f) {
                temp_v1_3 = M2C_BITWISE(u16, M2C_FIELD(D_800AF148, f32 *, 0x38));
                M2C_FIELD(D_800AF148, f32 *, 0x38) = (s16) (((temp_v1_3 & 0xFF80) - 0x180) | (temp_v1_3 & 0x7F));
            }
            M2C_FIELD(D_800AF148, f32 *, 0x2A8) = (f32) -M2C_FIELD(var_s0, f32 *, 0x90);
            M2C_FIELD(D_800AF148, f32 *, 0x2AC) = (f32) -M2C_FIELD(var_s0, f32 *, 0x94);
            var_s1 = 1;
            M2C_FIELD(D_800AF148, f32 *, 0x2B0) = (f32) -M2C_FIELD(var_s0, f32 *, 0x98);
        } else {
            var_s4 = 0;
            level_load((s16) temp_a0);
            music_start_level((s16) D_800E03E4);
        }
    }
    if (!(var_s1 & 0xFF)) {
        var_t1 = 0;
        if (M2C_FIELD(arg0, s16 *, 0x1C) < 0) {
            var_s0 = D_800E03D0;
            level_start();
            var_a3_2 = D_800AF148;
            var_a2_2 = var_s0 + 0x70;
            do {
                temp_a1 = M2C_FIELD(var_a2_2, s32 *, 0xC);
                M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
                M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
                M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
                M2C_FIELD(var_a3_2, s32 *, 0xC) = temp_a1;
                var_a2_2 += 0x10;
                var_a3_2 += 0x10;
            } while (var_a2_2 != (var_s0 + 0xB0));
            if (M2C_FIELD(D_800AF148, f32 *, 0x30) != 0.0f) {
                temp_v1_4 = M2C_BITWISE(u16, M2C_FIELD(D_800AF148, f32 *, 0x30));
                M2C_FIELD(D_800AF148, f32 *, 0x30) = (s16) (((temp_v1_4 & 0xFF80) - 0x180) | (temp_v1_4 & 0x7F));
            }
            if (M2C_FIELD(D_800AF148, f32 *, 0x34) != 0.0f) {
                temp_v1_5 = M2C_BITWISE(u16, M2C_FIELD(D_800AF148, f32 *, 0x34));
                M2C_FIELD(D_800AF148, f32 *, 0x34) = (s16) (((temp_v1_5 & 0xFF80) - 0x180) | (temp_v1_5 & 0x7F));
            }
            if (M2C_FIELD(D_800AF148, f32 *, 0x38) != 0.0f) {
                temp_v1_6 = M2C_BITWISE(u16, M2C_FIELD(D_800AF148, f32 *, 0x38));
                M2C_FIELD(D_800AF148, f32 *, 0x38) = (s16) (((temp_v1_6 & 0xFF80) - 0x180) | (temp_v1_6 & 0x7F));
            }
            M2C_FIELD(D_800AF148, f32 *, 0x2A8) = (f32) -M2C_FIELD(var_s0, f32 *, 0x90);
            M2C_FIELD(D_800AF148, f32 *, 0x2AC) = (f32) -M2C_FIELD(var_s0, f32 *, 0x94);
            M2C_FIELD(D_800AF148, f32 *, 0x2B0) = (f32) -M2C_FIELD(var_s0, f32 *, 0x98);
            music_start_level((s16) D_800E03E4, temp_a1, var_a2_2, var_a3_2);
            goto block_46;
        }
        var_s0 = NULL;
        if ((s32) M2C_FIELD(D_800AF154, u16 *, 8) > 0) {
            do {
                temp_a1_2 = (var_t1 * 0xD0) + M2C_FIELD(D_800AF154, s32 *, 0xC);
                temp_a0_2 = M2C_FIELD(temp_a1_2, void **, 0xC);
                if ((temp_a0_2 != NULL) && (M2C_FIELD(temp_a0_2, u8 *, 3) == 4) && (M2C_FIELD(temp_a0_2, u8 *, 2) & 1)) {
                    if (var_s2 == M2C_FIELD(arg0, s16 *, 0x1C)) {
                        var_a3_3 = D_800AF148;
                        var_a2_3 = temp_a1_2 + 0x70;
                        do {
                            M2C_FIELD(var_a3_3, s32 *, 0) = (s32) M2C_FIELD(var_a2_3, s32 *, 0);
                            M2C_FIELD(var_a3_3, s32 *, 4) = (s32) M2C_FIELD(var_a2_3, s32 *, 4);
                            M2C_FIELD(var_a3_3, s32 *, 8) = (s32) M2C_FIELD(var_a2_3, s32 *, 8);
                            M2C_FIELD(var_a3_3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_3, s32 *, 0xC);
                            var_a2_3 += 0x10;
                            var_a3_3 += 0x10;
                        } while (var_a2_3 != (temp_a1_2 + 0xB0));
                        if (M2C_FIELD(D_800AF148, f32 *, 0x30) != 0.0f) {
                            temp_v1_7 = M2C_BITWISE(u16, M2C_FIELD(D_800AF148, f32 *, 0x30));
                            M2C_FIELD(D_800AF148, f32 *, 0x30) = (s16) (((temp_v1_7 & 0xFF80) - 0x180) | (temp_v1_7 & 0x7F));
                        }
                        if (M2C_FIELD(D_800AF148, f32 *, 0x34) != 0.0f) {
                            temp_v1_8 = M2C_BITWISE(u16, M2C_FIELD(D_800AF148, f32 *, 0x34));
                            M2C_FIELD(D_800AF148, f32 *, 0x34) = (s16) (((temp_v1_8 & 0xFF80) - 0x180) | (temp_v1_8 & 0x7F));
                        }
                        if (M2C_FIELD(D_800AF148, f32 *, 0x38) != 0.0f) {
                            temp_v1_9 = M2C_BITWISE(u16, M2C_FIELD(D_800AF148, f32 *, 0x38));
                            M2C_FIELD(D_800AF148, f32 *, 0x38) = (s16) (((temp_v1_9 & 0xFF80) - 0x180) | (temp_v1_9 & 0x7F));
                        }
                        temp_a0_3 = var_t1 * 0xD0;
                        M2C_FIELD(D_800AF148, f32 *, 0x2A8) = (f32) -M2C_FIELD((temp_a0_3 + M2C_FIELD(D_800AF154, s32 *, 0xC)), f32 *, 0x90);
                        M2C_FIELD(D_800AF148, f32 *, 0x2AC) = (f32) -M2C_FIELD((temp_a0_3 + M2C_FIELD(D_800AF154, s32 *, 0xC)), f32 *, 0x94);
                        M2C_FIELD(D_800AF148, f32 *, 0x2B0) = (f32) -M2C_FIELD((temp_a0_3 + M2C_FIELD(D_800AF154, s32 *, 0xC)), f32 *, 0x98);
                        if (!(var_s4 & 0xFF)) {
                            M2C_FIELD(D_800AF154, f32 *, 0x2F8) = (f32) -M2C_FIELD((temp_a0_3 + M2C_FIELD(D_800AF154, s32 *, 0xC)), f32 *, 0x90);
                            M2C_FIELD(D_800AF154, f32 *, 0x2FC) = (f32) -M2C_FIELD((temp_a0_3 + M2C_FIELD(D_800AF154, s32 *, 0xC)), f32 *, 0x94);
                            M2C_FIELD(D_800AF154, f32 *, 0x300) = (f32) -M2C_FIELD((temp_a0_3 + M2C_FIELD(D_800AF154, s32 *, 0xC)), f32 *, 0x98);
                            M2C_FIELD(D_800AF154, f32 *, 0x2EC) = (f32) (M2C_FIELD((temp_a0_3 + M2C_FIELD(D_800AF154, s32 *, 0xC)), f32 *, 0xA0) / 8.0f);
                            M2C_FIELD(D_800AF154, f32 *, 0x2F0) = (f32) (M2C_FIELD((temp_a0_3 + M2C_FIELD(D_800AF154, s32 *, 0xC)), f32 *, 0xA4) / 8.0f);
                            M2C_FIELD(D_800AF154, f32 *, 0x2F4) = (f32) (M2C_FIELD((temp_a0_3 + M2C_FIELD(D_800AF154, s32 *, 0xC)), f32 *, 0xA8) / 8.0f);
                        }
                        var_t1 = M2C_FIELD(D_800AF154, u16 *, 8);
                        var_s0 = M2C_FIELD(D_800AF154, s32 *, 0xC) + temp_a0_3;
                    }
                    var_s2 += 1;
                }
                var_t1 += 1;
            } while ((s32) var_t1 < (s32) M2C_FIELD(D_800AF154, u16 *, 8));
        }
        if (!(var_s4 & 0xFF)) {
            D_800E03D0 = var_s0;
        }
        if (var_s0 != NULL) {
            player_state_clear();
            goto block_46;
        }
    } else {
block_46:
        player_spawn_at(var_s0);
    }
}

void sched_init(void) {
    M2C_UNK *var_a2;
    M2C_UNK *var_a3;
    M2C_UNK var_a3_2;

    osCreateMesgQueue(&D_800E9A00, &D_800E1A98, 1);
    osCreateMesgQueue(&D_800E0540, &D_800E99F8, 1);
    osCreateMesgQueue(&D_800E0240, &D_800DFE4C, 0xC8);
    var_a3 = &D_800E97C0;
    var_a2 = &D_800AF170;
    do {
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (&D_800AF170 + 0x40));
    if (D_800AF146 != 0) {
        switch (D_80000300) {                       /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            var_a3_2 = 0x16;
            goto block_33;
        case 2:                                     /* switch 1 */
            var_a3_2 = 0x24;
            goto block_33;
        case 1:                                     /* switch 1 */
            var_a3_2 = 8;
            goto block_33;
        }
    } else {
        switch (D_80000300) {                       /* switch 2; irregular */
        case 0:                                     /* switch 2 */
            var_a3_2 = 0x10;
block_33:
            osCreateScheduler(&D_800DFB58, &D_80100758, 0xD, var_a3_2);
            break;
        case 2:                                     /* switch 2 */
            var_a3_2 = 0x1E;
            goto block_33;
        case 1:                                     /* switch 2 */
            var_a3_2 = 2;
            goto block_33;
        }
    }
    osScAddClient(&D_800DFB58, &D_800D4128, &D_800E0240);
    D_800D27A0 = osScGetCmdQ(&D_800DFB58);
}

void game_thread_main(void) {
    s16 *sp18;
    s16 temp_v1;
    s32 *temp_s0;
    s32 var_s6;
    u32 var_s5;
    void *var_v0;

    sp18 = NULL;
    osCreateMesgQueue(&D_800E0194, &D_800E0D64, 1);
    osViSetEvent(&D_800E0194, 0, 1);
    osCreateMesgQueue(&D_800D40F4, &D_800D40F4 + 0x30, 1);
    osSetEventMesg(5, &D_800D40F4, 5);
    sched_init();
    audio_boot();
    osViSetSpecialFeatures(2);
    D_800D2794 = 0;
    camera_apply_shake(0U, 0, 0);
    if (cont_init(&D_800D40F4 - 0x1C) < 0) {
        D_800E0D70 = 1;
    } else {
        D_800E0D70 = 0;
    }
    rumble_init(3);
    M2C_FIELD(D_800AF148, u8 *, 0x5CE) = (u8) (rumble_start(0xC, 0) != 0);
loop_5:
    M2C_FIELD(D_800AF148, u8 *, 0x5B0) = (u8) M2C_FIELD(D_800AF148, u8 *, 0x5CE);
    rumble_is_enabled();
    save_flush_inode();
    memset(&D_800E8430, 0, 0x1378);
    D_800E951C = 1;
    M2C_FIELD(&D_800D9C7C, u8 *, 0) = 0U;
    D_800D9C80 = 0;
    M2C_FIELD(&D_800AF1B0, u8 *, 1) = 0U;
    var_s5 = 0;
    heap_init();
    heap_select(0);
    var_s6 = 0;
    hud_set_viewport();
    player_camera_init(D_800AF148, 1);
    cheat_flags_init();
    vi_set_mode();
    hud_reset(&D_800E8430, D_800AF148);
    asset_cache_reset();
    camera_init(&D_800E9AC8);
    dialog_reset();
    timer_stop();
    player_state_init(D_800AF148);
    hud_init();
    D_800EA244 |= 0x4000;
    M2C_FIELD(D_800AF148, u8 *, 0x32A) = 1U;
    temp_s0 = &D_800EA244 - 0x4B4;
    view_update_matrices(D_800AF148, temp_s0);
    game_draw(&D_800D9D20, &D_800E97B0, temp_s0, D_800AF148, &D_800E9AC8, &D_800E8430);
loop_6:
    if (D_800E03FE != 0) {
        M2C_FIELD(&D_8000031C, s32 *, 0) = (s32) (M2C_FIELD(&D_8000031C, s32 *, 0) + 1);
        if (!(var_s6 & 0xFF)) {
            M2C_FIELD(&D_8000031C, s32 *, 4) = (s32) (M2C_FIELD(&D_8000031C, s32 *, 4) + 1);
            if (D_80000300 == 0) {
                memset(D_800D2968, 0, D_800AF142 * (D_800AF144 * 4));
                if (D_800AF146 != 0) {
                    D_800AFFE0 = D_800DFE48;
                    D_800AFFDC = D_800E9938;
                    D_800AFFF4 = D_800DFE48;
                    D_800AFFF0 = D_800E9938;
                } else {
                    D_800AFE00 = D_800DFE48;
                    D_800AFDFC = D_800E9938;
                    D_800AFE14 = D_800DFE48;
                    D_800AFE10 = D_800E9938;
                }
            }
        }
        M2C_FIELD(&D_800AF1B0, u8 *, 1) = 1U;
        D_800E03FE = 0;
    }
    if (M2C_FIELD(&D_800E03FC, u16 *, 0) == 1) {
        memset(&D_800E03FC - 0x30, 0, 0x34);
        func_800742D0(&D_800D3720, 0);
        goto loop_5;
    }
    var_s5 = (var_s5 + 1) & -(M2C_FIELD(&D_800D9C7C, u8 *, 0) == 0);
    if ((M2C_FIELD(D_800AF148, u8 *, 0x32A) == 1) && (((u32) D_800D40EC >> 0xC) & 1 & (var_s5 >= 0x1AU)) && (M2C_FIELD(&D_800D9C7C, u8 *, 0x11) == 0) && (D_800E951C == 0) && !(dialog_is_open() & 0xFF) && (M2C_FIELD(&D_800E03FC, u16 *, -0x1C) == 0) && !(gfx_get_letterbox() & 0xFFFF)) {
        M2C_FIELD(&D_800D9C7C, s32 *, 0xC) = 0;
        M2C_FIELD(&D_800D9C7C, u8 *, 0) = 1U;
        var_v0 = M2C_FIELD(D_800D9C84, void **, 0x24);
        if (var_v0 != NULL) {
            do {
                D_800D9C84 = var_v0;
                var_v0 = M2C_FIELD(D_800D9C84, void **, 0x24);
            } while (var_v0 != NULL);
        }
    }
    osRecvMesg(&D_800E0240, &sp18, 1);
    temp_v1 = *sp18;
    if (temp_v1 == 2) {
        var_s6 = 0;
        heap_reset_level();
        frame_timer_end();
        gfx_reset_model_mtx();
        if (M2C_FIELD(&D_800AF1B0, u8 *, 1) != 0) {
            D_80000320 += 1;
            if (D_80000300 == 0) {
                memset(D_800D2968, 0, D_800AF142 * (D_800AF144 * 4));
                if (D_800AF146 != 0) {
                    D_800AFFE0 = D_800DFE48;
                    D_800AFFDC = D_800E9938;
                    D_800AFFF4 = D_800DFE48;
                    D_800AFFF0 = D_800E9938;
                } else {
                    D_800AFE00 = D_800DFE48;
                    D_800AFDFC = D_800E9938;
                    D_800AFE14 = D_800DFE48;
                    D_800AFE10 = D_800E9938;
                }
            }
        } else {
            if ((M2C_FIELD(&D_800D9C7C, u8 *, 0) != 0) || (D_800E951C != 0)) {
                input_update(&D_800D40D8);
            }
            if (game_init(&D_800E9520, &D_800D9D20, &D_800E97B0, D_800AF150) & 0xFF) {
                var_s6 = 1;
                game_check_restart();
                view_update_matrices(D_800AF148, &D_800E9D90);
                frame_timer_mark(0xFF0000);
                game_draw(&D_800D9D20, &D_800E97B0, &D_800E9D90, D_800AF148, &D_800E9AC8, &D_800E9520 - 0x10F0);
                frame_timer_mark(0xFF00);
                if (((D_800D9C8D == 0) && (D_800E951C == 0) && (M2C_FIELD(&D_800D9C7C, u8 *, 0) == 0) && ((D_800AF15A == 0) || (D_800D40EC & 0x100))) || (M2C_FIELD(D_800AF148, s32 *, 0xF4) == 4)) {
                    if (D_800AF162 != 0) {
                        D_800AF162 = 0;
                    } else {
                        game_update(D_800AF148, D_800AF154, &D_800D40D8);
                        goto block_54;
                    }
                } else {
                    if ((D_800D9C8D != 0) || (D_800AF15A != 0)) {
                        input_update(&D_800D40D8);
                    }
block_54:
                    frame_timer_mark(0xFF00FF);
                }
            }
        }
        goto loop_6;
    }
    switch (temp_v1) {                              /* irregular */
    case 3:
        break;
    case 1:
        save_update();
        if (M2C_FIELD(&D_800E03FC, u16 *, 0) != 0) {
            M2C_FIELD(&D_800E03FC, u16 *, 0) = (u16) (M2C_FIELD(&D_800E03FC, u16 *, 0) - 1);
        }
        goto loop_6;
    case 4:
        music_fade_out(0, 0x1E);
        snd_stop_channel(3, 0x19);
        M2C_FIELD(&D_8000031C, s32 *, 0) = (s32) (M2C_FIELD(&D_8000031C, s32 *, 0) + 1);
        if (!(var_s6 & 0xFF)) {
            M2C_FIELD(&D_8000031C, s32 *, 4) = (s32) (M2C_FIELD(&D_8000031C, s32 *, 4) + 1);
            if (D_80000300 == 0) {
                memset(D_800D2968, 0, D_800AF142 * (D_800AF144 * 4));
                if (D_800AF146 != 0) {
                    D_800AFFE0 = D_800DFE48;
                    D_800AFFDC = D_800E9938;
                    D_800AFFF4 = D_800DFE48;
                    D_800AFFF0 = D_800E9938;
                } else {
                    D_800AFE00 = D_800DFE48;
                    D_800AFDFC = D_800E9938;
                    D_800AFE14 = D_800DFE48;
                    D_800AFE10 = D_800E9938;
                }
            }
        }
        M2C_FIELD(&D_800AF1B0, u8 *, 1) = 1U;
        goto loop_6;
    }
    M2C_FIELD(&D_800AF1B0, u8 *, 1) = 0U;
    goto loop_6;
}

void hud_counters_reset(void) {
    s32 var_a0;
    s32 var_v1;
    void *temp_v0;

    player_clear_powerups(D_800AF148, 0x64);
    D_800E85A2 = 0;
    D_800E85A0 = 0;
    D_800E859E = 0;
    M2C_FIELD(D_800AF148, s32 *, 0x314) = 0;
    player_reset_lives(D_800AF148);
    var_a0 = 0;
    var_v1 = 0;
    do {
        var_a0 += 1;
        temp_v0 = D_800AF148 + var_v1;
        M2C_FIELD(temp_v0, s32 *, 0x104) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x10C) = 1;
        var_v1 += 0x18;
    } while (var_a0 < 0xD);
    M2C_FIELD(D_800AF148, s32 *, 0x104) = 0xFA;
}

void player_state_clear(void) {
    M2C_FIELD(D_800AF148, s8 *, 0x28A) = 0;
    M2C_FIELD(D_800AF148, s32 *, 0x2F0) = 0;
    M2C_FIELD(D_800AF148, s32 *, 0xF4) = 0;
    M2C_FIELD(D_800AF148, s32 *, 0x318) = 0;
    M2C_FIELD(D_800AF148, s16 *, 0x286) = 0;
    M2C_FIELD(D_800AF148, s8 *, 0x455) = 0;
    M2C_FIELD(D_800AF148, f32 *, 0x2DC) = 0.0f;
    M2C_FIELD(D_800AF148, f32 *, 0x2D8) = 0.0f;
    M2C_FIELD(D_800AF148, f32 *, 0x2D4) = 0.0f;
    M2C_FIELD(D_800AF148, s8 *, 0x34C) = 0;
    M2C_FIELD(D_800AF148, f32 *, 0x338) = 0.0f;
    M2C_FIELD(D_800AF148, s16 *, 0x2A6) = 0;
    M2C_FIELD(D_800AF148, u8 *, 0x2F4) = (u8) (M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 0xFC);
    M2C_FIELD(D_800AF148, s32 *, 0x350) = 0;
}

void level_start(void) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    M2C_UNK *var_a2_3;
    M2C_UNK *var_a3_2;
    s16 var_s2_6;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1_2;
    s32 var_a0;
    s32 var_s0_2;
    s32 var_s3;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    u16 temp_a0_2;
    u16 temp_v0_4;
    u32 var_s2;
    u32 var_s2_2;
    u32 var_s2_3;
    u32 var_s2_4;
    u32 var_s2_5;
    void **temp_a0_4;
    void *temp_a0;
    void *temp_a0_3;
    void *temp_a1_2;
    void *temp_a3;
    void *temp_a3_2;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_5;
    void *temp_v1;
    void *var_a2;
    void *var_a2_2;
    void *var_a3;
    void *var_s0;

    var_s2 = 0;
    rumble_update();
    func_800742D0(&D_800D3720, 0);
    func_80075110(&D_800E9D90);
    M2C_FIELD(D_800AF148, s32 *, 0x450) = func_800753C8(0x02500840, 0, 0, 0x3F800000, 0, 0);
    memset(D_800AF148 + 0x424, 0, 0xC);
    memset(D_800AF148 + 0x430, 0, 0xC);
    M2C_FIELD(D_800AF148, s8 *, 0xC0) = 0;
    M2C_FIELD(D_800AF148, s16 *, 0x43C) = 0;
    M2C_FIELD(D_800AF148, s16 *, 0x43E) = 0;
    M2C_FIELD(D_800AF148, u8 *, 0x2F4) = (u8) (M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 0xFC);
    M2C_FIELD(D_800AF148, s32 *, 0x320) = 0;
    M2C_FIELD(D_800AF154, s16 *, 0x17C) = 0;
    M2C_FIELD(D_800AF154, s16 *, 0x18C) = 0;
    M2C_FIELD(D_800AF154, s32 *, 0x23C) = 0;
    M2C_FIELD(D_800AF154, s32 *, 0x250) = 0;
    if (M2C_FIELD(D_800AF154, u16 *, 8) != 0) {
        var_v1 = 0;
        do {
            temp_v0 = M2C_FIELD((var_v1 + M2C_FIELD(D_800AF154, s32 *, 0xC)), void **, 0x1C);
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, s16 *, 8) = 0;
                M2C_FIELD(M2C_FIELD((var_v1 + M2C_FIELD(D_800AF154, s32 *, 0xC)), void **, 0x1C), s16 *, 0xA) = 0;
                M2C_FIELD(M2C_FIELD((var_v1 + M2C_FIELD(D_800AF154, s32 *, 0xC)), void **, 0x1C), s16 *, 0xC) = 0;
            }
            var_s2 += 1;
            var_v1 += 0xD0;
        } while (var_s2 < (u16) M2C_FIELD(D_800AF154, u16 *, 8));
    }
    temp_v1 = D_800AF154;
    var_s2_2 = 0;
    if (M2C_FIELD(temp_v1, u32 *, 0x16C) != 0) {
        do {
            temp_s0 = var_s2_2 * 4;
            temp_s1 = M2C_FIELD(*(temp_s0 + M2C_FIELD(temp_v1, s32 *, 0x170)), void **, 0x10);
            M2C_FIELD(temp_s1, s8 *, 0xD2) = 0;
            M2C_FIELD(temp_s1, s8 *, 0xCF) = 0;
            M2C_FIELD(temp_s1, s16 *, 0xCA) = -1;
            M2C_FIELD(temp_s1, f32 *, 0x8C) = 0.0f;
            M2C_FIELD(temp_s1, f32 *, 0x80) = 0.0f;
            M2C_FIELD(temp_s1, f32 *, 0x90) = 0.0f;
            sp18 = M2C_FIELD(temp_s1, f32 *, 0x70);
            sp1C = M2C_FIELD(temp_s1, f32 *, 0x74);
            sp20 = M2C_FIELD(temp_s1, f32 *, 0x78);
            levobj_get_level_entry(D_800AF154, *(temp_s0 + M2C_FIELD(D_800AF154, s32 *, 0x170)), &sp18);
            var_a3 = temp_s1;
            var_a2 = temp_s1 + 0x40;
loop_8:
            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_a3 += 0x10;
            if (var_a2 != (temp_s1 + 0x80)) {
                goto loop_8;
            }
            var_s0 = *(temp_s0 + M2C_FIELD(D_800AF154, s32 *, 0x170)) + 0x70;
            var_a2_2 = temp_s1;
            temp_a3 = var_a2_2 + 0x40;
loop_10:
            M2C_FIELD(var_s0, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
            M2C_FIELD(var_s0, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
            M2C_FIELD(var_s0, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
            M2C_FIELD(var_s0, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
            var_a2_2 += 0x10;
            var_s0 += 0x10;
            if (var_a2_2 != temp_a3) {
                goto loop_10;
            }
            var_s2_2 += 1;
        } while (var_s2_2 < (u32) M2C_FIELD(D_800AF154, u32 *, 0x16C));
    }
    M2C_FIELD(temp_v1, s32 *, 0x260) = 0;
    M2C_FIELD(temp_v1, s32 *, 0x268) = 0;
    M2C_FIELD(D_800AF148, s8 *, 0x28A) = 0;
    M2C_FIELD(D_800AF148, s32 *, 0x2F0) = 0;
    M2C_FIELD(D_800AF148, s32 *, 0xF4) = 0;
    M2C_FIELD(D_800AF148, s32 *, 0x318) = 0;
    M2C_FIELD(D_800AF148, s16 *, 0x286) = 0;
    M2C_FIELD(D_800AF148, s8 *, 0x455) = 0;
    M2C_FIELD(D_800AF148, s32 *, 0x2DC) = 0;
    M2C_FIELD(D_800AF148, s32 *, 0x2D8) = 0;
    M2C_FIELD(D_800AF148, s32 *, 0x2D4) = 0;
    M2C_FIELD(D_800AF148, s8 *, 0x34C) = 0;
    M2C_FIELD(D_800AF148, s32 *, 0x338) = 0;
    M2C_FIELD(D_800AF148, s16 *, 0x2A6) = 0;
    M2C_FIELD(D_800AF148, u8 *, 0x2F4) = (u8) (M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 0xFC);
    M2C_FIELD(D_800AF148, s32 *, 0x350) = 0;
    M2C_FIELD(D_800AF148, f32 *, 0x38) = (f32) M2C_FIELD(D_800AF154, f32 *, 0x2F4);
    M2C_FIELD(D_800AF148, f32 *, 0x30) = (f32) M2C_FIELD(D_800AF154, f32 *, 0x2EC);
    M2C_FIELD(D_800AF148, f32 *, 0x34) = (f32) M2C_FIELD(D_800AF154, f32 *, 0x2F0);
    M2C_FIELD(D_800AF148, f32 *, 0x2A8) = (f32) M2C_FIELD(D_800AF154, f32 *, 0x2F8);
    M2C_FIELD(D_800AF148, f32 *, 0x2AC) = (f32) M2C_FIELD(D_800AF154, f32 *, 0x2FC);
    M2C_FIELD(D_800AF148, f32 *, 0x2B0) = (f32) M2C_FIELD(D_800AF154, f32 *, 0x300);
    if (D_800AF15D != 0) {
        M2C_FIELD(D_800AF148, f32 *, 0x30) = (f32) D_800E0234;
        M2C_FIELD(D_800AF148, f32 *, 0x34) = (f32) D_800E0238;
        M2C_FIELD(D_800AF148, f32 *, 0x38) = (f32) D_800E023C;
        checkpoint_set(&D_800E8430, "checkpoint", 0x3C, 0x140, 0x96);
    }
    var_a3_2 = &D_800E9C10;
    var_a2_3 = &D_800AF1C0;
    do {
        temp_a1 = M2C_FIELD(var_a2_3, s32 *, 0xC);
        M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(var_a2_3, s32 *, 0);
        M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_3, s32 *, 4);
        M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_3, s32 *, 8);
        M2C_FIELD(var_a3_2, s32 *, 0xC) = temp_a1;
        var_a2_3 += 0x10;
        var_a3_2 += 0x10;
    } while (var_a2_3 != (&D_800AF1C0 + 0x40));
    D_800E9C24 = 0.8704f;
    D_800E9C28 = -0.4923f;
    D_800E9C34 = 0.4923f;
    D_800E9C38 = 0.8704f;
    player_spawn_at(D_800E03D0, temp_a1, var_a2_3, var_a3_2);
    player_clear_powerups(D_800AF148, 0x64);
    D_800E85A2 = 0;
    D_800E85A0 = 0;
    D_800E859E = 0;
    M2C_FIELD(D_800AF148, s32 *, 0x314) = 0;
    player_reset_lives(D_800AF148);
    var_a0 = 0;
    var_v1_2 = 0;
    do {
        var_a0 += 1;
        temp_v0_2 = D_800AF148 + var_v1_2;
        M2C_FIELD(temp_v0_2, s32 *, 0x104) = 0;
        M2C_FIELD(temp_v0_2, s8 *, 0x10C) = 1;
        var_v1_2 += 0x18;
    } while (var_a0 < 0xD);
    temp_a0 = D_800AF154;
    M2C_FIELD(D_800AF148, s32 *, 0x104) = 0xFA;
    var_s2_3 = 0;
    if (M2C_FIELD(temp_a0, u16 *, 8) != 0) {
        var_s3 = 0;
        do {
            temp_a1_2 = M2C_FIELD(temp_a0, s32 *, 0xC) + var_s3;
            temp_v0_3 = M2C_FIELD(temp_a1_2, void **, 0x1C);
            if (temp_v0_3 != NULL) {
                if (M2C_FIELD(temp_v0_3, u16 *, 0) == 0xB) {
                    M2C_FIELD(temp_a1_2, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_a1_2, u16 *, 0xC8) | 3);
                }
                temp_a0_2 = M2C_FIELD(M2C_FIELD(temp_a1_2, void **, 0x1C), u16 *, 0);
                if ((((temp_a0_2 == 0x15) | (temp_a0_2 == 0x2C)) != 0) || (((temp_a0_2 == 0x1C) | (temp_a0_2 == 0x1E)) != 0) || (((temp_a0_2 == 0x31) | (temp_a0_2 == 0x4E)) != 0) || (((temp_a0_2 == 0x34) | (temp_a0_2 == 1)) != 0)) {
                    temp_a0_3 = M2C_FIELD(temp_a1_2, void **, 0x1C);
                    M2C_FIELD(temp_a1_2, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_a1_2, u16 *, 0xC8) | 7);
                    temp_v0_4 = M2C_FIELD(temp_a0_3, u16 *, 0);
                    if (((temp_v0_4 == 0x31) | (temp_v0_4 == 0x4E)) != 0) {
                        M2C_FIELD(temp_a0_3, s16 *, 6) = 0;
                        temp_s0_2 = M2C_FIELD(temp_a1_2, s32 *, 0x18);
                        temp_s1_2 = *M2C_FIELD(temp_a1_2, u16 **, 8) & 0x3FF;
                        memcpy(temp_s0_2, M2C_FIELD(M2C_FIELD(model_table_lookup(*((M2C_FIELD(temp_a1_2, u16 *, 0xCA) * 0x12) + *(&D_800A8A00 + (M2C_FIELD(D_800AF154, u16 *, 0x168) * 0x68))), temp_a1_2), void **, 0xC), s32 *, 0xC), temp_s1_2 * 0x10);
                    }
                }
            }
            var_s2_3 += 1;
            var_s3 += 0xD0;
        } while (var_s2_3 < (u16) M2C_FIELD(D_800AF154, u16 *, 8));
    }
    temp_a3_2 = D_800AF154;
    var_s2_4 = 0;
    if (M2C_FIELD(temp_a3_2, u32 *, 0x104) != 0) {
        var_s0_2 = 0;
        do {
            M2C_FIELD((var_s0_2 + M2C_FIELD(temp_a3_2, s32 *, 0x108)), s16 *, 0xAA) = 0xB;
            temp_a0_4 = M2C_FIELD(temp_a3_2, s32 *, 0x108) + var_s0_2;
            temp_v0_5 = *temp_a0_4;
            obj_hit_flash(temp_a0_4, M2C_FIELD(temp_v0_5, s32 *, 0x70), M2C_FIELD(temp_v0_5, s32 *, 0x78), temp_a3_2 + 0x14, temp_a3_2);
            var_s2_4 += 1;
            var_s0_2 += 0xC0;
        } while (var_s2_4 < (u32) M2C_FIELD(D_800AF154, u32 *, 0x104));
    }
    var_s2_5 = 0;
    if (M2C_FIELD(D_800AF154, u32 *, 0x104) != 0) {
        var_v1_3 = 0;
        do {
            M2C_FIELD((var_v1_3 + M2C_FIELD(D_800AF154, s32 *, 0x108)), s16 *, 0xAA) = 0xB;
            var_s2_5 += 1;
            var_v1_3 += 0xC0;
        } while (var_s2_5 < (u32) M2C_FIELD(D_800AF154, u32 *, 0x104));
    }
    var_s2_6 = 0x88;
    M2C_FIELD(D_800AF154, s16 *, 0x270) = 0;
    if ((u16) M2C_FIELD(D_800AF154, u16 *, 0x174) > 0x88U) {
        do {
            trigger_fire(D_800AF154 + 0x174, var_s2_6, 0U, D_800AF154);
            trigger_fire(D_800AF154 + 0x174, var_s2_6, M2C_FIELD(((var_s2_6 * 8) + M2C_FIELD(D_800AF154, s32 *, 0x178)), u8 *, 1), D_800AF154);
            var_s2_6 += 1;
        } while ((u32) var_s2_6 < (u16) M2C_FIELD(D_800AF154, u16 *, 0x174));
    }
    levobj_init_all(D_800AF154);
    music_fade_in(0x3F800000, 0);
    music_fade_out(0x3F800000, 0);
    music_set_track(0x3F800000);
    music_update();
    func_80074D4C(0);
    timer_stop();
}

void mtxf_to_mtx_checked(f32 *arg0, f32 *arg1, s32 arg2, f64 arg3) {
    f32 *var_v1;
    f32 temp_fv0;
    s32 var_t0;

    var_t0 = 0;
    var_v1 = arg0;
loop_1:
    temp_fv0 = *var_v1;
    if ((temp_fv0 > 30000.0f) || (var_t0 += 1, (temp_fv0 < -30000.0f))) {
        osSyncPrintf("guMtxF2L error from : %s %d\n", arg2, arg3);
        return;
    }
    var_v1 += 4;
    if (var_t0 >= 0x10) {
        guMtxF2L(arg1, arg3);
        return;
    }
    goto loop_1;
}

void mtxf_rotate_x(void *arg0, M2C_UNK arg2, f64 arg3, f64 arg4) {
    f32 temp_fv1;

    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) arg3;
    temp_fv1 = (f32) arg4;
    M2C_FIELD(arg0, f32 *, 0x14) = temp_fv1;
    M2C_FIELD(arg0, f32 *, 0x28) = temp_fv1;
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) -arg3;
    M2C_FIELD(arg0, f32 *, 0) = 1.0f;
}

void mtxf_look_dir(void *arg0, void *arg1) {
    f32 sp10;
    s32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp30;
    f32 sp34;
    f32 sp38;

    sp30 = M2C_FIELD(arg1, f32 *, 0);
    sp34 = M2C_FIELD(arg1, f32 *, 4);
    sp38 = M2C_FIELD(arg1, f32 *, 8);
    vec3_normalize(&sp30);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) -sp30;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) -sp34;
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) -sp38;
    sp14 = 0;
    sp10 = -M2C_FIELD(arg1, f32 *, 8);
    sp18 = M2C_FIELD(arg1, f32 *, 0);
    vec3_normalize(&sp10);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, f32 *, 0) = sp10;
    M2C_FIELD(arg0, f32 *, 8) = sp18;
    vec3_cross(&sp20, &sp10, &sp30);
    M2C_FIELD(arg0, f32 *, 0x10) = sp20;
    M2C_FIELD(arg0, f32 *, 0x14) = sp24;
    M2C_FIELD(arg0, f32 *, 0x18) = sp28;
}

void mtxf_rotate_y(void *arg0, M2C_UNK arg2, f64 arg3, f64 arg4) {
    f32 temp_fv1;

    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) arg3;
    temp_fv1 = (f32) arg4;
    M2C_FIELD(arg0, f32 *, 0) = temp_fv1;
    M2C_FIELD(arg0, f32 *, 0x28) = temp_fv1;
    M2C_FIELD(arg0, f32 *, 8) = (f32) -arg3;
    M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
}

void *mtxf_mul(void *arg0, void *arg1, void *arg2) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp3C;
    void *var_a2;
    void *var_a3;

    sp0 = (M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg2, f32 *, 0)) + (M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(arg2, f32 *, 0x10)) + (M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg2, f32 *, 0x20)) + (M2C_FIELD(arg1, f32 *, 0xC) * M2C_FIELD(arg2, f32 *, 0x30));
    sp4 = (M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg2, f32 *, 4)) + (M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(arg2, f32 *, 0x14)) + (M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg2, f32 *, 0x24)) + (M2C_FIELD(arg1, f32 *, 0xC) * M2C_FIELD(arg2, f32 *, 0x34));
    sp8 = (M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg2, f32 *, 8)) + (M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(arg2, f32 *, 0x18)) + (M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg2, f32 *, 0x28)) + (M2C_FIELD(arg1, f32 *, 0xC) * M2C_FIELD(arg2, f32 *, 0x38));
    spC = (M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg2, f32 *, 0xC)) + (M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(arg2, f32 *, 0x1C)) + (M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg2, f32 *, 0x2C)) + (M2C_FIELD(arg1, f32 *, 0xC) * M2C_FIELD(arg2, f32 *, 0x3C));
    sp10 = (M2C_FIELD(arg1, f32 *, 0x10) * M2C_FIELD(arg2, f32 *, 0)) + (M2C_FIELD(arg1, f32 *, 0x14) * M2C_FIELD(arg2, f32 *, 0x10)) + (M2C_FIELD(arg1, f32 *, 0x18) * M2C_FIELD(arg2, f32 *, 0x20)) + (M2C_FIELD(arg1, f32 *, 0x1C) * M2C_FIELD(arg2, f32 *, 0x30));
    sp14 = (M2C_FIELD(arg1, f32 *, 0x10) * M2C_FIELD(arg2, f32 *, 4)) + (M2C_FIELD(arg1, f32 *, 0x14) * M2C_FIELD(arg2, f32 *, 0x14)) + (M2C_FIELD(arg1, f32 *, 0x18) * M2C_FIELD(arg2, f32 *, 0x24)) + (M2C_FIELD(arg1, f32 *, 0x1C) * M2C_FIELD(arg2, f32 *, 0x34));
    sp18 = (M2C_FIELD(arg1, f32 *, 0x10) * M2C_FIELD(arg2, f32 *, 8)) + (M2C_FIELD(arg1, f32 *, 0x14) * M2C_FIELD(arg2, f32 *, 0x18)) + (M2C_FIELD(arg1, f32 *, 0x18) * M2C_FIELD(arg2, f32 *, 0x28)) + (M2C_FIELD(arg1, f32 *, 0x1C) * M2C_FIELD(arg2, f32 *, 0x38));
    sp1C = (M2C_FIELD(arg1, f32 *, 0x10) * M2C_FIELD(arg2, f32 *, 0xC)) + (M2C_FIELD(arg1, f32 *, 0x14) * M2C_FIELD(arg2, f32 *, 0x1C)) + (M2C_FIELD(arg1, f32 *, 0x18) * M2C_FIELD(arg2, f32 *, 0x2C)) + (M2C_FIELD(arg1, f32 *, 0x1C) * M2C_FIELD(arg2, f32 *, 0x3C));
    sp20 = (M2C_FIELD(arg1, f32 *, 0x20) * M2C_FIELD(arg2, f32 *, 0)) + (M2C_FIELD(arg1, f32 *, 0x24) * M2C_FIELD(arg2, f32 *, 0x10)) + (M2C_FIELD(arg1, f32 *, 0x28) * M2C_FIELD(arg2, f32 *, 0x20)) + (M2C_FIELD(arg1, f32 *, 0x2C) * M2C_FIELD(arg2, f32 *, 0x30));
    sp24 = (M2C_FIELD(arg1, f32 *, 0x20) * M2C_FIELD(arg2, f32 *, 4)) + (M2C_FIELD(arg1, f32 *, 0x24) * M2C_FIELD(arg2, f32 *, 0x14)) + (M2C_FIELD(arg1, f32 *, 0x28) * M2C_FIELD(arg2, f32 *, 0x24)) + (M2C_FIELD(arg1, f32 *, 0x2C) * M2C_FIELD(arg2, f32 *, 0x34));
    sp28 = (M2C_FIELD(arg1, f32 *, 0x20) * M2C_FIELD(arg2, f32 *, 8)) + (M2C_FIELD(arg1, f32 *, 0x24) * M2C_FIELD(arg2, f32 *, 0x18)) + (M2C_FIELD(arg1, f32 *, 0x28) * M2C_FIELD(arg2, f32 *, 0x28)) + (M2C_FIELD(arg1, f32 *, 0x2C) * M2C_FIELD(arg2, f32 *, 0x38));
    sp2C = (M2C_FIELD(arg1, f32 *, 0x20) * M2C_FIELD(arg2, f32 *, 0xC)) + (M2C_FIELD(arg1, f32 *, 0x24) * M2C_FIELD(arg2, f32 *, 0x1C)) + (M2C_FIELD(arg1, f32 *, 0x28) * M2C_FIELD(arg2, f32 *, 0x2C)) + (M2C_FIELD(arg1, f32 *, 0x2C) * M2C_FIELD(arg2, f32 *, 0x3C));
    sp30 = (M2C_FIELD(arg1, f32 *, 0x30) * M2C_FIELD(arg2, f32 *, 0)) + (M2C_FIELD(arg1, f32 *, 0x34) * M2C_FIELD(arg2, f32 *, 0x10)) + (M2C_FIELD(arg1, f32 *, 0x38) * M2C_FIELD(arg2, f32 *, 0x20)) + (M2C_FIELD(arg1, f32 *, 0x3C) * M2C_FIELD(arg2, f32 *, 0x30));
    sp34 = (M2C_FIELD(arg1, f32 *, 0x30) * M2C_FIELD(arg2, f32 *, 4)) + (M2C_FIELD(arg1, f32 *, 0x34) * M2C_FIELD(arg2, f32 *, 0x14)) + (M2C_FIELD(arg1, f32 *, 0x38) * M2C_FIELD(arg2, f32 *, 0x24)) + (M2C_FIELD(arg1, f32 *, 0x3C) * M2C_FIELD(arg2, f32 *, 0x34));
    sp38 = (M2C_FIELD(arg1, f32 *, 0x30) * M2C_FIELD(arg2, f32 *, 8)) + (M2C_FIELD(arg1, f32 *, 0x34) * M2C_FIELD(arg2, f32 *, 0x18)) + (M2C_FIELD(arg1, f32 *, 0x38) * M2C_FIELD(arg2, f32 *, 0x28)) + (M2C_FIELD(arg1, f32 *, 0x3C) * M2C_FIELD(arg2, f32 *, 0x38));
    var_a3 = arg0;
    var_a2 = sp;
    sp3C = (M2C_FIELD(arg1, f32 *, 0x30) * M2C_FIELD(arg2, f32 *, 0xC)) + (M2C_FIELD(arg1, f32 *, 0x34) * M2C_FIELD(arg2, f32 *, 0x1C)) + (M2C_FIELD(arg1, f32 *, 0x38) * M2C_FIELD(arg2, f32 *, 0x2C)) + (M2C_FIELD(arg1, f32 *, 0x3C) * M2C_FIELD(arg2, f32 *, 0x3C));
    do {
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != &arg0);
    return arg0;
}

void mtxf_mul_vec3_affine(void *arg0, void *arg1, void *arg2) {
    f32 sp0;
    f32 sp4;
    f32 sp8;

    sp0 = (M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg2, f32 *, 0)) + (M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(arg2, f32 *, 0x10)) + (M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg2, f32 *, 0x20)) + M2C_FIELD(arg2, f32 *, 0x30);
    sp4 = (M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg2, f32 *, 4)) + (M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(arg2, f32 *, 0x14)) + (M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg2, f32 *, 0x24)) + M2C_FIELD(arg2, f32 *, 0x34);
    sp8 = (M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg2, f32 *, 8)) + (M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(arg2, f32 *, 0x18)) + (M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg2, f32 *, 0x28)) + M2C_FIELD(arg2, f32 *, 0x38);
    M2C_FIELD(arg0, f32 *, 0) = sp0;
    M2C_FIELD(arg0, f32 *, 4) = sp4;
    M2C_FIELD(arg0, f32 *, 8) = sp8;
}

f32 mtx_get_elem_f(s32 arg0, u32 arg1) {
    s32 temp_a2;
    s32 var_v1;
    s32 var_v1_2;
    u32 temp_v0;
    u32 var_a2;

    temp_a2 = arg1 & 1;
    var_v1_2 = 0xFFFF0000;
    if (temp_a2 != 0) {
        var_v1_2 = 0xFFFF;
    }
    temp_v0 = *(((arg1 >> 1) * 4) + arg0) & var_v1_2;
    if (temp_a2 == 0) {
        var_a2 = temp_v0 >> 0x10;
    } else {
        var_a2 = temp_v0;
    }
    var_v1 = M2C_FIELD((((arg1 >> 1) * 4) + arg0), s32 *, 0x20) & var_v1_2;
    if (!(arg1 & 1)) {
        var_v1 = var_v1 >> 0x10;
    }
    return (f32) (s16) var_a2 + ((f32) (var_v1 & 0xFFFF) / 65536.0f);
}

s32 mtx_get_elem(s32 arg0, u32 arg1) {
    s32 temp_a3;
    s32 var_a2;
    s32 var_v1;
    u32 var_v0;
    void *temp_v0;

    temp_a3 = arg1 & 1;
    var_a2 = 0xFFFF0000;
    if (temp_a3 != 0) {
        var_a2 = 0xFFFF;
    }
    temp_v0 = ((arg1 >> 1) * 4) + arg0;
    var_v1 = M2C_FIELD(temp_v0, s32 *, 0) & var_a2;
    var_v0 = M2C_FIELD(temp_v0, s32 *, 0x20) & var_a2;
    if (temp_a3 != 0) {
        var_v1 <<= 0x10;
    } else {
        var_v0 = var_v0 >> 0x10;
    }
    return var_v1 | var_v0;
}

void mtx_set_elem_f(s32 arg0, u32 arg1, f32 arg2) {
    s32 temp_a2;
    s32 var_a0;
    s32 var_a3;
    s32 var_t0;
    void *temp_v0;

    var_t0 = 0xFFFF0000;
    if (arg1 & 1) {
        var_t0 = 0xFFFF;
    }
    var_a0 = (s32) arg2;
    if ((arg2 < 0.0f) && ((arg2 - (f32) var_a0) != 0.0f)) {
        var_a0 -= 1;
    }
    var_a3 = (s32) ((arg2 - (f32) var_a0) * 65536.0f);
    if (!(arg1 & 1)) {
        var_a0 <<= 0x10;
        var_a3 <<= 0x10;
    }
    temp_v0 = ((arg1 >> 1) * 4) + arg0;
    temp_a2 = ~var_t0;
    M2C_FIELD(temp_v0, s32 *, 0) = (s32) ((M2C_FIELD(temp_v0, s32 *, 0) & temp_a2) | (var_a0 & var_t0));
    M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) ((M2C_FIELD(temp_v0, s32 *, 0x20) & temp_a2) | (var_a3 & var_t0));
}

void mtx_set_elem(s32 arg0, u32 arg1, s32 arg2) {
    M2C_UNK var_t1;
    s32 *temp_a3;
    s32 temp_a2;
    s32 temp_t2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;
    s32 var_v0_2;
    u32 temp_t0;
    void *temp_a0;

    temp_t2 = arg1 & 1;
    var_t1 = 0xFFFF0000;
    if (temp_t2 != 0) {
        var_t1 = 0xFFFF;
    }
    temp_a3 = ((arg1 >> 1) * 4) + arg0;
    temp_t0 = arg2 & 0xFFFF0000;
    temp_v1 = *temp_a3 & ~var_t1;
    if (temp_t2 != 0) {
        var_v0 = temp_v1 | (temp_t0 >> 0x10);
    } else {
        var_v0 = temp_v1 | temp_t0;
    }
    *temp_a3 = var_v0;
    temp_a0 = ((arg1 >> 1) * 4) + arg0;
    temp_v1_2 = M2C_FIELD(temp_a0, s32 *, 0x20) & ~var_t1;
    temp_a2 = arg2 & 0xFFFF;
    if (!(arg1 & 1)) {
        var_v0_2 = temp_v1_2 | (temp_a2 << 0x10);
    } else {
        var_v0_2 = temp_v1_2 | temp_a2;
    }
    M2C_FIELD(temp_a0, s32 *, 0x20) = var_v0_2;
}

void mtx_get_translate_f(void *arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0) = (f32) ((f32) M2C_FIELD(arg0, s16 *, 0x18) + ((f32) M2C_FIELD(arg0, u16 *, 0x38) / 65536.0f));
    M2C_FIELD(arg1, f32 *, 4) = (f32) ((f32) M2C_FIELD(arg0, s16 *, 0x1A) + ((f32) M2C_FIELD(arg0, u16 *, 0x3A) / 65536.0f));
    M2C_FIELD(arg1, f32 *, 8) = (f32) ((f32) M2C_FIELD(arg0, s16 *, 0x1C) + ((f32) M2C_FIELD(arg0, u16 *, 0x3C) / 65536.0f));
}

void mtx_get_translate(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18) & 0xFFFF0000) | ((u32) (M2C_FIELD(arg0, s32 *, 0x38) & 0xFFFF0000) >> 0x10));
    M2C_FIELD(arg1, s32 *, 4) = (s32) ((M2C_FIELD(arg0, u16 *, 0x1A) << 0x10) | M2C_FIELD(arg0, u16 *, 0x3A));
    M2C_FIELD(arg1, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1C) & 0xFFFF0000) | ((u32) (M2C_FIELD(arg0, s32 *, 0x3C) & 0xFFFF0000) >> 0x10));
}

void mtx_set_translate_f(void *arg0, void *arg1) {
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 var_a2;
    s32 var_v1;
    s32 var_v1_2;

    temp_fv1 = M2C_FIELD(arg1, f32 *, 0);
    var_v1 = (s32) temp_fv1;
    if ((temp_fv1 < 0.0f) && ((temp_fv1 - (f32) var_v1) != 0.0f)) {
        var_v1 -= 1;
    }
    temp_a0 = ~0xFFFF0000;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18) & temp_a0) | ((var_v1 << 0x10) & 0xFFFF0000));
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) ((M2C_FIELD(arg0, s32 *, 0x38) & temp_a0) | (((s32) ((temp_fv1 - (f32) var_v1) * 65536.0f) << 0x10) & 0xFFFF0000));
    temp_fv1_2 = M2C_FIELD(arg1, f32 *, 4);
    var_a2 = (s32) temp_fv1_2;
    if ((temp_fv1_2 < 0.0f) && ((temp_fv1_2 - (f32) var_a2) != 0.0f)) {
        var_a2 -= 1;
    }
    temp_a1 = ~0xFFFF;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18) & temp_a1) | (var_a2 & 0xFFFF));
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) ((M2C_FIELD(arg0, s32 *, 0x38) & temp_a1) | ((s32) ((temp_fv1_2 - (f32) var_a2) * 65536.0f) & 0xFFFF));
    temp_fv1_3 = M2C_FIELD(arg1, f32 *, 8);
    var_v1_2 = (s32) temp_fv1_3;
    if ((temp_fv1_3 < 0.0f) && ((temp_fv1_3 - (f32) var_v1_2) != 0.0f)) {
        var_v1_2 -= 1;
    }
    temp_a0_2 = ~0xFFFF0000;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1C) & temp_a0_2) | ((var_v1_2 << 0x10) & 0xFFFF0000));
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x3C) & temp_a0_2) | (((s32) ((temp_fv1_3 - (f32) var_v1_2) * 65536.0f) << 0x10) & 0xFFFF0000));
}

void mtx_set_translate(void *arg0, void *arg1) {
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_v1;

    temp_a3 = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, u16 *, 0x1A) | (temp_a3 & 0xFFFF0000));
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, u16 *, 0x3A) | (temp_a3 << 0x10));
    temp_a3_2 = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18) & 0xFFFF0000) | ((u32) (temp_a3_2 & 0xFFFF0000) >> 0x10));
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) ((M2C_FIELD(arg0, s32 *, 0x38) & 0xFFFF0000) | (temp_a3_2 & 0xFFFF));
    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, u16 *, 0x1E) | (temp_v1 & 0xFFFF0000));
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, u16 *, 0x3E) | (temp_v1 << 0x10));
}

f32 vec3_dot(void *arg0, void *arg1) {
    return (M2C_FIELD(arg0, f32 *, 0) * M2C_FIELD(arg1, f32 *, 0)) + (M2C_FIELD(arg0, f32 *, 4) * M2C_FIELD(arg1, f32 *, 4)) + (M2C_FIELD(arg0, f32 *, 8) * M2C_FIELD(arg1, f32 *, 8));
}

s32 mtx_mul_fixed(void *arg0, void *arg1) {
    s32 temp_a0_2;
    s32 temp_a3_2;
    s32 temp_t1_2;
    u32 temp_a0;
    u32 temp_a3;
    u32 temp_t1;
    u32 temp_v0;
    u32 temp_v0_2;
    u32 temp_v1;

    temp_t1 = M2C_FIELD(arg0, u32 *, 0);
    temp_v0 = M2C_FIELD(arg1, u32 *, 0);
    temp_t1_2 = temp_t1 & 0xFFFF;
    temp_a3 = M2C_FIELD(arg0, u32 *, 4);
    temp_v0_2 = M2C_FIELD(arg1, u32 *, 4);
    temp_a3_2 = temp_a3 & 0xFFFF;
    temp_a0 = M2C_FIELD(arg0, u32 *, 8);
    temp_v1 = M2C_FIELD(arg1, u32 *, 8);
    temp_a0_2 = temp_a0 & 0xFFFF;
    return ((temp_t1 >> 0x10) * temp_v0) + ((s32) (temp_t1_2 * (temp_v0 & 0xFFFF)) >> 0x10) + (temp_t1_2 * (temp_v0 >> 0x10)) + (((temp_a3 >> 0x10) * temp_v0_2) + ((s32) (temp_a3_2 * (temp_v0_2 & 0xFFFF)) >> 0x10) + (temp_a3_2 * (temp_v0_2 >> 0x10))) + (((temp_a0 >> 0x10) * temp_v1) + ((s32) (temp_a0_2 * (temp_v1 & 0xFFFF)) >> 0x10) + (temp_a0_2 * (temp_v1 >> 0x10)));
}

void mtx_mul_vec3s(void *arg0, void *arg2) {
    s16 sp10;
    s16 sp12;
    s16 sp14;
    f32 sp18;

    guMtxL2F(&sp18);
    sp10 = (s16) (s32) (((f32) M2C_FIELD(arg2, s16 *, 0) * sp18) + ((f32) M2C_FIELD(arg2, s16 *, 2) * sp28) + ((f32) M2C_FIELD(arg2, s16 *, 4) * sp38) + sp48);
    sp12 = (s16) (s32) (((f32) M2C_FIELD(arg2, s16 *, 0) * sp1C) + ((f32) M2C_FIELD(arg2, s16 *, 2) * sp2C) + ((f32) M2C_FIELD(arg2, s16 *, 4) * sp3C) + sp4C);
    sp14 = (s16) (s32) (((f32) M2C_FIELD(arg2, s16 *, 0) * sp20) + ((f32) M2C_FIELD(arg2, s16 *, 2) * sp30) + ((f32) M2C_FIELD(arg2, s16 *, 4) * sp40) + sp50);
    M2C_FIELD(arg0, M2C_UNK *, 0) = M2C_UNALIGNED32(sp10);
    M2C_FIELD(arg0, s16 *, 4) = sp14;
}

void mtxf_mul_vec3s(void *arg0, void *arg1, void *arg2) {
    s16 sp0;
    s16 sp2;
    s16 sp4;

    sp0 = (s16) (s32) (((f32) M2C_FIELD(arg2, s16 *, 0) * M2C_FIELD(arg1, f32 *, 0)) + ((f32) M2C_FIELD(arg2, s16 *, 2) * M2C_FIELD(arg1, f32 *, 0x10)) + ((f32) M2C_FIELD(arg2, s16 *, 4) * M2C_FIELD(arg1, f32 *, 0x20)) + M2C_FIELD(arg1, f32 *, 0x30));
    sp2 = (s16) (s32) (((f32) M2C_FIELD(arg2, s16 *, 0) * M2C_FIELD(arg1, f32 *, 4)) + ((f32) M2C_FIELD(arg2, s16 *, 2) * M2C_FIELD(arg1, f32 *, 0x14)) + ((f32) M2C_FIELD(arg2, s16 *, 4) * M2C_FIELD(arg1, f32 *, 0x24)) + M2C_FIELD(arg1, f32 *, 0x34));
    sp4 = (s16) (s32) (((f32) M2C_FIELD(arg2, s16 *, 0) * M2C_FIELD(arg1, f32 *, 8)) + ((f32) M2C_FIELD(arg2, s16 *, 2) * M2C_FIELD(arg1, f32 *, 0x18)) + ((f32) M2C_FIELD(arg2, s16 *, 4) * M2C_FIELD(arg1, f32 *, 0x28)) + M2C_FIELD(arg1, f32 *, 0x38));
    M2C_FIELD(arg0, M2C_UNK *, 0) = M2C_UNALIGNED32(sp0);
    M2C_FIELD(arg0, s16 *, 4) = sp4;
}

void debug_print_mtx_hex(s32 arg0, s32 *arg1) {
    s32 *var_s0;
    s32 *var_s2;
    s32 temp_a1;
    s32 var_s1;
    s32 var_s3;

    osSyncPrintf(&D_800C3900, arg0);
    var_s3 = 0;
    var_s2 = arg1;
    var_s1 = 0;
    do {
        var_s0 = var_s2;
loop_2:
        temp_a1 = *var_s0;
        var_s0 += 4;
        var_s1 += 1;
        osSyncPrintf("0x%08x ", temp_a1);
        if (var_s1 < 4) {
            goto loop_2;
        }
        var_s2 += 0x10;
        osSyncPrintf(&D_800C3910);
        var_s3 += 1;
        var_s1 = 0;
    } while (var_s3 < 4);
}

void debug_print_mtxf(s32 arg0, s32 arg1) {
    s32 var_s0;
    s32 var_s1;

    osSyncPrintf(&D_800C3900, arg0);
    var_s1 = 0;
    var_s0 = 0;
    do {
loop_2:
        var_s0 += 1;
        osSyncPrintf("%1.2f ");
        if (var_s0 < 4) {
            goto loop_2;
        }
        var_s1 += 1;
        osSyncPrintf(&D_800C3910);
        var_s0 = 0;
    } while (var_s1 < 4);
}

void debug_print_mtx(s32 arg0) {
    f32 sp28;
    f32 *var_s0;
    s32 var_s1;

    guMtxL2F(&sp28);
    osSyncPrintf(&D_800C3900, arg0);
    var_s1 = 0;
    var_s0 = &sp28;
    do {
        var_s1 += 1;
        var_s0 += 0x10;
        osSyncPrintf("\t%f %f %f %f\n", M2C_BITWISE(s32, (f64) M2C_FIELD(var_s0, f32 *, 4)), (f64) M2C_FIELD(var_s0, f32 *, 8), (f64) M2C_FIELD(var_s0, f32 *, 0xC));
    } while (var_s1 < 4);
}

void mtx_mul_vec3f(void *arg0, void *arg2) {
    f32 sp10;
    f32 sp60;
    f32 sp64;
    f32 sp68;
    f32 sp6C;
    f32 *temp_t0;
    f32 *var_a0;
    f32 *var_a2;
    f32 *var_v1;
    f32 temp_fv1;
    s32 var_a1;
    s32 var_a3;

    guMtxL2F(&sp10);
    sp60 = M2C_FIELD(arg2, f32 *, 0);
    var_a2 = &sp10;
    sp64 = M2C_FIELD(arg2, f32 *, 4);
    temp_t0 = var_a2;
    var_a3 = 0;
    sp6C = 1.0f;
    sp68 = M2C_FIELD(arg2, f32 *, 8);
    do {
        M2C_FIELD(var_a2, f32 *, 0x40) = 0.0f;
        var_a1 = 0;
        var_v1 = temp_t0;
        var_a0 = var_v1;
loop_2:
        temp_fv1 = *(var_a3 + var_v1) * M2C_FIELD(var_a0, f32 *, 0x50);
        var_a0 += 4;
        var_v1 += 0x10;
        var_a1 += 1;
        M2C_FIELD(var_a2, f32 *, 0x40) = (f32) (M2C_FIELD(var_a2, f32 *, 0x40) + temp_fv1);
        if (var_a1 < 4) {
            goto loop_2;
        }
        var_a3 += 4;
        var_a2 += 4;
    } while (var_a3 < 0x10);
    M2C_FIELD(arg0, f32 *, 0) = (f32) (sp50 / sp5C);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (sp54 / sp5C);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (sp58 / sp5C);
}

void mtx_mul_vec3f_rot(void *arg0, void *arg2) {
    f32 sp10;
    f32 sp60;
    f32 sp64;
    f32 sp68;
    s32 sp6C;
    f32 *temp_t0;
    f32 *var_a0;
    f32 *var_a2;
    f32 *var_v1;
    f32 temp_fv1;
    s32 var_a1;
    s32 var_a3;

    guMtxL2F(&sp10);
    sp60 = M2C_FIELD(arg2, f32 *, 0);
    var_a2 = &sp10;
    sp64 = M2C_FIELD(arg2, f32 *, 4);
    temp_t0 = var_a2;
    var_a3 = 0;
    sp6C = 0;
    sp68 = M2C_FIELD(arg2, f32 *, 8);
    do {
        M2C_FIELD(var_a2, f32 *, 0x40) = 0.0f;
        var_a1 = 0;
        var_v1 = temp_t0;
        var_a0 = var_v1;
loop_2:
        temp_fv1 = *(var_a3 + var_v1) * M2C_FIELD(var_a0, f32 *, 0x50);
        var_a0 += 4;
        var_v1 += 0x10;
        var_a1 += 1;
        M2C_FIELD(var_a2, f32 *, 0x40) = (f32) (M2C_FIELD(var_a2, f32 *, 0x40) + temp_fv1);
        if (var_a1 < 4) {
            goto loop_2;
        }
        var_a3 += 4;
        var_a2 += 4;
    } while (var_a3 < 0x10);
    M2C_FIELD(arg0, f32 *, 0) = sp50;
    M2C_FIELD(arg0, f32 *, 4) = sp54;
    M2C_FIELD(arg0, f32 *, 8) = sp58;
}

void mtxf_mul_vec3f_arr(void *arg0, s32 arg1, void *arg2) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    f32 *var_a2;
    f32 *var_t0;
    f32 temp_fv1;
    s32 var_a3;
    s32 var_t1;
    s32 var_v1;

    sp10 = M2C_FIELD(arg2, f32 *, 0);
    sp14 = M2C_FIELD(arg2, f32 *, 4);
    var_t1 = 0;
    var_t0 = sp;
    sp1C = 1.0f;
    sp18 = M2C_FIELD(arg2, f32 *, 8);
    do {
        *var_t0 = 0.0f;
        var_a3 = 0;
        var_a2 = sp;
        var_v1 = var_t1;
loop_2:
        temp_fv1 = *((var_v1 * 4) + arg1) * M2C_FIELD(var_a2, f32 *, 0x10);
        var_a2 += 4;
        var_v1 += 4;
        var_a3 += 1;
        *var_t0 += temp_fv1;
        if (var_a3 < 4) {
            goto loop_2;
        }
        var_t1 += 1;
        var_t0 += 4;
    } while (var_t1 < 4);
    M2C_FIELD(arg0, f32 *, 0) = (f32) (sp0 / spC);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (sp4 / spC);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (sp8 / spC);
}

void mtxf_mul_vec3f_rot_arr(void *arg0, s32 arg1, void *arg2) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    s32 sp1C;
    f32 *var_a2;
    f32 *var_t0;
    f32 temp_fv1;
    s32 var_a3;
    s32 var_t1;
    s32 var_v1;

    sp10 = M2C_FIELD(arg2, f32 *, 0);
    sp14 = M2C_FIELD(arg2, f32 *, 4);
    var_t1 = 0;
    var_t0 = sp;
    sp1C = 0;
    sp18 = M2C_FIELD(arg2, f32 *, 8);
    do {
        *var_t0 = 0.0f;
        var_a3 = 0;
        var_a2 = sp;
        var_v1 = var_t1;
loop_2:
        temp_fv1 = *((var_v1 * 4) + arg1) * M2C_FIELD(var_a2, f32 *, 0x10);
        var_a2 += 4;
        var_v1 += 4;
        var_a3 += 1;
        *var_t0 += temp_fv1;
        if (var_a3 < 4) {
            goto loop_2;
        }
        var_t1 += 1;
        var_t0 += 4;
    } while (var_t1 < 4);
    M2C_FIELD(arg0, f32 *, 0) = sp0;
    M2C_FIELD(arg0, f32 *, 4) = sp4;
    M2C_FIELD(arg0, f32 *, 8) = sp8;
}

void mtx_mul(s32 arg0, M2C_UNK arg2) {
    f32 sp10;
    f32 sp50;
    f32 sp90;
    f32 *var_a0;
    f32 *var_a2;
    f32 *var_s1;
    f32 *var_v1;
    f32 temp_fv1;
    s32 var_a1;
    s32 var_a3;

    var_s1 = &sp50;
    guMtxL2F(var_s1);
    guMtxL2F(&sp90, arg2);
    var_a3 = 0;
    var_a2 = &sp10;
    do {
        var_a1 = 0;
        var_a0 = var_a2;
        var_v1 = &sp10;
loop_2:
        temp_fv1 = (M2C_FIELD(var_s1, f32 *, 0) * M2C_FIELD(var_v1, f32 *, 0x80)) + (M2C_FIELD(var_s1, f32 *, 4) * M2C_FIELD(var_v1, f32 *, 0x90)) + (M2C_FIELD(var_s1, f32 *, 8) * M2C_FIELD(var_v1, f32 *, 0xA0)) + (M2C_FIELD(var_s1, f32 *, 0xC) * M2C_FIELD(var_v1, f32 *, 0xB0));
        var_a1 += 1;
        var_v1 += 4;
        *var_a0 = temp_fv1;
        var_a0 += 4;
        if (var_a1 < 4) {
            goto loop_2;
        }
        var_s1 += 0x10;
        var_a3 += 1;
        var_a2 += 0x10;
    } while (var_a3 < 4);
    guMtxF2L(&sp10, M2C_BITWISE(f64, arg0), var_a2, var_a3);
}
