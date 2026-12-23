#include "common.h"

#include "m2c_macros.h"

void player_spawn_sparkle(f32 *arg0); /* static */
typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    s32 ammo;
    s16 pad4;
    u16 type;
    u8 pad8[0x10];
} WSlotB;
extern s32 gAmmoRegenTimer;

s32 player_add_ammo(f32 *arg0, s16 arg1, s32); /* static */
typedef struct {
    s32 ammo;
    u8 pad[0x14];
} WeaponSlot;
typedef struct {
    u8 pad[0x104];
    WeaponSlot w[15];
    u8 pad2[0x27C - 0x104 - 15 * 0x18];
    s32 cur;
} PlayerW;
extern u8 gCheatAmmo;

void player_end_aim();
typedef struct {
    s32 x, y, z;
} Vec3i;

extern f32 *gPlayer;

f32 player_get_move_speed();

s32 player_set_anim_frame(s32, u8 *);

s32 dialog_is_open();
void player_start_fall(f32 *arg0); /* static */
s32 player_ride_end(f32 *arg0);     /* static */
s32 player_nop();
void player_play_weapon_end_sfx();
s32 player_ride_update();
s32 cutscene_allows_input();                                                                   /* extern */
s32 timer_is_active(s16);                                                                      /* extern */
M2C_UNK timer_set_seconds(M2C_UNK);                                                            /* extern */
void *model_table_lookup(u16);                                                                 /* extern */
M2C_UNK model_load(u16, M2C_UNK, M2C_UNK);                                                     /* extern */
M2C_UNK anim_key_lerp(u16, u16);                                                               /* extern */
M2C_UNK player_gfx_setup(void **, f32 *, u16);                                                 /* extern */
M2C_UNK anim_stream_advance(void **);                                                          /* extern */
s32 obj_hit_handler(f32, void *, M2C_UNK, M2C_UNK, M2C_UNK);                                   /* extern */
M2C_UNK vec3_rotate_toward(M2C_UNK32, M2C_UNK32, M2C_UNK32, s32, s32, s32, f32 *, f32 *, s32); /* extern */
f32 collision_get_liquid_y(f32, f32, s32);                                                              /* extern */
f32 collision_get_floor(f32, M2C_UNK32, f32 *, M2C_UNK);                                     /* extern */
s32 collision_sphere_hits(f32 *, f32, f32 *, M2C_UNK, s32, s32, s32, s32);                     /* extern */
s32 player_physics_update(f32 *, M2C_UNK32 *);                                                    /* extern */
s32 save_get(M2C_UNK, u16);                                                                /* extern */
M2C_UNK save_set(M2C_UNK, u16, s32);                                                        /* extern */
M2C_UNK trigger_check_camera(void **, f32 *);                                                  /* extern */
M2C_UNK trigger_check_zone(void **, f32 *);                                                    /* extern */
M2C_UNK player_fire_weapon(f32 *, f32 *, void *);                                                   /* extern */
M2C_UNK obj_spawn_debris(s32, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32);                  /* extern */
s16 player_find_target(f32 *, void *);                                                           /* extern */
M2C_UNK hud_show_element(M2C_UNK, M2C_UNK, M2C_UNK);                                           /* extern */
s32 hud_stub();                                                                                /* extern */
M2C_UNK music_stop_sfx();                                                                      /* extern */
M2C_UNK music_start_level(s32);                                                                /* extern */
M2C_UNK levobj_find_ledge(void *, void *, M2C_UNK);                                            /* extern */
M2C_UNK trigger_fire_player();                                                                 /* extern */
M2C_UNK sfx_play_if_idle(u8 *, M2C_UNK, M2C_UNK, M2C_UNK, f32 *, s32);                            /* extern */
s32 sfx_play(u8 *, s32, M2C_UNK, s32, f32 *, s32);                                             /* extern */
M2C_UNK sfx_play_voice_line(u8 *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32);                     /* extern */
M2C_UNK sfx_stop_obj_id(u8 *, M2C_UNK, f32 *, M2C_UNK);                                           /* extern */
void *obj_spawn(M2C_UNK, M2C_UNK, f32 *, f32, f32 *, s32);                                     /* extern */
f32 sin_table(f32);                                                                        /* extern */
f32 cos_table(f32);                                                                        /* extern */
f32 rand_float();                                                                              /* extern */
s32 rand_byte();
f32 rand_signed_float(void);
void mtxf_orthogonalize();
M2C_UNK level_start();                                                  /* extern */
void mtxf_mul_vec3_affine();
s32 mtx_get_elem();
void mtx_set_elem();
M2C_UNK mtx_mul_vec3(f32 *, f32 *, f32 *);                              /* extern */
void vec3_cross();
f32 vec3_normalize();
M2C_UNK MusHandleStop(s32, M2C_UNK);                     /* extern */
f32 sqrtf(f32);                                         /* extern */
void guMtxF2L();
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);               /* extern */
s32 rand();                                             /* extern */
s32 player_stop_fire(f32 *arg0);                             /* static */
void player_start_b_stand();
void player_play_hurt_voice();
s32 player_hurt_bounce(f32 *arg0, f32 arg1, f32 arg2, f32 arg3); /* static */
void player_switch_empty_weapon();
s32 player_ledge_climb(u8 *p, void *pos);
s32 player_set_anim();
s32 player_release_hang(u8 *);
s32 player_camera_update();
s32 player_set_move_speed(f32 arg0, f32 *arg1);              /* static */
void player_build_matrix(void *, u8 *, u8);
s32 player_draw_weapon(void **arg0, f32 *arg2, f32 *);     /* static */
void player_update_footstep_sfx(f32 *arg0);                        /* static */
void player_spawn_puff(f32 *arg0);                        /* static */
extern s32 gWorldOffsetX;
extern s32 gWorldOffsetY;
extern s32 gWorldOffsetZ;
extern s8 D_800A8590;
extern u16 gHangReleaseTimer;
extern u8 gIdleSwayDir;
extern f32 gIdleSwayAngle;
extern u16 gFireDelayCounter;
extern s32 gBMoveLoops;
extern u8 gHitVoiceIndex;
extern s32 D_800A87C4;
extern u16 D_800A87CC;
extern u8 D_800A87CE;
extern u8 D_800A87D0;
extern u8 gSmellEnabled;
extern void *gCurLevel;
extern f32 gTimeScale;
extern M2C_UNK gIdentityMatrix;
extern M2C_UNK gAnimInfo;
typedef struct {
    u8 p0;
    u8 len;
    u8 p2[22];
} PStateDef;
extern PStateDef gPlayerStateAnims[];
extern M2C_UNK gPlayerAnimFrameCounts;
extern M2C_UNK D_800BCDF2;
extern M2C_UNK D_800BCDF4;
extern M2C_UNK D_800BCDF6;
extern M2C_UNK D_800BCDF8;
extern M2C_UNK D_800BCE04;
extern u8 D_800BCEC9;
extern u8 D_800BCEF9;
extern u8 D_800BCFD1;
extern u8 D_800BD0F1;
typedef struct {
    u16 e[8];
} PTEnt;
typedef struct {
    PTEnt t[13];
} PTTab;
extern PTTab gInitialWeapons;
extern M2C_UNK D_800C23E8;
extern f32 gPlayerDeathTimer;
extern u16 D_800C62D4;
extern f32 gFlyStartX;
extern f32 gFlyStartY;
extern f32 gFlyStartZ;
extern M2C_UNK D_800C62E4;
extern f32 D_800C62E8;
extern f32 D_800C62EC;
extern f32 gFlyDeltaX;
extern f32 gFlyDeltaY;
extern f32 gFlyDeltaZ;
extern u8 gSfxPlayer;
extern s32 D_800D3908;
extern s32 D_800D390C;
extern u8 D_800D3BE5;
extern u8 gHurtVoiceMuted;
extern s32 gBMoveSfx;
extern s32 gFootstepSfxA;
extern s32 gFootstepSfxB;
extern u8 D_800D3C38;
extern f32 D_800D40E0;
extern f32 D_800D40E4;
extern s32 gButtonsHeld;
extern s32 gButtonsPressed;
extern u8 gMenuActive;
extern u8 gCheatHealth;
extern u8 gCheatLives;
extern u8 gCheatInvincible;
extern u16 gLevelExitTimer;
extern s8 gLevelExitKind;
extern s32 gNextLevel;
extern s16 gNextLevelEntry;
extern s16 gDeathTimer;
extern s8 gDeathFlag;
extern s32 gDeathCause;
extern M2C_UNK gPiDmaQueue;
extern M2C_UNK D_800E7482;
extern M2C_UNK D_800E7484;
extern f32 gWeaponDisplayScale;
extern s32 gWeaponDisplayTimer;
extern M2C_UNK gCameraMatrix;
extern f32 gCameraNegX;
extern f32 gCameraNegY;
extern f32 gCameraNegZ;
extern M2C_UNK *gCameraForwardX;
extern f32 gCameraForwardZ;
extern s32 gCameraBlend;
extern M2C_UNK D_800E9CC4;
extern s32 gCameraScripted;
extern s16 gCameraBlendFrames;
extern u8 D_800E9D4E;
extern u16 gObjectMaxIndex;
extern s32 gCollisionObjs;
extern M2C_UNK gCollisionCellSize;
extern u16 gCollisionCellScale;
extern u16 gCollisionGridWidth;
extern u16 gCollisionGridDepth;
extern s32 gCollisionCells;

void player_update_idle_timer(void) {
    if ((M2C_FIELD(gPlayer, u8 *, 0x2A3) != 0) || (dialog_is_open() & 0xFF) ||
        (M2C_FIELD(gPlayer, u8 *, 0xC0) != 0) || (M2C_FIELD(gPlayer, u16 *, 0xC8) != 3) ||
        (M2C_FIELD(gPlayer, s32 *, 0x2F0) == 0x18)) {
        M2C_FIELD(gPlayer, u16 *, 0x2A6) = 0U;
        return;
    }
    if (M2C_FIELD(gCurLevel, u8 *, 0x258) != 0) {
        M2C_FIELD(gPlayer, u16 *, 0x2A6) = (u16)(M2C_FIELD(gPlayer, u16 *, 0x2A6) + 1);
    }
}

s32 level_get_start_weapon(void) {
    if (gCurLevel != NULL) {
        return -(M2C_FIELD(gCurLevel, u16 *, 0x168) == 7) & 5;
    }
    return 0;
}

void player_reset_weapon(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (gCurLevel != NULL) {
        var_v1 = -(M2C_FIELD(gCurLevel, u16 *, 0x168) == 7) & 5;
    }
    M2C_FIELD(arg0, s32 *, 0x27C) = var_v1;
    if (var_v1 == 5) {
        M2C_FIELD(arg0, s32 *, 0x17C) = 6;
    }
    M2C_FIELD(gPlayer, s32 *, 0x354) = 0;
}

typedef struct { u8 p0[0x1C]; s32 *d; u8 p20[0xA8]; u16 flags; u8 pCA[6]; } PrsObj;
typedef struct { f32 v[3]; } PrsV;
typedef struct { u16 n; u16 pad; PrsObj *objs; } PrsList;
extern PrsList prs_list __asm__("gObjectMaxIndex");
void player_respawn(u8 *p, f32 t) {
    u16 i;

    if (*(s32 *)(p + 0x2F0) == 0x19) {
        return;
    }
    *(s32 *)((u8 *)gPlayer + 0x350) = *(s32 *)((u8 *)gCurLevel + 0x250);
    ((void (*)(f32))timer_set_seconds)(t);
    ((void (*)(s32, u8 *))player_set_anim)(0x22, p);
    *(s32 *)((u8 *)gCurLevel + 0x268) = 0;
    for (i = 0; i < prs_list.n; i++) {

        if (prs_list.objs[i].d != NULL && *prs_list.objs[i].d == 0xB0021) {
            prs_list.objs[i].flags |= 3;
        }
    }
    { f32 *pl = gPlayer; *(s32 *)(p + 0x2D8) = 0; sfx_play(&gSfxPlayer, 0x93, 0x7F, 0x64, pl, 1); }
    sfx_play_voice_line(&gSfxPlayer, 0x97, 0x7F, 0x64, &gCameraMatrix, 0, 1);
    *(s32 *)(p + 0x2F0) = 0x19;
    p[0x2D0] = 0;
    *(f32 *)(p + 0x2CC) = 1.0f;
    *(PrsV *)(p + 0x340) = *(PrsV *)(p + 0x2A8);
}

void player_idle_update(u8 *p) {
    f32 c;
    f32 s;
    s16 a;
    u8 t;

    a = ((u8 *)gPlayer)[0x34C];
    t = -(*(s32 *)((u8 *)gPlayer + 0x2F0) == 0x19);
    if (a < t) {
        a += 10;
    }
    if (a > t) {
        a -= 10;
    }
    if (a < 256) {
        if (a < 0) {
            t = 0;
        } else {
            t = a;
        }
    } else {
        t = 255;
    }
    ((u8 *)gPlayer)[0x34C] = t;
    if (*(s32 *)(p + 0x2F0) == 0x19) {
        *(s32 *)((u8 *)gPlayer + 0x350) = *(s32 *)((u8 *)gCurLevel + 0x250);
        if (!(u8)((s32 (*)(void))timer_is_active)()) {
            sfx_play(&gSfxPlayer, 0x95, 0x7F, 0x64, gPlayer, 1);
            *(s32 *)(p + 0x2F0) = 0;
            *(s32 *)(p + 0x2D8) = 0;
            player_start_fall((f32 *)p);
            return;
        }
        p[0x455] = 0;
        if (*(u16 *)(p + 0xC8) == 0x23) {
            if ((u8)rand_byte() < 2) {
                sfx_play(&gSfxPlayer, 0x94, 0x7F, 0x64, gPlayer, 1);
            }
            if (rand_float() > 0.99f && __builtin_fabs((f64)gIdleSwayAngle) > 0.034906584769487381) {
                gIdleSwayDir = gIdleSwayDir == 0;
            }
            if (gIdleSwayDir != 0) {
                if (gIdleSwayAngle < 0.034906585f) {
                    gIdleSwayAngle += 0.00087266462f;
                }
            } else {
                if (gIdleSwayAngle > -0.034906585f) {
                    gIdleSwayAngle -= 0.00087266462f;
                }
            }
            c = cos_table(gIdleSwayAngle);
            s = sin_table(gIdleSwayAngle);
            {
                f32 x = *(f32 *)(p + 0x340);
                *(f32 *)(p + 0x340) = x * c - *(f32 *)(p + 0x348) * s;
                *(f32 *)(p + 0x348) = x * s + *(f32 *)(p + 0x348) * c;
            }
        } else if (*(u16 *)(p + 0xCA) >= 10) {
            *(f32 *)(p + 0x34) += gTimeScale * 0.3f;
        }
    }
}

typedef struct PclN {
    u16 id;
    u16 pad;
    struct PclN *next;
} PclN;
typedef struct {
    PclN *head;
    u8 p[20];
} PclC;
typedef struct {
    u8 *ents;
    u8 p4[4];
    u16 cs;
    u16 cs2;
    u16 w;
    u16 h;
} PclG;
extern PclG pcl_g __asm__("gCollisionObjs");
#define PCL_MUL8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F);                                                          \
    }
u8 *player_get_ground_obj(u8 *p) {
    s32 id;
    f32 x, z;
    s32 gx, gz, c;
    PclN *n;
    u8 *e;
    s32 go;

    if ((id = *(u16 *)(p + 0x440)) != 0 || (id = *(u16 *)(p + 0x43E)) != 0) {
        return *(u8 **)((u8 *)gCurLevel + 0xC) + (id * 0xD0 - 0xD0);
    }
    if (*(s32 *)(p + 0x2F0) != 0) {
        return NULL;
    }
    {
        f32 tx = *(f32 *)(p + 0x30);
        f32 tz = *(f32 *)(p + 0x38);
        x = tx;
        z = tz;
    }
    PCL_MUL8(x);
    PCL_MUL8(z);
    c = pcl_g.cs * pcl_g.cs2;
    gx = (s32)x / c;
    gz = (s32)z / c;
    if (gx < 0) {
        return NULL;
    }
    if (gx >= pcl_g.w || gz < 0) {
        return NULL;
    }
    if (gz >= pcl_g.h) {
        return NULL;
    }
    {
        PclC *cc = (PclC *)gCollisionCells;
        cc += gx + gz * pcl_g.w;
        n = cc->head;
    }
    if (n != NULL) {
        go = 1;
        do {
            e = pcl_g.ents + n->id * 0xD0;
            if ((e[0xCC] & 1) && *(s16 *)(e + 0xB0) <= x && *(s16 *)(e + 0xB4) <= z && x <= *(s16 *)(e + 0xB6) &&
                z <= *(s16 *)(e + 0xBA)) {
                return e;
            }
            n = n->next;
        } while (n != NULL && go);
    }
    return NULL;
}

typedef struct {
    f32 m[16];
} PciM;
typedef struct {
    f32 x, y, z;
} PciV;
s32 player_reset(u8 *p, u8 full) {
    PciV v;
    s32 k;
    u8 *g;
    u8 *pl;
    f32 z;

    *(PciM *)p = *(PciM *)&gIdentityMatrix;
    ((f32 *)gPlayer)[12] = *(f32 *)((u8 *)gCurLevel + 0x2EC);
    ((f32 *)gPlayer)[13] = *(f32 *)((u8 *)gCurLevel + 0x2F0);
    *(f32 *)((u8 *)gPlayer + 0x35C) = *(f32 *)((u8 *)gCurLevel + 0x2F0);
    ((f32 *)gPlayer)[14] = *(f32 *)((u8 *)gCurLevel + 0x2F4);
    *(s32 *)(p + 0xFC) = 100;
    if (full) {
        *(s32 *)(p + 0x100) = 3;
    }
    g = gCurLevel;
    pl = (u8 *)gPlayer;
    if (g != NULL) {
        k = -(*(u16 *)(g + 0x168) == 7) & 5;
    } else {
        k = 0;
    }
    *(s32 *)(pl + 0x27C) = k;
    if (k == 5) {
        *(s32 *)(pl + 0x17C) = 6;
    }
    *(s32 *)((u8 *)gPlayer + 0x354) = 0;
    z = 0.0f;
    *(f32 *)(p + 0x42C) = z;
    *(f32 *)(p + 0x428) = z;
    *(f32 *)(p + 0x424) = z;
    *(f32 *)(p + 0x2A8) = 1.0f;
    *(f32 *)(p + 0x2AC) = z;
    *(f32 *)(p + 0x2B0) = z;
    *(f32 *)(p + 0x2B4) = z;
    *(f32 *)(p + 0x2B8) = 1.0f;
    *(f32 *)(p + 0x2BC) = z;
    p[0x34C] = 0;
    *(s32 *)(p + 0x350) = 0;
    *(f32 *)(p + 0x358) = *(f32 *)(p + 0x30);
    *(f32 *)(p + 0x35C) = *(f32 *)(p + 0x34);
    *(f32 *)(p + 0x360) = *(f32 *)(p + 0x38);
    v.x = z;
    v.y = z;
    v.z = 1.0f;
    *(s32 *)(p + 0x2F0) = 0;
    *(f32 *)(p + 0x2EC) = 5.0f;
    player_camera_update(v, p);
    *(s8 *)(p + 0x28C) = -1;
    *(s8 *)(p + 0x28B) = -1;
    *(s32 *)(p + 0xF4) = 0;
    *(s32 *)(p + 0x314) = 0;
    *(f32 *)(p + 0x2C4) = z;
    *(s16 *)(p + 0x31C) = 9;
    return 1;
}

typedef struct {
    u8 p0[0x104];
    s32 timer;
    u16 x108;
    u16 max;
    u8 on;
    u8 p10D;
    u16 v[3];
    u16 a;
    u16 b;
    u16 c;
    u16 d;
} PSlotT;
void player_init_weapons(u8 *p) {
    PTTab tab;
    s32 i;
    PSlotT *q;
    tab = gInitialWeapons;
    for (i = 0; i < 13; i++) {
        q = (PSlotT *)(p + i * 0x18);
        q->v[0] = tab.t[i].e[0];
        q->v[1] = tab.t[i].e[1];
        q->v[2] = tab.t[i].e[2];
        q->a = tab.t[i].e[3];
        q->b = tab.t[i].e[5];
        q->c = tab.t[i].e[6];
        q->d = tab.t[i].e[7];
        q->max = tab.t[i].e[4];
        q->on = 1;
        if (i == 0) {
            *(s32 *)(p + 0x104) = 250;
        } else {
            q->timer = 0;
        }
    }
}

typedef struct { f32 x, y, z; } PhiV;
typedef struct {
    s32 ammo;
    u8 p4[2];
    u16 type;
    u8 p8[0x10];
} PhiW;
typedef struct {
    u8 p0[2];
    u16 n;
    u16 x4;
    u8 p6[0x1A];
} PhiT;
extern PhiT phi_tbl[] __asm__("D_800E7480");
#define PHI_SLOT2(p) ((PhiW *)(*(s32 *)((p) + 0x27C) * 0x18 + 0x104 + (p)))
#define PHI_SLOT(p) ((PhiW *)((p) + (*(s32 *)((p) + 0x27C) * 0x18 + 0x104)))
typedef struct { u8 p[0x104]; PhiW w[1]; } PhiP;
#define PHI_S(p) (((PhiP *)(p))->w[*(s32 *)((p) + 0x27C)])
#define PHI_Q(p) (*(s32 *)({ s32 j_ = *(s32 *)((p) + 0x27C) * 0x18; (p) + j_ + 0x104; }))
s32 player_update_fire(u8 *p, s32 *fired, u8 held) {
    PhiW *w;
    PhiW *w2;
    u16 v1;
    u16 n;
    s32 k;
    s32 st;
    u8 f;
    u8 g;
    s16 v;

    if ((*(u16 *)(p + 0xC8) == 0x21) | (*(u16 *)(p + 0xC8) == 0x1F)) {
        *fired = 1;
        return 0;
    }
    w = PHI_SLOT(p);
    if (*(s32 *)(p + 0x2F0) == 0x18) {
        if (p[0x490] == 2 && p[0x498] != 0) {
        switch (p[0x4DC]) {
        case 0:
            p[0x4DC] = 1;
            gFireDelayCounter = 0;
            return 1;
        case 1:
            *(s16 *)(p + 0x284) = -1;
            if (w->ammo == 0) {
                *fired = 1;
                return 1;
            }
            v1 = phi_tbl[w->type].x4;
            n = phi_tbl[w->type].n;
            if (v1 != 0) {
                *fired = 1;
            }
            if (((gFireDelayCounter == v1) | (n == 0)) && w->ammo > 0) {
                *fired = 1;
                p[0x32E] = 1;
                *(s32 *)(p + 0x330) = *(s32 *)(p + 0x27C);
                ((s32 (*)(u8 *, s32))player_add_ammo)(p, -1);
            }
            if (++gFireDelayCounter < n + 1) {
                return 1;
            }
            gFireDelayCounter = 0;
            return 1;
        }
        } else {
            *fired = 1;
            return 1;
        }
    }
    asm(""::"r"(w));
    if ((u32)(*(u16 *)(p + 0xC8) - 0x14) < 2) {
        *fired = 1;
        return 0;
    }
    if (D_800BCEC9 == 0) {
        return 0;
    }
    if (!held) {
        gFireDelayCounter = 0;
    }
    st = *(s32 *)(p + 0x2F0);
    if (st == 8 || ((g = p[0x2F4]) & 8)) {
        if (*(s32 *)(p + 0x27C) == 0 && *(s32 *)(p + 0x104) > 0 &&
            *(f32 *)((u8 *)gCurLevel + 0x24C) + 0.02f < *(f32 *)((u8 *)gCurLevel + 0x244)) {
            { register void *a0 asm("a0"); register s32 a1 asm("a1"); register s32 a2 asm("a2"); register s32 a3 asm("a3"); register s32 e asm("v0"); a1 = 0x66; a0 = &gSfxPlayer; e = 5; asm(""::"r"(e)); a2 = 0x7F; a3 = 0xA5; asm(""::"r"(a0),"r"(a1),"r"(a2),"r"(a3),"r"(e)); sfx_play(a0, a1, a2, a3, p, e); }
            *(f32 *)((u8 *)gCurLevel + 0x24C) = *(f32 *)((u8 *)gCurLevel + 0x244);
        }
        v = player_find_target(p, gCurLevel);
        if (p[0x2F4] & 8) {
            *(s16 *)(p + 0x31C) = v;
        } else {
            player_set_anim_frame((u16)v, p);
        }
        v1 = phi_tbl[w->type].x4;
        n = phi_tbl[w->type].n;
        if (v1 != 0) {
            *fired = 1;
        }
        if (((gFireDelayCounter == v1) | (n == 0)) && PHI_S(p).ammo > 0) {
            p[0x32E] = 1;
            *(s32 *)(p + 0x330) = k = *(s32 *)(p + 0x27C);
            p[0x2F4] |= 0x40;
            ((s32 (*)(u8 *, s32, s32))player_add_ammo)(p, -1, k);
            *fired = 1;
        }
        if (gFireDelayCounter == 0) {
            f = p[0x2F4];
            if (f & 3) {
                player_set_anim(0xE, p);
            } else if (f & 8) {
                if (w->type != 2) {
                    *(s16 *)(p + 0x31E) = 8;
                    if (*(u16 *)(p + 0xC8) != 6) {
                        player_set_anim(8, p);
                    }
                }
            } else if (w->type != 2) {
                player_set_anim(8, p);
            }
        }
        if (++gFireDelayCounter < n + 1 && gFireDelayCounter < 3) {
            return 1;
        }
        f = p[0x2F4];
        if (f & 3) {
            player_set_anim(0xD, p);
        } else if (!(f & 8) || (*(s16 *)(p + 0x31E) = 7, *(u16 *)(p + 0xC8) != 6)) {
            player_set_anim(7, p);
            player_set_anim_frame(9, p);
        }
        if (gFireDelayCounter < n + 1) {
            return 1;
        }
        { s32 am = PHI_S(p).ammo;
        gFireDelayCounter = 0;
        if (am == 0) {
            player_stop_fire(p);
        }
        }
        return 1;
    }
    asm("":"=m"(*(s32 *)(p + 0x27C)));
    if (PHI_S(p).ammo == 0) {
        *fired = 1;
        if (*(s32 *)(p + 0x2F0) != 7) {
            player_switch_empty_weapon(p);
        }
        return 0;
    }
    if (g & 0x10) {
        return 0;
    }
    if (((st != 0) & (st != 9)) && ((st != 7) & (st != 2)) && ((st != 1) & (st != 0xA)) && st != 6) {
        *fired = 1;
        return 0;
    }
    if (*(s32 *)(p + 0x2F0) == 0) {
        *(f32 *)(p + 0x2D4) = 0.0f;
        *(f32 *)(p + 0x2DC) = 0.0f;
        *(f32 *)(p + 0x2CC) = 0.0f;
        *(f32 *)(p + 0x2C4) = 0.0f;
        *(f32 *)(p + 0x2C0) = 0.0f;
    }
    if (p[0x2F4] & 3) {
        *(f32 *)(p + 0x2D4) = 0.0f;
        *(f32 *)(p + 0x2DC) = 0.0f;
        *(f32 *)(p + 0x2CC) = 0.0f;
        *(f32 *)(p + 0x2C4) = 0.0f;
        *(f32 *)(p + 0x2C0) = 0.0f;
        if (*(s32 *)(p + 0x2F0) == 0) {
            *(PhiV *)(p + 0x2FC) = *(PhiV *)(p + 0x2A8);
        }
        *(s32 *)(p + 0x2F0) = 6;
        if (*(u16 *)(p + 0xC8) != 0xF) {
            player_set_anim(0xF, p);
            player_set_anim_frame(0, p);
        }
    } else {
        p[0x2F4] |= 0x10;
        *(s16 *)(p + 0x31E) = 9;
        *(s16 *)(p + 0x31C) = 0;
        p[0x2D0] = 0;
        *(f32 *)(p + 0x2CC) = 1.0f;
        if (*(u16 *)(p + 0xC8) != 6) {
            player_set_anim(9, p);
        }
    }
    gFireDelayCounter = 0;
    return 1;
}

s32 player_stop_fire(f32 *pf) {
    u8 *p = (u8 *)pf;
    s32 st = *(s32 *)(p + 0x2F0);
    u8 f;

    if (st == 0x18) {
        p[0x4DC] = 0;
    } else {
        if ((u32)(st - 1) < 2) {
            return 0;
        }
        if (st != 8 && st != 6 && !(*(u32 *)(p + 0x2F4) & 0x18000000)) {
            return 0;
        }
        ((void (*)(u8 *))player_play_weapon_end_sfx)(p);
        f = p[0x2F4];
        if (f & 8) {
            p[0x2F4] = (f ^ 8) | 0x20;
            *(s16 *)(p + 0x31E) = 10;
            *(s16 *)(p + 0x31C) = 0;
            p[0x2D0] = 0;
            *(f32 *)(p + 0x2CC) = 1.0f;
            return 1;
        }
        if (f & 0x10) {
            p[0x2F4] = (f ^ 0x10) | 0x20;
            *(s16 *)(p + 0x31E) = 10;
            *(s16 *)(p + 0x31C) = 0;
            p[0x2D0] = 0;
            *(f32 *)(p + 0x2CC) = 1.0f;
            return 1;
        }
        if (f & 3) {
            *(s32 *)(p + 0x2F0) = 7;
            ((void (*)(s32, u8 *))player_set_anim)(0x10, p);
        } else {
            *(s32 *)(p + 0x2F0) = 7;
            ((void (*)(s32, u8 *))player_set_anim)(0xA, p);
            p[0x2D0] = 0;
            *(f32 *)(p + 0x2CC) = 1.0f;
        }
        ((void (*)(s32, u8 *))player_set_anim_frame)(0, p);
    }
    return 1;
}

s32 player_add_ammo(f32 *pf, s16 amt, s32 unused) {
    PlayerW *p = (PlayerW *)pf;
    if ((gCheatAmmo != 0) & (amt < 0)) {
        return 0;
    }
    p->w[p->cur].ammo += amt;
    if (p->w[p->cur].ammo <= 0) {
        p->w[p->cur].ammo = 0;
        ((void (*)(f32 *, s32))player_play_weapon_end_sfx)(pf, amt);
        ((void (*)(f32 *))player_switch_empty_weapon)(pf);
    }
    return 1;
}

s32 player_get_flag(void *arg0, s16 arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x314) + arg1;
    M2C_FIELD(arg0, s32 *, 0x314) = temp_v0;
    if (temp_v0 < 0) {
        M2C_FIELD(arg0, s32 *, 0x314) = 0;
    }
    return 1;
}

s32 player_set_health(void *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = arg1 & 0xFFFF;
    M2C_FIELD(arg0, s32 *, 0xFC) = temp_a1;
    if (temp_a1 >= 0x65) {
        M2C_FIELD(arg0, s32 *, 0xFC) = 0x64;
    }
    if (M2C_FIELD(arg0, s32 *, 0xFC) < 0) {
        M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    }
    return 1;
}

s32 player_add_health(u8 *p, s16 amt) {
    u16 m = *(u16 *)((u8 *)gCurLevel + 0x168);
    s16 hp;

    if (m < 2) {
        return 0;
    }
    if (m == 5 || m == 9) {
        return 0;
    }
    if (m == 0x10) {
        return 0;
    }
    if (p[0x5B0] != 0) {
        if (amt < 0) {
            amt *= 2;
        } else {
            amt /= 2;
        }
    }
    if (*(u16 *)(p + 0xC8) == 0x21) {
        return 0;
    }
    if (((u8 *)gPlayer)[0x2A3] != 0 || (u8)dialog_is_open() != 0 || ((u8 *)gPlayer)[0xC0] != 0) {
        if (amt < 0) {
            return 0;
        }
    }
    if (amt < 0 || (amt > 0 && *(s32 *)(p + 0xFC) != 100)) {
        if (*(s32 *)(p + 0xF4) != 2) {
            hud_show_element(3, 1, 0);
            hud_show_element(4, 1, 0);
        }
    }
    if (*(s32 *)(p + 0x318) != 0 && amt < 0) {
        return 0;
    }
    if (gLevelExitTimer != 0) {
        return 0;
    }
    if (amt < 0 && (gCheatInvincible != 0 || gCheatHealth != 0)) {
        *(s32 *)(p + 0x318) = 40;
        return 1;
    }
    hp = amt + *(s32 *)(p + 0xFC);
    if (hp > 100) {
        hp = 100;
    }
    if (hp <= 0) {
        u8 *pl;
        player_end_aim(p);
        pl = (u8 *)gPlayer;
        gDeathCause = 1;
        *(s32 *)(p + 0xF4) = 4;
        pl[0x5CD] = 0;
        return 0;
    }
    *(s32 *)(p + 0xFC) = hp;
    if (amt < 0) {
        *(s32 *)(p + 0x318) = 40;
    }
    if (*(s32 *)(p + 0x2F0) == 0x18 && amt < 0) {
        player_play_hurt_voice(p);
        return 0;
    }
    return 1;
}

s32 player_add_lives(u8 *p, s16 delta) {
    s16 n;
    s32 k;
    u8 *pl;
    void *g;
    if (p[0x32A] == 2) {
        p[0x32A] = 4;
        return 0;
    }
    if ((u8)hud_stub()) {
        level_start();
        music_start_level(gNextLevel);
        return 1;
    }
    if ((gCheatLives != 0) && (delta < 0)) {
        n = *((s16 *)(p + 0x102));
    } else {
        n = delta + (*((s32 *)(p + 0x100)));
    }
    if (n < 0) {
        pl = (u8 *)gPlayer;
        g = gCurLevel;
        gLevelExitKind = 1;
        gNextLevelEntry = -1;
        gLevelExitTimer = 0;
        gNextLevel = 0;
        *((s32 *)(pl + 0xFC)) = 100;
        *((s32 *)(pl + 0x100)) = 3;
        if (g != 0) {
            k = (-((*((u16 *)(((u8 *)g) + 0x168))) == 7)) & 5;
        } else {
            k = 0;
        }
        *((s32 *)(pl + 0x27C)) = k;
        if (k == 5) {
            *((s32 *)(pl + 0x17C)) = 6;
        }
        if (delta || pl) {
            *((s32 *)(((u8 *)gPlayer) + 0x354)) = 0;
            gDeathTimer = 12;
            gDeathFlag = 1;
            return 1;
        } else {
            *((s32 *)(((u8 *)gPlayer) + 0x354)) = 0;
            gDeathTimer = 12;
            gDeathFlag = 1;
            return 1;
        }
    }
    if (delta < 0) {
        level_start();
        music_start_level(gNextLevel);
    }
    *((s32 *)(p + 0x100)) = n;
    return 0;
}

s32 player_start_pushed(f32 *p) {
    if (*(s32 *)((u8 *)p + 0x2F0) != 0x19) {
        player_start_fall(p);
        *(s32 *)((u8 *)p + 0x2F0) = 0xC;
        *(s32 *)((u8 *)p + 0x2D8) = 0;
        return 1;
    }
}

s32 player_end_pushed(f32 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0xC) {
        player_set_anim(3U, arg0);
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
        return 1;
    }
    return 0;
}

void player_end_aim(u8 *p) {
    if (*(s32 *)(p + 0x2F0) == 0x18) {
        gCameraBlend = 0;
        *(Vec3i *)(p + 0x2A8) = *(Vec3i *)(p + 0x4B4);
        *(s32 *)(p + 0x2AC) = 0;
        vec3_normalize(p + 0x2A8);
        *(s32 *)(p + 0x2F0) = *(s32 *)(p + 0x494);
        *(Vec3i *)&D_800E9CC4 = *(Vec3i *)(p + 0x4C0);
        gCameraBlendFrames = 0x1D;
    }
}

inline void player_update_aim_mode(void *arg0) {
    u16 temp_a1;
    u8 temp_v0;
    u8 var_v1;

    temp_a1 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x27C) * 0x18) + arg0), u16 *, 0x10A);
    if ((((temp_a1 == 0xC) | (temp_a1 == 0xF)) != 0) || (((temp_a1 == 0xB) | (temp_a1 == 0)) != 0) ||
        (((temp_a1 == 0xA) | (temp_a1 == 0xE)) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x498) = 1U;
    } else {
        M2C_FIELD(arg0, u8 *, 0x498) = 0U;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0x18) {
        temp_v0 = M2C_FIELD(arg0, u8 *, 0x490);
        if (((temp_v0 == 2) | (temp_v0 == 4)) != 0) {
            var_v1 = 4;
            if (M2C_FIELD(arg0, u8 *, 0x498) != 0) {
                var_v1 = 2;
            }
            M2C_FIELD(arg0, u8 *, 0x490) = var_v1;
        }
    }
}

typedef struct { f32 x, y, z; } PauV;
void player_aim_update(u8 *p)
{
  register u8 *pl asm("t0");
  float new_var;
  u8 f;
  u16 c;
  s32 g;
  f = ((*((s32 *) (p + 0x2F4))) & 0x3000000) ? 1 : 0;
  pl = (u8 *) gPlayer;
  if ((*((s32 *) (pl + 0x2F0))) == 0x18)
  {
    return;
  }
  if ((*((u16 *) (((u8 *) gCurLevel) + 0x168))) == 11)
  {
    goto play;
  }
  g = f | (s32)(gCameraScripted > 0);
  if (g)
  {
    play:
    { register void *a asm("a0"); register s32 b asm("a1"); register s32 c asm("a2"); register s32 d asm("a3"); register s32 e asm("v0"); a = &gSfxPlayer; b = 0xB3; c = 0x7F; d = 0x50; asm(""::"r"(a),"r"(b),"r"(c),"r"(d)); e = 1; asm(""::"r"(e)); sfx_play_if_idle(a, b, c, d, (f32 *) pl, e); }

    return;
  }
  c = *((u16 *) (p + 0xC8));
  if (((c != 3) && (c != 0x17)) && (c != 0x19))
  {
    return;
  }
  if ((*((s32 *) (p + 0x2F0))) == 0x10)
  {
    return;
  }
  *((f32 *) (p + 0x49C)) = -gCameraNegX;
  *((f32 *) (p + 0x4A0)) = -gCameraNegY;
  new_var = -gCameraNegZ;
  *((s32 *) (p + 0x494)) = *((s32 *) (p + 0x2F0));
  p[0x499] = (*((s32 *) (p + 0x2F0))) == 0x11;
  *((s32 *) (p + 0x2F0)) = 0x18;
  *((f32 *) (p + 0x4A4)) = new_var;
  *((PauV *) (p + 0x4B4)) = *((PauV *) (p + 0x2A8));
  *((PauV *) (p + 0x4A8)) = *((PauV *) (p + 0x2A8));
  *((f32 *) (p + 0x4AC)) = 0.0f;
  vec3_normalize(p + 0x4A8);
  *((f32 *) (p + 0x4CC)) = 0.0f;
  *((f32 *) (p + 0x4D0)) = 0.0f;
  *((f32 *) (p + 0x4D4)) = 0.0f;
  *((f32 *) (p + 0x4D8)) = 0.0f;
  p[0x490] = 0;
  p[0x491] = 10;
  *((PauV *) (p + 0x4C0)) = *((PauV *) (&D_800E9CC4));
  c = *((u16 *) ((p + ((*((s32 *) (p + 0x27C))) * 0x18)) + 0x10A));
  if ((((((c == 0xC) || (c == 0xF)) || (c == 0xB)) || (c == 0)) || (c == 0xA)) || (c == 0xE))
  {
    p[0x498] = 1;
  }
  else
  {
    p[0x498] = 0;
  }
  if (((*((s32 *) (p + 0x2F0))) == 0x18) && ((p[0x490] == 2) || (p[0x490] == 4)))
  {
    p[0x490] = (p[0x498]) ? (2) : (4);
  }
}

typedef struct {
    s32 a, b, c;
} PsjV;
void player_start_b_stand();
void player_start_b_move(u8 *p) {
    s32 st;

    if (p[0x328] != 0) {
        return;
    }
    if (*(s32 *)(p + 0x2F0) == 0xF || *(s32 *)(p + 0x2F0) == 0x10) {
        return;
    }
    if (p[0x295] != 0) {
        return;
    }
    if (*(s32 *)(p + 0x2F0) == 0x15 && *(u16 *)(p + 0xCA) < 10) {
        return;
    }
    if (*(s32 *)(p + 0x2F0) == 0x17) {
        return;
    }
    if (gButtonsHeld & 0x2000) {
        player_start_b_stand(p);
        return;
    }
    if (*(s32 *)(p + 0x2F4) & 0x3000000) {
        sfx_play_if_idle(&gSfxPlayer, 0xBB, 0x32, 0x64, gPlayer, 1);
        ((void (*)(s32, u8 *))player_set_anim)(0x1F, p);
        p[0x2D0] = 0;
        st = *(s32 *)(p + 0x2F0);
        if (st == 6 || st == 8 || st == 7) {
            if (*(f32 *)(p + 0x2FC) * *(f32 *)(p + 0x2A8) + *(f32 *)(p + 0x304) * *(f32 *)(p + 0x2B0) > 0.0f ||
                (p[0x2F4] & 2)) {
                *(PsjV *)(p + 0x2A8) = *(PsjV *)(p + 0x2FC);
            } else {
                *(f32 *)(p + 0x2A8) = -*(f32 *)(p + 0x2FC);
                *(f32 *)(p + 0x2AC) = *(f32 *)(p + 0x300);
                *(f32 *)(p + 0x2B0) = -*(f32 *)(p + 0x304);
            }
        }
        *(s32 *)(p + 0x2F0) = 9;
        p[0x2F4] &= 0xC7;
    } else {
        p[0x2D0] = 0;
        *(s32 *)(p + 0x2F0) = 0x10;
        p[0x2F4] &= 0xC7;
        *(f32 *)(p + 0x2C0) = 4.0f;
        *(f32 *)(p + 0x2C8) = 4.0f;
        *(f32 *)(p + 0x2CC) = 1.0f;
        ((void (*)(s32, u8 *))player_set_anim)(0x19, p);
        *(u16 *)(p + 0xCA) = 0xD;
        gBMoveSfx = sfx_play(&gSfxPlayer, 0x78, 0x7F, 0x64, (f32 *)p, 1);
    }
}

typedef struct {
    f32 x, y, z;
} PejV;
void player_end_b_move(u8 *p) {
    s32 st;
    s32 *h;
    st = *(s32 *)(p + 0x2F0);
    if (st == 0x18) {
        p[0x499] = 0;
        if (p[0x490] == 3) {
            if (p[0x498]) {
                p[0x490] = 2;
            } else {
                p[0x490] = 4;
            }
        }
        return;
    }
    if (D_800D40E0 == 0 && D_800D40E4 == 0 && *(f32 *)(p + 0x2C0) > 0.0f) {
        if (p[0x295]) {
            return;
        }
        if (st == 0x15 && *(u16 *)(p + 0xCA) < 10) {
            return;
        }
        if (st == 0x17) {
            return;
        }
        if (p[0x2F4] & 3) {
            player_release_hang(p);
        }
        p[0x2D0] = 0;
        *(f32 *)(p + 0x2CC) = 1.0f;
        p[0x2F4] &= 0xC7;
        *(PejV *)(p + 0x308) = *(PejV *)(p + 0x2A8);
        *(f32 *)(p + 0x2C0) = 0.0f;
        *(s32 *)(p + 0x2F0) = 0x11;
        ((void (*)(s32, u8 *))player_set_anim)(0x19, p);
        player_set_anim_frame(0, p);
        return;
    }
    *(s32 *)(p + 0x2F0) = 0;
    p[0x2D0] = 1;
    ((void (*)(s32, u8 *))player_set_anim)(3, p);
    player_set_anim_frame(0x17, p);
    h = &gBMoveSfx;
    if (*h != 0) {
        MusHandleStop(*h, 0);
    }
    *h = 0;
    if (*(f32 *)(p + 0x2C0) > 0.0f) {
        *(PejV *)(p + 0x2A8) = *(PejV *)(p + 0x308);
    }
}

typedef struct {
    s32 a, b, c;
} PsdjV;
void player_start_b_stand(u8 *p) {
    s32 st;
    u8 m;

    if (*(s32 *)(p + 0x2F0) == 0x18) {

        if (p[0x490] == 2 || p[0x490] == 3 || p[0x490] == 4) {
            if (((u8 *)gPlayer)[0x295] == 0) {
                p[0x499] = 1;
                p[0x490] = 3;
            }
        }
        return;
    }
    if (p[0x295] != 0) {
        return;
    }
    if (*(s32 *)(p + 0x2F0) == 0x15 && *(u16 *)(p + 0xCA) < 10) {
        return;
    }
    if (*(s32 *)(p + 0x2F0) == 0x17) {
        return;
    }
    if ((p[0x2F4] & 1) || (p[0x2F4] & 2)) {
        sfx_play_if_idle(&gSfxPlayer, 0xBB, 0x32, 0x64, gPlayer, 1);
        ((void (*)(s32, u8 *))player_set_anim)(0x1F, p);
        p[0x2D0] = 0;
        st = *(s32 *)(p + 0x2F0);
        if (st == 6 || st == 8 || st == 7) {
            if (*(f32 *)(p + 0x2FC) * *(f32 *)(p + 0x2A8) + *(f32 *)(p + 0x304) * *(f32 *)(p + 0x2B0) > 0.0f ||
                (p[0x2F4] & 2)) {
                *(PsdjV *)(p + 0x2A8) = *(PsdjV *)(p + 0x2FC);
            } else {
                *(f32 *)(p + 0x2A8) = -*(f32 *)(p + 0x2FC);
                *(f32 *)(p + 0x2AC) = *(f32 *)(p + 0x300);
                *(f32 *)(p + 0x2B0) = -*(f32 *)(p + 0x304);
            }
        }
        *(s32 *)(p + 0x2F0) = 9;
        p[0x2F4] &= 0xC7;
    } else {
        p[0x2D0] = 0;
        *(f32 *)(p + 0x2CC) = 1.0f;
        p[0x2F4] &= 0xC7;
        *(PsdjV *)(p + 0x308) = *(PsdjV *)(p + 0x2A8);
        *(f32 *)(p + 0x2C0) = 0.0f;
        *(s32 *)(p + 0x2F0) = 0x11;
        ((void (*)(s32, u8 *))player_set_anim)(0x19, p);
        player_set_anim_frame(0, p);
    }
}

void player_start_glide(f32 *arg0) {
    s32 temp_v1;

    if (((M2C_FIELD(arg0, u16 *, 0xC8) != 6) || ((u16)M2C_FIELD(arg0, u16 *, 0xCA) < 0x14U)) &&
        ((temp_v1 = M2C_FIELD(arg0, s32 *, 0x2F0), (((u32)(temp_v1 - 1) < 2U) != 0)) ||
         ((temp_v1 == 0xE) && (M2C_FIELD(arg0, f32 *, 0x2D8) < 0.0f))) &&
        (M2C_FIELD(arg0, u8 *, 0x33C) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x33C) = 1U;
        M2C_FIELD(arg0, u8 *, 0x2F4) = (u8)(M2C_FIELD(arg0, u8 *, 0x2F4) & 0xC7);
        M2C_FIELD(arg0, f32 *, 0x338) = (f32)M2C_FIELD(arg0, f32 *, 0x34);
        M2C_FIELD(arg0, f32 *, 0x2D8) = 0.375f;
        player_set_anim(0x1DU, arg0);
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0x14;
        player_set_anim_frame(0, arg0);
        sfx_play(&gSfxPlayer, 0x6B, 0x7F, 0x64, arg0, 1);
        M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
        M2C_FIELD(arg0, f32 *, 0x2CC) = 1.0f;
    }
}

inline void player_set_glide_velocity(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x2D8) = 0.375f;
}

void player_start_whip(u8 *p) {
    s32 s = *(s32 *)(p + 0x2F0);
    if ((s == 0) | (s == 8)) {
        p[0x2F4] &= 0xC7;
        sfx_play(&gSfxPlayer, 0x6C, 0x7F, 0x64, p, 1);
        *(s32 *)(p + 0x2F0) = 0x12;
        player_set_anim(0x1B, p);
        player_set_anim_frame(0, p);
        p[0x2D0] = 0;
        *(f32 *)(p + 0x2CC) = 1.0f;
    } else if (*(u16 *)(p + 0xC8) == 6 && *(u16 *)(p + 0xCA) < 0x13) {
        p[0x2F4] &= 0xC7;
        sfx_play(&gSfxPlayer, 0x6C, 0x7F, 0x64, p, 1);
        *(s32 *)(p + 0x2F0) = 0x13;
        player_set_anim(0x1C, p);
        player_set_anim_frame(0, p);
        p[0x2D0] = 0;
        *(f32 *)(p + 0x2CC) = 1.0f;
    } else if (*(s32 *)(p + 0x2F0) == 0x12 && *(u16 *)(p + 0xCA) >= 0xB) {
        *(u16 *)(p + 0xCA) = 3;
        sfx_play(&gSfxPlayer, 0x6C, 0x7F, 0x64, p, 1);
    }
}

extern u8 pwu_flag __asm__("D_800A87BA");
typedef struct { u8 p0[0x50]; f32 y0, y1; } PwuO;
typedef struct { u8 p0[0x70]; f32 x, y, z; u8 p7C[0x5C]; u8 *def; u8 pDC[0x48]; f32 rad; } PwuD;
typedef struct { u8 pad[0xCA]; u16 xCA; } PwuP;
void player_whip_update(f32 *p)
{
  f32 pos[3];
  f32 d1[3];
  f32 d2[3];
  register f32 fwd asm("$f4");
  register f32 up asm("$f2");
  s32 i;
  u8 *o;
  f32 y;
  f32 r2;
  if (((PwuP *) p)->xCA < 6)
  {
    pwu_flag = 0;
    if (((PwuP *) p)->xCA < 6)
    {
      goto skip;
    }
  }
  if (pwu_flag == 0)
  {
    {
      s32 st = *((s32 *) (((u8 *) gPlayer) + 0x2F0));
      pwu_flag = 1;
      if (st == 0x13)
      {
        {
          register f32 pr asm("$f2") = p[0];
          register f32 sm asm("$f0");
          fwd = 10.68f;
          pr = pr * fwd;
          sm = p[0x30 / 4] + pr;
          pos[0] = sm;
        }
        up = 14.26f;
      }
      else
      {
        {
          register f32 pr asm("$f2") = p[0];
          register f32 sm asm("$f0");
          fwd = 15.9f;
          pr = pr * fwd;
          sm = p[0x30 / 4] + pr;
          pos[0] = sm;
        }
        up = 2.5f;
      }
    }
    pos[1] = p[0x34 / 4] + up;
    {
      register f32 pr asm("$f2") = p[2] * fwd;
      register f32 sm asm("$f0") = p[0x38 / 4] + pr;
 do { } while (0);
      pos[2] = sm;
    }
    obj_spawn(0x0D080114, 5, pos, 1.0f, 0, 0);
    for (i = 0; i < (*((s32 *) (((u8 *) gCurLevel) + 0x15C))); i++)
    {
      o = (*((u8 **) (((u8 *) gCurLevel) + 0x108))) + (((s32 *) (((u8 *) gCurLevel) + 0x10C))[i] * 0xC0);
      if ((((*((PwuD **) o))->y + ((PwuO *) o)->y1) > (gPlayer[0x34 / 4] + 2.5f)) && (((*((PwuD **) o))->y + ((PwuO *) o)->y0) < (gPlayer[0x34 / 4] + 2.5f)))
      {
        r2 = (*((PwuD **) o))->rad;
        d1[0] = (*((PwuD **) o))->x - (gPlayer[0x30 / 4] + (gPlayer[0] * 17.9f));
        r2 *= 3.0f;
        d1[2] = (*((PwuD **) o))->z - (gPlayer[0x38 / 4] + (gPlayer[2] * 17.9f));
        d2[0] = (*((PwuD **) o))->x - (gPlayer[0x30 / 4] + (gPlayer[0] * 7.8999996f));
        r2 = r2 * r2;
        d2[2] = (*((PwuD **) o))->z - (gPlayer[0x38 / 4] + (gPlayer[2] * 7.8999996f));
        if (((((d1[0] * d1[0]) + (d1[2] * d1[2])) < r2) || (((d2[0] * d2[0]) + (d2[2] * d2[2])) < r2)) && ((u8) ((s32 (*)(void *, s32, s32, s32)) obj_hit_handler)(o, -100, 7, 0)))
        {
          obj_spawn_debris((s32) ((*((PwuD **) o))->def + 0x1115), 2, 0x14, 2, (*((PwuD **) o))->x, (*((PwuD **) o))->y + ((((PwuO *) o)->y0 + ((PwuO *) o)->y1) * 0.5f), (*((PwuD **) o))->z, 0.4f);
          obj_spawn_debris(0, 0xA, 0x1E, 0xF5084D, (*((PwuD **) o))->x, (*((PwuD **) o))->y + ((((PwuO *) o)->y0 + ((PwuO *) o)->y1) * 0.5f), (*((PwuD **) o))->z, 0.3f);
        }
      }
    }

  }
  skip:
  if ((((PwuP *) p)->xCA == 7) && ((*(((u8 *) p) + 0x33D)) != 0))
  {
    ((void (*)(s32, f32 *)) player_set_anim)(0x1B, p);
    *((s32 *) (((u8 *) p) + 0x2F0)) = 0x12;
    *(((s8 *) p) + 0x2D0) = 0;
    *(((u8 *) p) + 0x33D) = 0;
    *((f32 *) (((u8 *) p) + 0x2CC)) = 1.0f;
  }

}

s32 player_whip_draw(f32 *start, f32 *end) {
    f32 *pl = gPlayer;
    f32 d[3];
    f32 len;
    f32 h;
    f32 y;
    if (((*((s32 *)(&pl[0x2F0 / 4]))) == 0x12) && ((*((u16 *)(((u8 *)pl) + 0xCA))) == 6)) {
        h = 2.5f;
        start[0] = pl[0x30 / 4];
        y = pl[0x34 / 4] + h;
        len = 15.9f;
    } else {
        if (((*((s32 *)(&pl[0x2F0 / 4]))) == 0x13) && ((*((u16 *)(((u8 *)pl) + 0xCA))) == 6)) {
            h = 14.26f;
            start[0] = pl[0x30 / 4];
            y = pl[0x34 / 4] + h;
        } else {
            return 0;
        }
        len = 10.68f;
    }
    start[1] = y;
    start[2] = pl[0x38 / 4];
    d[0] = pl[0] * len;
    d[1] = h;
    d[2] = pl[2] * len;
    end[0] = pl[0x30 / 4] + d[0];
    end[1] = pl[0x34 / 4] + d[1];
    end[2] = pl[0x38 / 4] + d[2];
    return 1;
}

void player_update_b_move(u8 *p) {
    f32 v[3];

    if (*(u16 *)(p + 0xCA) < 18) {
        gBMoveLoops = 0;
    }
    *(f32 *)(p + 0x2C0) -= 0.5f;
    *(f32 *)(p + 0x2C8) = 0.5f;
    if (*(f32 *)(p + 0x2C0) < 2.0f) {
        *(f32 *)(p + 0x2C0) = 2.0f;
    }
    if (*(f32 *)(p + 0x2C8) < 2.0f) {
        *(f32 *)(p + 0x2C8) = 2.0f;
    }
    if (*(u16 *)(p + 0xCA) == 22) {
        if (++gBMoveLoops < 2) {
            *(u16 *)(p + 0xCA) = 17;
        }
    }
    v[0] = *(f32 *)(p + 0x30) + *(f32 *)(p + 0x0) * 4.0f;
    v[1] = *(f32 *)(p + 0x34) - 2.0f;
    v[2] = *(f32 *)(p + 0x38) + *(f32 *)(p + 0x8) * 4.0f;
    if ((gButtonsPressed & 0x4000) && (u16)(*(u16 *)(p + 0xCA) - 18) < 5) {
        *(u16 *)(p + 0xCA) = 23;
    }
    if (!(u8)((s32 (*)(f32 *, f32, s32, s32, s32, s32))collision_sphere_hits)(v, 2.0f, 0, 0, 1, 0) &&
        *(u16 *)(p + 0xCA) >= 19) {
        *(u16 *)(p + 0xCA) = 23;
        *(f32 *)(p + 0x2C0) = 0.0f;
        *(f32 *)(p + 0x2C8) = 0.0f;
        memset(p + 0x2D4, 0, 12);
        player_end_b_move(p);
    }
}

void player_bounce_obj(f32 *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x2A8) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2B0) = arg2;
    vec3_normalize((u8 *)arg0 + 0x2A8);
    player_start_b_move(arg0);
    M2C_FIELD(arg0, f32 *, 0x2C0) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0x2C8) = 2.0f;
    player_update_b_move(arg0);
    M2C_FIELD(arg0, s16 *, 0xCA) = 0x11;
}

void player_bounce_input(f32 *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x2A8) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2B0) = arg2;
    vec3_normalize((u8 *)arg0 + 0x2A8);
    player_start_b_move(arg0);
    M2C_FIELD(arg0, s16 *, 0xCA) = 0x11;
    player_update_b_move(arg0);
}

typedef struct {
    s32 a, b, c;
} PshV3;
s32 player_start_jump(u8 *p) {
    s32 st;
    s32 one;
    f32 f;
    if (gHangReleaseTimer < 10) {
        return;
    }
    if (p[0x295] != 0) {
        return 0;
    }
    if ((*((s32 *)(p + 0x2F0))) == 0x18) {
        u8 k = ((u8 *)gPlayer)[0x490];
        if ((k == 2) || (k == 4)) {
            gCameraBlend = 0;
            *((PshV3 *)(p + 0x2A8)) = *((PshV3 *)(p + 0x4B4));
            *((s32 *)(p + 0x2AC)) = 0;
            vec3_normalize(p + 0x2A8);
            *((s32 *)(p - -0x2F0)) = *((s32 *)(p + 0x494));
            *((PshV3 *)(&D_800E9CC4)) = *((PshV3 *)(p + 0x4C0));
            gCameraBlendFrames = 0x1D;
        }
    }
    p[0x33C] = 0;
    if ((*((s32 *)(p + 0x2F0))) == 0x10) {
        player_end_b_move(p);
    }
    p[0x2F4] &= 0xCF;
    st = *((s32 *)(p + 0x2F0));
    one = 1;
    if (((st == 0xC) || (p[0xC0] == one)) || ((*((u16 *)(p + 0xC8))) == 0x14)) {
        goto fail;
    }
    if ((st == 0xF) || (st == 0x17)) {
        return 0;
    }
    if ((st == 0x15) && ((*((u16 *)(p + 0xCA))) < 10)) {
        return 0;
    }
    if ((*((s16 *)(p + 0x286))) > 0) {
        return 0;
    }
    if (st == one) {
        goto fail;
    }
    if ((st == 2) && ((*((u16 *)(p + 0xCA))) < 0x14)) {
        return 0;
    }
    if (p[0x2F4] & 3) {
        player_release_hang(p);
    fail:
        return 0;
    }
    if (player_get_move_speed(p) > 0.8f) {
        player_set_anim(6, p);
        *((u16 *)(p + 0x2F6)) = 0xE;
        player_set_anim_frame(0, p);
        *((s32 *)(p + 0x2F0)) = 1;
        p[0x328] = 1;
        *((f32 *)(p + 0x2CC)) = 0.53333336f;
        *((f32 *)(p + 0x2D8)) = 4.8f;
    } else {
        *((f32 *)(p + 0x2D4)) = 0.0f;
        *((f32 *)(p + 0x2DC)) = 0.0f;
        *((u16 *)(p + 0x2F6)) = 0xE;
        *((f32 *)(p + 0x2C0)) = 0.0f;
        *((s32 *)(p + 0x2F0)) = 2;
        *((f32 *)(p + 0x2CC)) = 0.53333336f;
        player_set_anim_frame(0, p);
        if ((*((u16 *)(p + 0xC8))) == 0x19) {
            sfx_play(&gSfxPlayer, 0x6A, 0x7F, 0x64, (f32 *)p, 1);
            p[0x294] = 1;
            *((f32 *)(p + 0x2D8)) = 5.7f;
        } else {
            p[0x294] = 0;
            *((f32 *)(p + 0x2D8)) = 4.6499996f;
        }
        player_set_anim(6, p);
        p[0x328] = 1;
        *((f32 *)(p + 0x34)) += gTimeScale * 1.0125f;
    }
    p[0x2D0] = 0;
    return 1;
}

s32 player_start_knockback(f32 *arg0, f32 arg1, f32 arg2) {
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x2F0);
    if ((((temp_v0 == 0x15) | (temp_v0 == 0x18)) != 0) || (M2C_FIELD(arg0, u8 *, 0x2F4) & 3)) {
        player_play_hurt_voice(arg0);
        return 0;
    }
    if (!(player_set_anim(0x15U, arg0) & 0xFF)) {
        return 0;
    }
    var_v0 = 1;
    if (arg1 == 0.0f) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (arg2 == 0.0f) {
        var_v1 = 0;
    }
    if ((var_v0 | var_v1) != 0) {
        M2C_FIELD(arg0, f32 *, 0x2AC) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x2A8) = (f32)-arg1;
        M2C_FIELD(arg0, f32 *, 0x2B0) = (f32)-arg2;
        vec3_normalize((M2C_UNK *)((u8 *)arg0 + 0x2A8));
    }
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0x15;
    M2C_FIELD(arg0, s16 *, 0xCA) = 0;
    M2C_FIELD(arg0, f32 *, 0x2D4) = arg1;
    M2C_FIELD(arg0, f32 *, 0x2D8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x2DC) = arg2;
    M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
    M2C_FIELD(arg0, f32 *, 0x2CC) = 0.9f;
    M2C_FIELD(arg0, u8 *, 0x2F4) = (u8)(M2C_FIELD(arg0, u8 *, 0x2F4) & 0xF7);
    player_play_hurt_voice(arg0);
    return 1;
}

s32 player_hit_react(f32 *pf) {
    u8 *p = (u8 *)pf;
    u8 n;

    if (*(s32 *)(p + 0x2F0) == 0x17 || *(u16 *)(p + 0xC8) == 0x21 || (u8)player_set_anim(0x1E, p) == 0) {
        return 0;
    }
    sfx_play(&gSfxPlayer, 0x74, 0x7F, 0x64, pf, 1);
    switch (gHitVoiceIndex) {
        case 0:
            sfx_play_voice_line(&gSfxPlayer, 0x80, 0x7F, 0x64, &gCameraMatrix, 0, 1);
            break;
        case 1:
            sfx_play_voice_line(&gSfxPlayer, 0x81, 0x7F, 0x64, &gCameraMatrix, 0, 1);
            break;
        case 2:
            sfx_play_voice_line(&gSfxPlayer, 0x82, 0x7F, 0x64, &gCameraMatrix, 0, 1);
            break;
    }
    n = (gHitVoiceIndex + 1) % 3;
    *(s16 *)(p + 0xCA) = 0;
    *(s32 *)(p + 0x2D4) = 0;
    *(s32 *)(p + 0x2DC) = 0;
    *(f32 *)(p + 0x2CC) = 1.0f;
    gHitVoiceIndex = n;
    *(s32 *)(p + 0x2F0) = 0x17;
    p[0x2D0] = 0;
    p[0x2F4] &= 0xF7;
    return 1;
}

inline void player_state_stub_a(f32 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x318) = 0x28;
    if (M2C_FIELD(arg0, u16 *, 0xCA) == (*((u8 *)&gPlayerAnimFrameCounts + (M2C_FIELD(arg0, u16 *, 0xC8) * 0x18)) - 1)) {
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
        M2C_FIELD(arg0, s8 *, 0x2D0) = 1;
        player_set_anim(3U, arg0);
        player_set_anim_frame(4, arg0);
    }
}

inline void player_state_stub_b(f32 *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0xCA) == 5) && (gButtonsHeld & 0x4000)) {
        M2C_FIELD(arg0, u16 *, 0xCA) = 4U;
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0xCA) == (*(u8 *)((u8 *)&gPlayerAnimFrameCounts + (M2C_FIELD(arg0, u16 *, 0xC8) * 0x18)) - 1)) {
        player_set_anim(0xBU, arg0);
        player_set_anim_frame(0, arg0);
    }
}

const u32 rodata_800C22D8[] __asm__("gInitialWeapons") = {
    0x30280009, 0x00030000, 0x00010005, 0x00030000, 0x3008000A, 0x000A0000, 0x00020005, 0x00000000,
    0x3000000E, 0x00070000, 0x00000000, 0x00000000, 0x30100005, 0x00000000, 0x0003000A, 0x00070000,
    0x30080009, 0x00050000, 0x00050000, 0x00000000, 0x301B0009, 0x00030000, 0x000A0000, 0x00020000,
    0x30250009, 0x00030000, 0x000B0012, 0x00000000, 0x300E0006, 0x00080000, 0x000C0010, 0x00000000,
    0x30280009, 0x00030000, 0x000D0005, 0x00030000, 0x30290010, 0x00060000, 0x000E0012, 0x00030000,
    0x3011000E, 0x00070000, 0x000F0014, 0x00000000, 0x300C0008, 0x00000001, 0x00040008, 0x00000000,
    0x30130008, 0x0000FFFB, 0x00160008, 0x00000000,
};

typedef struct {
    u8 v;
} PsuB;
typedef struct {
    u16 v;
} PsuH;
typedef struct {
    s32 v;
} PsuW;
typedef struct {
    f32 v;
} PsuF;
#define PB(o) (((PsuB *)(p + (o)))->v)
#define PH(o) (((PsuH *)(p + (o)))->v)
#define PW(o) (((PsuW *)(p + (o)))->v)
#define PF(o) (((PsuF *)(p + (o)))->v)
#define D87C1 ((&gHitVoiceIndex)[1])
s32 player_land(u8 *p) {
    f32 t;
    u8 *l;
    s32 a;

    if (PH(0xC8) == 0x14 && PF(0x2D8) > 0.0f) {
        return;
    }
    PB(0x33C) = 0;
    if (PH(0xC8) == 6 && (PB(0x2F4) & 0x38)) {
        if (!(gButtonsHeld & 0x2000)) {
            player_stop_fire((f32 *)p);
            ((void (*)(s32, u8 *))player_set_anim)(3, p);
            PW(0x2F0) = 0;
        }
        PW(0x2C0) = 0;
        PW(0x2C8) = 0;
        PW(0x2D4) = 0;
        PW(0x2D8) = 0;
        PW(0x2DC) = 0;
    }
    if (PF(0x34) < PF(0x338) - 60.0f) {
        t = (PF(0x338) - PF(0x34) - 60.0f) / 90.0f;
        if (t > 1.0f) {
            t = 1.0f;
        }
        if (0.0f < t) {
            if ((u8)((s32 (*)(u8 *, s16))player_add_health)(p, -t * 25.0f)) {
                player_hurt_bounce((f32 *)p, 0.0f, 4.5f, 0.0f);
                {
                    f32 y = PF(0x34);
                    D87C1 = 1;
                    PF(0x338) = y;
                }
                return 0;
            }
        }
    }
    PF(0x338) = PF(0x34);
    if (PB(0x328) && (rand_byte() & 1)) {
        player_spawn_puff((f32 *)p);
    }
    PB(0x328) = 0;
    if (PH(0x2F6) == 0) {
        a = PW(0x2F0);
        if (a == 0x16 || a == 0xE || a == 0x14) {
            PW(0x2F0) = 0;
        }
        D87C1 = 1;
        return 0;
    }
    a = PW(0x2F0);
    if (!((a == 1 || a == 2) || (a == 3 || a == 0x13) || (a == 0x14 || a == 0x16) || a == 0xE)) {
        D87C1 = 1;
        return 0;
    }
    if (PW(0x2F0) == 0x13) {
        if (PH(0xCA) != 5 && PH(0xCA) != 6) {
            ((void (*)(s32, u8 *))player_set_anim)(0x1B, p);
            PW(0x2F0) = 0x12;
            PB(0x2D0) = 0;
            PF(0x2CC) = 1.0f;
        } else {
            PB(0x33D) = 1;
        }
        D87C1 = 1;
        return 0;
    }
    if (PW(0x2F0) == 2 && PH(0xCA) < 5) {
        D87C1 = 1;
        return 0;
    }
    if (gButtonsHeld & 0x4000) {
        ((void (*)(u8 *))player_start_b_stand)(p);
    }
    if (D87C1 && PF(0x2E4) < -1.0f) {
        l = player_get_ground_obj(p);
        if (l != NULL && (l = *(u8 **)(l + 0xC)) != NULL) {
            switch (l[0x1A]) {
                case 0:
                    gFootstepSfxA = 1;
                    break;
                case 1:
                    gFootstepSfxA = 0x181;
                    break;
                case 2:
                    gFootstepSfxA = 0x10A;
                    break;
                case 3:
                    gFootstepSfxA = 7;
                    break;
                case 5:
                    gFootstepSfxA = 0x121;
                    break;
                case 6:
                    gFootstepSfxA = 0x146;
                case 4:
                    gFootstepSfxA = 9;
                    break;
            }
        } else {
            gFootstepSfxA = 1;
        }
        sfx_play(&gSfxPlayer, gFootstepSfxA, 0x7F, 0x64, (f32 *)p, 1);
        D_800D3C38 = 1;
    }
    {
        s32 y = PW(0x2F0);
        D_800A8590 = 1;
        D87C1 = 0;
        if (y != 0x14 && PH(0xC8) == 6) {
            PH(0xCA) = 0x14;
        }
    }
    PH(0x2F6) = 0;
    if (PF(0x2C0) > 0.5f) {
        PB(0x2D0) = 1;
        PF(0x2C4) = 0.0f;
    } else {
        PB(0x2D0) = 0;
        PF(0x2C4) = 5.0f;
    }
    return 1;
}

void player_start_fall(f32 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2F0) != 0x19) {
        player_set_anim(6U, arg0);
        M2C_FIELD(arg0, s16 *, 0x2F6) = 0xE;
        player_set_anim_frame(6, arg0);
        M2C_FIELD(arg0, s32 *, 0x2F0) = 2;
        M2C_FIELD(arg0, s8 *, 0x2D0) = 0;
        M2C_FIELD(arg0, f32 *, 0x2CC) = 1.6f;
    }
}

s32 player_stop_slide(u8 *p) {
    if (*(s32 *)(p + 0x2F0) != 0) {
        return 0;
    }
    if (((f32 (*)(void))player_get_move_speed)() > 0.2f) {
        if (p) return 0; else return 0;
    }
{register s32 z asm("a0") = 0; asm(""::"r"(z)); *(s32 *)(p + 0x2F0) = 3; *(s16 *)(p + 0x2F6) = 30; player_set_anim_frame(z, p);}
    return 1;
}

typedef union {
    f32 f;
    u16 h[2];
} PlgF;
#define PLG_DIV8(x)                                                                                                    \
    {                                                                                                                  \
        u16 t_ = (x).h[0];                                                                                             \
        (x).h[0] = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                              \
    }
typedef struct {
    f32 x, y, z;
} PlgV;
void player_ledge_grab(u8 *p, u8 *o) {
    PlgV w;
    PlgF v[3];
    void *lvl;

    p[0x328] = 0;
    if (D_800BCEF9 != 0 && !(p[0x2F4] & 2) && gHangReleaseTimer >= 10 && *(s16 *)(*(u8 **)(o + 0x10) + 0xCA) == -1) {
        v[0].f = (*(s16 *)(o + 0xB0) + *(s16 *)(o + 0xB6)) * 0.5f;
        v[1].f = *(s16 *)(o + 0xB2);
        v[2].f = (*(s16 *)(o + 0xB4) + *(s16 *)(o + 0xBA)) * 0.5f;
        if (v[0].f != 0.0f) {
            PLG_DIV8(v[0]);
        }
        if (v[1].f != 0.0f) {
            PLG_DIV8(v[1]);
        }
        v[1].f -= 6.5f;
        if (v[2].f != 0.0f) {
            PLG_DIV8(v[2]);
        }
        lvl = gCurLevel;
        *(f32 *)(p + 0x30) = v[0].f;
        *(f32 *)(p + 0x34) = v[1].f;
        *(f32 *)(p + 0x38) = v[2].f;
        w.x = *(f32 *)(o + 0x70);
        w.y = *(f32 *)(o + 0x74);
        w.z = *(f32 *)(o + 0x78);
        levobj_find_ledge(lvl, *(void **)(o + 0x10), -1);
        player_ledge_climb(p, &w);
    }
}

void player_ledge_hang(u8 *p, u8 *o) {
    PlgV d;
    PlgF v[3];
    register f32 inv asm("$f6");
    register f32 t asm("$f4");
    register f32 dx asm("$f8");
    register f32 dz asm("$f10");

    p[0x328] = 0;
    if (D_800BCEF9 != 0 && !(p[0x2F4] & 1) && gHangReleaseTimer >= 10) {
        v[0].f = (*(s16 *)(o + 0xB0) + *(s16 *)(o + 0xB6)) * 0.5f;
        v[1].f = *(s16 *)(o + 0xB2);
        v[2].f = (*(s16 *)(o + 0xB4) + *(s16 *)(o + 0xBA)) * 0.5f;
        if (v[0].f != 0.0f) {
            PLG_DIV8(v[0]);
        }
        if (v[1].f != 0.0f) {
            PLG_DIV8(v[1]);
        }
        { register f32 y asm("$f2") = v[1].f; y -= 6.65f; v[1].f = y; }
        if (v[2].f != 0.0f) {
            PLG_DIV8(v[2]);
        }
        *(f32 *)(p + 0x34) = v[1].f;
        { register f32 a_ asm("$f2") = *(f32 *)(p + 0x30); register f32 b_ asm("$f0") = v[0].f; d.x = dx = a_ - b_; }
        { register f32 a_ asm("$f2") = *(f32 *)(p + 0x38); register f32 b_ asm("$f0") = v[2].f; d.z = dz = a_ - b_; }
        { register f32 one asm("$f0") = 1.0f; register f32 s asm("$f4") = *(f32 *)(o + 0x20); inv = one / s; }
        if (*(f32 *)(o + 0x74) != 0.0f) {
            { register f32 u asm("$f0"); t = dx * *(f32 *)(o + 0x90); u = *(f32 *)(o + 0x98); u = dz * u; t += u; t *= inv; t = -t; }
            *(f32 *)(p + 0x30) += t * *(f32 *)(o + 0x90) * inv;
            *(f32 *)(p + 0x38) += t * *(f32 *)(o + 0x98) * inv;
        } else {
            { register f32 u asm("$f0"); t = dx * *(f32 *)(o + 0x70); u = *(f32 *)(o + 0x78); u = dz * u; t += u; t *= inv; t = -t; }
            *(f32 *)(p + 0x30) += t * *(f32 *)(o + 0x70) * inv;
            *(f32 *)(p + 0x38) += t * *(f32 *)(o + 0x78) * inv;
        }
        d.x = *(f32 *)(o + 0x80) * inv;
        d.y = *(f32 *)(o + 0x84) * inv;
        d.z = *(f32 *)(o + 0x88) * inv;
        player_hang_move(p, (void *)&d);
    }
}

inline void player_state_stub_c(f32 *arg0) {
    u16 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0xCA);
    if (temp_v1 == (*(u8 *)((u8 *)&gPlayerAnimFrameCounts + (M2C_FIELD(arg0, u16 *, 0xC8) * 0x18)) - 1)) {
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
        M2C_FIELD(arg0, s8 *, 0x2D0) = 1;
        player_set_anim(3U, arg0);
        player_set_anim_frame(4, arg0);
        M2C_FIELD(arg0, f32 *, 0x2D4) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
        M2C_FIELD(arg0, f32 *, 0x2DC) = 0.0f;
        return;
    }
    if (temp_v1 >= 0xAU) {
        M2C_FIELD(arg0, f32 *, 0x2D4) = (f32)(M2C_FIELD(arg0, f32 *, 0x2D4) * 0.0f);
        M2C_FIELD(arg0, f32 *, 0x2DC) = (f32)(M2C_FIELD(arg0, f32 *, 0x2DC) * 0.0f);
    }
}

void player_play_hurt_voice(u8 *p) {
    if (gHurtVoiceMuted == 0 && !(*(s32 *)(p + 0xFC) < 20 && D_800D3BE5 == 1)) {
        switch (rand_byte() & 7) {
            case 0:
                sfx_play_voice_line(&gSfxPlayer, 0x6D, 0x7F, 0x64, &gCameraMatrix, 0, 1);
                break;
            case 1:
                sfx_play_voice_line(&gSfxPlayer, 0x6E, 0x7F, 0x64, &gCameraMatrix, 0, 1);
                break;
            case 2:
                sfx_play_voice_line(&gSfxPlayer, 0xAD, 0x7F, 0x64, &gCameraMatrix, 0, 1);
                break;
            case 3:
                sfx_play_voice_line(&gSfxPlayer, 0xAE, 0x7F, 0x64, &gCameraMatrix, 0, 1);
                break;
            case 4:
                sfx_play_voice_line(&gSfxPlayer, 0xAF, 0x7F, 0x64, &gCameraMatrix, 0, 1);
                break;
            case 5:
                sfx_play_voice_line(&gSfxPlayer, 0x7C, 0x7F, 0x64, &gCameraMatrix, 0, 1);
                break;
            case 6:
                sfx_play_voice_line(&gSfxPlayer, 0xB0, 0x7F, 0x64, &gCameraMatrix, 0, 1);
                break;
            case 7:
                sfx_play_voice_line(&gSfxPlayer, 0xB1, 0x7F, 0x64, &gCameraMatrix, 0, 1);
                break;
        }
    }
}

typedef struct {
    u8 p0[0xC8]; u16 anim; u16 frame; u8 pCC[0x2C0 - 0xCC];
    f32 x2C0; u8 p2C4[4]; f32 x2C8; f32 x2CC; u8 x2D0; u8 p2D1[7]; f32 x2D8; u8 p2DC[0x14];
    s32 st; u8 fl; u8 p2F5; u16 t; u8 p2F8[0x20]; s32 x318; u8 p31C[0xC]; u8 x328; u8 p329[0x13]; u8 x33C;
    u8 p33D[0x424 - 0x33D]; f32 vx; u8 p428[4]; f32 vz;
} PdrP;
s32 player_drown(PdrP *p, f32 dx, f32 dy, f32 dz, u8 quiet)
{
  u8 f;
  int new_var;
  memset(((u8 *) p) + 0x2D4, 0, 0xC);
  f = p->fl;
  p->x2C0 = (p->x2C8 = 0.0f);
  if (!(f & 1))
  {
    if (!(f & 2))
    {
      if (!quiet)
      {
        p->x318 = 10;
      }
      if (!((u8 (*)(s32, PdrP *)) player_set_anim)(0x18, p))
      {
        return 0;
      }
      p->fl &= 0xC7;
      new_var = gPlayerStateAnims[p->anim].len - 1;
      p->st = 0x16;
      p->x2CC = 1.3333334f;
      p->x2D8 = dy * 1.5f;
      p->x2D0 = 0;
      p->frame = 0;
      p->x33C = 0;
      p->x328 = 0;
      p->t = new_var;
      p->vx += dx;
      p->vz += dz;
    }
  }
  if (quiet)
  {
    p->st = 0xE;
    if ((++D_800A87C4) >= 3)
    {
      switch (rand_byte() & 7)
      {
        case 0:
          sfx_play_voice_line((u8 *) (&gSfxPlayer), 0x9A, 0x7F, 0x64, &gCameraMatrix, 0, 1);
          break;

        case 1:
          sfx_play_voice_line((u8 *) (&gSfxPlayer), 0x99, 0x7F, 0x64, &gCameraMatrix, 0, 1);
          break;

        case 2:
          sfx_play_voice_line((u8 *) (&gSfxPlayer), 0x9B, 0x7F, 0x64, &gCameraMatrix, 0, 1);
          break;

        default:
          return 1;

      }

      D_800A87C4 = 0;
    }
  }
  else
  {
    player_play_hurt_voice(p);
  }
  return 1;
}

s32 player_hurt_bounce(f32 *pf, f32 dx, f32 spd, f32 dz) {
    u8 *p = (u8 *)pf;

    p[0x2F4] &= 0xC7;
    ((void (*)(f32 *, f32, f32, f32))player_play_weapon_end_sfx)(pf, dx, spd, dz);
    if (!(p[0x2F4] & 3)) {
        if (*(s32 *)(p + 0x2F0) != 0x18) {
            player_set_anim(0x14, p);
            *(s16 *)(p + 0x2F6) = D_800BCFD1 - 1;
            *(s32 *)(p + 0x2F0) = 1;
            *(f32 *)(p + 0x2CC) = 0.6666667f;
            if (p[0x328] == 1) {
                *(f32 *)(p + 0x2D8) = spd * 1.5f * 0.4f;
            } else {
                *(f32 *)(p + 0x2D8) = spd * 1.5f;
            }
            p[0x328] = 1;
            *(f32 *)(p + 0x424) += dx;
            *(f32 *)(p + 0x42C) += dz;
        }
        if ((u8)rand_byte() > 0xF0) {
            gHurtVoiceMuted = 1;
        }
    } else if ((u8)player_set_anim(0x20, p) == 0) {
        return 0;
    }
    if (*(s32 *)(p + 0xF4) != 4) {
        player_play_hurt_voice(p);
    }
    p[0x2D0] = 0;
    *(s16 *)(p + 0xCA) = 0;
    return 1;
}

void player_regen_ammo(u8 *p) {
    WSlotB *w = (WSlotB *)(p + (*(s32 *)(p + 0x27C) * 0x18 + 0x104));
    u16 t = w->type;
    f32 lim;
    if ((t == 0xF) | (t == 0xA)) {
        if (w->ammo < 6) {
            lim = *(f32 *)((u8 *)gCurLevel + 0x23C);
            if (*(f32 *)((u8 *)gPlayer + 0x354) + 0.2f < lim) {
                *(f32 *)((u8 *)gPlayer + 0x354) = lim;
                w->ammo++;
            }
        }
    } else if (t == 1 && ((WSlotB *)(p + 0x104))->ammo < 100) {
        if (++gAmmoRegenTimer >= 11) {
            gAmmoRegenTimer = 0;
            ((WSlotB *)(p + 0x104))->ammo++;
        }
    }
}

typedef struct {
    s32 ammo;
    u16 p4;
    u16 type;
    u8 has;
    u8 p9[0xF];
} PcwSlot;
typedef struct {
    u8 pad[0x104];
    PcwSlot w[13];
} PcwP;
void player_cycle_weapon(u8 *p) {
    s32 i = 0;
    u16 t;

    *(s32 *)((u8 *)gPlayer + 0x280) = *(s32 *)((u8 *)gPlayer + 0x27C);
    ((void (*)(u8 *))player_play_weapon_end_sfx)(p);
    *(s32 *)(p + 0x27C) = (*(s32 *)(p + 0x27C) + 1) % 13;
    if (gCheatAmmo != 0) {
        ((PcwP *)p)->w[*(s32 *)(p + 0x27C)].ammo = 200;
    }
    while ((((PcwP *)p)->w[*(s32 *)(p + 0x27C)].has == 0 || ((PcwP *)p)->w[*(s32 *)(p + 0x27C)].ammo <= 0) && i < 13) {
        *(s32 *)(p + 0x27C) = (*(s32 *)(p + 0x27C) + 1) % 13;
        i++;
    }
    if (i == 13) {
        *(s32 *)(p + 0x27C) = 0;
    }
    t = ((PcwSlot *)(p + 0x104))[*(s32 *)(p + 0x27C)].type;
    if (t == 0xC || t == 0xF || t == 0xB || t == 0 || t == 0xA || t == 0xE) {
        p[0x498] = 1;
    } else {
        p[0x498] = 0;
    }
    if (*(s32 *)(p + 0x2F0) == 0x18 && (p[0x490] == 2 || p[0x490] == 4)) {
        p[0x490] = p[0x498] ? 2 : 4;
    }
    if (*(s32 *)((u8 *)gPlayer + 0x280) != *(s32 *)((u8 *)gPlayer + 0x27C)) {
        gWeaponDisplayTimer = 0;
        gWeaponDisplayScale = 1.0f;
    }
}

typedef struct {
    s32 ammo;
    u16 p4;
    u16 type;
    u8 has;
    u8 p9[0xF];
} PswSlot;
typedef struct {
    u8 pad[0x104];
    PswSlot w[13];
} PswP;
void player_switch_empty_weapon(u8 *p) {
    s32 i = 0;
    u16 t;

    *(s32 *)((u8 *)gPlayer + 0x280) = *(s32 *)((u8 *)gPlayer + 0x27C);
    if ((u32)(*(s32 *)(p + 0x27C) - 10) < 2 || *(s32 *)(p + 0x27C) == 5) {
        return;
    }
    ((void (*)(u8 *))player_play_weapon_end_sfx)(p);
    *(s32 *)(p + 0x27C) = (*(s32 *)(p + 0x27C) + 1) % 13;
    while ((((PswP *)p)->w[*(s32 *)(p + 0x27C)].has == 0 || ((PswP *)p)->w[*(s32 *)(p + 0x27C)].ammo <= 0) && i < 13) {
        *(s32 *)(p + 0x27C) = (*(s32 *)(p + 0x27C) + 1) % 13;
        i++;
    }
    if (i == 13) {
        *(s32 *)(p + 0x27C) = 0;
    }
    t = ((PswSlot *)(p + 0x104))[*(s32 *)(p + 0x27C)].type;
    if (t == 0xC || t == 0xF || t == 0xB || t == 0 || t == 0xA || t == 0xE) {
        p[0x498] = 1;
    } else {
        p[0x498] = 0;
    }
    if (*(s32 *)(p + 0x2F0) == 0x18 && (p[0x490] == 2 || p[0x490] == 4)) {
        p[0x490] = p[0x498] ? 2 : 4;
    }
    if (*(s32 *)((u8 *)gPlayer + 0x280) != *(s32 *)((u8 *)gPlayer + 0x27C)) {
        gWeaponDisplayTimer = 0;
        gWeaponDisplayScale = 1.0f;
    }
}

typedef struct { f32 x, y, z; } PcuV;
extern PcuV pcu_a __asm__("gFlyStartX");
extern PcuV pcu_b __asm__("D_800C62E4");
extern PcuV pcu_d __asm__("gFlyDeltaX");
void player_climb_update(u8 *p, f32 y, f32 *n) {
    s32 st = *(s32 *)(p + 0x2F0);
    PcuV v;
    f32 h;

    if (st == 0 || st == 15 || st == 13 || st == 8 || st == 7 || st == 25) return;
    if (*((u8 *)gPlayer + 0x2F4) & 0x38) return;
    *(f32 *)(p + 0x2A8) = -n[0];
    *(f32 *)(p + 0x2B0) = -n[2];
    *(f32 *)(p + 0x2AC) = 0.0f;
    vec3_normalize(p + 0x2A8);
    pcu_a.x = *(f32 *)(p + 0x30) + *(f32 *)(p + 0x2A8) * 3.0f;
    pcu_a.y = y - 4.0f;
    pcu_a.z = *(f32 *)(p + 0x38) + *(f32 *)(p + 0x2B0) * 3.0f;
    pcu_b.x = *(f32 *)(p + 0x30) + *(f32 *)(p + 0x2A8) * 5.0f;
    pcu_b.y = y + 0.25f;
    pcu_b.z = *(f32 *)(p + 0x38) + *(f32 *)(p + 0x2B0) * 5.0f;
    pcu_d.x = pcu_b.x - pcu_a.x;
    pcu_d.y = pcu_b.y - pcu_a.y;
    pcu_d.z = pcu_b.z - pcu_a.z;
    v = pcu_b;
    v.y += 6.0f;
    if ((u8)((s32 (*)(PcuV *, f32, s32, s32, s32, s32))collision_sphere_hits)(&v, 4.0f, 0, 0, 1, 0)) return;
    h = ((f32 (*)(f32, f32, PcuV *, s32))collision_get_floor)(v.x, v.z, &v, 0) - 1.0f;
    if (h < y && y - 4.0f < h) {
        pcu_a.y = h - 4.0f;
        pcu_b.y = h + 0.25f;
    }
    if ((u8)((s32 (*)(s32, u8 *))player_set_anim)(0x13, p)) {
        *(s32 *)(p + 0x2F0) = 13;
        player_set_anim_frame(0, p);
        *(f32 *)(p + 0x2D8) = 0.0f;
        *(u8 *)(p + 0x2D0) = 0;
        *(f32 *)(p + 0x2C0) = 0.0f;
        *(f32 *)(p + 0x2CC) = 1.0f;
    }
}

#define PSU_DIV8(x) if ((x) != 0.0f) { u16 t_ = *(u16 *)&(x); *(u16 *)&(x) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F); }
typedef struct { f32 x, y, z; } PsuV;
extern PsuV pcu_a2 __asm__("gFlyStartX");
extern PsuV pcu_b2 __asm__("D_800C62E4");
extern PsuV pcu_d2 __asm__("gFlyDeltaX");
s32 player_swing_update(u8 *p, u8 *o, f32 *n) {
    s32 st = *(s32 *)(p + 0x2F0);
    f32 ty;
    PsuV v;

    if (st == 0 || st == 15 || st == 13 || st == 8 || st == 7 || st == 25) return;
    if (*((u8 *)gPlayer + 0x2F4) & 0x38) return;
    if (*(u8 **)(o + 0xC) == NULL) return 0;
    if (!(*(u16 *)(*(u8 **)(o + 0xC) + 4) & 0x1000)) return 0;
    ty = *(s16 *)(o + 0xB8);
    PSU_DIV8(ty);
    pcu_a2.x = *(f32 *)(p + 0x30) + *(f32 *)(p + 0x2A8) * 3.0f;
    pcu_a2.y = ty - 4.0f;
    pcu_a2.z = *(f32 *)(p + 0x38) + *(f32 *)(p + 0x2B0) * 3.0f;
    pcu_b2.x = *(f32 *)(p + 0x30) + *(f32 *)(p + 0x2A8) * 5.0f;
    pcu_b2.y = ty + 0.25f;
    pcu_b2.z = *(f32 *)(p + 0x38) + *(f32 *)(p + 0x2B0) * 5.0f;
    pcu_d2.x = pcu_b2.x - pcu_a2.x;
    pcu_d2.y = pcu_b2.y - pcu_a2.y;
    pcu_d2.z = pcu_b2.z - pcu_a2.z;
    v = pcu_b2;
    v.y += 4.0f;
    if ((u8)((s32 (*)(PsuV *, f32, s32, s32, s32, s32))collision_sphere_hits)(&v, 4.0f, 0, 0, 1, 0)) return 0;
    if (!(u8)((s32 (*)(s32, u8 *))player_set_anim)(0x13, p)) return 0;
    *(f32 *)(p + 0x2A8) = -n[0];
    *(f32 *)(p + 0x2B0) = -n[2];
    *(f32 *)(p + 0x2AC) = 0.0f;
    vec3_normalize(p + 0x2A8);
    *(s32 *)(p + 0x2F0) = 13;
    player_set_anim_frame(0, p);
    *(f32 *)(p + 0x2D8) = 0.0f;
    *(u8 *)(p + 0x2D0) = 0;
    *(f32 *)(p + 0x2C0) = 0.0f;
    *(f32 *)(p + 0x2CC) = 1.0f;
    return 1;
}

s32 player_fly_update(u8 *o) {
    f32 v[3] = {0.0f, 0.0f, 0.0f};
    u16 n;
    f32 k;

    if (*(u16 *)(o + 0xC8) != 0x13) {
        return 0;
    }
    n = *(u16 *)(o + 0xCA);
    k = 1.0f / 14.0f;
    switch (n) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            v[2] = v[0] = n;
            v[1] = 0.0f;
            break;
        case 8:
            v[2] = v[0] = n;
            v[1] = 1.0f;
            break;
        case 9:
            v[2] = v[0] = n;
            v[1] = 4.0f;
            break;
        case 10:
            v[2] = v[0] = n;
            v[1] = 7.0f;
            break;
        case 11:
            v[2] = v[0] = n;
            v[1] = 10.0f;
            break;
        case 12:
            v[2] = v[0] = n;
            v[1] = 12.0f;
            break;
        case 13:
            v[2] = v[0] = n;
            v[1] = 14.0f;
            break;
    }
    *(f32 *)(o + 0x30) = gFlyStartX + gFlyDeltaX * k * v[0];
    *(f32 *)(o + 0x34) = gFlyStartY + gFlyDeltaY * k * v[1];
    *(f32 *)(o + 0x38) = gFlyStartZ + gFlyDeltaZ * k * v[2];
    return 0;
}

typedef struct {
    f32 x, y, z;
} Vec3PL;
s32 player_ledge_climb(u8 *p, void *vpos) {
    Vec3PL *pos = vpos;
    if (p[0x2F4] & 2) {
        return 0;
    }
    ((s32 (*)(u32, void *))player_set_anim)(11, p);
    player_set_anim_frame(0, (void *)p);
    *(s32 *)(p + 0x2F0) = 10;
    *(f32 *)(p + 0x2CC) = 0.0f;
    *(f32 *)(p + 0x2C0) = 0.0f;
    *(f32 *)(p + 0x2D4) = 0.0f;
    *(f32 *)(p + 0x2D8) = 0.0f;
    *(f32 *)(p + 0x2DC) = 0.0f;
    p[0x2F4] = (p[0x2F4] | 2) & 0xF7;
    *(Vec3PL *)(p + 0x2A8) = *pos;
    *(Vec3PL *)(p + 0x2FC) = *pos;
    sfx_play(&gSfxPlayer, 0x63, 0x7F, 0x64, (f32 *)p, 1);
    return 1;
}

inline s32 player_ledge_lerp(f32 *arg0, s32 arg1) {
    ((s32 *)arg0)[0x2F8 / 4] = arg1;
    player_set_anim_frame(0, arg0);
    arg0[0x2C0 / 4] = 0.0f;
    ((s32 *)arg0)[0x2F0 / 4] = 0xB;
    ((s8 *)arg0)[0x2D0] = 0;
    arg0[0x2CC / 4] = 1.0f;
    if (arg0[0x2D8 / 4] > arg0[0x2C0 / 4]) {
        arg0[0x2D8 / 4] = arg0[0x2C0 / 4];
    }
    arg0[0x424 / 4] = arg0[0x2D4 / 4];
    arg0[0x42C / 4] = arg0[0x2DC / 4];
    return 1;
}

typedef struct {
    f32 x, y, z;
} V3H;
s32 player_hang_move(u8 *p, V3H *n) {
    f32 d;
    if (!(p[0x2F4] & 1)) {
        if (p[0x2F4] & 8) {
            player_set_anim(13, p);
            player_set_anim_frame(0, p);
            *(s32 *)(p + 0x2F0) = 8;
        } else {
            player_set_anim(11, p);
            *(s32 *)(p + 0x2F0) = 9;
        }
        p[0x2D0] = 0;
        *(f32 *)(p + 0x2C0) = 0.0f;
        *(f32 *)(p + 0x2D4) = 0.0f;
        *(f32 *)(p + 0x2D8) = 0.0f;
        *(f32 *)(p + 0x2DC) = 0.0f;
        p[0x2F4] = (p[0x2F4] & 0xC7) | 1;
        *(f32 *)(p + 0x2CC) = 1.0f;
        d = n->x * *(f32 *)(p + 0x2A8) + n->z * *(f32 *)(p + 0x2B0);
        if (*(f32 *)(p + 0x2DC) < d) {
            *(V3H *)(p + 0x2A8) = *n;
        } else {
            *(f32 *)(p + 0x2A8) = -n->x;
            *(f32 *)(p + 0x2AC) = n->y;
            *(f32 *)(p + 0x2B0) = -n->z;
        }
        *(V3H *)(p + 0x2FC) = *(V3H *)(p + 0x2A8);
    }
    return 1;
}

s32 player_release_hang(u8 *p) {
    if (!(p[0x2F4] & 1)) {
        if (!(p[0x2F4] & 2)) {
            return 1;
        }
    }
    p[0x2F4] &= 0xFC;
    player_set_anim(6, p);
    player_set_anim_frame(14, p);
    *(s32 *)(p + 0x2F0) = 2;
    *(f32 *)(p + 0x2CC) = 0.0f;
    gHangReleaseTimer = 0;
    *(f32 *)(p + 0x2C0) = 0.0f;
    *(f32 *)(p + 0x2D4) = 0.0f;
    *(f32 *)(p + 0x2D8) = 0.0f;
    *(f32 *)(p + 0x2DC) = 0.0f;
    sfx_stop_obj_id(&gSfxPlayer, 0x63, p, 1);
    sfx_stop_obj_id(&gSfxPlayer, 0x9D, p, 1);
    if (*(s32 *)(p + 0x2F0) != 0x19) {
        player_set_anim(6, p);
        *(s16 *)(p + 0x2F6) = 14;
        player_set_anim_frame(6, p);
        *(s32 *)(p + 0x2F0) = 2;
        p[0x2D0] = 0;
        *(f32 *)(p + 0x2CC) = 1.6f;
    }
    return 1;
}

f32 player_get_move_speed(u8 *arg0) {
    return __builtin_fabsf(*(f32 *)(arg0 + 0x2D4)) + __builtin_fabsf(*(f32 *)(arg0 + 0x2DC));
}

s32 player_stand(f32 *arg0) {
    player_set_anim(0U, arg0);
    player_set_move_speed(0.0f, arg0);
    M2C_FIELD(arg0, f32 *, 0x2C4) = 0.0f;
    return player_set_anim_frame(0, arg0) & 0xFF;
}

#define PF(o) (*(f32 *)(p + (o)))
s32 player_camera_update(PciV v, u8 *p)
{
  f32 d[3];
  f32 len;
  f32 a;
  f32 c;
  f32 dot;
  f32 rate;
  s32 st;
  f32 b0;
  s16 c8;
  if (gLevelExitTimer != 0)
  {
    vec3_normalize(&v);
    *((PciV *) (p + 0x2A8)) = v;
    *((f32 *) (p + 0x338)) = *((f32 *) (p + 0x34));
    return 1;
  }
  if (((*((s32 *) (p + 0x2F0))) == 0x15) && ((*((u16 *) (p + 0xCA))) < 10))
  {
    return 1;
  }
  st = *((s32 *) (p + 0x2F0));
  if (((u32) (st - 0x17)) < 2)
  {
    return 1;
  }
  c8 = *((u16 *) (p + 0xC8));
  if (((u16) (c8 - 0x1F)) < 2)
  {
    return 1;
  }
  if (((u16) c8) == 0x21)
  {
    return 1;
  }
  if (st == 0xC)
  {
    if (v.x || (&v))
    {
      *((f32 *) (p + 0x2D4)) = (*((f32 *) (p + 0x2DC)) = 0.0f);
    }
    else
    {
      *((f32 *) (p + 0x2D4)) = (*((f32 *) (p + 0x2DC)) = 0.0f);
    }
  }
  st = *((s32 *) (p + 0x2F0));
  if ((st == 5) | (st == 10))
  {
    return 1;
  }
  if (st == 0xB)
  {
    return 1;
  }
  if ((st == 0x12) && ((*((u16 *) (p + 0xCA))) >= 8))
  {
    return 1;
  }
  if ((st == 0x13) && ((*((u16 *) (p + 0xCA))) >= 8))
  {
    return 1;
  }
  if ((st == 0x10) && ((*((u16 *) (p + 0xCA))) >= 6))
  {
    return 1;
  }
  if (st == 0xD)
  {
    return 1;
  }
  if ((st == 2) && ((*((u16 *) (p + 0xCA))) >= 15))
  {
    *((s32 *) (p + 0x2C0)) = 0;
    return 1;
  }
  if (((v.x == 0.0f) && (v.y == 0.0f)) && (v.z == 0.0f))
  {
    return 0;
  }
  len = vec3_normalize(&v);
  dot = (v.x * (*((f32 *) (p + 0x2A8)))) + (v.z * (*((f32 *) (p + 0x2B0))));
  a = *((f32 *) (p + 0x2A8));
  c = *((f32 *) (p + 0x2B0));
  if (dot < (-0.8))
  {
    if ((*((s32 *) (p + 0x2F0))) == 9)
    {
      *((f32 *) (p + 0x2FC)) = -(*((f32 *) (p + 0x2FC)));
      *((f32 *) (p + 0x304)) = -(*((f32 *) (p + 0x304)));
      *((PciV *) (p + 0x2A8)) = *((PciV *) (p + 0x2FC));
      return 1;
    }
    if (len < 0.2f)
    {
      *((f32 *) (p + 0x2A8)) = (a * 0.99619f) - (c * 0.087155f);
      *((f32 *) (p + 0x2B0)) = (a * 0.087155f) + ((*((f32 *) (p + 0x2B0))) * 0.99619f);
    }
    else
    {
      *((f32 *) (p + 0x2A8)) = (a * 0.707107f) - (c * 0.707107f);
      *((f32 *) (p + 0x2B0)) = (a * 0.707107f) + ((*((f32 *) (p + 0x2B0))) * 0.707107f);
    }
    return 1;
  }
  if ((*((s32 *) (p + 0x2F0))) == 9)
  {
    if (dot < 0.0f)
    {
      *((f32 *) (p + 0x2FC)) = -(*((f32 *) (p + 0x2FC)));
      *((f32 *) (p + 0x304)) = -(*((f32 *) (p + 0x304)));
      *((PciV *) (p + 0x2A8)) = *((PciV *) (p + 0x2FC));
    }
    return 1;
  }
  if (((*((u16 *) (p + 0xC8))) == 3) && (2 <= ((u32) ((*((s32 *) (p + 0x320))) - 1))))
  {
    *((f32 *) (p + 0x2A8)) = a + ((v.x - a) * 0.1f);
    b0 = *((f32 *) (p + 0x2B0));
    *((f32 *) (p + 0x2B0)) = (*((f32 *) (p + 0x2B0))) + ((v.z - b0) * 0.1f);
    vec3_normalize(p + 0x2A8);
    return 1;
  }
  else
  {
    rate = 0.8f;
    if ((*((s32 *) (p + 0x2F0))) == 0)
    {
      rate = 0.5f;
    }
    if (*(((u8 *) gPlayer) + 0xC0))
    {
      rate = 10.0f;
    }
    if ((*((u16 *) (p + 0xC8))) == 1)
    {
      d[1] = 1.0f;
      d[0] = v.x - (*((f32 *) (p + 0x2A8)));
      d[2] = v.z - (*((f32 *) (p + 0x2B0)));
      *((f32 *) (p + 0x2B4)) += d[0] * 0.2f;
      *((f32 *) (p + 0x2B8)) += d[1] * 0.2f;
      *((f32 *) (p + 0x2BC)) += d[2] * 0.2f;
      vec3_normalize(p + 0x2B4);
    }
    *((f32 *) (p + 0x2A8)) += v.x * rate;
    *((f32 *) (p + 0x2AC)) += v.y * rate;
    ;
    ;
  }
  *((f32 *) (p + 0x2B0)) = (*((f32 *) (p + 0x2B0))) + (v.z * rate);
  vec3_normalize(p + 0x2A8);
  return 1;
}

#define p ((u8 *)pf)
#define XW(o) (*(s32 *)(p + (o)))
#define XH(o) (*(u16 *)(p + (o)))
#define XF(o) (*(f32 *)(p + (o)))
s32 player_set_move_speed(f32 spd, f32 *pf) {
    u32 st;
    f32 v;

    if (spd < 0.0f) {
        spd = 0.0f;
    }
    if (spd > 2.0f) {
        spd = 2.0f;
    }
    st = XW(0x2F0);
    if (st - 0x17 < 2) {
        spd = 0.0f;
    }
    if (st == 0x19) {
        XF(0x2C0) = spd * 0.5f;
        return 0x19;
    }
    if (p[0x295] != 0) {
        if (XF(0x29C) < spd) {
            spd = XF(0x29C);
        }
    } else {
        sfx_stop_obj_id(&gSfxPlayer, 0x19, pf, 1);
    }
    if ((XH(0xC8) == 0x21) | (XH(0xC8) == 0x1A)) {
        XF(0x2C0) = 0.0f;
        goto ret1;
    }
    if (XH(0xC8) == 0x27) {
        XF(0x2C0) = 0.0f;
        goto ret1;
    }
    if (p[0x2F4] & 0x20) {
        if (spd <= 0.2f) {
            XF(0x2C0) = 0.0f;
            goto ret1;
        }
        p[0x2F4] &= 0xDF;
    }
    if (p[0x2F4] & 0x10) {
        return 1;
    }
    if ((p[0x2F4] & 8) && !((u32)(XW(0x2F0) - 1) < 2)) {
        return 1;
    }
    switch (XW(0x2F0)) {
    case 18:
        if ((XH(0xCA) < 7) | (spd < 1.0f)) {
            XF(0x2C0) = 0.0f;
            goto ret1;
        }
        goto def;
    case 21:
        if (XH(0xCA) >= 10) goto def;
    case 4:
    case 5:
    case 6:
    case 8:
    case 10:
    case 11:
    case 12:
    case 13:
    case 15:
    case 16:
    case 23:
    case 24:
    ret1:
        asm("");
        return 1;
    case 2:
        if (XH(0xCA) >= 0x14) {
            if (spd < 0.2f) {
                XF(0x2C0) = spd;
                goto ret1;
            }
            goto def;
        }
        if (XH(0xCA) < 2) {
            XW(0x2C0) = 0;
            goto ret1;
        }
    case 1:
    case 3:
    case 19:
    case 20:
        asm("");
        XF(0x2C0) = spd;
        goto ret1;
    case 7:
        { u8 f = p[0x2F4];
        if (!(f & 1)) {
            if (!(f & 2)) {
                if (spd <= 0.2f) {
                    XF(0x2C0) = 0.0f;
                    goto ret1;
                }
                goto def;
            }
            return 1;
        }
        }
        return 1;
    case 9:
        { f32 t9;
        if ((u32)(XH(0xC8) - 0x1F) < 2) {
    case 17:
            XW(0x2C0) = 0;
            goto ret1;
        }
        if (spd > 0.3) {
            XF(0x2C0) = spd * 0.45f;
            player_set_anim(0xC, pf);
            p[0x2D0] = 1;
            t9 = 0.6f;
        } else {
            XF(0x2C0) = 0.0f;
            XF(0x2CC) = 0.0f;
            player_set_anim(0xB, pf);
            p[0x2D0] = 0;
            t9 = 1.0f;
        }
        XF(0x2CC) = t9;
        goto ret1;
        }
    case 14:
    case 22:
        XF(0x2C0) = spd * 0.8f;
        return 1;
    case 0:
    default:
    def:
        if (*(s16 *)(p + 0x286) <= 0) {
            XF(0x2C0) = spd;
            if (spd == 0.0f && XH(0xC8) == 1 && XH(0xF8) >= 0x1F) {
                XW(0x2F0) = 4;
                p[0x2D0] = 0;
                XF(0x2C0) = 0.0f;
                XF(0x2CC) = 1.0f;
                player_set_anim(5, pf);
                player_spawn_puff(pf);
                player_set_anim_frame(0, pf);
                return 1;
            }
            if (spd <= 0.0f || (spd <= 0.2f && XH(0xC8) == 3)) {
                if (XH(0xC8) != 0x17) {
                    if ((u8)((s32 (*)(void))dialog_is_open)()) player_set_anim(0x2B, pf); else player_set_anim(3, pf);
                    p[0x2D0] = 0;
                    XW(0x2C0) = 0;
                    XW(0x2F0) = 0;
                    XF(0x2CC) = 1.0f;
                }
            } else if (spd <= 0.3f || (spd <= 0.5f && XH(0xC8) == 4)) {
                XW(0x2F0) = 0;
                if (p[0x329] != 0) {
                    player_set_anim(3, pf);
                    XF(0x2CC) = 1.0f;
                    p[0x2D0] = 0;
                } else {
                    player_set_anim(4, pf);
                    XF(0x2CC) = 0.25f;
                    p[0x2D0] = 1;
                }
            } else if (spd <= 0.8f || (spd <= 1.0f && XH(0xC8) == 0)) {
                XW(0x2F0) = 0;
                if (p[0x329] != 0) {
                    player_set_anim(3, pf);
                    XF(0x2CC) = 1.0f;
                    p[0x2D0] = 0;
                } else {
                    player_set_anim(0, pf);
                    XF(0x2CC) = 0.4f;
                    p[0x2D0] = 1;
                }
            } else {
                XW(0x2F0) = 0;
                if (p[0x329] != 0) {
                    player_set_anim(3, pf);
                    XF(0x2CC) = 1.0f;
                    p[0x2D0] = 0;
                    } else if (XH(0xC8) != 2) {
                    if ((XH(0xC8) == 3) | (XH(0xC8) == 0)) {
                        player_set_anim(2, pf);
                        XF(0x2CC) = 1.0f;
                        p[0x2D0] = 0;
                        XH(0xCA) = 0;
                    } else {
                        player_set_anim(1, pf);
                        XF(0x2CC) = 1.0f;
                        p[0x2D0] = 1;
                    }
                    }
            }
            return 1;
        }
        return 1;
    }
}
#undef p
#undef XW
#undef XH
#undef XF

#define PTU_F(o) (*(f32 *)(p + (o)))
#define PTU_BLEND(k)                                                                                                   \
    {                                                                                                                  \
        PTU_F(0x2D4) += (PTU_F(0x2C8) * PTU_F(0x2A8) - PTU_F(0x2D4)) * (k);                                            \
        PTU_F(0x2DC) += (PTU_F(0x2C8) * PTU_F(0x2B0) - PTU_F(0x2DC)) * (k);                                            \
    }
s32 player_update_velocity(u8 *p) {
    s32 st;
    u16 c8;
    f32 d;
    f32 lim;
    u8 fl;

    fl = p[0x2F4];
    if (fl & 1) {
        goto skip;
    }
    if (fl & 2) {
        goto skip;
    }
    {
        st = *(s32 *)(p + 0x2F0);
        if ((st != 0xD) & (st != 0x19)) {
            if (*(s32 *)(p + 0x290) == 0) {
                if ((st != 0x16) & (st != 0xE)) {
                    PTU_F(0x2D8) -= gTimeScale * 0.3f * 2.25f;
                } else {
                    PTU_F(0x2D8) -= gTimeScale * 0.3f * 2.25f * 0.4f;
                }
            }
            lim = PTU_F(0x298);
            if (0.0f < lim) {
                if (PTU_F(0x2D8) < -lim) {
                    PTU_F(0x2D8) = -lim;
                }
            }
        }
    }
skip:
    if (PTU_F(0x2C8) < PTU_F(0x2C0) && p[0x328] == 0) {
        PTU_F(0x2C8) = PTU_F(0x2C8) + (PTU_F(0x2C0) - PTU_F(0x2C8)) * 0.3f;
    } else {
        PTU_F(0x2C8) = PTU_F(0x2C0);
    }
    if (*(s32 *)(p + 0x290) != 0) {
        PTU_BLEND(0.5f);
        return 1;
    }
    if (*(s32 *)(p + 0x2F0) == 0xC) {
        return 1;
    }
    if (*(s32 *)(p + 0x2F0) == 0x15 && *(u16 *)(p + 0xCA) < 10) {
        return 1;
    }
    if (*(s32 *)(p + 0x2F0) == 0x17) {
        return 1;
    }
    if (*(s32 *)(p + 0x2F0) == 0x19) {
        PTU_BLEND(0.05f);
    } else if ((c8 = *(u16 *)(p + 0xC8)) == 3) {
        PTU_BLEND(0.4f);
    } else if (c8 == 5) {
        PTU_BLEND(0.2f);
    } else if (p[0x2F4] & 8) {
        if (c8 == 6) {
            PTU_BLEND(0.2f);
        } else {
            PTU_F(0x2D4) = 0.0f;
            PTU_F(0x2DC) = 0.0f;
        }
    } else if (c8 == 6) {
        PTU_BLEND(0.2f);
    } else {
        PTU_BLEND(0.6f);
    }
    return 1;
}

typedef struct {
    u8 p0[0xC];
    u16 n;
    u8 pE[0xA];
    s16 (*pts)[8];
} PhtE;
void player_spawn_damage_sparks(f32 *m) {
    PhtE *e;
    s32 i;
    s16(*pts)[8];
    PlgF v[3];

    if (*(s32 *)((u8 *)gPlayer + 0x318) == 0 || gMenuActive != 0) {
        return;
    }
    e = &((PhtE *)&gAnimInfo)[gPlayerStateAnims[*(u16 *)((u8 *)gPlayer + 0xC8)].p0];
    pts = e->pts;
    i = rand() % e->n;
    v[0].f = pts[i][0];
    v[1].f = pts[i][1];
    v[2].f = pts[i][2];
    mtx_mul_vec3(&v[0].f, m, &v[0].f);
    if (v[0].f != 0.0f) {
        PLG_DIV8(v[0]);
    }
    if (v[1].f != 0.0f) {
        PLG_DIV8(v[1]);
    }
    if (v[2].f != 0.0f) {
        PLG_DIV8(v[2]);
    }
    if (*(s32 *)((u8 *)gPlayer + 0x2F0) == 0x17) {
        switch (rand_byte() & 1) {
            case 0:
            case 1:
                obj_spawn(0x9840019, 0x14, &v[0].f, 1.5f, NULL, 0);
                break;
        }
    } else {
        switch (rand_byte() & 1) {
            case 1:
                obj_spawn(0x840019, 0x14, &v[0].f, 1.5f, NULL, 0);
                break;
        }
    }
}

__asm__(".section .rodata\n.align 3\n.globl gDeathSinkSpeed\ngDeathSinkSpeed:\n.double 0.1\n.section .text\n");
extern const f64 gDeathSinkSpeed;
typedef struct { u8 p0[0x34]; f32 y; u8 p38[0x92]; u16 cA; } PfsP;
void player_update_death(u8 *p) {
    f32 v[3];
    u8 *o;

    if (*(u16 *)(p + 0xC8) != 0x21) {
        return;
    }
    if (*(u16 *)(p + 0xCA) < 4) {
        gPlayerDeathTimer = 0.0f;
    } else {
        sfx_play_voice_line(&gSfxPlayer, 0x148, 0x7F, 0x64, &gCameraMatrix, 0, 1);
        gPlayerDeathTimer += gTimeScale;
        ((PfsP *)p)->y -= gTimeScale * gDeathSinkSpeed;
        if (((PfsP *)p)->cA == 7) {
            ((PfsP *)p)->cA = 4;
        }
    }
    if (gPlayerDeathTimer >= 50.0f) {
        player_add_lives(p, -1);
    }
    if (gPlayerDeathTimer <= 40.0f && (s32)gPlayerDeathTimer % 20 == 0) {
        v[0] = *(f32 *)(p + 0x30);
        v[1] = ((f32 (*)(f32, f32))collision_get_liquid_y)(*(f32 *)(p + 0x30), *(f32 *)(p + 0x38)) + 1.0f;
        v[2] = *(f32 *)(p + 0x38);
        o = obj_spawn(0x98D0458, 0x14, v, 0, 0, 0);
        *(s16 *)(o + 0x5C) = (rand_byte() & 3) + 5;
    }
}

#define PTF(o) (*(f32 *)(p + (o)))
#define PTW(o) (*(s32 *)(p + (o)))
#define PTH(o) (*(u16 *)(p + (o)))
#define PTB(o) (*(u8 *)(p + (o)))
#define PT_DIV8(f)                                                                                                     \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) - 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
typedef struct { f32 x, y, z; } PtV;
extern s32 D_800D3C38_w __asm__("D_800D3C38");
s32 player_tick(u8 *p) {
    f32 n[3];
    f32 sp[3];
    f32 vel[3];
    f32 v[3];
    f32 sl[3];
    f32 wv[3];
    u8 *w;
    u8 s3;
    f32 c4, cc;
#define st PTW(0x2F0)
    u32 t;

    s3 = 0;
    if (PTF(0x34) < -3000.0f) {
        player_add_lives(p, -1);
    }
    player_idle_update(p);
    player_update_death(p);
    if (PTW(0x318) != 0) {
        PTW(0x318)--;
    }
    if ((u32)(PTH(0xC8) - 3) >= 2) {
        trigger_fire_player();
    }
    if ((PTW(0x2F0) != 0x16) & (PTW(0x2F0) != 0xE) && PTB(0x328) != 0 && !(gButtonsHeld & 0x8000)) {
        if (PTF(0x2D8) > 0.0f) {
            PTF(0x2D8) *= 0.8f;
        }
    }
    if (PTB(0x5B0) != 0 && gSmellEnabled != 0 && !(rand() & 0x1FF)) {
        vel[0] = -*(f32 *)(p + 0) * 0.3f;
        vel[1] = -0.1f;
        vel[2] = -*(f32 *)(p + 8) * 0.3f;
        *(PtV *)sp = *(PtV *)(p + 0x30);
        sp[1] += 3.0f;
        *(s16 *)((u8 *)obj_spawn(0x094D04B0, 0x14, sp, rand_signed_float() * 0.5f + 1.0f, vel, 0) + 0x5C) = 1;
        sfx_play(&gSfxPlayer, 0x5E, 0x7F, (u32)(rand_signed_float() * 30.0f + 160.0f), (f32 *)p, 1);
    }
    if (PTW(0x2F0) != 0xD && PTH(0xC8) != 0x21) {
        player_update_velocity(p);
        if (PTB(0x328) != 0) {
            v[0] = (PTF(0x2D4) * 1.1f + PTF(0x430)) * gTimeScale + PTF(0x424);
            v[1] = (PTF(0x2D8) + PTF(0x434)) * gTimeScale + PTF(0x428);
            v[2] = (PTF(0x2DC) * 1.1f + PTF(0x438)) * gTimeScale + PTF(0x42C);
        } else {
            v[0] = (PTF(0x2D4) + PTF(0x430)) * gTimeScale + PTF(0x424);
            v[1] = (PTF(0x2D8) + PTF(0x434)) * gTimeScale + PTF(0x428);
            v[2] = (PTF(0x2DC) + PTF(0x438)) * gTimeScale + PTF(0x42C);
        }
        if (D_800E9D4E != 0 && !(((u8 *)gPlayer)[0x2F4] & 2)) {
            f32 d;
            sl[1] = 0.0f;
            sl[0] = *(f32 *)&gCameraForwardX;
            sl[2] = gCameraForwardZ;
            vec3_normalize(sl);
            d = v[0] * sl[0] + v[2] * sl[2];
            if (d < 0.0f) {
                v[0] -= d * sl[0];
                v[2] -= d * sl[2];
            }
        }
        PTF(0x30) += v[0];
        PTF(0x34) += v[1];
        PTF(0x38) += v[2];
    }
    if (D_800A87CE != PTB(0x2D0)) {
        PTF(0x2C4) = 0.0f;
    }
    D_800A87CE = PTB(0x2D0);
    if (PTB(0x2D0) == 0) {
        PTF(0x2C4) += gTimeScale;
        if (PTF(0x2CC) <= PTF(0x2C4)) {
            PTF(0x2C4) -= PTF(0x2CC);
            player_ride_end((f32 *)p);
            s3 = 1;
        }
    } else {
        f32 sq = sqrtf(PTF(0x2D4) * PTF(0x2D4) + PTF(0x2DC) * PTF(0x2DC));
        if (PTF(0x2C0) < sq) {
            PTF(0x2C4) += sq * gTimeScale;
        } else {
            PTF(0x2C4) += PTF(0x2C0) * gTimeScale;
        }
        while (2.0f * PTF(0x2CC) <= PTF(0x2C4) && PTF(0x2CC) != 0.0f) {
            PTF(0x2C4) -= PTF(0x2CC);
            player_ride_update(p);
        }
        if (PTF(0x2C4) >= PTF(0x2CC) || (u32)(PTW(0x2F0) - 2) < 2 || PTW(0x2F0) == 1) {
            PTF(0x2C4) -= PTF(0x2CC);
            player_ride_end((f32 *)p);
            s3 = 1;
        }
    }
    if (PTW(0x2F0) != 0xD && PTH(0xC8) != 0x21 && *(s32 *)((u8 *)gPlayer + 0x290) == 0) {
        if (player_physics_update((f32 *)p, (void *)n) & 0xFF) {
            D_800A87CC = 0;
        } else {
            D_800A87CC++;
        }
    } else {
        n[0] = n[2] = 0.0f;
        n[1] = 1.0f;
    }
    gHangReleaseTimer++;
    if (D_800A87CC == 6) {
                if ((st != 2) & (st != 0xB) && (st != 1) & (st != 0x14) && (st != 0x16) & (st != 0xE) && st != 0x13) {
          if (PTF(0x298) == 0.0f) {
          if (st != 0x19) {
            player_set_anim(6, p);
            *(s16 *)(p + 0x2F6) = 0xE;
            player_set_anim_frame(6, p);
            PTW(0x2F0) = 2;
            PTB(0x2D0) = 0;
            PTF(0x2CC) = 1.6f;
        }}}
    }
    if (PTH(0xC8) != 1) {
        PTH(0xF8) = 0;
        n[0] = 0.0f;
        n[2] = 0.0f;
        n[1] = 1.0f;
    } else if (PTH(0xF8) < 0x64) {
        PTH(0xF8)++;
    }
    ((void (*)(PtV, PtV, u8 *, u8 *, s32))vec3_rotate_toward)(*(PtV *)n, *(PtV *)(p + 0x2A8), p + 0x2B4, p, 0);
    if (PTW(0x2F0) == 0xD) {
        player_fly_update(p);
    }
    if (PTW(0x2F0) == 0x10) {
        player_update_b_move(p);
    }
    if (PTW(0x2F0) == 0xE && PTF(0x2D8) > 0.0f) {
        player_spawn_sparkle((f32 *)p);
    }
    if (PTW(0x2F0) == 0x11 || (PTW(0x2F0) == 0x18 && PTB(0x490) == 3)) {
        if (PTH(0xCA) >= 0xD) {
            PTH(0xCA) = 5;
        }
        if (PTH(0xCA) >= 5) {
            PTF(0x2CC) = 2.0f;
        }
        if (!(gButtonsHeld & 0x4000)) {
            player_end_b_move(p);
        }
    }
    if (PTW(0x2F0) == 0x18 && (PTB(0x490) == 3 || PTH(0xC8) == 0x19)) {
        if (PTH(0xCA) >= 0xD) {
            PTH(0xCA) = 5;
        }
        if (!(gButtonsHeld & 0x4000)) {
            player_end_b_move(p);
        }
    }
    if ((u32)(PTW(0x2F0) - 0x12) < 2) {
        player_whip_update(p);
    }
    if (PTW(0x2F0) == 0x14) {
        PTF(0x2D8) = 0.375f;
    }
    if (PTW(0x2F0) == 0x15) {
        t = PTH(0xCA);
        if (t == ((u8 *)&gPlayerAnimFrameCounts)[PTH(0xC8) * 0x18] - 1) {
            PTW(0x2F0) = 0;
            PTB(0x2D0) = 1;
            player_set_anim(3, p);
            player_set_anim_frame(4, p);
            PTF(0x2D4) = 0.0f;
            PTF(0x2D8) = 0.0f;
            PTF(0x2DC) = 0.0f;
        } else if (t >= 0xA) {
            PTF(0x2D4) *= 0.0f;
            PTF(0x2DC) *= 0.0f;
        }
    }
    if (PTW(0x2F0) == 0x17) {
        PTW(0x318) = 0x28;
        if (PTH(0xCA) == ((u8 *)&gPlayerAnimFrameCounts)[PTH(0xC8) * 0x18] - 1) {
            PTW(0x2F0) = 0;
            PTB(0x2D0) = 1;
            player_set_anim(3, p);
            player_set_anim_frame(4, p);
        }
    }
    if (PTH(0xC8) == 0x1F) {
        if (PTH(0xCA) == 5 && (gButtonsHeld & 0x4000)) {
            PTH(0xCA) = 4;
        } else if (PTH(0xCA) == ((u8 *)&gPlayerAnimFrameCounts)[PTH(0xC8) * 0x18] - 1) {
            player_set_anim(0xB, p);
            player_set_anim_frame(0, p);
        }
    }
    if (PTH(0xC8) == 0x20 && PTH(0xCA) == D_800BD0F1 - 1) {
        player_set_anim(0xB, p);
        player_set_anim_frame(0, p);
    }
    if (PTB(0x32E) != 0 || (PTW(0x330) == 9 && (PTB(0x2F4) & 0x20) && PTH(0x31C) == 6)) {
        w = p + (PTW(0x330) * 0x18 + 0x104);
        if (PTW(0x2F0) == 0x18) {
            v[0] = PTF(0x30);
            v[1] = PTF(0x34) + 8.0f;
            v[2] = PTF(0x38);
            player_fire_weapon((f32 *)p, v, w);
            PTB(0x32E) = 0;
        } else {
        player_build_matrix(NULL, p, 0);
        v[0] = *(s16 *)(w + 0x12);
        v[1] = *(s16 *)(w + 0x14);
        v[2] = *(s16 *)(w + 0x16);
        mtxf_mul_vec3_affine(v, v, p + 0x23C);
        PT_DIV8(v[0]);
        PT_DIV8(v[1]);
        PT_DIV8(v[2]);
        if (PTB(0x32E) != 0) {
            player_fire_weapon((f32 *)p, v, w);
            PTB(0x32E) = 0;
        } else if (s3) {
            u8 *o;
            wv[2] = 0.0f;
            wv[0] = 0.0f;
            wv[1] = 0.3f;
            o = obj_spawn(0x08AD04B0, 0x14, v, 0.5f, wv, 0);
            if (o != NULL) {
                *(s16 *)(o + 0x5C) = 1;
            }
        }
        }
    }
    {
        u8 *c = &D_800D3C38;
        if (*c == 4) {
            *c = 0;
            sfx_play(c - 0x518, gFootstepSfxB, 0x7F, 0x64, (f32 *)p, 1);
        } else if (*c != 0) {
            (*c)++;
        }
    }
    return 1;
}
#undef st

typedef struct {
    f32 x, y, z;
} PruV;
#define PU8(o) (*(u8 *)(p + (o)))
#define PS8(o) (*(s8 *)(p + (o)))
#define PU16(o) (*(u16 *)(p + (o)))
#define PS32(o) (*(s32 *)(p + (o)))
#define PF(o) (*(f32 *)(p + (o)))
s32 player_ride_update(arg0) f32 *arg0; {
    u8 *p = (u8 *)arg0;
    u16 anim = PU16(0xC8);
    u16 f = PU16(0xCA);

    if (PS32(0x2F0) == 0x17) {
        if (f == 5) {
            D_800C62D4 = 10;
        }
        if (f == 9) {
            if (--D_800C62D4 != 0xFFFF) {
                PU16(0xCA) = 7;
            }
        }
    }
    if (PS32(0x2F0) != 8) {
        PU16(0xCA)++;
    }
    if (!(PU8(0x2F4) & 8)) {
        PU16(0x31C)++;
    }
    if (PU16(0x31C) >= gPlayerStateAnims[PU16(0x31E)].len || (PS32(0x27C) == 4 && (PU8(0x2F4) & 0x20))) {
        if (PU8(0x2F4) & 0x10) {
            PU8(0x2F4) = (PU8(0x2F4) ^ 0x10) | 8;
            PU16(0x31E) = 7;
            PU16(0x31C) = 9;
        }
        if (PU8(0x2F4) & 0x20) {
            PU8(0x2F4) ^= 0x20;
            PS32(0x2F0) = 0;
            player_set_anim(3, p);
            PU16(0x31C) = 9;
        }
    }
    if (PS32(0xC8) == 0x10018) {
        player_set_anim_frame(0, p);
    } else if (PU16(0xC8) == 6 && PU16(0xCA) >= 0x13 && PU16(0x2F6) != 0) {
        player_set_anim_frame(0xE, p);
    }
    if (PU16(0xC8) == 1) {
        if (PU16(0xCA) == 0x1B) {
            PU16(0xCA) = 0x13;
        } else if (PU16(0xCA) == 0x10 && !(rand_byte() & 0x11)) {
            PU16(0xCA) = 0x18;
        }
    }
    if (PU16(0xCA) >= gPlayerStateAnims[anim].len) {
        PU16(0xCA) = 0;
        switch (PU16(0xC8)) {
        case 34:
            player_set_anim(0x23, p);
        case 1:
            player_set_anim_frame(0, p);
            break;
        case 2:
            player_set_anim(1, p);
            PS8(0x2D0) = 1;
            PF(0x2CC) = 1.0f;
            break;
        case 3:
            if (*(u16 *)((u8 *)gPlayer + 0x2A6) >= 500) {
                player_set_anim(0x17, p);
                player_set_anim_frame(0, p);
                PS8(0x2D0) = 0;
                PF(0x2CC) = 2.0f;
                break;
            }
        case 23:
            player_set_anim(3, p);
            PU16(0xCA) = 4;
            break;
        case 20:
            if (PS32(0x2F0) != 0x19) {
                player_set_anim(6, p);
                PU16(0x2F6) = 0xE;
                player_set_anim_frame(6, p);
                PS32(0x2F0) = 2;
                PS8(0x2D0) = 0;
                PF(0x2CC) = 1.6f;
            }
            break;
        case 26:
            player_set_anim(3, p);
            PS8(0x2D0) = 0;
            PF(0x2CC) = 1.0f;
            break;
        }
        switch (PS32(0x2F0)) {
        case 19:
        case 20:
            if (PS32(0x2F0) != 0x19) {
                player_set_anim(6, p);
                PU16(0x2F6) = 0xE;
                player_set_anim_frame(6, p);
                PS32(0x2F0) = 2;
                PS8(0x2D0) = 0;
                PF(0x2CC) = 1.6f;
            }
            break;
        case 1:
            PS32(0x2F0) = 0;
            player_set_anim(1, p);
            player_set_anim_frame(4, p);
            break;
        case 2:
        case 3:
        case 13:
        case 18:
            PS32(0x2F0) = 0;
            PS32(0x2C4) = 0;
            player_set_anim(3, p);
            player_set_anim_frame(4, p);
            break;
        case 5:
            PS32(0x2F0) = 0;
            PS32(0x2D4) = 0;
            PS32(0x2DC) = 0;
            PF(0x2A8) = -PF(0x2A8);
            PF(0x2B0) = -PF(0x2B0);
            player_set_anim(1, p);
            player_set_anim_frame(0xC, p);
            break;
        case 16:
            player_end_b_move(p);
            break;
        case 4:
            PS32(0x2F0) = 0;
            PS8(0x2D0) = 1;
            PS32(0x2D4) = 0;
            PS32(0x2DC) = 0;
            player_set_anim(3, p);
            player_set_anim_frame(0xC, p);
            break;
        case 6:
            PS32(0x2F0) = 8;
            player_set_anim((PU8(0x2F4) & 3) ? 0xD : 7, p);
            player_set_anim_frame(9, p);
            break;
        case 7:
            if (PU8(0x2F4) & 3) {
                PS32(0x2F0) = (PU8(0x2F4) & 1) ? 9 : 10;
                player_set_anim(0xB, p);
                if (PF(0x2FC) * PF(0x2A8) + PF(0x304) * PF(0x2B0) > 0.0f || (PU8(0x2F4) & 2)) {
                    *(PruV *)(p + 0x2A8) = *(PruV *)(p + 0x2FC);
                } else {
                    PF(0x2A8) = -PF(0x2FC);
                    PF(0x2AC) = PF(0x300);
                    PF(0x2B0) = -PF(0x304);
                }
            } else {
                PS32(0x2F0) = 0;
                player_set_anim(3, p);
            }
            break;
        }
    }
    player_update_footstep_sfx((f32 *)p);
    return 1;
}

s32 player_advance_anim_frame(f32 *arg0) {
    u16 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0xCA) + 1;
    M2C_FIELD(arg0, u16 *, 0xCA) = temp_v1;
    if ((u32)(temp_v1 & 0xFFFF) >= *((u8 *)&gPlayerAnimFrameCounts + (M2C_FIELD(arg0, u16 *, 0xC8) * 0x18))) {
        M2C_FIELD(arg0, u16 *, 0xCA) = 0U;
    }
    return player_nop(arg0, arg0) & 0xFF;
}

s32 player_ride_end(f32 *arg0) {
    player_ride_update();
    return player_nop(arg0) & 0xFF;
}

s32 player_set_anim_frame(s32 arg0, u8 *arg1) {
    s32 r;
    if ((u16)arg0 < ((u8 *)&gPlayerAnimFrameCounts)[*(u16 *)(arg1 + 0xC8) * 0x18]) {
        r = 1;
        *(s16 *)(arg1 + 0xCA) = arg0;
    } else {
        r = 0;
    }
    return r;
}

s32 player_nop(void) {
    return 1;
}

typedef struct {
    u8 p0[0xC8];
    u16 state;
    u16 timer;
} PlayerS;
s32 player_set_anim(u32 s, PlayerS *p) {
    u32 three = 3;
    if (s >= 44 || gPlayerStateAnims[s].len == 0) {
        return 0;
    }
    if (p->state != s) {
        if (s == three) {
            if (p->state == 1) {
                p->timer = 0;
            } else {
                p->timer = 4;
            }
        }
    }
    p->state = s;
    if (!(p->timer < gPlayerStateAnims[(u16)s].len)) {
        p->timer = 0;
    }
    return 1;
}

typedef struct {
    f32 m[4][4];
} PdM;
typedef union {
    f32 f;
    u16 h[2];
} PdF;
typedef struct {
    f32 x, y, z;
} PdV;
typedef struct {
    s16 p0;
    s16 x;
    s16 y;
    s16 z;
    f32 scale;
    u8 pC[8];
    f32 *tab;
} PdDef;
extern PdDef pd_tbl[] __asm__("gPlayerStateAnims");
#define PD_MUL8(p)                                                                                                     \
    if ((p).f != 0.0f) {                                                                                               \
        (p).h[0] = (((p).h[0] & 0xFF80) + 0x180) | ((p).h[0] & 0x7F);                                                  \
    }
#define PDP ((u8 *)gPlayer)
typedef union {
    f32 f[16];
    PdF u[16];
} PdU;
#define PD_PLACE(st, dst) { \
    s = pd_tbl[st].scale; \
    PD_MUL8(*(PdF *)&s); \
    m.f[0] *= s; \
    m.f[4] *= s; \
    m.f[8] *= s; \
    m.f[1] *= s; \
    m.f[5] *= s; \
    m.f[9] *= s; \
    m.f[2] *= s; \
    m.f[6] *= s; \
    m.f[10] *= s; \
    PD_MUL8(m.u[12]); \
    PD_MUL8(m.u[13]); \
    PD_MUL8(m.u[14]); \
    tx = -pd_tbl[st].x; \
    ty = -pd_tbl[st].y; \
    tz = -pd_tbl[st].z; \
    m.f[12] += (f32)tx * m.f[0] + (f32)ty * m.f[4] + (f32)tz * m.f[8]; \
    m.f[13] += (f32)tx * m.f[1] + (f32)ty * m.f[5] + (f32)tz * m.f[9]; \
    m.f[14] += (f32)tx * m.f[2] + (f32)ty * m.f[6] + (f32)tz * m.f[10]; \
    guMtxF2L(&m, dst); \
    mtx_set_elem(dst, 0xC, mtx_get_elem(dst, 0xC) + gWorldOffsetX); \
    mtx_set_elem(dst, 0xD, mtx_get_elem(dst, 0xD) + gWorldOffsetY); \
    mtx_set_elem(dst, 0xE, mtx_get_elem(dst, 0xE) + gWorldOffsetZ); \
}
s32 player_draw(void **gp, u8 *o, s32 wait) {
    PdU m;
    PdM save;
    PdV up;
    f32 s;
    s32 tx, ty, tz;
    s32 k;

    if (*(s32 *)(PDP + 0x2F0) == 0x18 && PDP[0x2A3] == 0) {
        k = PDP[0x490];
        if ((u32)(k - 2) < 2 || ((k & 0xFF) == 4) | ((k & 0xFF) == 1)) {
            return 1;
        }
    }
    if (*(s32 *)(PDP + 0x2F0) == 0x19) {
        save = *(PdM *)o;
        up.x = 0.0f;
        up.y = 1.0f;
        up.z = 0.0f;
        ((void (*)(PdV, PdV, void *, u8 *, s32))vec3_rotate_toward)(up, *(PdV *)(PDP + 0x340), PDP + 0x2B4, o, 0);
    }
    if (*(u16 *)(o + 0xC8) == 0x1B) {
        s = 1.0f;
    }
    if (wait & 0xFF) {
        osRecvMesg(&gPiDmaQueue, NULL, 1);
    }
    anim_key_lerp(*(u16 *)(o + 0xC8), *(u16 *)(o + 0xCA));
    m = *(PdU *)o;
    PD_PLACE(*(u16 *)(o + 0xC8), o + 0x40);
    player_gfx_setup(gp, (f32 *)(o + 0x40), *(u16 *)(o + 0xC8));
    if (cutscene_allows_input() & 0xFF) {
        trigger_check_camera(gp, (f32 *)&m);
    }
    player_spawn_damage_sparks((f32 *)&m);
    if (PDP[0x5CC] != 0) {
        m = *(PdU *)(PDP + 0x570);
        PD_PLACE(*(u16 *)(PDP + 0x56C), PDP + 0x4E0);
        anim_stream_advance(gp);
        trigger_check_zone(gp, (f32 *)&m);
    }
    *(f32 *)(PDP + 0x458) = pd_tbl[*(u16 *)(o + 0xC8)].tab[*(u16 *)(o + 0xCA) * 2];
    *(f32 *)(PDP + 0x45C) = pd_tbl[*(u16 *)(o + 0xC8)].tab[*(u16 *)(o + 0xCA) * 2 + 1];
    if (((u32)(*(s32 *)(PDP + 0x2F0) - 7) < 2 || (*(u32 *)(PDP + 0x2F4) & 0x38000000)) && *(s32 *)(PDP + 0xF4) != 4) {
        player_draw_weapon(gp, (f32 *)&m, (f32 *)o);
    }
    if (*(s32 *)(PDP + 0x2F0) == 0x19) {
        *(PdM *)o = save;
    }
    return 1;
}

typedef struct {
    f32 m[16];
} PbmM;
typedef struct {
    f32 x, y, z;
} PbmV;
extern f32 pbm_scale[] __asm__("D_800BCDF8");
extern s16 pbm_off[] __asm__("D_800BCDF2");
typedef struct { u16 p0; s16 x, y, z; f32 k; s32 pad[3]; } PbmC;
extern PbmC pc[] __asm__("gPlayerStateAnims");
typedef struct { u16 p0; s16 o[3]; f32 k; s32 pad[3]; } PbmD;
extern PbmD pd[] __asm__("gPlayerStateAnims");
extern s32 pbm_add[3] __asm__("gWorldOffsetX");
#define PBM_MUL8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        *(u16 *)&(x) = ((*(u16 *)&(x) & 0xFF80) + 0x180) | (*(u16 *)&(x) & 0x7F);                                      \
    }
void player_build_matrix(void *out, u8 *pl, u8 flag)
{
  f32 p[3][3];
  f32 f[3];
  f32 s[3];
  f32 u[3];
  f32 t[3];
  f32 o[3];
  PbmM r;
  PbmM m;
  f32 k;
  s32 dx;
  s32 dy;
  s32 dz;
  u8 *e;
  s32 row;
  if (flag)
  {
    m = *((PbmM *) pl);
  }
  else
  {
    m = *((PbmM *) pl);
  }
  k = pc[(*((u16 *) (pl + 0xC8)))].k;
  if (k != 0.0f)
  {
    *((u16 *) (&k)) = (((*((u16 *) (&k))) & 0xFF80) + 0x180) | ((*((u16 *) (&k))) & 0x7F);
  }
  ;
  m.m[0] *= k;
  m.m[4] *= k;
  m.m[8] *= k;
  m.m[1] *= k;
  m.m[5] *= k;
  m.m[9] *= k;
  m.m[2] *= k;
  m.m[6] *= k;
  m.m[10] *= k;
  if (m.m[12] != 0.0f)
  {
    *((u16 *) (&m.m[12])) = (((*((u16 *) (&m.m[12]))) & 0xFF80) + 0x180) | ((*((u16 *) (&m.m[12]))) & 0x7F);
  }
  ;
  if (m.m[13] != 0.0f)
  {
    *((u16 *) (&m.m[13])) = (((*((u16 *) (&m.m[13]))) & 0xFF80) + 0x180) | ((*((u16 *) (&m.m[13]))) & 0x7F);
  }
  ;
  if (m.m[14] != 0.0f)
  {
    *((u16 *) (&m.m[14])) = (((*((u16 *) (&m.m[14]))) & 0xFF80) + 0x180) | ((*((u16 *) (&m.m[14]))) & 0x7F);
  }
  ;
  dx = -pc[(*((u16 *) (pl + 0xC8)))].x;
  dy = -pc[(*((u16 *) (pl + 0xC8)))].y;
  dz = -pc[(*((u16 *) (pl + 0xC8)))].z;
  m.m[12] += ((((f32) dx) * m.m[0]) + (((f32) dy) * m.m[4])) + (((f32) dz) * m.m[8]);
  m.m[13] += ((((f32) dx) * m.m[1]) + (((f32) dy) * m.m[5])) + (((f32) dz) * m.m[9]);
  m.m[14] += ((((f32) dx) * m.m[2]) + (((f32) dy) * m.m[6])) + (((f32) dz) * m.m[10]);
  if ((*(((u8 *) gPlayer) + 0x2F4)) & 8)
  {
    row = *((u16 *) (((u8 *) gPlayer) + 0x31E));
  }
  else
  {
    row = *((u16 *) (pl + 0xC8));
  }
  { PhtE *q = &((PhtE *)&gAnimInfo)[gPlayerStateAnims[row].p0]; asm("":"=r"(q):"0"(q)); e = (u8 *)q->pts; }
  t[0] = *((s16 *) (e + 0x40));
  t[1] = *((s16 *) (e + 0x42));
  t[2] = *((s16 *) (e + 0x44));
  mtxf_mul_vec3_affine(p[0], t, &m);
  t[0] = *((s16 *) (e + 0x60));
  t[1] = *((s16 *) (e + 0x62));
  t[2] = *((s16 *) (e + 0x64));
  mtxf_mul_vec3_affine(p[1], t, &m);
  t[0] = *((s16 *) (e + 0x50));
  t[1] = *((s16 *) (e + 0x52));
  t[2] = *((s16 *) (e + 0x54));
  mtxf_mul_vec3_affine(p[2], t, &m);
  s[0] = p[1][0] - p[0][0];
  s[1] = p[1][1] - p[0][1];
  s[2] = p[1][2] - p[0][2];
  f[0] = p[2][0] - p[1][0];
  f[1] = p[2][1] - p[1][1];
  f[2] = p[2][2] - p[1][2];
  vec3_normalize(f);
  vec3_normalize(s);
  vec3_cross(u, f, s);
  r.m[0] = f[0];
  r.m[1] = f[1];
  r.m[2] = f[2];
  r.m[4] = -u[0];
  r.m[5] = -u[1];
  r.m[6] = -u[2];
  r.m[8] = s[0];
  r.m[9] = s[1];
  r.m[10] = s[2];
  mtxf_orthogonalize(&r);
  r.m[3] = (r.m[7] = (r.m[11] = 0.0f));
  r.m[15] = 1.0f;
  dy = (*((s32 *) (pl + 0x27C))) * 0x18;
  o[0] = *((s16 *) ((pl + dy) + 0x110));
  dy = (*((s32 *) (pl + 0x27C))) * 0x18;
  o[1] = *((s16 *) ((pl + dy) + 0x112));
  dz = (*((s32 *) (pl + 0x27C))) * 0x18;
  o[2] = *((s16 *) ((pl + dz) + 0x114));
  o[0] += 7.0f;
  o[1] += 2.0f;
  r.m[12] = ((((p[0][0] + p[1][0]) * 0.5f) + (r.m[0] * o[0])) + (r.m[8] * o[2])) + (r.m[4] * o[1]);
  r.m[13] = ((((p[0][1] + p[1][1]) * 0.5f) + (r.m[1] * o[0])) + (r.m[9] * o[2])) + (r.m[5] * o[1]);
  r.m[14] = ((((p[0][2] + p[1][2]) * 0.5f) + (r.m[2] * o[0])) + (r.m[10] * o[2])) + (r.m[6] * o[1]);
  if (flag)
  {
    *((PbmM *) (pl + 0x23C)) = r;
  }
  else
  {
    *((PbmM *) (pl + 0x23C)) = r;
  }
  if (out != 0)
  {
    guMtxF2L(&r, out);
    mtx_set_elem(out, 0xC, mtx_get_elem(out, 0xC) + pbm_add[0]);
    mtx_set_elem(out, 0xD, mtx_get_elem(out, 0xD) + pbm_add[1]);
    mtx_set_elem(out, 0xE, mtx_get_elem(out, 0xE) + pbm_add[2]);
  }
}

typedef struct {
    u8 p[0x16];
    u16 id;
} PlmE;
typedef struct {
    u8 p0[0xF8];
    PlmE e[(0x27C - 0xF8) / 0x18];
    u8 p[0x27C - 0xF8 - ((0x27C - 0xF8) / 0x18) * 0x18];
    s32 cur;
} PlmP;
#define GW(pkt, a, b)                                                                                                  \
    {                                                                                                                  \
        PlmG *_g = (PlmG *)(pkt);                                                                                      \
        _g->w0 = (a);                                                                                                  \
        _g->w1 = (b);                                                                                                  \
    }
typedef struct {
    u32 w0;
    u32 w1;
} PlmG;
typedef struct {
    u8 p0[8];
    u32 dl;
    u32 seg;
} PlmMdl;
s32 player_draw_weapon(void **arg0, f32 *arg1, f32 *arg2) {
    u8 *p = (u8 *)arg2;
    PlmG *g = *arg0;
    PlmMdl *m;

    if (*(s32 *)(p + 0x27C) != 4) {
        GW(g++, 0x01020040, 0x80000080 + (u32)p);
        m = *(PlmMdl **)((u8 *)model_table_lookup(((PlmP *)p)->e[((PlmP *)p)->cur].id) + 0xC);
        model_load(((PlmP *)p)->e[((PlmP *)p)->cur].id, 0, 0);
        if (m != NULL) {
            if (m->dl != 0) {
                GW(g++, 0xBC000C06, m->seg);
                GW(g++, 0x06000000, m->dl);
            }
        }
        *arg0 = g;
    }
    return 1;
}

extern u8 D_800A87CF;
#define PRI_CF D_800A87CF
void player_update_footstep_sfx(f32 *pf) {
    u8 *p = (u8 *)pf;
    u16 st;
    u16 fr;
    register s32 vol asm("s4");
    u8 r;
    u8 *l;

    st = *(u16 *)(p + 0xC8);
    fr = *(u16 *)(p + 0xCA);
    r = 0;
    vol = 0x7F;
    l = player_get_ground_obj(p);
    if (p[0x295] == 0) {
        if (l != NULL && (l = *(u8 **)(l + 0xC)) != NULL) {
            switch (l[0x1A]) {
            case 0:
                gFootstepSfxA = 1;
                gFootstepSfxB = 2;
                break;
            case 1:
                gFootstepSfxA = 0x181;
                gFootstepSfxB = 0x182;
                break;
            case 2:
                gFootstepSfxA = 0x10A;
                if (D_800A87D0 == 0) {
                    gFootstepSfxB = 0x79;
                } else {
                    gFootstepSfxB = 0x10B;
                    D_800A87D0--;
                }
                break;
            case 3:
                gFootstepSfxA = 7;
                gFootstepSfxB = 8;
                break;
            case 4:
                gFootstepSfxA = 9;
                gFootstepSfxB = 0xA;
                break;
            case 5:
                gFootstepSfxA = 0x121;
                gFootstepSfxB = 0x122;
                break;
            case 6:
                gFootstepSfxA = 0x146;
                gFootstepSfxB = 0x147;
                break;
            }
        } else {
            gFootstepSfxA = 1;
            gFootstepSfxB = 2;
        }
    } else {
        gFootstepSfxA = 9;
        gFootstepSfxB = 0xA;
    }
    switch (st) {
    case 23:
        if (fr == 10) {
            sfx_play_if_idle(&gSfxPlayer, 0x5C, 0x7F, 0x64, (f32 *)p, 1);
        }
        if (fr == 0x27) {
            sfx_play_if_idle(&gSfxPlayer, 0x5D, 0x7F, 0x64, (f32 *)p, 1);
        }
        break;
    case 9:
        if ((PRI_CF == 0) & (fr == 1)) PRI_CF++; else if ((PRI_CF == 6) & (fr == 1)) {
            PRI_CF++;
        }
        break;
    case 10:
        if (PRI_CF == 9) {
            PRI_CF = 0;
        } else if (fr == 1) {
            PRI_CF++;
        }
        D_800D3908 = -1;
        D_800D390C = -1;
        break;
    case 0:
        if (fr == 5) {
            sfx_play(&gSfxPlayer, gFootstepSfxA, vol, 0x64, (f32 *)p, 1);
        }
        if (fr == 0x11) {
            sfx_play(&gSfxPlayer, gFootstepSfxB, vol, 0x64, (f32 *)p, 1);
            if (gFootstepSfxB == 0x79) {
                D_800A87D0 = 200;
            }
        }
        if (fr == 5 || fr == 0x11) {
            asm(""); r = 1;
        }
        break;
    case 1:
        if (fr == 5) {
            { register void *a asm("a0"); register s32 b asm("a1"); register s32 c asm("a2"); register s32 d asm("a3"); a = &gSfxPlayer; b = gFootstepSfxA; c = vol; asm(""::"r"(a),"r"(b),"r"(c)); d = 0x64; sfx_play(a, b, c, d, (f32 *)p, 1); }
            r = 1;
        }
        if (fr == 0x11 || fr == 0x19) {
            sfx_play(&gSfxPlayer, gFootstepSfxB, vol, 0x64, (f32 *)p, 1);
            r = 1;
            if (gFootstepSfxB == 0x79) {
                D_800A87D0 = 200;
            }
        }
        break;
    case 22:
        if (fr == 0) {
            music_stop_sfx();
            sfx_play_voice_line(&gSfxPlayer, 0x77, 0x7F, 0x64, &gCameraMatrix, 0, 1);
        }
        break;
    case 12:
        if (fr == 9) {
            sfx_play(&gSfxPlayer, 0x62, 0x7F, 0x64, (f32 *)p, 1);
        }
        if (fr == 0xF) {
            sfx_play(&gSfxPlayer, 0x62, 0x7F, 0x64, (f32 *)p, 1);
        }
        break;
    case 6:
        if (fr == 1) {
            sfx_play(&gSfxPlayer, 0x7B, 0x7F, 0x64, (f32 *)p, 1);
        }
        break;
    case 4:
        if (fr == 4) {
            sfx_play(&gSfxPlayer, 0x72, 0x7F, 0x64, (f32 *)p, 1);
        }
        if (fr == 0x10) {
            sfx_play(&gSfxPlayer, 0x73, 0x7F, 0x64, (f32 *)p, 1);
        }
        if (fr == 4 || fr == 0x10) {
            asm(""); r = 1;
        }
        break;
    }
    if (r) {
        save_set(6, *(u16 *)((u8 *)gCurLevel + 0x168), save_get(6, *(u16 *)((u8 *)gCurLevel + 0x168)) + 1);
    }
}

typedef struct {
    f32 x, y, z;
} V3S;
void player_spawn_puff(f32 *p) {
    V3S pos;
    V3S vel;
    s32 i;
    for (i = 0; i < 3; i++) {
        pos = *(V3S *)(p + 12);
        vel.x = -p[0] * 0.1f + rand_signed_float() * 0.07f;
        vel.y = 0.1f;
        vel.z = -p[8] * 0.1f + rand_signed_float() * 0.07f;
        *(s16 *)((u8 *)obj_spawn(0x8C0819, 30, &pos, 1.5f, &vel, 0) + 0x60) = 8;
    }
}

void player_play_weapon_end_sfx(f32 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x27C) == 3) {
        sfx_stop_obj_id(&gSfxPlayer, 0x19B, arg0, 1);
    }
}

s32 player_is_invulnerable(u8 *p) {
    s32 st;
    if (((u8 *)gPlayer)[0x2A3] != 0) {
        return 1;
    }
    st = *(s32 *)(p + 0x2F0);
    if ((u32)(st - 0x10) < 2) {
        return 1;
    }
    if (*(u16 *)(p + 0xC8) == 0x1F || (st == 0x18 && p[0x490] == 3)) {
        return 1;
    }
    return 0;
}

void player_spawn_sparkle(f32 *p) {
    Vec3f pos;
    u8 *o;
    pos = *(Vec3f *)(p + 12);
    pos.y += 3.0f;
    o = (u8 *)obj_spawn(0x094D04B0, 0x14, (f32 *)&pos, ((f32 (*)(void))rand_signed_float)() + 4.0f, 0, 0);
    if (o != 0) {
        *(s16 *)(o + 0x5C) = 1;
    }
}
