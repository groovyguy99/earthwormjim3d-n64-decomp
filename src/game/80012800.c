#include "common.h"

#include "m2c_macros.h"
typedef struct { u8 p0[0xA4]; f32 spdA4; u8 pA8[0x80]; u16 hp128; } ErZ;

void enemy_ai_00();
typedef struct {
    u8 pad[0xCD];
    u8 nframes;
    u8 pad2;
    u8 frame;
} Ea00Anim;
typedef struct {
    u8 pad[0x10];
    Ea00Anim *anim;
    u8 pad2[0xB4];
    u16 flags;
} Ea00Mdl;
typedef struct {
    u8 pad[0x138];
    u8 x138;
} Ea00Chr;
typedef struct {
    Ea00Chr *chr;
    u8 pad[0x88];
    u8 x8C;
    u8 pad2[3];
    Ea00Mdl *mdl;
    u8 pad3[0x16];
    u16 state;
} Ea00Obj;

void enemy_ai_13();

void enemy_ai_16();

void enemy_ai_32();
void enemy_ai_01();
void enemy_ai_05();
M2C_UNK cutscene_apply_player_rot();                      /* extern */
s32 ai_player_is_vulnerable(f32 **);                      /* extern */
M2C_UNK ai_target_home(f32 **);                           /* extern */
M2C_UNK ai_target_player(f32 **);                         /* extern */
M2C_UNK ai_target_away_from_player(f32 **);               /* extern */
M2C_UNK ai_target_zone_lerp(f32 **, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK ai_target_random(f32 **);                         /* extern */
M2C_UNK ai_path_get_point(f32 **, void *, f32 **);        /* extern */
M2C_UNK ai_path_get_point_s16(f32 **, void *, f32 **);    /* extern */
M2C_UNK ai_path_advance(f32 **, void *, f32 **, M2C_UNK); /* extern */
M2C_UNK ai_turn_to_target(f32 **, f32);                   /* extern */
f32 ai_dist_to_target(f32 **);                            /* extern */
f32 ai_dist_to_target_xz(f32 **);                         /* extern */
M2C_UNK ai_in_territory(f32 **, f32);                     /* extern */
u8 ai_can_see_obj(f32 *, void *, void *, u16);            /* extern */
s32 ai_can_see_self(f32 *);                               /* extern */
f32 ai_manhattan_dist_to_obj(f32 *, void *);              /* extern */
s32 ai_move_toward_obj(f32 *, void *, f32);               /* extern */
M2C_UNK ai_play_sfx_id();
M2C_UNK ai_play_sfx(f32 *, f32 *, M2C_UNK);                                                      /* extern */
M2C_UNK ai_play_sfx_once(f32 *, M2C_UNK);                                                        /* extern */
M2C_UNK ai_play_sfx_pitched(f32 *, M2C_UNK, f32);                                                /* extern */
M2C_UNK ai_play_sfx_unowned(f32 *, M2C_UNK);                                                        /* extern */
M2C_UNK ai_set_state(f32 **, M2C_UNK, s16, f32);                                                 /* extern */
M2C_UNK ai_spawn_drop(void *);                                                                   /* extern */
M2C_UNK ai_spawn_projectile(f32 *, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32, M2C_UNK, f32); /* extern */
M2C_UNK ai_damage_player(f32 **);                                                                /* extern */
s32 ai_get_attack_flags(f32 *);                                                                  /* extern */
s32 ai_move_step(f32 *, M2C_UNK);                                                                /* extern */
M2C_UNK ai_resolve_obj_index(void *);                                                                  /* extern */
M2C_UNK ai_play_anim_sfx(f32 *);                                                                 /* extern */
s32 ai_check_hit_player(f32 *, s32);                                                             /* extern */
s32 ai_check_hit_player_sphere(f32 *, s32, M2C_UNK);                                             /* extern */
M2C_UNK ai_wander_random(f32 **, M2C_UNK);                                                       /* extern */
M2C_UNK ai_path_random_point(f32 **, s32);                                                       /* extern */
u16 obj_bone_get_index(f32 *, M2C_UNK, M2C_UNK);                                                 /* extern */
M2C_UNK obj_bone_get_pos(f32 *, f32 *, u16);                                                     /* extern */
u16 num_get_digit(u16, M2C_UNK, s32);                                                            /* extern */
M2C_UNK obj_clear_flag_c8(s32);                                                                  /* extern */
M2C_UNK obj_clear_child_flag(s32);                                                               /* extern */
M2C_UNK obj_set_tint(f32 *, M2C_UNK, M2C_UNK, M2C_UNK);                                   /* extern */
s32 screen_wipe_get_state(M2C_UNK *);                                                                /* extern */
M2C_UNK screen_wipe_start(M2C_UNK, M2C_UNK, M2C_UNK);                                           /* extern */
s32 dialog_is_open(f32 **);                                                                      /* extern */
void *asset_table_lookup(s32);                                                                   /* extern */
void *asset_load_persistent(u16, M2C_UNK, void *);                                               /* extern */
M2C_UNK vec3_rotate_toward(s32, M2C_UNK32, s32, f32, M2C_UNK32, f32, void *, void *, s32);       /* extern */
s32 ai_anim_frame_reached(f32 *, M2C_UNK);                                                       /* extern */
M2C_UNK char_anim_play(M2C_UNK, f32 *);                                                          /* extern */
M2C_UNK ai_turn_toward_dir(f32 *, f32 *, f32 *);                                                 /* extern */
M2C_UNK char_set_speed(f32, f32 *, f32 *);                                                  /* extern */
M2C_UNK char_set_velocity(f32 *, f32);                                                         /* extern */
M2C_UNK char_move(f32 *, M2C_UNK *);                                                       /* extern */
s32 char_anim_play_blend(f32 *, M2C_UNK, M2C_UNK, f32 *);                                        /* extern */
s32 bossfight_init(f32 **, M2C_UNK);                                                                /* extern */
f32 collision_get_floor(f32, f32, f32 *, M2C_UNK *, M2C_UNK);                                  /* extern */
M2C_UNK collision_push_from_enemy(f32 *, f32 *, f32, f32 *, s32);                                    /* extern */
s32 collision_gather_tris(M2C_UNK, f32 *, f32 *, M2C_UNK, s32);                                  /* extern */
s32 collision_point_is_solid(f32, f32, f32);                                                         /* extern */
M2C_UNK collision_sweep(M2C_UNK *, f32 *, f32 *, f32, s32, s32, s32, s32);                       /* extern */
M2C_UNK obj_hit_flash(f32 **, f32, f32, f32 **, f32 **);                                         /* extern */
M2C_UNK projectile_fire(s16, M2C_UNK, f32 *, f32 *, s32, M2C_UNK32, M2C_UNK32, M2C_UNK32, s32);  /* extern */
M2C_UNK enemy_spawn_explosion(f32 **);                                                               /* extern */
M2C_UNK obj_spawn_debris(M2C_UNK, M2C_UNK, M2C_UNK, s32, f32, f32, f32, f32);                    /* extern */
M2C_UNK hud_show_element(M2C_UNK, M2C_UNK, M2C_UNK);                                             /* extern */
s32 player_add_health(void *, s16);                                                            /* extern */
M2C_UNK player_start_knockback(void *, f32, f32);                                                       /* extern */
M2C_UNK player_hurt_bounce(void *, M2C_UNK, M2C_UNK, M2C_UNK);                                      /* extern */
M2C_UNK player_set_anim(M2C_UNK, void *);                                                       /* extern */
M2C_UNK levobj_update_bounds(f32 **, void *, f32 *, void *);                                   /* extern */
M2C_UNK trigger_fire(f32 **, s16, M2C_UNK, f32 **);                                              /* extern */
s32 trigger_get_flag(s16, u16);                                                                  /* extern */
s32 sfx_count_id(M2C_UNK *, M2C_UNK);                                                       /* extern */
s32 sfx_get_obj_handle(f32 *, M2C_UNK);                                                            /* extern */
M2C_UNK sfx_stop_owner(M2C_UNK *, f32 *);                                                          /* extern */
M2C_UNK sfx_stop_owner_all(M2C_UNK *, f32 *);                                                      /* extern */
s32 sfx_obj_is_playing(M2C_UNK *, f32 *);                                                            /* extern */
s16 sfx_play_3d(M2C_UNK *, u16, M2C_UNK, M2C_UNK, M2C_UNK *, f32 *, f32 *, s32);                 /* extern */
M2C_UNK sfx_play_voice_line(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32);                  /* extern */
M2C_UNK sfx_script_stop(M2C_UNK *, s8);                                                          /* extern */
M2C_UNK sfx_stop_obj_id(M2C_UNK *, M2C_UNK, f32 *, M2C_UNK);                                        /* extern */
M2C_UNK sfx_play_varied(M2C_UNK, s32, M2C_UNK, M2C_UNK);                                         /* extern */
void *obj_spawn(s32, s32, f32 *, f32, f32 *, s32);                                               /* extern */
M2C_UNK shadow_find_ground(void *, f32, f32, f32, s32);
M2C_UNK obj_spawn_gibs(f32 **, M2C_UNK); /* extern */
f32 sin_table(f32);                  /* extern */
f32 cos_table(f32);                  /* extern */
f32 rand_float();                        /* extern */
s32 rand_byte();
f32 rand_signed_float(void);
M2C_UNK mtxf_rotate_axis(f32, s32, void *, f32 *, f32 *); /* extern */
M2C_UNK debug_printf();
M2C_UNK mtxf_look_dir(M2C_UNK, M2C_UNK, f32 *, f32 *);                                /* extern */
M2C_UNK mtxf_mul(f32 *, f32 *, f32 *);                                                /* extern */
M2C_UNK mtxf_mul_vec3_affine(f32 *, f32 *, M2C_UNK *, M2C_UNK *);                     /* extern */
void *heap_reserve_aligned(M2C_UNK);                                                  /* extern */
M2C_UNK mtx_mul_vec3(f32 *, f32 *, f32 *, s32);                                       /* extern */
M2C_UNK vec3_cross(f32 *, f32 *, f32 *);                                              /* extern */
f32 vec3_normalize(f32 *, f32);                                                       /* extern */
M2C_UNK MusHandleSetFreqOffset(s32, f32);                                                      /* extern */
M2C_UNK osPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, void *, M2C_UNK *, s32, M2C_UNK *); /* extern */
void osInvalDCache(void *, s32);
M2C_UNK guMtxF2L(void *, void *);                                                     /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK);                                      /* extern */
M2C_UNK memset();
f64 sqrt(f64);
void enemy_ai_19(u8 **, u8 *);
void enemy_ai_27();
void enemy_ai_28();
void enemy_ai_25();
void enemy_ai_24(f32 **arg0, f32 **arg1); /* static */
void enemy_ai_22(f32 **arg0, f32 **arg1); /* static */
void enemy_ai_23();
void enemy_ai_20();
void enemy_ai_31();
void enemy_ai_12();
void enemy_ai_10(u8 **, u8 *);
void enemy_ai_07();
void enemy_ai_08();
void enemy_ai_06();                                /* static */
void enemy_ai_09();
void enemy_ai_03(u8 **, u8 *);
void enemy_ai_21(u8 **, u8 *);
void enemy_ai_26(u8 *, u8 *);
void enemy_ai_17(f32 **arg0, f32 **arg1);          /* static */
void enemy_ai_18(u8 *o, u8 *arg1);                 /* static */
void enemy_ai_04();
void enemy_ai_02(u8 **, u8 *);
void enemy_spawn_hit_debris(f32 **arg0, s16 arg1); /* static */
void enemy_ai_29();
void enemy_ai_30();
void enemy_ai_11(u8 **, u8 *);
void enemy_ai_14();
void enemy_ai_15(f32 **arg0, f32 **arg1);                   /* static */
void enemy_attach_to_bone();                                /* static */
void enemy_apply_damage(f32 **arg0, s16 arg1, s16 arg2);       /* static */
s32 enemy_collide_move(u8 *, s32, s32, u8);
s32 obj_hit_handler(f32 **, s16, s16, s32);
void enemy_update_death();
u8 flyer_ai_update(u8 **, s32, u8 *, s32, u8, u8);
extern M2C_UNK D_650A60;
extern u32 gHeapLoadPeak;
extern u8 gBackdropDisabled;
extern M2C_UNK gBackdropLevel3;
extern M2C_UNK gBackdropLevel6;
extern M2C_UNK gBackdropLevel11;
extern M2C_UNK gBackdropLevel13;
extern M2C_UNK gBackdropLevel17;
extern M2C_UNK gBackdropLevel15;
extern M2C_UNK gBackdropLevel8;
extern M2C_UNK gBackdropLevel20;
extern M2C_UNK gBackdropLevel4;
extern M2C_UNK gBackdropTable;
extern M2C_UNK *gBackdropPtr3 __asm__("gBackdropTable+0xC");
extern M2C_UNK *gBackdropPtr4 __asm__("gBackdropTable+0x10");
extern M2C_UNK *gBackdropPtr6 __asm__("gBackdropTable+0x18");
extern M2C_UNK *gBackdropPtr8 __asm__("gBackdropTable+0x20");
extern M2C_UNK *gBackdropPtr11 __asm__("gBackdropTable+0x2C");
extern M2C_UNK *gBackdropPtr13 __asm__("gBackdropTable+0x34");
extern M2C_UNK *gBackdropPtr15 __asm__("gBackdropTable+0x3C");
extern M2C_UNK *gBackdropPtr17 __asm__("gBackdropTable+0x44");
extern M2C_UNK *gBackdropPtr18 __asm__("gBackdropTable+0x48");
extern M2C_UNK *gBackdropPtr19 __asm__("gBackdropTable+0x4C");
extern M2C_UNK *gBackdropPtr20 __asm__("gBackdropTable+0x50");
extern u8 D_800A6E20;
extern u8 D_800A6E21;
extern u16 gEnemy11HintStep;
extern u16 gScreenWidth;
extern u16 gScreenHeight;
extern u8 gHiRes;
extern void *gPlayer;
extern f32 **gCurLevel;
extern M2C_UNK gIdentityMatrix;
extern M2C_UNK gAnimInfo;
typedef struct {
    u8 anim;
    u8 len;
    u8 p2[22];
} PStateDef;
extern PStateDef gPlayerStateAnims[];
typedef struct {
    u32 dl;
    u32 dlAlt;
    u8 p8[20];
} AnimDL;
extern AnimDL gAnimDisplayLists[] __asm__("gAnimInfo+0x14");
typedef struct {
    u32 w0;
    u32 w1;
} GfxW;
#define GW(pkt, a, b)                                                                                                  \
    {                                                                                                                  \
        GfxW *_g = (GfxW *)(pkt);                                                                                      \
        _g->w0 = (a);                                                                                                  \
        _g->w1 = (b);                                                                                                  \
    }
extern M2C_UNK gPlayerStateFrameOffsets __asm__("gPlayerStateAnims+0xC");
extern u8 gPlayerState17Anim __asm__("gPlayerStateAnims+0x198");
extern u8 gPlayerAnim17Len;
extern u8 gPlayerAnim38Len;
extern M2C_UNK gCharSfxSets __asm__("gCharAnimTable+0x54");
extern void *gPlayerVtxInfo;
extern M2C_UNK *gPlayerVtxCur;
extern M2C_UNK *gPlayerVtxAligned;
extern M2C_UNK gPlayerVtxBuffer;
extern M2C_UNK gSfxPlayer;
extern M2C_UNK gPiDmaIoMesg;
extern u8 gMenuActive;
extern u8 gHudHidden;
extern f32 gExitDirX;
extern f32 gExitDirZ;
extern u16 gLevelExitTimer;
extern u8 gLevelExitKind;
extern s32 gNextLevel;
extern s16 gNextLevelEntry;
extern void *gBackdropCurrent;
extern s32 gDeathCause;
extern M2C_UNK gPiDmaQueue;
extern s16 gHudMessageId;
extern M2C_UNK gCameraMatrix;
extern f32 gCameraForwardX;
extern f32 gCameraForwardY;
extern f32 gCameraForwardZ;
extern f32 gCameraBlend;
extern M2C_UNK D_E9AC8;

typedef struct { u8 p0[0xC]; u16 n; u8 pE[2]; u16 m; u8 p12[0xA]; } LsdA;
typedef struct { u8 anim; u8 nfr; u8 p2; u8 d3; u8 p4; u8 d5; u8 p6; u8 d7; u8 p8[4]; s32 base; u8 p10[8]; } LsdSt;
typedef struct { s8 x, y, z; } LsdV;
extern LsdA lsd_anims[] __asm__("gAnimInfo");
extern LsdSt lsd_st[] __asm__("gPlayerStateAnims");
#define LSD_PL ((u8 *)gPlayer)
#define LSD_WARN "!!!!!!!!!!!!! WARNING! RAM DATA HAS OVERRUN! !!!!!!!!!!!!!!!!\n"
void level_stream_dma(u32 id, u32 fr_, u8 wait) {
    register u32 fr asm("$23") = fr_;
    u8 c1[3];
    u8 c2[3];
    s8 d[3];
    u8 b1[0x578];
    u8 b2[0x578];
    u8 *buf1;
    u8 *buf2;
    u32 r;
    u32 rom;
    s32 odd;
    s32 off;
    s32 off2;
    s32 len;
    u32 end;
    u32 e;
    u32 lim;
    u8 *src1;
    u8 *src2;
    s32 i;
    s32 n;
    s32 k;
    u32 pid;
    register u32 pfr asm("$4");
    LsdA *a;
    u8 *dst;
    u8 *buf;

    k = 3;
    { register u32 q asm("$2"); q = (u32)&gPlayerVtxBuffer; asm(""::"r"(q)); buf1 = b1; buf2 = b2; r = q & 0xF; }
    gPlayerVtxAligned = (void *)&gPlayerVtxBuffer;
    if (r != 0) {
        gPlayerVtxAligned = (void *)((u8 *)&gPlayerVtxBuffer + 0x10 - r);
    }
    r = (u32)buf1 & 0xF;
    if (r != 0) {
        { u8 *z = &b1[0x10]; asm("":"=r"(z):"0"(z)); buf1 = z - r; }
    }
    r = (u32)buf2 & 0xF;
    if (r != 0) {
        { u8 *z = &b2[0x10]; asm("":"=r"(z):"0"(z)); buf2 = z - r; }
    }
    if (fr >= lsd_st[id].nfr) {
        return;
    }
    if ((*(s32 *)(LSD_PL + 0x2F4) & 0x38000000) && (u32)(*(s32 *)(LSD_PL + 0x2F0) - 1) < 2) {
        src1 = buf1;
        pid = *(u16 *)(LSD_PL + 0x31E);
        pfr = *(u16 *)(LSD_PL + 0x31C);
        { register s32 fn asm("$4"); a = &lsd_anims[lsd_st[pid].anim];
        fn = a->n * pfr;
        gPlayerVtxInfo = a;
        rom = (lsd_st[pid].base + fn) * 3 + (u32)&D_650A60;
        { register void *w asm("$2"); w = gPlayerVtxAligned; gPlayerVtxCur = w; } }
        odd = 0;
        src2 = buf2;
        if (rom & 1) {
            rom--;
            odd = 1;
        }
        lim = 0x3B5000;
        e = rom + a->m * 3;
        asm("":"=r"(off):"0"(odd));
        e += off;
        e += e & 1;
        len = e - rom;
        end = (u32)(src1 + len) - 0x80000000;
        if (end > lim) {
            debug_printf(LSD_WARN);
        }
        if (gHeapLoadPeak < end) {
            gHeapLoadPeak = end;
        }
        osInvalDCache(src1, len);
        osPiStartDma(&gPiDmaIoMesg, 0, 0, rom, src1, len, &gPiDmaQueue);
        osRecvMesg(&gPiDmaQueue, 0, 1);
        src1 += off;
        c1[0] = src1[9];
        c1[1] = src1[10];
        c1[2] = src1[11];
        { register s32 n asm("$5");
        { LsdA *a; register s32 fn asm("$4");
        a = &lsd_anims[lsd_st[id].anim];
        n = a->n; asm("":"=r"(n):"0"(n)); fn = fr * n;
        rom = (lsd_st[id].base + fn) * 3 + (u32)&D_650A60;
        gPlayerVtxInfo = a; }
        odd = 0;
        if (rom & 1) {
            rom--;
            odd = 1;
        }
        { register s32 y asm("$2"); y = n * 2; y = y + n; e = rom + y; }
        }
        asm("":"=r"(off2):"0"(odd));
        e += off2;
        e += e & 1;
        { s32 len; u32 end; 
        len = e - rom;
        if (lim < (u32)(src2 + len) - 0x80000000) {
            debug_printf(LSD_WARN);
        }
        end = (u32)(src1 + len) - 0x80000000;
        if (gHeapLoadPeak < end) {
            gHeapLoadPeak = end;
        }
        osInvalDCache(src2, len);
        osPiStartDma(&gPiDmaIoMesg, 0, 0, rom, src2, len, &gPiDmaQueue);
        }
        if (wait) {
            osRecvMesg(&gPiDmaQueue, 0, 1);
        }
        src2 += off2;
        dst = (u8 *)&((LsdV *)src2)[k];
        c2[0] = dst[0];
        c2[1] = dst[1];
        c2[2] = dst[2];
        d[0] = (c2[0] - lsd_st[id].d3) - (c1[0] - lsd_st[pid].d3);
        d[1] = (c2[1] - lsd_st[id].d5) - (c1[1] - lsd_st[pid].d5);
        d[2] = (c2[2] - lsd_st[id].d7) - (c1[2] - lsd_st[pid].d7);
        for (i = 0; i < ((LsdA *)gPlayerVtxInfo)->m; i++) {
            ((LsdV *)gPlayerVtxCur)[i] = ((LsdV *)src1)[i];
            ((LsdV *)gPlayerVtxCur)[i].x += d[0];
            ((LsdV *)gPlayerVtxCur)[i].y += d[1];
            ((LsdV *)gPlayerVtxCur)[i].z += d[2];
        }
        for (i = ((LsdA *)gPlayerVtxInfo)->m; i < ((LsdA *)gPlayerVtxInfo)->n; i++) {
            ((LsdV *)gPlayerVtxCur)[i] = ((LsdV *)src2)[i];
        }
        return;
    }
    if (*(s32 *)(LSD_PL + 0x2F4) & 0x38000000) {
        id = *(u16 *)(LSD_PL + 0x31E);
        fr = *(u16 *)(LSD_PL + 0x31C);
    }
    { register s32 n asm("$7"); register u32 rom asm("$17"); register u32 e asm("$5"); register s32 len asm("$18"); register u32 end asm("$16"); register s32 off asm("$20"); register s32 odd asm("$6"); register OSMesgQueue *mq asm("$16"); register u8 *buf asm("$19"); LsdA *a; register s32 fn asm("$5");
    a = &lsd_anims[lsd_st[id].anim];
    n = a->n; asm("":"=r"(n):"0"(n)); fn = fr * n;
    buf = gPlayerVtxAligned;
    gPlayerVtxInfo = a;
    { register s32 x asm("$3"); register s32 y asm("$2"); x = lsd_st[id].base; x = x + fn; y = x * 2; y = y + x; asm(""); x = (s32)&D_650A60; rom = y + x; }
    odd = 0;
    if (rom & 1) {
        rom--;
        odd = 1;
    }
    { register s32 y asm("$2"); y = n * 2; y = y + n; e = rom + y; }
    asm("":"=r"(off):"0"(odd));
    e += off;
    e += e & 1;
    { register u32 lm asm("$3"); lm = 0x3B5000; len = e - rom; { register u32 q asm("$4"); register u32 z asm("$2"); q = (u32)(buf + len); z = 0x80000000; end = q - z; }
    if (lm < end) {
        debug_printf(LSD_WARN);
    } }
    if (gHeapLoadPeak < end) {
        gHeapLoadPeak = end;
    }
    osInvalDCache(buf, len);
    { register void *a0 asm("$4"); register s32 a1 asm("$5"); register s32 a2 asm("$6"); register u32 a3 asm("$7");
    a0 = &gPiDmaIoMesg; a1 = 0; a2 = 0; a3 = rom; asm volatile(""::"r"(a0),"r"(a1),"r"(a2),"r"(a3)); mq = (OSMesgQueue *)&gPiDmaQueue;
    ((s32 (*)(void *, s32, s32, u32, u8 *, s32, OSMesgQueue *))osPiStartDma)(a0, a1, a2, a3, buf, len, mq); }
    buf += off;
    gPlayerVtxCur = buf;
    if (buf != NULL) {
        asm("");
        if (wait) {
            osRecvMesg(mq, 0, 1);
        }
    }
    }
}

typedef struct {
    f32 scale;
    u8 pad[8];
    f32 *out;
    u8 pad2[8];
} AklT;
typedef struct {
    u8 x, y, z;
} AklK;
typedef struct {
    s16 x, y, z;
    u8 pad[10];
} AklV;
typedef struct {
    u8 pad[0xC];
    u16 n;
    u8 pad2[10];
    AklV *v;
} AklM;
extern AklT akl_tbl[] __asm__("gPlayerStateAnims+0x8");
extern AklK *akl_src __asm__("gPlayerVtxCur");
extern AklM *akl_dst __asm__("gPlayerVtxInfo");
void anim_key_lerp(s32 idx, s32 k) {
    u32 i;
    u32 max0, min0, max2, min2;
    AklK *s;

    if (akl_tbl[idx].out[k * 2] == 0.0f) {
        max0 = akl_src[0].x;
        max2 = akl_src[0].z;
        min0 = max0;
        min2 = max2;
        for (i = 0; i < akl_dst->n; i++) {
            if (akl_src[i].x < min0) {
                min0 = akl_src[i].x;
            }
            if (max0 < akl_src[i].x) {
                max0 = akl_src[i].x;
            }
            if (akl_src[i].z < min2) {
                min2 = akl_src[i].z;
            }
            if (max2 < akl_src[i].z) {
                max2 = akl_src[i].z;
            }
            akl_dst->v[i].x = akl_src[i].x;
            akl_dst->v[i].y = akl_src[i].y;
            akl_dst->v[i].z = akl_src[i].z;
        }
        akl_tbl[idx].out[k * 2] = (f32)(u32)(max0 - min0) * akl_tbl[idx].scale * 8.0f * 0.04f;
        akl_tbl[idx].out[k * 2 + 1] = (f32)(u32)(max2 - min2) * akl_tbl[idx].scale * 8.0f * 0.04f;
    } else {
        for (i = 0; i < akl_dst->n; i++) {
            akl_dst->v[i].x = akl_src[i].x;
            akl_dst->v[i].y = akl_src[i].y;
            akl_dst->v[i].z = akl_src[i].z;
        }
    }
}

void player_gfx_setup(GfxW **gp, u32 seg, u16 state) {
    GfxW *g = *gp;
    if (seg != 0) {
        GW(g++, 0x1020040, seg - 0x80000000);
    }
    GW(g++, 0xBC000C06, gAnimDisplayLists[gPlayerStateAnims[state].anim].dlAlt);
    if (((u8 *)gPlayer)[0x5CD] != 0) {
        GW(g++, 0x6000000, *(u32 *)((u8 *)gPlayer + 0x564));
    } else {
        GW(g++, 0x6000000, gAnimDisplayLists[gPlayerStateAnims[state].anim].dl);
    }
    *gp = g;
}

typedef struct { u8 p0[0xC]; u16 nverts; u8 pE[0xE]; } AsdlAnim;
typedef struct { u8 p0[0xC]; s32 base; u8 p10[8]; } AsdlSt;
typedef struct { s16 x, y, z; s16 pad[5]; } AsdlV;
extern AsdlAnim asdl_anims[] __asm__("gAnimInfo");
void anim_stream_dma_load(s32 state, s32 frame, s16 *out)
{
  u8 *buf;
  u32 rom;
  short odd;
  s32 len;
  u8 *src;
  s32 i;
  s32 n;
  s32 new_var;
  u32 r;
  AsdlAnim *a;
  AsdlAnim *b;
  buf = *((u8 **) (((u8 *) gPlayer) + 0x568));
  r = ((u32) buf) & 0xF;
  if (r != 0)
  {
    buf += 0x10 - r;
  }
  a = &asdl_anims[gPlayerStateAnims[state].anim];
  n = a->nverts;
  rom = (((*((s32 *) (((u8 *) (&gPlayerStateFrameOffsets)) + (state * 24)))) + (frame * n)) * 3) + ((u32) (&D_650A60));
  gPlayerVtxInfo = a;
  odd = 0;
  if (rom & 1)
  {
    rom--;
    odd = 1;
  }
  len = (rom + (n * 3)) + odd;
  len += len & 1;
  len -= rom;
  new_var = len;
  ((void (*)(void *, s32)) osInvalDCache)(buf, new_var);
  ((void (*)(void *, s32, s32, u32, void *, s32, void *)) osPiStartDma)(&gPiDmaIoMesg, 0, 0, rom, buf, new_var, &gPiDmaQueue);
  src = buf + odd;
  if (src != 0)
  {
    ((void (*)(void *, s32, s32)) osRecvMesg)(&gPiDmaQueue, 0, 1);
    b = gPlayerVtxInfo;
    for (i = 0; i < b->nverts; i++)
    {
      out[(i * 8) + 0] = src[(i * 3) + 0];
      out[(i * 8) + 1] = src[(i * 3) + 1];
      new_var = i;
      out[(new_var * 8) + 2] = src[(new_var * 3) + 2];
    }

  }
}

typedef struct { u8 p0[0xC]; u16 frameSize; u8 pE[6]; u32 dl; u32 dlAlt; } AnimInfo;
void anim_stream_advance(GfxW **gp)
{
  u8 *pl;
  u16 st = *((u16 *) (((u8 *) gPlayer) + 0x56C));
  AnimInfo *a = &((AnimInfo *) (&gAnimInfo))[gPlayerStateAnims[st].anim];
  u32 base = *((u32 *) (((u8 *) gPlayer) + 0x560));
  GfxW *g;
  u8 *new_var;
  if (st != 0x11)
  {
    base += (a->frameSize * gPlayerAnim17Len) * 16;
    if (st != 0x26)
    {
      base += (a->frameSize * gPlayerAnim38Len) * 16;
    }
  }
  g = *gp;
  pl = (u8 *) gPlayer;
  base += ((*((u16 *) (pl + 0x56E))) * a->frameSize) * 16;
  {
    GfxW *_g = (GfxW *) (g++);
    _g->w0 = 0x1020040;
    _g->w1 = ((u32) pl) + 0x800004E0;
  }
  new_var = &gPlayerState17Anim;
  ;
  {
    GfxW *_g = (GfxW *) (g++);
    _g->w0 = 0xBC000C06;
    _g->w1 = base;
  }
  ;
  if (pl[0x5CD] == 0)
  {
    {
      GfxW *_g = (GfxW *) (g++);
      _g->w0 = 0x6000000;
      _g->w1 = *((u32 *) (pl + 0x564));
    }
    ;
  }
  else
  {
    {
      GfxW *_g = (GfxW *) (g++);
      _g->w0 = 0x6000000;
      _g->w1 = ((AnimInfo *) (&gAnimInfo))[*new_var].dl;
    }
    ;
  }
  *gp = g;
}

typedef struct { s16 x, y; u8 p4[12]; } SkyV;
void sky_setup(SkyV *v, u16 id) {
    u16 tx, ty;
    u16 nx, ny;
    u8 *a;
    f32 t;
    s32 i;
    s32 x;
    s32 y;
    s32 k;
    f32 fx0, fx1, fy0, fy1;

    a = asset_table_lookup(id);
    tx = 32;
    ty = 64;
    while ((a[8] * 2) / tx * tx != a[8] * 2) {
        tx -= 4;
    }
    while ((a[9] * 2) / ty * ty != a[9] * 2) {
        ty -= 2;
    }
    nx = (a[8] * 2) / tx;
    ny = (a[9] * 2) / ty;
    t = (f32)*(u32 *)((u8 *)gCurLevel + 0x25C) / 10.0f;
    for (i = 0; i < ny * nx; i++) {
        x = (i % nx) * tx;
        k = (i / nx) * ty + 1;
        y = a[9] * 2 - k;
        fx0 = x;
        fy0 = y;
        v[i * 4 + 0].x = fx0 + sin_table(t + fx0 / 5.0f) * 5.0f;
        v[i * 4 + 0].y = fy0 + sin_table(t + fy0 / 6.0f) * 6.0f;
        fx1 = x + tx;
        v[i * 4 + 1].x = fx1 + sin_table(t + fx1 / 5.0f) * 5.0f;
        v[i * 4 + 1].y = fy0 + sin_table(t + fy0 / 6.0f) * 6.0f;
        v[i * 4 + 2].x = fx1 + sin_table(t + fx1 / 5.0f) * 5.0f;
        fy1 = y - ty;
        v[i * 4 + 2].y = fy1 + sin_table(t + fy1 / 6.0f) * 6.0f;
        v[i * 4 + 3].x = fx0 + sin_table(t + fx0 / 5.0f) * 5.0f;
        v[i * 4 + 3].y = fy1 + sin_table(t + fy1 / 6.0f) * 6.0f;
    }
}

void backdrop_init_table(void) {
    if (gHiRes == 0) {
        gBackdropPtr11 = &gBackdropLevel11;
        gBackdropPtr13 = &gBackdropLevel13;
        gBackdropPtr3 = &gBackdropLevel3;
        gBackdropPtr6 = &gBackdropLevel6;
        gBackdropPtr18 = &gBackdropLevel17;
        gBackdropPtr15 = &gBackdropLevel15;
        gBackdropPtr8 = &gBackdropLevel8;
        gBackdropPtr20 = &gBackdropLevel20;
        gBackdropPtr17 = &gBackdropLevel17;
        gBackdropPtr19 = &gBackdropLevel17;
        gBackdropPtr4 = &gBackdropLevel4;
    }
}

inline void gfx_fill_screen(GfxW **gp, u16 color) {
    GfxW *g = *gp;
    GW(g++, 0xBA001402, 0x300000);
    GW(g++, 0xF7000000, (color << 16) | color);
    GW(g++, 0xF6000000 | (((gScreenWidth - 1) & 0x3FF) << 14) | (((gScreenHeight - 1) & 0x3FF) << 2), 0);
    *gp = g;
}

void backdrop_draw_tile(GfxW **gp, u8 *tex, s32 x, s32 y, u8 copy) {
    s32 y0;
    s16 dsdx;
    s16 dtdy;
    s16 sh;
    GfxW *g;
    s32 col;
    s32 row;
    s32 tw;
    s32 th;


    if (gHiRes != 0) {
        dsdx = 0x200;
        dtdy = -0x200;
        sh = 3;
    } else {
        dsdx = 0x400;
        dtdy = -0x400;
        sh = 2;
    }
    g = *gp;
    y0 = y;
    for (col = 0; col < tex[8] * 2; col += 32) {
        for (row = 0; row < tex[9] * 2; row += 64) {
            th = 64;
            tw = 32;
            if (tex[9] * 2 - row < 64) {
                th = tex[9] * 2 - row;
            }
            if (tex[8] * 2 - col < 32) {
                tw = tex[8] * 2 - col;
            }
            if (x > -tw && y > -th && x < gScreenWidth && y < gScreenHeight) {
                gDPLoadTextureTile(g++, *(s32 *)(tex + 4) + ((tex[9] * 2 - row - th) * (tex[8] + tex[8]) + col) * 2 - 0x80000000,
                                   G_IM_FMT_RGBA, G_IM_SIZ_16b, tex[8] * 2, 0, 0, 0, tw - 1, th - 1, 0, G_TX_CLAMP,
                                   G_TX_CLAMP, 0, 0, 0, 0);
                if (x >= 0 && y >= 0 && x <= gScreenWidth - 32 && y <= gScreenHeight - 64) {
                    if (copy) {
                        gSPTextureRectangle(g++, x << sh, y << sh, (x + tw) << 2, (y + th) << 2, 0, 0, (th - 1) << 5,
                                            (dsdx << 2), dtdy);
                    } else {
                        gSPTextureRectangle(g++, x << sh, y << sh, (x + tw) << 2, (y + th) << 2, 0, 0, (th - 1) << 5,
                                            dsdx, dtdy);
                    }
                } else if (x < 0) {
                    if (copy) {
                        gSPScisTextureRectangle(g++, 0, y << sh, (x + tw) << 2, (y + th) << 2, 0, -x << 5,
                                                (th - 1) << 5, (dsdx << 2), dtdy);
                    } else {
                        gSPScisTextureRectangle(g++, 0, y << sh, (x + tw) << 2, (y + th) << 2, 0, -x << 5,
                                                (th - 1) << 5, dsdx, dtdy);
                    }
                } else {
                    if (copy) {
                        gSPScisTextureRectangle(g++, x << sh, y << sh, (x + tw) << 2, (y + th) << 2, 0, 0,
                                                (th - 1) << 5, (dsdx << 2), dtdy);
                    } else {
                        gSPScisTextureRectangle(g++, x << sh, y << sh, (x + tw) << 2, (y + th) << 2, 0, 0,
                                                (th - 1) << 5, dsdx, dtdy);
                    }
                }
            }
            y += th;
        }
        x += 32;
        y = y0;
    }
    *gp = g;
}

inline void backdrop_clear(void) {
    gBackdropCurrent = NULL;
}

typedef struct {
    s32 x, w, y, h;
} BdlRect;
typedef struct {
    u16 n;
    u16 ids[16];
    u16 color;
    BdlRect r;
    u8 *tex[1];
} Bdl;
extern Bdl *bdl_table[] __asm__("gBackdropTable");
extern Bdl *bdl_cur __asm__("gBackdropCurrent");
s32 backdrop_load(s32 idx) {
    s32 i;
    u8 *h;
    u8 *t;
    BdlRect r;

    bdl_cur = bdl_table[idx];
    if (bdl_cur == NULL) {
        return 0;
    }
    bdl_cur->color = ((((u8 *)gCurLevel)[0x304] << 8) & 0xF800) | ((((u8 *)gCurLevel)[0x305] << 3) & 0x7C0) |
                     ((((u8 *)gCurLevel)[0x306] >> 2) & 0x3E) | 1;
    for (i = 0; i < bdl_cur->n; i++) {
        h = ((u8 * (*)(u16, s32)) asset_load_persistent)(bdl_cur->ids[i], 0);
        if (h == NULL) {
            t = NULL;
        } else {
            r.y = 0;
            r.x = 0;
            r.w = h[8] * 2;
            r.h = h[9] * 2;
            t = h;
        }
        bdl_cur->tex[i] = t;
        if (i == 0) {
            bdl_cur->r = r;
        } else if (r.w != bdl_cur->r.w || r.h != bdl_cur->r.h) {
            ((void (*)(char *))debug_printf)("Backdrop tiles differ in size!");
            return 0;
        }
    }
    return 1;
}

#define BDL ((u8 *)bdl_cur)
#define BDL_W (*(s32 *)(BDL + 0x28))
#define BDL_H (*(s32 *)(BDL + 0x30))
void backdrop_draw_layer(GfxW **gp, s32 x, s32 y, u8 flag) {
    s32 pad[2];
    GfxW *g = *gp;
    s32 sx;
    s32 sy;
    s32 col;
    s32 ty;
    s32 sx0;
    s32 col0;
    register s32 oy asm("$2");
    u16 total;
    u8 t;

    if (bdl_cur == NULL) {
        return;
    }
    total = BDL_W * *(u16 *)(BDL + 4);
    while (x < 0) {
        x += (u16)total;
    }
    x %= (u16)total;
    asm volatile("");
    {
    register s32 h asm("$7") = BDL_H; register s32 ny asm("$2"); register s32 r asm("$8"); register s32 r1 asm("$3"); s32 rx;
    ty = y / h;
    r = y % h;
    asm volatile("");
    col = x / BDL_W;
    r1 = x % BDL_W;
    asm volatile("");
    ty -= (u32)y >> 31;
    rx = r1;
    if (ty < 0) {
        ny = -y; r1 = ny % h; oy = h - r1;
    } else {
        asm volatile("");
        oy = r;
    }
    sy = -oy;
    GW(g++, 0xBA001301, 0);
    sx = -rx;
    }
    if (flag) {
        GW(g++, 0xBA001301, 0);
        GW(g++, 0xB9000201, 4);
        GW(g++, 0xFC12D225, 0xFFA7FFFF);
        GW(g++, 0xB900031D, 0x504AD8);
        GW(g++, 0xEE000000, 0x320000);
        GW(g++, 0xFB000000, -1);
    }
    sx0 = sx;
    col0 = col;
    if (sy < gScreenHeight) {
    s32 fl; u32 kba; u32 k30; u32 kf7; u32 kf6;
    fl = flag;  kba = 0xBA001402;  k30 = 0x300000;  kf7 = 0xF7000000;  kf6 = 0xF6000000; 
    do {
        if (sx < gScreenWidth) {
        s32 nf; register s32 m1 asm("$21"); register s32 m2 asm("$20");
        m1 = ~sy; m1 >>= 31; asm("":"=r"(sy):"0"(sy)); m2 = ~sy; m2 >>= 31;
        nf = fl == 0;
        do {
            u8 *bb;
            if (ty < 0 || ty >= *(u16 *)((bb = BDL) + 6)) {
if (!fl) {
 register s32 x0 asm("$9"); register s32 y0 asm("$10"); register GfxW *gg asm("$6"); register s32 H asm("$4"); register s32 W asm("$5"); register s32 x1 asm("$5"); register s32 y1 asm("$7"); register s32 c asm("$8"); register s32 m asm("$3"); register u8 *q asm("$2");
 m = ~sx; q = BDL; gg = g; m >>= 31; x0 = sx & m;  H = *(s32 *)(q + 0x30); W = *(s32 *)(q + 0x28); y1 = sy + H;
 {register s32 lx asm("$4"); lx = gScreenWidth; c = *(u16 *)(q + 0x22); x1 = sx + W; y0 = sy & m1; if (lx < x1) x1 = lx; }
 {register s32 ly asm("$3"); ly = gScreenHeight; if (ly < y1) y1 = ly; }
 { register GfxW *a_ asm("$2"); register GfxW *b_ asm("$3"); register GfxW *d_ asm("$4");
 a_ = gg; asm("":"=r"(a_):"0"(a_)); gg++; b_ = gg; asm("":"=r"(b_):"0"(b_)); gg++; d_ = gg; asm("":"=r"(d_):"0"(d_)); gg++;
 a_->w0 = kba; a_->w1 = k30;
 { register u32 C asm("$2"); C = c << 16; C |= c; b_->w0 = kf7; b_->w1 = C; } }
 { register s32 P asm("$3"); register s32 Q asm("$2"); register GfxW *e_ asm("$4"); asm volatile("");
 P = x1 - 1; P &= 0x3FF; P <<= 14;  Q = y1 - 1; Q &= 0x3FF; Q <<= 2; Q |= kf6; P |= Q; e_->w0 = P;
 P = x0 & 0x3FF; P <<= 14; Q = y0 & 0x3FF; Q <<= 2; P |= Q; e_->w1 = P; g = gg; }
}
            } else {
                register s32 t asm("$4");
                t = *(bb + (col + ty * *(u16 *)(bb + 4)) + 0xA); asm("":"=r"(t):"0"(t));
                if (t == 0) {
if (!fl) {
 register s32 x0 asm("$9"); register s32 y0 asm("$10"); register GfxW *gg asm("$6"); register s32 H asm("$3"); register s32 W asm("$4"); register s32 x1 asm("$7"); register s32 y1 asm("$8"); register s32 c asm("$5"); register s32 m asm("$2"); register u8 *q asm("$5");
 q = bb; m = ~sx; gg = g; H = *(s32 *)(q + 0x30); W = *(s32 *)(q + 0x28); m >>= 31;
 {register s32 lx asm("$3"); c = *(u16 *)(q + 0x22); x0 = sx & m; y1 = sy + H;  lx = gScreenWidth; x1 = sx + W; y0 = sy & m2; if (lx < x1) x1 = lx; }
 {register s32 ly asm("$3"); ly = gScreenHeight; if (ly < y1) y1 = ly; }
 { register GfxW *a_ asm("$2"); register GfxW *b_ asm("$3"); register GfxW *d_ asm("$4");
 a_ = gg; asm("":"=r"(a_):"0"(a_)); gg++; b_ = gg; asm("":"=r"(b_):"0"(b_)); gg++; d_ = gg; asm("":"=r"(d_):"0"(d_)); gg++;
 a_->w0 = kba; a_->w1 = k30;
 { register u32 C asm("$2"); C = c << 16; C |= c; b_->w0 = kf7; b_->w1 = C; } }
 { register s32 P asm("$3"); register s32 Q asm("$2"); register GfxW *e_ asm("$4"); asm volatile("");
 P = x1 - 1; P &= 0x3FF; P <<= 14;  Q = y1 - 1; Q &= 0x3FF; Q <<= 2; Q |= kf6; P |= Q; e_->w0 = P;
 P = x0 & 0x3FF; P <<= 14; Q = y0 & 0x3FF; Q <<= 2; P |= Q; e_->w1 = P; g = gg; }
}
                } else {
                    if (!fl) {
                        GW(g++, kba, 0x200000);
                    }
                    { register GfxW *w asm("$3"); register u8 *cb asm("$5"); register s32 a2_ asm("$6"); register s32 a3_ asm("$7"); register GfxW **a0_ asm("$4"); register s32 k asm("$2");
                    w = g;  cb = BDL; a2_ = sx;  g = w + 1; w->w0 = 0xE7000000; asm volatile(""); k = t * 4; cb = cb + k; asm volatile(""); w->w1 = 0;  { register s32 *sp asm("$29"); sp[4] = nf; asm volatile(""); cb = *(u8 **)(cb + 0x30); a3_ = sy; a0_ = &g; ((void (*)(GfxW **, void *, s32, s32))backdrop_draw_tile)(a0_, cb, a2_, a3_); }}
                }
            }
            sx += BDL_W; col = (col + 1) % *(u16 *)(BDL + 4);
        } while (sx < gScreenWidth);
        }
        sx = sx0;
        sy += BDL_H; ty++; col = col0;
    } while (sy < gScreenHeight);
    }
    GW(g++, 0xBA001301, 0x80000);
    if (flag) {
        GW(g++, 0xB9000201, 0);
    }
    *gp = g;
}

s32 backdrop_draw(GfxW **gp, u8 *cam, u8 force) {
    GfxW *g;
    u8 negx;
    u8 negz;
    f32 x, z, t, sw, r, r2, r3, r5, t1;
    f64 a;
    s32 y;
    negx = 0;
    negz = 0;
    g = *gp;

    if ((*(s32 *)(cam + 0xF4) == 4 && gDeathCause < 3) || ((u16)((s32 (*)(void))screen_wipe_get_state)() && !force)) {
        {
        register s32 rv asm("$2"); register GfxW *p1 asm("$4"); register u32 c1 asm("$6"); register u32 w asm("$5"); register GfxW *p2 asm("$7"); register u32 h asm("$3");
        p1 = g++; c1 = 0x10001; asm(""::"r"(c1)); w = gScreenWidth; p2 = g; asm(""::"r"(p2)); h = 0xF7000000; p1->w0 = h; h = gScreenHeight; g++; rv = 1; asm(""::"r"(rv),"r"(g)); p1->w1 = c1;
        { register u32 hc asm("$4"); hc = 0xF6000000; p2->w1 = 0; w = ((w - 1) & 0x3FF) << 14; h = ((h - 1) & 0x3FF) << 2; h |= hc; w |= h; p2->w0 = w; }
        *gp = g;
        return rv;
        }
    } else {
    *gp = g;
    if (bdl_cur == NULL || gBackdropDisabled == 1) {
        if (gMenuActive == 0 && gHudHidden == 0) {
            gBackdropDisabled = 0;
        }
        if (!force) {
        {
        register GfxW *q asm("$6"); register GfxW *p1 asm("$7"); register GfxW *p2 asm("$9"); register GfxW *p3 asm("$10");
        register u32 c0 asm("$8"); register u8 *lv asm("$2"); register u32 r_ asm("$3"); register u32 g_ asm("$5"); register u32 b_ asm("$4");
        q = *gp; c0 = 0xBA001402; lv = (u8 *)gCurLevel; p1 = q++; p2 = q++; asm(""::"r"(p2),"r"(q)); r_ = lv[0x304]; g_ = lv[0x305]; b_ = lv[0x306]; p3 = q; asm(""::"r"(p3));
        { register u32 k asm("$2"); k = 0x300000; p1->w1 = k; k = 0xF7000000; p1->w0 = c0; p2->w0 = k; }
        r_ = (r_ << 8) & 0xF800; g_ = (g_ << 3) & 0x7C0; r_ |= g_; b_ = (b_ >> 2) & 0x3E; b_ |= r_; b_ |= 1;
        { register u32 w asm("$3"); register u32 h asm("$2"); register u32 hc asm("$4"); w = gScreenWidth; h = b_ << 16; h |= b_; p2->w1 = h; h = gScreenHeight; q++; hc = 0xF6000000; p3->w1 = 0;
        w = ((w - 1) & 0x3FF) << 14; h = ((h - 1) & 0x3FF) << 2; h |= hc; w |= h; p3->w0 = w; *gp = q; }
        }
        }
        return 0;
    }
    y = -gCameraForwardY * 400.0f + ((s16)*(u16 *)((u8 *)bdl_cur + 8) >> 1) - 60.0f;
    x = gCameraForwardX;
    z = gCameraForwardZ;
    if (x < 0.0f) {
        negx = 1;
        x = -x;
    }
    if (z < 0.0f) {
        negz = 1;
        z = -z;
    }
    if (z == 0.0f) {
        a = 0.25;
    } else {
        sw = 0.0f;
        if (z < x) {
            sw = x;
            x = z;
            z = sw;
            sw = 1.0f;
        }
        if (z == 0.0f) {
            a = 0.25;
        } else {
            r = x / z;
            r2 = r * r;
            r3 = r2 * r;
            r5 = r3 * r2;
            t1 = r - r3 / 3.0f + r5 / 5.0f;
            a = (t1 + (t1 - r5 * r2 / 7.0f)) * 0.5f * 0.15915494f;
        }
        if (sw != 0.0f) {
            a = 0.25 - a;
        }
    }
    if (negz) {
        a = 0.5 - a;
    }
    if (negx) {
        a = 1.0 - a;
    }
    if (*(u16 *)((u8 *)gCurLevel + 0x168) == 3) {
        a += (f32)(*(u32 *)((u8 *)gCurLevel + 0x250) & 0x7FF) / 2047.0f;
        if (a > 1.0) {
            a -= 1.0;
        }
    }
    backdrop_draw_layer(gp, ({ register f64 m asm("$f0"); m = *(s32 *)((u8 *)bdl_cur + 0x28); m = a * m; m = m * *(u16 *)((u8 *)bdl_cur + 4); (s32)m; }),
                        y, force);
        g = *gp;
        { register s32 rv asm("$2"); register GfxW *p1 asm("$4"); register u32 c asm("$3"); rv = 1; asm(""::"r"(rv)); c = 0xE7000000; p1 = g++; p1->w0 = c; p1->w1 = 0; *gp = g; return rv; }
    }
}

typedef struct { s16 x, y, z; u16 f; s16 s, t; u8 r, g, b, a; } MibV;
typedef struct { u8 p0[4]; u8 *pix; u8 w; u8 h; } MibT;
typedef struct { u8 p0[0x80]; MibV *v; Gfx *dl; MibT *t; } MibO;
#define MGW(a, b) { Gfx *_g = g++; _g->words.w0 = (a); _g->words.w1 = (b); }
void model_instance_build(MibO *o, u16 id) {
    register u16 tw asm("$18"); register u16 th asm("$17");
    register u16 nx asm("$21"); register u16 ny asm("$22");
    s32 tw3; s32 th4;
    register s32 i asm("$13"); register s32 n asm("$6");
    register s32 nx3 asm("$7");
    u32 g;
    s32 pad[8];

    o->t = asset_table_lookup(id);
    tw = 0x20;
    th = 0x40;
    while ((o->t->w * 2) / tw * tw != o->t->w * 2) {
        tw -= 4;
    }
    while ((o->t->h * 2) / th * th != o->t->h * 2) {
        th -= 2;
    }
    tw3 = tw;
    {
    register s32 q1 asm("$3"); register s32 q2 asm("$2"); register MibV *z asm("$4");
    q1 = (o->t->w * 2) / tw3;
    th4 = th;
    q2 = (o->t->h * 2) / th4;
    nx = q1; ny = q2;
    z = o->v;
    if (z == NULL) {
        o->v = heap_reserve_aligned(0xA00);
    }
    }
    if (o->dl == NULL) {
        o->dl = heap_reserve_aligned(0x12F0);
    }
    g = (u32)o->dl;
    {
        register u32 *p0 asm("$2"); u32 *p1; u32 *p2; register u32 *p3 asm("$5");
        register u32 c0 asm("$7"); register u32 c1 asm("$6"); register u32 c2 asm("$8"); register u32 c3 asm("$9"); register u32 c4 asm("$11"); register u32 c5 asm("$10");
        c0 = 0xBB000001; c1 = 0x80008000; c2 = 0x01020040; c3 = 0xFC12FE25; c4 = 0xB900031D; c5 = 0x0F0A4000;
        i = 0;
        ny &= 0xFFFF;
        p0 = (u32 *)g; g += 8; p1 = (u32 *)g; g += 8; p2 = (u32 *)g; g += 8; p3 = (u32 *)g; g += 8;
        p0[0] = c0; nx3 = nx; p0[1] = c1;
        {
        register u32 q asm("$2");
        q = 0x80000000; asm("":"=r"(q):"0"(q)); n = nx3 * ny; q = (u32)o - q; (*(s32 *)&pad[7]) = ny;
        p1[1] = q; q = -0x202; p1[0] = c2; p2[0] = c3; p2[1] = q; p3[0] = c4; p3[1] = c5;
        }
    }
    if (n > 0) {
        register s32 tws asm("$18"); register s32 ths asm("$17");
        register s32 sh asm("$22"); register s32 sw asm("$21"); register s32 k40 asm("$23"); register s32 kff asm("$11");
        register s32 tw9 asm("$25"); register s32 th7 asm("$15"); register s32 f5 asm("$19"); register s32 lim asm("$20");
        register s32 nx6 asm("$14"); s32 n8; u32 *gp;
        sh = ths << 6; sw = tws << 6; k40 = 0x40; asm volatile(""); kff = 0xFF; asm volatile("");
        tw9 = tw3; asm("":"=r"(tw9):"0"(tw9));
        {
        register s32 a asm("$2"); register s32 b asm("$3"); register s32 c asm("$4"); register s32 nyr asm("$24");
        a = tw9 * 2 + 7; a = (a >> 3) & 0x1FF; a <<= 9; b = 0xF5100000; f5 = a | b; asm(""::"r"(f5));
        th7 = th4; asm("":"=r"(th7):"0"(th7));
        b = tw9 - 1; b = ((b * 4) & 0xFFF) << 12;
        c = th7 - 1; c = c * 4; asm("":"=r"(c):"0"(c)); c = c & 0xFFF;
        a = 0x07000000; a = c | a; a = b | a; b = b | c; asm(""::"r"(b));
        n8 = n; asm volatile(""); nyr = (*(s32 *)&pad[7]); gp = (u32 *)(g - 4); nx6 = nx3; (*(s32 *)&pad[1]) = a; (*(s32 *)&pad[3]) = b; a = nyr - 1; lim = nx6 * a;
        }
        do {
            register MibV *v asm("$6"); register s32 x asm("$10"); register s32 y asm("$4"); register s32 h asm("$5");
            {
            register MibT *t asm("$2"); register s32 r asm("$2"); register MibV *vb asm("$3");
            y = i / nx6; r = i % nx6; x = r * tw9; t = o->t; vb = o->v; y = y * th7; h = t->h;
            r = i << 6; v = (MibV *)((s32)vb + r);
            }
            v[0].s = 0; v[0].t = sh; v[1].s = sw; v[1].t = sh; v[2].s = sw; v[2].t = 0; v[3].s = 0; v[3].t = 0;
            h = h * 2; y = y + 1; y = h - y;
            {
            register s32 r asm("$2");
            r = tws + x; v[1].x = r; v[2].x = r;
            r = y - ths; v[2].y = r; v[3].y = r;
            r = i < lim;
            v[0].x = x; v[0].y = y; v[1].y = y; v[3].x = x;
            if (r == 0) {
                register u16 m asm("$2"); register u16 k asm("$3");
                m = v[2].y; k = v[3].y; v[2].t = k40; v[3].t = k40; m++; k++; v[2].y = m; v[3].y = k;
            }
            }
            {
            register u32 r asm("$2");
            gp += 2;
            r = 0x0400103F;
            v[0].b = kff; v[0].g = kff; v[0].r = kff;
            v[1].b = kff; v[1].g = kff; v[1].r = kff;
            v[2].b = kff; v[2].g = kff; v[2].r = kff;
            v[3].b = kff; v[3].g = kff; v[3].r = kff;
            gp[-1] = r; gp[0] = (u32)v;
            }
            {
            register u32 r asm("$2"); register s32 b asm("$3"); register u32 k1 asm("$5"); register u32 k2 asm("$6"); register u32 k3 asm("$7"); register u32 k0 asm("$8");
            r = o->t->w; asm(""); gp += 2; b = 0xFD100000; r = r * 2; r = r - 1; r &= 0xFFF; r |= b; gp[-1] = r;
            b = (s32)o->t; asm("":"=r"(b):"0"(b)); r = ((MibT *)b)->w;
            asm(""); k1 = 0x07080000; asm("":"=r"(k1):"0"(k1));
            y = y - th7; r = r * 2; y = y * (s32)r; asm volatile(""); k1 |= 0x200; 
            k2 = 0x80200; g += 0x48; k0 = 0xB1000206; k3 = 0x20000; asm("":"=r"(k3):"0"(k3));
            b = (s32)((MibT *)b)->pix; r = 0x80000000; asm("":"=r"(r):"0"(r)); y = y + x; y = y * 2; b = b + y; b = b - r;
            gp[0] = b;
            gp += 2; gp[-1] = f5; gp[0] = k1;
            gp += 2; r = 0xE6000000; gp[-1] = r; gp[0] = 0;
            gp += 2; r = 0xF4000000; gp[-1] = r; { register s32 q asm("$24"); q = (*(s32 *)&pad[1]); gp[0] = q; }
            k3 |= 0x406; gp += 2; r = 0xE7000000; gp[-1] = r; gp[0] = 0;
            gp += 2; gp[-1] = f5; gp[0] = k2;
            gp += 2; r = 0xF2000000; gp[-1] = r; { register s32 q asm("$24"); q = (*(s32 *)&pad[3]); gp[0] = q; }
            i++;
            gp += 2; gp[-1] = k0; gp[0] = k3;
            }
        } while (i < n8);
    }
    {
        register u32 *p asm("$3");
        p = (u32 *)g; asm("":"=r"(p):"0"(p)); p[0] = 0xB8000000; p[1] = 0;
    }
}

typedef struct {
    f32 m[4][4];
} OmsM;
#define OMS_RA ((void (*)(f32, s32, void *))mtxf_rotate_axis)
void obj_model_setup(GfxW **gp, u8 *o, u16 id, u16 id2, f32 sc, u8 shade) {
    GfxW *g;
    OmsM m;
    OmsM r;

    ((void *(*)(u16, s32))asset_load_persistent)(id, 0);
    if (id2 != 0) {
        if (id2 != 0xFFFF) {
            void *h = ((void *(*)(u16, s32))asset_load_persistent)(id2, 0);
            g = *gp;
            GW(g++, 0xBA001301, 0);
            GW(g++, 0xBA001402, 0x200000);
            *gp = g;
            backdrop_draw_tile(gp, h, 0, 0, 1);
        }
    } else {
        GfxW *g2 = *gp;
        GW(g2++, 0xBA001402, 0x300000);
        GW(g2++, 0xF7000000, 0);
        GW(g2++, 0xF6000000 | (((gScreenWidth - 1) & 0x3FF) << 14) | (((gScreenHeight - 1) & 0x3FF) << 2), 0);
        *gp = g2;
    }
    g = *gp;
    GW(g++, 0xBA001402, 0);
    GW(g++, 0xB6000000, 0x20005);
    GW(g++, 0xBA001301, 0x80000);
    GW(g++, 0xB9000002, 0);
    GW(g++, 0x1030040, (u32)&D_E9AC8);
    if (o[0xCC]) {
        model_instance_build(o, id);
        o[0xCC] = 0;
    }
    if (o[0xD4]) {
        m = *(OmsM *)&gIdentityMatrix;
        m.m[0][0] *= sc;
        m.m[1][1] *= sc;
        m.m[2][2] *= sc;
        m.m[3][0] = *(u8 *)(*(u8 **)(o + 0x88) + 8) * sc;
        m.m[3][1] = -((f32) * (u8 *)(*(u8 **)(o + 0x88) + 9) - 0.5f) * sc;
        m.m[3][2] = -379.0f;
        OMS_RA(*(f32 *)(o + 0xD0), 2, &r);
        mtxf_mul((f32 *)(o + 0x8C), (f32 *)&m, (f32 *)&r);
    } else {
        OMS_RA(*(f32 *)(o + 0xD0), 2, o + 0x8C);
        if (*(f32 *)(o + 0xD0) <= 0.0f) {
            *(f32 *)(o + 0xBC) = 160.0f;
            *(f32 *)(o + 0xC0) = sc + -119.5f;
            *(f32 *)(o + 0xC4) = -379.0f;
        } else {
            *(f32 *)(o + 0xBC) = cos_table(*(f32 *)(o + 0xD0)) * 320.0f + -160.0f;
            *(f32 *)(o + 0xC0) = sc + -119.5f + sin_table(*(f32 *)(o + 0xD0)) * 320.0f;
            *(f32 *)(o + 0xC4) = -379.0f;
        }
    }
    *(f32 *)(o + 0x8C) = -*(f32 *)(o + 0x8C);
    *(f32 *)(o + 0x90) = -*(f32 *)(o + 0x90);
    *(f32 *)(o + 0x94) = -*(f32 *)(o + 0x94);
    guMtxF2L(o + 0x8C, o);
    GW(g++, 0xFB000000, (shade << 24) | (shade << 16) | (shade << 8) | 0xFF);
    GW(g++, 0x6000000, *(u32 *)(o + 0x84));
    *gp = g;
}

void enemy_ai_dispatch(void *arg0) {
    f32 **temp_a0;
    f32 **temp_a0_10;
    f32 **temp_a0_11;
    f32 **temp_a0_12;
    f32 **temp_a0_13;
    f32 **temp_a0_14;
    f32 **temp_a0_15;
    f32 **temp_a0_16;
    f32 **temp_a0_17;
    f32 **temp_a0_18;
    f32 **temp_a0_19;
    f32 **temp_a0_20;
    f32 **temp_a0_21;
    f32 **temp_a0_22;
    f32 **temp_a0_23;
    f32 **temp_a0_24;
    f32 **temp_a0_25;
    f32 **temp_a0_26;
    f32 **temp_a0_27;
    f32 **temp_a0_28;
    f32 **temp_a0_29;
    f32 **temp_a0_2;
    f32 **temp_a0_30;
    f32 **temp_a0_31;
    f32 **temp_a0_3;
    f32 **temp_a0_4;
    f32 **temp_a0_5;
    f32 **temp_a0_6;
    f32 **temp_a0_7;
    f32 **temp_a0_8;
    f32 **temp_a0_9;
    f32 **temp_a1;
    f32 **temp_a1_2;
    u16 temp_v0;

    temp_a1 = M2C_FIELD(arg0, f32 ***, 0x130);
    if ((M2C_FIELD(temp_a1, u16 *, 0xAA) == 0xB) && (M2C_FIELD(temp_a1, s32 *, 0x90) != 0)) {
        M2C_FIELD(temp_a1, s8 *, 0x8C) = 1;
    }
    temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), u16 *, 0x110E);
    switch (temp_v0) {
        case 0x5F:
            temp_a0 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_00(temp_a0, M2C_FIELD(temp_a0, f32 ***, 0xB8));
            return;
        case 0x60:
        case 0x61:
        case 0x62:
        case 0x63:
        case 0x66:
            temp_a0_2 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_01(temp_a0_2, M2C_FIELD(temp_a0_2, f32 ***, 0xB8));
            return;
        case 0x4D:
            temp_a0_3 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_02(temp_a0_3, M2C_FIELD(temp_a0_3, f32 ***, 0xB8));
            return;
        case 0x4C:
            temp_a0_4 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_03(temp_a0_4, M2C_FIELD(temp_a0_4, f32 ***, 0xB8));
            return;
        case 0x43:
            temp_a0_5 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_04(temp_a0_5, M2C_FIELD(temp_a0_5, f32 ***, 0xB8));
            return;
        case 0x4E:
            temp_a0_6 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_05(temp_a0_6, M2C_FIELD(temp_a0_6, f32 ***, 0xB8));
            return;
        case 0x47:
            temp_a0_7 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_06(temp_a0_7, M2C_FIELD(temp_a0_7, f32 ***, 0xB8));
            return;
        case 0x31:
            temp_a0_8 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_07(temp_a0_8, M2C_FIELD(temp_a0_8, f32 ***, 0xB8));
            return;
        case 0x4F:
            temp_a0_9 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_08(temp_a0_9, M2C_FIELD(temp_a0_9, f32 ***, 0xB8));
            return;
        case 0x49:
            temp_a0_10 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_09(temp_a0_10, M2C_FIELD(temp_a0_10, f32 ***, 0xB8));
            return;
        case 0x5:
            temp_a0_11 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_10(temp_a0_11, M2C_FIELD(temp_a0_11, f32 ***, 0xB8));
            return;
        case 0x19:
            temp_a0_12 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_11(temp_a0_12, M2C_FIELD(temp_a0_12, f32 ***, 0xB8));
            return;
        case 0x18:
            temp_a0_13 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_12(temp_a0_13, M2C_FIELD(temp_a0_13, f32 ***, 0xB8));
            return;
        case 0x3:
            temp_a0_14 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_13(temp_a0_14, M2C_FIELD(temp_a0_14, f32 ***, 0xB8));
            return;
        case 0x6:
            temp_a0_15 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_14(temp_a0_15, M2C_FIELD(temp_a0_15, f32 ***, 0xB8));
            return;
        case 0x5C:
            temp_a0_16 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_15(temp_a0_16, M2C_FIELD(temp_a0_16, f32 ***, 0xB8));
            return;
        case 0x7:
            temp_a0_17 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_16(temp_a0_17, M2C_FIELD(temp_a0_17, f32 ***, 0xB8));
            return;
        case 0x50:
        case 0x52:
            temp_a0_18 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_17(temp_a0_18, M2C_FIELD(temp_a0_18, f32 ***, 0xB8));
            return;
        case 0x51:
            temp_a0_19 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_18(temp_a0_19, M2C_FIELD(temp_a0_19, f32 ***, 0xB8));
            return;
        case 0x14:
        case 0x6A:
            temp_a0_20 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_19(temp_a0_20, M2C_FIELD(temp_a0_20, f32 ***, 0xB8));
            return;
        case 0x1F:
            temp_a0_21 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_20(temp_a0_21, M2C_FIELD(temp_a0_21, f32 ***, 0xB8));
            return;
        case 0x53:
            temp_a0_22 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_21(temp_a0_22, M2C_FIELD(temp_a0_22, f32 ***, 0xB8));
            return;
        case 0x1B:
            temp_a0_23 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_22(temp_a0_23, M2C_FIELD(temp_a0_23, f32 ***, 0xB8));
            return;
        case 0x1A:
            temp_a0_24 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_23(temp_a0_24, M2C_FIELD(temp_a0_24, f32 ***, 0xB8));
            return;
        case 0x54:
        case 0x56:
        case 0x57:
        case 0x58:
        case 0x5E:
        case 0x64:
        case 0x65:
        case 0x69:
            temp_a0_25 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_24(temp_a0_25, M2C_FIELD(temp_a0_25, f32 ***, 0xB8));
            return;
        case 0x55:
            temp_a0_26 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_25(temp_a0_26, M2C_FIELD(temp_a0_26, f32 ***, 0xB8));
            return;
        case 0x59:
            temp_a0_27 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_26(temp_a0_27, M2C_FIELD(temp_a0_27, f32 ***, 0xB8));
            return;
        case 0x5A:
            temp_a0_28 = M2C_FIELD(arg0, f32 ***, 0x130);
            temp_a1_2 = M2C_FIELD(temp_a0_28, f32 ***, 0xB8);
            if (M2C_FIELD(temp_a1_2, u8 *, 0x11) == 2) {
                enemy_ai_27(temp_a0_28, temp_a1_2);
                return;
            }
            enemy_ai_28(temp_a0_28, temp_a1_2);
            return;
        case 0x5B:
            temp_a0_29 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_29(temp_a0_29, M2C_FIELD(temp_a0_29, f32 ***, 0xB8));
            return;
        case 0x27:
            temp_a0_30 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_30(temp_a0_30, M2C_FIELD(temp_a0_30, f32 ***, 0xB8));
            return;
        case 0x5D:
            temp_a0_31 = M2C_FIELD(arg0, f32 ***, 0x130);
            enemy_ai_31(temp_a0_31, M2C_FIELD(temp_a0_31, f32 ***, 0xB8));
            return;
        case 0x67:
            enemy_ai_32(M2C_FIELD(arg0, f32 ***, 0x130), temp_a1);
            return;
        case 0x68:
            enemy_attach_to_bone(M2C_FIELD(arg0, f32 ***, 0x130), temp_a1);
            return;
        default:
            debug_printf("UNKNOWN CHARACTER", temp_a1);
            return;
    }
}

#define OTD_D (*(u8 **)(*(u8 **)(o + 0x130) + 0xB8))
#define OTD_G ((u8 *)gCurLevel)
typedef struct { u8 amt; u8 p1[3]; u8 *obj; } OtdE;
typedef struct { u8 p0[0x270]; u16 n; u8 p272[2]; OtdE e[15]; } OtdG;
void obj_take_damage(u8 *o)
{
  u8 r;
  u8 hit;
  u8 amt;
  s32 i;
  s16 f;
  hit = 0;
  switch (*((u16 *) ((*((u8 **) (o + 0xD8))) + 0x110E)))
  {
    case 83:
      r = (*((u8 **) ((*((u8 **) (o + 0x130))) + 0xB8)))[0x16] == 1;
      amt = 10;
      break;

    case 3:

    case 6:

    case 7:

    case 27:

    case 39:

    case 49:

    case 71:

    case 76:

    case 77:

    case 78:

    case 79:

    case 85:

    case 89:

    case 91:

    case 92:

    case 93:
      r = 0;
      break;

    case 26:
      r = (*((u8 **) ((*((u8 **) (o + 0x130))) + 0xB8)))[0xC] == 1;
      amt = 10;
      break;

    case 90:
      r = (*((u8 **) ((*((u8 **) (o + 0x130))) + 0xB8)))[0x10] == 1;
      amt = 10;
      break;

    case 31:
      r = (*((u8 **) ((*((u8 **) (o + 0x130))) + 0xB8)))[0x22] == 1;
      amt = 10;
      break;

    case 67:
      r = (*((u8 **) ((*((u8 **) (o + 0x130))) + 0xB8)))[0xC] == 1;
      amt = 10;
      break;

    case 73:
      r = (*((u8 **) ((*((u8 **) (o + 0x130))) + 0xB8)))[0xE] == 1;
      amt = 10;
      break;

    case 5:
      r = 1;
      if ((*((s16 *) ((*((u8 **) ((*((u8 **) (o + 0x130))) + 0xB8))) + 0x1C))) >= 0)
    {
      trigger_fire(gCurLevel + 0x5D, *((s16 *) ((*((u8 **) ((*((u8 **) (o + 0x130))) + 0xB8))) + 0x1C)), 1, gCurLevel);
    }
      amt = (*((u8 **) ((*((u8 **) (o + 0x130))) + 0xB8)))[0x15];
      break;

    case 25:
      r = 0;
      if ((*((s16 *) ((*((u8 **) ((*((u8 **) (o + 0x130))) + 0xB8))) + 0x12))) != (-1))
    {
      r = ((u8) ((s32 (*)(s16)) trigger_get_flag)(*((s16 *) ((*((u8 **) ((*((u8 **) (o + 0x130))) + 0xB8))) + 0x12)))) == 1;
    }
      amt = (*((u8 **) ((*((u8 **) (o + 0x130))) + 0xB8)))[0x15];
      break;

    case 24:
      r = 0;
      if ((*((s16 *) ((*((u8 **) ((*((u8 **) (o + 0x130))) + 0xB8))) + 0xC))) != (-1))
    {
      r = ((u8) ((s32 (*)(s16)) trigger_get_flag)(*((s16 *) ((*((u8 **) ((*((u8 **) (o + 0x130))) + 0xB8))) + 0xC)))) == 1;
    }
      amt = 10;
      break;

    case 20:

    case 106:
      amt = (*((u8 **) ((*((u8 **) (o + 0x130))) + 0xB8)))[0x15];
      r = amt != 0;
      break;

    default:
      r = 1;
      amt = 10;
      break;

  }

  if (r)
  {
    f = *((s16 *) ((*((u8 **) ((*((u8 **) (o + 0x130))) + 0xB8))) + 8));
    if (f < 0)
    {
      hit = 1;
    }
    else
      if ((*((u8 **) (((u8 *) gCurLevel) + 0x178)))[f * 8] == 1)
    {
      hit = 1;
    }
  }
  else
  {
    ai_spawn_drop(*((u8 **) ((*((u8 **) (o + 0x130))) + 0xB8)));
    return;
  }
  {
    u8 *g;
    u16 n;
    g = (u8 *) gCurLevel;
    n = *((u16 *) (g + 0x270));
    if ((n >= 15) || (hit != 1))
    {
      return;
    }
    {
      for (i = 0; i < n; i++)
      {
        if (((OtdG *) g)->e[i].obj == (*((u8 **) (o + 0x130))))
        {
          if (o)
          {
            hit = 0;
            i = *((u16 *) (g + 0x270));
          }
          else
          {
            hit = 0;
            i = *((u16 *) (g + 0x270));
          }
        }
      }

      if (hit)
      {
        ((OtdG *) ((u8 *) gCurLevel))->e[((OtdG *) ((u8 *) gCurLevel))->n].amt = amt;
        ((OtdG *) ((u8 *) gCurLevel))->e[((OtdG *) ((u8 *) gCurLevel))->n++].obj = *((u8 **) (o + 0x130));
      }
    }
  }
}

s32 enemy_can_act(u8 *o) {
    s16 blocked = 0;
    s32 zero;
    if (((s32 (*)(void))dialog_is_open)() & 0xFF) {
        zero = 0;
        blocked = (*(u16 *)(o + 0xA8) & 4) == zero;
    }
    if (*((u8 *)gPlayer + 0xC0) != 0 && *(u16 *)(o + 0x9A) != 0x4C) {
        blocked = 1;
    }
    return blocked ^ 1;
}

s32 obj_anim_set_state(u8 *o) {
    s32 r;
    switch (*(u16 *)(o + 0x9A)) {
        case 5:
        case 24:
        case 26:
        case 27:
        case 49:
        case 67:
        case 71:
        case 76:
        case 79:
        case 91:
        case 93:
            r = 0;
            if (*(u16 *)(*(u8 **)o + 0x128) != 0 || *(u16 *)(o + 0xAA) == 11) {
                r = 1;
            }
            return r;
        case 73:
            r = 0;
            if (*(u16 *)(*(u8 **)o + 0x128) != 0 || *(u16 *)(o + 0xAA) == 11 || *(u16 *)(o + 0xAA) == 6) {
                r = 1;
            }
            return r;
        case 20:
        case 25:
        case 106:
            return *(u16 *)(o + 0xAA) != 6;
        case 3:
        case 6:
        case 7:
        case 31:
        case 78:
        case 83:
        case 89:
        case 90:
        case 92:
            r = 0;
            if (*(u16 *)(*(u8 **)o + 0x128) != 0 || *(u16 *)(o + 0xAA) == 11 || o[0x98] != 0) {
                r = 1;
            }
            return r;
        default:
            return 1;
    }
}

s32 obj_anim_check_state(u8 *o) {
    u8 f = 0;
    if (o[0x8C] != 0) {
        f = *(s16 *)(*(u8 **)(*(u8 **)(o + 0x90) + 0x10) + 0xCA) == -1;
    }
    switch (*(u16 *)(o + 0x9A)) {
        case 5:
        case 27:
        case 39:
        case 80:
        case 81:
        case 82:
        case 84:
        case 86:
        case 87:
        case 88:
        case 94:
        case 95:
        case 96:
        case 97:
        case 98:
        case 99:
        case 100:
        case 101:
        case 102:
        case 103:
        case 104:
        case 105:
            return 1;
        case 20:
        case 106:
            if (*(u16 *)(o + 0xAA) == 7 || *(u16 *)(o + 0xAA) == 10) {
                *(u16 *)(o + 0xA8) |= 8;
                return 0;
            }
            if (f) {
                *(u16 *)(o + 0xA8) |= 8;
            } else {
                *(u16 *)(o + 0xA8) &= ~8;
            }
            return f ^ 1;

        case 25:
        case 85:
            return 0;
        default:
            if (f) {
                *(u16 *)(o + 0xA8) |= 8;
            } else {
                *(u16 *)(o + 0xA8) &= ~8;
            }
            return f ^ 1;
    }
}

#define HO(off, t) (((struct { t f; } *)((u8 *)o + (off)))->f)
#define HE (*o)
#define HEF(off, t) (((struct { t f; } *)((u8 *)*o + (off)))->f)
#define HD (*(u8 **)((u8 *)o + 0xB8))
#define HG ((u8 *)gCurLevel)
#define HAIS(x, s) ((void (*)(void *, s32))ai_set_state)(x, s)
#define HMTX(x) ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.2f, 1, x)
typedef struct {
    f32 x, y, z;
} OhV;
typedef struct { u8 p[0xCC8]; struct { OhV v; u8 pad[0xA8 - 12]; } b[1]; } OhA;
#define HB(i) ((*(OhA **)(HG + 0xC0))->b[i].v)
s32 obj_hit_handler(f32 **o, s16 dmg, s16 type, s32 idx)
{
  OhV p;
  OhV q;
  if (!((u8) obj_anim_check_state(o)))
  {
    goto zero;
  }
  switch HO(0x9A, u16)
  {
    case 0x5D:
      ai_play_sfx_once(*o, 1);
      enemy_apply_damage(o, dmg, type);
      return 1;

    case 0x27:
      if (((type == 7) && (HO(0xAA, u16) == 0)) && (HO(0xAE, u16) != 2))
    {
      if (!((u8) sfx_obj_is_playing(&gSfxPlayer, *o)))
      {
        ((void (*)(f32 *, s32)) ai_play_sfx)(*o, 1);
      }
      *(f32 *)(HD + 0x2C) = HEF(0x74, f32);
      HEF(0xB4, f32) = 2.6f;
      HAIS(o, 1);
      return 1;
    }
      if ((type == 0x14) && (HO(0xAA, u16) != 0x13))
    {
      HAIS(o, 0x13);
      HO(0xB6, s16) = 0;
      goto one;
    }
      goto zero;

    case 0x19:

    case 0x4D:

    case 0x50:

    case 0x51:

    case 0x52:

    case 0x54:

    case 0x55:

    case 0x56:

    case 0x57:

    case 0x58:

    case 0x5C:

    case 0x5E:

    case 0x64:

    case 0x65:

    case 0x68:

    case 0x69:
      goto zero;

    case 0x5B:
      if (type == 10)
    {
      q = HB(idx);
      if (((HEF(0x60, f32) * q.x) + (HEF(0x68, f32) * q.z)) < (-0.4f))
      {
        HEF(0x128, u16) = 0;
        obj_spawn(0x08C904AC, 3, (f32 *) (((u8 *) (*o)) + 0x70), 10.0f, 0, 0);
        return 1;
      }
      HB(idx).x = -(HB(idx).x);
      HB(idx).y = -(HB(idx).y);
      {
        f32 nz = -HB(idx).z;
        asm(""::"f"(nz));
        HB(idx).z = nz;
      }
      goto zero;
    }
      goto zero;

    case 0x59:
    {
      s16 t;
      if (type != 7)
    {
      s32 c;
      if (type == 0x11)
      {
        goto zero;
      }
      c = ++(*(u16 *)(HD + 0x30));
      if (type == 0xB)
      {
        if (c <= 0)
        {
          return 1;
        }
      }
      else
        if (c < 5)
      {
        return 1;
      }
      if (HO(0xAA, u16) != 8)
      {
        HAIS(o, 8);
      }
      HO(0xB6, s16) = 0;
      *(u16 *)(HD + 0x30) = 0;
      goto one;
    }
      if (HO(0xAA, u16) == 8)
    {
      enemy_apply_damage(o, -300, 7);
      t = *(s16 *)(HD + 0x20);
      if (t != (-1))
      {
        p = HEF(0x70, OhV);
        p.y += 4.0f;
        ((void (*)(f32, s32, void *)) mtxf_rotate_axis)(0.2f, 1, ((u8 *) obj_spawn(0x0A010CE8, 0, &p.x, 1.0f, 0, t)) + 0x60);
      }
      sfx_stop_owner(&gSfxPlayer, *o);
      HO(0xAA, u16) = 6;
      goto one;
    }
      return 1;
    }

    case 0x31:
      if (type == 0xF)
    {
      f32 **x = *((f32 ***) (HD + 0xC));
      if (x == 0)
      {
        return 1;
      }
      if ((*((u16 *) (((u8 *) x) + 0xAA))) == 8)
      {
        HAIS(x, 0);
        *((s16 *) (((u8 *) x) + 0xAE)) = 0x14;
        goto one;
      }
      return 1;
    }
      goto zero;

    case 0x4F:
      if (type == 0xF)
    {
      if (HEF(0x13A, u16) == 0xB)
      {
        goto zero;
      }
      if (HO(0xAA, u16) == 8)
      {
        HAIS(o, 0);
        HO(0xAE, u16) = 0x14;
        goto one;
      }
      if (HO(0xAE, u16) == 0)
      {
        HAIS(o, 6);
        return 1;
      }
      return 1;
    }
      goto zero;

    case 0x14:

    case 0x6A:
    {
      u16 h;
      h = HEF(0x128, u16);
      if (h != 0)
      {
        if (h < 0xB)
        {
          f32 sc;
          p = HEF(0x70, OhV);
          obj_spawn(0x08C904AC, 2, &p.x, 5.0f, 0, 0);
          sc = 2.0f;
          if (HO(0x9A, u16) == 0x6A)
          {
            sc = 1.0f;
          }
          obj_spawn_debris(0, 4, 0x28, 0x06450805, p.x, p.y + 8.0f, p.z, sc);
          HEF(0x128, u16) = 0;
        }
        else
        {
          HEF(0x128, u16) = h - 10;
        }
      }
      return 1;
    }

    case 0x4C:
      if (type == 5)
    {
      if (idx != 2)
      {
        HAIS(o, 4);
        HEF(0x13C, u16) = 0;
        goto one;
      }
      HAIS(o, 10);
      return 1;
    }
      goto zero;

    case 0x43:
      if (HO(0xAE, u16) < 0x33)
    {
      s32 i;
      if (type == 5)
      {
        goto zero;
      }
      i = 0;
      do
      {
        f32 f;
        i++;
        p.x = HEF(0x70, f32) + (rand_signed_float() * 5.0f);
        p.y = HEF(0x74, f32) + 6.0f;
        p.z = HEF(0x78, f32) + (rand_signed_float() * 5.0f);
        f = rand_signed_float() * 0.8f;
        q.y = 0.8f;
        q.x = f;
        q.z = rand_signed_float() * 0.8f;
        obj_spawn(0x6D006C, 0x50, &p.x, (rand_signed_float() * 0.2f) + 0.8f, &q.x, 0);
      }
      while (i < 3);
            enemy_apply_damage(o, dmg, type);
      goto one;
    }
      goto zero;

    case 0x4E:
    {
      s32 s;
    {
      u16 aa;
      aa = HO(0xAA, u16);
      if ((aa != 10) & (aa != 6))
    {
      if ((*(s32 *)(HD + 0x24)) == 0)
      {
        s = 10;
        if (type == 0)
        {
          s = 300;
        }
        if (type == 7)
        {
          s = 50;
        }
        if (s < HEF(0x128, u16))
        {
          obj_set_tint(*o, 0xFF, 0, 0);
          HEF(0x128, u16) -= s;
        }
        else
        {
          HEF(0x128, u16) = 0;
        }
        if (HEF(0x128, u16) == 0)
        {
          if (HO(0xAA, u16) != 6)
          {
            s32 f;
            f32 *e;
            HAIS(o, 6);
            p.x = HEF(0x70, f32);
            p.y = HEF(0x74, f32) + 5.0f;
            p.z = HEF(0x78, f32);
            obj_spawn(0x08C904AC, 1, &p.x, 35.0f, 0, 0);
            obj_spawn_debris(0, 6, 0x28, 0x08650805, p.x, p.y, p.z, 1.0f);
            obj_spawn_debris(0, 6, 0x28, 0x06450805, p.x, p.y + 8.0f, p.z, 1.0f);
            f = 1;
            e = *o;
            switch (*((u16 *) ((*((u8 **) (((u8 *) e) + 0xD8))) + 0x110E)))
            {
              case 0x1B:
                f = 0;

              case 0x6:

              case 0x43:

              case 0x47:

              case 0x49:

              case 0x53:

              case 0x5C:

              case 0x5D:
                sfx_play_varied(0, ((s32) e) & (-f), 2, 0);
                break;

              case 0x3:

              case 0x5:

              case 0x7:

              case 0x1A:

              case 0x1F:

              case 0x4E:

              case 0x59:
                sfx_play_varied(1, ((s32) e) & (-f), 2, 0);
                break;

              case 0x4C:
                sfx_play_varied(0x81ED, ((s32) e) & (-f), 2, 0);
                break;

              case 0x6A:
                break;

            }

          }
          HEF(0x128, s16) = 10;
          *(s32 *)(HD + 0x24) = (*(s32 *)(HG + 0x250)) + 0xFA;
          goto one;
        }
        return 1;
      }
    }
      goto zero;
    }
    }

    case 0x1F:
    {
      u16 aa;
    {
      aa = HO(0xAA, u16);
      dmg = -1;
      if ((type == 0xE) | (type == 7))
      {
        dmg = -0x43;
      }
      if ((aa != 10) & (aa != 6))
      {
        u16 h;
        if (rand_byte() & 1)
        {
          ai_play_sfx_once(*o, 1);
        }
        else
        {
          ai_play_sfx_once(*o, 5);
        }
        enemy_spawn_hit_debris(o, type);
        h = HEF(0x128, u16);
        if (((u16) (-dmg)) < h)
        {
          HEF(0x128, u16) = h + dmg;
        }
        else
        {
          HEF(0x128, u16) = 0;
        }
        if (HEF(0x128, u16) == 0)
        {
          s32 t = *(u16 *)(HD + 0x20);
          if ((s16)t != (-1))
          {
            s32 id;
            p = HEF(0x70, OhV);
            p.y += 4.0f;
            switch ((s32) (*((f32 *) ((*((u8 **) ((*(s32 *)(HG + 0x230)) + ((s16)t * 4)))) + 8))))
            {
              case 5:
                id = 0x0AA10000;
                goto spawn;

              case 6:
                id = 0x0AC10000;
                goto spawn;

              case 7:
                id = 0x0AE10000;
                goto spawn;

              case 8:
                id = 0x0B010000;
                goto spawn;

              case 9:
                id = 0x0B210000;
                spawn:
              obj_spawn(id | 0xCE9, 0, &p.x, 4.0f, 0, (s16)t);

                break;

            }

          }
          HAIS(o, 6);
          HEF(0x128, u16) = 10;
          *(s32 *)(HD + 0x24) = *(s32 *)(HG + 0x250);
          goto one;
        }
        return 1;
      }
      goto zero;
    }
    }

    case 0x47:
      if (type == 0xF)
    {
      enemy_apply_damage(o, dmg, 0xF);
      HAIS(o, 6);
      return 1;
    }
      goto zero;

    case 0x49:
      if (HEF(0x128, u16) != 0)
    {
      enemy_apply_damage(o, dmg, type);
      if (HEF(0x128, u16) == 0)
      {
        enemy_spawn_explosion(o);
        HAIS(o, 6);
        return 1;
      }
      return 1;
    }
      return 1;

    case 0x1B:
      if (HEF(0x128, u16) != 0)
    {
      if ((HO(0xAA, u16) == 4) || ((HEF(0x13A, u16) == 0xB) && (((u32) (HEF(0x13C, u16) - 3)) < 10)))
      {
        if (type == 0xE)
        {
          dmg = -0x43;
        }
        enemy_apply_damage(o, dmg, type);
        if (HEF(0x128, u16) != 0)
        {
          ai_play_sfx_once(*o, 1);
          return 1;
        }
        sfx_play_varied(0x8261, 0, 3, 0);
        return 1;
      }
      return 1;
    }
      return 1;

    case 0x5:
      if (type == 0)
    {
      dmg = -100;
    }
      enemy_apply_damage(o, dmg, type);
      if (HEF(0x128, u16) == 0)
    {
      sfx_stop_owner_all(&gSfxPlayer, *o);
      return 1;
    }
      ai_play_sfx_once(*o, 1);
      return 1;

    case 0x18:
      if (type == 7)
    {
      q.x = HEF(0x70, f32) - (*((f32 *) (((u8 *) gPlayer) + 0x30)));
      q.y = 0.0f;
      q.z = HEF(0x78, f32) - (*((f32 *) (((u8 *) gPlayer) + 0x38)));
      if (((HEF(0x60, f32) * q.x) + (HEF(0x68, f32) * q.z)) < (-0.8f))
      {
        HAIS(o, 6);
        return 1;
      }
    }
      HAIS(o, 10);
      goto one;

    case 0x53:
    {
      s16 t;
    {
      s16 s;
    {
      u16 aa;
      aa = HO(0xAA, u16);
      if ((aa != 10) & (aa != 6))
    {
      u16 h;
      s = 10;
      ai_play_sfx_once(*o, 1);
      enemy_spawn_hit_debris(o, type);
      if (type == 10)
      {
        s = 0x6E;
      }
      else
        if ((type == 0xB) | (type == 7))
      {
        s = 0x43;
      }
      h = HEF(0x128, u16);
      if (s < h)
      {
        HEF(0x128, u16) = h - s;
        goto one;
      }
      aa = HO(0xAA, u16);
      if ((aa != 6) & (aa != 0x13))
      {
        HO(0x98, s8) = 0;
        HAIS(o, 6);
        *(s32 *)(HD + 0x24) = *(s32 *)(HG + 0x250);
        t = *(s16 *)(HD + 0x20);
        if (t != (-1))
        {
          p = HEF(0x70, OhV);
          p.y += 4.0f;
          ((void (*)(f32, s32, void *)) mtxf_rotate_axis)(0.2f, 1, ((u8 *) obj_spawn(0x0A010CE8, 0, &p.x, 1.0f, 0, t)) + 0x60);
          return 1;
        }
        return 1;
      }
      return 1;
    }
      if (aa == 10)
    {
      HB(idx).x = -(HB(idx).x);
      HB(idx).y = -(HB(idx).y);
      HB(idx).z = -(HB(idx).z);
      goto zero;
    }
      goto zero;
    }
    }
    }

    case 0x3:
    {
      u16 aa;
      aa = HO(0xAA, u16);
      if ((aa != 10) & (aa != 6))
    {
      if ((*(s32 *)(HD + 0x24)) == 0)
      {
        s16 d = -dmg;
        if (type == 4)
        {
          HAIS(o, 10);
          zero:
          return 0;
        }
        if (type == 0xC)
        {
          d = 0x43;
        }
        if (d < HEF(0x128, u16))
        {
          ai_play_sfx_once(*o, 1);
          enemy_spawn_hit_debris(o, type);
          HEF(0x128, u16) -= d;
        }
        else
        {
          HEF(0x128, u16) = 0;
        }
        if (HEF(0x128, u16) == 0)
        {
          if (HO(0xAA, u16) != 6)
          {
            ai_play_sfx_once(*o, 2);
            HAIS(o, 6);
          }
          HEF(0x128, s16) = 100;
          *(s32 *)(HD + 0x24) = (*(s32 *)(HG + 0x250)) + 0xFA;
          goto one;
        }
        return 1;
      }
    }
      goto zero;
    }

    case 0x7:
    {
      u16 aa;
      aa = HO(0xAA, u16);
      if ((aa != 10) & (aa != 6))
    {
      if (type == 4)
      {
        p = HEF(0x70, OhV);
        sfx_play_3d(&gSfxPlayer, 0x13D, 0x64, 0x64, &gCameraMatrix, &p.x, *o, 2);
        ai_spawn_drop(HD);
        HAIS(o, 6);
        *(s32 *)(HD + 0x24) = *(s32 *)(HG + 0x250);
        return 1;
      }
      if ((type == 0xC) | (type == 0xF))
      {
        u8 *dd;
        HAIS(o, 10);
        dd = HD;
        *((u16 *) (dd + 0x1C)) = *((u16 *) (dd + 0x14));
        return 0;
      }
    }
      goto zero;
    }

    case 0x1A:
      if ((type == 7) && (HEF(0x13A, u16) == 5))
    {
      enemy_apply_damage(o, -1000, 7);
      return 1;
    }
      char_anim_play(5, *o);
      HAIS(o, 8);
      return 1;

    case 0x6:
    {
      s32 d = dmg;
      if (HEF(0x128, u16) < (-d))
    {
      if (HO(0xAA, u16) != 6)
      {
        ai_play_sfx_once(*o, 1);
        HAIS(o, 6);
        return 1;
      }
      return 1;
    }
      ai_play_sfx_once(*o, 1);
      enemy_apply_damage(o, d, type);
      return 1;
    }

    case 0x5A:
      if ((*(u8 *)(HD + 0x11)) != 2)
    {
      if (type == 0xE)
      {
        dmg = -0x43;
      }
      if ((((s16) HEF(0x128, u16)) + dmg) <= 0)
      {
        if (HO(0xAA, u16) != 6)
        {
          HAIS(o, 6);
          p.x = HEF(0x70, f32);
          p.y = HEF(0x74, f32);
          p.z = HEF(0x78, f32);
          obj_spawn(0x08C904AC, 1, &p.x, 35.0f, 0, 0);
          return 1;
        }
        return 1;
      }
      enemy_apply_damage(o, dmg, type);
      return 1;
    }
      goto zero;

    default:
      enemy_apply_damage(o, dmg, type);
      return 1;

  }

  one:
  return 1;
}

typedef struct {
    u8 p0[0xC];
    s32 c;
    s32 x10;
    s32 x14;
    s32 x18;
    s32 x1C;
    s32 x20;
    s32 x24;
    s32 x28;
    s32 x2C;
} OfrD;
void obj_frame_reset(u8 *o) {
    switch (*(u16 *)(o + 0x9A)) {
        case 87:
            *(f32 *)(*(u8 **)o + 0x124) = 10.0f;
            break;
        case 77:
            ai_resolve_obj_index(&(*(OfrD **)(o + 0xB8))->c);
            obj_clear_child_flag((*(OfrD **)(o + 0xB8))->c);
            break;
        case 3:
        case 7:
        case 78:
        case 89:
            if (((u8 *)*(OfrD **)(o + 0xB8))[0x16] == 0) {
                ai_resolve_obj_index(&(*(OfrD **)(o + 0xB8))->c);
                ai_resolve_obj_index(&(*(OfrD **)(o + 0xB8))->x10);
                obj_clear_flag_c8((*(OfrD **)(o + 0xB8))->c);
                obj_clear_flag_c8((*(OfrD **)(o + 0xB8))->x10);
            } else {
                (*(OfrD **)(o + 0xB8))->c = 0;
                (*(OfrD **)(o + 0xB8))->x10 = 0;
            }
            break;
        case 5:
            ai_resolve_obj_index(&(*(OfrD **)(o + 0xB8))->x18);
            obj_clear_flag_c8((*(OfrD **)(o + 0xB8))->x18);
            break;
        case 79:
            ai_resolve_obj_index(&(*(OfrD **)(o + 0xB8))->c);
            obj_clear_child_flag((*(OfrD **)(o + 0xB8))->c);
            break;
        case 83:
            if (((u8 *)*(OfrD **)(o + 0xB8))[0x16] == 0) {
                ai_resolve_obj_index(&(*(OfrD **)(o + 0xB8))->c);
                ai_resolve_obj_index(&(*(OfrD **)(o + 0xB8))->x10);
                obj_clear_flag_c8((*(OfrD **)(o + 0xB8))->c);
                obj_clear_flag_c8((*(OfrD **)(o + 0xB8))->x10);
            } else {
                (*(OfrD **)(o + 0xB8))->c = 0;
                (*(OfrD **)(o + 0xB8))->x10 = 0;
            }
            break;
        case 31:
            if (((u8 *)*(OfrD **)(o + 0xB8))[0x16] == 0) {
                ai_resolve_obj_index(&(*(OfrD **)(o + 0xB8))->c);
                ai_resolve_obj_index(&(*(OfrD **)(o + 0xB8))->x10);
                obj_clear_flag_c8((*(OfrD **)(o + 0xB8))->c);
                obj_clear_flag_c8((*(OfrD **)(o + 0xB8))->x10);
            } else {
                (*(OfrD **)(o + 0xB8))->c = 0;
                (*(OfrD **)(o + 0xB8))->x10 = 0;
            }
            *(s16 *)((u8 *)&gCharSfxSets + *(s32 *)(*(u8 **)(*(u8 **)o + 0xD8) + 0x1120) * 0x60) = 0x265;
            break;
        case 90:
            if (((u8 *)*(OfrD **)(o + 0xB8))[0x11] == 1) {
                ai_resolve_obj_index(&(*(OfrD **)(o + 0xB8))->x20);
                obj_clear_flag_c8((*(OfrD **)(o + 0xB8))->x20);
                obj_clear_child_flag((*(OfrD **)(o + 0xB8))->x20);
            } else if (((u8 *)*(OfrD **)(o + 0xB8))[0x11] == 2) {
                ai_resolve_obj_index(&(*(OfrD **)(o + 0xB8))->x20);
                ai_resolve_obj_index(&(*(OfrD **)(o + 0xB8))->x24);
                obj_clear_flag_c8((*(OfrD **)(o + 0xB8))->x20);
                obj_clear_flag_c8((*(OfrD **)(o + 0xB8))->x24);
                obj_clear_child_flag((*(OfrD **)(o + 0xB8))->x20);
                obj_clear_child_flag((*(OfrD **)(o + 0xB8))->x24);
            }
            break;
        case 39:
            ai_resolve_obj_index(&(*(OfrD **)(o + 0xB8))->c);
            ai_resolve_obj_index(&(*(OfrD **)(o + 0xB8))->x14);
            ai_resolve_obj_index(&(*(OfrD **)(o + 0xB8))->x1C);
            ai_resolve_obj_index(&(*(OfrD **)(o + 0xB8))->x24);
            obj_clear_child_flag((*(OfrD **)(o + 0xB8))->x24);
            break;
        case 95:
            ai_resolve_obj_index(&(*(OfrD **)(o + 0xB8))->x2C);
            obj_clear_child_flag((*(OfrD **)(o + 0xB8))->x2C);
            break;
    }
}

typedef struct { u32 w[16]; } ErBlk;
typedef struct { u32 w[3]; } ErV3;
typedef struct {
    u8 p0[0x40]; ErBlk m; u8 p80[0];
} ErDummy;
typedef struct {
    u8 p0[0x40]; ErBlk m40; f32 v80, v84, v88; u8 p8C[0x18]; f32 spdA4; u8 pA8[8]; u8 bB0[0xC]; ErV3 vBC; u8 pC8[0x60];
    u16 hp128; u8 st12A; u8 p12B; f32 sc12C; u8 p130[8]; u8 a138; u8 p139[3]; s16 f13C;
} ErC;
void enemy_reset(u8 *e, u16 *def) {
    ErC *c;
    *(s16 *)(e + 0xAC) = 0;
    *(s16 *)(e + 0xAE) = 0;
    *(s16 *)(e + 0xB0) = 0;
    *(s16 *)(e + 0xB2) = 0;
    *(s16 *)(e + 0xB4) = 0;
    *(s16 *)(e + 0xB6) = 0;
    (*(ErC **)e)->spdA4 = def[1] / 128.0f;
    (*(ErC **)e)->hp128 = def[0];
    if (((u8 *)gPlayer)[0x5B0] != 0) {
        (*(ErC **)e)->hp128 *= 2;
    }
    (*(ErC **)e)->sc12C = 1.0f;
    (*(ErC **)e)->st12A = 0;
    (*(ErC **)e)->f13C = 0;
    e[0x98] = 0;
    (*(ErC **)e)->a138 = 0xFF;
    (*(ErC **)e)->v80 = -*(f32 *)(e + 0x24);
    (*(ErC **)e)->v84 = -*(f32 *)(e + 0x28);
    (*(ErC **)e)->v88 = -*(f32 *)(e + 0x2C);
    *(s16 *)(e + 0xA8) = 3;
    ((void (*)(void *, s32, s32))memset)((*(ErC **)e)->bB0, 0, 12);
    if (*(s32 *)(e + 0x90) == 0) {
        (*(ErC **)e)->m40 = *(ErBlk *)(e + 4);
    }
    (*(ErC **)e)->vBC = *(ErV3 *)(e + 0x34);
    ((void (*)(s32, void *))char_anim_play)(2, *(void **)e);
    ((void (*)(void *, s32))ai_set_state)(e, 0);
}

typedef struct { f32 x, y, z; } Ea19V;
typedef struct { f32 m[4][4]; } Ea19M;
#define E19(off, t) (*(t *)((u8 *)o + (off)))
void enemy_ai_19(u8 **o, u8 *d)
{
  u8 *e;
  s32 id;
  s32 k;
  s32 s2;
  s32 i;
  f32 sc;
  u16 n;
  u8 *p;
  u8 *pl;
  Ea19V pos;
  Ea19V dir;
  f32 t;
  f32 u;
  f32 c;
  f32 v;
  id = 0x0A210005;
  if ((*((u16 *) ((*((u8 **) ((*o) + 0xD8))) + 0x110E))) == 0x6A)
  {
    id = 0x08610005;
  }
  ((void (*)(void *, s32, s32)) char_anim_play_blend)(*o, 0, 0);
  if ((*((u16 *) (((u8 *) o) + 0xAE))) != 0)
  {
    s2 = ((*((s32 *) (((u8 *) gCurLevel) + 0x250))) - (*((u16 *) (d + 0x12)))) % ((*((u16 *) (d + 0xE))) + (*((u16 *) (d + 0x10))));
    if ((((*((s16 *) (d + 0x16))) != (-1)) && ((((s32 (*)(s32)) trigger_get_flag)(*((s16 *) (d + 0x16))) & 0xFF) == 1)) && ((*((u16 *) (d + 0xE))) < s2))
    {
      *((u16 *) (((u8 *) o) + 0xAE)) = 0;
    }
    else
    {
      *((u16 *) (((u8 *) o) + 0xAA)) = 7;
      return;
    }
  }
  if ((*((u16 *) (((u8 *) o) + 0xAA))) != 11)
  {
    if ((*((u16 *) ((*o) + 0x128))) == 0)
    {
      *((u16 *) (((u8 *) o) + 0xAA)) = 10;
    }
    else
    {
      n = *((u16 *) (d + 0xE));
      s2 = ((*((s32 *) (((u8 *) gCurLevel) + 0x250))) - (*((u16 *) (d + 0x12)))) % (n + (*((u16 *) (d + 0x10))));
      if ((s2 < n) & (s2 >= 0))
      {
        *((u16 *) (((u8 *) o) + 0xAA)) = 1;
      }
      else
      {
        *((u16 *) (((u8 *) o) + 0xAA)) = 7;
        s2 -= n;
        if (((*((s16 *) (d + 0x16))) != (-1)) && (!(((s32 (*)(s32)) trigger_get_flag)(*((s16 *) (d + 0x16))) & 0xFF)))
        {
          *((u16 *) (((u8 *) o) + 0xAE)) = 1;
        }
      }
    }
  }
  sc = ((f32) (*((u16 *) (d + 0x18)))) / 32.0f;
  if (sc == 0.0f)
  {
    sc = 1.0f;
  }
  switch (*((u16 *) (((u8 *) o) + 0xAA)))
  {
    case 11:
      *((u16 *) (((u8 *) o) + 0xAC)) = 0;
      *((u16 *) (((u8 *) o) + 0xAE)) = 0;
      *((u16 *) (((u8 *) o) + 0xB0)) = 0;
      *((u16 *) (((u8 *) o) + 0xB2)) = 0;
      *((u16 *) (((u8 *) o) + 0xB4)) = 0;
      *((u16 *) (((u8 *) o) + 0xB6)) = 0;
      ((ErZ *) (*o))->spdA4 = ((f32) (*((u16 *) (d + 2)))) / 128.0f;
      ((ErZ *) (*o))->hp128 = *((u16 *) d);
      if (((u8 *) gPlayer)[0x5B0] != 0)
    {
      ((ErZ *) (*o))->hp128 *= 2;
    }
      *((f32 *) ((*o) + 0x12C)) = 1.0f;
      (*o)[0x12A] = 0;
      *((u16 *) ((*o) + 0x13C)) = 0;
      *((u8 *) (((u8 *) o) + 0x98)) = 0;
      (*o)[0x138] = 0xFF;
      *((f32 *) ((*o) + 0x80)) = -(*((f32 *) (((u8 *) o) + 0x24)));
      *((f32 *) ((*o) + 0x84)) = -(*((f32 *) (((u8 *) o) + 0x28)));
      *((f32 *) ((*o) + 0x88)) = -(*((f32 *) (((u8 *) o) + 0x2C)));
      *((u16 *) (((u8 *) o) + 0xA8)) = 3;
      memset((*o) + 0xB0, 0, 0xC);
      if ((*((s32 *) (((u8 *) o) + 0x90))) == 0)
    {
      *((Ea19M *) ((*o) + 0x40)) = *((Ea19M *) (((u8 *) o) + 4));
    }
      *((Ea19V *) ((*o) + 0xBC)) = *((Ea19V *) (((u8 *) o) + 0x34));
      char_anim_play(2, (f32 *) (*o));
      ((void (*)(void *, s32)) ai_set_state)(o, 0);
      char_anim_play(2, (f32 *) (*o));
      *((u16 *) (((u8 *) o) + 0xA8)) &= 0xFFFE;
      *((f32 *) ((*o) + 0x12C)) = sc;
      return;

    case 1:
      k = *((u16 *) (d + 0xE));
      pos = *((Ea19V *) (((u8 *) o) + 0x34));
      t = (((f32) s2) + 1.0f) / ((f32) k);
      pos.x += (-(*((f32 *) (((u8 *) o) + 0x24)))) * (((((f32) (*((u16 *) (d + 0xC)))) / 32.0f) + 2.0f) * t);
      pos.z += (-(*((f32 *) (((u8 *) o) + 0x2C)))) * (((((f32) (*((u16 *) (d + 0xC)))) / 32.0f) + 2.0f) * t);
      u = (t + t) - 1.0f;
      c = (u * u) * u;
      v = -c;
      if (v > 0.0f)
    {
      v = c;
    }
      pos.y += (v + 1.0f) * (((f32) (*((u16 *) (d + 0xA)))) / 32.0f);
      if (s2 != 0)
    {
      dir.x = pos.x - (*((f32 *) ((*o) + 0x70)));
      dir.y = pos.y - (*((f32 *) ((*o) + 0x74)));
      dir.z = pos.z - (*((f32 *) ((*o) + 0x78)));
      if ((((f32) (*((u16 *) (d + 0xC)))) / 32.0f) < 3.0f)
      {
        dir.y = 2.0f;
      }
    }
    else
    {
      dir.x = pos.x - (*((f32 *) (((u8 *) o) + 0x34)));
      dir.y = pos.y - (*((f32 *) (((u8 *) o) + 0x38)));
      dir.z = pos.z - (*((f32 *) (((u8 *) o) + 0x3C)));
    }
      ((void (*)(void *, f32 *)) mtxf_look_dir)((*o) + 0x40, &dir.x);
      *((Ea19V *) ((*o) + 0x70)) = pos;
      e = *o;
      if (((*((u16 *) (e + 0x13A))) != 2) && ((*((u16 *) (e + 0x13C))) == 7))
    {
      char_anim_play(2, (f32 *) e);
      pos.x -= *((f32 *) (((u8 *) gPlayer) + 0x30));
      pos.y -= *((f32 *) (((u8 *) gPlayer) + 0x34));
      pos.z -= *((f32 *) (((u8 *) gPlayer) + 0x38));
      if (((((pos.x * pos.x) + (pos.y * pos.y)) + (pos.z * pos.z)) < 49.0f) && ((*((u16 *) (((u8 *) gPlayer) + 0xC8))) != 0x1F))
      {
        ai_damage_player((f32 **) o);
      }
    }
    else
    {
      pl = (u8 *) gPlayer;
      if ((!(pl[0x2F4] & 1)) && ((*((s32 *) (pl + 0x2F0))) != 0x11))
      {
        pos.x -= *((f32 *) (pl + 0x30));
        pos.y -= *((f32 *) (pl + 0x34));
        pos.z -= *((f32 *) (pl + 0x38));
        v = ((pos.x * pos.x) + (pos.y * pos.y)) + (pos.z * pos.z);
        if (v < ((sc * 49.0f) * sc))
        {
          ai_damage_player((f32 **) o);
        }
      }
    }
      if (s2 == (((*((u16 *) (d + 0xE))) >> 1) - 8))
    {
      char_anim_play(3, (f32 *) (*o));
    }
      if (s2 == (((*((u16 *) (d + 0xE))) >> 1) + 8))
    {
      ((void (*)(void *, s32)) ai_play_sfx)(*o, 0);
    }
      if (s2 == ((*((u16 *) (d + 0xE))) - 2))
    {
      pos = *((Ea19V *) ((*o) + 0x70));
      pos.y = (*((f32 *) (((u8 *) o) + 0x38))) + 5.0f;
      for (i = 0; i < 4; i++)
      {
        dir.x = rand_signed_float();
        dir.z = rand_signed_float();
        dir.y = (rand_signed_float() * 0.4f) + 1.2f;
        p = obj_spawn(id, 0x14, &pos.x, 2.5f, &dir.x, 0);
        if (p != 0)
        {
          *((s16 *) (p + 0x60)) = rand_byte() & 3;
        }
      }

      ((void (*)(void *, s32)) ai_play_sfx)(*o, 5);
    }
      return;

    case 7:
      if (s2 == ((*((u16 *) (d + 0x10))) - 2))
    {
      pos = *((Ea19V *) (((u8 *) o) + 0x34));
      pos.y = (*((f32 *) (((u8 *) o) + 0x38))) + 5.0f;
      ((void (*)(void *, s32)) ai_play_sfx)(*o, 3);
      for (i = 0; i < 3; i++)
      {
        dir.x = rand_signed_float();
        dir.z = rand_signed_float();
        dir.y = (rand_signed_float() * 0.2f) + 0.8f;
        p = obj_spawn(id, 0xF, &pos.x, 2.5f, &dir.x, 0);
        if (p != 0)
        {
          *((s16 *) (p + 0x60)) = rand_byte() & 3;
        }
      }

    }
      return;

    case 10:
      n = *((u16 *) (d + 0xE));
      s2 = ((*((s32 *) (((u8 *) gCurLevel) + 0x250))) - (*((u16 *) (d + 0x12)))) % (n + (*((u16 *) (d + 0x10))));
      if (s2 == n)
    {
      (*((u16 *) (((u8 *) o) + 0xB6)))++;
    }
      if (((*((u16 *) (((u8 *) o) + 0xB6))) == (*((u16 *) (d + 0x14)))) && ((*((u16 *) (((u8 *) o) + 0xB6))) != 0))
    {
      *((u16 *) (((u8 *) o) + 0xB6)) = 0;
      *((u16 *) ((*o) + 0x128)) = *((u16 *) d);
    }
      return;

  }

}

void enemy_ai_32(f32 **arg0) {
    M2C_FIELD(*arg0, u8 *, 0x138) = 0xFF;
    cutscene_apply_player_rot();
}

void enemy_ai_01(f32 **arg0) {
    void *temp_v1;
    void *temp_v1_2;

    temp_v1 = M2C_FIELD(arg0, void **, 0x90);
    if (temp_v1 != NULL) {
        M2C_FIELD(temp_v1, u16 *, 0xC8) = (u16)(M2C_FIELD(temp_v1, u16 *, 0xC8) | 0x1000);
    }
    ai_move_step(M2C_FIELD(arg0, f32 **, 0), 1);
    if (M2C_FIELD(arg0, u16 *, 0xAA) == 0xB) {
        temp_v1_2 = M2C_FIELD(arg0, void **, 0x90);
        if (temp_v1_2 != NULL) {
            M2C_FIELD(temp_v1_2, u16 *, 0xC8) = (u16)(M2C_FIELD(temp_v1_2, u16 *, 0xC8) | 0x1000);
        }
        M2C_FIELD(M2C_FIELD(arg0, f32 **, 0), u8 *, 0x138) = 0xFF;
        M2C_FIELD(arg0, u16 *, 0xA8) = (u16)(M2C_FIELD(arg0, u16 *, 0xA8) | 1);
        char_anim_play(2, M2C_FIELD(arg0, f32 **, 0));
        if (bossfight_init(arg0, 0) & 0xFF) {
            M2C_FIELD(arg0, u16 *, 0xAA) = 0U;
        }
    }
}

void enemy_ai_00(Ea00Obj *o) {
    if (o->mdl != NULL) {
        o->mdl->flags |= 0x1000;
    }
    if (o->x8C != 0) {
        Ea00Anim *a = o->mdl->anim;
        if (a->frame == a->nframes - 1) {
            o->x8C = 0;
        }
        if (o->state == 11) {
            o->chr->x138 = 0xFF;
            char_anim_play(2, (f32 *)o->chr);
            o->state = 0;
        } else if (o->state == 0) {
            bossfight_init((f32 **)o, 1);
            o->state = 7;
        }
    }
}

typedef struct { f32 x, y, z; } Ea27V;
typedef struct { f32 m[4][4]; } Ea27M;
#define E27(off, t) (*(t *)((u8 *)o + (off)))
#define E27F(off) (*(f32 *)(e + (off)))
void enemy_ai_27(u8 **o, u8 *d) {
    u8 *e = *o;
    u8 *pl;
    f32 pos[3];
    f32 dist;
    f32 f;
    f32 t;
    f32 r;
    s32 id;

    ((void (*)(void *))char_move)(e);
    ((void (*)(void *, s32, s32))char_anim_play_blend)(e, 0, 0);
    char_anim_play(1, e);
    enemy_collide_move(e, (s32)gPlayer, (s32)gCurLevel, 0);
    switch (E27(0xAA, u16)) {
    case 11:
        E27(0xAC, u16) = 0;
        E27(0xAE, u16) = 0;
        E27(0xB0, u16) = 0;
        E27(0xB2, u16) = 0;
        E27(0xB4, u16) = 0;
        E27(0xB6, u16) = 0;
        ((f32 *)*o)[0xA4 / 4] = (f32) * (u16 *)(d + 2) / 128.0f;
        pl = (u8 *)gPlayer;
        *(u16 *)(*o + 0x128) = *(u16 *)d;
        if (pl[0x5B0] != 0) {
            *(u16 *)(*o + 0x128) *= 2;
        }
        *(f32 *)(*o + 0x12C) = 1.0f;
        (*o)[0x12A] = 0;
        *(u16 *)(*o + 0x13C) = 0;
        E27(0x98, u8) = 0;
        (*o)[0x138] = 0xFF;
        *(f32 *)(*o + 0x80) = -E27(0x24, f32);
        *(f32 *)(*o + 0x84) = -E27(0x28, f32);
        *(f32 *)(*o + 0x88) = -E27(0x2C, f32);
        E27(0xA8, u16) = 3;
        memset(*o + 0xB0, 0, 0xC);
        if (E27(0x90, s32) == 0) {
            *(Ea27M *)(*o + 0x40) = E27(4, Ea27M);
        }
        *(Ea27V *)(*o + 0xBC) = E27(0x34, Ea27V);
        char_anim_play(2, *o);
        ((void (*)(void *, s32))ai_set_state)(o, 0);
        ((void (*)(void *, s32))ai_set_state)(o, 0);
        E27(0xAE, u16) = 0;
        *(Ea27V *)pos = *(Ea27V *)(e + 0x70);
        ((void (*)(void *, s32, s32, s32, void *, f32 *, void *, s32))sfx_play_3d)(&gSfxPlayer, 0x258, 0x64, 0x64,
                                                                                &gCameraMatrix, pos, e, 2);
        *(f32 *)(d + 0x2C) = 0.0f;
        *(f32 *)(d + 0x30) = 0.0f;
        break;
    case 0:
        if ((((u8 *)gPlayer)[0x2F4] & 8) || (u32)(*(u16 *)((u8 *)gPlayer + 0xC8) - 0x1B) < 2) {
            ((void (*)(void *, f32))ai_wander_random)(o, 100.0f);
            ((void (*)(void *, s32))ai_set_state)(o, 10);
            E27(0xAE, u16) = 60;
            break;
        }
        ((void (*)(void *, f32))char_set_velocity)(e, 0.0f);
        dist = ((f32 (*)(void *, void *))ai_manhattan_dist_to_obj)(e, gPlayer);
        if (dist < (f32) * (u16 *)(d + 0x12)) {
            E27(0xAE, u16) = 0;
            f = ((f32) * (u16 *)(d + 0x12) - dist) * ((f32) * (u16 *)(d + 0x12) - dist) / (f32) * (u16 *)(d + 0x12);
            if (f > 3.0f) {
                f = 3.0f;
            }
            ((void (*)(void *, f32))char_set_velocity)(e, f);
            ai_target_away_from_player(o);
            ai_turn_to_target(o, 1.0f);
            *(f32 *)(d + 0x30) = f + f;
            break;
        }
        *(f32 *)(d + 0x30) = 0.0f;
        if (*(u16 *)(d + 0x16) >= E27(0xAE, u16)) {
            E27(0xAE, u16)++;
        }
        if (E27(0xAE, u16) < *(u16 *)(d + 0x14)) {
            ai_target_away_from_player(o);
            ai_turn_to_target(o, 1.0f);
        } else if (E27(0xAE, u16) <= *(u16 *)(d + 0x16)) {
            ai_target_player(o);
            ai_turn_to_target(o, 2.0f);
        } else {
            dist = __builtin_fsqrt((E27(0x34, f32) - E27F(0x70)) * (E27(0x34, f32) - E27F(0x70)) +
                                     (E27(0x38, f32) - E27F(0x74)) * (E27(0x38, f32) - E27F(0x74)) +
                                     (E27(0x3C, f32) - E27F(0x78)) * (E27(0x3C, f32) - E27F(0x78)));
            if (dist < 10.0f) {
                ai_target_player(o);
                ai_turn_to_target(o, 2.0f);
            } else {
                f = (dist - 10.0f) / 30.0f;
                if (f > 1.0f) {
                    f = 1.0f;
                }
                ((void (*)(void *, f32))char_set_velocity)(e, f);
                E27(0x9C, f32) = E27(0x34, f32);
                E27(0xA0, f32) = E27(0x38, f32);
                E27(0xA4, f32) = E27(0x3C, f32);
                ai_turn_to_target(o, 2.0f);
            }
        }
        break;
    case 10:
        if (--E27(0xAE, u16) == 0) {
            ((void (*)(void *, s32))ai_set_state)(o, 0);
        } else {
            ((void (*)(void *, f32))char_set_velocity)(e, 2.0f);
            ai_turn_to_target(o, 2.0f);
        }
        break;
    case 9:
        E27(0x9C, f32) = *(f32 *)(*(u8 **)(d + 0x20) + 0xA0) / 8.0f;
        E27(0xA0, f32) = *(f32 *)(*(u8 **)(d + 0x20) + 0xA4) / 8.0f;
        E27(0xA4, f32) = *(f32 *)(*(u8 **)(d + 0x20) + 0xA8) / 8.0f;
        ((void (*)(void *, f32))char_set_velocity)(e, 0.5f);
        ai_turn_to_target(o, 1.0f);
        if (((f32 (*)(void *))ai_dist_to_target)(o) < 5.0f) {
            ((void (*)(void *, s32))ai_set_state)(o, 8);
        }
        break;
    case 8:
        E27(0x9C, f32) = *(f32 *)(*(u8 **)(d + 0x24) + 0xA0) / 8.0f;
        E27(0xA0, f32) = *(f32 *)(*(u8 **)(d + 0x24) + 0xA4) / 8.0f;
        E27(0xA4, f32) = *(f32 *)(*(u8 **)(d + 0x24) + 0xA8) / 8.0f;
        ((void (*)(void *, f32))char_set_velocity)(e, 0.0f);
        ai_turn_to_target(o, 1.0f);
        break;
    case 1:
        break;
    }
    if (*(f32 *)(d + 0x2C) < *(f32 *)(d + 0x30)) {
        *(f32 *)(d + 0x2C) += 0.1f;
    } else if (*(f32 *)(d + 0x30) < *(f32 *)(d + 0x2C)) {
        *(f32 *)(d + 0x2C) -= 0.1f;
    }
    id = ((s32 (*)(void *, s32))sfx_get_obj_handle)(e, 0x258);
    if (id >= 0) {
        ((void (*)(s32, f32))MusHandleSetFreqOffset)(id, *(f32 *)(d + 0x2C) - 5.0f);
    }
    if ((u8)((s32 (*)(void *))ai_can_see_self)(e)) {
        if (*(s16 *)(d + 0x18) >= 0) {
            ((void (*)(void *, s16, s32, void *))trigger_fire)((u8 *)gCurLevel + 0x174, *(s16 *)(d + 0x18), 1,
                                                              gCurLevel);
        }
    } else if (*(s16 *)(d + 0x18) >= 0) {
        ((void (*)(void *, s16, s32, void *))trigger_fire)((u8 *)gCurLevel + 0x174, *(s16 *)(d + 0x18), 0,
                                                          gCurLevel);
    }
    if ((u32)(E27(0xAA, u16) - 8) >= 2 && *(s16 *)(d + 0x1A) >= 0 &&
        (u8)((s32 (*)(s16))trigger_get_flag)(*(s16 *)(d + 0x1A))) {
        ((void (*)(void *, s32))ai_set_state)(o, 9);
    }
}

#define E28(off, t) (*(t *)((u8 *)o + (off)))
void enemy_ai_28(u8 **o, u8 *d) {
    f32 p[3];
    Ea27V v;
    Ea27V q;
    Ea27V w;
    u8 *e;
    s32 bl;
    u8 *a;
    u8 *pp;
    u8 *k;
    u8 *m;
    f32 dy;
    f32 ang;
    f32 dist;
    Ea27V *vp;
    f32 t;

    if (E28(0xAA, u16) != 0x13 &&
        ((e = *o, ((void (*)(void *))char_move)(e), bl = ((s32 (*)(void *, s32, s32))char_anim_play_blend)(e, 0, 0),
          !(u8)((s32 (*)(void *, s32))ai_move_step)(e, 1)) ||
         E28(0xAA, u16) == 0xB)) {
        if (!(u8)((s32 (*)(void *))ai_player_is_vulnerable)(o)) {
            ((void (*)(void *, s32))ai_set_state)(o, 7);
        }
        switch (E28(0xAA, u16)) {
        case 11:
            E28(0xAC, u16) = 0;
            E28(0xAE, u16) = 0;
            E28(0xB0, u16) = 0;
            E28(0xB2, u16) = 0;
            E28(0xB4, u16) = 0;
            E28(0xB6, u16) = 0;
            ((f32 *)*o)[0xA4 / 4] = (f32) * (u16 *)(d + 2) / 128.0f;
            pp = (u8 *)gPlayer;
            *(u16 *)(*o + 0x128) = *(u16 *)d;
            if (pp[0x5B0] != 0) {
                *(u16 *)(*o + 0x128) *= 2;
            }
            *(f32 *)(*o + 0x12C) = 1.0f;
            (*o)[0x12A] = 0;
            *(u16 *)(*o + 0x13C) = 0;
            E28(0x98, u8) = 0;
            (*o)[0x138] = 0xFF;
            *(f32 *)(*o + 0x80) = -E28(0x24, f32);
            *(f32 *)(*o + 0x84) = -E28(0x28, f32);
            *(f32 *)(*o + 0x88) = -E28(0x2C, f32);
            E28(0xA8, u16) = 3;
            memset(*o + 0xB0, 0, 0xC);
            if (E28(0x90, s32) == 0) {
                *(Ea27M *)(*o + 0x40) = E28(4, Ea27M);
            }
            *(Ea27V *)(*o + 0xBC) = E28(0x34, Ea27V);
            char_anim_play(2, *o);
            ((void (*)(void *, s32))ai_set_state)(o, 0);
            char_anim_play(1, e);
            E28(0xAE, u16) = *(u16 *)(d + 0xE);
            ((void (*)(void *, s32))ai_set_state)(o, 7);
            E28(0xB2, u16) = 0;
            if (E28(0x90, u8 *) != NULL) {
                *(u16 *)(E28(0x90, u8 *) + 0xC8) |= 0x1000;
            }
            break;
        case 7:
            char_anim_play(1, e);
            if (((u8 (*)(void *, void *))ai_can_see_obj)(e, gPlayer)) {
                if (--E28(0xAE, u16) == 0) {
                    ((void (*)(void *, s32))ai_set_state)(o, 4);
                }
            }
            break;
        case 4:
            char_anim_play(3, e);
{ register u8 *pl asm("a1"); register u8 *dp asm("a2"); register u32 fr asm("a3"); u32 an; register u8 *a0 asm("a0") = e; asm("":"=m"(*(u16 *)(e + 0x13A)):"r"(a0)); an = *(u16 *)(e + 0x13A); asm("":"=m"(gPlayer):"r"(an)); pl = (u8 *)gPlayer; asm("":"=m"(*(u8 **)(e + 0xD8)):"r"(pl)); dp = *(u8 **)(e + 0xD8); fr = *(u16 *)(e + 0x13C); dp += an * 0x124; k = *(u8 **)(dp + 0x120) + fr * 0xA; }
            if (((u8 (*)(void *, void *))ai_can_see_obj)(e, gPlayer) && ((k[3] != 0) & ((u8)bl != 0))) {
                p[0] = (f32) * (s16 *)(k + 4) / 10.0f;
                p[1] = (f32) * (s16 *)(k + 6) / 10.0f;
                p[2] = (f32) * (s16 *)(k + 8) / 10.0f;
                ((void (*)(f32 *, void *, f32 *))mtx_mul_vec3)(p, e + 0x40, p);
                if (d[0x11] == 1) {
                    v.x = *(f32 *)(*(u8 **)(d + 0x20) + 0xA0) / 8.0f - *(f32 *)(e + 0x70);
                    v.y = 0.0f;
                    v.z = *(f32 *)(*(u8 **)(d + 0x20) + 0xA8) / 8.0f - *(f32 *)(e + 0x78);
                    dy = *(f32 *)(*(u8 **)(d + 0x20) + 0xA4) / 8.0f - *(f32 *)(e + 0x74);
                } else {
                    v.x = *(f32 *)((u8 *)gPlayer + 0x30) - *(f32 *)(e + 0x70);
                    v.y = 0.0f;
                    v.z = *(f32 *)((u8 *)gPlayer + 0x38) - *(f32 *)(e + 0x78);
                    ang = rand_float() * 6.28f;
                    q.x = cos_table(ang) * (f32) * (u16 *)(d + 0xA);
                    q.z = sin_table(ang) * (f32) * (u16 *)(d + 0xA);
                    v.x += q.x;
                    v.z += q.z;
                    dy = *(f32 *)((u8 *)gPlayer + 0x34) - *(f32 *)(e + 0x74);
                }
                { f64 r = __builtin_fsqrt(v.x * v.x + v.z * v.z); register Ea27V *a asm("a0"); vp = &v; a = vp; asm(""::"r"(a)); dist = r; ((f32 (*)(Ea27V *))vec3_normalize)(a); }
                dist /= 2.4f;
                v.y = dy / dist + dist * 0.15f;
                v.x *= 2.4f;
                v.z *= 2.4f;
                if (d[0x11] != 1) {
                    v.y *= 0.8f;
                }
                *(u16 *)((u8 *)obj_spawn(0x0A6104F4, 0, p, 2.0f, (f32 *)vp, 0) + 0xA4) = *(u16 *)(d + 0xC);
                E28(0xAE, u16) = *(u16 *)(d + 0xE);
            }
            if (*(u8 *)(e + 0x134) != 0) {
                ((void (*)(void *, s32))ai_set_state)(o, 7);
            }
            break;
        case 6:
            char_anim_play(6, e);
            if (*(u8 *)(e + 0x134) != 0) {
                *(u16 *)(e + 0x128) = 0;
                ((void (*)(void *, s32))ai_set_state)(o, 0x13);
                E28(0x99, u8) = 1;
                E28(0x98, u8) = 1;
                (*o)[0x12A] = 1;
                { u8 *an = *(u8 **)(e + 0xD8); an += *(u16 *)(e + 0x13A) * 0x124; *(u16 *)(e + 0x13C) = *(u16 *)(an + 4) - 1; }
                enemy_update_death(o);
            }
            break;
        case 19:
            break;
        }
        if (E28(0x90, u8 *) != NULL && *(u16 *)(d + 0x1C) != 0 && E28(0xAA, u16) != 6) {
            if (E28(0xB2, u16)++ >= *(u16 *)(d + 0x1E)) {
                E28(0xB2, u16) = 0;
            }
            m = *(u8 **)(*(u8 **)(E28(0x90, u8 *) + 0x10) + 0x98);
            w.x = *(f32 *)(m + 0x40) - *(f32 *)(m + 8);
            m = *(u8 **)(*(u8 **)(E28(0x90, u8 *) + 0x10) + 0x98);
            w.z = *(f32 *)m - *(f32 *)(m + 0x38);
            w.y = 0.0f;
            ((f32 (*)(Ea27V *))vec3_normalize)(&w);
            t = sin_table((f32)E28(0xB2, u16) / (f32) * (u16 *)(d + 0x1E) * 6.28318f) *
                (f32) * (u16 *)(d + 0x1C);
            w.x *= t;
            w.z *= t;
            *(f32 *)(e + 0x70) = *(f32 *)(*(u8 **)(*(u8 **)(E28(0x90, u8 *) + 0x10) + 0x98) + 0x38) / 8.0f + w.x;
            *(f32 *)(e + 0x78) = *(f32 *)(*(u8 **)(*(u8 **)(E28(0x90, u8 *) + 0x10) + 0x98) + 0x40) / 8.0f + w.z;
        }
        ((void (*)(void *, f32))char_set_velocity)(e, 0.0f);
        ((void (*)(void *))ai_target_player)(o);
        ((void (*)(void *, f32))ai_turn_to_target)(o, 1.0f);
    }
}

typedef struct {
    f32 x, y, z;
} Ea25V;
typedef struct {
    u8 p0[0xA];
    u8 type;
    u8 spread;
    u16 range;
    u16 size;
    u16 max;
    u16 rate;
    u8 p14[2];
    s16 flag;
} Ea25D;
#define E25(o, t) (*(t *)(e + (o)))
#define O25 (*(u8 **)e)
void enemy_ai_25(u8 *e, Ea25D *d) {
    Ea25V pos;
    Ea25V dir;
    f32 s;
    f32 r;

    ((void (*)(void *, s32))ai_move_step)(O25, 1);
    if (d->flag == -1) {
        E25(0xAA, u16) = 0x12;
    } else if ((u8)((s32 (*)(s16))trigger_get_flag)(d->flag) == 1) {
        E25(0xAA, u16) = 0x12;
    } else {
        E25(0xAA, u16) = 7;
    }
    E25(0xA8, u16) |= 8;
    switch (E25(0xAA, u16)) {
    case 0x12:
        if (d->type == 7) {
            pos = *(Ea25V *)(O25 + 0x70);
            s = d->size / 32.0f;
            *(s16 *)((u8 *)obj_spawn(0x098D0508, 0xF, &pos.x, 0.0f, 0, 0) + 0x5C) = s * 3.0f;
        } else {
            if (E25(0xAE, u16) == 0) {
                E25(0xAE, u16) = 1;
                E25(0xB0, u16) = 0;
                E25(0xB2, u16) = 0x20;
            }
            if (E25(0xB2, u16) >= 0x20) {
                E25(0xB2, u16) -= 0x20;
            }
            while (E25(0xB2, u16) < 0x20) {
                if (d->max != 0 && E25(0xB0, u16) >= d->max) {
                    break;
                }
                E25(0xB2, u16) += d->rate;
                E25(0xB0, u16)++;
                pos = *(Ea25V *)(O25 + 0x70);
                if (d->type == 8) {
                    r = rand_signed_float() * d->range;
                    pos.x += r * *(f32 *)(O25 + 0x40);
                    pos.y += r * *(f32 *)(O25 + 0x44);
                    pos.z += r * *(f32 *)(O25 + 0x48);
                    s = (d->size / 32.0f) * (((f32)d->range - __builtin_fabs(r)) / (f32)d->range);
                    s += 1.0f;
                } else {
                    if (d->spread == 1) {
                        pos.x += rand_signed_float() * d->range;
                        pos.y += rand_signed_float() * d->range;
                        pos.z += rand_signed_float() * d->range;
                    }
                    s = d->size / 32.0f;
                }
                switch (d->type) {
                default:
                case 0:
                case 7:
                    obj_spawn(0x08C904AC, 2, &pos.x, s, 0, 0);
                    break;
                case 1:
                    obj_spawn(0x0D40001C, 0xA, &pos.x, s, 0, 0);
                    break;
                case 2:
                    obj_spawn(0x08AD0510, 0xF, &pos.x, s, 0, 0);
                    break;
                case 3:
                    *(s16 *)((u8 *)obj_spawn(0x08AD04B0, 0x14, &pos.x, s, 0, 0) + 0x5C) = 1;
                    break;
                case 4:
                    obj_spawn(0x00E40001, 0xF, &pos.x, s, 0, 0);
                    break;
                case 5:
                    dir.z = rand_signed_float();
                    dir.x = rand_signed_float();
                    dir.y = 0.0f;
                    ((f32 (*)(Ea25V *))vec3_normalize)(&dir);
                    dir.z /= 3.0f;
                    dir.x /= 3.0f;
                    obj_spawn(0x0A6D084D, 0x14, &pos.x, s, &dir.x, 0);
                    break;
                case 6:
                    dir.z = rand_signed_float();
                    dir.x = rand_signed_float();
                    dir.y = 3.0f;
                    obj_spawn(0x06450805, 0x14, &pos.x, s, &dir.x, 0);
                    break;
                case 8:
                    *(s16 *)((u8 *)obj_spawn(0x098D0508, (((s32 (*)(void))rand_byte)() & 7) + 0xF, &pos.x, 0.0f, 0, 0) + 0x5C) = s * 3.0f;
                    break;
                }
            }
            if (E25(0xB0, u16) != d->max || E25(0xB0, u16) == 0) {
                break;
            }
        }
        if (d->flag != -1) {
            ((void (*)(void *, s16, s32, void *))trigger_fire)((u8 *)gCurLevel + 0x174, d->flag, 0, gCurLevel);
        }
        break;
    case 7:
        E25(0xAE, u16) = 0;
        break;
    }
}

void enemy_ai_24(f32 **e, f32 **d) {
    u8 *o;
    u8 *dd = (u8 *)d;

    ((u8 *)e[0])[0x138] = 0xFF;
    *(s16 *)((u8 *)e + 0xA8) = 0xD;
    ai_move_step(e[0], 0);
    if (dd[0x12] != 0) {
        ((void (*)(f32 *, s32, s32))char_anim_play_blend)(e[0], 1, 0);
    } else {
        ((void (*)(f32 *, s32, s32))char_anim_play_blend)(e[0], 0, 0);
    }
    if (*(s16 *)(dd + 0xA) >= 0 && (u8)((s32 (*)(s16))trigger_get_flag)(*(s16 *)(dd + 0xA)) != 0) {
        char_anim_play(7, e[0]);
    } else if (*(s16 *)(dd + 0xC) >= 0 && (u8)((s32 (*)(s16))trigger_get_flag)(*(s16 *)(dd + 0xC)) != 0) {
        char_anim_play(8, e[0]);
        o = (u8 *)e[0];
        if (*(u16 *)(*(u8 **)(o + 0xD8) + 0x110E) == 0x54 && *(u16 *)(o + 0x13C) == 0) {
            ((void (*)(u8 *, s32))ai_play_sfx)(o, 3);
        }
    } else if (*(s16 *)(dd + 0xE) >= 0 && (u8)((s32 (*)(s16))trigger_get_flag)(*(s16 *)(dd + 0xE)) != 0) {
        char_anim_play(0xC, e[0]);
    } else if (*(s16 *)(dd + 0x10) >= 0 && (u8)((s32 (*)(s16))trigger_get_flag)(*(s16 *)(dd + 0x10)) != 0) {
        char_anim_play(0xD, e[0]);
    } else {
        char_anim_play(1, e[0]);
    }
}

#define AAU ((void (*)(void *))ai_play_anim_sfx)
#define CAA ((void (*)(void *))char_move)
#define ASS ((void (*)(void *, s32))ai_set_state)
#define ATT ((void (*)(void *, f32))ai_turn_to_target)
#define CAPB ((s32 (*)(void *, s32, s32))char_anim_play_blend)
#define CAGF ((void (*)(void *, s32))char_set_velocity)
#define ACHP ((s32 (*)(void *, s32))ai_check_hit_player)
#define APS ((void (*)(void *, s32))ai_play_sfx)
#define CAP ((void (*)(s32, void *))char_anim_play)
#define ATP ((void (*)(void *))ai_target_player)
#define AAFR ((u8 (*)(void *, s32))ai_anim_frame_reached)
#define APSO ((void (*)(void *, s32))ai_play_sfx_once)
#define APSL ((void (*)(void *, s32))ai_play_sfx_unowned)
#define AHPS ((u8 (*)(void *, s32, s32))ai_check_hit_player_sphere)
typedef struct { f32 m[16]; } E22M;
typedef struct { f32 v[3]; } E22V;
#define E22C (*(u8 **)o)
void enemy_ai_22(f32 **o_, f32 **d_)
{
  u8 *o = (u8 *) o_;
  u8 *d = (u8 *) d_;
  u8 *c = *((u8 **) o);
  s16 t;
  ((void (*)(void *)) char_move)(c);
  ((s32 (*)(void *, s32, s32)) char_anim_play_blend)(c, 0, 0);
  switch (*((u16 *) (o + 0xAA)))
  {
    case 11:
      *((s16 *) (o + 0xAC)) = 0;
      *((s16 *) (o + 0xAE)) = 0;
      *((s16 *) (o + 0xB0)) = 0;
      *((s16 *) (o + 0xB2)) = 0;
      *((s16 *) (o + 0xB4)) = 0;
      *((s16 *) (o + 0xB6)) = 0;
    {
      f32 f = (*((u16 *) (d + 2))) / 128.0f;
      ((ErZ *) (*((u8 **) o)))->spdA4 = f;
      ((ErZ *) (*((u8 **) o)))->hp128 = *((u16 *) d);
      if (((u8 *) gPlayer)[0x5B0])
      {
        ((ErZ *) (*((u8 **) o)))->hp128 <<= 1;
      }
    }
      *((f32 *) ((*((u8 **) o)) + 0x12C)) = 1.0f;
      (*((u8 **) o))[0x12A] = 0;
      *((u16 *) ((*((u8 **) o)) + 0x13C)) = 0;
      o[0x98] = 0;
      (*((u8 **) o))[0x138] = 0xFF;
      *((f32 *) ((*((u8 **) o)) + 0x80)) = -(*((f32 *) (o + 0x24)));
      *((f32 *) ((*((u8 **) o)) + 0x84)) = -(*((f32 *) (o + 0x28)));
      *((f32 *) ((*((u8 **) o)) + 0x88)) = -(*((f32 *) (o + 0x2C)));
      *((u16 *) (o + 0xA8)) = 3;
      ((void (*)(void *, s32, s32)) memset)((*((u8 **) o)) + 0xB0, 0, 0xC);
      if ((*((void **) (o + 0x90))) == 0)
    {
      *((E22M *) ((*((u8 **) o)) + 0x40)) = *((E22M *) (o + 4));
    }
      *((E22V *) ((*((u8 **) o)) + 0xBC)) = *((E22V *) (o + 0x34));
      ((void (*)(s32, void *)) char_anim_play)(2, *((u8 **) o));
      ((void (*)(void *, s32)) ai_set_state)(o, 0);
      *((u16 *) (o + 0xAE)) = *((u16 *) (d + 0xA));
      ((void (*)(void *, s32)) ai_set_state)(o, 7);
      break;

    case 7:
      ((void (*)(s32, void *)) char_anim_play)(0xB, c);
      if (((u8 (*)(void *, s32)) ai_anim_frame_reached)(c, 1))
    {
      if ((--(*((u16 *) (o + 0xAE)))) != 0)
      {
        *((u16 *) (c + 0x13C)) = 0;
      }
      else
      {
 t = *((s16 *) (d + 0xE)); if (t >= 0) { if ((*((u8 **) (((u8 *) gCurLevel) + 0x178)))[t * 8] == 1) { ((void (*)(void *, s32)) ai_play_sfx_once)(*((u8 **) o), 3); ((void (*)(void *, s32)) ai_set_state)(o, 0x12); } else { *((u16 *) (c + 0x13C)) = 0; *((u16 *) (o + 0xAE)) = 1; } } else ((void (*)(void *, s32)) ai_set_state)(o, 0x12);
      }
    }
      break;

    case 18:
      ((void (*)(s32, void *)) char_anim_play)(0xB, c);
      if (((u8 (*)(void *, s32)) ai_anim_frame_reached)(c, 9))
    {
      ((void (*)(s32, void *)) char_anim_play)(3, c);
      ((void (*)(void *, s32)) ai_set_state)(o, 4);
      *((u16 *) (o + 0xAE)) = *((u16 *) (d + 0xC));
      if ((rand_byte() & 3) == 1)
      {
        ((void (*)(void *, s32)) ai_play_sfx_once)(*((u8 **) o), 4);
      }
    }
      break;

    case 4:
      if (((u8 (*)(void *, s32)) ai_anim_frame_reached)(c, 0xB))
    {
      if ((--(*((u16 *) (o + 0xAE)))) != 0)
      {
        *((u16 *) (c + 0x13C)) = 5;
      }
    }
      if (((u8 (*)(void *, s32, s32)) ai_check_hit_player_sphere)(c, 0x13, 0))
    {
      ((void (*)(void *, s32)) ai_play_sfx_unowned)(c, 0x119);
    }
      if (c[0x134])
    {
      ((void (*)(s32, void *)) char_anim_play)(0xB, c);
      ((void (*)(void *, s32)) ai_set_state)(o, 0xE);
      *((u16 *) (c + 0x13C)) = 9;
    }
      break;

    case 14:
      if (c[0x134])
    {
      ((void (*)(s32, void *)) char_anim_play)(0xB, c);
      ((void (*)(void *, s32)) ai_set_state)(o, 7);
      *((u16 *) (o + 0xAE)) = *((u16 *) (d + 0xA));
    }
      break;

  }

  end:
  ((void (*)(void *, s32)) char_set_velocity)(c, 0);

  ((void (*)(void *)) ai_target_player)(o);
  ((void (*)(void *, f32)) ai_turn_to_target)(o, 1.0f);
}

typedef struct { f32 m[4][4]; } Ea23M;
typedef struct { f32 x, y, z; } Ea23V;
#define E23(off, t) (*(t *)((u8 *)o + (off)))
void enemy_ai_23(u8 **o, u8 *d) {
    u8 *e = *o;
    Ea23V v;
    u8 *pl;

    ((void (*)(void *))char_move)(e);
    if ((u8)((s32 (*)(void *, s32, s32))char_anim_play_blend)(e, 0, 0)) {
        if (*(u16 *)(*o + 0x13C) == 1 && *(u16 *)(*o + 0x13A) == 2) {
            ai_play_sfx_id(*o, 0x256);
        } else if (*(u16 *)(*o + 0x13C) == 10 && *(u16 *)(*o + 0x13A) == 5) {
            ai_play_sfx_id(*o, 0x253);
        } else if (*(u16 *)(*o + 0x13C) == 2 && *(u16 *)(*o + 0x13A) == 11) {
            ai_play_sfx_id(*o, 0x253);
        }
    }
    if (!(u8)((s32 (*)(void *, s32))ai_move_step)(e, 1)) {
        enemy_collide_move(*o, (s32)gPlayer, (s32)gCurLevel, 0);
    }
    if (!(u8)ai_player_is_vulnerable((f32 **)o)) {
        ((void (*)(void *, s32))ai_set_state)(o, 0xE);
    }
    switch (E23(0xAA, u16)) {
    case 11:
        E23(0xAC, u16) = 0;
        E23(0xAE, u16) = 0;
        E23(0xB0, u16) = 0;
        E23(0xB2, u16) = 0;
        E23(0xB4, u16) = 0;
        E23(0xB6, u16) = 0;
        ((f32 *)*o)[0xA4 / 4] = (f32) * (u16 *)(d + 2) / 128.0f;
        pl = (u8 *)gPlayer;
        *(u16 *)(*o + 0x128) = *(u16 *)d;
        if (pl[0x5B0] != 0) {
            *(u16 *)(*o + 0x128) *= 2;
        }
        *(f32 *)(*o + 0x12C) = 1.0f;
        (*o)[0x12A] = 0;
        *(u16 *)(*o + 0x13C) = 0;
        E23(0x98, u8) = 0;
        (*o)[0x138] = 0xFF;
        *(f32 *)(*o + 0x80) = -E23(0x24, f32);
        *(f32 *)(*o + 0x84) = -E23(0x28, f32);
        *(f32 *)(*o + 0x88) = -E23(0x2C, f32);
        E23(0xA8, u16) = 3;
        memset(*o + 0xB0, 0, 0xC);
        if (E23(0x90, s32) == 0) {
            *(Ea23M *)(*o + 0x40) = E23(4, Ea23M);
        }
        *(Ea23V *)(*o + 0xBC) = E23(0x34, Ea23V);
        char_anim_play(2, *o);
        ((void (*)(void *, s32))ai_set_state)(o, 0);
        ((void (*)(void *, s32))ai_set_state)(o, 7);
        char_set_velocity(e, 0.0f);
        char_anim_play(0xB, e);
        *(u16 *)(e + 0x13C) = 0;
        e[0x134] = 0;
        E23(0xB6, u16) = 0;
        return;
    case 0:
        char_anim_play(2, e);
        ai_target_player(o);
        ((void (*)(void *, f32))ai_turn_to_target)(o, 1.0f);
        char_set_velocity(e, (f32) * (u16 *)(d + 2) / 128.0f);
        if (ai_manhattan_dist_to_obj((f32 *)e, gPlayer) < 10.0f &&
            (u8)player_add_health(gPlayer, *(u16 *)(d + 6) * -1)) {
            v.x = *(f32 *)((u8 *)gPlayer + 0x30) - *(f32 *)(e + 0x70);
            v.y = 0.0f;
            v.z = *(f32 *)((u8 *)gPlayer + 0x38) - *(f32 *)(e + 0x78);
            ((f32 (*)(Ea23V *))vec3_normalize)(&v);
            player_start_knockback(gPlayer, 2.0f * v.x, 2.0f * v.z);
            E23(0xAE, u16) = 0x14;
            *(f32 *)(e + 0x80) = -*(f32 *)(e + 0x80);
            *(f32 *)(e + 0x84) = -*(f32 *)(e + 0x84);
            *(f32 *)(e + 0x88) = -*(f32 *)(e + 0x88);
            ((void (*)(void *, s32))ai_set_state)(o, 5);
        }
        if (!(u8)((s32 (*)(void *, void *))ai_can_see_obj)(e, gPlayer)) {
            ((void (*)(void *, s32))ai_set_state)(o, 0xE);
        }
        return;
    case 5:
        char_set_velocity(e, (f32) * (u16 *)(d + 2) / 128.0f);
        if (--E23(0xAE, u16) == 0) {
            ((void (*)(void *, s32))ai_set_state)(o, 0);
        }
        break;
    case 7:
        char_set_velocity(e, 0.0f);
        char_anim_play(0xB, e);
        if (*(u16 *)(e + 0x13C) == 1 && !(u8)((s32 (*)(void *, void *))ai_can_see_obj)(e, gPlayer)) {
            *(u16 *)(e + 0x13C) = 0;
        }
        if (e[0x134] != 0) {
            ((void (*)(void *, s32))ai_set_state)(o, 0);
        }
        break;
    case 14:
        char_anim_play(2, e);
        ai_target_home((f32 **)o);
        ((void (*)(void *, f32))ai_turn_to_target)(o, 1.0f);
        char_set_velocity(e, (f32) * (u16 *)(d + 2) / 128.0f);
        if (!(u8)((s32 (*)(void *, void *))ai_can_see_obj)(e, gPlayer)) {
            if (ai_dist_to_target_xz((f32 **)o) < 10.0f) {
                char_anim_play(0xB, e);
                *(u16 *)(e + 0x13C) = 0;
                ((void (*)(void *, s32))ai_set_state)(o, 7);
            }
        } else {
            ((void (*)(void *, s32))ai_set_state)(o, 0);
        }
        break;
    case 8:
        char_set_velocity(e, 0.0f);
        if (e[0x134] != 0) {
            char_anim_play(2, e);
            ((void (*)(void *, s32))ai_set_state)(o, 0);
        }
        break;
    }
}

typedef struct {
    f32 m[4][4];
} Ea20M;
typedef struct {
    u8 p0[0x10];
    u8 hit;
    u8 p11[3];
    Ea20M m;
    u8 p54[4];
} Ea20C;
void enemy_ai_20(u8 **o, s32 a1) {
    u8 *e = *o;
    Ea20C c;
    s32 r;
    u8 *v;

    if ((u8)((s32 (*)(void *, s32, s32, s32, s32, s32))flyer_ai_update)(o, 0x10, a1, 4, 4, 0)) {
        if (*(u16 *)(*o + 0x13A) == 2 && ((*(u16 *)(e + 0x13C) == 0) | (*(u16 *)(e + 0x13C) == 8))) {
            ai_play_sfx_id(e, 1);
        }
        if (*(u16 *)(e + 0x13A) == 3 && *(u16 *)(e + 0x13C) == 0x32) {
            r = rand_byte() & 7;
            if (r == 0) {
                ai_play_sfx_id(e, 0x274);
            } else if (r == 1) {
                ai_play_sfx_id(e, 0x278);
            }
        }
    }
    if (((u8 *)o)[0x8C]) {
        *(u16 *)((u8 *)o + 0xA8) &= ~1;
        (*o)[0x138] = 0;
    } else {
        *(u16 *)((u8 *)o + 0xA8) |= 1;
        if ((*o)[0x138] < 0xF6) {
            (*o)[0x138] += 10;
        } else {
            (*o)[0x138] = 0xFF;
        }
        memset(&c, 0, sizeof(c));
        c.m.m[0][0] = c.m.m[1][1] = c.m.m[2][2] = c.m.m[3][3] = 1.0f;
        shadow_find_ground(&c, *(f32 *)(*o + 0x70), *(f32 *)(*o + 0x74), *(f32 *)(*o + 0x78), 0);
        if (c.hit) {
            v = obj_spawn(0x2500840, 1, NULL, 3.0f, NULL, 0);
            *(Ea20M *)(v + 4) = c.m;
        }
    }
}

typedef struct { f32 x, y, z; } Ea31V;
typedef struct { f32 m[4][4]; } Ea31M;
#define E31(off, t) (*(t *)((u8 *)o + (off)))
#define E31_SPD ((f32) * (u16 *)(d + 2) / 128.0f)
void enemy_ai_31(u8 **o, u8 *d) {
    u8 *e = *o;
    s32 mv;
    u8 *an;
    s32 bl;
    u8 *pl;
    Ea31V v;
    s32 i;
    s32 best;
    f32 bd;
    f32 dist;

    mv = ((s32 (*)(void *, s32))ai_move_step)(e, 1);
    bl = ((s32 (*)(void *, s32, s32))char_anim_play_blend)(e, 0, 0);
    if ((u8)mv && E31(0xAA, u16) != 0xB) {
        return;
    }
    enemy_collide_move(e, (s32)gPlayer, (s32)gCurLevel, 0);
    ((void (*)(void *))char_move)(e);
    switch (E31(0xAA, u16)) {
    case 11:
        E31(0xAC, u16) = 0;
        E31(0xAE, u16) = 0;
        E31(0xB0, u16) = 0;
        E31(0xB2, u16) = 0;
        E31(0xB4, u16) = 0;
        E31(0xB6, u16) = 0;
        ((f32 *)*o)[0xA4 / 4] = (f32) * (u16 *)(d + 2) / 128.0f;
        pl = (u8 *)gPlayer;
        *(u16 *)(*o + 0x128) = *(u16 *)d;
        if (pl[0x5B0] != 0) {
            *(u16 *)(*o + 0x128) *= 2;
        }
        *(f32 *)(*o + 0x12C) = 1.0f;
        (*o)[0x12A] = 0;
        *(u16 *)(*o + 0x13C) = 0;
        E31(0x98, u8) = 0;
        (*o)[0x138] = 0xFF;
        *(f32 *)(*o + 0x80) = -E31(0x24, f32);
        *(f32 *)(*o + 0x84) = -E31(0x28, f32);
        *(f32 *)(*o + 0x88) = -E31(0x2C, f32);
        E31(0xA8, u16) = 3;
        memset(*o + 0xB0, 0, 0xC);
        if (E31(0x90, s32) == 0) {
            *(Ea31M *)(*o + 0x40) = E31(4, Ea31M);
        }
        *(Ea31V *)(*o + 0xBC) = E31(0x34, Ea31V);
        char_anim_play(2, *o);
        ((void (*)(void *, s32))ai_set_state)(o, 0);
        ((void (*)(void *))ai_resolve_obj_index)(d + 0xC);
        ((void (*)(void *, void *, void *))ai_path_get_point)(o, *(void **)(d + 0xC), (u8 *)o + 0xB0);
        char_anim_play(2, e);
        return;
    case 0:
        if ((u8)bl && *(u16 *)(e + 0x13C) == 1 && (u8)rand_byte() < 0x20) {
            ((void (*)(void *, s32))ai_play_sfx_once)(e, 3);
        }
        char_anim_play(2, e);
        ((void (*)(f32, void *))char_set_speed)(E31_SPD, e);
        ((void (*)(void *, f32))ai_turn_to_target)(o, 1.0f);
        if (ai_dist_to_target((f32 **)o) < 20.0f) {
            ((void (*)(void *, void *, void *, s32))ai_path_advance)(o, *(void **)(d + 0xC), (u8 *)o + 0xB0, 1);
        }
        if ((u8)((s32 (*)(void *, void *))ai_can_see_obj)(e, gPlayer) &&
            ((f32 (*)(void *, void *))ai_manhattan_dist_to_obj)(e, gPlayer) < (f32) * (u16 *)(d + 4)) {
            ((void (*)(void *, s32))ai_set_state)(o, 4);
        }
        break;
    case 4:
        ((void (*)(void *, f32))ai_turn_to_target)(o, 1.0f);
        ai_target_player(o);
        if ((u8)((s32 (*)(void *, void *))ai_can_see_obj)(e, gPlayer)) {
            if (((f32 (*)(void *, void *))ai_manhattan_dist_to_obj)(e, gPlayer) < 25.0f) {
                if (((f32 (*)(void *, void *))ai_manhattan_dist_to_obj)(e, gPlayer) < 20.0f) {
                    ((void (*)(f32, void *))char_set_speed)(0.0f, e);
                }
                char_anim_play(3, e);
                if ((u8)bl && *(u16 *)(e + 0x13C) == 8) {
                    ((void (*)(void *, s32))ai_play_sfx)(e, 5);
                }
                an = *(u8 **)(e + 0xD8);
                an += *(u16 *)(e + 0x13A) * 0x124;
                if ((*(u8 **)(an + 0x120))[*(u16 *)(e + 0x13C) * 10 + 3] != 0 &&
                    *(u16 *)(e + 0x128) != 0 && (u8)player_add_health(gPlayer, -*(s16 *)(d + 6))) {
                    ((void (*)(void *, s32))ai_play_sfx)(e, 0);
                    v.x = *(f32 *)((u8 *)gPlayer + 0x30) - *(f32 *)(e + 0x70);
                    v.y = 0.0f;
                    v.z = *(f32 *)((u8 *)gPlayer + 0x38) - *(f32 *)(e + 0x78);
                    ((f32 (*)(Ea31V *))vec3_normalize)(&v);
                    ((void (*)(void *, f32, f32))player_start_knockback)(gPlayer, v.x * 4.0f, v.z * 4.0f);
                    return;
                }
            } else {
                ((void (*)(f32, void *))char_set_speed)(E31_SPD, e);
                if (e[0x134] != 0) {
                    char_anim_play(2, e);
                    return;
                }
            }
        } else if (*(u8 **)(d + 0xC) != NULL) {
            if (*(u8 **)(*(u8 **)(d + 0xC) + 0x10) != NULL) {
                for (i = 0; i < *(u8 *)(*(u8 **)(*(u8 **)(d + 0xC) + 0x10) + 0xCD); i++) {
                    E31(0x9C, f32) = *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(d + 0xC) + 0x10) + 0x98) + i * 0x38) - *(f32 *)(e + 0x70);
                    E31(0xA4, f32) = *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(d + 0xC) + 0x10) + 0x98) + i * 0x38 + 8) - *(f32 *)(e + 0x78);
                    dist = __builtin_fsqrt(E31(0x9C, f32) * E31(0x9C, f32) + E31(0xA4, f32) * E31(0xA4, f32));
                    if ((i == 0) | (dist < bd)) {
                        best = i;
                        bd = dist;
                    }
                }
                E31(0xB0, u16) = best;
                ((void (*)(void *, void *, void *))ai_path_get_point_s16)(o, *(void **)(d + 0xC), (u8 *)o + 0xB0);
            }
            ((void (*)(void *, s32))ai_set_state)(o, 0);
        } else {
            ((void (*)(void *, s32))ai_set_state)(o, 0);
        }
        break;
    case 1:
    case 19:
        break;
    }
}

#define E12(off, t) (*(t *)((u8 *)o + (off)))
#define E12F(off) (*(f32 *)(e + (off)))
#define E12P(off) (*(f32 *)((u8 *)gPlayer + (off)))
void enemy_ai_12(u8 **o, u8 *d) {
    u8 *e = *o;
    u8 mv;
    Ea27V v;
    f32 dist;
    f32 side;
    f32 fwd;
    f32 k;
    f32 *m;
    u8 *pl;

    ((void (*)(void *))char_move)(e);
    ((void (*)(void *, s32, s32))char_anim_play_blend)(e, 0, 0);
    mv = ai_move_step((f32 *)e, 1);
    v.x = 3.0f;
    v.z = 0.0f;
    v.y = 2.0f;
    m = (f32 *)(e + 0x40);
    ((void (*)(f32 *, f32 *, f32 *))mtx_mul_vec3)(&v.x, m, &v.x);
    obj_spawn(0x09250019, 1, &v.x, rand_signed_float() + 4.0f, NULL, 0);
    v.y = 2.0f;
    v.z = 0.0f;
    v.x = -3.0f;
    ((void (*)(f32 *, f32 *, f32 *))mtx_mul_vec3)(&v.x, m, &v.x);
    obj_spawn(0x09250019, 1, &v.x, rand_signed_float() + 4.0f, NULL, 0);
    switch (E12(0xAA, u16)) {
    case 11:
        E12(0xAC, u16) = 0;
        E12(0xAE, u16) = 0;
        E12(0xB0, u16) = 0;
        E12(0xB2, u16) = 0;
        E12(0xB4, u16) = 0;
        E12(0xB6, u16) = 0;
        ((f32 *)*o)[0xA4 / 4] = (f32) * (u16 *)(d + 2) / 128.0f;
        pl = (u8 *)gPlayer;
        *(u16 *)(*o + 0x128) = *(u16 *)d;
        if (pl[0x5B0] != 0) {
            *(u16 *)(*o + 0x128) *= 2;
        }
        *(f32 *)(*o + 0x12C) = 1.0f;
        (*o)[0x12A] = 0;
        *(u16 *)(*o + 0x13C) = 0;
        E12(0x98, u8) = 0;
        (*o)[0x138] = 0xFF;
        *(f32 *)(*o + 0x80) = -E12(0x24, f32);
        *(f32 *)(*o + 0x84) = -E12(0x28, f32);
        *(f32 *)(*o + 0x88) = -E12(0x2C, f32);
        E12(0xA8, u16) = 3;
        memset(*o + 0xB0, 0, 0xC);
        if (E12(0x90, s32) == 0) {
            *(Ea27M *)(*o + 0x40) = E12(4, Ea27M);
        }
        *(Ea27V *)(*o + 0xBC) = E12(0x34, Ea27V);
        char_anim_play(2, (f32 *)*o);
        ((void (*)(void *, s32))ai_set_state)(o, 0);
        ((void (*)(void *, s32))ai_set_state)(o, 8);
        return;
    case 8:
        ((void (*)(void *, f32))char_set_velocity)(e, 0.0f);
        if ((((u8 (*)(void *, void *))ai_can_see_obj)(e, gPlayer) & 0xFF) &&
            (((s32 (*)(s32))trigger_get_flag)(0) & 0xFF)) {
            ((void (*)(void *, s32))ai_set_state)(o, 0);
        }
        v.x = -E12(0x24, f32);
        v.y = -E12(0x28, f32);
        v.z = -E12(0x2C, f32);
        memset(e + 0xB0, 0, 0xC);
        ((void (*)(f32 *, void *))ai_turn_toward_dir)(&v.x, e);
        char_anim_play(3, (f32 *)e);
        return;
    case 4:
    case 10:
        ((void (*)(f32, void *))char_set_speed)((f32) * (u16 *)(d + 2) / 128.0f, e);
    case 0:
        if (!mv) {
            enemy_collide_move(*o, (s32)gPlayer, (s32)gCurLevel, 0);
        }
        v.x = E12F(0x70) - E12P(0x30);
        v.y = 0.0f;
        v.z = E12F(0x78) - E12P(0x38);
        dist = ((f32 (*)(Ea27V *))vec3_normalize)(&v);
        side = E12F(0x60) * v.z - E12F(0x68) * v.x;
        fwd = E12F(0x60) * v.x + E12F(0x68) * v.z;
        v = *(Ea27V *)(e + 0x80);
        if (E12(0xAA, u16) == 10) {
            k = (f32) * (u16 *)(d + 0xA) / 128.0f * 5.0f;
        } else {
            k = (f32) * (u16 *)(d + 0xA) / 128.0f;
        }
        if (dist < 15.0f) {
            k *= 3.0f;
        }
        if (side < -0.1f) {
            v.x += v.z * k;
            v.z = v.z - E12F(0x80) * k;
        } else if ((side > 0.1f) | (fwd < 0.0f)) {
            v.x -= v.z * k;
            v.z = v.z + E12F(0x80) * k;
        }
        ((void (*)(f32 *, void *))ai_turn_toward_dir)(&v.x, e);
        if (e[0x134] != 0) {
            char_anim_play(2, (f32 *)e);
        }
        if (E12(0xAA, u16) == 4) {
            if (fwd < 0.5f) {
                ((void (*)(f32, void *))char_set_speed)(0.0f, e);
                ((void (*)(void *, s32))ai_set_state)(o, 0);
            } else if ((__builtin_fabs(side) < 0.3f) & (dist < 14.0f)) {
                char_anim_play(3, (f32 *)e);
                ai_damage_player((f32 **)o);
            }
        }
        if ((__builtin_fabs(side) < 0.2f) & (fwd > 0.0f)) {
            ((void (*)(void *, s32))ai_set_state)(o, 4);
        }
        if (!(((u8 (*)(void *, void *))ai_can_see_obj)(e, gPlayer) & 0xFF)) {
            E12(0xB6, u16) = 0x28;
            ((void (*)(void *, s32))ai_set_state)(o, 0xE);
        }
        return;
    case 14:
        if (!mv) {
            enemy_collide_move(*o, (s32)gPlayer, (s32)gCurLevel, 0);
        }
        if (E12(0xB6, u16) != 0) {
            E12(0xB6, u16)--;
            char_anim_play(2, (f32 *)e);
            ((void (*)(f32, void *))char_set_speed)(0.0f, e);
        } else {
            char_anim_play(2, (f32 *)e);
            ((void (*)(f32, void *))char_set_speed)((f32) * (u16 *)(d + 2) / 128.0f * 0.5f, e);
            E12(0x9C, f32) = E12(0x34, f32);
            E12(0xA0, f32) = E12(0x38, f32);
            E12(0xA4, f32) = E12(0x3C, f32);
            ai_turn_to_target((f32 **)o, 3.0f);
            if (ai_dist_to_target((f32 **)o) < 5.0f) {
                v.x = -E12(0x24, f32);
                v.y = -E12(0x28, f32);
                v.z = -E12(0x2C, f32);
                ((void (*)(f32 *, void *))ai_turn_toward_dir)(&v.x, e);
                ((void (*)(void *, s32))ai_set_state)(o, 8);
            }
        }
        if ((((u8 (*)(void *, void *))ai_can_see_obj)(e, gPlayer) & 0xFF) &&
            (((s32 (*)(s32))trigger_get_flag)(0) & 0xFF)) {
            ((void (*)(void *, s32))ai_set_state)(o, 0);
        }
        break;
    case 6:
        *(u16 *)(e + 0x128) = 0;
        break;
    }
}

typedef struct {
    f32 x, y, z;
} Ea10V;
#define E10(off, t) (*(t *)((u8 *)o + (off)))
#define EO10(off) (*(f32 *)(e + (off)))
#define PL10(off) (*(f32 *)((u8 *)gPlayer + (off)))
#define SEE10() ((u8)((s32 (*)(void *, void *))ai_can_see_obj)(e, gPlayer))
#define SET10(s) ((void (*)(void *, s32))ai_set_state)(o, s)
#define FRM10(v) ((void (*)(void *, f32))char_set_velocity)(e, v)
void enemy_ai_10(u8 **o, u8 *d) {
    Ea10V tmp;
    Ea10V old;
    Ea10V cr;
    f32 cs[4];
    Ea20C c;
    u8 *e;
    s32 bl;
    s32 st;
    u8 *pl;
    u8 a;
    f32 tr;
    s32 f;
    f32 yt;

    e = *o;
    ((void (*)(void *))char_move)(e);
    bl = ((s32 (*)(void *, s32, s32))char_anim_play_blend)(e, 0, 0);
    if (!(u8)ai_move_step((f32 *)e, 1)) {
        f = E10(0xAA, u16);
        if ((f != 14 & f != 8) && (f != 13 & f != 15)) {
            enemy_collide_move(*o, (s32)gPlayer, (s32)gCurLevel, 0);
        }
    }
    old = *(Ea10V *)(e + 0x80);
    if ((u8)bl) {
        st = E10(0xAA, u16);
        if ((u32)(st - 13) < 2 || ((st & 0xFFFF) == 9 | (st & 0xFFFF) == 0)) {
            f = *(u16 *)(e + 0x13C);
            if (f == 1 | f == 12) {
                ((void (*)(u8 *, s32))ai_play_sfx)(e, 3);
            } else if (f == 6 | f == 18) {
                ((void (*)(u8 *, s32))ai_play_sfx)(e, 5);
            }
        } else if ((st & 0xFFFF) == 4) {
            f = *(u16 *)(e + 0x13C);
            if (f == 6 | f == 33) {
                ((void (*)(u8 *, s32))ai_play_sfx)(e, 3);
            } else if (f == 13 | f == 40) {
                ((void (*)(u8 *, s32))ai_play_sfx)(e, 5);
            }
        }
    }
    st = E10(0xAA, u16);
    if ((u32)(st - 13) < 2 || ((st & 0xFFFF) == 9 | (st & 0xFFFF) == 0) || (st & 0xFFFF) == 4) {
        memset(&c, 0, sizeof(c));
        c.m.m[0][0] = c.m.m[1][1] = c.m.m[2][2] = c.m.m[3][3] = 1.0f;
        shadow_find_ground(&c, *(f32 *)(*o + 0x70), *(f32 *)(*o + 0x74), *(f32 *)(*o + 0x78), 0);
        if (c.hit) {
            *(Ea20M *)((u8 *)obj_spawn(0x2500840, 1, NULL, 1.0f, NULL, 0) + 4) = c.m;
        }
    }
    switch (E10(0xAA, u16)) {
    case 11:
        E10(0xAC, u16) = 0;
        E10(0xAE, u16) = 0;
        E10(0xB0, u16) = 0;
        E10(0xB2, u16) = 0;
        E10(0xB4, u16) = 0;
        E10(0xB6, u16) = 0;
        ((f32 *)*o)[0xA4 / 4] = (f32) * (u16 *)(d + 2) / 128.0f;
        pl = (u8 *)gPlayer;
        *(u16 *)(*o + 0x128) = *(u16 *)d;
        if (pl[0x5B0] != 0) {
            *(u16 *)(*o + 0x128) *= 2;
        }
        *(f32 *)(*o + 0x12C) = 1.0f;
        (*o)[0x12A] = 0;
        *(u16 *)(*o + 0x13C) = 0;
        E10(0x98, u8) = 0;
        (*o)[0x138] = 0xFF;
        *(f32 *)(*o + 0x80) = -E10(0x24, f32);
        *(f32 *)(*o + 0x84) = -E10(0x28, f32);
        *(f32 *)(*o + 0x88) = -E10(0x2C, f32);
        E10(0xA8, u16) = 3;
        memset(*o + 0xB0, 0, 0xC);
        if (E10(0x90, s32) == 0) {
            *(Ea20M *)(*o + 0x40) = E10(4, Ea20M);
        }
        *(Ea10V *)(*o + 0xBC) = E10(0x34, Ea10V);
        char_anim_play(2, (f32 *)*o);
        SET10(0);
        SET10(15);
        E10(0xA8, u16) &= ~2;
        EO10(0x74) = E10(0x38, f32) + 100.0f;
        E10(0xB0, u16) = 0;
        break;
    case 8:
        e[0x138] = 0;
        E10(0xA8, u16) |= 8;
        char_anim_play(2, (f32 *)e);
        E10(0x9C, f32) = E10(0x34, f32);
        E10(0xA0, f32) = E10(0x38, f32);
        E10(0xA4, f32) = E10(0x3C, f32);
        if (ai_dist_to_target((f32 **)o) < 5.0f) {
            FRM10(0.0f);
            E10(0x9C, f32) = E10(0x34, f32) - E10(0x24, f32);
            E10(0xA0, f32) = E10(0x38, f32) - E10(0x28, f32);
            E10(0xA4, f32) = E10(0x3C, f32) - E10(0x2C, f32);
            ai_turn_to_target((f32 **)o, 1.0f);
            SET10(15);
        } else {
            ai_turn_to_target((f32 **)o, 1.0f);
            FRM10((f32) * (u16 *)(d + 2) / 128.0f);
            if (SEE10() && SEE10() && (f32) * (s16 *)(d + 0xC) <= PL10(0x34)) {
                goto alert;
            }
        }
        break;
    case 15:
        e[0x138] = 0;
        E10(0xA8, u16) |= 8;
        E10(0x9C, f32) = E10(0x34, f32);
        E10(0xA0, f32) = E10(0x38, f32);
        E10(0xA4, f32) = E10(0x3C, f32);
        FRM10(0.0f);
        E10(0x9C, f32) = E10(0x34, f32) - E10(0x24, f32) * 50.0f;
        E10(0xA0, f32) = E10(0x38, f32) - E10(0x28, f32) * 50.0f;
        E10(0xA4, f32) = E10(0x3C, f32) - E10(0x2C, f32) * 50.0f;
        ai_turn_to_target((f32 **)o, 1.0f);
        if (*(s16 *)(d + 0x12) >= 0) {
            if (!SEE10()) {
                break;
            }
            if ((*(u8 **)((u8 *)gCurLevel + 0x178))[*(s16 *)(d + 0x12) * 8] != 1) {
                break;
            }
        } else if (!SEE10()) {
            break;
        }
    alert:
        ((void (*)(u8 *, s32, f32))ai_play_sfx_pitched)(*o, 4, (s32)(2.0f * rand_signed_float()));
        SET10(13);
        break;
    case 13:
    case 14:
        if (E10(0xAA, u16) == 13) {
            a = e[0x138];
            e[0x138] = a < 0xF6 ? a + 10 : 0xFF;
        } else {
            a = e[0x138];
            e[0x138] = a < 10 ? 0 : a - 10;
        }
        char_anim_play(2, (f32 *)e);
        E10(0x9C, f32) = E10(0x34, f32) - (f32) * (u16 *)(d + 0x10) * E10(0x24, f32);
        E10(0xA0, f32) = E10(0x38, f32) - (f32) * (u16 *)(d + 0x10) * E10(0x28, f32);
        E10(0xA4, f32) = E10(0x3C, f32) - (f32) * (u16 *)(d + 0x10) * E10(0x2C, f32);
        ai_turn_to_target((f32 **)o, 1.0f);
        FRM10((f32) * (u16 *)(d + 2) / 128.0f);
        if (ai_dist_to_target((f32 **)o) < 5.0f) {
            if (E10(0xAA, u16) == 14) {
                SET10(8);
            } else {
                SET10(9);
                E10(0xB0, u16) = 0;
            }
        }
        if (E10(0xAA, u16) == 14 && SEE10() && (f32) * (s16 *)(d + 0xC) <= PL10(0x34)) {
            SET10(9);
            E10(0xB0, u16) = 0;
        }
        break;
    case 9:
        e[0x138] = 0xFF;
        E10(0xA8, u16) &= ~8;
        char_anim_play(2, (f32 *)e);
        ai_target_player((f32 **)o);
        E10(0xA0, f32) = (f32) * (u16 *)(d + 0xE) + PL10(0x34);
        yt = ((f32 (*)(f32, f32, f32 *, void *))collision_get_floor)(EO10(0x70), EO10(0x78), cs, NULL) +
             (f32) * (u16 *)(d + 0xE);
        if (E10(0xA0, f32) < yt) {
            E10(0xA0, f32) = yt;
        }
        ai_turn_to_target((f32 **)o, 5.0f);
        FRM10((f32) * (u16 *)(d + 2) / 128.0f);
        if (ai_manhattan_dist_to_obj((f32 *)e, gPlayer) < (f32) * (u16 *)(d + 4)) {
            SET10(4);
            char_anim_play(3, (f32 *)e);
            E10(0xB0, u16) = 0;
        }
        if (!SEE10()) {
            SET10(14);
            E10(0xB0, u16) = 0;
        }
        break;
    case 4:
        e[0x138] = 0xFF;
        E10(0xA8, u16) &= ~8;
        ai_target_player((f32 **)o);
        E10(0xA0, f32) = (f32) * (u16 *)(d + 0xE) + PL10(0x34);
        yt = ((f32 (*)(f32, f32, f32 *, void *))collision_get_floor)(EO10(0x70), EO10(0x78), cs, NULL) +
             (f32) * (u16 *)(d + 0xE);
        if (E10(0xA0, f32) < yt) {
            E10(0xA0, f32) = yt;
        }
        FRM10(0.0f);
        if (*(u16 *)(e + 0x13A) == 3) {
            if (*(u16 *)(e + 0x13C) == 20) {
                ((void (*)(u8 *, s32))ai_play_sfx)(e, 0);
            }
            ai_turn_to_target((f32 **)o, 1.0f);
            if ((u8)bl) {
                ai_check_hit_player((f32 *)e, 9);
            }
        }
        if (e[0x134] != 0) {
            SET10(0);
            ai_path_random_point((f32 **)o, *(s32 *)(d + 0x18));
            E10(0xB0, u16) = 0;
            char_anim_play(2, (f32 *)e);
            E10(0xAE, u16) = 0;
        }
        break;
    case 0:
        e[0x138] = 0xFF;
        E10(0xA8, u16) &= ~8;
        char_anim_play(2, (f32 *)e);
        FRM10((f32) * (u16 *)(d + 2) / 128.0f);
        if (E10(0xAE, u16) < 3) {
            ai_turn_to_target((f32 **)o, 1.0f);
        } else {
            ai_turn_to_target((f32 **)o, 5.0f);
        }
        if (++E10(0xAE, u16) >= *(u16 *)(d + 0xA)) {
            SET10(9);
            E10(0xB0, u16) = 0;
        }
        if (!SEE10() || PL10(0x34) < (f32) * (s16 *)(d + 0xC)) {
            SET10(14);
            E10(0xB0, u16) = 0;
        }
        break;
    }
    if (++E10(0xB0, u16) >= 81) {
        E10(0xB0, u16) = 80;
    }
    EO10(0x74) += E10(0xB0, u16) * 0.0125f * (E10(0xA0, f32) - EO10(0x74));
    tmp.x = (EO10(0x80) - old.x) * 4.0f;
    tmp.y = 0.5f;
    tmp.z = (EO10(0x88) - old.z) * 4.0f;
    EO10(0x98) = tmp.x * 0.2f + EO10(0x98) * 0.8f;
    EO10(0x9C) = tmp.y * 0.2f + EO10(0x9C) * 0.8f;
    EO10(0xA0) = tmp.z * 0.2f + EO10(0xA0) * 0.8f;
    ((void (*)(f32 *))vec3_normalize)(&EO10(0x98));
    old.y = ((0.0f - EO10(0x98) * old.x) - EO10(0xA0) * old.z) / EO10(0x9C);
    old.x = EO10(0x80);
    old.z = EO10(0x88);
    ((void (*)(f32 *))vec3_normalize)(&old.x);
    vec3_cross(&cr.x, &EO10(0x98), &old.x);
    EO10(0x60) = -old.x;
    EO10(0x64) = -old.y;
    EO10(0x68) = -old.z;
    EO10(0x50) = EO10(0x98);
    EO10(0x54) = EO10(0x9C);
    EO10(0x58) = EO10(0xA0);
    EO10(0x40) = -cr.x;
    EO10(0x44) = -cr.y;
    EO10(0x48) = -cr.z;
}

typedef struct { f32 m[16]; } E07M;
typedef struct { s32 a, b, c; } E07V;
void enemy_ai_07(o, d) u8 *o; u16 *d; {
    u8 *c = *(u8 **)o;

    ((void (*)(void *, s32, s32))char_anim_play_blend)(c, 0, 20);
    ai_move_step((f32 *)c, 0);
    switch (*(u16 *)(o + 0xAA)) {
    case 11:
        *(s16 *)(o + 0xAC) = 0;
        *(s16 *)(o + 0xAE) = 0;
        *(s16 *)(o + 0xB0) = 0;
        *(s16 *)(o + 0xB2) = 0;
        *(s16 *)(o + 0xB4) = 0;
        *(s16 *)(o + 0xB6) = 0;
        {
            (*(ErZ **)o)->spdA4 = (f32)d[1] / 128.0f;
            (*(ErZ **)o)->hp128 = d[0];
            if (((u8 *)gPlayer)[0x5B0] != 0) {
                (*(ErZ **)o)->hp128 *= 2;
            }
        }
        *(f32 *)(*(u8 **)o + 0x12C) = 1.0f;
        *(u8 *)(*(u8 **)o + 0x12A) = 0;
        *(s16 *)(*(u8 **)o + 0x13C) = 0;
        o[0x98] = 0;
        *(u8 *)(*(u8 **)o + 0x138) = 0xFF;
        *(f32 *)(*(u8 **)o + 0x80) = -*(f32 *)(o + 0x24);
        *(f32 *)(*(u8 **)o + 0x84) = -*(f32 *)(o + 0x28);
        *(f32 *)(*(u8 **)o + 0x88) = -*(f32 *)(o + 0x2C);
        *(s16 *)(o + 0xA8) = 3;
        memset(*(u8 **)o + 0xB0, 0, 0xC);
        if (*(s32 *)(o + 0x90) == 0) {
            *(E07M *)(*(u8 **)o + 0x40) = *(E07M *)(o + 4);
        }
        *(E07V *)(*(u8 **)o + 0xBC) = *(E07V *)(o + 0x34);
        char_anim_play(2, *(f32 **)o);
        ((void (*)(void *, s32))ai_set_state)(o, 0);
        break;
    case 0: {
        u8 *pl = gPlayer;
        f32 dx = *(f32 *)(pl + 0x30) - *(f32 *)(c + 0x70);
        f32 dz = *(f32 *)(pl + 0x38) - *(f32 *)(c + 0x78);
        f32 r = *(f32 *)(*(u8 **)o + 0x124) + 4.0f + 1.0f;
        if (dx * dx + dz * dz < r * r) {
            ai_damage_player((f32 **)o);
            char_anim_play(3, (f32 *)c);
        }
        if (*(u16 *)(c + 0x13A) != 3 || c[0x134] != 0) {
            if (*(u8 **)(d + 6) == NULL) {
                break;
            }
            char_anim_play(*(u16 *)(*(u8 **)(d + 6) + 0xAA) == 8 ? 2 : 5, (f32 *)c);
        }
        if (*(u8 **)(d + 6) != NULL && *(u16 *)(*(u8 **)(d + 6) + 0xAA) == 8) {
            u8 *e = **(u8 ***)(d + 6);
            if (*(u16 *)(e + 0x13A) != 11) {
                *(u16 *)(e + 0x13A) = *(u16 *)(c + 0x13A);
                *(u16 *)(**(u8 ***)(d + 6) + 0x13C) = *(u16 *)(c + 0x13C);
            }
        }
        break;
    }
    }
}

typedef struct { f32 m[4][4]; } Ea08M;
typedef struct { f32 x, y, z; } Ea08V;
#define E08(off, t) (*(t *)((u8 *)o + (off)))
#define E08_DIV8(f)                                                                                                    \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) - 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
void enemy_ai_08(u8 **o, u8 *d) {
    u8 *e = *o;
    u8 *pl;
    s32 fire = 0;
    f32 dist;
    f32 sp;
    u8 *t;

    switch (E08(0xAA, u16)) {
    case 11:
        E08(0xAC, u16) = 0;
        E08(0xAE, u16) = 0;
        E08(0xB0, u16) = 0;
        E08(0xB2, u16) = 0;
        E08(0xB4, u16) = 0;
        E08(0xB6, u16) = 0;
        ((f32 *)*o)[0xA4 / 4] = (f32) * (u16 *)(d + 2) / 128.0f;
        pl = (u8 *)gPlayer;
        *(u16 *)(*o + 0x128) = *(u16 *)d;
        if (pl[0x5B0] != 0) {
            *(u16 *)(*o + 0x128) *= 2;
        }
        *(f32 *)(*o + 0x12C) = 1.0f;
        (*o)[0x12A] = 0;
        *(u16 *)(*o + 0x13C) = 0;
        E08(0x98, u8) = 0;
        (*o)[0x138] = 0xFF;
        *(f32 *)(*o + 0x80) = -E08(0x24, f32);
        *(f32 *)(*o + 0x84) = -E08(0x28, f32);
        *(f32 *)(*o + 0x88) = -E08(0x2C, f32);
        E08(0xA8, u16) = 3;
        memset(*o + 0xB0, 0, 0xC);
        if (E08(0x90, s32) == 0) {
            *(Ea08M *)(*o + 0x40) = E08(4, Ea08M);
        }
        *(Ea08V *)(*o + 0xBC) = E08(0x34, Ea08V);
        char_anim_play(2, *o);
        ((void (*)(void *, s32))ai_set_state)(o, 0);
        if (*(u8 **)(d + 0xC) != NULL && (t = *(u8 **)(*(u8 **)(d + 0xC) + 0x10)) != NULL &&
            (t = *(u8 **)(t + 0xA0)) != NULL) {
            *(u8 ***)(*(u8 **)(t + 0xB8) + 0xC) = o;
        }
        ((void (*)(void *, s32))ai_set_state)(o, 8);
        break;
    case 0:
        char_anim_play(9, e);
        ((void (*)(void *))char_move)(e);
        ((s32 (*)(void *, s32, s32))char_anim_play_blend)(e, 0, 0);
        enemy_collide_move(*o, (s32)gPlayer, (s32)gCurLevel, 0);
        if ((u8)((s32 (*)(void *, void *))ai_can_see_obj)(e, gPlayer)) {
            ai_target_player(o);
        } else {
            ai_target_random(o);
        }
        dist = ai_manhattan_dist_to_obj((f32 *)e, gPlayer);
        if (dist < *(f32 *)(e + 0x124) + 4.0f + 10.0f) {
            ((void (*)(void *, f32))ai_turn_to_target)(o, 0.0f);
        } else {
            ((void (*)(void *, f32))ai_turn_to_target)(o, rand_signed_float() * 3.0f + 3.0f);
        }
        if (!(rand_byte() & 0x1F)) {
            char_set_velocity(e, (f32) * (u16 *)(d + 2) / 128.0f * 1.5f);
        } else {
            ((void (*)(f32, void *))char_set_speed)(rand_signed_float() * 0.3f * ((f32) * (u16 *)(d + 2) / 128.0f) + (f32) * (u16 *)(d + 2) / 128.0f, e);
        }
        if (E08(0xAE, u16) != 0) {
            ((void (*)(f32, void *))char_set_speed)((f32) * (u16 *)(d + 2) / 128.0f * 0.3f, e);
            E08(0xAE, u16)--;
        } else if (dist < *(f32 *)(e + 0x124) + 4.0f + 2.5f) {
            ((void (*)(void *, s32))ai_set_state)(o, 6);
            ai_damage_player((f32 **)o);
        }
        if (*(u16 *)(e + 0x13C) == 0) {
            ((void (*)(void *, s32))ai_play_sfx)(e, 3);
        }
        fire = 1;
        break;
    case 8:
        t = *(u8 **)(d + 0xC);
        if (t != NULL) {
            *(Ea08M *)(e + 0x40) = *(Ea08M *)(t + 0x70);
            E08_DIV8(*(f32 *)(e + 0x70));
            E08_DIV8(*(f32 *)(e + 0x74));
            E08_DIV8(*(f32 *)(e + 0x78));
            *(f32 *)(e + 0x74) += 9.5f;
            t = *(u8 **)(*(u8 **)(d + 0xC) + 0x10);
            if (t != NULL && (t[0xCC] & 2)) {
                *(f32 *)(e + 0x60) = -*(f32 *)(e + 0x60);
                *(f32 *)(e + 0x64) = -*(f32 *)(e + 0x64);
                *(f32 *)(e + 0x68) = -*(f32 *)(e + 0x68);
                *(f32 *)(e + 0x40) = -*(f32 *)(e + 0x40);
                *(f32 *)(e + 0x44) = -*(f32 *)(e + 0x44);
                *(f32 *)(e + 0x48) = -*(f32 *)(e + 0x48);
            }
        }
        if (*(u16 *)(e + 0x13A) == 0xB) {
            ((s32 (*)(void *, s32, s32))char_anim_play_blend)(e, 0, 0);
            if (e[0x134] != 0) {
                char_anim_play(2, e);
            }
        }
        break;
    case 6:
        ((void *(*)(s32, s32, void *, f32, s32, s32))obj_spawn)(0x08C904AC, 2, e + 0x70, 6.0f, 0, 0);
        ((void (*)(void *, s32))ai_set_state)(o, 8);
        char_anim_play(0xB, e);
        break;
    }
    if (*(s16 *)(d + 8) != -1) {
        trigger_fire((f32 **)((u8 *)gCurLevel + 0x174), *(s16 *)(d + 8), fire, gCurLevel);
    }
}

#define AAU ((void (*)(void *))ai_play_anim_sfx)
#define CAA ((void (*)(void *))char_move)
#define ASS ((void (*)(void *, s32))ai_set_state)
#define ATT ((void (*)(void *, f32))ai_turn_to_target)
#define CAPB ((s32 (*)(void *, s32, s32))char_anim_play_blend)
#define CAGF ((void (*)(void *, s32))char_set_velocity)
#define ACHP ((s32 (*)(void *, s32))ai_check_hit_player)
#define APS ((void (*)(void *, s32))ai_play_sfx)
#define CAP ((void (*)(s32, void *))char_anim_play)
#define ATP ((void (*)(void *))ai_target_player)
typedef struct { f32 m[16]; } E06M;
typedef struct { f32 v[3]; } E06V;
#define E06C (*(u8 **)o)
void enemy_ai_06(u8 *o, u8 *d)
{
    u8 *c = *(u8 **)o;
    s32 r;

    if (*(u16 *)(c + 0x13A) != 3) AAU(c);
    CAA(c);
    switch (*(u16 *)(o + 0xAA)) {
    case 11:
        *(s16 *)(o + 0xAC) = 0;
        *(s16 *)(o + 0xAE) = 0;
        *(s16 *)(o + 0xB0) = 0;
        *(s16 *)(o + 0xB2) = 0;
        *(s16 *)(o + 0xB4) = 0;
        *(s16 *)(o + 0xB6) = 0;
        ((ErZ *)E06C)->spdA4 = *(u16 *)(d + 2) / 128.0f;
        ((ErZ *)E06C)->hp128 = *(u16 *)d;
        if (((u8 *)gPlayer)[0x5B0]) ((ErZ *)E06C)->hp128 <<= 1;
        *(f32 *)(E06C + 0x12C) = 1.0f;
        E06C[0x12A] = 0;
        *(u16 *)(E06C + 0x13C) = 0;
        o[0x98] = 0;
        E06C[0x138] = 0xFF;
        *(f32 *)(E06C + 0x80) = -*(f32 *)(o + 0x24);
        *(f32 *)(E06C + 0x84) = -*(f32 *)(o + 0x28);
        *(f32 *)(E06C + 0x88) = -*(f32 *)(o + 0x2C);
        *(u16 *)(o + 0xA8) = 3;
        ((void (*)(void *, s32, s32))memset)(E06C + 0xB0, 0, 0xC);
        if (*(void **)(o + 0x90) == NULL) {
            *(E06M *)(E06C + 0x40) = *(E06M *)(o + 4);
        }
        *(E06V *)(E06C + 0xBC) = *(E06V *)(o + 0x34);
        CAP(2, E06C);
        ASS(o, 0);
        ASS(o, 8);
        break;
    case 8:
        CAP(1, c);
        CAPB(c, 0, 0);
        CAGF(c, 0);
        ATP(o);
        ATT(o, 1.0f);
        if (((u8 (*)(void *, void *))ai_can_see_obj)(c, gPlayer)) {
            CAP(0xB, c);
            ASS(o, 5);
        }
        break;
    case 5:
        ATP(o);
        ATT(o, 1.0f);
        if (*(u16 *)(o + 0xAE) == 0) {
            if (((u8 (*)(void *, void *))ai_can_see_obj)(c, gPlayer)) {
                CAP(0xB, c);
                ASS(o, 4);
                *(u16 *)(o + 0xAE) = *(u16 *)(d + 0xA);
            } else {
                ASS(o, 8);
            }
        } else {
            *(u16 *)(o + 0xAE) -= 1;
            CAP(1, c);
            CAPB(c, 0, 0);
        }
        break;
    case 4:
        ATP(o);
        ATT(o, 1.0f);
        if (*(u16 *)(c + 0x13A) == 0xB) {
            CAPB(c, 0, 0);
            if (c[0x134]) CAP(3, c);
        } else {
            r = CAPB(c, 0, 0);
            if (c[0x134]) {
                CAP(0xB, c);
                *(u16 *)(c + 0x13C) = *(u16 *)(*(u8 **)(c + 0xD8) + 0xDA8) - 1;
                ASS(o, 5);
            }
            if ((u8)r && (u8)ACHP(c, 6)) APS(c, 0);
        }
        break;
    case 6:
        CAP(5, c);
        CAPB(c, 0, 0);
        if (c[0x134]) {
            *(u16 *)(o + 0xAE) = 0;
            ASS(o, 8);
        }
        break;
    }
}

typedef struct { f32 x, y, z; } Ea09V;
typedef struct { f32 m[4][4]; } Ea09M;
#define E09(off, t) (*(t *)((u8 *)o + (off)))
void enemy_ai_09(u8 **o, u8 *d) {
    u8 *e = *o;
    s32 mv;
    u8 snd = 0;
    u8 *pl;
    u8 *s;
    Ea09V v;
    Ea09V b;
    Ea09V p;
    f32 f;

    ((void (*)(void *))char_move)(e);
    ((void (*)(void *, s32, s32))char_anim_play_blend)(e, 0, 0);
    mv = ((s32 (*)(void *, s32))ai_move_step)(e, 1);
    if (!(u8)mv) {
        if (E09(0xAA, u16) != 6) {
            enemy_collide_move(*o, (s32)gPlayer, (s32)gCurLevel, 0);
        }
        if (e[0x138] < 0xF6) {
            e[0x138] += 10;
        } else {
            e[0x138] = 0xFF;
        }
    } else if (d[0xF] != 0) {
        e[0x138] = 0xFF;
    } else {
        e[0x138] = 0;
    }
    switch (E09(0xAA, u16)) {
    case 7:
        break;
    case 11:
        E09(0xAC, u16) = 0;
        E09(0xAE, u16) = 0;
        E09(0xB0, u16) = 0;
        E09(0xB2, u16) = 0;
        E09(0xB4, u16) = 0;
        E09(0xB6, u16) = 0;
        ((f32 *)*o)[0xA4 / 4] = (f32) * (u16 *)(d + 2) / 128.0f;
        pl = (u8 *)gPlayer;
        *(u16 *)(*o + 0x128) = *(u16 *)d;
        if (pl[0x5B0] != 0) {
            *(u16 *)(*o + 0x128) *= 2;
        }
        *(f32 *)(*o + 0x12C) = 1.0f;
        (*o)[0x12A] = 0;
        *(u16 *)(*o + 0x13C) = 0;
        E09(0x98, u8) = 0;
        (*o)[0x138] = 0xFF;
        *(f32 *)(*o + 0x80) = -E09(0x24, f32);
        *(f32 *)(*o + 0x84) = -E09(0x28, f32);
        *(f32 *)(*o + 0x88) = -E09(0x2C, f32);
        E09(0xA8, u16) = 3;
        memset(*o + 0xB0, 0, 0xC);
        if (E09(0x90, s32) == 0) {
            *(Ea09M *)(*o + 0x40) = E09(4, Ea09M);
        }
        *(Ea09V *)(*o + 0xBC) = E09(0x34, Ea09V);
        char_anim_play(2, *o);
        ((void (*)(void *, s32))ai_set_state)(o, 0);
        E09(0xAE, u16) = *(u16 *)(d + 0xA) + 1;
        E09(0xB2, u16) = ((s32 (*)(void *, s32, s32))obj_bone_get_index)(e, 0, 2);
        break;
    case 0:
        if (!(u8)((s32 (*)(void *))obj_anim_check_state)(o)) {
            return;
        }
        char_anim_play(2, e);
        if (*(u16 *)(e + 0x13C) < 8) {
            ai_target_player(o);
        }
        ((void (*)(void *, f32))ai_turn_to_target)(o, 1.0f);
        if (*(u16 *)(e + 0x13A) == 2 && ((*(u16 *)(e + 0x13C) < 3) | (*(u16 *)(e + 0x13C) == 0xB))) {
            ((void (*)(void *, f32))char_set_velocity)(e, 0.84f);
        } else if (!(rand_byte() & 0xF)) {
            ((void (*)(void *, f32))char_set_velocity)(e, (f32) * (u16 *)(d + 2) / 128.0f * 1.5f);
            ((void (*)(void *, s32, s32))char_anim_play_blend)(e, 0, 0);
        } else {
            ((void (*)(void *, f32))char_set_velocity)(e, (f32) * (u16 *)(d + 2) / 128.0f);
        }
        if (*(u16 *)(d + 0xA) != 0) {
            if (!(u8)mv && E09(0xB0, u16) == 1 && *(u16 *)(e + 0x13C) == 2) {
                ((void (*)(void *, s32))ai_play_sfx)(e, 3);
                E09(0xAE, u16)--;
            }
            E09(0xB0, u16) = *(u16 *)(e + 0x13C);
            if (E09(0xAE, u16) == 0) {
                enemy_apply_damage((f32 **)o, -1000, 1);
                ((void (*)(void *, s32))ai_set_state)(o, 6);
            }
        }
        if (ai_manhattan_dist_to_obj((f32 *)e, gPlayer) < 10.0f) {
            enemy_apply_damage((f32 **)o, -1000, 1);
            ((void (*)(void *, s32))ai_set_state)(o, 6);
        }
        if (e[0x138] == 0xFF) {
            ((void (*)(void *, Ea09V *, s32))obj_bone_get_pos)(e, &b, E09(0xB2, u16));
            obj_spawn(0x09250019, 1, &b.x, rand_signed_float() + 4.0f, 0, 0);
            if (*(u8 **)(*(u8 **)(e + 0x130) + 0x90) != NULL && *(s32 *)(*(u8 **)(*(u8 **)(e + 0x130) + 0x90) + 0x10) != 0) {
                snd = 1;
                if (((s32 (*)(void *, s32))sfx_count_id)(&gSfxPlayer, 0x1F2) == 0) {
                    ai_play_sfx_id(e, 0x1F2);
                    *(u16 *)(*(u8 **)(*(u8 **)(e + 0x130) + 0x90) + 0xC8) |= 0x1000;
                }
            }
        }
        break;
    case 6:
        p.x = *(f32 *)(e + 0x70);
        p.y = *(f32 *)(e + 0x74);
        p.z = *(f32 *)(e + 0x78);
        obj_spawn(0x08C904AC, 1, &p.x, (f32) * (u16 *)(d + 0xC), 0, 0);
        if (ai_manhattan_dist_to_obj((f32 *)e, gPlayer) < (f32) * (u16 *)(d + 0xC)) {
            if ((u8)player_add_health(gPlayer, *(u16 *)(d + 6) * -1)) {
                v.x = *(f32 *)((u8 *)gPlayer + 0x30) - *(f32 *)(e + 0x70);
                v.y = 0.0f;
                v.z = *(f32 *)((u8 *)gPlayer + 0x38) - *(f32 *)(e + 0x78);
                ((f32 (*)(Ea09V *))vec3_normalize)(&v);
                player_start_knockback(gPlayer, 2.0f * v.x, 2.0f * v.z);
            }
        }
        ((void (*)(void *, s32))ai_set_state)(o, 7);
        break;
    }
    if (!snd || *(s8 *)(e + 0x142) == -2) {
        ((void (*)(void *, void *))sfx_stop_owner)(&gSfxPlayer, e);
        s = *(u8 **)(*(u8 **)(e + 0x130) + 0x90);
        if (s != NULL && *(s32 *)(s + 0x10) != 0) {
            *(u16 *)(s + 0xC8) &= 0xEFFF;
        }
    }
}

void enemy_ai_05(s32 arg0, s32 arg1) {
    ((void (*)(s32, s32, s32, s32, s32, s32))flyer_ai_update)(arg0, 0x15, arg1, 0, 0, 0);
}

typedef struct {
    f32 x, y, z;
} Ea03V;
typedef struct {
    f32 m[4][4];
} Ea03M;
#define E03(off, t) (*(t *)((u8 *)o + (off)))
#define EA03_PROJ ((void (*)(void *, s32, s32, f32, f32, f32, f32, f32, f32, f32))ai_spawn_projectile)
void enemy_ai_03(u8 **o, u8 *d) {
    u8 *e;
    u8 *pl;
    u8 stun;
    u8 blend;
    f32 pitch;
    f32 cur;
    f32 sp;
    f32 a;
    f32 b;
    f32 c;
    f32 spd;
    s32 id;
    Ea03V dir;
    Ea03V pos;

    e = *o;
    ai_move_step((f32 *)e, 1);
    pitch = 0.0f;
    stun = 0;
    if (d[0x12] != 0) {
        if (*(s16 *)(d + 8) >= 0 && *(u8 *)(*(u8 **)((u8 *)gCurLevel + 0x178) + *(s16 *)(d + 8) * 8) == 1) {
            *(u16 *)(e + 0x128) = 0;
            ((void (*)(void *, s32, void *, s32))sfx_stop_obj_id)(&gSfxPlayer, 0x1F0, e, 2);
            return;
        }
        e[0x138] = 0x60;
        stun = 1;
    }
    ((void (*)(void *))char_move)(e);
    blend = ((s32 (*)(void *, s32, s32))char_anim_play_blend)(e, 0, 0);
    switch (E03(0xAA, u16)) {
    case 11:
        E03(0xAC, u16) = 0;
        E03(0xAE, u16) = 0;
        E03(0xB0, u16) = 0;
        E03(0xB2, u16) = 0;
        E03(0xB4, u16) = 0;
        E03(0xB6, u16) = 0;
        ((f32 *)*o)[0xA4 / 4] = (f32) * (u16 *)(d + 2) / 128.0f;
        pl = (u8 *)gPlayer;
        *(u16 *)(*o + 0x128) = *(u16 *)d;
        if (pl[0x5B0] != 0) {
            *(u16 *)(*o + 0x128) *= 2;
        }
        *(f32 *)(*o + 0x12C) = 1.0f;
        (*o)[0x12A] = 0;
        *(u16 *)(*o + 0x13C) = 0;
        E03(0x98, u8) = 0;
        (*o)[0x138] = 0xFF;
        *(f32 *)(*o + 0x80) = -E03(0x24, f32);
        *(f32 *)(*o + 0x84) = -E03(0x28, f32);
        *(f32 *)(*o + 0x88) = -E03(0x2C, f32);
        E03(0xA8, u16) = 3;
        memset(*o + 0xB0, 0, 0xC);
        if (E03(0x90, s32) == 0) {
            *(Ea03M *)(*o + 0x40) = E03(4, Ea03M);
        }
        *(Ea03V *)(*o + 0xBC) = E03(0x34, Ea03V);
        char_anim_play(2, (f32 *)*o);
        ((void (*)(void *, s32))ai_set_state)(o, 0);
        E03(0xB4, u16) = 0;
        pos = *(Ea03V *)(e + 0x70);
        E03(0xB0, s16) = ((s16 (*)(void *, s32, s32, s32, void *, f32 *, void *, s32))sfx_play_3d)(
            &gSfxPlayer, 0x1F0, 0x64, 0x64, &gCameraMatrix, &pos.x, e, 2);
        break;
    case 0:
        a = rand_float() * 5.0f - 2.5f;
        b = rand_float() * 5.0f - 2.5f;
        c = 2.0f * rand_float() - 1.0f;
        EA03_PROJ(e, 0x8C0455, 10, 2.0f, a, 0.5f, b, c, 0.0f, 2.0f * rand_float() - 1.0f);
        pitch = E03(0xB4, u16);
        if ((u8)ai_move_toward_obj((f32 *)e, gPlayer, 8.0f)) {
            char_anim_play(3, (f32 *)e);
            if (*(u16 *)(e + 0x13C) == 0) {
                ((void (*)(void *, s32))ai_play_sfx_unowned)(e, 0x1EC);
            }
            if ((u8)ai_move_toward_obj((f32 *)e, gPlayer, 2.0f)) {
                ((void (*)(void *))ai_damage_player)(o);
            }
        }
        switch (E03(0xB4, u16)) {
        case 0:
            spd = *(u16 *)(d + 0xA) / 128.0f;
            break;
        case 1:
            spd = *(u16 *)(d + 0xC) / 128.0f;
            break;
        case 2:
            spd = *(u16 *)(d + 0xE) / 128.0f;
            break;
        default:
            spd = 1.0f;
            break;
        }
        if (*(u16 *)(e + 0x13A) != 3 || e[0x134] != 0) {
            char_anim_play(2, (f32 *)e);
        }
        if (E03(0xB6, u16) >= 16) {
            ((void (*)(f32, void *))char_set_speed)((E03(0xB6, u16) - 15) / spd, e);
        } else if (E03(0xB6, u16) >= 6) {
            ((void (*)(f32, void *))char_set_speed)(-((E03(0xB6, u16) - 5) / (spd + spd)), e);
        } else {
            if (E03(0xB6, u16) == 5) {
                if ((u8)((s32 (*)(void *, void *))ai_can_see_obj)(e, gPlayer)) {
                    ((void (*)(void *))ai_target_player)(o);
                } else {
                    ((void (*)(void *))ai_target_random)(o);
                }
            }
            ((void (*)(void *, f32))ai_turn_to_target)(o, spd);
        }
        ((void (*)(void *, f32))ai_in_territory)(o, *(u16 *)(d + 0x10) / 16.0f);
        if (--E03(0xB6, u16) == 0xFFFF) {
            E03(0xB6, u16) = 25;
        }
        break;
    case 6:
        ((u8 *)gPlayer)[0xC0] = 1;
        char_anim_play(9, (f32 *)e);
        pitch = -6.0f;
        if (((f32 (*)(void *))ai_dist_to_target)(o) > 6.0f) {
            ((void (*)(f32, void *))char_set_speed)(0.5f, e);
            if (*(u16 *)(e + 0x13C) == 0x11) {
                *(u16 *)(e + 0x13C) = 0;
            }
            ((void (*)(void *, f32))ai_turn_to_target)(o, 4.0f);
        } else {
            *(f32 *)(e + 0x70) += (E03(0x9C, f32) - *(f32 *)(e + 0x70)) * 0.1f;
            *(f32 *)(e + 0x78) += (E03(0xA4, f32) - *(f32 *)(e + 0x78)) * 0.1f;
            dir.z = 0.0f;
            dir.x = -1.0f;
            dir.y = 0.0f;
            ((void (*)(f32, void *))char_set_speed)(dir.z, e);
            ((void (*)(void *, void *))ai_turn_toward_dir)(&dir, e);
            if (E03(0xB2, u16) < 2) {
                if (*(u16 *)(e + 0x13C) == 0x11) {
                    *(u16 *)(e + 0x13C) = 0;
                    E03(0xB2, u16)++;
                }
            } else {
                if (*(u16 *)(e + 0x13C) == 0x1C) {
                    ((void (*)(void *, s32, void *, s32))sfx_stop_obj_id)(&gSfxPlayer, 0x1F0, e, 2);
                    ((void (*)(void *, s32))ai_play_sfx_unowned)(e, 0x17D);
                }
                if (*(u16 *)(e + 0x13C) == 0x1E) {
                    *(u16 *)(e + 0x13C) = 0x1D;
                    ((void (*)(void *))ai_spawn_drop)(*(void **)(*(u8 **)(e + 0x130) + 0xB8));
                    if (e[0x138] >= 11) {
                        e[0x138] -= 8;
                    } else {
                        u8 *pl = gPlayer;
                        *(u16 *)(e + 0x128) = 0;
                        pl[0xC0] = 0;
                    }
                }
            }
        }
        break;
    case 10:
        pitch = 10.0f;
        if (stun == 1) {
            ((void (*)(void *, s32))ai_set_state)(o, 0);
            return;
        }
        char_anim_play(5, (f32 *)e);
        ((void (*)(f32, void *))char_set_speed)(0.0f, e);
        if (*(u16 *)(e + 0x13C) == 1) {
            ((void (*)(void *, s32))ai_play_sfx_unowned)(e, 0x1ED);
        }
        if (e[0x134] != 0) {
            char_anim_play(2, (f32 *)e);
            ((void (*)(void *, s32))ai_set_state)(o, 0);
            E03(0xB4, u16)++;
        }
        if (E03(0xB4, u16) == 3) {
            ((void (*)(void *, s32))ai_set_state)(o, 6);
            E03(0xB2, u16) = 0;
            ((void (*)(void *, f32, f32))ai_target_zone_lerp)(o, 0.5f, 0.5f);
        }
        break;
    case 4:
        ((void (*)(f32, void *))char_set_speed)(0.0f, e);
        char_anim_play(3, (f32 *)e);
        if (*(u16 *)(e + 0x13C) == 0) {
            E03(0xB6, u16) = 0;
        } else if (E03(0xB6, u16)++ < 10) {
            *(u16 *)(e + 0x13C) = 1;
        }
        if ((*(u16 *)(e + 0x13C) == 6) & (blend != 0)) {
            EA03_PROJ(e, 0x06E000A4, 100, 0.5f, 0.0f, 7.0f, 2.0f, 0.0f, 1.3f, 0.9f);
        }
        if (e[0x134] != 0) {
            ((void (*)(void *, s32))ai_set_state)(o, 5);
            E03(0xB6, u16) = 0;
        }
        break;
    case 5:
        char_anim_play(2, (f32 *)e);
        if (E03(0xB6, u16)++ > 20) {
            ((void (*)(void *, s32))ai_set_state)(o, 0);
        }
        break;
    }
    cur = (E03(0xAE, u16) - 100.0f) / 10.0f;
    if (__builtin_fabs(cur - pitch) > 0.05f) {
        cur += (pitch - cur) * 0.05f;
        id = ((s32 (*)(void *, s32))sfx_get_obj_handle)(e, 0x1F0);
        if (id >= 0) {
            ((void (*)(s32, f32))MusHandleSetFreqOffset)(id, cur);
        }
        E03(0xAE, u16) = cur * 10.0f + 100.0f;
    }
}

void enemy_ai_13(s32 arg0, s32 arg1) {
    ((void (*)(s32, s32, s32, s32, s32, s32))flyer_ai_update)(arg0, 0x11, arg1, 5, 5, 0);
}

void enemy_ai_16(s32 arg0, s32 arg1) {
    ((void (*)(s32, s32, s32, s32, s32, s32))flyer_ai_update)(arg0, 0x12, arg1, 0, 0, 0);
}

typedef struct {
    f32 x, y, z;
} Ea21V;
typedef struct {
    f32 m[4][4];
} Ea21M;
typedef struct {
    u8 pad[3];
    u8 fire;
    s16 x, y, z;
} Ea21Fp;
typedef struct {
    u8 *p;
    u8 pad[0xBC];
} Ea21O;
typedef struct {
    u8 pad0[4];
    u16 nframes;
    u8 pad[0x11A];
    Ea21Fp *fp;
} Ea21A;
#define E21(off, t) (*(t *)((u8 *)o + (off)))
void enemy_ai_21(u8 **o, u8 *d) {
    u8 *e;
    u8 blend;
    s32 found;
    s32 idx;
    s32 i;
    u8 *t;
    Ea21Fp *fp;
    Ea21V src;
    Ea21V aim;
    Ea21V zero;
    Ea21V pos;
    Ea21V dir;
    f32 sc;
    s32 pad[2];
    u8 *pl;

    found = 0;
    if (d[0x16] == 1) {
        e = *o;
        ai_move_step((f32 *)e, 1);
        blend = ((s32 (*)(void *, s32, s32))char_anim_play_blend)(e, 0, 0);
        ((void (*)(void *))char_move)(e);
        switch (E21(0xAA, u16)) {
        case 11:
            E21(0xAC, u16) = 0;
            E21(0xAE, u16) = 0;
            E21(0xB0, u16) = 0;
            E21(0xB2, u16) = 0;
            E21(0xB4, u16) = 0;
            E21(0xB6, u16) = 0;
            pl = (u8 *)gPlayer;
            ((f32 *)*o)[0xA4 / 4] = (f32) * (u16 *)(d + 2) / 128.0f;
            *(u16 *)(*o + 0x128) = *(u16 *)d;
            if (pl[0x5B0] != 0) {
                *(u16 *)(*o + 0x128) *= 2;
            }
            *(f32 *)(*o + 0x12C) = 1.0f;
            (*o)[0x12A] = 0;
            *(u16 *)(*o + 0x13C) = 0;
            E21(0x98, u8) = 0;
            (*o)[0x138] = 0xFF;
            *(f32 *)(*o + 0x80) = -E21(0x24, f32);
            *(f32 *)(*o + 0x84) = -E21(0x28, f32);
            *(f32 *)(*o + 0x88) = -E21(0x2C, f32);
            E21(0xA8, u16) = 3;
            memset(*o + 0xB0, 0, 0xC);
            if (E21(0x90, s32) == 0) {
                *(Ea21M *)(*o + 0x40) = E21(4, Ea21M);
            }
            *(Ea21V *)(*o + 0xBC) = E21(0x34, Ea21V);
            char_anim_play(2, (f32 *)*o);
            ((void (*)(void *, s32))ai_set_state)(o, 0);
            char_anim_play(1, (f32 *)e);
            E21(0xA8, u16) |= 0x10;
            break;
        case 0:
            if (blend && *(u16 *)(e + 0x13C) == 1 && (u8)rand_byte() < 0x20 &&
                !(u8)((s32 (*)(void *, void *))sfx_obj_is_playing)(&gSfxPlayer, e)) {
                if ((u8)rand_byte() < 0x20) {
                    ((void (*)(void *, s32))ai_play_sfx_once)(e, 5);
                } else {
                    ((void (*)(void *, s32))ai_play_sfx_once)(e, 3);
                }
            }
            char_anim_play(1, (f32 *)e);
            ((void (*)(f32, void *))char_set_speed)(0.0f, e);
            for (i = 0; i < *(s32 *)((u8 *)gCurLevel + 0x15C) && found ^ 1; i++) {
                { register s32 k asm("$2"); register s32 sm asm("$3"); s32 ba; s32 n = ((s32 *)((u8 *)gCurLevel + 0x10C))[i]; ba = *(s32 *)((u8 *)gCurLevel + 0x108); k = n * 0xC0;  sm = ba + k; asm(""::"r"(sm)); t = *(void **)sm; asm(""::"r"(ba)); }
                if (*(u16 *)(*(u8 **)(t + 0xD8) + 0x110E) == 0x27) {
                    found = 1;
                    *(Ea21V *)(o + 0x9C / 4) = *(Ea21V *)(t + 0x70);
                }
            }
            if ((f32) * (u16 *)(e + 0xDC) < E21(0x9C, f32) && E21(0x9C, f32) < (f32) * (u16 *)(e + 0xE0) &&
                (f32) * (u16 *)(e + 0xDE) < E21(0xA4, f32) && E21(0xA4, f32) < (f32) * (u16 *)(e + 0xE2)) {
                if (*(u16 *)(d + 0x14) < E21(0xB6, u16)++) {
                    ((void (*)(void *, s32))ai_set_state)(o, 4);
                }
            }
            if (ai_manhattan_dist_to_obj((f32 *)e, gPlayer) < 30.0f) {
                ((void (*)(void *, s32))ai_set_state)(o, 4);
                ai_target_player((f32 **)o);
            }
            ((void (*)(void *, f32))ai_turn_to_target)(o, 1.0f);
            break;
        case 4:
            ((void (*)(void *, f32))ai_turn_to_target)(o, 1.0f);
            char_anim_play(3, (f32 *)*o);
            if (e[0x134] != 0) {
                char_anim_play(0xB, (f32 *)*o);
                ((void (*)(void *, s32))ai_set_state)(o, 0);
                E21(0xB6, u16) = 0;
            }
            if (ai_manhattan_dist_to_obj((f32 *)e, gPlayer) < 30.0f) {
                ai_check_hit_player((f32 *)e, 0x14);
                break;
            }
            { u8 *pl = (void *)gCurLevel; i = 0; if (*(s32 *)((u8 *)pl + 0x15C) > 0) do {
                s32 n = ((s32 *)((u8 *)pl + 0x10C))[i];
                { s32 ba = *(s32 *)((u8 *)pl + 0x108); ba = ba + n * 0xC0; t = *(void **)ba; }
                if (*(u16 *)(*(u8 **)(t + 0xD8) + 0x110E) == 0x27) {
                    found = 1;
                    idx = n;
                    *(Ea21V *)(o + 0x9C / 4) = *(Ea21V *)(t + 0x70);
                }
            i++; pl = (void *)gCurLevel; } while (i < *(s32 *)((u8 *)pl + 0x15C) && found ^ 1); }
            if (({ s32 nz = blend != 0; asm("":"=r"(nz):"0"(nz)); found & nz; })) {
                { s32 ai = *(u16 *)(e + 0x13A); s32 ba = *(s32 *)(e + 0xD8); s32 fi = *(u16 *)(e + 0x13C); ba = ba + ai * 0x124; fp = (void *)(*(s32 *)(ba + 0x120) + fi * 10); }
                if (fp->fire != 0) {
                    src.x = fp->x / 10.0f;
                    src.y = fp->y / 10.0f;
                    src.z = fp->z / 10.0f;
                    zero.x = zero.y = zero.z = 0.0f;
                    ((void (*)(Ea21V *, void *, Ea21V *))mtx_mul_vec3)(&src, e + 0x40, &src);
                    aim.x = E21(0x9C, f32) - src.x;
                    aim.y = 0.0f;
                    aim.z = E21(0xA4, f32) - src.z;
                    ((f32 (*)(Ea21V *))vec3_normalize)(&aim);
                    ((void (*)(s32, s32, Ea21V *, Ea21V *, s32, Ea21V, s32))projectile_fire)((s16)idx, -1, &src, &aim,
                                                                                            0x14, zero, 0xFFFF);
                }
            }
            break;
        case 6:
            char_anim_play(6, (f32 *)e);
            ((void (*)(void *, f32))char_set_velocity)(e, 0.0f);
            if (e[0x134] != 0) {
                *(u16 *)(e + 0x128) = 0;
                ((void (*)(void *, s32))ai_set_state)(o, 0x13);
                E21(0x99, u8) = 1;
                E21(0x98, u8) = 1;
                (*o)[0x12A] = 1;
                { s32 ba = *(s32 *)(e + 0xD8); s32 ai = *(u16 *)(e + 0x13A); ba = ba + ai * 0x124; *(u16 *)(e + 0x13C) = *(u16 *)(ba + 4) - 1; }
                enemy_update_death(o);
                obj_take_damage(*o);
                E21(0xB6, u16) = 0;
            }
            break;
        }
    } else {
        ((void (*)(void *, s32, void *, s32, s32, s32))flyer_ai_update)(o, 0x14, d, 5, 10, 0);
        if (E21(0xAA, u16) == 10) {
            pos = *(Ea21V *)(*o + 0x70);
            pos.y += 8.0f;
            switch (*(u16 *)(*o + 0x13C)) {
            case 0:
                ((void (*)(void *, s32))ai_play_sfx_once)(*o, 5);
                sc = 0.3f;
                break;
            case 1:
                sc = 0.6f;
                break;
            case 2:
                sc = 0.9f;
                break;
            case 4:
                sc = 1.1f;
                break;
            case 12:
                sc = 0.8f;
                break;
            case 13:
                ((void (*)(void *, void *))sfx_stop_owner)(&gSfxPlayer, *o);
                sc = 0.4f;
                break;
            default:
                sc = 1.0f;
                break;
            }
            obj_spawn(0x09B40418, 1, &pos.x, sc, NULL, 0);
            if (ai_manhattan_dist_to_obj((f32 *)*o, gPlayer) < 12.0f && (u8)player_add_health(gPlayer, -5)) {
                dir.x = *(f32 *)((u8 *)gPlayer + 0x30) - *(f32 *)(*o + 0x70);
                dir.y = 0.0f;
                dir.z = *(f32 *)((u8 *)gPlayer + 0x38) - *(f32 *)(*o + 0x78);
                ((f32 (*)(Ea21V *))vec3_normalize)(&dir);
                player_start_knockback(gPlayer, dir.x * 3.0f, dir.z * 3.0f);
            }
        }
    }
}

typedef struct {
    f32 x, y, z;
} Ea26V;
typedef struct {
    u8 p0[3];
    u8 fire;
    s16 x;
    s16 y;
    s16 z;
} Ea26Fp;
void enemy_ai_26(u8 *e, u8 *d) {
    u8 *o;
    Ea26V up;
    Ea26V dir;
    Ea26V pos;
    Ea26V src;
    Ea26V aim;
    Ea26V zero;
    f32 c;
    Ea26Fp *fp;
    u8 *m;

    o = *(u8 **)e;
    if (*(u16 *)(e + 0xAA) == 0xB) {
        *(f32 *)(d + 0x24) = *(f32 *)(o + 0x40);
        *(f32 *)(d + 0x28) = *(f32 *)(o + 0x44);
        *(f32 *)(d + 0x2C) = *(f32 *)(o + 0x48);
    }
    ((s32 (*)(void *, s32, void *, s32, s32, s32))flyer_ai_update)(e, 0x11, d, 0, 0, 1);
    if (d[0x1E] != 0) {
        up.x = 0.0f;
        up.z = 0.0f;
        up.y = 1.0f;
        dir.x = *(f32 *)((u8 *)gPlayer + 0x30) - *(f32 *)(o + 0x70);
        dir.y = 0.0f;
        dir.z = *(f32 *)((u8 *)gPlayer + 0x38) - *(f32 *)(o + 0x78);
        ((f32 (*)(Ea26V *))vec3_normalize)(&dir);
        c = *(f32 *)(d + 0x24) * dir.z - *(f32 *)(d + 0x2C) * dir.x;
        dir = *(Ea26V *)(d + 0x24);
        if (c < -0.05f) {
            dir.x += dir.z * 0.05f;
            dir.z -= *(f32 *)(d + 0x24) * 0.05f;
        } else if (c > 0.05f) {
            dir.x -= dir.z * 0.05f;
            dir.z += *(f32 *)(d + 0x24) * 0.05f;
        }
        ((f32 (*)(Ea26V *))vec3_normalize)(&dir);
        *(Ea26V *)(d + 0x24) = dir;
        ((void (*)(Ea26V, Ea26V, void *, void *, s32))vec3_rotate_toward)(up, dir, o + 0x98, o + 0x40, 2);
    } else {
        *(Ea26V *)(d + 0x24) = *(Ea26V *)(o + 0x80);
    }
    if (*(u16 *)(o + 0x13A) == 3 && *(u8 *)(o + 0x140) != *(u16 *)(o + 0x13C)) {
        fp = (Ea26Fp *)(*(u8 **)(*(u8 **)(o + 0xD8) + 0x48C) + *(u16 *)(o + 0x13C) * 10);
        if (fp->fire != 0) {
            src.y = fp->y / 10.0f;
            src.x = fp->x / 13.0f;
            m = o + 0x40;
            src.z = fp->z / 10.0f;
            zero.x = zero.y = zero.z = 0.0f;
            ((void (*)(Ea26V *, void *, Ea26V *))mtx_mul_vec3)(&src, m, &src);
            aim.x = *(f32 *)((u8 *)gPlayer + 0x30) - *(f32 *)(o + 0x70);
            aim.y = (*(f32 *)((u8 *)gPlayer + 0x34) + 4.0f) - src.y;
            aim.z = *(f32 *)((u8 *)gPlayer + 0x38) - *(f32 *)(o + 0x78);
            ((f32 (*)(Ea26V *))vec3_normalize)(&aim);
            ((void (*)(s32, s32, Ea26V *, Ea26V *, s32, Ea26V, s32))projectile_fire)(-2, -1, &src, &aim, 0x14, zero, 0xFFFF);
            src.x = -(f32)fp->x / 13.0f;
            src.y = fp->y / 10.0f;
            src.z = fp->z / 10.0f;
            ((void (*)(Ea26V *, void *, Ea26V *))mtx_mul_vec3)(&src, m, &src);
            ((void (*)(s32, s32, Ea26V *, Ea26V *, s32, Ea26V, s32))projectile_fire)(-2, -1, &src, &aim, 0x14, zero, 0xFFFF);
            ((void (*)(u8 *, s32))ai_play_sfx)(o, 0);
        }
    }
    pos = *(Ea26V *)(o + 0x70);
    obj_spawn(0x02500840, 1, &pos.x, 2.0f, 0, 0);
    if (*(u16 *)(e + 0xAA) != 8 &&
        (*(u8 *)(e + 0x8C) == 0 || *(s16 *)(*(u8 **)(*(u8 **)(e + 0x90) + 0x10) + 0xCA) != -1)) {
        pos.y += 2.0f;
        obj_spawn(0x09250019, 1, &pos.x, rand_signed_float() + 4.0f, 0, 0);
    }
}

typedef struct { f32 m[16]; } E17M;
typedef struct { f32 v[3]; } E17V;
#define E17C (*(u8 **)o)
void enemy_ai_17(f32 **arg0, f32 **arg1)
{
    u8 *o = (u8 *)arg0;
    u8 *d = (u8 *)arg1;
    u8 *chr = *(u8 **)o;
    u8 on;
    u8 a;
    f32 pos[3];
    u8 *n;

    char_anim_play(1, (f32 *)chr);
    char_set_velocity((f32 *)chr, 0.0f);
    ((s32 (*)(f32 *, s32, s32))char_anim_play_blend)((f32 *)chr, 0, 0x14);
    ai_move_step((f32 *)chr, 0);
    ai_play_anim_sfx((f32 *)chr);
    on = 0;
    if (*(s16 *)(d + 0xA) >= 0) {
        on = (*(u8 **)((u8 *)gCurLevel + 0x178))[*(s16 *)(d + 0xA) * 8] == 1;
    }
    if (*(u16 *)(o + 0xAA) == 0xB) {
        *(s16 *)(o + 0xAC) = 0;
        *(s16 *)(o + 0xAE) = 0;
        *(s16 *)(o + 0xB0) = 0;
        *(s16 *)(o + 0xB2) = 0;
        *(s16 *)(o + 0xB4) = 0;
        *(s16 *)(o + 0xB6) = 0;
        ((ErZ *)E17C)->spdA4 = *(u16 *)(d + 2) / 128.0f;
        ((ErZ *)E17C)->hp128 = *(u16 *)d;
        if (*((u8 *)gPlayer + 0x5B0) != 0) {
            ((ErZ *)E17C)->hp128 *= 2;
        }
        *(f32 *)(E17C + 0x12C) = 1.0f;
        *(E17C + 0x12A) = 0;
        *(s16 *)(E17C + 0x13C) = 0;
        o[0x98] = 0;
        *(E17C + 0x138) = 0xFF;
        *(f32 *)(E17C + 0x80) = -*(f32 *)(o + 0x24);
        *(f32 *)(E17C + 0x84) = -*(f32 *)(o + 0x28);
        *(f32 *)(E17C + 0x88) = -*(f32 *)(o + 0x2C);
        *(u16 *)(o + 0xA8) = 3;
        memset(E17C + 0xB0, 0, 0xC);
        if (*(s32 *)(o + 0x90) == 0) {
            *(E17M *)(E17C + 0x40) = *(E17M *)(o + 4);
        }
        *(E17V *)(E17C + 0xBC) = *(E17V *)(o + 0x34);
        char_anim_play(2, *(f32 **)o);
        ((void (*)(u8 *, s32))ai_set_state)(o, 0);
        *(u16 *)(o + 0xA8) |= 4;
        if (on) {
            chr[0x138] = 0xFF;
        } else {
            chr[0x138] = 0;
        }
    } else if (on) {
        if (chr[0x138] != 0xFF) {
            chr[0x138] += d[0xD];
            if (255 - *(u16 *)(d + 0xC) < chr[0x138]) {
                chr[0x138] = 0xFF;
            }
        }
    } else {
        if (chr[0x138] != 0) {
            chr[0x138] -= d[0xD];
            if (chr[0x138] < *(u16 *)(d + 0xC)) {
                chr[0x138] = 0;
            }
        }
    }
    if (*(u16 *)(o + 0x9A) == 0x52 && *(u16 *)((u8 *)gCurLevel + 0x168) == 3) {
        ((void (*)(u8 *, f32 *, s32))obj_bone_get_pos)(chr, pos, 0x58);
        n = obj_spawn(0x0B9D0018, 1, pos, 1.0f, 0, 0);
        *(E17M *)(n + 4) = *(E17M *)(chr + 0x40);
        *(f32 *)(n + 0x34) = pos[0] + *(f32 *)(chr + 0x80) * 0.8f;
        *(f32 *)(n + 0x38) = pos[1] + 1.5f;
        *(f32 *)(n + 0x3C) = pos[2] + *(f32 *)(chr + 0x88) * 0.8f;
        *(u16 *)(n + 0x5C) = chr[0x138];
    }
}

static __inline__ u8 trigger_flag_is_set(s16 id) {
    if (id >= 0) {
        return *(u8 *)(id * 8 + *(u8 **)((u8 *)gCurLevel + 0x178)) == 1;
    }
    return 0;
}
void enemy_ai_18(u8 *o, u8 *arg1) {
    f32 *chr;
    *(s16 *)(o + 0xA8) = 0xD;
    chr = *(f32 **)o;
    if (trigger_flag_is_set(*(s16 *)(arg1 + 0xA))) {
        char_anim_play(7, chr);
    } else {
        char_anim_play(1, chr);
    }
    char_set_velocity(chr, 0.0f);
    ((s32 (*)(f32 *, s32, s32))char_anim_play_blend)(chr, 0, 0x14);
    ai_move_step(chr, 0);
    ai_play_anim_sfx(chr);
}

typedef struct { f32 x, y, z; } Ea04V;
#define E04(off, t) (*(t *)((u8 *)o + (off)))
void enemy_ai_04(u8 **o, u8 *d) {
    u8 *e = *o;
    Ea20C c;
    u8 *v;
    u8 a;
    s32 al;
    u8 *pl;

    ((void (*)(void *))char_move)(e);
    ((void (*)(void *, s32, s32))char_anim_play_blend)(e, 0, 0);
    ai_play_anim_sfx(e);
    if (!(u8)((s32 (*)(void *, s32))ai_move_step)(e, 1)) {
        enemy_collide_move(*o, (s32)gPlayer, (s32)gCurLevel, d[0xD] == 1);
    } else {
        E04(0xB0, u16) = 0x28;
    }
    if (++E04(0xAE, u16) >= 0x67) {
        E04(0xAE, u16) = 0;
    }
    a = E04(0xAF, u8);
    if (a < 0x33) {
        al = 0xFF;
    } else if (a < 0x3D) {
        al = (0x3D - a) * 20 + 0x37;
    } else if (a < 0x5B) {
        al = 0x37;
    } else if (a < 0x66) {
        al = (a - 0x5B) * 20 + 0x37;
    } else {
        goto skip;
    }
    e[0x138] = al;
skip:
    if ((E04(0xAA, u16) == 0) | (E04(0xAA, u16) == 4) || E04(0xAA, u16) == 5) {
        memset(&c, 0, sizeof(c));
        c.m.m[0][0] = c.m.m[1][1] = c.m.m[2][2] = c.m.m[3][3] = 1.0f;
        shadow_find_ground(&c, *(f32 *)(*o + 0x70), *(f32 *)(*o + 0x74), *(f32 *)(*o + 0x78), 0);
        if (c.hit) {
            v = obj_spawn(0x2500840, 1, NULL, 1.0f, NULL, 0);
            *(Ea20M *)(v + 4) = c.m;
        }
    }
    switch (E04(0xAA, u16)) {
    case 11:
        E04(0xAC, u16) = 0;
        E04(0xAE, u16) = 0;
        E04(0xB0, u16) = 0;
        E04(0xB2, u16) = 0;
        E04(0xB4, u16) = 0;
        E04(0xB6, u16) = 0;
        ((f32 *)*o)[0xA4 / 4] = (f32) * (u16 *)(d + 2) / 128.0f;
        pl = (u8 *)gPlayer;
        *(u16 *)(*o + 0x128) = *(u16 *)d;
        if (pl[0x5B0] != 0) {
            *(u16 *)(*o + 0x128) *= 2;
        }
        *(f32 *)(*o + 0x12C) = 1.0f;
        (*o)[0x12A] = 0;
        *(u16 *)(*o + 0x13C) = 0;
        E04(0x98, u8) = 0;
        (*o)[0x138] = 0xFF;
        *(f32 *)(*o + 0x80) = -E04(0x24, f32);
        *(f32 *)(*o + 0x84) = -E04(0x28, f32);
        *(f32 *)(*o + 0x88) = -E04(0x2C, f32);
        E04(0xA8, u16) = 3;
        memset(*o + 0xB0, 0, 0xC);
        if (E04(0x90, s32) == 0) {
            *(Ea20M *)(*o + 0x40) = E04(4, Ea20M);
        }
        *(Ea04V *)(*o + 0xBC) = E04(0x34, Ea04V);
        char_anim_play(2, *o);
        ((void (*)(void *, s32))ai_set_state)(o, 0);
        E04(0xAE, u16) = (u8)rand_byte();
        E04(0xB0, u16) = 0x28;
        return;
    case 0:
        if (E04(0xB0, u16) != 0) {
            E04(0xB0, u16)--;
            char_anim_play(2, e);
            char_set_velocity(e, 0);
            return;
        }
        ((void (*)(f32, void *))char_set_speed)((f32) * (u16 *)(d + 2) / 128.0f, e);
        char_anim_play(2, e);
        if (--E04(0xB6, u16) == 0xFFFF) {
            if ((u8)((s32 (*)(void *, void *))ai_can_see_obj)(e, gPlayer)) {
                ai_target_player(o);
            } else {
                ai_target_random(o);
            }
            E04(0xB6, u16) = 15;
        }
        ai_turn_to_target(o, 3.0f);
        if ((u8)ai_move_toward_obj(e, gPlayer, (f32) * (u16 *)(d + 4))) {
            ((void (*)(void *, s32))ai_set_state)(o, 4);
        }
        return;
    case 4:
        char_anim_play(3, e);
        ((void (*)(f32, void *))char_set_speed)(0.0f, e);
        ai_target_player(o);
        ai_turn_to_target(o, 1.0f);
        if (e[0x134] != 0) {
            ((void (*)(void *, s32))ai_set_state)(o, 0);
        } else if ((u8)ai_get_attack_flags(e)) {
            if ((u8)ai_move_toward_obj(e, gPlayer, (f32) * (u16 *)(d + 4))) {
                ai_damage_player(o);
            }
            ((void (*)(void *, s32))ai_set_state)(o, 5);
            ai_target_random(o);
            E04(0xB6, u16) = *(u16 *)(d + 0xA);
        }
        break;
    case 5:
        if (*(u16 *)(e + 0x13A) == 3 && e[0x134] != 0) {
            char_anim_play(2, e);
        }
        ((void (*)(f32, void *))char_set_speed)((f32) * (u16 *)(d + 2) / 128.0f, e);
        ai_turn_to_target(o, 3.0f);
        if (--E04(0xB6, u16) == 0) {
            ((void (*)(void *, s32))ai_set_state)(o, 0);
        }
        break;
    }
}




typedef struct {
    f32 x, y, z;
} Ea02V;
typedef struct {
    f32 m[4][4];
} Ea02M;
#define E02(off, t) (*(t *)((u8 *)o + (off)))
#define EO02(off) (*(f32 *)(e + (off)))
#define PL02(off) (*(f32 *)((u8 *)gPlayer + (off)))
#define EA02_MUL8(x)                                                                                                   \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F);                                                          \
    }
void enemy_ai_02(u8 **o, u8 *d) {
    Ea02V tp;
    Ea02V old;
    Ea02V tmp;
    Ea02V cr;
    Ea02V dir;
    Ea02V tgt = { 0.0f, 0.0f, 0.0f };
    Ea02V off = { 0.0f, 10.0f, 0.0f };
    Ea02V fwd = { 1.0f, 0.0f, 0.0f };
    Ea02V td;
    f32 m[4][4];
    f32 cs[4];
    Ea02V pos;
    u8 *e;
    u8 *pl;
    s32 f;
    s32 s;
    f32 pd;
    f32 tdist;
    f32 ang;
    f32 yt;
    f32 sn;
    f32 cn;

    e = *o;
    E02(0xA8, u16) |= 4;
    ((void (*)(void *))char_move)(e);
    ((s32 (*)(void *, s32, s32))char_anim_play_blend)(e, 0, 0);
    ai_move_step((f32 *)e, 1);
    (*o)[0x138] = 0xA0;
    pos = *(Ea02V *)(e + 0x70);
    ang = 0.0f;
    if (*(u8 **)(d + 0xC) != NULL) {
        tgt.x = *(f32 *)(*(u8 **)(d + 0xC) + 0xA0) / 8.0f + off.x;
        tgt.y = *(f32 *)(*(u8 **)(d + 0xC) + 0xA4) / 8.0f + off.y;
        tgt.z = *(f32 *)(*(u8 **)(d + 0xC) + 0xA8) / 8.0f + off.z;
        fwd.x = *(f32 *)(*(u8 **)(d + 0xC) + 0x90);
        fwd.y = *(f32 *)(*(u8 **)(d + 0xC) + 0x94);
        fwd.z = *(f32 *)(*(u8 **)(d + 0xC) + 0x98);
    }
    if ((u8)((s32 (*)(s16))trigger_get_flag)(*(s16 *)(d + 8))) {
        trigger_fire((f32 **)((u8 *)gCurLevel + 0x174), *(s16 *)(d + 8), 0, gCurLevel);
        ((void (*)(void *, s32))ai_set_state)(o, 11);
        if (E02(0x90, u8 *) != NULL) {
            E02(0x8C, u8) = 1;
            *(f32 *)(*(u8 **)(E02(0x90, u8 *) + 0x10) + 0x8C) = 0.0f;
            (*(u8 **)(E02(0x90, u8 *) + 0x10))[0xCF] = 0;
            *(s16 *)(*(u8 **)(E02(0x90, u8 *) + 0x10) + 0xCA) = -1;
            pos.x = E02(0x34, f32);
            pos.y = E02(0x38, f32);
            pos.z = E02(0x3C, f32);
            *(Ea02M *)(E02(0x90, u8 *) + 0x70) = *(Ea02M *)(*(u8 **)(E02(0x90, u8 *) + 0x10) + 0x40);
            ((void (*)(void *, void *, f32 *))levobj_update_bounds)(gCurLevel, E02(0x90, u8 *), &pos.x);
            *(Ea02M *)(E02(0x90, u8 *) + 0x70) = E02(4, Ea02M);
            EA02_MUL8(*(f32 *)(E02(0x90, u8 *) + 0xA0));
            EA02_MUL8(*(f32 *)(E02(0x90, u8 *) + 0xA4));
            EA02_MUL8(*(f32 *)(E02(0x90, u8 *) + 0xA8));
        }
        obj_hit_flash((f32 **)o, *(f32 *)(*o + 0x70), *(f32 *)(*o + 0x78), (f32 **)((u8 *)gCurLevel + 0x14),
                      gCurLevel);
    }
    old = *(Ea02V *)(e + 0x80);
    tp.x = PL02(0x30) - EO02(0x70);
    tp.y = PL02(0x34) + 4.0f - EO02(0x74);
    tp.z = PL02(0x38) - EO02(0x78);
    pd = __builtin_fsqrt(tp.x * tp.x + tp.y * tp.y + tp.z * tp.z);
    td.x = tgt.x - EO02(0x70);
    td.y = tgt.y - EO02(0x74);
    td.z = tgt.z - EO02(0x78);
    tdist = __builtin_fsqrt(td.x * td.x + td.y * td.y + td.z * td.z);
    switch (E02(0xAA, u16)) {
    case 11:
        E02(0xAC, u16) = 0;
        E02(0xAE, u16) = 0;
        E02(0xB0, u16) = 0;
        E02(0xB2, u16) = 0;
        E02(0xB4, u16) = 0;
        E02(0xB6, u16) = 0;
        ((f32 *)*o)[0xA4 / 4] = (f32) * (u16 *)(d + 2) / 128.0f;
        pl = (u8 *)gPlayer;
        *(u16 *)(*o + 0x128) = *(u16 *)d;
        if (pl[0x5B0] != 0) {
            *(u16 *)(*o + 0x128) *= 2;
        }
        *(f32 *)(*o + 0x12C) = 1.0f;
        (*o)[0x12A] = 0;
        *(u16 *)(*o + 0x13C) = 0;
        E02(0x98, u8) = 0;
        (*o)[0x138] = 0xFF;
        *(f32 *)(*o + 0x80) = -E02(0x24, f32);
        *(f32 *)(*o + 0x84) = -E02(0x28, f32);
        *(f32 *)(*o + 0x88) = -E02(0x2C, f32);
        E02(0xA8, u16) = 3;
        memset(*o + 0xB0, 0, 0xC);
        if (E02(0x90, s32) == 0) {
            *(Ea02M *)(*o + 0x40) = E02(4, Ea02M);
        }
        *(Ea02V *)(*o + 0xBC) = E02(0x34, Ea02V);
        char_anim_play(2, (f32 *)*o);
        ((void (*)(void *, s32))ai_set_state)(o, 0);
        E02(0xA8, u16) &= ~1;
        if (E02(0x90, u8 *) != NULL) {
            *(u16 *)(E02(0x90, u8 *) + 0xC8) |= 0x1000;
        }
        break;
    case 0:
    case 10:
        if ((E02(0xB0, u16) == 0) & (pd < 10.0f) && pd < E02(0xB2, u16) / 5.0f) {
            ((void (*)(void *, s32, s32, s32, void *, f32 *, void *, s32))sfx_play_3d)(&gSfxPlayer, 0x103, 0x64, 0x64,
                                                                                    &gCameraMatrix, &pos.x, e, 2);
            char_anim_play(3, (f32 *)e);
            E02(0xB0, u16) = 1;
        }
        if (E02(0xB0, u16) != 0) {
            if (e[0x134] != 0) {
                E02(0xB0, u16) = 0;
            }
        } else {
            char_anim_play(2, (f32 *)e);
            f = *(u16 *)(e + 0x13C);
            if ((f == 0 | f == 3) || (f == 6 | f == 9)) {
                do {
                    switch (rand_byte() & 3) {
                    case 0:
                        s = 0x1FF;
                        break;
                    case 1:
                        s = 0x200;
                        break;
                    case 2:
                        s = 0x201;
                        break;
                    default:
                        s = 0x202;
                        break;
                    }
                } while (s == E02(0xAE, u16));
                E02(0xAE, u16) = s;
                ((void (*)(void *, s32, s32, s32, void *, f32 *, void *, s32))sfx_play_3d)(&gSfxPlayer, s, 0x64, 0x64,
                                                                                        &gCameraMatrix, &pos.x, e, 2);
            }
        }
        if (tdist < 50.0f && *(u8 **)(d + 0xC) != NULL) {
            ((void (*)(void *, s32))ai_set_state)(o, 5);
        }
        dir.x = EO02(0x80) * EO02(0xA4);
        dir.y = EO02(0x84) * EO02(0xA4);
        dir.z = EO02(0x88) * EO02(0xA4);
        E02(0xB4, u16)++;
        if (pd < 20.0f && E02(0xB2, u16) / 5.0f < pd) {
            E02(0xB4, u16) = 0;
        }
        if (pd < 7.0f) {
            ((void (*)(void *))ai_damage_player)(o);
        }
        if (E02(0xB4, u16) >= 51) {
            E02(0xB4, u16) = 50;
        }
        dir.x += tp.x * E02(0xB4, u16) / 10.0f;
        dir.z += tp.z * E02(0xB4, u16) / 10.0f;
        ((void (*)(void *, void *))ai_turn_toward_dir)(&dir, e);
        ((void (*)(f32, void *))char_set_speed)(*(u16 *)(d + 2) / 128.0f, e);
        E02(0xB2, u16) = (s32)(pd * 5.0f);
        yt = ((f32 (*)(f32, f32, f32 *, void *))collision_get_floor)(EO02(0x70), EO02(0x78), cs, NULL) + 5.0f;
        if (yt < PL02(0x34) + 0.0f) {
            yt = PL02(0x34) + 0.0f;
        }
        ang = 0.0f;
        break;
    case 4:
    case 5:
        char_anim_play(1, (f32 *)e);
        ((void (*)(void *, void *))ai_turn_toward_dir)(&td, e);
        ((void (*)(f32, void *))char_set_speed)(tdist <= 2.0f ? 0.5f : 1.0f, e);
        if (tdist <= 1.0f) {
            *(Ea02V *)(e + 0x70) = tgt;
            ((void (*)(void *, s32))ai_set_state)(o, 9);
        }
        ang += 0.1f;
        yt = tgt.y;
        if (ang > 3.1415926) {
            ang = 3.1415925f;
        }
        break;
    case 1:
    case 9:
        char_anim_play(1, (f32 *)e);
        ((void (*)(void *, void *))ai_turn_toward_dir)(&fwd, e);
        ((void (*)(f32, void *))char_set_speed)(0.0f, e);
        *(Ea02V *)(e + 0x70) = tgt;
        ang = 3.1415925f;
        yt = tgt.y;
        *(*(u8 **)((u8 *)gCurLevel + 0x178) + *(s32 *)((u8 *)gCurLevel + 0x310) * 8) = 1;
        break;
    }
    tmp.x = (EO02(0x80) - old.x) * 4.0f;
    tmp.y = 0.5f;
    tmp.z = (EO02(0x88) - old.z) * 4.0f;
    EO02(0x98) = tmp.x * 0.2f + EO02(0x98) * 0.8f;
    EO02(0x9C) = tmp.y * 0.2f + EO02(0x9C) * 0.8f;
    EO02(0xA0) = tmp.z * 0.2f + EO02(0xA0) * 0.8f;
    ((void (*)(f32 *))vec3_normalize)(&EO02(0x98));
    old.y = ((0.0f - EO02(0x98) * old.x) - EO02(0xA0) * old.z) / EO02(0x9C);
    old.x = EO02(0x80);
    old.z = EO02(0x88);
    ((void (*)(f32 *))vec3_normalize)(&old.x);
    vec3_cross(&cr.x, &EO02(0x98), &old.x);
    EO02(0x60) = -old.x;
    EO02(0x64) = -old.y;
    EO02(0x68) = -old.z;
    EO02(0x50) = EO02(0x98);
    EO02(0x54) = EO02(0x9C);
    EO02(0x58) = EO02(0xA0);
    EO02(0x40) = -cr.x;
    EO02(0x44) = -cr.y;
    EO02(0x48) = -cr.z;
    sn = sin_table(ang);
    cn = cos_table(ang);
    m[0][0] = 1.0f;
    m[0][1] = 0.0f;
    m[0][2] = 0.0f;
    m[0][3] = 0.0f;
    m[1][0] = 0.0f;
    m[1][1] = cn;
    m[1][2] = sn;
    m[1][3] = 0.0f;
    m[2][0] = 0.0f;
    m[2][1] = -sn;
    m[2][2] = cn;
    m[2][3] = 0.0f;
    m[3][0] = 0.0f;
    m[3][1] = 0.0f;
    m[3][2] = 0.0f;
    m[3][3] = 1.0f;
    mtxf_mul(&EO02(0x40), m[0], &EO02(0x40));
    if (yt < EO02(0x74)) {
        EO02(0x74) -= 0.5f;
    }
    if (EO02(0x74) < yt) {
        EO02(0x74) += 0.5f;
    }
}

void enemy_spawn_death_debris(u8 *o) {
    f32 p[3];
    p[0] = (*(f32 **)o)[0x70 / 4];
    p[1] = (*(f32 **)o)[0x74 / 4];
    p[2] = (*(f32 **)o)[0x78 / 4];
    switch (*(u16 *)(o + 0x9A)) {
        case 83:
        case 93:
            obj_spawn_debris(0, 5, 40, 0x0C250805, p[0], p[1], p[2], 1.0f);
            obj_spawn_debris(0, 5, 40, 0x06450805, p[0], p[1], p[2], 1.5f);
            break;
        case 5:
            obj_spawn_debris(0, 1, 40, 0x06A50805, p[0], p[1], p[2], 2.0f);
            obj_spawn_debris(0, 5, 40, 0x05050805, p[0], p[1], p[2], 1.0f);
            break;
        case 31:
            obj_spawn_debris(0, 1, 40, 0x06A50805, p[0], p[1], p[2], 2.0f);
            obj_spawn_debris(0, 5, 40, 0x06450805, p[0], p[1], p[2], 1.5f);
            break;
        case 89:
            obj_spawn_debris(0, 10, 40, 0x06E50405, p[0], p[1] + 8.0f, p[2], 2.0f);
            break;
        case 7:
            obj_spawn_debris(0, 7, 40, 0x06450805, p[0], p[1] + 8.0f, p[2], 2.0f);
            break;
        case 3:
        case 92:
            obj_spawn_debris(0, 7, 40, 0x08650805, p[0], p[1], p[2], 1.0f);
            obj_spawn_debris(0, 4, 40, 0x06450805, p[0], p[1] + 8.0f, p[2], 1.0f);
            break;
        case 27:
            obj_spawn_debris(0, 5, 40, 0x08650805, p[0], p[1], p[2], 1.0f);
            break;
        case 26:
        case 78:
            obj_spawn_debris(0, 5, 40, 0x05050805, p[0], p[1], p[2], 1.0f);
            break;
    }
    if (*(u16 *)(o + 0x9A) != 0x49 && !(*(u16 *)(o + 0xA8) & 0x10)) {
        enemy_spawn_explosion(o);
    }
}

void enemy_spawn_hit_debris(f32 **o, s16 type) {
    if (type == 3) {
        return;
    }
    switch (*(u16 *)((u8 *)o + 0x9A)) {
        case 83:
        case 93:
            obj_spawn_debris(0, 5, 40, 0x0C250805, o[0][0x70 / 4], o[0][0x74 / 4], o[0][0x78 / 4], 1.0f);
            obj_spawn_debris(0, 2, 40, 0x06450805, o[0][0x70 / 4], o[0][0x74 / 4] + 5.0f, o[0][0x78 / 4], 1.5f);
            break;
        case 5:
            obj_spawn_debris(0, 5, 40, 0x05050805, o[0][0x70 / 4], o[0][0x74 / 4], o[0][0x78 / 4], 1.0f);
            break;
        case 31:
            obj_spawn_debris(0, 2, 40, 0x06450805, o[0][0x70 / 4], o[0][0x74 / 4] + 5.0f, o[0][0x78 / 4], 1.5f);
            break;
        case 27:
            obj_spawn_debris(0, 5, 40, 0x08650805, o[0][0x70 / 4], o[0][0x74 / 4], o[0][0x78 / 4], 1.0f);
            break;
        case 3:
            obj_spawn_debris(0, 5, 40, 0x08650805, o[0][0x70 / 4], o[0][0x74 / 4] + 5.0f, o[0][0x78 / 4], 1.0f);
            obj_spawn_debris(0, 2, 40, 0x06450805, o[0][0x70 / 4], o[0][0x74 / 4] + 5.0f, o[0][0x78 / 4], 1.5f);
            break;
    }
    obj_set_tint(o[0], 0xFF, 0, 0);
}

typedef struct { s32 w[16]; } E29M;
typedef struct { s32 x, y, z; } E29V;
#define E29C (*(u8 **)o)
void enemy_ai_29(u8 *o, u16 *cfg) {
    u8 *chr = *(u8 **)o;
    u8 hit = ((s32 (*)(void *, s32, s32))char_anim_play_blend)(chr, 0, 0);

    ((void (*)(void *))char_move)(chr);
    switch (*(u16 *)(o + 0xAA)) {
    case 11:
        *(u16 *)(o + 0xAC) = 0;
        *(u16 *)(o + 0xAE) = 0;
        *(u16 *)(o + 0xB0) = 0;
        *(u16 *)(o + 0xB2) = 0;
        *(u16 *)(o + 0xB4) = 0;
        *(u16 *)(o + 0xB6) = 0;
        ((ErZ *)E29C)->spdA4 = (f32)cfg[1] / 128.0f;
        ((ErZ *)E29C)->hp128 = cfg[0];
        if (*((u8 *)gPlayer + 0x5B0)) {
            ((ErZ *)E29C)->hp128 *= 2;
        }
        *(f32 *)(E29C + 0x12C) = 1.0f;
        E29C[0x12A] = 0;
        *(u16 *)(E29C + 0x13C) = 0;
        o[0x98] = 0;
        E29C[0x138] = 0xFF;
        *(f32 *)(E29C + 0x80) = -*(f32 *)(o + 0x24);
        *(f32 *)(E29C + 0x84) = -*(f32 *)(o + 0x28);
        *(f32 *)(E29C + 0x88) = -*(f32 *)(o + 0x2C);
        *(u16 *)(o + 0xA8) = 3;
        memset(E29C + 0xB0, 0, 0xC);
        if (*(s32 *)(o + 0x90) == 0) {
            *(E29M *)(E29C + 0x40) = *(E29M *)(o + 4);
        }
        *(E29V *)(E29C + 0xBC) = *(E29V *)(o + 0x34);
        char_anim_play(2, E29C);
        ((void (*)(void *, s32))ai_set_state)(o, 0);
        char_set_velocity(chr, 0);
        char_anim_play(1, E29C);
        *(u16 *)(o + 0xA8) |= 8;
        break;
    case 0:
        if (((u8 (*)(void *, void *))ai_can_see_obj)(chr, gPlayer)) {
            if (!((*(u16 *)(o + 0xB6))++ < cfg[5])) {
                ((void (*)(void *, s32))ai_set_state)(o, 4);
            }
        }
        ai_target_player(o);
        ai_turn_to_target(o, 3.0f);
        break;
    case 4:
        ai_target_player(o);
        ai_turn_to_target(o, 3.0f);
        char_anim_play(3, E29C);
        if (chr[0x134]) {
            char_anim_play(1, E29C);
            ((void (*)(void *, s32))ai_set_state)(o, 0);
            *(u16 *)(o + 0xB6) = 0;
        }
        if (hit) {
            ai_check_hit_player(chr, 0x14);
        }
        break;
    }
}

#define E30(off, t) (*(t *)((u8 *)o + (off)))
#define E30F(off) (*(f32 *)(e + (off)))
#define E30TF(id, v) ((void (*)(void *, s16, s32, void *))trigger_fire)((u8 *)gCurLevel + 0x174, id, v, gCurLevel)
#define E30PATH(f) ((void (*)(void *, void *, void *))ai_path_get_point)(o, *(void **)(d + (f)), (u8 *)o + 0xB0)
#define E30ADV(f) ((void (*)(void *, void *, void *, s32))ai_path_advance)(o, *(void **)(d + (f)), (u8 *)o + 0xB0, 1)
void enemy_ai_30(u8 **o, u8 *d) {
    u8 *e = *o;
    u16 st;
    u8 mv;
    f32 h;
    Ea27V v;
    u8 n;
    f32 f;
    s16 k;
    u8 *pl;
    f32 z;
    u8 *lv;

    mv = ai_move_step((f32 *)e, 1);
    st = E30(0xAA, u16);
    if ((st != 1) & (st != 0x13)) {
        ((void (*)(void *, s32, s32))char_anim_play_blend)(e, 0, 0x23);
    }
    if (d[0x2A] != 0 && E30(0xAA, u16) != 0xB) {
        if (mv) {
            ((void (*)(void *))char_move)(e);
        }
        char_anim_play(1, (f32 *)e);
        return;
    }
    if (mv && E30(0xAA, u16) != 0xB) {
        if (E30(0xAA, u16) == 0x13) {
            E30(0xAA, u16) = 0;
        }
        return;
    }
    ((void (*)(void *))char_move)(e);
    h = ((f32 (*)(f32, f32, f32 *, u8 *))collision_get_floor)(E30F(0x70), E30F(0x78), &v.x, &n);
    switch (E30(0xAA, u16)) {
    case 11:
        E30(0xAC, u16) = 0;
        E30(0xAE, u16) = 0;
        E30(0xB0, u16) = 0;
        E30(0xB2, u16) = 0;
        E30(0xB4, u16) = 0;
        E30(0xB6, u16) = 0;
        ((f32 *)*o)[0xA4 / 4] = (f32) * (u16 *)(d + 2) / 128.0f;
        pl = (u8 *)gPlayer;
        *(u16 *)(*o + 0x128) = *(u16 *)d;
        if (pl[0x5B0] != 0) {
            *(u16 *)(*o + 0x128) *= 2;
        }
        *(f32 *)(*o + 0x12C) = 1.0f;
        (*o)[0x12A] = 0;
        *(u16 *)(*o + 0x13C) = 0;
        E30(0x98, u8) = 0;
        (*o)[0x138] = 0xFF;
        *(f32 *)(*o + 0x80) = -E30(0x24, f32);
        *(f32 *)(*o + 0x84) = -E30(0x28, f32);
        *(f32 *)(*o + 0x88) = -E30(0x2C, f32);
        E30(0xA8, u16) = 3;
        memset(*o + 0xB0, 0, 0xC);
        if (E30(0x90, s32) == 0) {
            *(Ea27M *)(*o + 0x40) = E30(4, Ea27M);
        }
        *(Ea27V *)(*o + 0xBC) = E30(0x34, Ea27V);
        char_anim_play(2, (f32 *)*o);
        ((void (*)(void *, s32))ai_set_state)(o, 0);
        E30PATH(0xC);
        E30TF(*(s16 *)(d + 0x10), 0);
        E30TF(*(s16 *)(d + 0x18), 0);
        E30TF(*(s16 *)(d + 0x20), 0);
        E30(0xAE, u16) = 0;
        e[0x138] = 0xFF;
        char_anim_play(2, (f32 *)e);
        if (E30(0x90, u8 *) != NULL) {
            *(u16 *)(E30(0x90, u8 *) + 0xC8) |= 0x1000;
        }
        return;
    default:
        return;
    case 0:
    case 1:
        if ((u8)rand_byte() < 4) {
            if ((u8)rand_byte() < 0x41) {
                ((void (*)(void *, s32))ai_play_sfx_once)(e, 5);
            } else {
                ((void (*)(void *, s32))ai_play_sfx_once)(e, 3);
            }
        }
        ((void (*)(f32, void *))char_set_speed)(1.0f, e);
        if (E30(0xAE, u16) == 0 && (u8)((s32 (*)(s16))trigger_get_flag)(*(s16 *)(d + 0x10))) {
            E30(0xAE, u16)++;
            E30PATH(0x14);
        }
        ((void (*)(void *, f32))ai_turn_to_target)(o, 1.0f);
        if (ai_dist_to_target((f32 **)o) < 10.0f) {
            switch (E30(0xAE, u16)) {
            case 0:
                E30ADV(0xC);
                break;
            case 1:
                E30ADV(0x14);
                if (E30(0xB0, u16) & 0x8000) {
                    E30(0xAE, u16)++;
                    E30PATH(0x1C);
                    E30TF(*(s16 *)(d + 0x18), 1);
                }
                break;
            case 2:
                E30ADV(0x1C);
                if (E30(0xB0, u16) & 0x8000) {
                    lv = gCurLevel;
                    E30(0xAA, u16) = 6;
                    E30(0xB6, u16) = 0;
                    ((void (*)(void *, s16, s32, void *))trigger_fire)(lv + 0x174, *(s16 *)(d + 0x20), 1, lv);
                }
                break;
            }
        }
        if (E30(0xAA, u16) == 1) {
            char_anim_play(9, (f32 *)e);
            E30F(0xB4) -= 0.2f;
            if (E30F(0x74) < h) {
                E30F(0xB4) = 0.0f;
                E30F(0x74) = h;
                ((void (*)(void *, s32))ai_set_state)(o, 0);
            } else if (E30F(0x74) < *(f32 *)(d + 0x2C) - 7.0f) {
                E30(0xAA, u16) = 0x13;
                E30(0xB6, u16) = 0;
            }
        } else {
            if (*(u16 *)(e + 0x13A) == 9) {
                ((void (*)(void *, f32))char_set_velocity)(e, 0.0f);
                if (e[0x134] != 0) {
                    char_anim_play(2, (f32 *)e);
                    *(s16 *)(e + 0x13C) = 0x17;
                    ((void (*)(void *, f32))char_set_velocity)(e, 1.0f);
                }
            }
            if (h < E30F(0x74) && E30(0xAE, u16) != 2) {
                *(f32 *)(d + 0x2C) = E30F(0x74);
                E30(0xAA, u16) = 1;
            }
        }
        if (h > -100.0f) {
            v.x = E30F(0x70);
            v.z = E30F(0x78);
            v.y = h;
            obj_spawn(0x02500840, 1, &v.x, 3.0f, NULL, 0);
            return;
        }
        break;
    case 6:
        char_anim_play(1, (f32 *)e);
        ((void (*)(f32, void *))char_set_speed)(0.0f, e);
        if (E30(0xB6, u16) < 0xBE) {
            if (E30(0xB6, u16)++ >= 0x6F) {
                E30F(0xB4) -= 0.4f;
            } else {
                E30F(0xB4) = 0.0f;
            }
        } else {
            E30F(0xB4) = 0.0f;
        }
        return;
    case 19:
        if (E30(0xB6, u16) == 1 && !(u8)((s32 (*)(void *, void *))sfx_obj_is_playing)(&gSfxPlayer, e)) {
            ((void (*)(void *, s32))ai_play_sfx_once)(e, 2);
        }
        char_anim_play(9, (f32 *)e);
        if (e[0x138] >= 6) {
            e[0x138] -= 5;
        }
        f = E30F(0x80) + E30F(0x88) * 0.4f;
        z = 0.0f;
        E30F(0xB8) = z;
        E30F(0xB0) = z;
        E30F(0xB4) = 0.5f;
        E30F(0x80) = f;
        E30F(0x88) -= f * 0.4f;
        if (E30(0xB6, u16)++ > 0x28) {
            if (!(u8)((s32 (*)(s16))trigger_get_flag)(*(s16 *)(d + 0x28)) && *(u8 **)(d + 0x24) != NULL &&
                *(u8 **)(*(u8 **)(d + 0x24) + 0xC) != NULL) {
                k = *(s16 *)(*(u8 **)(*(u8 **)(d + 0x24) + 0xC) + 8);
                if (k == 1) {
                    ((void (*)(s32, void *))player_set_anim)(3, gPlayer);
                    *(s32 *)((u8 *)gPlayer + 0x2F0) = 0;
                    gLevelExitTimer = 0x1E;
                    screen_wipe_start(0x1E, 1, 0);
                    gExitDirX = *(f32 *)(*(u8 **)(d + 0x24) + 0x90);
                    gExitDirZ = *(f32 *)(*(u8 **)(d + 0x24) + 0x98);
                } else {
                    if (k != 4) {
                        screen_wipe_start(0xF, 3, 1);
                    }
                    gLevelExitTimer = 0;
                }
                gLevelExitKind = 1;
                gCameraBlend = 1.0f;
                gNextLevelEntry = (*(u8 **)(*(u8 **)(d + 0x24) + 0xC))[1];
                gNextLevel = **(u8 **)(*(u8 **)(d + 0x24) + 0xC);
            }
            E30(0xAA, u16) = 0xB;
        }
        break;
    }
}

typedef struct {
    f32 x, y, z;
} Ea11V;
typedef struct {
    f32 m[4][4];
} Ea11M;
typedef struct {
    u8 pad[0xC0];
} Ea11O;
#define E11(off, t) (*(t *)((u8 *)o + (off)))
#define PL11(off, t) (*(t *)((u8 *)gPlayer + (off)))
void enemy_ai_11(u8 **o, u8 *d) {
    Ea11V pos;
    Ea11V spr;
    Ea11V dir;
    Ea11V old;
    u8 *e;
    u8 *pl;
    u8 *p;
    u16 a8;
    s32 idx;
    s32 t;
    f32 dx, dy, dz;
    f32 dist;
    f32 sp;
    f32 dot;

    e = *o;
    old.x = *(f32 *)(e + 0x70);
    old.y = *(f32 *)(e + 0x74);
    old.z = *(f32 *)(e + 0x78);
    ((void (*)(void *))char_move)(e);
    idx = -1;
    if (E11(0xAA, u16) == 4 && (E11(0xB2, u16) & 1)) {
        gHudMessageId = 0;
    } else {
        switch (gEnemy11HintStep) {
        case 1:
            gHudMessageId = 0x2455;
            break;
        case 2:
            gHudMessageId = 0x2457;
            break;
        case 3:
            gHudMessageId = 0x2459;
            break;
        case 4:
            gHudMessageId = 0x245B;
            break;
        }
    }
    if (gEnemy11HintStep != 0) {
        hud_show_element(7, 1, 0);
    }
    if ((u8)ai_move_step((f32 *)e, 1) && E11(0xAA, u16) != 11) {
        return;
    }
    if (E11(0xAA, u16) != 1) {
        enemy_collide_move(e, (s32)gPlayer, (s32)gCurLevel, 0);
    }
    *(f32 *)(d + 0x18) = *(f32 *)(e + 0x70) - old.x;
    *(f32 *)(d + 0x1C) = *(f32 *)(e + 0x74) - old.y;
    *(f32 *)(d + 0x20) = *(f32 *)(e + 0x78) - old.z;
    switch (E11(0xAA, u16)) {
    case 11:
        E11(0xAC, u16) = 0;
        E11(0xAE, u16) = 0;
        E11(0xB0, u16) = 0;
        E11(0xB2, u16) = 0;
        E11(0xB4, u16) = 0;
        E11(0xB6, u16) = 0;
        ((f32 *)*o)[0xA4 / 4] = (f32) * (u16 *)(d + 2) / 128.0f;
        pl = (u8 *)gPlayer;
        *(u16 *)(*o + 0x128) = *(u16 *)d;
        if (pl[0x5B0] != 0) {
            *(u16 *)(*o + 0x128) *= 2;
        }
        *(f32 *)(*o + 0x12C) = 1.0f;
        (*o)[0x12A] = 0;
        *(u16 *)(*o + 0x13C) = 0;
        E11(0x98, u8) = 0;
        (*o)[0x138] = 0xFF;
        *(f32 *)(*o + 0x80) = -E11(0x24, f32);
        *(f32 *)(*o + 0x84) = -E11(0x28, f32);
        *(f32 *)(*o + 0x88) = -E11(0x2C, f32);
        E11(0xA8, u16) = 3;
        memset(*o + 0xB0, 0, 0xC);
        if (E11(0x90, s32) == 0) {
            *(Ea11M *)(*o + 0x40) = E11(4, Ea11M);
        }
        *(Ea11V *)(*o + 0xBC) = E11(0x34, Ea11V);
        char_anim_play(2, (f32 *)*o);
        ((void (*)(void *, s32))ai_set_state)(o, 0);
        a8 = E11(0xA8, u16);
        p = E11(0x90, u8 *);
        E11(0xB4, u16) = 0;
        gEnemy11HintStep = 0;
        E11(0xA8, u16) = a8 & ~1;
        if (p != NULL) {
            *(u16 *)(p + 0xC8) |= 0x1000;
        }
        E11(0xA8, u16) &= ~2;
        *(f32 *)(e + 0x124) = 7.0f;
        pos = *(Ea11V *)(e + 0x70);
        ((void (*)(void *, s32, s32, s32, void *, f32 *, void *, s32))sfx_play_3d)(&gSfxPlayer, 0x25E, 0x64, 0x64,
                                                                                &gCameraMatrix, &pos.x, e, 2);
        break;
    case 0:
        E11(0xB0, u16) = 9;
        ai_target_player((f32 **)o);
        ((void (*)(f32, void *))char_set_speed)(0.0f, e);
        ai_turn_to_target((f32 **)o, 0.0f);
        if (*(s16 *)(d + 0xE) == -1 || (u8)((s32 (*)(s16))trigger_get_flag)(*(s16 *)(d + 0xE))) {
            gEnemy11HintStep = 1;
            ((void (*)(void *, s32))ai_set_state)(o, 9);
        }
        break;
    case 4:
    case 9:
        E11(0xB0, u16) = 9;
        if (*(s16 *)(d + 0xE) == -1 || (u8)((s32 (*)(s16))trigger_get_flag)(*(s16 *)(d + 0xE))) {
            ai_target_player((f32 **)o);
            dx = PL11(0x30, f32) - *(f32 *)(e + 0x70);
            dy = PL11(0x34, f32) - *(f32 *)(e + 0x74);
            dz = PL11(0x38, f32) - *(f32 *)(e + 0x78);
            dist = __builtin_fsqrt(dx * dx + dy * dy + dz * dz);
            if (E11(0xAA, u16) == 9) {
                if (dist < 10.0f) {
                    t = PL11(0x2F0, s32);
                    if ((u32)(t - 0x10) >= 2 && (t != 0x18 || PL11(0x490, u8) != 3) && gLevelExitTimer == 0 &&
                        D_800A6E20 == 0) {
                        pos = *(Ea11V *)(e + 0x70);
                        ((void (*)(void *, s32, s32, s32, void *, f32 *, void *, s32))sfx_play_3d)(
                            &gSfxPlayer, 0x25D, 0x64, 0x64, &gCameraMatrix, &pos.x, NULL, 0);
                        E11(0xB2, u16) = 30;
                        ((void (*)(void *, s32))ai_set_state)(o, 4);
                        D_800A6E20 = 1;
                    }
                } else {
                    D_800A6E20 = 0;
                }
            } else if (E11(0xAA, u16) == 4) {
                *(f32 *)(e + 0x70) = PL11(0x30, f32);
                *(f32 *)(e + 0x74) = PL11(0x34, f32);
                *(f32 *)(e + 0x78) = PL11(0x38, f32);
                if (E11(0xB2, u16) >= 21 &&
                    ((u32)(PL11(0x2F0, s32) - 0x10) < 2 || (PL11(0x2F0, s32) == 0x18 && PL11(0x490, u8) == 3))) {
                    ((void (*)(void *, s32))ai_set_state)(o, 9);
                }
                if (--E11(0xB2, u16) == 0) {
                    ((void (*)(void *, s32))ai_set_state)(o, 9);
                    if (++gEnemy11HintStep == 5) {
                        gEnemy11HintStep = 0;
                        trigger_fire((f32 **)((u8 *)gCurLevel + 0x174), ((s16 *)d)[7], 0, gCurLevel);
                        E11(0xB2, u16) = 20;
                        ((void (*)(void *, s32))ai_set_state)(o, 14);
                    }
                }
            } else {
                ((void (*)(void *, s32))ai_set_state)(o, 9);
            }
        } else {
            gEnemy11HintStep = 0;
            E11(0xB2, u16) = 20;
            ((void (*)(void *, s32))ai_set_state)(o, 14);
        }
        if (*(f32 *)(e + 0x74) < E11(0xA0, f32)) {
            *(f32 *)(e + 0x74) += 0.5f;
        } else {
            *(f32 *)(e + 0x74) -= 0.5f;
        }
        dist = ai_manhattan_dist_to_obj((f32 *)e, gPlayer);
        if (E11(0xAA, u16) == 4) {
            ((void (*)(f32, void *))char_set_speed)(0.0f, e);
        } else {
            if (dist < 30.0f) {
                sp = 3.0f;
            } else if (dist < 50.0f) {
                sp = (50.0f - dist) / 10.0f + 1.0f;
            } else {
                sp = 1.0f;
            }
            dir.x = PL11(0x30, f32) - *(f32 *)(e + 0x70);
            dir.z = PL11(0x38, f32) - *(f32 *)(e + 0x78);
            dir.y = 0.0f;
            ((f32 (*)(Ea11V *))vec3_normalize)(&dir);
            dot = dir.x * *(f32 *)(e + 0x80) + dir.z * *(f32 *)(e + 0x88);
            ((void (*)(f32, void *))char_set_speed)(sp * 1.5f, e);
            if (__builtin_fabsf(dot) > 0.1f) {
                ai_turn_to_target((f32 **)o, 2.0f * sp);
            }
            if (gLevelExitTimer != 0 && gLevelExitKind == 0) {
                *(f32 *)(e + 0x70) = PL11(0x30, f32) - PL11(0x2A8, f32) * 10.0f;
                *(f32 *)(e + 0x74) = PL11(0x34, f32) - PL11(0x2AC, f32) * 10.0f + 5.0f;
                *(f32 *)(e + 0x78) = PL11(0x38, f32) - PL11(0x2B0, f32) * 10.0f;
                *(Ea11V *)(e + 0x80) = PL11(0x2A8, Ea11V);
                E11(0xB2, u16) = 100;
                ((void (*)(void *, s32))ai_set_state)(o, 1);
                D_800A6E21 = 0;
            }
        }
        break;
    case 1:
        if (E11(0xB2, u16) >= 41) {
            E11(0xB0, u16) = 0;
            ((void (*)(void *, f32))char_set_velocity)(e, 0.0f);
        } else {
            E11(0xB0, u16) = 9;
            ((void (*)(f32, void *))char_set_speed)(1.0f, e);
        }
        if (--E11(0xB2, u16) == 0) {
            ((void (*)(void *, s32))ai_set_state)(o, 9);
        }
        if (gLevelExitTimer == 0) {
            D_800A6E21 = 1;
        }
        if (D_800A6E21 != 0 && gLevelExitTimer != 0 && gLevelExitKind == 0) {
            *(f32 *)(e + 0x70) = PL11(0x30, f32) - PL11(0x2A8, f32) * 10.0f;
            *(f32 *)(e + 0x74) = PL11(0x34, f32) - PL11(0x2AC, f32) * 10.0f + 5.0f;
            *(f32 *)(e + 0x78) = PL11(0x38, f32) - PL11(0x2B0, f32) * 10.0f;
            *(Ea11V *)(e + 0x80) = PL11(0x2A8, Ea11V);
            E11(0xB2, u16) = 100;
            D_800A6E21 = 0;
        }
        break;
    case 14:
        ((void (*)(f32, void *))char_set_speed)(0.0f, e);
        ai_turn_to_target((f32 **)o, 0.0f);
        *(f32 *)(e + 0x74) += 2.0f;
        if (--E11(0xB2, u16) == 0) {
            E11(0xB0, u16) = 0;
            *(Ea11M *)(e + 0x40) = E11(4, Ea11M);
            ((void (*)(void *, s32))ai_set_state)(o, 0);
        }
        break;
    }
    pos = *(Ea11V *)(*o + 0x70);
    if (E11(0xAE, u16) < E11(0xB0, u16)) {
        idx = (Ea11O *)o - *(Ea11O **)((u8 *)gCurLevel + 0x108);
    }
    while (E11(0xAE, u16) < E11(0xB0, u16) && idx != -1) {
        spr.x = rand_signed_float();
        spr.y = rand_signed_float();
        spr.z = rand_signed_float();
        *(s16 *)((u8 *)obj_spawn(0x0BA10CC8, 0, &pos.x, 0.7f, &spr.x, 0) + 0x5C) = idx;
        E11(0xAE, u16)++;
    }
}

typedef struct { f32 x, y, z; } Ea14V;
typedef struct { f32 m[4][4]; } Ea14M;
#define E14(off, t) (*(t *)((u8 *)o + (off)))
#define E14_SPD ((f32) * (u16 *)(d + 2) / 128.0f)
void enemy_ai_14(u8 **o, u8 *d) {
    u8 *e = *o;
    s32 mv;
    u8 see;
    u8 *pl;

    mv = ((s32 (*)(void *, s32))ai_move_step)(e, 1);
    if ((u8)mv && E14(0xAA, u16) != 0xB) {
        return;
    }
    if ((E14(0xAA, u16) == 9) | (E14(0xAA, u16) == 0)) {
        ((void (*)(void *, s32, s32))char_anim_play_blend)(e, 1, 0);
    } else {
        ((void (*)(void *, s32, s32))char_anim_play_blend)(e, 0, 0);
    }
    see = (u8)((s32 (*)(void *, void *))ai_can_see_obj)(e, gPlayer);
    ((void (*)(void *))char_move)(e);
    if (!(u8)mv) {
        enemy_collide_move(*o, (s32)gPlayer, (s32)gCurLevel, 0);
    }
    if (E14(0xAA, u16) == 9) {
        if (!see) {
            E14(0xAA, u16) = 0;
            ai_target_random(o);
        }
    } else if (E14(0xAA, u16) == 0) {
        if (see) {
            E14(0xAA, u16) = 9;
            ai_target_player(o);
        }
    }
    if (*(u16 *)(e + 0x13A) != 3) {
        ai_play_anim_sfx(e);
    }
    switch (E14(0xAA, u16)) {
    case 11:
        E14(0xAC, u16) = 0;
        E14(0xAE, u16) = 0;
        E14(0xB0, u16) = 0;
        E14(0xB2, u16) = 0;
        E14(0xB4, u16) = 0;
        E14(0xB6, u16) = 0;
        ((f32 *)*o)[0xA4 / 4] = (f32) * (u16 *)(d + 2) / 128.0f;
        pl = (u8 *)gPlayer;
        *(u16 *)(*o + 0x128) = *(u16 *)d;
        if (pl[0x5B0] != 0) {
            *(u16 *)(*o + 0x128) *= 2;
        }
        *(f32 *)(*o + 0x12C) = 1.0f;
        (*o)[0x12A] = 0;
        *(u16 *)(*o + 0x13C) = 0;
        E14(0x98, u8) = 0;
        (*o)[0x138] = 0xFF;
        *(f32 *)(*o + 0x80) = -E14(0x24, f32);
        *(f32 *)(*o + 0x84) = -E14(0x28, f32);
        *(f32 *)(*o + 0x88) = -E14(0x2C, f32);
        E14(0xA8, u16) = 3;
        memset(*o + 0xB0, 0, 0xC);
        if (E14(0x90, s32) == 0) {
            *(Ea14M *)(*o + 0x40) = E14(4, Ea14M);
        }
        *(Ea14V *)(*o + 0xBC) = E14(0x34, Ea14V);
        char_anim_play(2, *o);
        ((void (*)(void *, s32))ai_set_state)(o, 0);
        ai_target_random(o);
        E14(0xAA, u16) = 0;
        return;
    case 0:
        char_anim_play(2, e);
        ((void (*)(f32, void *))char_set_speed)(E14_SPD, e);
        ((void (*)(void *, f32))ai_turn_to_target)(o, 1.0f);
        if (ai_dist_to_target((f32 **)o) < 10.0f) {
            ai_target_random(o);
        }
        return;
    case 9:
        ai_target_player(o);
        char_anim_play(2, e);
        ((void (*)(f32, void *))char_set_speed)(E14_SPD, e);
        ((void (*)(void *, f32))ai_turn_to_target)(o, 0.2f);
        if (ai_dist_to_target((f32 **)o) < (f32) * (u16 *)(d + 0xC)) {
            E14(0xAA, u16) = 4;
            char_anim_play(3, e);
        }
        return;
    case 4:
        ai_target_player(o);
        char_anim_play(3, e);
        ((void (*)(void *, f32))char_set_velocity)(e, 0.0f);
        if ((u8)ai_get_attack_flags((f32 *)e) && (u8)ai_move_toward_obj((f32 *)e, gPlayer, (f32) * (u16 *)(d + 4))) {
            if ((u8)player_add_health(gPlayer, -5)) {
                ((void (*)(void *, f32, f32, f32))player_hurt_bounce)(gPlayer, 0.0f, 4.5f, 0.0f);
            }
            ((void (*)(void *, s32))ai_play_sfx)(e, 0);
        }
        if (e[0x134] != 0) {
            E14(0xAA, u16) = 5;
            E14(0xAE, u16) = *(u16 *)(d + 0xA) * 20;
            ai_target_random(o);
        }
        return;
    case 5:
        char_anim_play(2, e);
        ((void (*)(f32, void *))char_set_speed)(E14_SPD, e);
        ((void (*)(void *, f32))ai_turn_to_target)(o, 1.0f);
        if (ai_dist_to_target((f32 **)o) < 10.0f) {
            ai_target_random(o);
        }
        if (*((u8 *)gCurLevel + 0x258) != 0) {
            if (--E14(0xAE, u16) == 0) {
                E14(0xAA, u16) = 9;
            }
        }
        return;
    case 6:
        if (*(u16 *)(e + 0x13A) != 6) {
            ai_spawn_drop(*(u8 **)(*(u8 **)(e + 0x130) + 0xB8));
            char_anim_play(6, e);
            ((void (*)(void *, f32))char_set_velocity)(e, 0.0f);
            return;
        }
        char_anim_play(6, e);
        ((void (*)(void *, f32))char_set_velocity)(e, 0.0f);
        if (e[0x134] != 0) {
            *(u16 *)(e + 0x128) = 0;
            ((void (*)(void *, s32))ai_set_state)(o, 0x13);
            E14(0x99, u8) = 1;
            E14(0x98, u8) = 1;
            (*o)[0x12A] = 1;
            {
                u8 *an = *(u8 **)(e + 0xD8);
                an += *(u16 *)(e + 0x13A) * 0x124;
                *(u16 *)(e + 0x13C) = *(u16 *)(an + 4) - 1;
            }
            enemy_update_death(o);
        }
        return;
    }
}

typedef struct { s32 w[16]; } E15M;
typedef struct { f32 x, y, z; } E15V;
typedef struct { u8 pad[4]; u16 x4; u8 pad2[0x124 - 6]; } E15A;
#define E15C (*(u8 **)o)
#define o ((u8 *)o_)
#define d ((u16 *)d_)
void enemy_ai_15(f32 **o_, f32 **d_) {
    u8 *g;
    E15C[0x138] = 0xFF;
    *(u16 *)(o + 0xA8) = 0x19;
    if (*(u16 *)(o + 0xAA) == 0xB) {
        *(u16 *)(o + 0xAC) = 0;
        *(u16 *)(o + 0xAE) = 0;
        *(u16 *)(o + 0xB0) = 0;
        *(u16 *)(o + 0xB2) = 0;
        *(u16 *)(o + 0xB4) = 0;
        *(u16 *)(o + 0xB6) = 0;
        ((ErZ *)E15C)->spdA4 = d[1] / 128.0f;
        ((ErZ *)E15C)->hp128 = d[0];
        if (((u8 *)gPlayer)[0x5B0] != 0) {
            ((ErZ *)E15C)->hp128 *= 2;
        }
        *(f32 *)(E15C + 0x12C) = 1.0f;
        E15C[0x12A] = 0;
        *(u16 *)(E15C + 0x13C) = 0;
        o[0x98] = 0;
        E15C[0x138] = 0xFF;
        *(f32 *)(E15C + 0x80) = -*(f32 *)(o + 0x24);
        *(f32 *)(E15C + 0x84) = -*(f32 *)(o + 0x28);
        *(f32 *)(E15C + 0x88) = -*(f32 *)(o + 0x2C);
        *(u16 *)(o + 0xA8) = 3;
        ((void (*)(void *, s32, s32))memset)(E15C + 0xB0, 0, 0xC);
        if (*(s32 *)(o + 0x90) == 0) {
            *(E15M *)(E15C + 0x40) = *(E15M *)(o + 4);
        }
        *(E15V *)(E15C + 0xBC) = *(E15V *)(o + 0x34);
        ((void (*)(s32, void *))char_anim_play)(2, E15C);
        ((void (*)(void *, s32))ai_set_state)(o, 0);
        *(u16 *)(o + 0xAA) = 7;
        *(u16 *)(o + 0xAE) = 0;
    }
    if (o[0x98] == 0 && *(u16 *)(E15C + 0x128) != 0) {
        ((void (*)(void *, s32))ai_move_step)(E15C, 1);
        ((void (*)(void *, s32, s32))char_anim_play_blend)(E15C, 0, 0);
        if (((s16 *)d)[6] >= 0 && (u8)((s32 (*)(s32))trigger_get_flag)(((s16 *)d)[6])) {
            *(u16 *)(E15C + 0x128) = 0;
            ((void (*)(void *, s32))ai_set_state)(o, 0x13);
            o[0x99] = 1;
            o[0x98] = 1;
            E15C[0x12A] = 1;
            {
                u8 *c = E15C;
                { E15A *a = *(E15A **)(c + 0xD8); a += *(u16 *)(c + 0x13A); *(u16 *)(c + 0x13C) = a->x4 - 1; }
            }
            ((void (*)(void *))enemy_update_death)(o);
            ((void (*)(void *, s32, s32, s32, void *, s32, s32))sfx_play_voice_line)(&gSfxPlayer, 0xD4, 0x7F, 100, &gCameraMatrix, 0, 1);
            ((void (*)(void *, s32))ai_play_sfx)(E15C, 1);
        } else if (((s16 *)d)[5] >= 0 && (u8)((s32 (*)(s32))trigger_get_flag)(((s16 *)d)[5])) {
            ((void (*)(s32, void *))char_anim_play)(2, E15C);
            if (*(u16 *)(o + 0xAE) == 0) {
                ((void (*)(void *, s32))ai_play_sfx)(E15C, 1);
                *(u16 *)(o + 0xAE) = 1;
            }
        } else {
            ((void (*)(s32, void *))char_anim_play)(1, E15C);
        }
    }
}
#undef o
#undef d

typedef struct {
    f32 m[4][4];
} EabM;
void enemy_attach_to_bone(u8 *e) {
    f32 pos[4];
    f32 off[4];
    EabM mtx;
    f32 *chr;
    s32 id;
    u8 *o;

    chr = *(f32 **)e;
    if (*(u16 *)(e + 0xAA) == 0xB) {
        *(u16 *)(e + 0xAA) = 7;
        *(u16 *)(e + 0xA8) = 0x1D;
    }
    char_anim_play(2, chr);
    ((void (*)(f32 *, s32, s32))char_anim_play_blend)(chr, 0, 0);
    switch (*(u16 *)((u8 *)gCurLevel + 0x168)) {
        case 1:
        case 4:
            id = 0x61;
            off[0] = 2.0f;
            off[1] = 0.0f;
            off[2] = 0.0f;
            break;
        case 5:
        case 8:
            id = 0x62;
            off[0] = 2.0f;
            off[1] = 2.0f;
            off[2] = 0.0f;
            break;
        case 9:
        case 15:
            id = 0x63;
            off[0] = 2.0f;
            off[1] = 0.0f;
            off[2] = 0.0f;
            break;
        case 19:
        default:
            id = 0x64;
            off[0] = 2.0f;
            off[1] = 0.0f;
            off[2] = 0.0f;
            break;
    }
    obj_bone_get_pos(chr, pos, 0x146);
    o = obj_spawn((id << 21) | 0x50018, 1, pos, 1.0f, 0, 0);
    *(EabM *)(o + 4) = *(EabM *)(chr + 0x10);
    mtx = *(EabM *)(chr + 0x10);
    mtx.m[3][0] = 0.0f;
    mtx.m[3][1] = 0.0f;
    mtx.m[3][2] = 0.0f;
    ((void (*)(f32 *, f32 *, EabM *))mtxf_mul_vec3_affine)(off, off, &mtx);
    *(f32 *)(o + 0x34) = pos[0] + off[0];
    *(f32 *)(o + 0x38) = pos[1] + off[1];
    *(f32 *)(o + 0x3C) = pos[2] + off[2];
}

void obj_take_damage();
void enemy_apply_damage(f32 **e, s16 dmg, s16 type) {
    u8 *o = (u8 *)*e;
    u16 hp = *(u16 *)(o + 0x128);
    s32 k;

    if (hp < -dmg) {
        dmg = -hp;
    }
    *(u16 *)(o + 0x128) = hp + dmg;
    if (dmg < 0) {
        enemy_spawn_hit_debris(e, type);
    }
    if (*(u16 *)((u8 *)*e + 0x128) != 0) {
        return;
    }
    k = 1;
    if (type == 3) {
        k = 2;
    }
    switch (k) {
        case 1:
            if (((u8 *)e)[0x98] == 0) {
                ((u8 *)e)[0x99] = k;
                ((u8 *)e)[0x98] = 1;
                ((u8 *)*e)[0x12A] = 1;
            }
            break;
        case 2:
            if (((u8 *)e)[0x98] == 0) {
                ((u8 *)e)[0x99] = k;
                ((u8 *)e)[0x98] = 1;
                ((u8 *)*e)[0x12A] = 1;
            }
            break;
        case 3:
            if (((u8 *)e)[0x98] == 0) {
                ((u8 *)e)[0x99] = k;
                ((u8 *)e)[0x98] = 1;
                ((u8 *)*e)[0x12A] = 1;
            }
            break;
        case 4:
            if (((u8 *)e)[0x98] == 0) {
                ((u8 *)e)[0x99] = k;
                ((u8 *)e)[0x98] = 1;
                ((u8 *)*e)[0x12A] = 1;
            }
            break;
        case 5:
            enemy_spawn_explosion(e);
            ((void (*)(void *))obj_take_damage)(*e);
            obj_spawn_gibs(e, 2);
            break;
        case 6:
            enemy_spawn_explosion(e);
            ((void (*)(void *))obj_take_damage)(*e);
            obj_spawn_gibs(e, 4);
            break;
    }
    if (((s8 *)*e)[0x141] != -1) {
        sfx_script_stop(&gSfxPlayer, ((s8 *)*e)[0x141]);
    }
}

typedef struct {
    f32 x, y, z;
} EcmV;
typedef struct {
    u8 p0[0x18];
    s32 x18;
    u16 n;
    u8 p1E[2];
    u8 *hits[50];
    EcmV normals[50];
    u8 p340[0x98];
} EcmRes;
#define EF(o) (*(f32 *)(o_ + (o)))
s32 enemy_collide_move(u8 *o_, s32 arg1, s32 arg2, u8 arg3) {
    EcmV a;
    EcmV b;
    EcmV p;
    EcmV q;
    f32 out[4];
    EcmRes res;
    s32 ret = 0;
    s32 i;
    f32 r;
    EcmV *n;
    u8 *hit;

    if (*(u16 *)(*(u8 **)(o_ + 0x130) + 0xA8) & 2) {
        EF(0xB4) -= 0.3f;
    }
    r = EF(0x124);
    if (EF(0xB4) < -1.0f || EF(0xB4) < -r * 0.5f) {
        EF(0xB4) += 0.3f;
    }
    a.x = EF(0x70);
    a.y = EF(0x74);
    a.z = EF(0x78);
    b = *(EcmV *)(o_ + 0xBC);
    a.y += r;
    b.y += r;
    ((void (*)(f32 *, f32 *, f32, u8 *, s32))collision_push_from_enemy)(&a.x, &b.x, r, o_, 0);
    res.x18 = 1;
    ((void (*)(EcmRes *, f32 *, f32 *, f32, s32, s32, s32, s32))collision_sweep)(&res, &a.x, &b.x, r, 0, 1, 0, 0);
    a.y -= r;
    b.y -= r;
    for (i = 0; i < res.n; i++) {
        n = &res.normals[i];
        hit = res.hits[i];
        if (hit != NULL && *(u8 **)(hit + 0xC) != NULL) {
            s16 t = *(s16 *)(*(u8 **)(hit + 0xC) + 8);
            if ((t == 8) | (t == 0x12)) {
                ((void (*)(void *, s32, s32, s32))obj_hit_handler)(*(void **)(o_ + 0x130), -400, 8, 0);
            }
        }
        if (n->y > 0.8f) {
            ret = 1;
            if (EF(0xB4) < 0.0f) {
                f32 k = r - 1.0f;
                EF(0xB4) = 0.0f;
                p.x = EF(0x70) + EF(0x8C) * k;
                p.y = EF(0x74);
                p.z = EF(0x78) + EF(0x94) * k;
                q = p;
                if (((f32 (*)(f32, f32, f32 *, s32))collision_get_floor)(p.x, p.z, out, 0) < p.y - r &&
                    !(u8)((s32 (*)(s32, f32 *, f32 *, f32, s32))collision_gather_tris)(0, &p.x, &q.x, 0.5f, 0)) {
                    for (i = 0; i < 6; i++) {
                        if ((u8)collision_point_is_solid(EF(0x70) + EF(0x8C) * (r + 1.0f), EF(0x74) - (f32)(i * 2),
                                                     EF(0x78) + EF(0x94) * (r + 1.0f)) == 1) {
                            i = 10;
                        }
                    }
                    if (i < 10) {
                        a = b;
                    } else {
                        EF(0xB4) = 1.0f;
                    }
                }
            }
        } else if (n->x * EF(0x8C) + n->z * EF(0x94) < -0.8f) {
            if ((EF(0xB4) <= 0.0f) & (arg3 != 0)) {
                if (!(u8)collision_point_is_solid(EF(0x70) + EF(0x8C) * (r + 1.0f), EF(0x74) + 13.0f,
                                              EF(0x78) + EF(0x94) * (r + 1.0f))) {
                    *(u16 *)(o_ + 0x13C) = 0;
                    EF(0xB4) = rand_float() * 0.5f + 3.0f;
                }
            }
        }
    }
    EF(0x70) = a.x;
    EF(0x74) = a.y;
    EF(0x78) = a.z;
    *(EcmV *)(o_ + 0xBC) = a;
    return ret;
}

void enemy_spawn_death_debris();
void enemy_update_death(u8 *e) {
    f32 p[3];
    s32 snd;
    s32 use;
    u8 *o;

    if (e[0x98] > 0x50 && e[0x99] == 4) {
        if (e[0x98] >= 0x60) {
            ((void (*)(void *, s32))obj_spawn_gibs)(e, 3);
            *(s16 *)(*(u8 **)e + 0x128) = 0;
        }
        e[0x99] = 0;
        e[0x98] = 0;
        (*(u8 **)e)[0x12A] = 0;
    }
    if (e[0x99] == 1) {
        switch (e[0x98]) {
            case 2:
                *(f32 *)(*(u8 **)e + 0x12C) = 1.2f;
                break;
            case 3:
                *(f32 *)(*(u8 **)e + 0x12C) = 1.08f;
                break;
            case 4:
                *(f32 *)(*(u8 **)e + 0x12C) = 0.65f;
                break;
            case 5:
                *(f32 *)(*(u8 **)e + 0x12C) = 0.2f;
                break;
        }
        if (e[0x98] >= 2) {
            *(f32 *)(*(u8 **)e + 0x74) += (*(f32 *)(e + 0x54) - *(f32 *)(e + 0x50)) / 10.0f;
        } else {
            *(f32 *)(*(u8 **)e + 0x74) -= (*(f32 *)(e + 0x54) - *(f32 *)(e + 0x50)) / 10.0f;
        }
        if (e[0x98] >= 6) {
            p[0] = *(f32 *)(*(u8 **)e + 0x70);
            p[1] = *(f32 *)(*(u8 **)e + 0x74);
            p[2] = *(f32 *)(*(u8 **)e + 0x78);
            obj_spawn(0x7450071, 3, p, *(f32 *)(*(u8 **)e + 0x124), NULL, 0);
            o = *(u8 **)e;
            use = 1;
            switch (*(u16 *)(*(u8 **)(o + 0xD8) + 0x110E)) {
                case 27:
                    use = 0;
                case 6:
                case 67:
                case 71:
                case 73:
                case 83:
                case 92:
                case 93:
                    snd = 0;
                    goto play;
                case 3:
                case 5:
                case 7:
                case 26:
                case 31:
                case 78:
                case 89:
                    snd = 1;
                    goto play;
                case 76:
                    snd = 0x81ED;
                play:
                    sfx_play_varied(snd, (s32)o & -use, 2, 0);
                    break;
                case 106:
                default:
                    break;
            }
            enemy_spawn_death_debris(e);
            e[0x99] = 0;
            e[0x98] = 0;
            (*(u8 **)e)[0x12A] = 0;
            ((void (*)(void *))obj_take_damage)(*(u8 **)e);
        }
    }
    if (e[0x98] > 0x14) {
        if (e[0x99] >= 2) {
            if (e[0x99] != 4) {
                switch (e[0x99]) {
                    case 2:
                        ((void (*)(void *, s32))obj_spawn_gibs)(e, 0);
                        break;
                    case 3:
                        ((void (*)(void *, s32))obj_spawn_gibs)(e, 1);
                        break;
                }
                e[0x99] = 0;
                e[0x98] = 0;
                (*(u8 **)e)[0x12A] = 0;
                ((void (*)(void *))obj_take_damage)(*(u8 **)e);
            }
        }
    }
    if (e[0x98] != 0) {
        e[0x98]++;
    }
}

typedef struct { u8 t; u8 p[3]; u8 *o; } NtuE;
typedef struct { u8 p0[0x26C]; s32 pad; u16 n; u16 pad2; NtuE e[1]; } NtuL;
typedef struct { f32 m[16]; } NtuM;
#define NTU_MUL8(x) if ((x) != 0.0f) { u16 t_ = *(u16 *)&(x); *(u16 *)&(x) = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F); }
void npc_talk_update(u8 *l) {
    s32 i;

    for (i = 0; i < *(u16 *)(l + 0x270); i++) {
        u8 *o = ((NtuL *)l)->e[i].o;
        u8 busy = 0;
        if (((u8 (*)(void))dialog_is_open)()) {
            { s32 m = *(u16 *)(o + 0xA8) & 4; busy = m == 0; }
        }
        if (((u8 *)gPlayer)[0xC0] != 0 && *(u16 *)(o + 0x9A) != 0x4C) {
            busy = 1;
        }
        { u8 go = busy ^ 1; if (--((NtuL *)l)->e[i].t == 0xFF && go) {
            u8 ok;
            s16 f = *(s16 *)(*(u8 **)(o + 0xB8) + 8);
            ok = 1;
            if (f >= 0) {
                ok = (*(u8 **)(l + 0x178))[f * 8] != 0;
            }
            if (ok) {
                ((void (*)(void *, s32))ai_set_state)(o, 11);
                if (*(u8 **)(o + 0x90) != NULL) {
                    f32 v[3];
                    o[0x8C] = 1;
                    *(s32 *)(*(u8 **)(*(u8 **)(o + 0x90) + 0x10) + 0x8C) = 0;
                    *(u8 *)(*(u8 **)(*(u8 **)(o + 0x90) + 0x10) + 0xCF) = 0;
                    *(s16 *)(*(u8 **)(*(u8 **)(o + 0x90) + 0x10) + 0xCA) = -1;
                    v[0] = *(f32 *)(o + 0x34);
                    v[1] = *(f32 *)(o + 0x38);
                    v[2] = *(f32 *)(o + 0x3C);
                    *(NtuM *)(*(u8 **)(o + 0x90) + 0x70) = *(NtuM *)(*(u8 **)(*(u8 **)(o + 0x90) + 0x10) + 0x40);
                    ((void (*)(void *, void *, f32 *))levobj_update_bounds)(gCurLevel, *(u8 **)(o + 0x90), v);
                    *(NtuM *)(*(u8 **)(o + 0x90) + 0x70) = *(NtuM *)(o + 4);
                    NTU_MUL8(*(f32 *)(*(u8 **)(o + 0x90) + 0xA0));
                    NTU_MUL8(*(f32 *)(*(u8 **)(o + 0x90) + 0xA4));
                    NTU_MUL8(*(f32 *)(*(u8 **)(o + 0x90) + 0xA8));
                }
                ((void (*)(void *, f32, f32, void *, void *))obj_hit_flash)(o, *(f32 *)(*(u8 **)o + 0x70), *(f32 *)(*(u8 **)o + 0x78), l + 0x14, l);
            }
            ((NtuL *)l)->e[i] = ((NtuL *)l)->e[*(u16 *)(l + 0x270) - 1];
            i--;
            (*(u16 *)(l + 0x270))--;
        } }
    }
}

typedef struct {
    f32 x, y, z;
} FauV;
#define F(off, t) (*(t *)((u8 *)o + (off)))
#define FSPD ((f32) * (u16 *)(d + 2) / 128.0f)
#define FSET(s) ((void (*)(void *, s32))ai_set_state)(o, s)
#define FFRM(v) ((void (*)(void *, f32))char_set_velocity)(e, v)
#define FSPEED(v) ((void (*)(f32, void *))char_set_speed)(v, e)
#define FTURN(v) ((void (*)(void *, f32))ai_turn_to_target)(o, v)
#define FDIST() ((f32 (*)(void *))ai_dist_to_target)(o)
#define FPLAY(n) char_anim_play(n, (f32 *)e)
u8 flyer_ai_update(u8 **o, s32 id, u8 *data, s32 frame, u8 a4, u8 a5) {
    s32 a1 = id;
    s32 a3 = frame;
    u8 *d = data;
    u8 *e;
    s32 go;
    u8 nb;
    u8 see;
    u8 bl;
    u8 mv;
    u8 first;
    s32 cnt;
    u16 dig;
    s32 sv;
    u8 hit;
    s32 x;
    s32 t;
    u8 *pl;

    go = 0;
    bl = 0;
    first = 0;
    nb = a5;
    e = *o;
    if (F(0xAA, u16) == 6 && (u32)(*(s32 *)(d + 0x24) + 0x6E) < *(u32 *)((u8 *)gCurLevel + 0x250)) {
        *(u16 *)(e + 0x128) = 0;
        F(0x98, u8) = 0;
        return bl;
    }
    if (F(0x98, u8) != 0) {
        return bl;
    }
    if (*(u16 *)(e + 0x13A) == 2 && F(0x9A, u16) != 0x4E) {
        bl = ((s32 (*)(void *, s32, s32))char_anim_play_blend)(e, 1, 0);
    } else {
        bl = ((s32 (*)(void *, s32, s32))char_anim_play_blend)(e, 0, 0);
    }
    mv = ai_move_step((f32 *)e, 1);
    if (mv && F(0xAA, u16) != 11) {
        return bl;
    }
    if (*(u16 *)(e + 0x13A) != 3) {
        ((void (*)(void *))ai_play_anim_sfx)(e);
    }
    ((void (*)(void *))char_move)(e);
    if (!mv) {
        enemy_collide_move(*o, (s32)gPlayer, (s32)gCurLevel, 0);
    }
    see = ((s32 (*)(void *, void *))ai_can_see_obj)(e, gPlayer);
    switch (F(0xAA, u16)) {
    case 11:
        F(0xAC, u16) = 0;
        F(0xAE, u16) = 0;
        F(0xB0, u16) = 0;
        F(0xB2, u16) = 0;
        F(0xB4, u16) = 0;
        F(0xB6, u16) = 0;
        ((f32 *)*o)[0xA4 / 4] = FSPD;
        pl = (u8 *)gPlayer;
        *(u16 *)(*o + 0x128) = *(u16 *)d;
        if (pl[0x5B0] != 0) {
            *(u16 *)(*o + 0x128) *= 2;
        }
        *(f32 *)(*o + 0x12C) = 1.0f;
        (*o)[0x12A] = 0;
        *(u16 *)(*o + 0x13C) = 0;
        F(0x98, u8) = 0;
        (*o)[0x138] = 0xFF;
        *(f32 *)(*o + 0x80) = -F(0x24, f32);
        *(f32 *)(*o + 0x84) = -F(0x28, f32);
        *(f32 *)(*o + 0x88) = -F(0x2C, f32);
        F(0xA8, u16) = 3;
        memset(*o + 0xB0, 0, 0xC);
        if (F(0x90, s32) == 0) {
            *(Ea20M *)(*o + 0x40) = F(4, Ea20M);
        }
        *(FauV *)(*o + 0xBC) = F(0x34, FauV);
        char_anim_play(2, (f32 *)*o);
        FSET(0);
        if (d[0x16] == 0) {
            ((void (*)(void *, void *, void *))ai_path_get_point)(o, *(void **)(d + 0xC), (u8 *)o + 0xAE);
        } else {
            F(0x9C, f32) = *(f32 *)(*o + 0x70);
            F(0xA0, f32) = *(f32 *)(*o + 0x74);
            F(0xA4, f32) = *(f32 *)(*o + 0x78);
        }
        if (num_get_digit(*(u16 *)(d + 0x18), 5, 0)) {
            F(0xB2, u16) = 1;
            F(0xB4, u16) = 0;
        } else {
            F(0xB2, u16) = 0;
        }
        FSET(0x11);
        d[0x1E] = 0;
        *(s32 *)(d + 0x24) = 0;
        d[0x1F] = d[0x16];
        break;
    case 17:
        if (d[0x1F] != 0) {
            FPLAY(1);
            FFRM(0.0f);
            go = 1;
        } else {
            FPLAY(2);
            if (F(0x9A, u16) == 0x4E) {
                if (*(u16 *)(e + 0x13A) == 2 && (u32)(*(u16 *)(e + 0x13C) - 4) < 2) {
                    FFRM(FSPD * 3.0f);
                } else {
                    FFRM(0.0f);
                }
            } else {
                FSPEED(FSPD);
            }
        }
        FTURN(1.0f);
        if (FDIST() < 10.0f) {
            go = 1;
        }
        break;
    case 20:
        if (*(u16 *)(e + 0x13A) != 3 || e[0x134] != 0) {
            FPLAY(2);
        }
        FSPEED(FSPD);
        FTURN(1.0f);
        if (FDIST() < 10.0f) {
            go = 1;
        }
        if (F(0xB6, u16) != 0 && --F(0xB6, u16) == 0) {
            FPLAY(3);
        }
        break;
    case 10:
        FPLAY(4);
        FFRM(0.0f);
        if (*(u16 *)(d + 0x1C) != 0) {
            (*(u16 *)(d + 0x1C))--;
        }
        if (*(u16 *)(e + 0x13C) == a4 + 1 && *(u16 *)(d + 0x1C) != 0) {
            *(u16 *)(e + 0x13C) = (u8)a3;
        }
        if (e[0x134] != 0) {
            go = 1;
        }
        break;
    case 4:
        FPLAY(3);
        FFRM(0.0f);
        ((void (*)(void *))ai_target_player)(o);
        FTURN(0.2f);
        if ((bl != 0) & (nb == 0)) {
            if (((u8 *)gPlayer)[0x2F4] & 3) {
                hit = ((s32 (*)(void *, u16, f32))ai_check_hit_player_sphere)(e, a1, 0.0f);
            } else {
                hit = ((s32 (*)(void *, u16))ai_check_hit_player)(e, a1);
            }
            if (hit) {
                ((void (*)(void *, s32))ai_play_sfx)(e, 0);
            }
        }
        if (e[0x134] != 0) {
            go = 1;
        }
        break;
    case 7:
        FPLAY(1);
        FSPEED(0.0f);
        if (*(u16 *)(d + 0x1C) == 0 || --*(u16 *)(d + 0x1C) == 0) {
            go = 1;
        }
        break;
    case 6:
        if (F(0x9A, u16) != 0x1F || (*(u8 **)((u8 *)o + 0xB8))[0x22] == 0) {
            ((void (*)(void *))ai_spawn_drop)(*(void **)(*(u8 **)(e + 0x130) + 0xB8));
        }
        FPLAY(6);
        FFRM(0.0f);
        if (e[0x134] != 0) {
            *(u16 *)(e + 0x128) = 0;
            FSET(0x13);
            F(0x99, u8) = 1;
            F(0x98, u8) = 1;
            (*o)[0x12A] = 1;
            {u8 *an = *(u8 **)(e + 0xD8); an += *(u16 *)(e + 0x13A) * 0x124; *(u16 *)(e + 0x13C) = *(u16 *)(an + 0x11C) - 1;}
            ((void (*)(void *))enemy_update_death)(o);
        }
        return bl;
    case 8:
        FPLAY(5);
        FSPEED(0.0f);
        if (bl && e[0x134] != 0) {
            *(u16 *)(e + 0x13C) = 0x13;
        }
        if (F(0xB6, u16)++ == *(u16 *)(d + 0x14)) {
            FPLAY(2);
            go = 1;
        }
        break;
    }
    if (d[0x1E] != see && F(0xAA, u16) != 8) {
        go = 1;
        F(0xB4, u16) = 10;
        first = 1;
    }
    cnt = 2;
    t = 1;
    while (go && t) {
        {
            if (see) {
                dig = *(u16 *)(d + 0x1A);
            } else {
                dig = *(u16 *)(d + 0x18);
            }
            F(0xB2, u16) = num_get_digit(dig, 5, ++F(0xB4, u16));
            if (F(0xB2, u16) == 0) {
                F(0xB4, u16) = 0;
                F(0xB2, u16) = num_get_digit(dig, 5, 0);
            }
            if (nb && F(0xB2, u16) == 3) {
                F(0xB2, u16) = 5;
            }
            switch (F(0xB2, u16)) {
            case 1:
            case 5:
                go = 0;
                if (see) {
                    if (first) {
                        ((void (*)(void *, void *, void *))ai_path_get_point)(o, *(void **)(d + 0x10), (u8 *)o + 0xB0);
                    } else {
                        { register void *q asm("a1") = *(void **)(d + 16); register void *p asm("a2") = (u8 *)o + 176; sv = F(176,u16); ((void (*)(void *, void *, void *, s32))ai_path_advance)(o, q, p, 1); }
                        if (*(u8 **)(d + 0x10) != NULL && *(u8 **)(*(u8 **)(d + 0x10) + 0x10) != NULL &&
                            (*(u8 **)(*(u8 **)(d + 0x10) + 0x10))[0xD0] == 2 && (F(0xB0, u16) & 0x8000)) {
                            go = 1;
                            F(0xB0, u16) = sv;
                            d[0x1F] = 1;
                        }
                    }
                } else if (first) {
                    ((void (*)(void *, void *, void *))ai_path_get_point)(o, *(void **)(d + 0xC), (u8 *)o + 0xAE);
                } else {
                    { register void *q asm("a1") = *(void **)(d + 12); register void *p asm("a2") = (u8 *)o + 174; sv = F(174,u16); ((void (*)(void *, void *, void *, s32))ai_path_advance)(o, q, p, 1); }
                    if (*(u8 **)(d + 0xC) != NULL && *(u8 **)(*(u8 **)(d + 0xC) + 0x10) != NULL &&
                        (*(u8 **)(*(u8 **)(d + 0xC) + 0x10))[0xD0] == 2 && (F(0xAE, u16) & 0x8000)) {
                        go = 1;
                        F(0xAE, u16) = sv;
                        d[0x1F] = 1;
                    }
                }
                if (F(0xB2, u16) == 1) {
                    FSET(0x11);
                } else {
                    FSET(0x14);
                    F(0xB6, u16) = (rand_byte() & 0xF) + 0xF;
                }
                FPLAY(d[0x1F] ? 1 : 2);
                break;
            case 2:
                go = 0;
                FSET(4);
                FPLAY(3);
                break;
            case 3:
                FSET(0xA);
                FPLAY(4);
                *(u16 *)(d + 0x1C) = *(u16 *)(d + 0x14);
                go = 0;
                break;
            case 4:
                go = 0;
                FSET(7);
                FPLAY(1);
                *(u16 *)(d + 0x1C) = (rand_byte() & 0xF) + 0xA;
                break;
            }
            t = (u8)--cnt != 0;
        }
    }
    d[0x1E] = see;
    return bl;
}
