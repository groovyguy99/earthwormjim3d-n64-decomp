#include "common.h"

#include "m2c_macros.h"

M2C_UNK char_anim_play();
void bossfight_set_boss_anim(s32 arg0); /* static */
M2C_UNK char_anim_play_blend();
M2C_UNK ai_play_sfx(s32, M2C_UNK);                                                              /* extern */
M2C_UNK screen_wipe_start(M2C_UNK, M2C_UNK, M2C_UNK);                                          /* extern */
M2C_UNK dialog_handle_input(void *);                                                            /* extern */
M2C_UNK asset_load_temp(u16);                                                                   /* extern */
void *asset_load_persistent();
s32 obj_anim_check_state(void *);                                                               /* extern */
M2C_UNK obj_hit_handler(void *, M2C_UNK, M2C_UNK, M2C_UNK);                                     /* extern */
M2C_UNK save_write();                                                                        /* extern */
s32 save_get(M2C_UNK, u16);                                                                 /* extern */
M2C_UNK save_set(M2C_UNK, u16, s32);                                                         /* extern */
M2C_UNK obj_hit_flash(s32, f32, f32, void *, void *);                                           /* extern */
M2C_UNK save_store_level_flags(void *, void *);                                                        /* extern */
M2C_UNK menu_open_confirm(s32, M2C_UNK *, M2C_UNK, M2C_UNK);                                     /* extern */
M2C_UNK menu_show_progress(M2C_UNK, M2C_UNK, M2C_UNK);                                            /* extern */
typedef struct {
    f32 x, y, z;
} PuV;
M2C_UNK projectile_fire(s16, s16, f32 *, f32 *, s32, PuV, s32);                       /* extern */
M2C_UNK hud_show_element(M2C_UNK, M2C_UNK, M2C_UNK);                                            /* extern */
s32 player_add_health(void **, s16);                                                          /* extern */
M2C_UNK player_start_pushed(void **, f32 *);                                                      /* extern */
M2C_UNK player_end_pushed(void **);                                                             /* extern */
M2C_UNK player_end_b_move(void **);                                                               /* extern */
M2C_UNK player_land(void **);                                                           /* extern */
M2C_UNK player_start_fall(void **, f32, void **);                                              /* extern */
M2C_UNK player_ledge_grab(void **, void *);                                                     /* extern */
M2C_UNK player_ledge_hang(void **, void *);                                                     /* extern */
M2C_UNK player_drown(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32);                                  /* extern */
M2C_UNK player_hurt_bounce(void **, M2C_UNK, M2C_UNK, M2C_UNK);                                    /* extern */
M2C_UNK player_climb_update(void **, s32, void *);                                              /* extern */
M2C_UNK player_swing_update(void **, void *, void *);                                           /* extern */
M2C_UNK player_release_hang(void **, M2C_UNK);                                                      /* extern */
M2C_UNK player_set_anim_frame(M2C_UNK, void **);                                                     /* extern */
M2C_UNK player_set_anim(M2C_UNK, void **);                                                     /* extern */
M2C_UNK music_play_level(M2C_UNK);                                                              /* extern */
M2C_UNK music_fade_out(M2C_UNK, s32);                                                           /* extern */
M2C_UNK music_reset();                                                                          /* extern */
void *level_find_nth_type4_obj(u8);                                                             /* extern */
M2C_UNK levobj_update_bounds(void *, void *, f32 *);                                          /* extern */
M2C_UNK trigger_fire(M2C_UNK *, s16, s32, void *);                                              /* extern */
M2C_UNK trigger_check_collide(void *, void *, M2C_UNK);                                         /* extern */
s32 trigger_get_flag(s16);                                                                      /* extern */
M2C_UNK levobj_15_breakable(void *, M2C_UNK, M2C_UNK, M2C_UNK, void *);                         /* extern */
M2C_UNK levobj_run(void *, M2C_UNK *, M2C_UNK);                                         /* extern */
s32 sfx_get_obj_handle(void **, M2C_UNK);                                                         /* extern */
M2C_UNK sfx_stop_owner(M2C_UNK *, void **);                                                       /* extern */
M2C_UNK sfx_play_if_idle(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, u32);                          /* extern */
void *sfx_play();
void *sfx_play_3d();
M2C_UNK sfx_play_voice_line(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32);                 /* extern */
M2C_UNK sfx_fade_all(M2C_UNK);                                                               /* extern */
M2C_UNK sfx_stop_obj_id(M2C_UNK *, M2C_UNK, void **, M2C_UNK);                                     /* extern */
M2C_UNK sfx_play_varied(M2C_UNK, s32, M2C_UNK, M2C_UNK);                                        /* extern */
s32 obj_spawn(s32, s32, f32 *, f32, f32 *, s32);                                                /* extern */
M2C_UNK particles_spawn_sprite(M2C_UNK, M2C_UNK, M2C_UNK, void *, M2C_UNK *);                   /* extern */
f32 rand_float();                                                                               /* extern */
s32 rand_byte(void *);                                                                          /* extern */
f32 rand_signed_float(void);
M2C_UNK debug_printf(M2C_UNK *, u16, M2C_UNK *, s32, M2C_UNK); /* extern */
M2C_UNK mtxf_mul();
M2C_UNK mtxf_mul_vec3s(s16 *, void *, s32);      /* extern */
void *heap_reserve();
M2C_UNK mtx_mul_vec3(f32 *, f32 *, f32 *);       /* extern */
M2C_UNK vec3_cross(f32 *, f32 *, f32 *, void *); /* extern */
f32 vec3_normalize(f32 *, void *);               /* extern */
M2C_UNK MusHandleSetVolume(s32, s32);                /* extern */
M2C_UNK MusHandleSetFreqOffset(s32, f32);                 /* extern */
f32 sqrtf(f32);
void *memset(void *, s32, s32);
f64 sqrt(f64, void **);                          /* extern */
s32 bossfight_drop_item(s32, u8);
void player_set_anim_raw(s16 arg0);                                                                       /* static */
void boss_defeat();                                                                                  /* static */
f32 collision_get_floor(f32, f32, f32 *, u8 *);
u8 collision_push_from_walls(void *arg0, f32 *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5);
extern u16 gExitPromptTimer;
extern u8 gCollisionReverse;
extern u16 gDebugCollisionCount;
extern M2C_UNK D_800A6E44;
extern M2C_UNK D_800A6E48;
extern M2C_UNK D_800A6E4C;
extern f32 D_800A6E50;
extern u16 gFloorCacheNext;
extern u16 gPlayerPushTimer;
extern M2C_UNK gDeathCameraFrame;
extern u16 D_800AEE34;
extern u16 D_800AEE36;
extern void **gPlayer;
extern void *gCurLevel;
extern f32 gTimeScale;
extern M2C_UNK gPlayerAnimFrameCounts;
extern M2C_UNK D_800BD318;
extern M2C_UNK str_max_collides_reached;
extern M2C_UNK str_too_many_collisions;
extern M2C_UNK D_800C1760;
extern M2C_UNK gSfxPlayer;
extern s32 gMenuMode;
extern u8 gCollisionStepHit;
extern u8 gCheatInvincible;
extern f32 gExitDirX;
extern f32 gExitDirZ;
extern u16 gLevelExitTimer;
extern u8 gLevelExitKind;
extern s32 gNextLevel;
extern s16 gNextLevelEntry;
extern s32 gDeathCause;
extern M2C_UNK gProjMatrix;
extern M2C_UNK gCameraViewMatrix;
extern M2C_UNK gCameraMatrix;
extern f32 gCameraForwardX;
extern f32 gCameraForwardZ;
extern void *gCameraParams;
extern s32 D_800E9C98;
extern f32 gCameraBlend;
extern s32 gCollisionObjs;
extern u16 gCollisionCellSize;
extern u16 gCollisionCellScale;
extern u16 gCollisionGridWidth;
extern u16 gCollisionGridDepth;
extern s32 gCollisionCells;
extern s32 D_800E9E98;
extern M2C_UNK D_800E9F04;

typedef struct {
    u16 a;
    s8 b;
    u8 pad;
    s32 c;
    s16 d;
} PsuSt;
extern PsuSt psu_st __asm__("gLevelExitTimer");
extern f32 psu_f[] __asm__("gCameraBlend");
#define PSU_SFX ((void (*)(void *, s32, s32, s32, void *, s32))sfx_play)
typedef struct {
    f32 x, y, z;
} PsuV;
#define PSU_C (*(u8 **)((u8 *)gPlayer + 0x48C))
#define PSU_DIV8(f)                                                                                                    \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) - 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
#define PSU_MUL8(f)                                                                                                    \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) + 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
void bossfight_update_reward(void) {
    PsuV p;
    u8 *e2;
    PsuV q;
    PsuV v;
    u8 *c;
    u8 *e;
    u8 *s0;
    u8 *m;
    s32 i;
    s32 j;
    f32 t;
    s32 n;
    s32 cnt;

    c = PSU_C;
    if (c == NULL || *(s32 *)(c + 0xE70) != 3) {
        return;
    }
    if (*(u16 *)((u8 *)gCurLevel + 0x168) == 0x14) {
        save_store_level_flags(gCurLevel, gCurLevel);
        save_write();
        for (i = 0; i < *(u16 *)((u8 *)gCurLevel + 8); i++) {
            e2 = *(u8 **)((u8 *)gCurLevel + 0xC) + i * 0xD0;
            if (*(u8 **)(e2 + 0xC) != NULL && (*(u16 *)(*(u8 **)(e2 + 0xC) + 2) & 0x1FF) == 4) {
                psu_st.a = 0;
                psu_f[0] = 1.0f;
                psu_st.b = 1;
                psu_st.d = (*(u8 **)(e2 + 0xC))[1];
                psu_st.c = (*(u8 **)(e2 + 0xC))[0];
            }
        }
        return;
    }
    for (i = 0; i < *(u16 *)(PSU_C + 8); i++) {
        e = PSU_C + i * 32;
        if (e[0x28] != 5) {
            continue;
        }
        s0 = *(u8 **)(e + 0x24);
        (*(u16 *)(PSU_C + 0xE76))++;
        m = *(u8 **)(*(u8 **)(*(u8 **)PSU_C + 0xB8) + 0x2C);
        p = *(PsuV *)(m + 0xA0);
        PSU_DIV8(p.x);
        PSU_DIV8(p.y);
        PSU_DIV8(p.z);
        p.y += 20.0f;
        p.x += gCameraForwardX * 5.0f;
        p.z += gCameraForwardZ * 5.0f;
        t = (f32)(*(u16 *)(PSU_C + 0xE76) % 40) / 40.0f;
        t *= t;
        p.x += (*(f32 *)(**(u8 ***)PSU_C + 0x70) - p.x) * t;
        p.y += (*(f32 *)(**(u8 ***)PSU_C + 0x74) + 10.0f - p.y) * t;
        p.z += (*(f32 *)(**(u8 ***)PSU_C + 0x78) - p.z) * t;
        q = p;
        PSU_MUL8(q.x);
        PSU_MUL8(q.y);
        PSU_MUL8(q.z);
        levobj_update_bounds(gCurLevel, s0, &q.x);
        (*(u8 **)(s0 + 0x10))[0xCC] |= 1;
        *(PsuV *)(s0 + 0xA0) = q;
        if (*(u16 *)(PSU_C + 0xE76) == 0xC7) {
            *(u16 *)(s0 + 0xC8) &= 0xFFFE;
        }
        if (*(u16 *)(PSU_C + 0xE76) == 0xDC) {
            if (*(s16 *)(*(u8 **)(s0 + 0x1C) + 0xE) >= 0 &&
                !(u8)trigger_get_flag(*(s16 *)(*(u8 **)(s0 + 0x1C) + 0xE))) {
                for (j = 0; j < 5; j++) {
                    trigger_fire((u8 *)gCurLevel + 0x174, *(s16 *)(*(u8 **)(s0 + 0x1C) + 0xE) + j, 1, gCurLevel);
                }
                ((void (*)(void *))save_store_level_flags)(gCurLevel);
                save_set(0, *(u16 *)((u8 *)gCurLevel + 0x168),
                            save_get(0, *(u16 *)((u8 *)gCurLevel + 0x168)) + 5);
                save_write();
            }
            menu_show_progress(0, 0, 0);
            gMenuMode = 4;
        }
        if (*(u16 *)(PSU_C + 0xE76) % 40 == 5) {
            PSU_SFX(&gSfxPlayer, 0xEA, 0x7F, 0x64, gPlayer, 1);
            switch (*(u16 *)(PSU_C + 0xE76) / 40) {
            case 0:
                sfx_play_voice_line(&gSfxPlayer, 0x8D, 0x7F, 0x64, &gCameraMatrix, 0, 1);
                break;
            case 1:
                sfx_play_voice_line(&gSfxPlayer, 0x8F, 0x7F, 0x64, &gCameraMatrix, 0, 1);
                break;
            case 2:
                sfx_play_voice_line(&gSfxPlayer, 0x8E, 0x7F, 0x64, &gCameraMatrix, 0, 1);
                break;
            case 3:
                sfx_play_voice_line(&gSfxPlayer, 0x91, 0x7F, 0x64, &gCameraMatrix, 0, 1);
                break;
            case 4:
                sfx_play_voice_line(&gSfxPlayer, 0x92, 0x7F, 0x64, &gCameraMatrix, 0, 1);
                break;
            }
        }
        if (*(u16 *)(PSU_C + 0xE76) % 40 == 0x27) {
            switch (*(u16 *)(PSU_C + 0xE76) / 40) {
            case 0:
                PSU_SFX(&gSfxPlayer, 0xE9, 0x7F, 0x64, gPlayer, 1);
                break;
            case 1:
                PSU_SFX(&gSfxPlayer, 0xE9, 0x7F, 0x6E, gPlayer, 1);
                break;
            case 2:
                PSU_SFX(&gSfxPlayer, 0xE9, 0x7F, 0x5F, gPlayer, 1);
                break;
            case 3:
                PSU_SFX(&gSfxPlayer, 0xE9, 0x7F, 0x69, gPlayer, 1);
                break;
            case 4:
                PSU_SFX(&gSfxPlayer, 0xE9, 0x7F, 0x5A, gPlayer, 1);
                break;
            }
            for (j = 0; j < 20; j++) {
                v.x = rand_signed_float();
                v.y = rand_float() + 1.0f;
                v.z = rand_signed_float();
                cnt = (u16)((((s32 (*)(void))rand_byte)() & 0xF) + 0x28);
                obj_spawn(0x074104B9, cnt, &p.x, rand_float() * 3.0f + 1.0f, &v.x, 0);
            }
        }
    }
}

typedef struct {
    f32 m[4][4];
} PsdM;
typedef struct {
    f32 x, y, z;
} PsdV;
typedef struct {
    PsdV p;
    u8 pC[0xC];
    u8 *obj;
    u8 type;
    u8 skip;
    u8 p1E[2];
} PsdE;
typedef struct {
    u8 p0[8];
    u16 n;
    u8 pA[2];
    PsdE e[1];
} PsdL;
void bossfight_draw_items(void) {
    PsdM m;
    PsdV pos;
    PsdE *e;
    s32 i;

    m = *(PsdM *)&gProjMatrix;
    m.m[3][2] = -m.m[3][2];
    mtxf_mul(&m, &gCameraViewMatrix, &m);
    for (i = 0; i < (*(PsdL **)((u8 *)gPlayer + 0x48C))->n; i++) {
        e = &(*(PsdL **)((u8 *)gPlayer + 0x48C))->e[i];
        if (e->skip == 0) {
            if (e->type == 0) {
                particles_spawn_sprite(0x44, 0, 0xFF, e, &m);
            } else if (e->type == 1) {
                pos = e->p;
                pos.x += *(f32 *)(e->obj + 0x70) * 6.0f;
                pos.z += *(f32 *)(e->obj + 0x78) * 6.0f;
                obj_spawn(0xCE40819, 1, &pos, rand_signed_float() * 0.5f + 3.3f, 0, 0);
            }
        }
    }
}

typedef struct {
    f32 x, y, z;
} CVec;
typedef struct {
    u8 pad[0x1C];
    u16 n;
    u16 pad1;
    s32 ids[50];
    CVec pos[50];
    s16 kinds[50];
    u8 flags[50];
} CollList;
u8 collision_sweep(CollList *c, CVec *a, CVec *b, f32 r, s32 tris, u8 down, u8 *outk, u8 wide);
typedef struct { u8 pad[0x18]; s32 z18; u16 n; u16 pad1E; u8 *hits[0xEE]; } PcgRes;
typedef struct { s32 x, y, z; } PcgV;
void bossfight_check_exit(u8 *p)
{
  PcgRes r;
  u8 *new_var;
  PcgV v;
  s32 i;
  u8 *t;
  u8 *d;
  u8 *h;
  int new_var2;
  v = *((PcgV *) ((*((u8 **) (p + 0x48C))) + 0xDCC));
  r.z18 = 0;
  ((void (*)(PcgRes *, PcgV *, u8 *, f32, s32, s32, s32, s32)) collision_sweep)(&r, &v, p + 0x358, 4.0f, 0, 0, 0, 0);
  h = &gLevelExitKind;
  for (i = 0; i < r.n; i++)
  {
    new_var2 = 4;
    t = r.hits[i];
    new_var = h;
    if ((((((t != 0) && ((d = *((u8 **) (t + 0xC))) != 0)) && (d[3] == new_var2)) && (gExitPromptTimer == 0)) && (!(d[2] & 1))) && (new_var[0] == 0))
    {
      do
      {
        do
        {
          gExitPromptTimer = 50;
          ((void (*)(void)) menu_open_confirm)();
          *((s16 *) (new_var + 6)) = (*((u8 **) (t + 0xC)))[1];
        }
        while (0);
        *((s32 *) (new_var + 2)) = (*((u8 **) (t + 0xC)))[0];
        return;
      }
      while (0);
    }
  }

  if (gExitPromptTimer != 0)
  {
    gExitPromptTimer--;
  }
}

typedef struct {
    u8 p0[0x1C];
    u16 hit;
    u8 p1E[0xE8 - 0x1E];
    f32 nx;
    f32 ny;
    f32 nz;
    u8 pF4[0x3D8 - 0xF4];
} PmaR;
typedef struct { f32 x, y, z; } PmaV;
typedef struct { f32 x, y, z; u8 pad[0x40]; } PmaB;
typedef struct { u8 p0[0xDCC]; PmaB p[2]; } PmaP;
#define PV(b) (*(PmaV *)(b))
typedef struct { f32 f; } PmaF;
#define PO(off) (((PmaF *)(o + (off)))->f)
#define PT (*(u8 **)((u8 *)gPlayer + 0x48C))
#define PCFG (*(u16 **)(o + 0x48))
#define PMA_DIV8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                          \
    }
s32 bossfight_move_racer(u8 *o, u8 *in) {
    PmaR r;
    f32 nrm[3];
    PmaV dv;
    PmaV old;
    u8 ok;
    u8 *e;
    u8 *t;
    u8 *t3;
    f32 d;
    f32 q;
    s32 i;

    ok = 1;
    if (PT[0xE74] > 0x20) {
        *(f32 *)(in + 0xC) = -1.0f;
    }
    if (o[0x34] == 0) {
        t3 = *(u8 **)(PT + 0);
    } else {
        t3 = *(u8 **)(PT + 4);
    }
    if (t3[0x8C] != 0) {
        e = *(u8 **)(t3 + 0x90);
        PV(o) = PV(e + 0xA0);
        PMA_DIV8(PO(0));
        PMA_DIV8(PO(4));
        PMA_DIV8(PO(8));
        PO(0x18) += *(f32 *)(e + 0x90) * 0.1f;
        PO(0x1C) += *(f32 *)(e + 0x94) * 0.1f;
        PO(0x20) += *(f32 *)(e + 0x98) * 0.1f;
        ((f32 (*)(f32 *))vec3_normalize)((f32 *)(o + 0x18));
        PV(o + 0xC) = PV(o + 0x18);
        PO(0x28) = 0.0f;
        return 1;
    }
    PO(0x10) -= (f32)PCFG[0] / 128.0f * gTimeScale;
    old = PV(o);
    PO(0) += PO(0xC) * gTimeScale;
    PO(4) += PO(0x10) * gTimeScale;
    PO(8) += PO(0x14) * gTimeScale;
    r.hit = 0;
    if (*(u16 *)((u8 *)gCurLevel + 0x168) == 0x13) {
        d = PO(4);
        old.y = PO(4) = 17.0f;
    }
    ((u8 (*)(PmaR *, u8 *, PmaV, f32))collision_push_from_walls)(&r, o, old, 5.0f);
    if (*(u16 *)((u8 *)gCurLevel + 0x168) == 0x13) {
        PO(4) = d;
    }
    if (o[0x34] == 0) {
        bossfight_check_exit(gPlayer);
    }
    if (r.hit != 0) {
        d = PO(0x18) * r.nx + PO(0x20) * r.nz;
        PO(0x18) -= r.nx * d * 1.5f;
        PO(0x20) -= r.nz * d * 1.5f;
        d = PO(0xC) * r.nx + PO(0x14) * r.nz;
        PO(0xC) -= r.nx * d * 1.5f;
        PO(0x14) -= r.nz * d * 1.5f;
        if (o[0x34] == 0) {
            sfx_play(&gSfxPlayer, 0xD9, 0x7F, 0x64, gPlayer, 1);
        }
    }
    d = collision_get_floor(PO(0), PO(8), nrm, NULL);
    if (d <= -500.0f) {
        PV(o) = PV(*(u8 **)(*(u8 **)(*(u8 **)(PT + 0) + 0xB8) + 0x2C) + 0xA0);
        PMA_DIV8(PO(0));
        PMA_DIV8(PO(4));
        PMA_DIV8(PO(8));
        PO(4) += 10.0f;
    }
    if (PO(4) < d) {
        PO(0x2C) = d - PO(4);
        if (PO(0x10) < PO(0x2C)) {
            if (PO(0x2C) > 1.4f) {
                PO(0x2C) = 1.4f;
            }
            if (PO(0x10) < -0.7f) {
                PO(0x10) = PO(0x2C) * 0.6f;
            } else {
                PO(0x10) = PO(0x2C) * 2.6f;
            }
        }
        PO(4) = d;
    } else if (d < PO(4) - 1.0f) {
        ok = 0;
    }
    if (o[0x35] != 0) {
        if (o[0x35] % PCFG[2] == 0) {
            if (o[0x34] == 0) {
                sfx_play(&gSfxPlayer, 0xDB, 0x7F, 0x64, gPlayer, 1);
            }
            bossfight_drop_item(o[0x34], 0);
        }
        if (*(s32 *)(PT + 0xE70) != 2) {
            o[0x35]--;
            PO(0x28) = (f32)o[0x35] * 0.015f;
        } else if (o[0x35] > 10) {
            PO(0x28) = (f32)(o[0x35] - 10) * 0.03f;
        } else {
            PO(0x28) = 0.0f;
        }
        PO(0x18) += PO(0x20) * PO(0x28);
        PO(0x20) += -PO(0x18) * PO(0x28);
        PO(0xC) *= 0.9f;
        PO(0x14) *= 0.9f;
    } else if (o[0x36] != 0) {
        o[0x36]--;
        {
            f32 a = (f32)PCFG[4] / 128.0f + (f32)PCFG[5] / 128.0f;
            f32 b = (f32)o[0x36] / 10.0f;
            b = b * a;
            d = b + a;
        }
        PO(0xC) += (PO(0x18) * d - PO(0xC)) * 0.2f;
        PO(0x14) += (PO(0x20) * d - PO(0x14)) * 0.2f;
        PO(0x28) = (PO(0x28) + *(f32 *)(in + 8) * 0.01f) * 0.7f;
        PO(0x18) += PO(0x20) * PO(0x28);
        PO(0x20) += -PO(0x18) * PO(0x28);
    } else {
        d = (f32)PCFG[4] / 128.0f + PO(0x24) * ((f32)PCFG[5] / 128.0f);
        if (o[0x37] != 0) {
            ok = 0;
        }
        if (ok) {
            PO(0xC) += (PO(0x18) * d - PO(0xC)) * ((f32)PCFG[6] / 128.0f) * ((f32)PCFG[7] / 128.0f - PO(0x24));
            PO(0x14) += (PO(0x20) * d - PO(0x14)) * ((f32)PCFG[6] / 128.0f) * ((f32)PCFG[7] / 128.0f - PO(0x24));
        }
        if (o[0x37] == 0) {
            PO(0x28) += *(f32 *)(in + 8) * ((f32)PCFG[8] / 512.0f) * 0.1f;
            PO(0x28) *= 0.9f - PO(0x24) * ((f32)PCFG[9] / 128.0f);
            if (PO(0x24) < 0.2f) {
                PO(0x28) *= 1.08f;
            }
        }
        PO(0x18) += PO(0x20) * PO(0x28) * gTimeScale;
        PO(0x20) += -PO(0x18) * PO(0x28) * gTimeScale;
        PO(0x24) += ((*(f32 *)(in + 0xC) + 1.0f) * 0.5f - PO(0x24)) * 0.2f * gTimeScale;
    }
    PO(0x1C) = 0.0f;
    ((f32 (*)(f32 *))vec3_normalize)((f32 *)(o + 0x18));
    if (*(u32 *)(PT + 0xE70) < 3) {
        for (i = 0; i < 2; i++) {
            if (i != o[0x34]) {
                dv.x = PO(0) - ((PmaP *)PT)->p[i].x;
                dv.z = PO(8) - ((PmaP *)PT)->p[i].z;
                d = (f32)PCFG[10] / 128.0f;
                q = dv.x * dv.x + dv.z * dv.z;
                if (q < d * d) {
                    q = __builtin_fsqrt(q);
                    PO(0) += dv.x / q * (d - q);
                    PO(8) += dv.z / q * (d - q);
                    t = PT;
                    if (*(u16 *)(*(u8 **)(t + 4) + 0x9A) == 0x66 && *(s32 *)(t + 0xE70) == 0 && t[0xE74] == 0) {
                        sfx_play(&gSfxPlayer, 0xA0, 0x7F, 0x64, gPlayer, 1);
                        PT[0xE74] = 0x40;
                        ((u8 *)gPlayer)[0x5CD] ^= 1;
                    }
                }
            }
        }
    }
    return 0;
}

typedef struct {
    f32 x, y, z;
} PsvV;
typedef struct {
    PsvV p;
    PsvV v;
    u8 *obj;
    u8 kind;
    u8 slot;
    u8 pad[2];
} PsvE;
typedef struct {
    PsvV pos;
    u8 p0C[0x24];
    u8 cnt;
    u8 c2;
    u8 p32[0x1A];
} PsvS;
typedef struct {
    u8 p0[8];
    u16 n;
    u16 pad;
    PsvE e[110];
    PsvS s[1];
} PsvP;
#define PSV_P (*(PsvP **)((u8 *)gPlayer + 0x48C))

s32 bossfight_drop_item(s32 slot, u8 tag) {
    s32 i;
    s32 found = -1;
    PsvE *e;
    PsvV v;

    for (i = 0; i < PSV_P->n; i++) {
        PsvP *ps = PSV_P;
        if (ps->e[i].slot == slot + 1 && ps->e[i].kind == tag) {
            found = i;
            i = ps->n;
        }
    }
    if (found == -1) {
        return 0;
    }
    e = &PSV_P->e[found];
    e->slot = 0;
    switch (e->kind) {
        case 0:
            PSV_P->s[slot].cnt--;
            v = PSV_P->s[slot].pos;
            v.y += 8.0f;
            e->p = v;
            v.x = ((f32 (*)(void))rand_signed_float)();
            v.y = 3.0f;
            v.z = ((f32 (*)(void))rand_signed_float)();
            ((void (*)(PsvV *))vec3_normalize)(&v);
            v.x *= 5.0f;
            v.z *= 5.0f;
            e->v = v;
            e->slot = 3;
            break;
        case 1: {
            u8 *pl = (u8 *)gPlayer;
            *(u16 *)(e->obj + 0xC8) |= 1;
            (*(PsvP **)(pl + 0x48C))->s[slot].c2--;
        } break;
        case 2:
            *(u16 *)(e->obj + 0xC8) |= 1;
            break;
        case 4:
            v = PSV_P->s[slot].pos;
            v.y += 9.0f;
            e->p = v;
            e->v.y = 2.0f;
            e->kind = 3;
            break;
    }
    return 1;
}

typedef union {
    f32 f;
    u16 h[2];
} PmsF;
typedef struct {
    s32 a, b, c;
} PmsV;
#define PMS_DIV8(x)                                                                                                    \
    if ((x).f != 0.0f) {                                                                                               \
        u16 t_ = (x).h[0];                                                                                             \
        (x).h[0] = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                              \
    }
void bossfight_steer_to_target(u8 *p, u8 *out) {
    f32 v[3];
    f32 d;
    PmsF *q = (PmsF *)(p + 0x3C);

    *(PmsV *)(p + 0x3C) =
        *(PmsV *)((u8 *)*(void **)(*(u8 **)(**(u8 ***)((u8 *)gPlayer + 0x48C) + 0xB8) + 0x2C) + 0xA0);
    PMS_DIV8(q[0]);
    PMS_DIV8(q[1]);
    PMS_DIV8(q[2]);
    v[0] = q[0].f - *(f32 *)(p + 0);
    v[1] = 0.0f;
    v[2] = q[2].f - *(f32 *)(p + 8);
    d = ((f32 (*)(f32 *))vec3_normalize)(v);
    if (*(s32 *)(*(u8 **)((u8 *)gPlayer + 0x48C) + 0xE70) == 3) {
        if (d < 50.0f) {
            *(f32 *)(out + 8) = v[0] * *(f32 *)(p + 0x18) + v[2] * *(f32 *)(p + 0x20);
        } else {
            *(f32 *)(out + 8) = v[0] * *(f32 *)(p + 0x20) - v[2] * *(f32 *)(p + 0x18);
        }
        *(f32 *)(out + 0xC) = -0.5f;
    } else {
        if (d < 60.0f) {
            *(f32 *)(out + 8) = v[0] * *(f32 *)(p + 0x18) + v[2] * *(f32 *)(p + 0x20);
        } else {
            *(f32 *)(out + 8) = v[0] * *(f32 *)(p + 0x20) - v[2] * *(f32 *)(p + 0x18);
        }
        *(f32 *)(out + 0xC) = 0.0f;
    }
}

#define RB() ((s32 (*)(void))rand_byte)()
#define OSP ((s32 (*)(s32, u16, f32 *, f32, f32 *, s32))obj_spawn)
#define PMG_C (*(u8 **)((u8 *)gPlayer + 0x48C))
#define PMG_G ((u8 *)gCurLevel)
#define PMG_LV (*(u8 **)(PMG_G + 0xC0))
#define PMG_DIV8(f)                                                                                                    \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) - 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
typedef struct {
    f32 pos[3];
    f32 pad0C[3];
    f32 dir[3];
    f32 pad24[3];
    u8 b30;
    u8 b31;
    u8 b32;
    u8 b33;
    u8 pad34;
    u8 b35;
    u8 b36;
    s8 b37;
    u8 b38;
    u8 pad39;
    u16 h3A;
    f32 tgt[3];
} PmgA;
typedef struct { u8 b[0x20]; } PmgN;
typedef struct {
    u16 a0;
    s16 a2;
    u16 a4;
    u16 a6;
    u16 a8;
    u16 aA;
    u16 aC;
    u16 aE;
    u16 a10;
} PmgP;
typedef struct { u8 pad[0xA4]; s16 sA4; } PmgO;
void bossfight_ai_steer(PmgA *a, f32 *out)
{
  f32 d[3];
  PuV z;
  f32 p[3];
  f32 v[3];
  f32 q[3];
  f32 best;
  f32 dist;
  f32 cr;
  s32 e70;
  PmgP *prm;
  u16 type;
  u8 act;
  void *pc;
  u8 c;
  s32 h;
  s32 sel;
  s32 i;
  e70 = *((s32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE70));
  prm = *((PmgP **) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE6C));
  type = *((u16 *) ((*((u8 **) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 4))) + 0x9A));
  act = e70 != 0;
  sel = -1;
  if (act & 0xFF)
  {
    u8 *t = *((u8 **) ((*((u8 **) ((*((u8 **) (*((u8 **) (((u8 *) gPlayer) + 0x48C))))) + 0xB8))) + 0x2C));
    *((PuV *) a->tgt) = *((PuV *) (t + 0xA0));
    if (a->tgt[0] != 0.0f)
    {
      *((u16 *) (&a->tgt[0])) = (((*((u16 *) (&a->tgt[0]))) & 0xFF80) - 0x180) | ((*((u16 *) (&a->tgt[0]))) & 0x7F);
    }
    ;
    if (a->tgt[1] != 0.0f)
    {
      *((u16 *) (&a->tgt[1])) = (((*((u16 *) (&a->tgt[1]))) & 0xFF80) - 0x180) | ((*((u16 *) (&a->tgt[1]))) & 0x7F);
    }
    ;
    if (a->tgt[2] != 0.0f)
    {
      *((u16 *) (&a->tgt[2])) = (((*((u16 *) (&a->tgt[2]))) & 0xFF80) - 0x180) | ((*((u16 *) (&a->tgt[2]))) & 0x7F);
    }
    ;
  }
  else
    if (((*(((u8 *) gPlayer) + 0x5CD)) != 0) && (!((*((s32 *) (((u8 *) gCurLevel) + 0x250))) & 0xF)))
  {
    bossfight_drop_item(1, 0);
  }
  c = a->b33;
  if ((c == 0) & (!act))
  {
    a->b33 = 10;
    for (i = 0; i < (*((u16 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 8))); i++)
    {
      u8 *n = (u8 *) (&((PmgN *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xC))[i]);
 do { if (((n[0x1D] == 0) && (n[0x1C] < 3)) && ((n[0x1C] != 2) || (a->b32 < prm->a0))) { f32 s; d[0] = (*((f32 *) (n + 0))) - a->pos[0]; d[2] = (*((f32 *) (n + 8))) - a->pos[2]; dist = __builtin_fsqrt((d[0] * d[0]) + (d[2] * d[2])); s = dist + (n[0x1C] * (prm->a2 / 128.0f)); if ((sel == (-1)) | (s < best)) { d[0] /= dist; d[2] /= dist; s += (1.0f - ((d[0] * a->dir[0]) + (d[2] * a->dir[2]))) * (prm->a4 / 16.0f); if ((sel == (-1)) | (s < best)) { best = s; sel = i; } } } } while (0);
    }

    if ((a->b32 != 0) && ((*((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDFC)) != 0))
    {
      f32 s;
      d[0] = (*((f32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDCC))) - a->pos[0];
      d[2] = (*((f32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDD4))) - a->pos[2];
      dist = __builtin_fsqrt((d[0] * d[0]) + (d[2] * d[2]));
      s = dist * (prm->a6 / 128.0f);
      if ((sel == (-1)) | (s < best))
      {
        register f32 dx asm("$f4"); register f32 dz asm("$f2"); dx = d[0]; dx /= dist; dz = d[2]; dz /= dist; d[0] = dx; d[2] = dz; s += (1.0f - ((dx * a->dir[0]) + (dz * a->dir[2]))) * (prm->a8 / 16.0f);
        if ((sel == (-1)) | (s < best))
        {
          sel = -2;
        }
      }
    }
    if (sel == (-2))
    {
      *((PuV *) a->tgt) = *((PuV *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDCC));
      a->b33 = 4;
    }
    else
      if (sel != (-1))
    {
      u8 *n = (*((u8 **) (((u8 *) gPlayer) + 0x48C))) + (sel << 5);
      *((PuV *) a->tgt) = *((PuV *) (n + 0xC));
    }
  }
  else
  {
    a->b33 = c - 1;
  }
  d[0] = a->tgt[0] - a->pos[0];
  d[1] = 0.0f;
  d[2] = a->tgt[2] - a->pos[2];
  dist = ((f32 (*)(f32 *)) vec3_normalize)(d);
  cr = (d[0] * a->dir[2]) - (d[2] * a->dir[0]);
  out[2] = cr;
  if (act & 0xFF)
  {
    s32 st = *((s32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE70));
    if (st == 1)
    {
      if (((s32 (*)(void)) rand_byte)() & 1)
      {
        v[0] = (v[2] = 0.0f);
        v[1] = (rand_float() * 0.8f) + 0.2f;
        *((PuV *) q) = *((PuV *) a->pos);
        q[0] += rand_signed_float() * 4.0f;
        q[2] += rand_signed_float() * 4.0f;
        ((s32 (*)(s32, u16, f32 *, f32, f32 *, s32)) obj_spawn)(0x08AD04B0, (((s32 (*)(void)) rand_byte)() & 0x1F) + 5, q, (rand_float() * 3.0f) + 4.0f, v, 0);
      }
    }
    if ((st == 1) && ((*((s32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE70))) == st))
    {
      if (dist < 10.0f)
      {
        *((s32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE70)) = 2;
        sfx_play(&gSfxPlayer, *((u16 *) (((u8 *) (&D_800BD318)) + ((*((s32 *) ((*((u8 **) ((*(*((u8 ***) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 4)))) + 0xD8))) + 0x1120))) * 0x60))), 0x64, 0x64, 0, 3);
      }
      if (dist > 80.0f)
      {
        out[3] = 1.0f;
      }
      else
      {
        out[3] = -1.0f;
      }
      out[2] = out[2] + ((((u32) ((*((s32 *) (((u8 *) gCurLevel) + 0x250))) & 0x1F)) / 63.0f) - 0.25f);
      a->b35 = 0;
    }
    else
    {
      if ((!((*((s32 *) (((u8 *) gCurLevel) + 0x250))) & 3)) && ((*((s32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE70))) != 3))
      {
        a->b35++;
        if (((s32 (*)(void)) rand_byte)() & 1)
        {
          *((PuV *) d) = *((PuV *) a->pos);
          d[0] += rand_signed_float() * 15.0f;
          d[1] += rand_signed_float() * 15.0f;
          d[2] += rand_float() * 30.0f;
          ((s32 (*)(s32, u16, f32 *, f32, f32 *, s32)) obj_spawn)(0x08C904AC, 1, d, 20.0f, 0, 0);
          sfx_play_varied(1, 0, 3, 0);
        }
      }
      if (a->b35 == 0x28)
      {
        trigger_fire((M2C_UNK *) (((u8 *) gCurLevel) + 0x174), *((s16 *) ((*((u8 **) ((*((u8 **) (*((u8 **) (((u8 *) gPlayer) + 0x48C))))) + 0xB8))) + 0x28)), 1, gCurLevel);
        ((void (*)(f32, s32)) music_fade_out)(0.0f, 0x14);
        if ((*((u16 *) (((u8 *) gCurLevel) + 0x168))) != 0x14)
        {
          sfx_stop_obj_id(&gSfxPlayer, 0xD7, (void **) gPlayer, 1);
          sfx_play(&gSfxPlayer, 0xE8, 0x7F, 0x9B, gPlayer, 1);
        }
      }
      if ((a->b35 >= 0x3D) && ((*((s32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE70))) != 3))
      {
        *((s32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE70)) = 3;
        *((s16 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE76)) = 0;
      }
      out[2] = -1.0f;
    }
  }
  else
  {
    out[3] = (2.0 * (1.0 - __builtin_fabs(cr))) - 1.0;
    if (a->b30 < 10)
    {
      if (out[3] > (-0.2f))
      {
        out[3] = -0.2f;
      }
      if (((s32 (*)(void)) rand_byte)() & 1)
      {
        v[0] = (v[2] = 0.0f);
        v[1] = (rand_float() * 0.8f) + 0.2f;
        ((s32 (*)(s32, u16, f32 *, f32, f32 *, s32)) obj_spawn)(0x08AD04B0, (((s32 (*)(void)) rand_byte)() & 0x1F) + 5, a->pos, (2.0f * rand_float()) + 3.0f, v, 0);
      }
    }
  }
  if (((prm->aA / 128.0f) < __builtin_fabs(out[2])) & (dist < 40.0f))
  {
    out[3] = -1.0f;
  }
  if ((((*((s32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE70))) == 0) && (a->b31 != 0)) && (a->b36 == 0))
  {
    if ((__builtin_fabs(out[2]) < 0.1f) & (dist > 100.0f))
    {
      a->b36 = 0x14;
      bossfight_drop_item(1, 1);
    }
  }
  if ((((a->b38 == 0) & (!act)) && (a->b30 >= 6)) && ((*((*((u8 **) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 4))) + 0x8C)) == 0))
  {
    switch (type)
    {
      case 0x61:
        if ((__builtin_fabs(out[2]) < 0.1f) & (dist > 70.0f))
      {
        sfx_play(&gSfxPlayer, 0x1B4, 0x64, 0x64, 0, 3);
        a->b38 = 0xC8;
        a->pos[1] += 10.0f;
        ((s32 (*)(s32, u16, f32 *, f32, f32 *, s32)) obj_spawn)(0x07450071, 3, a->pos, 20.0f, 0, 0);
        *((PuV *) a->pos) = *((PuV *) a->tgt);
        a->pos[1] += 10.0f;
        ((s32 (*)(s32, u16, f32 *, f32, f32 *, s32)) obj_spawn)(0x07450071, 3, a->pos, 20.0f, 0, 0);
      }
        break;

      case 0x62:
      {
        u8 *o = *(*((u8 ***) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 4)));
        if ((*((u16 *) (o + 0x13A))) != 3)
        {
          bossfight_set_boss_anim(3);
        }
        else
          if ((*((u16 *) (o + 0x13C))) == 9)
        {
          a->b38 = (((s32 (*)(void)) rand_byte)() & 0x1F) + 0x64;
          bossfight_drop_item(1, 4);
        }
        break;
      }

      case 0x63:

      case 0x66:
      {
        s32 k;
        for (k = 0; k < (*((u16 *) ((*((u8 **) (((u8 *) gCurLevel) + 0xC0))) + 0xC80))); k++)
        {
          u8 *o = (*((u8 **) (((u8 *) gCurLevel) + 0xC0))) + ((k * 0xA8) + 0xC84);
          if (((*((s32 *) o)) == 0x100) && ((*((s16 *) (o + 0x5C))) == (-2)))
          {
            dist = rand_float() * 25.0f;
            if ((__builtin_fabs((*((f32 *) (o + 0x34))) - a->pos[0]) < dist) && (__builtin_fabs((*((f32 *) (o + 0x3C))) - a->pos[2]) < dist))
            {
              a->b38 = (((s32 (*)(void)) rand_byte)() & 0x1F) + 0x46;
              if (type == 0x66)
              {
                *((s16 *) (((u8 *) gPlayer) + 0x56C)) = 0x26;
                *((s16 *) (((u8 *) gPlayer) + 0x56E)) = 0;
                a->b37 = 0xC;
                a->b38 = (((s32 (*)(void)) rand_byte)() & 0x1F) + 0x5A;
              }
              else
              {
                bossfight_set_boss_anim(9);
                a->b37 = 0x14;
              }
              k = *((u16 *) ((*((u8 **) (((u8 *) gCurLevel) + 0xC0))) + 0xC80));
            }
          }
        }

        break;
      }

    }

  }
  else
  {
    a->b38--;
  }
  if ((*((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE74)) != 0)
  {
    (*((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE74))--;
    if ((*((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE74)) == 0x30)
    {
      i = 0;
      do
      {
        i++;
        d[0] = rand_signed_float();
        d[1] = rand_float() + 1.0f;
        d[2] = rand_signed_float();
        ((s32 (*)(s32, u16, f32 *, f32, f32 *, s32)) obj_spawn)(0x074104B9, (((s32 (*)(void)) rand_byte)() & 0x1F) + 0x1E, (f32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDCC), (rand_float() * 3.0f) + 1.0f, d, 0);
      }
      while (i < 10);
      i = *((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDFC);
      *((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDFC) = *((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE48);
      *((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE48) = i;
      i = *((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDFE);
      *((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDFE) = *((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE4A);
      *((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE4A) = i;
      i = *((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDFD);
      *((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDFD) = *((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE49);
      *((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE49) = i;
      for (i = 0; i < (*((u16 *) ((*((u8 **) (((u8 *) gCurLevel) + 0xC0))) + 0xC80))); i++)
      {
        u8 *o = (*((u8 **) (((u8 *) gCurLevel) + 0xC0))) + ((i * 0xA8) + 0xC84);
        if (((*((s32 *) o)) == 0x100) && ((*((s16 *) (o + 0x5C))) == (-2)))
        {
          if ((*((s16 *) (o + 0xA4))) == (-2))
          {
            ((PmgO *) o)->sA4 = *((u16 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE68));
          }
          else
          {
            ((PmgO *) o)->sA4 = -2;
          }
        }
      }

      for (i = 0; i < (*((u16 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 8))); i++)
      {
        u8 *n = (*((u8 **) (((u8 *) gPlayer) + 0x48C))) + (i << 5);
        if (n[0x29] == 1)
        {
          n[0x29] = 2;
        }
        else
          if (n[0x29] == 2)
        {
          n[0x29] = 1;
        }
      }

    }
    if ((*((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE74)) >= 0x30)
    {
      *(((u8 *) gPlayer) + 0x5CD) ^= 1;
    }
  }
  h = a->h3A != 0;
  if (act | h)
  {
    a->h3A--;
    return;
  }
  if ((((a->b32 != 0) && ((*((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDFC)) != 0)) && (a->b35 == 0)) && ((*(((u8 *) gPlayer) + 0x5CD)) == 0))
  {
    d[0] = (*((f32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDCC))) - a->pos[0];
    d[2] = (*((f32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDD4))) - a->pos[2];
    dist = __builtin_fsqrt((d[0] * d[0]) + (d[2] * d[2]));
    if (((prm->aC / 16.0f) < dist) && (dist < (prm->aE / 16.0f)))
    {
      register f32 dx asm("$f4"); register f32 dz asm("$f2"); 
      dx = d[0]; dx /= dist; dz = d[2]; dz /= dist; d[0] = dx; d[2] = dz;
      dx = dx * a->dir[0]; dz = dz * a->dir[2]; dx = dx + dz;
      if (dx > 0.5f)
      {
        u16 id;
        u32 vol;
        *((PuV *) p) = *((PuV *) a->pos);
        p[1] += 8.0f;
        memset(&z, 0, 0xC);
        if (type == 0x61)
        {
          projectile_fire(-2, *((s16 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE68)), p, a->dir, 0x18, z, 0xFFFF);
          if (dist > 50.0f)
          {
            dist = 50.0f;
          }
          vol = 127.0f - (dist * 0.3f);
          sfx_play(&gSfxPlayer, 0x1B1, vol, 0x64, gPlayer, 1);
        }
        else
        {
          projectile_fire(-2, *((s16 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE68)), p, a->dir, 0x17, z, 0xFFFF);
          if (dist > 150.0f)
          {
            dist = 150.0f;
          }
          vol = 127.0f - (dist * 0.2f);
          sfx_play(&gSfxPlayer, 0xE0, vol, 0x64, gPlayer, 1);
        }
        (*((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE4A))--;
        a->h3A = prm->a10;
        if (type != 0x62)
        {
          bossfight_set_boss_anim(3);
        }
      }
    }
  }
}

typedef struct {
    u8 c, d, e, f;
    u8 pad[0x48];
} PmsE;
typedef struct {
    u8 pad[0xDFC];
    PmsE e[1];
} PmsB;
typedef struct {
    u8 pad[0xC8];
    u16 c8;
} PmsO;
#define PMS_B (*(u8 **)((u8 *)gPlayer + 0x48C))
#define PMS_SFX ((void (*)(void *, s32, s32, s32, void *, s32))sfx_play)
void bossfight_collect_item(s32 idx, s32 k) {
    u8 *s;
    u8 st;

    s = PMS_B + (k * 32 + 0xC);
    ((PmsB *)PMS_B)->e[idx].f = 0;
    st = s[0x1C];
    if (st == 2 && ((PmsB *)PMS_B)->e[idx].e >= 2) {
        return;
    }
    s[0x1D] = idx + 1;
    switch (st) {
        case 0:
            if (idx == 0) {
                player_add_health(gPlayer, *(s16 *)(*(u8 **)(**(u8 ***)((u8 *)gPlayer + 0x48C) + 0xB8) + 0x24));
                PMS_SFX(&gSfxPlayer, 0xCC, 100, 100, 0, 3);
                obj_spawn(0x7450071, 3, (f32 *)s, 3.0f, 0, 0);
            }
            ((PmsB *)PMS_B)->e[idx].c++;
            break;
        case 1:
            if (idx == 0) {
                u8 *pl = (u8 *)gPlayer;
                if (pl[0x5B0] ? !pl[0x5CD] : pl[0x5CD]) {
                    PMS_SFX(&gSfxPlayer, 0xE2, 100, 0x87, 0, 3);
                } else {
                    PMS_SFX(&gSfxPlayer, 0xE2, 100, 100, 0, 3);
                }
            }
            obj_spawn(0x7450071, 3, (f32 *)s, 10.0f, 0, 0);
            (*(PmsO **)(s + 0x18))->c8 &= ~1;
            ((PmsB *)PMS_B)->e[idx].d++;
            break;
        case 2:
            obj_spawn(0x7450071, 3, (f32 *)s, 10.0f, 0, 0);
            (*(PmsO **)(s + 0x18))->c8 &= ~1;
            ((PmsB *)PMS_B)->e[idx].e++;
            if (idx == 0) {
                PMS_SFX(&gSfxPlayer, 0xC9, 0x7F, 0x9B, gPlayer, 1);
            }
            break;
        case 3:
            if (idx == 0) {
                sfx_play_varied(2, 0, 4, 0);
                player_set_anim_raw(0x25);
                obj_spawn(0x8C904AC, 1, (f32 *)s, 20.0f, 0, 0);
                player_add_health(gPlayer, -10);
                *(s32 *)((u8 *)gPlayer + 0x318) = 0;
                PMS_B[0xE01] += *(u8 *)(*(u8 **)(PMS_B + 0xE14) + 7);
                s[0x1C] = 4;
                s[0x1D] = 2;
            } else {
                s[0x1D] = 0;
            }
            break;
        case 4:
        case 5:
            break;
    }
}

inline void bossfight_update_boss_anim(void) {
    void **temp_s0;
    u8 *temp_a1;
    void *temp_a0;
    void *temp_a1_2;

    temp_s0 = M2C_FIELD(M2C_FIELD(gPlayer, void **, 0x48C), void ***, 4);
    temp_a1 = (u8 *)gPlayer + 0x4E0;
    if ((M2C_FIELD(gPlayer, u16 *, 0x56C) != 0x24) || (M2C_FIELD(gCurLevel, s32 *, 0x250) & 1)) {
        M2C_FIELD(gPlayer, u16 *, 0x56E) = (u16)(M2C_FIELD(gPlayer, u16 *, 0x56E) + 1);
    }
    if (M2C_FIELD(temp_a1, u16 *, 0x8E) >= ((u8 *)&gPlayerAnimFrameCounts)[M2C_FIELD(temp_a1, u16 *, 0x8C) * 0x18]) {
        M2C_FIELD(temp_a1, u16 *, 0x8C) = 0x11U;
        M2C_FIELD(temp_a1, u16 *, 0x8E) = 0U;
    }
    if (M2C_FIELD(temp_a1, u16 *, 0x8C) == 0x11) {
        temp_a0 = *temp_s0;
        if (M2C_FIELD(temp_a0, u16 *, 0x13A) == 2) {
            M2C_FIELD(temp_a0, u16 *, 0x13C) = M2C_FIELD(temp_a1, u16 *, 0x8E);
            return;
        }
    }
    char_anim_play_blend(*temp_s0, 0, 0x14);
    temp_a1_2 = *temp_s0;
    if (M2C_FIELD(temp_a1_2, u8 *, 0x134) != 0) {
        char_anim_play(2, temp_a1_2);
    }
}

typedef struct {
    u8 p0[0xC8];
    u16 state;
    u16 timer;
} PlayerIR;
typedef struct {
    u8 anim;
    u8 len;
    u8 p2[22];
} PStateDefI;
extern PStateDefI gPlayerStateAnims[];

inline void player_anim_idle_random(PlayerIR *p, u8 **pp) {
    if (p->state != 0x24 || (*(s32 *)((u8 *)gCurLevel + 0x250) & 1)) {
        p->timer++;
    }
    if (p->timer >= gPlayerStateAnims[p->state].len) {
        if (((s32 (*)(void))rand_byte)() & 0xF) {
            p->state = 0x11;
        } else {
            p->state = 0x12;
        }
        p->timer = 0;
    }
    if (p->state == 0x11 && *(u16 *)(*pp + 0x13A) == 2) {
        *(u16 *)(*pp + 0x13C) = p->timer;
    } else {
        char_anim_play_blend(*pp, 0, 20);
        if ((*pp)[0x134] != 0) {
            char_anim_play(2, *pp);
        }
    }
    if (p->state == 3) {
        p->state = 0x11;
        p->timer = 0;
    }
}

inline void bossfight_set_player_char_anim(s32 arg0) {
    char_anim_play(arg0 & 0xFFFF, **M2C_FIELD(gPlayer, void ****, 0x48C));
    M2C_FIELD(**M2C_FIELD(gPlayer, void ****, 0x48C), s16 *, 0x13C) = 0;
}

void player_set_anim_raw(s16 arg0) {
    M2C_FIELD(gPlayer, s16 *, 0xC8) = arg0;
    M2C_FIELD(gPlayer, s16 *, 0xCA) = 0;
}

inline void bossfight_blend_boss_anim(void) {
    void *temp_s0;

    temp_s0 = *M2C_FIELD(M2C_FIELD(gPlayer, void **, 0x48C), void ***, 4);
    char_anim_play_blend(temp_s0, 0, 0x14);
    if ((M2C_FIELD(temp_s0, u16 *, 0x13A) != 2) && (M2C_FIELD(temp_s0, u8 *, 0x134) != 0)) {
        char_anim_play(2, temp_s0);
    }
}

void bossfight_set_boss_anim(s32 arg0) {
    void **temp_a1;

    temp_a1 = M2C_FIELD(M2C_FIELD(gPlayer, void **, 0x48C), void ***, 4);
    if (temp_a1 != NULL) {
        char_anim_play(arg0 & 0xFFFF, *temp_a1);
    }
}

void bossfight_build_player_mtx(f32 *m, u8 *p) {
    f32 a[3];
    f32 b[3];
    f32 c[3];
    f32 t;
    u8 *cam;

    cam = *(u8 **)((u8 *)gPlayer + 0x48C);
    a[0] = *(f32 *)(cam + 0xDE4);
    a[1] = 0.0f;
    a[2] = *(f32 *)(*(u8 **)((u8 *)gPlayer + 0x48C) + 0xDEC);
    c[2] = a[0];
    c[1] = 0.0f;
    c[0] = -a[2];
    ((void (*)(f32 *))vec3_normalize)(c);
    ((void (*)(f32 *, f32 *, f32 *))vec3_cross)(b, c, a);
    t = *(f32 *)(p + 0x28) * 6.0f;
    if (p[0x35] != 0) {
        t = 0.0f;
    }
    if (t > 0.5f) {
        t = 0.5f;
    }
    if (t < -0.5f) {
        t = -0.5f;
    }
    c[0] += t * b[0];
    c[1] += t * b[1];
    c[2] += t * b[2];
    ((void (*)(f32 *))vec3_normalize)(c);
    ((void (*)(f32 *, f32 *, f32 *))vec3_cross)(b, c, a);
    m[0] = a[0];
    m[1] = a[1];
    m[2] = a[2];
    m[4] = b[0];
    m[5] = b[1];
    m[6] = b[2];
    m[8] = c[0];
    m[9] = c[1];
    m[10] = c[2];
}

extern u8 D_800A6E32;
typedef struct { f32 m[16]; } PuMtx;
typedef struct {
    f32 x, y, z;
    f32 vx, vy, vz;
    u8 p18[4];
    u8 st;
    u8 cnt;
    u8 p1E[2];
} PuItem;
#define PL ((u8 *)gPlayer)
#define PC (*(u8 **)(PL + 0x48C))
#define PC2(o) ((c = PC) + (o))
#define PRB ((s32 (*)(void))rand_byte)
void bossfight_update(u8 *pl, u8 *in) {
    PuV n;
    PuV b;
    PuV a;
    PuV q;
    PuV r;
    u8 alive;
    u8 fire;
    s32 i;
    s32 k;
    s32 e;
    u8 *c;
    u8 **h;
    u8 *ob;
    u8 *pp;
    f32 x, z;

    fire = 1;
    dialog_handle_input(in);
    if ((PL[0x5CD] == 0 && (*(u8 **)(pl + 0x48C))[0xE48] == 0x64) ||
        (PL[0x5CD] == 1 && (*(u8 **)(pl + 0x48C))[0xDFC] == 0x64)) {
        PC[0xE74] = 0;
        player_add_health(gPlayer, -0x6E);
    }
    if ((e = *(s32 *)(PC + 0xE70)) != 4) {
        if (e != 0) {
            bossfight_steer_to_target(PC + 0xDCC, in);
            alive = bossfight_move_racer(PC + 0xDCC, in);
        } else {
            alive = bossfight_move_racer(PC + 0xDCC, in);
        }
    } else {
        *(s32 *)(PC + 0xDF4) = 0;
    }
    if (*(u8 **)(PC + 0xE64) != NULL && *(u8 ***)(PC + 4) != NULL) {
        x = *(f32 *)(**(u8 ***)(PC + 4) + 0x70);
        z = *(f32 *)(**(u8 ***)(PC + 4) + 0x78);
        bossfight_ai_steer(PC + 0xE18, *(u8 **)(PC + 0xE64));
        if (*(u32 *)(PC + 0xE70) < 3) {
            bossfight_move_racer(PC + 0xE18, *(u8 **)(PC + 0xE64));
        }
        obj_hit_flash(*(s32 *)(PC + 4), x, z, (u8 *)gCurLevel + 0x14, gCurLevel);
    }
    if (alive == 0) {
        s32 id;
        hud_show_element(0xB, 1, 0);
        id = sfx_get_obj_handle(gPlayer, 0xD7);
        if (id >= 0) {
            MusHandleSetFreqOffset(id, *(f32 *)(in + 0xC) * 4.0f);
            MusHandleSetVolume(id, (s32)(*(f32 *)(in + 0xC) * 30.0f + 50.0f));
        }
        if (D_800A6E32 != 0) {
            music_play_level(0xE);
            music_reset();
        }
        D_800A6E32 = 0;
    } else {
        D_800A6E32 = 1;
    }
    hud_show_element(5, 0, 1);
    hud_show_element(8, 0, 1);
    bossfight_build_player_mtx((f32 *)pl, PC + 0xDCC);
    { f32 t = *(f32 *)(PC + 0xDCC); asm(""::"f"(t),"r"(pp)); pp = pl; asm("":"=r"(pp):"0"(pp));*(f32 *)(pp + 0x30) = t; }
    *(f32 *)(pp + 0x38) = *(f32 *)(PC + 0xDD4);
    if (PC[0xE03] != 0) {
        x = PC[0xE03] / 6.0f;
        x = (1.0f - (x - 1.0f) * (x - 1.0f)) * 10.0f;
        *(f32 *)(pp + 0x34) = *(f32 *)(PC + 0xDD0) + 0.0f + x;
        PC[0xE03]--;
        *(PuMtx *)(**(u8 ***)PC + 0x40) = *(PuMtx *)pp;
        *(f32 *)(**(u8 ***)PC + 0x74) = *(f32 *)(PC + 0xDD0);
        if (PC[0xE03] == 0) {
            char_anim_play(9, **(u8 ***)PC);
            *(s16 *)(**(u8 ***)PC + 0x13C) = 0;
            sfx_play(&gSfxPlayer, 0xDA, 0x7F, 0x64, gPlayer, 1);
        }
    } else {
        *(f32 *)(pp + 0x34) = *(f32 *)(PC + 0xDD0) + 0.0f;
        *(PuMtx *)(**(u8 ***)PC + 0x40) = *(PuMtx *)pp;
        *(f32 *)(**(u8 ***)PC + 0x74) -= 0.0f;
    }
    if (alive == 0) {
        if (*(s32 *)(in + 0x14) & 0x4000) {
            if (PC[0xDFD] != 0 && PC[0xE02] == 0 && *(s32 *)(PC + 0xE70) == 0) {
                sfx_play(&gSfxPlayer, 0x9C, 0x64, 0x64, NULL, 3);
                *(u16 *)(PL + 0xC8) = 0x24;
                *(u16 *)(PL + 0xCA) = 0;
                PC[0xE02] = 0x14;
                bossfight_drop_item(0, 1);
            }
        }
        if ((*(s32 *)(in + 0x14) & 0x8000) && PC[0xE03] == 0) {
            if (!(PRB() & 3)) {
                switch (PRB() & 3) {
                    case 0:
                        sfx_play_voice_line(&gSfxPlayer, 0x8D, 0x7F, 0x64, &gCameraMatrix, 0, 1);
                        break;
                    case 1:
                        sfx_play_voice_line(&gSfxPlayer, 0x8E, 0x7F, 0x64, &gCameraMatrix, 0, 1);
                        break;
                    case 2:
                        sfx_play_voice_line(&gSfxPlayer, 0x8F, 0x7F, 0x64, &gCameraMatrix, 0, 1);
                        break;
                    case 3:
                        sfx_play_voice_line(&gSfxPlayer, 0x9B, 0x7F, 0x64, &gCameraMatrix, 0, 1);
                        break;
                }
            }
            *(u16 *)(PL + 0xC8) = 0x26;
            *(u16 *)(PL + 0xCA) = 0;
            PC[0xE03] = 0xC;
        }
        if ((*(s32 *)(in + 0x14) & 0x2000) && PC[0xDFE] != 0) {
            a = *(PuV *)(pp + 0x30);
            n.x = n.y = n.z = 0.0f;
            a.y += 4.0f;
            projectile_fire(*(s16 *)(PC + 0xE68), -2, &a.x, (f32 *)(*(u8 **)(pl + 0x48C) + 0xDE4), 0x17, n, 0xFFFF);
            PC[0xDFE]--;
            sfx_play(&gSfxPlayer, 0xE0, 0x7F, 0x64, gPlayer, 1);
        }
    }
    {
        u8 **hh = *(u8 ***)PC;
        u8 *p = PL;
        if (*(u16 *)(p + 0xC8) != 0x24 || (*(s32 *)((u8 *)gCurLevel + 0x250) & 1)) {
            (*(u16 *)(p + 0xCA))++;
        }
        if (*(u16 *)(p + 0xCA) >= ((u8 *)&gPlayerAnimFrameCounts)[*(u16 *)(p + 0xC8) * 0x18]) {
            if ((PRB() & 0xF) == 0) {
                *(u16 *)(p + 0xC8) = 0x12;
            } else {
                *(u16 *)(p + 0xC8) = 0x11;
            }
            *(u16 *)(p + 0xCA) = 0;
        }
        if (*(u16 *)(p + 0xC8) == 0x11 && *(u16 *)(*hh + 0x13A) == 2) {
            *(u16 *)(*hh + 0x13C) = *(u16 *)(p + 0xCA);
        } else {
            char_anim_play_blend(*hh, 0, 0x14);
            if ((*hh)[0x134] != 0) {
                char_anim_play(2, *hh);
            }
        }
        if (*(u16 *)(p + 0xC8) == 3) {
            *(u16 *)(p + 0xC8) = 0x11;
            *(u16 *)(p + 0xCA) = 0;
        }
    }
    h = *(u8 ***)(PC + 4);
    if (h != NULL) {
        u8 *m;
        {
            u8 *o1 = *h;
            char_anim_play_blend(o1, 0, 0x14);
            if (*(u16 *)(o1 + 0x13A) != 2 && o1[0x134] != 0) {
                char_anim_play(2, o1);
            }
        }
        ob = **(u8 ***)(PC + 4);
        b.x = *(f32 *)(PC + 0xE30);
        b.y = 0.0f;
        b.z = *(f32 *)(PC + 0xE38);
        n.z = -b.x;
        n.y = 0.0f;
        n.x = b.z;
        *(f32 *)(ob + 0x70) = *(f32 *)(PC + 0xE18);
        *(f32 *)(ob + 0x78) = *(f32 *)(PC + 0xE20);
        m = ob + 0x40;
        if (*(u16 *)(*(u8 **)(PC + 4) + 0x9A) == 0x66) {
            u8 **hh;
            u8 *p2;
            *(f32 *)(ob + 0x40) = b.x;
            *(f32 *)(ob + 0x44) = b.y;
            *(f32 *)(ob + 0x48) = b.z;
            *(s32 *)(ob + 0x50) = 0;
            *(f32 *)(ob + 0x54) = 1.0f;
            *(s32 *)(ob + 0x58) = 0;
            *(f32 *)(ob + 0x60) = -n.x;
            *(f32 *)(ob + 0x64) = -n.y;
            *(f32 *)(ob + 0x68) = -n.z;
            *(PuMtx *)(PL + 0x570) = *(PuMtx *)m;
            hh = *(u8 ***)(PC + 4);
            p2 = PL + 0x4E0;
            if (*(u16 *)(PL + 0x56C) != 0x24 || (*(s32 *)((u8 *)gCurLevel + 0x250) & 1)) {
                (*(u16 *)(PL + 0x56E))++;
            }
            if (*(u16 *)(p2 + 0x8E) >= ((u8 *)&gPlayerAnimFrameCounts)[*(u16 *)(p2 + 0x8C) * 0x18]) {
                *(u16 *)(p2 + 0x8C) = 0x11;
                *(u16 *)(p2 + 0x8E) = 0;
            }
            if (*(u16 *)(p2 + 0x8C) == 0x11 && *(u16 *)(*hh + 0x13A) == 2) {
                *(u16 *)(*hh + 0x13C) = *(u16 *)(p2 + 0x8E);
            } else {
                char_anim_play_blend(*hh, 0, 0x14);
                if ((*hh)[0x134] != 0) {
                    char_anim_play(2, *hh);
                }
            }
        } else {
            *(f32 *)(ob + 0x40) = -n.x;
            *(f32 *)(ob + 0x44) = -n.y;
            *(f32 *)(ob + 0x48) = -n.z;
            *(s32 *)(ob + 0x50) = 0;
            *(f32 *)(ob + 0x54) = 1.0f;
            *(s32 *)(ob + 0x58) = 0;
            *(f32 *)(ob + 0x60) = -b.x;
            *(f32 *)(ob + 0x64) = -b.y;
            *(f32 *)(ob + 0x68) = -b.z;
        }
        if (*(u32 *)(PC + 0xE70) == 2) {
            if (PC[0xE4D] == 0x1E) {
                sfx_play_if_idle(&gSfxPlayer, 0x148, 0x7F, 0x64, **(s32 **)(PC + 4), 2);
            }
            *(f32 *)(m + 0x34) -= PC[0xE4D] * 0.01f;
        } else if (*(u32 *)(PC + 0xE70) >= 3) {
            *(f32 *)(m + 0x34) = -80.0f;
        } else {
            *(f32 *)(m + 0x34) = *(f32 *)(PC + 0xE1C);
        }
        if (PC[0xE4F] != 0) {
            if (*(u16 *)(*(u8 **)(PC + 4) + 0x9A) == 0x66) {
                x = PC[0xE4F] / 6.0f;
                x = (1.0f - (x - 1.0f) * (x - 1.0f)) * 10.0f;
                *(f32 *)(PL + 0x5A4) = *(f32 *)(PC + 0xE1C) + x;
            }
            PC[0xE4F]--;
        }
    }
    for (i = 0; i < *(u16 *)(PC + 8); i++) {
        PuItem *it = (PuItem *)(PC + (i * 0x20 + 0xC));
        if (it->st == 0) {
            fire = (it->cnt == 1) ? fire : 0;
        }
        if (it->cnt == 0 || it->st == 3) {
            q = *(PuV *)it;
            if (it->st == 3) {
                register f32 g asm("$f4");
                it->y += it->vy;
                it->vy -= 0.2f;
                g = collision_get_floor(it->x, it->z, &n.x, 0) + 1.0f;
                if (it->y < g) {
                    it->y = g;
                }
                if (it->cnt++ >= 0xFB) {
                    it->st = 4;
                    it->cnt = 2;
                    sfx_play_varied(2, obj_spawn(0x08C904AC, 1, &q.x, 20.0f, NULL, 0), 4, 0);
                }
                q.y += 2.5f;
                obj_spawn(0x0CA50418, 1, &q.x, 1.0f, NULL, 0);
            }
            for (k = 0; k < 2; k++) {
                { register s32 kk asm("t0") = k * 0x4C; r = *(PuV *)(kk + PC + 0xDCC); }
                if (__builtin_fabs(q.x - r.x) < 7.0 && __builtin_fabs(q.z - r.z) < 7.0) {
                    bossfight_collect_item(k, i);
                    k = 3;
                }
            }
        } else if (it->cnt == 3) {
            f32 g;
            q = *(PuV *)it;
            obj_spawn(0x08850419, 1, &q.x, 2.0f, NULL, 0);
            it->x += it->vx;
            it->y += it->vy;
            it->z += it->vz;
            it->vy -= 0.1f;
            g = collision_get_floor(it->x, it->z, &n.x, NULL);
            if (g <= -500.0f) {
                u8 *sp = *(u8 **)(*(u8 **)(*(u8 **)PC + 0xB8) + 0x2C);
                *(PuV *)it = *(PuV *)(sp + 0xA0);
                PSU_DIV8(it->x);
                PSU_DIV8(it->y);
                PSU_DIV8(it->z);
                it->y += 10.0f;
            }
            if (it->y - 2.0f * it->vy < g || (*(u16 *)((u8 *)gCurLevel + 0x168) == 0x13 && g > 17.0f)) {
                it->x -= it->vx;
                it->z -= it->vz;
                it->vx *= -0.7f;
                it->vz *= -0.7f;
            } else if (it->y < g + 5.0f) {
                it->y = g + 5.0f;
                it->cnt = 0;
            }
        }
    }
    if (fire) {
        boss_defeat();
    }
}

typedef struct {
    u8 pad[0x18];
    s32 x18;
    s8 x1C;
    s8 x1D;
    u8 pad2[2];
} PEvt;
typedef struct {
    u8 pad[8];
    u16 count;
    u8 pad2[2];
    PEvt ev[1];
} PEvtList;
typedef struct {
    u8 pad[0x4C];
} PGroup;
inline void bossfight_give_items(s32 idx, u16 n) {
    s32 unused[1];
    s32 i;
    PEvt *e;
    for (i = 0; i < n; i++) {
        PEvtList *l = *(PEvtList **)((u8 *)gPlayer + 0x48C);
        u16 k = l->count++;
        e = &(*(PEvtList **)((u8 *)gPlayer + 0x48C))->ev[k];
        e->x1D = idx + 1;
        e->x18 = 0;
        e->x1C = 0;
    }
    {
        PGroup *g = *(PGroup **)((u8 *)gPlayer + 0x48C);
        g += idx;
        g->pad[0xDFC] += n;
    }
}

typedef struct {
    f32 x, y, z;
} PiV;
typedef struct {
    f32 v[3];
    u8 pad[0xC];
    void *obj;
    u8 kind;
    u8 type;
    u8 pad2[2];
} PiEnt;
typedef struct { u8 p0[0xC8]; s16 c8; s16 ca; u8 pCC[0x28]; s32 f4; } PiPl;
typedef struct { u8 **obj; u8 **o4; u16 n; } PiCc;
#define PIP ((u8 *)gPlayer)
#define PIC (*(u8 **)(PIP + 0x48C))
#define PIF(o, t) (*(t *)(PIC + (o)))
#define PI_DIV8(x)                                                                                                     \
    if ((x) != 0.0f) {                                                                                                 \
        *(u16 *)&(x) = ((*(u16 *)&(x) & 0xFF80) - 0x180) | (*(u16 *)&(x) & 0x7F);                                      \
    }
#define PI_ALLOC(e)                                                                                                    \
    {                                                                                                                  \
        u16 idx_ = PIF(8, u16)++;                                                                                      \
        e = &((PiEnt *)(PIC + 0xC))[idx_];                                                                          \
    }
s32 bossfight_init(u8 **obj, u8 init)
{
  s32 i;
  u16 n;
  u8 *o;
  PiEnt *e;
  f32 v[3];
  if (init)
  {
    if ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) == 0)
    {
      *((u8 **) (((u8 *) gPlayer) + 0x48C)) = (u8 *) heap_reserve(0xE78);
    }
    memset(*((u8 **) (((u8 *) gPlayer) + 0x48C)), 0, 0xE78);
    ((PiPl *) ((u8 *) gPlayer))->f4 = 2;
    ((PiCc *) (*((u8 **) (((u8 *) gPlayer) + 0x48C))))->obj = obj;
    ((PiPl *) ((u8 *) gPlayer))->c8 = 0x11;
    ((PiPl *) ((u8 *) gPlayer))->ca = 0;
    char_anim_play(2, *(*((void ***) (*((u8 **) (((u8 *) gPlayer) + 0x48C))))));
    *((s16 *) ((*(*((u8 ***) (*((u8 **) (((u8 *) gPlayer) + 0x48C)))))) + 0x13C)) = 0;
    *((f32 *) (((u8 *) gPlayer) + 0x34)) += 10.0f;
    *((PiV *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDCC)) = *((PiV *) (((u8 *) gPlayer) + 0x30));
    *((f32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDD8)) = *((f32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDDC)) = *((f32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDE0)) = 0.0f;
    *((f32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDF0)) = 1.0f;
    *((f32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDE4)) = 1.0f;
    *((f32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDE8)) = 0.0f;
    *((f32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDEC)) = 0.0f;
    *((u8 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE00)) = 0;
    ((PiCc *) (*((u8 **) (((u8 *) gPlayer) + 0x48C))))->n = 0;
    for (i = 0; i < (*((u16 *) (((u8 *) gCurLevel) + 8))); i++)
    {
      o = (*((u8 **) (((u8 *) gCurLevel) + 0xC))) + (i * 0xD0);
      if (((o != 0) && ((*((u8 **) (o + 0xC))) != 0)) && ((*((u8 **) (o + 0xC)))[3] == 2))
      {
        {
          u16 idx_ = (*((u16 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 8)))++;
          e = &((PiEnt *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xC))[idx_];
        }
        ;
        e->type = 0;
        e->obj = o;
        switch (*((u16 *) ((*((u8 **) (o + 0x1C))) + 2)))
        {
          case 2:
            *((u16 *) (o + 0xC8)) &= 0xFFF8;
            e->kind = 0;
            break;

          case 0x23:
            *((u16 *) (o + 0xC8)) &= 0xFFF9;
            e->kind = 2;
            break;

          case 0x24:
            *((u16 *) (o + 0xC8)) &= 0xFFF9;
            e->kind = 1;
            break;

        }

      }
      else
        if (((*((u16 **) (o + 0x1C))) != 0) && ((*(*((u16 **) (o + 0x1C)))) == 0x32))
      {
        {
          u16 idx_ = (*((u16 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 8)))++;
          e = &((PiEnt *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xC))[idx_];
        }
        ;
        e->kind = 5;
        e->type = 0;
        e->obj = o;
      }
      else
      {
        continue;
      }
      *((PiV *) e->v) = *((PiV *) (o + 0xA0));
      if (e->v[0] != 0.0f)
      {
        *((u16 *) (&e->v[0])) = (((*((u16 *) (&e->v[0]))) & 0xFF80) - 0x180) | ((*((u16 *) (&e->v[0]))) & 0x7F);
      }
      ;
      if (e->v[1] != 0.0f)
      {
        *((u16 *) (&e->v[1])) = (((*((u16 *) (&e->v[1]))) & 0xFF80) - 0x180) | ((*((u16 *) (&e->v[1]))) & 0x7F);
      }
      ;
      if (e->v[2] != 0.0f)
      {
        if (gPlayer || e)
        {
          *((u16 *) (&e->v[2])) = (((*((u16 *) (&e->v[2]))) & 0xFF80) - 0x180) | ((*((u16 *) (&e->v[2]))) & 0x7F);
        }
        else
        {
          *((u16 *) (&e->v[2])) = (((*((u16 *) (&e->v[2]))) & 0xFF80) - 0x180) | ((*((u16 *) (&e->v[2]))) & 0x7F);
        }
      }
      ;
    }

    *((s32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE64)) = 0;
    *((u8 **) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE14)) = ((u8 *) obj[0x2E]) + 0xA;
    *((u8 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDFC)) = 0;
    n = *((u16 *) ((*((u8 **) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE14))) + 0x16));
    { s32 j; for (j = 0; j < n; j++)
    {
      { PiEnt *e2; {
        u16 idx_ = (*((u16 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 8)))++;
        e2 = &((PiEnt *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xC))[idx_];
      }
      ;
      e2->type = 1;
      e2->obj = 0;
      e2->kind = 0; }
    } }

    *((u8 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDFC)) += n;
    *((u8 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDFD)) = 0;
    *((u8 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xDFE)) = 0;
    *((u8 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE01)) = 0;
    asset_load_persistent(D_800AEE34, 0);
    if (D_800AEE36 != 0)
    {
      asset_load_temp(D_800AEE36);
    }
    *((s32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE70)) = 0;
    sfx_play(&gSfxPlayer, 0xD7, 0x32, 0x55, gPlayer, 1);
    return 1;
  }
  if ((*((s32 *) (((u8 *) gPlayer) + 0xF4))) != 2)
  {
    return 0;
  }
  if ((*((u16 *) (((u8 *) gCurLevel) + 0x168))) == 8)
  {
    v[0] = *((f32 *) ((*obj) + 0x70));
    v[1] = *((f32 *) ((*obj) + 0x74));
    v[2] = *((f32 *) ((*obj) + 0x78));
    sfx_play_3d(&gSfxPlayer, 0x1B3, 0x7F, 0x82, &gCameraMatrix, v, *obj, 2);
  }
  *((u8 ***) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 4)) = obj;
  *((PiV *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE18)) = *((PiV *) ((*obj) + 0x70));
  *((f32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE24)) = *((f32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE28)) = *((f32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE2C)) = 0.0f;
  *((f32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE3C)) = 1.0f;
  *((f32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE30)) = 1.0f;
  *((f32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE34)) = 0.0f;
  *((f32 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE38)) = 0.0f;
  *((u8 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE4C)) = 1;
  *((f32 **) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE64)) = (f32 *) heap_reserve(0x50);
  (*((f32 **) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE64)))[2] = -1.0f;
  { u8 *pp; u8 *p0 = (u8 *)gPlayer; asm("":"=r"(p0):"0"(p0));for (i = 0; i < (*((s32 *) (((u8 *) gCurLevel) + 0x104))); i++)
  { asm("":"=r"(pp):"0"(p0));
    if (((u8 **) ((*((u8 **) (((u8 *) gCurLevel) + 0x108))) + (i * 0xC0))) == (*((u8 ***) ((*((u8 **) (((u8 *) pp) + 0x48C))) + 4))))
    {
      *((s16 *) ((*((u8 **) (pp + 0x48C))) + 0xE68)) = i;
    }
  }
  }

  *((u8 **) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE60)) = ((u8 *) obj[0x2E]) + 0xA;
  *((u8 **) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE6C)) = ((u8 *) obj[0x2E]) + 0x22;
  *((u8 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE48)) = 0;
  n = *((u16 *) ((*((u8 **) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE60))) + 0x16));
  { s32 j2; for (j2 = 0; j2 < n; j2++)
  {
    { PiEnt *e2; {
      u16 idx_ = (*((u16 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 8)))++;
      e2 = &((PiEnt *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xC))[idx_];
    }
    ;
    e2->type = 2;
    e2->obj = 0;
    e2->kind = 0; }
  } }

  *((u8 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE48)) += n;
  *((u8 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE49)) = 0;
  *((u8 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE4A)) = 0;
  *((u8 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE4D)) = 0;
  if ((*((u16 *) (((u8 *) obj) + 0x9A))) == 0x62)
  {
    for (i = 0; i < 3; i++)
    {
      {
        u16 idx_ = (*((u16 *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 8)))++;
        e = &((PiEnt *) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xC))[idx_];
      }
      ;
      e->type = 2;
      e->obj = 0;
      e->kind = 4;
    }

  }
  if ((*(*((u16 **) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE6C)))) >= 3)
  {
    *(*((u16 **) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 0xE6C))) = 2;
  }
  if ((*((void **) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 4))) != 0)
  {
    char_anim_play(2, *(*((void ***) ((*((u8 **) (((u8 *) gPlayer) + 0x48C))) + 4))));
  }
  return 1;
}

void boss_defeat(void) {
    void *temp_a1;

    if (M2C_FIELD(M2C_FIELD(gPlayer, void **, 0x48C), s32 *, 0xE70) == 0) {
        sfx_play(&gSfxPlayer, 0x124U, 0x7F, 0x64, gPlayer, 1);
        temp_a1 = M2C_FIELD(gPlayer, void **, 0x48C);
        if (M2C_FIELD(M2C_FIELD(*M2C_FIELD(temp_a1, void ***, 0), void **, 0xD8), u16 *, 0x110E) == 0x60) {
            sfx_play_if_idle(&gSfxPlayer, 0x158, 0x7F, 0x64, *M2C_FIELD(temp_a1, s32 **, 4), 2U);
        }
        M2C_FIELD(M2C_FIELD(gPlayer, void **, 0x48C), s32 *, 0xE70) = 1;
        trigger_fire(gCurLevel + 0x174,
                     M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(gPlayer, void **, 0x48C), void **, 0), void **, 0xB8),
                               s16 *, 0x26),
                     1, gCurLevel);
        M2C_FIELD(gPlayer, s8 *, 0x5CD) = 0;
    }
}

typedef struct {
    u8 p0[0xE01];
    u8 cnt;
    u8 p2;
    u8 busy;
    u8 p4[0x10];
    u8 *def;
    u8 p18[0x38];
} PhuE;
#define PH_PL ((u8 *)gPlayer)
#define PH_W (*(u8 **)(PH_PL + 0x48C))
u8 bossfight_hit_racer(s32 who) {
    if (who == 0) {
        PhuE *e = (PhuE *)PH_W;
        if (e->cnt != 0) {
            e->cnt += e->def[7] >> 1;
            return 1;
        }
        if (e->busy != 0) {
            return 0;
        }
        sfx_play(&gSfxPlayer, 0xD8, 0x7F, 100, gPlayer, 1);
    } else if ((u8)(PH_W[0xE4F] - 5) < 12) {
        return 0;
    }
    if (who == 0) {
        *(u16 *)(PH_PL + 0xC8) = 0x25;
        *(u16 *)(PH_PL + 0xCA) = 0;
        player_add_health(gPlayer, -*(u16 *)(*(u8 **)(*(u8 **)PH_W + 0xB8) + 0x22));
        switch ((u8)(((u8 (*)(void))rand_byte)() % 6)) {
            case 0:
                sfx_play_voice_line(&gSfxPlayer, 0x87, 0x7F, 100, &gCameraMatrix, 0, 1);
                break;
            case 1:
                sfx_play_voice_line(&gSfxPlayer, 0xB0, 0x7F, 100, &gCameraMatrix, 0, 1);
                break;
            case 2:
                sfx_play_voice_line(&gSfxPlayer, 0x88, 0x7F, 100, &gCameraMatrix, 0, 1);
                break;
            case 3:
                sfx_play_voice_line(&gSfxPlayer, 0xC7, 0x7F, 100, &gCameraMatrix, 0, 1);
                break;
            case 4:
                sfx_play_voice_line(&gSfxPlayer, 0xB1, 0x7F, 100, &gCameraMatrix, 0, 1);
                break;
            case 5:
                sfx_play_voice_line(&gSfxPlayer, 0x81, 0x7F, 100, &gCameraMatrix, 0, 1);
                break;
        }
        *(s32 *)(PH_PL + 0x318) = 0;
        if (*(s32 *)(PH_PL + 0xFC) == 0) {
            sfx_stop_owner(&gSfxPlayer, gPlayer);
        }
    } else {
        ai_play_sfx(**(s32 **)(PH_W + 4), 1);
        if (*(s32 **)(PH_W + 4) != 0) {
            char_anim_play(5, **(s32 **)(PH_W + 4));
        }
    }
    {
        PhuE *e = &((PhuE *)PH_W)[0] + 0;
        e = (PhuE *)(PH_W + who * 0x4C);
        e->cnt += e->def[7];
    }
    return 1;
}
const s32 D_800C1708_pad[2] = {0, 0};

typedef union {
    f32 f;
    u16 h[2];
} CadF;
typedef struct CadN {
    u16 id;
    u16 pad;
    struct CadN *next;
} CadN;
typedef struct {
    CadN *head;
    u8 p[20];
} CadC;
#define CAD_MUL8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F);                                                          \
    }
#define CAD_DIV8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                          \
    }
f32 collision_get_liquid_y(f32 x, f32 z) {
    s32 ids[50];
    s32 n, i, gx, gz;
    f32 inv;
    CadN *l;
    u8 *e;

    CAD_MUL8(x);
    CAD_MUL8(z);
    inv = 1.0f / (f32)(gCollisionCellSize * gCollisionCellScale);
    gx = x * inv;
    gz = z * inv;
    if (gx < 0 || gx >= gCollisionGridWidth || gz < 0 || gz >= gCollisionGridDepth) {
        return -10000.0f;
    }
    n = 0;
    {
        CadC *c = (CadC *)gCollisionCells;
        c += gx + gz * gCollisionGridWidth;
        l = c->head;
    }
    for (; l != NULL; l = l->next) {
        e = (u8 *)gCollisionObjs + l->id * 0xD0;
        if (*(s16 *)(e + 0xB0) <= x && *(s16 *)(e + 0xB4) <= z && x <= *(s16 *)(e + 0xB6) && z <= *(s16 *)(e + 0xBA)) {
            for (i = 0; i < n; i++) {
                if (ids[i] == l->id) {
                    i = n + 1;
                }
            }
            if (i <= n) {
                if (n < 4) {
                    ids[n++] = l->id;
                } else {
                    ((void (*)(void *))debug_printf)(&str_max_collides_reached);
                }
            }
        }
    }
    CAD_DIV8(x);
    CAD_DIV8(z);
    for (i = 0; i < n; i++) {
        e = (u8 *)gCollisionObjs + ids[i] * 0xD0;
        if (*(u16 **)(e + 0x1C) != NULL && (u16)(**(u16 **)(e + 0x1C) - 0x46) < 2) {
            return *(f32 *)(e + 0xA4) / 8.0f;
        }
    }
    return -10000.0f;
}

typedef struct CtsN {
    u16 id;
    u8 p2[2];
    struct CtsN *next;
} CtsN;
typedef struct {
    CtsN *head;
    u8 p[20];
} CtsC;
typedef struct {
    u16 id;
    u16 tri;
    f32 n[3];
} CtsK;
typedef struct {
    s16 x, y, z;
    u8 p6[0xA];
} CtsV;
typedef struct {
    s16 a, b;
} CtsP;
typedef struct { u8 *objs; u8 p4[4]; u16 cs, cs2, w, h; u8 p10[0xA0]; CtsC *cells; } CtsG;
extern CtsG cts_g __asm__("gCollisionObjs");
typedef struct { f32 x, y, z; } CtsVec;
extern CtsK cts_cache[10] __asm__("D_800A6E44");
f32 plane_get_y(f32, f32, void *, void *);
#define CTS_MUL8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F);                                                          \
    }
#define CTS_DIV8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                          \
    }
f32 collision_get_floor(f32 x, f32 z, f32 *nrm, u8 *kind)
{
  int new_var;
  f32 pt[3];
  f32 e1[3];
  f32 e2[3];
  f32 n[3];
  f32 best[3];
  CtsP d0;
  CtsP d1;
  CtsP d2;
  f32 h;
  f32 bh;
  register f32 zf asm("$f6");
  f32 r;
  CtsN *l;
  u8 *e;
  u8 found;
  s32 i;
  s32 t;
  s16 bt;
  CtsG *g;
  s32 cs;
  s32 gx;
  register f32 fx asm("$f4"); register f32 fz asm("$f2");
  s32 gz;
  u8 *m;
  register u32 w asm("$3");
  register u8 *vb asm("$7");
  CtsV *v0;
  CtsV *v1;
  bh = -10000.0f; zf = 0.0f;
  if (x != zf)
  {
    u16 t_ = *((u16 *) (&x));
    *((u16 *) (&x)) = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F);
  }
  ;
  if (z != zf)
  {
    u16 t_ = *((u16 *) (&z));
    *((u16 *) (&z)) = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F);
  }
  ;
  { register u16 *gp_ asm("$6"); gp_ = &((CtsG *)&cts_g)->cs; asm("":"=r"(gp_):"0"(gp_)); g = (CtsG *) gp_; }
  cs = ((u16 *) g)[0] * gCollisionCellScale;
  fx = x; 
  gx = ((s32) fx) / cs;
  fz = z; 
  nrm[2] = zf; nrm[0] = zf; nrm[1] = 1.0f;
  gz = ((s32) fz) / cs;
  if (fx < zf) goto fail;
  if (gx >= gCollisionGridWidth) goto fail;
  if (fz < zf) goto fail;
  if (gz >= gCollisionGridDepth) goto fail;
  {
    CtsC *cc = (CtsC *) gCollisionCells;
    cc += gx + (gz * gCollisionGridWidth);
    l = cc->head;
  }
  found = 0;
  if (l != 0) { register u8 *ob asm("$5"); ob = *(u8 **)((u8 *) g - 8);  do
  {
    e = ob + (l->id * 0xD0);
    if (((((e[0xCC] & 1) && ((*((s16 *) (e + 0xB0))) <= fx)) && ((*((s16 *) (e + 0xB4))) <= fz)) && (fx <= (*((s16 *) (e + 0xB6))))) && (fz <= (*((s16 *) (e + 0xBA)))))
    {
      found = 1;
    }
    else
    {
      l = l->next;
    }
  } while (({ register s32 c1 asm("$2"); register s32 c2 asm("$3"); c1 = l != 0; c2 = found ^ 1; c1 & c2; }));
  }

  if (!found)
  {
    goto fail;
  }
  if (((kind != 0) && ((*((u8 **) (e + 0xC))) != 0)) && ((*((u8 **) (e + 0xC)))[0x18] != 0))
  {
    *kind = (*((u8 **) (e + 0xC)))[0x18];
  }
  {
    register f32 dx asm("$f4"); register f32 dz asm("$f6"); register f32 a_ asm("$f8"); register f32 c_ asm("$f2"); register f32 k asm("$f0");
    dx = x; k = *((f32 *) (e + 0xA0)); dx = dx - k;
    a_ = *((f32 *) (e + 0x70)); dz = z; k = *((f32 *) (e + 0xA8)); a_ = dx * a_; dz = dz - k;
    k = *((f32 *) (e + 0x90)); dx = dx * k; c_ = *((f32 *) (e + 0x78)); c_ = dz * c_; k = *((f32 *) (e + 0x98)); dz = dz * k;
    a_ = a_ + c_; dx = dx + dz;
    x = a_; z = dx;
  }
  for (i = 0; i < 10; i++)
  {
    if (cts_cache[i].id == (*((u16 *) (e + 0xCA))))
    {
      m = *((u8 **) (e + 8));
      w = *(u32 *) (m + 0x14); w = w + cts_cache[i].tri * 4; w = *(u32 *) w; vb = *((u8 **) (m + 0xC));
      v0 = (CtsV *) (vb + ((w >> 22) * 0x10));
      v1 = (CtsV *) (vb + ((w >> 8) & 0x3FF0));  
      w = w << 2; w = w & 0x3FF0; vb = vb + w; asm("":"=r"(vb):"0"(vb));
      d0.a = x - v0->x;
      d0.b = z - v0->z;
      d1.a = x - v1->x;
      d1.b = z - v1->z;
      d2.a = x - ((CtsV *) vb)->x;
      d2.b = z - ((CtsV *) vb)->z;
      if (((((f32) ((d0.a * d1.b) - (d0.b * d1.a))) <= 0.0f) && (((f32) ((d1.a * d2.b) - (d1.b * d2.a))) <= 0.0f)) && (((f32) ((d2.a * d0.b) - (d2.b * d0.a))) <= 0.0f))
      {
        pt[0] = v0->x;
        pt[1] = v0->y;
        pt[2] = v0->z;
        r = plane_get_y(x, z, cts_cache[i].n, pt);
        { register f32 ya asm("$f8"); ya = (*((f32 *) (e + 0xA4)));
        nrm[0] = (cts_cache[i].n[0] * (*((f32 *) (e + 0x70)))) + (cts_cache[i].n[2] * (*((f32 *) (e + 0x90))));
        nrm[2] = (cts_cache[i].n[0] * (*((f32 *) (e + 0x78)))) + (cts_cache[i].n[2] * (*((f32 *) (e + 0x98))));
        h = r + ya; }
        nrm[1] = cts_cache[i].n[1];
        if (h != 0.0f)
        {
          u16 t_ = *((u16 *) (&h));
          *((u16 *) (&h)) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);
        }
        ;
        return h + 0.1f;
      }
    }
  }

  found = 0;
  { register s32 v_ asm("$2"); register s32 c_ asm("$3"); v_ = *(s32 *) (e + 8); asm(""::"r"(v_)); c_ = gDebugCollisionCount; v_ = *(u16 *) (v_ + 2); c_++; gDebugCollisionCount = c_; t = (v_ & 0x7FFF) - 1; }
  for (; t >= 0; t--)
  {
    m = *((u8 **) (e + 8));
    w = *(u32 *) (m + 0x14); w = w + t * 4; w = *(u32 *) w; vb = *((u8 **) (m + 0xC));
    v0 = (CtsV *) (vb + ((w >> 22) * 0x10));
    v1 = (CtsV *) (vb + ((w >> 8) & 0x3FF0));  
    w = w << 2; w = w & 0x3FF0; vb = vb + w; asm("":"=r"(vb):"0"(vb));
    d0.a = x - v0->x;
    d0.b = z - v0->z;
    d1.a = x - v1->x;
    d1.b = z - v1->z;
    d2.a = x - ((CtsV *) vb)->x;
    d2.b = z - ((CtsV *) vb)->z;
    if (((((f32) ((d0.a * d1.b) - (d0.b * d1.a))) <= 0.0f) && (((f32) ((d1.a * d2.b) - (d1.b * d2.a))) <= 0.0f)) && (((f32) ((d2.a * d0.b) - (d2.b * d0.a))) <= 0.0f))
    {
      e1[0] = v1->x - v0->x;
      e1[1] = v1->y - v0->y;
      e1[2] = v1->z - v0->z;
      if (e1[0] != 0.0f)
      {
        u16 t_ = *((u16 *) (&e1[0]));
        *((u16 *) (&e1[0])) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);
      }
      ;
      if (e1[1] != 0.0f)
      {
        u16 t_ = *((u16 *) (&e1[1]));
        *((u16 *) (&e1[1])) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);
      }
      ;
      if (e1[2] != 0.0f)
      {
        u16 t_ = *((u16 *) (&e1[2]));
        *((u16 *) (&e1[2])) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);
      }
      ;
      e2[0] = ((CtsV *) vb)->x - v0->x;
      e2[1] = ((CtsV *) vb)->y - v0->y;
      e2[2] = ((CtsV *) vb)->z - v0->z;
      if (e2[0] != 0.0f)
      {
        u16 t_ = *((u16 *) (&e2[0]));
        *((u16 *) (&e2[0])) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);
      }
      ;
      if (e2[1] != 0.0f)
      {
        u16 t_ = *((u16 *) (&e2[1]));
        *((u16 *) (&e2[1])) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);
      }
      ;
      if (e2[2] != 0.0f)
      {
        u16 t_ = *((u16 *) (&e2[2]));
        *((u16 *) (&e2[2])) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);
      }
      ;
      { register f32 *p2 asm("$6"); register f32 *p1 asm("$5"); register f32 *p0 asm("$4"); p0 = n; asm(""::"r"(p0)); p2 = e2; asm(""::"r"(p2)); p1 = e1; ((void (*)(f32 *, f32 *, f32 *))vec3_cross)(p0, p1, p2); }
      ((void (*)(f32 *))vec3_normalize)(n);
      if (n[1] > 0.0f)
      {
        pt[0] = v0->x;
        pt[1] = v0->y;
        pt[2] = v0->z;
        h = plane_get_y(x, z, n, pt) + (*((f32 *) (e + 0xA4)));
        new_var = bh < h;
        if (new_var | (found ^ 1))
        {
          *(CtsVec *) best = *(CtsVec *) n;
          { register f32 a4 asm("$f4"); register f32 a2 asm("$f2"); register f32 a6 asm("$f6"); register f32 a0 asm("$f0");
          a4 = n[0]; pt[0] = a4;
          a2 = *((f32 *) (e + 0x70)); a2 = a4 * a2; a6 = n[2]; a0 = *((f32 *) (e + 0x90)); a0 = a6 * a0; a2 = a2 + a0; n[0] = a2;
          a0 = *((f32 *) (e + 0x78)); a4 = a4 * a0; a0 = *((f32 *) (e + 0x98)); a6 = a6 * a0; a4 = a4 + a6; n[2] = a4; }
          *(CtsVec *) nrm = *(CtsVec *) n;
          found = 1;
          bt = t;
          bh = h;
        }
      }
    }
  }

  if (!found)
  {
    fail:
    if (kind != 0)
    {
      *kind = 7;
    }
    return -10000.0f;
  }
  cts_cache[gFloorCacheNext].id = *((u16 *) (e + 0xCA));
  cts_cache[gFloorCacheNext].tri = bt;
  *(CtsVec *) cts_cache[gFloorCacheNext].n = *(CtsVec *) best;
  if ((++gFloorCacheNext) == 10)
  {
    gFloorCacheNext = 0;
  }
  if (bh != 0.0f)
  {
    u16 t_ = *((u16 *) (&bh));
    *((u16 *) (&bh)) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);
  }
  ;
  return bh + 0.1f;
}

#define CTT_BUILD(M)                                                                                                   \
    memset(M, 0, 0x40);                                                                                                \
    {                                                                                                                  \
        f32 q = *(f32 *)(o + 0x20);                                                                                    \
        s = 1.0f / (q * q);                                                                                            \
    }                                                                                                                  \
    (M)[0] = *(f32 *)(o + 0x70) * s;                                                                                   \
    (M)[4] = *(f32 *)(o + 0x74) * s;                                                                                   \
    (M)[8] = *(f32 *)(o + 0x78) * s;                                                                                   \
    (M)[1] = *(f32 *)(o + 0x80) * s;                                                                                   \
    (M)[5] = *(f32 *)(o + 0x84) * s;                                                                                   \
    (M)[9] = *(f32 *)(o + 0x88) * s;                                                                                   \
    (M)[2] = *(f32 *)(o + 0x90) * s;                                                                                   \
    (M)[6] = *(f32 *)(o + 0x94) * s;                                                                                   \
    (M)[10] = *(f32 *)(o + 0x98) * s;                                                                                  \
    (M)[15] = 1.0f;
void collision_world_to_obj(u8 *o, f32 *m, f32 *out, f32 x, f32 y, f32 z) {
    f32 t[16];
    f32 s;

    if (m == NULL) {
        CTT_BUILD(t);
        out[0] = x - *(f32 *)(o + 0xA0);
        out[1] = y - *(f32 *)(o + 0xA4);
        out[2] = z - *(f32 *)(o + 0xA8);
        mtx_mul_vec3(out, t, out);
    } else {
        if (m[15] == 0.0f) {
            CTT_BUILD(m);
        }
        out[0] = x - *(f32 *)(o + 0xA0);
        out[1] = y - *(f32 *)(o + 0xA4);
        out[2] = z - *(f32 *)(o + 0xA8);
        mtx_mul_vec3(out, m, out);
    }
}

inline void collision_list_add(CollList *c, s32 id, s32 kind, f32 x, f32 y, f32 z, u8 fl) {
    CVec *v;
    if (c != 0) {
        if (c->n >= 50) {
            ((void (*)(void *))debug_printf)(&str_too_many_collisions);
            return;
        }
        c->ids[c->n] = id;
        c->kinds[c->n] = kind;
        c->flags[c->n] = fl;
        v = &c->pos[c->n];
        v->x = x;
        v->y = y;
        v->z = z;
        c->n++;
    }
}

f32 plane_get_y(f32 arg0, f32 arg1, void *arg2, void *arg3) {
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;

    temp_ft2 = M2C_FIELD(arg2, f32 *, 0);
    temp_ft3 = M2C_FIELD(arg2, f32 *, 4);
    temp_ft1 = M2C_FIELD(arg2, f32 *, 8);
    return ((((temp_ft2 * M2C_FIELD(arg3, f32 *, 0)) + (temp_ft3 * M2C_FIELD(arg3, f32 *, 4)) +
              (temp_ft1 * M2C_FIELD(arg3, f32 *, 8))) -
             (temp_ft2 * arg0)) -
            (temp_ft1 * arg1)) /
           temp_ft3;
}

typedef struct {
    s16 a;
    s16 b;
} S2;
inline void collision_edge_normal(S2 *out, S2 *in, s16 *ctl) {
    int new_var;
    s32 pad[2];
    s32 m = 0xFFFF0000;
    s16 *new_var2;
    if (ctl[0] > 0) {
        *out = *in;
        return;
    }
    if (ctl[0] < 0) {
        out->a = -in->a;
        out->b = -in->b;
        return;
    }
    new_var2 = ctl + 2;
    new_var = (((*((s32 *)new_var2)) & m) >> 16) > 0;
    m = new_var;
    if (m) {
        out->a = in->b;
        out->b = -((long long)in->a);
    } else {
        out->a = -in->b;
        out->b = in->a;
    }
}

const char rodata_800C1710[] __asm__("str_max_collides_reached") = "Max Collides Reached!";

const char rodata_800C1728[] __asm__("str_too_many_collisions") = "Too many collisions...";

typedef struct {
    u16 cs0;
    u16 cs1;
    u16 w;
    u16 h;
    u8 pad[0xA0];
    CadC *cells;
} CrcG;
extern CrcG crc_g __asm__("gCollisionCellSize");
typedef struct {
    S2 n;
    u16 v0;
    u16 v1;
} CrcE;
typedef struct {
    s32 cnt;
    u8 p4[0xC];
    CrcE *e;
} CrcL;
u8 collision_push_from_walls(void *clv, f32 *p, f32 x, f32 y, f32 z, f32 r) {
    s32 ids[4];
    s16 p0[3];
    s16 p1[3];
    S2 nv;
    f32 r2;
    u8 ret;
    f32 inv;
    s32 gx0, gz0, gx1, gz1;
    s32 gx, gz;
    s32 n, i, j;
    CadN *l;
    u8 *e;
    CrcL *el;
    s32 verts;
    f32 dx, dz, ex, ez;
    f32 t0, t1;
    f32 nx, nz, k, d;
    CollList *cl = clv;
    CrcG *g;
    register s32 a0 asm("$5"); s32 a2;
    register f32 px asm("$f14");

    ret = 0;
    CAD_MUL8(p[0]);
    CAD_MUL8(p[1]);
    CAD_MUL8(p[2]);
    CAD_MUL8(x);
    CAD_MUL8(y);
    CAD_MUL8(z);
    r += 0.3f;
    CAD_MUL8(r);
    g = &crc_g;
    inv = 1.0f / (f32)(g->cs0 * gCollisionCellScale);
    gx0 = p[0] - r; gx0 = gx0 * inv;
    gz0 = p[2] - r; gz0 = gz0 * inv;
    gx1 = p[0] + r; gx1 = (s32)(gx1 * inv) + 1;
    gz1 = p[2] + r; gz1 = (s32)(gz1 * inv) + 1;
    if (g->w < gx1) goto none;
    if ((g->h < gz1) | (gx0 < 0)) goto none;
    if (gz0 < 0) goto none;
    n = 0;
    {
    CadC **cp;
    for (gx = gx0; gx < gx1; gx++) {
        for (gz = gz0, cp = &g->cells; gz < gz1; gz++) {
                l = ({ register CadC *cell asm("$4") = &(*cp)[gx + gz * ((u16 *)cp)[-82]]; cell->head; });
                for (; l != NULL; l = l->next) {
                    e = (u8 *)gCollisionObjs + l->id * 0xD0;
                    if ((e[0xCC] & 1) && *(s16 *)(e + 0xB0) <= p[0] + r && *(s16 *)(e + 0xB4) <= p[2] + r &&
                        p[0] - r <= *(s16 *)(e + 0xB6) && p[2] - r <= *(s16 *)(e + 0xBA)) {
                        for (i = 0; i < n; i++) {
                            if (ids[i] == l->id) {
                                i = n + 1;
                            }
                        }
                        if (i <= n) {
                            if (n < 4) {
                                ids[n++] = l->id;
                            } else {
                                ((void (*)(void *))debug_printf)(&str_max_collides_reached);
                            }
                        }
                    }
                }
        }
    }
    }
    r2 = r * r;
    if (n == 0) {
none:
        CAD_DIV8(p[0]);
        CAD_DIV8(p[1]);
        CAD_DIV8(p[2]);
        return 0;
    }
    for (i = 0; i < n; i++) {
        e = (u8 *)gCollisionObjs + ids[i] * 0xD0;
        el = *(CrcL **)(*(u8 **)(e + 8) + 0x1C);
        verts = *(s32 *)(*(u8 **)(e + 8) + 0xC);
        if (gCollisionReverse != 0) {
            j = 0;
        } else {
            j = el->cnt - 1;
        }
        while (gCollisionReverse != 0 ? j < el->cnt : j >= 0) {
            {
            register s32 eo asm("$16");
            eo = j * 8;
            mtxf_mul_vec3s(p0, e + 0x70, verts + ((CrcE *)(eo + (s32)el->e))->v0 * 0x10);
            dx = p0[0] - p[0];
            dz = p0[2] - p[2];
            {
                s32 *c = *(s32 **)(e + 4);
                S2 *in;
                s32 t;
                eo = eo + (s32)el->e; in = (S2 *)eo;
                t = (s32)(c[0] & 0xFFFF0000) >> 16;
                if (t > 0) {
                    nv = *in;
                } else if (t < 0) {
                    nv.a = -in->a;
                    nv.b = -in->b;
                } else if (((s32)(c[1] & 0xFFFF0000) >> 16) > 0) {
                    nv.a = in->b;
                    nv.b = -in->a;
                } else {
                    nv.a = -in->b;
                    nv.b = in->a;
                }
            }
            }
            if (__builtin_fabs(dx * nv.a + dz * nv.b) * 0.00390625 < r - 0.008f) {
                mtxf_mul_vec3s(p1, e + 0x70, verts + el->e[j].v1 * 0x10);
                {
                register s32 b0 asm("$3"); register s32 b2 asm("$4");
                register f32 u asm("$f8"); register f32 w asm("$f6"); register f32 q asm("$f4"); register f32 h asm("$f0"); register f32 pz asm("$f2");
                a0 = p0[0]; asm volatile(""); b0 = p1[0]; u = a0 - b0; u = dx * u;
                asm("":"=m"(p0[2]):"m"(p0[2]),"f"(u)); a2 = p0[2]; asm volatile(""); b2 = p1[2]; px = p[0]; w = a2 - b2; w = dz * w;
                h = b0; ex = h - px;
                pz = p[2]; b0 = b0 - a0; q = b0; q = ex * q;
                h = b2; ez = h - pz; b2 = b2 - a2; h = b2; h = ez * h;
                t0 = u + w; t1 = q + h;
                }
                if ((t0 > 0.0f) & (t1 > 0.0f)) {
                    t0 = (t0 * p1[1] + t1 * p0[1]) / (t0 + t1);
                    if (p[1] + 22.4f < t0 && (y + 22.4f < p0[1] || y + 22.4f < p1[1])) {
                        nx = nv.a;
                        nz = nv.b;
                        if ((a0 - x) * nx + (a2 - z) * nz > 0.0f) {
                            nx = -nx;
                            nz = -nz;
                        }
                        {
                        register f32 d asm("$f4"); register f32 q asm("$f4"); register f32 a asm("$f2"); register f32 h asm("$f0"); register f32 rr asm("$f6");
                        a = dx * nx; h = dz * nz; d = a + h; a = r; h = 0.8f; d = d * 0.00390625f; rr = a + h; d = d + rr;
                        if (a < d) {
                            a = dx * -nx; h = dz * -nz; d = a + h; d = d * 0.00390625f; d = d + rr;
                            a = d * nx; q = d * nz; a = a * 0.00390625f; q = q * 0.00390625f; a = px + a; h = p[2]; h = h + q; p[0] = a; p[2] = h;
                        } else if (d > 0.0f) {
                            h = d * nx; q = d * nz; h = h * 0.00390625f; q = q * 0.00390625f; h = px + h; a = p[2]; a = a + q; p[0] = h; p[2] = a;
                        }
                        }
                        collision_list_add(cl, (s32)((u8 *)gCollisionObjs + ids[i] * 0xD0), ids[i] + 1,
                                                nx * 0.00390625f, 0.0f, nz * 0.00390625f, 3);
                        *(f32 *)((u8 *)cl + 0x14) = t0;
                        ret = 1;
                    }
                } else {
                    s16 *c = NULL;
                    if (dx * dx + dz * dz < r2) {
                        c = p0;
                    } else if (ex * ex + ez * ez < r2) {
                        c = p1;
                    }
                    if (c != NULL && p[1] + 22.4f < c[1]) {
                        nx = x - c[0];
                        nz = z - c[2];
                        {
                        register f32 kk asm("$f4"); register f32 dd asm("$f4"); register f32 a asm("$f2"); register f32 h asm("$f0"); register f32 x0 asm("$f6"); register f32 z0 asm("$f4");
                        a = sqrtf(nx * nx + nz * nz); h = 1.0f; kk = h / a;
                        nx *= kk;
                        nz *= kk;
 a = (c[0] - p[0]) * nx; a = a + (c[2] - p[2]) * nz; a = a + r; h = 0.001f; dd = a + h;
                        if (dd > 0.0f) {
                            p[0] += dd * nx; p[2] += dd * nz;
                        }
                        }
                        collision_list_add(cl, (s32)((u8 *)gCollisionObjs + ids[i] * 0xD0), ids[i] + 1, nx, 0.0f, nz, 3);
                        ret = 1;
                        *(f32 *)((u8 *)cl + 0x14) = c[1];
                    }
                }
            }
            if (gCollisionReverse != 0) {
                j++;
            } else {
                j--;
            }
        }
    }
    CAD_DIV8(p[0]);
    CAD_DIV8(p[1]);
    CAD_DIV8(p[2]);
    return ret;
}

typedef struct {
    s16 nx;
    s16 nz;
    u16 v0;
    u16 v1;
} CttEdge;
typedef struct {
    s32 count;
    s32 pad4;
    s32 nverts;
    s16 (*verts)[2];
    CttEdge *edges;
} CttShadow;
typedef struct {
    s16 x, y, z;
    u8 pad[0xA];
} CttVtx;
#define CTT_M (*(u8 **)(obj + 8))
s32 collision_circle_in_shape(void *obj_, void *s_, f32 x, f32 z, f32 r, u8 *out, s32 axis_)
{
  u8 *obj = obj_;
  CttShadow *s = s_;
  f32 p0[4];
  f32 p1[4];
  f32 p2[4];
  s32 i;
  u32 j;
  f32 dx;
  f32 dz;
  f32 rr;
  s32 ax; s32 axis; s32 nv;
  s32 az;
  s32 bx;
  s32 bz;
  CttEdge *e;
  s16 *av;
  s16 *bv;
  CttVtx *vt;
  u32 *tri;
  nv = s->nverts; axis = *(volatile s32 *)&axis_;
  rr = r * r;
  for (i = 0; i < s->nverts; i++)
  {
    if ((((s->verts[i][0] - x) * (s->verts[i][0] - x)) + ((s->verts[i][1] - z) * (s->verts[i][1] - z))) < rr)
    {
      *out = 1;
      return 1;
    }
  }

  for (i = 0; i < s->count; i++)
  {
    e = &s->edges[i];
    av = s->verts[e->v0];
    dx = av[0] - x;
    dz = av[1] - z;
    bv = s->verts[e->v1];
    if ((__builtin_fabs((dx * e->nx) + (dz * e->nz)) * 0.00390625) < (r - 0.008f))
    {
      if ((0.0f < ((dx * (av[0] - bv[0])) + (dz * (av[1] - bv[1])))) && (0.0f < (((bv[0] - x) * (bv[0] - av[0])) + ((bv[1] - z) * (bv[1] - av[1])))))
      {
        *out = 1;
        return 1;
      }
    }
  }

  if ((*out) == 0)
  {
    return 1;
  }
  if ((*((u16 *) ((*((u8 **) (obj + 8))) + 2))) & 0x8000)
  {
    switch (axis)
    {
      case 0:
        if ((*((s16 *) ((*((u8 **) (obj + 8))) + 0x22))) < x)
      {
        if (x < (*((s16 *) ((*((u8 **) (obj + 8))) + 0x28))))
        {
          if ((*((s16 *) ((*((u8 **) (obj + 8))) + 0x24))) < z)
          {
            if (z < (*((s16 *) ((*((u8 **) (obj + 8))) + 0x2A))))
            {
              return 1;
            }
          }
        }
      }
        return 0;

      case 1:
        if ((*((s16 *) ((*((u8 **) (obj + 8))) + 0x20))) < x)
      {
        if (x < (*((s16 *) ((*((u8 **) (obj + 8))) + 0x26))))
        {
          if ((*((s16 *) ((*((u8 **) (obj + 8))) + 0x24))) < z)
          {
            if (z < (*((s16 *) ((*((u8 **) (obj + 8))) + 0x2A))))
            {
              return 1;
            }
          }
        }
      }
        return 0;

      case 2:
        if ((*((s16 *) ((*((u8 **) (obj + 8))) + 0x20))) < x)
      {
        if (x < (*((s16 *) ((*((u8 **) (obj + 8))) + 0x26))))
        {
          if ((*((s16 *) ((*((u8 **) (obj + 8))) + 0x22))) < z)
          {
            if (z < (*((s16 *) ((*((u8 **) (obj + 8))) + 0x28))))
            {
              return 1;
            }
          }
        }
      }
        return 0;

    }

  }
  for (i = 0; (u32)i < ((*((u16 *) ((*((u8 **) (obj + 8))) + 2))) & 0x7FFF); i++)
  {
    tri = (*((u32 **) ((*((u8 **) (obj + 8))) + 0x14))) + i;
    vt = *((CttVtx **) ((*((u8 **) (obj + 8))) + 0xC));
    switch (axis)
    {
      case 0:
        p0[0] = x - vt[(*tri) >> 22].y;
        p0[1] = z - vt[(*tri) >> 22].z;
        p1[0] = x - vt[((*tri) >> 12) & 0x3FF].y;
        p1[1] = z - vt[((*tri) >> 12) & 0x3FF].z;
        p2[0] = x - vt[((*tri) >> 2) & 0x3FF].y;
        p2[1] = z - vt[((*tri) >> 2) & 0x3FF].z;
        break;

      case 1:
        p0[0] = x - vt[(*tri) >> 22].x;
        p0[1] = z - vt[(*tri) >> 22].z;
        p1[0] = x - vt[((*tri) >> 12) & 0x3FF].x;
        p1[1] = z - vt[((*tri) >> 12) & 0x3FF].z;
        p2[0] = x - vt[((*tri) >> 2) & 0x3FF].x;
        p2[1] = z - vt[((*tri) >> 2) & 0x3FF].z;
        break;

      case 2:
        p0[0] = x - vt[(*tri) >> 22].x;
        p0[1] = z - vt[(*tri) >> 22].y;
        p1[0] = x - vt[((*tri) >> 12) & 0x3FF].x;
        p1[1] = z - vt[((*tri) >> 12) & 0x3FF].y;
        p2[0] = x - vt[((*tri) >> 2) & 0x3FF].x;
        p2[1] = z - vt[((*tri) >> 2) & 0x3FF].y;
        break;

    }

    if (((p0[0] * p1[1]) - (p0[1] * p1[0])) <= 0.0f)
    {
      if ((((p1[0] * p2[1]) - (p1[1] * p2[0])) <= 0.0f) && (((p2[0] * p0[1]) - (p2[1] * p0[0])) <= 0.0f))
      {
        if ((p0[0] != p1[0]) || (p0[1] != p1[1]))
        {
          if (i)
          {
            *out = 0;
            return 1;
          }
          else
          {
            *out = 0;
            return 1;
          }
        }
      }
    }
    else
      if ((((p1[0] * p2[1]) - (p1[1] * p2[0])) >= 0.0f) && (((p2[0] * p0[1]) - (p2[1] * p0[0])) >= 0.0f))
    {
      if ((p0[0] != p1[0]) || (p0[1] != p1[1]))
      {
        *out = 0;
        return 1;
      }
    }
  }

  *out = 2;
  return 0;
}

typedef struct {
    s16 x, z;
} CetN;
typedef struct {
    CetN n;
    u16 a, b;
} CetE;
typedef struct {
    s32 n;
    u8 p4[8];
    CetN *v;
    CetE *e;
} CetS;
void collision_push_from_edges(CetS *s, f32 *px, f32 *pz, f32 tx, f32 tz, f32 r, CetN *out, u8 *hit, s32 axis)
{
  CetN nn;
  CetN en;
  CetN res;
  u8 any;
  f32 ox;
  f32 oz;
  s32 done;
  s32 c8;
  s32 i;
  u8 have;
  s32 iter;
  register f32 r2 asm("$f26");
  u16 va;
  u16 vb;
  CetE *e;
  CetN *a;
  CetN *b;
  f32 x;
  f32 z;
  f32 dx;
  f32 dz;
  f32 ex;
  f32 ez;
  f32 d;
  f32 pen;
  f32 len;
  f32 k;
  u8 mode;
  s32 t0;
  s32 t1;
  any = 0;
  have = 0;
  ox = *px;
  iter = 0;
  r2 = r * r;
  oz = *pz;
  *hit = 0;
  res.x = 0;
  res.z = 0;
  do
  {
    done = 1;
    for (i = 0; i < s->n; i++)
    {
      { register s32 q asm("$2"); q = i * 8; e = (CetE *)(q + (s32)s->e); }
      va = e->a;
      a = &s->v[va];
      x = *px;
      {
      register s32 h asm("$2"); register s32 h1 asm("$3");
      h = a->x; dx = h - x; h = e->n.x; z = *pz; h1 = a->z; ex = h; dz = h1 - z; h = e->n.z; ez = h;
      }
      vb = e->b;
      b = &s->v[vb];
      if ((__builtin_fabs((dx * ex) + (dz * ez)) * 0.00390625) < (r - 0.008f))
      {
        { f32 q = (tx - x) * ex; f32 r = (tz - z) * ez; d = q + r; asm("":"=f"(d):"0"(d)); d *= 0.00390625f; }
        mode = 0; any = 1;
        en = e->n;
        if (d < 0.0f)
        {
          d = -d;
          en.x = -en.x;
          en.z = -en.z;
        }
        if (({ register f32 q asm("$f2"); register f32 w asm("$f4"); register f32 y asm("$f0"); q = a->x; q = q - tx; y = en.x; w = q * y; (w + ((a->z - tz) * en.z)) * 0.00390625f; }) <= 0.0f)
        {
          if ((((dx * (a->x - b->x)) + (dz * (a->z - b->z))) > 0.0f) && ((((b->x - (*px)) * (b->x - a->x)) + ((b->z - (*pz)) * (b->z - a->z))) > 0.0f))
          {
            mode = 1;
          }
          if (mode != 0)
          {
            if (mode == 1)
            {
              nn.x = en.x;
              nn.z = en.z;
              if (!have)
              {
                res = nn;
                have = 1;
              }
              else
                if (axis == 0)
              {
                t0 = nn.x << 16;
                t1 = res.x;
                t0 = t0 >> 16;
                if (t0 < 0)
                {
                  t0 = -t0;
                }
                if (t1 < 0)
                {
                  t1 = -t1;
                }
                if (t0 >= t1)
                {
                  res.x = nn.x;
                }
              }
              else
              {
                t0 = nn.z << 16;
                t1 = res.z;
                t0 = t0 >> 16;
                if (t0 < 0)
                {
                  t0 = -t0;
                }
                if (t1 < 0)
                {
                  t1 = -t1;
                }
                if (t0 >= t1)
                {
                  res.z = nn.z;
                }
              }
            }
            else
            {
              nn.x = tx - s->v[va].x;
              nn.z = tz - s->v[va].z;
              len = __builtin_sqrtf((nn.x * nn.x) + (nn.z * nn.z));
              k = 256.0f / len;
              nn.x = nn.x * k;
              nn.z = nn.z * k;
              if (!have)
              {
                res = nn;
                have = 1;
              }
              else
                if (axis == 0)
              {
                t0 = nn.x << 16;
                t1 = res.x;
                t0 = t0 >> 16;
                if (t0 < 0)
                {
                  t0 = -t0;
                }
                if (t1 < 0)
                {
                  t1 = -t1;
                }
                if (t0 >= t1)
                {
                  res.x = nn.x;
                }
              }
              else
              {
                t0 = nn.z << 16;
                t1 = res.z;
                t0 = t0 >> 16;
                if (t0 < 0)
                {
                  t0 = -t0;
                }
                if (t1 < 0)
                {
                  t1 = -t1;
                }
                if (t0 >= t1)
                {
                  res.z = nn.z;
                }
              }
            }
            { f32 x; CetN *a;
            { register s32 q asm("$2"); q = s->e[i].a * 4; a = (CetN *)(q + (s32)s->v); }
            x = *px;
            pen = (((((a->x - x) * nn.x) * 0.00390625f) + (((a->z - (*pz)) * nn.z) * 0.00390625f)) + r) + 0.16f;
            if (pen > 0.0f)
            {
              if (pen <= (d + 0.4f))
              {
                *px = x + (pen * (nn.x * 0.00390625f));
                *pz += pen * (nn.z * 0.00390625f);
              }
              else
                if (mode == 2)
              {
                *px = tx;
                *pz = tz;
              }
              done = 0;
              iter++;
            }
            }
          }
        }
        if (mode == 0)
        {
          { f32 x, z; register f32 dx asm("$f2"); register f32 dz asm("$f0"); CetN *a, *b;
          { register s32 q asm("$2"); q = va * 4; a = (CetN *)(q + (s32)s->v); }
          x = *px;
          z = *pz;
          dx = a->x - x;
          dz = a->z - z;
          if (((dx * dx) + (dz * dz)) < r2)
          {
            mode = 2;
          }
          else
          {
            { register s32 q asm("$3"); q = vb * 4; b = (CetN *)(q + (s32)s->v); }
            dx = b->x - x;
            dz = b->z - z;
            if (((dx * dx) + (dz * dz)) < r2)
            {
              mode = 2;
              va = vb;
            }
          }
          }
          if (mode != 0)
          {
            *hit = 2;
            nn.x = tx - s->v[va].x;
            nn.z = tz - s->v[va].z;
            len = __builtin_sqrtf((nn.x * nn.x) + (nn.z * nn.z));
            k = 256.0f / len;
            { f32 x; CetN *a; register s32 nx asm("$3"); register s32 nz asm("$5"); register f32 fx asm("$f2"); register f32 fz asm("$f0"); fx = nn.x; fx = fx * k; fz = nn.z; fz = fz * k; nx = fx; nz = fz; nn.x = nx; nn.z = nz;
            { register s32 q asm("$4"); s32 w; w = va * 4; q = (s32)s->v; a = (CetN *)(w + q); }
            x = *px;
            pen = (((((a->x - x) * nn.x) * 0.00390625f) + (((a->z - (*pz)) * nn.z) * 0.00390625f)) + r) + 0.001f;
            if (pen > 0.0f)
            {
              *px = x + ((pen * nn.x) * 0.00390625f);
              done = 0;
              iter++;
              *pz += (pen * nn.z) * 0.00390625f;
            }
            }
            if (!have)
            {
              res = nn;
              have = 1;
            }
            else
              if (axis == 0)
            {
              { s16 sv; sv = nn.x; t0 = sv; asm("":"=r"(t0):"0"(t0));
              t1 = res.x;
              if (t0 < 0)
              {
                t0 = -t0;
              }
              if (t1 < 0)
              {
                t1 = -t1;
              }
              if (t0 >= t1)
              {
                res.x = sv;
              } }
            }
            else
            {
              { s16 sv; sv = nn.z; t0 = sv; asm("":"=r"(t0):"0"(t0));
              t1 = res.z;
              if (t0 < 0)
              {
                t0 = -t0;
              }
              if (t1 < 0)
              {
                t1 = -t1;
              }
              if (t0 >= t1)
              {
                res.z = sv;
              } }
            }
          }
        }
        else
        {
          *hit = 1;
        }
      }
    }

  }
  while (({ s32 q; q = done ^ 1; asm("":"=r"(q):"0"(q)); c8 = iter < 8; q & c8; }));
  if ((c8 ^ 1) | (any ^ 1))
  {
    out->x = ox - (*px);
    out->z = oz - (*pz);
    { register f32 q asm("$f2"); q = __builtin_sqrtf((out->x * out->x) + (out->z * out->z));
    asm("":"=f"(q):"0"(q)); r2 = q; }
    if (r2 > 0.01f)
    {
      r2 = 256.0f / r2;
      out->x = out->x * r2;
      out->z = out->z * r2;
    }
    else
    {
      out->x = 0x100;
      out->z = 0;
    }
    *px = tx;
    *pz = tz;
    return;
  }
  out->x = *(u16 *)&res.x; asm volatile("");
  out->z = *(u16 *)&res.z;
}

u8 collision_sphere_hits(f32 *pos, f32 r, u8 trig, s16 *id, u8 ground, s32 mode) {
    s32 ids[50];
    s32 ids2[4];
    f32 lp[3];
    f32 m[4][4];
    S2 en;
    s16 va[4];
    s16 vb[4];
    u8 axis;
    s32 n, n2, i, k, gx, gz, gx0, gz0, gx1, gz1;
    u8 hit;
    CadN *l;
    u8 *e;
    u8 *gb;
    u8 *tp;
    u8 *gc;
    u8 *ed;
    u8 *ee;
    s32 vt;
    u16 f;
    f32 s, rs;
    f32 dx, dz, ex, ez, ta, tb, rr;
    s16 *v;
    u16 *t;

    n2 = 0;
    hit = 0;
    axis = 3;
    if (ground && (collision_get_floor(pos[0], pos[2] + r * 0.8f, lp, NULL) > pos[1] - r ||
                   collision_get_floor(pos[0] - r * 0.6f, pos[2] - r * 0.4f, lp, NULL) > pos[1] - r ||
                   collision_get_floor(pos[0] + r * 0.6f, pos[2] - r * 0.4f, lp, NULL) > pos[1] - r)) {
        return 1;
    }
    CAD_MUL8(pos[0]);
    CAD_MUL8(pos[1]);
    CAD_MUL8(pos[2]);
    CAD_MUL8(r);
    memset(m, 0, 0x40);
    gb = (u8 *)&gCollisionCellSize;
    s = 1.0f / (f32)(*(u16 *)gb * gCollisionCellScale);
    gx0 = pos[0] - r;
    gz0 = pos[2] - r;
    gx1 = pos[0] + r;
    gz1 = pos[2] + r;
    gx0 = gx0 * s;
    gz0 = gz0 * s;
    gx1 = (s32)(gx1 * s) + 1;
    gz1 = (s32)(gz1 * s) + 1;
    if (gx1 > gCollisionGridWidth || gz1 > gCollisionGridDepth || gx0 < 0 || gz0 < 0) {
        goto out;
    }
    {
        n = 0;
        if (gx0 < gx1) {
        gc = gb + 0xA8;
        do {
            for (gz = gz0; gz < gz1; gz++) {
                {
                    CadC *c = *(CadC **)gc;
                    c += gx0 + gz * *(u16 *)(gc - 0xA4);
                    l = c->head;
                }
                for (; l != NULL; l = l->next) {
                    e = (u8 *)gCollisionObjs + l->id * 0xD0;
                    if (!(e[0xCC] & 1)) {
                        if (*(s16 *)(e + 0xB0) <= pos[0] + r && *(s16 *)(e + 0xB4) <= pos[2] + r &&
                            *(s16 *)(e + 0xB2) <= pos[1] + r && pos[0] - r <= *(s16 *)(e + 0xB6) &&
                            pos[2] - r <= *(s16 *)(e + 0xBA) && pos[1] - r <= *(s16 *)(e + 0xB8)) {
                            for (i = 0; i < n; i++) {
                                if (ids[i] == l->id) {
                                    i = n + 1;
                                }
                            }
                            if (i <= n) {
                                if (n < 50) {
                                    ids[n++] = l->id;
                                } else {
                                    ((void (*)(void *))debug_printf)(&str_max_collides_reached);
                                }
                            }
                        }
                    } else {
                        if (*(s16 *)(e + 0xB0) <= pos[0] + r && *(s16 *)(e + 0xB4) <= pos[2] + r &&
                            pos[0] - r <= *(s16 *)(e + 0xB6) && pos[2] - r <= *(s16 *)(e + 0xBA)) {
                            for (i = 0; i < n2; i++) {
                                if (ids2[i] == l->id) {
                                    i = n2 + 1;
                                }
                            }
                            if (i <= n2) {
                                ids2[n2++] = l->id;
                            }
                        }
                    }
                }
            }
        } while (++gx0 < gx1);
        }
        for (i = 0; i < n; i++) {
            e = (u8 *)gCollisionObjs + ids[i] * 0xD0;
            f = *(u16 *)(e + 0xC8);
            if (f & 4) {
                if ((!(f & 0x800) || mode != 2) && (!(f & 0x2000) || mode == 3) && (!(f & 0x8000) || mode != 3)) {
                    s = 1.0f / *(f32 *)(e + 0x20);
                    m[0][0] = *(f32 *)(e + 0x70) * s * s;
                    m[1][0] = *(f32 *)(e + 0x74) * s * s;
                    m[2][0] = *(f32 *)(e + 0x78) * s * s;
                    m[0][1] = *(f32 *)(e + 0x80) * s * s;
                    m[1][1] = *(f32 *)(e + 0x84) * s * s;
                    m[2][1] = *(f32 *)(e + 0x88) * s * s;
                    m[0][2] = *(f32 *)(e + 0x90) * s * s;
                    m[1][2] = *(f32 *)(e + 0x94) * s * s;
                    m[2][2] = *(f32 *)(e + 0x98) * s * s;
                    lp[0] = pos[0] - *(f32 *)(e + 0xA0);
                    lp[1] = pos[1] - *(f32 *)(e + 0xA4);
                    lp[2] = pos[2] - *(f32 *)(e + 0xA8);
                    mtx_mul_vec3(lp, (f32 *)m, lp);
                    rs = r * s;
                    tp = *(u8 **)(e + 8);
                    axis = 3;
                    if (collision_circle_in_shape(e, *(u8 **)(tp + 0x18), lp[1], lp[2], rs, &axis, 0) & 0xFF) {
                        tp = *(u8 **)(*(u8 **)(e + 8) + 0x18) + 0x14;
                        axis = 3;
                        if (collision_circle_in_shape(e, tp, lp[0], lp[2], rs, &axis, 1) &
                            0xFF) {
                            tp = *(u8 **)(*(u8 **)(e + 8) + 0x18) + 0x28;
                            axis = 3;
                            if (collision_circle_in_shape(e, tp, lp[0], lp[1], rs, &axis,
                                                   2) &
                                0xFF) {
                                if (trig) {
                                    trigger_check_collide(e, gCurLevel, 0);
                                    t = *(u16 **)(e + 0x1C);
                                    if (t != NULL && (*t == 0x15 || *t == 0x45 || *t == 0x58) && id != NULL &&
                                        *id != -1) {
                                        ((s16 *)t)[5] = *id;
                                        levobj_run(e, NULL, 1);
                                    }
                                }
                                if (mode != 2) {
                                    { CAD_DIV8(pos[0]); CAD_DIV8(pos[1]); CAD_DIV8(pos[2]); return 1; }
                                }
                                hit = 1;
                            }
                        }
                    }
                }
            }
        }
        if (hit) {
            { CAD_DIV8(pos[0]); CAD_DIV8(pos[1]); CAD_DIV8(pos[2]); return 1; }
        }
        if (n2 != 0) for (i = 0; i < n2; i++) {
            e = (u8 *)gCollisionObjs + ids2[i] * 0xD0;
            ed = *(u8 **)(*(u8 **)(e + 8) + 0x1C);
            vt = *(s32 *)(*(u8 **)(e + 8) + 0xC);
            if (gCollisionReverse != 0) {
                k = 0;
            } else {
                k = *(s32 *)ed - 1;
            }
            while (gCollisionReverse != 0 ? k < *(s32 *)ed : k >= 0) {
                mtxf_mul_vec3s(va, e + 0x70, vt + *(u16 *)(*(u8 **)(ed + 0x10) + k * 8 + 4) * 0x10);
                dx = va[0] - pos[0];
                dz = va[2] - pos[2];
                ee = (u8 *)(k * 8) + *(s32 *)(ed + 0x10);
                {
                    s32 *ctl = *(s32 **)(e + 4);
                    s32 c0 = (ctl[0] & -0x10000) >> 16;
                    if (c0 > 0) {
                        en = *(S2 *)ee;
                    } else if (c0 < 0) {
                        en.a = -((S2 *)ee)->a;
                        en.b = -((S2 *)ee)->b;
                    } else if (((ctl[1] & -0x10000) >> 16) > 0) {
                        en.a = ((S2 *)ee)->b;
                        en.b = -((S2 *)ee)->a;
                    } else {
                        en.a = -((S2 *)ee)->b;
                        en.b = ((S2 *)ee)->a;
                    }
                }
                if ((en.a != 0 || en.b != 0) &&
                    __builtin_fabs(dx * en.a + dz * en.b) * 0.00390625 < r - 0.008f) {
                    mtxf_mul_vec3s(vb, e + 0x70, vt + *(u16 *)(*(u8 **)(ed + 0x10) + k * 8 + 6) * 0x10);
{ f32 p, q; p = va[0] - vb[0]; { f32 r = p; p = dx * r; } q = va[2] - vb[2]; { f32 r = q; q = dz * r; } ta = p + q; }
                    ex = vb[0] - pos[0];
                    ez = vb[2] - pos[2];
{ f32 p, q; p = vb[0] - va[0]; { f32 r = p; p = ex * r; } q = vb[2] - va[2]; { f32 r = q; q = ez * r; } tb = p + q; }
                    if ((ta > 0.0f) & (tb > 0.0f)) {
                        ta = (ta * vb[1] + tb * va[1]) / (ta + tb); if (pos[1] < ta) {
                            { CAD_DIV8(pos[0]); CAD_DIV8(pos[1]); CAD_DIV8(pos[2]); return 1; }
                        }
                    } else {
                        rr = r * r;
                        v = NULL;
                        if (dx * dx + dz * dz < rr) {
                            v = va;
                        } else if (ex * ex + ez * ez < rr) {
                            v = vb;
                        }
                        if (v != NULL && pos[1] < v[1]) {
                            { CAD_DIV8(pos[0]); CAD_DIV8(pos[1]); CAD_DIV8(pos[2]); return 1; }
                        }
                    }
                }
                if (gCollisionReverse != 0) {
                    k++;
                } else {
                    k--;
                }
            }
        }
    }
out:
    CAD_DIV8(pos[0]);
    CAD_DIV8(pos[1]);
    CAD_DIV8(pos[2]);
    return 0;
}

typedef struct CroN { s32 idx; struct CroN *next; } CroN;
typedef struct { u8 *c; u8 pad[0x4C]; f32 lo; f32 hi; u8 pad2[0x50]; u16 flags; u8 pad3[0x16]; } CroO;
typedef struct { u32 x0; CroN *list; u8 pad[0x10]; } CroC;
extern CroO *cro_objs __asm__("D_800E9E98");
extern CroC *cro_cells __asm__("gCollisionCells");
extern u16 cro_w __asm__("gCollisionCellSize");
extern u16 cro_h __asm__("gCollisionCellScale");
extern u16 cro_nx __asm__("gCollisionGridWidth");
extern u16 cro_nz __asm__("gCollisionGridDepth");
void *collision_push_from_enemy(f32 *pos, void *unused, f32 r, s32 excl, u8 any)
{
    CroO *hit = NULL;
    register s32 x0 asm("$7");
    s32 z0, x1, z1, x, z;
    CroC *cell;
    CroN *n;
    CroO *o;
    u8 *c;
    f32 dx, dz, d, k;
    register s32 nx asm("$6"); register s32 nz asm("$5");
    register u16 *pw asm("$4");

    if (pos == NULL) return NULL;
    { register f32 px asm("$f0"); register f32 pz asm("$f2"); px = pos[0]; pz = pos[2];
    { f32 fx = px - r; asm volatile(""::"f"(fx),"f"(pz)); asm("":"=r"(pw):"0"(&cro_w)); x0 = fx; }
    z0 = pz - r;
    x1 = px + r;
    z1 = pz + r; }

    d = 1.0f / (f32)((s32)(*pw * cro_h) / 8);
    x0 = x0 * d;
    z0 = z0 * d;
    x1 = x1 * d;
    z1 = z1 * d;
    if (x0 < 0) x0 = 0;
    if (z0 < 0) z0 = 0;
    if (x1 < 0) x1 = 0;
    if (z1 < 0) z1 = 0;
    nx = cro_nx;
    if (x1 >= nx) x1 = nx - 1;
    nz = cro_nz;
    if (z1 >= nz) z1 = nz - 1;
    if (x0 >= nx) x0 = nx - 1;
    if (z0 >= nz) z0 = nz - 1;
    for (x = x0; x <= x1; x++) {
        for (z = z0; z <= z1; z++) {
            cell = &cro_cells[x + z * cro_nx];
            if (cell == NULL) continue;
            for (n = cell->list; n != NULL; n = n->next) {
                o = &cro_objs[n->idx];
                c = o->c;
                c = o->c;
                if ((c != (u8 *)excl || any) && (o->flags & 1) && c[0x138] && (u8)obj_anim_check_state(o)) {
                dx = pos[0] - *(f32 *)(o->c + 0x70);
                dz = pos[2] - *(f32 *)(o->c + 0x78);
                if (pos[1] + r > *(f32 *)(o->c + 0x74) + o->lo && pos[1] - r < *(f32 *)(o->c + 0x74) + o->hi) {
                    d = dx * dx + dz * dz;
                    if (d < (*(f32 *)(o->c + 0x124) + r) * (*(f32 *)(o->c + 0x124) + r)) {
                        d = __builtin_fsqrt(d);
                        hit = o;
                        if (d != 0.0f) {
                            dx /= d;
                            dz /= d;
                            k = *(f32 *)(hit->c + 0x124) + r - d;
                            dx *= k;
                            dz *= k;
                            pos[0] += dx * 0.5f;
                            pos[2] += dz * 0.5f;
                        }
                    }
                }
                }
            }
        }
    }
    return hit;
}

typedef struct {
    u16 id;
    s8 a[3];
    u8 f;
} CgtE;
typedef struct {
    s32 n;
    CgtE e[10];
} CgtL;
#define CGT_TRI ((u8 (*)(u8 *, u8 *, f32, f32, f32, s8 *, s32))collision_circle_in_shape)
#define CGT_EDGE ((void (*)(u8 *, f32 *, f32 *, f32, f32, f32, s16 *, u8 *, s32))collision_push_from_edges)
typedef struct {
    u16 sx, sz, w, h;
    u8 pad[0xA0];
    CadC *cells;
} CgtG;
#define CG (*(CgtG *)&gCollisionCellSize)
typedef struct { f32 x, y, z; } V3;
u8 collision_gather_tris(CgtL *cl, V3 *a, V3 *b, f32 r, CollList *out) {
    CgtG *g;
    s32 ids[50];
    f32 v[3];
    f32 w[3];
    f32 nrm[3];
    f32 m[16];
    s16 h[2];
    s8 k;
    u8 fl;
    s32 gx0, gz0, gx1, gz1;
    s32 gx, gz;
    s32 n, i, j;
    f32 inv, pad;
    CadN *l;
    u8 *e;
    u8 ret;
    s32 slot;
    f32 rr;
    u8 *tri;
    s8 *kp;

    ret = 0;
    CAD_MUL8(a->x);
    CAD_MUL8(a->y);
    CAD_MUL8(a->z);
    CAD_MUL8(b->x);
    CAD_MUL8(b->y);
    CAD_MUL8(b->z);
    CAD_MUL8(r);
    memset(m, 0, 0x40);
    g = &CG;
    inv = 1.0f / (f32)(g->sx * CG.sz);
    {
        f32 z = a->z;
        f32 x = a->x;
        gx0 = x - r - 1.0f;
        gz0 = z - r - 1.0f;
        gx1 = x + r + 1.0f;
        gz1 = z + r + 1.0f;
        gx0 *= inv;
        gz0 *= inv;
        gx1 = (s32)(gx1 * inv) + 1;
        gz1 = (s32)(gz1 * inv) + 1;
    }
    if (gx1 > CG.w || gz1 > CG.h || gx0 < 0 || gz0 < 0) {
        CAD_DIV8(a->x);
        CAD_DIV8(a->y);
        CAD_DIV8(a->z);
        CAD_DIV8(b->x);
        CAD_DIV8(b->y);
        CAD_DIV8(b->z);
        return 0;
    }
    n = 0;
    pad = r + 1.6f;
    for (gx = gx0; gx < gx1; gx++) {
        for (gz = gz0; gz < gz1; gz++) {
            CadC *c = *(CadC **)((u8 *)&CG + 0xA8);
            c = &c[gx + gz * CG.w];
            for (l = c->head; l != NULL; l = l->next) {
                e = (u8 *)gCollisionObjs + l->id * 0xD0;
                if (!(e[0xCC] & 1) && *(s16 *)(e + 0xB0) <= a->x + pad && *(s16 *)(e + 0xB4) <= a->z + pad &&
                    a->x - pad <= *(s16 *)(e + 0xB6) && a->z - pad <= *(s16 *)(e + 0xBA) &&
                    *(s16 *)(e + 0xB2) <= a->y + pad && a->y - pad <= *(s16 *)(e + 0xB8)) {
                    for (i = 0; i < n; i++) {
                        if (ids[i] == l->id) {
                            i = n + 1;
                        }
                    }
                    if (i <= n) {
                        if (n < 50) {
                            ids[n] = l->id;
                            n++;
                        } else {
                            ((void (*)(void *))debug_printf)(&str_max_collides_reached);
                        }
                    }
                }
            }
        }
    }
    if (gCollisionReverse != 0) {
        i = 0;
    } else {
        i = n - 1;
    }
    while (gCollisionReverse ? i < n : i >= 0) {
        s32 *p = (s32 *)(i * 4 + (s32)ids);
        s32 id = *p;
        u8 **ep = (u8 **)&gCollisionObjs;
        e = *ep + id * 0xD0;
        if (*(u8 **)(e + 0xC) != NULL && (*(u8 **)(e + 0xC))[3] == 4) {
            if (gCollisionReverse != 0) {
                if (i < n - 1) {
                    p[0] = p[1];
                    p[1] = id;
                    e = *ep + p[0] * 0xD0;
                }
            } else if (i > 0) {
                p[0] = p[-1];
                p[-1] = id;
                e = *ep + p[0] * 0xD0;
            }
        }
        if (!(*(u16 *)(e + 0xC8) & 2) && (*(s32 *)(e + 0x14) == 0 || (*(u16 *)(e + 0xC8) & 0x20))) {
            goto next;
        }
        if (*(u16 *)(e + 0xC8) & 0x800) {
            if (out != NULL && *(s32 *)((u8 *)out + 0x18) == 2) goto next;
        }
        if ((*(u16 *)(e + 0xC8) & 0x2000) && (out == NULL || *(s32 *)((u8 *)out + 0x18) != 3)) {
            goto next;
        }
        if (*(u16 *)(e + 0xC8) & 0x8000) {
            if (out != NULL && *(s32 *)((u8 *)out + 0x18) == 3) goto next;
        }
        {
            inv = 1.0f / *(f32 *)(e + 0x20);
            slot = -1;
            pad = inv * inv;
            if (cl != NULL) {
                for (gx = 0; gx < cl->n; gx++) {
                    if (ids[i] == cl->e[gx].id) {
                        slot = gx;
                        gx = cl->n;
                    }
                }
                if (slot == -1 && cl->n < 10) {
                    slot = cl->n++;
                    cl->e[slot].id = ids[i];
                    cl->e[slot].a[2] = 3;
                    cl->e[slot].a[1] = 3;
                    cl->e[slot].a[0] = 3;
                }
            }
            if ((*(u8 **)(e + 0x10) == NULL) & (cl != NULL)) {
                cl->e[slot].f = 1;
            }
            m[0] = *(f32 *)(e + 0x70) * pad;
            m[4] = *(f32 *)(e + 0x74) * pad;
            m[8] = *(f32 *)(e + 0x78) * pad;
            m[1] = *(f32 *)(e + 0x80) * pad;
            m[5] = *(f32 *)(e + 0x84) * pad;
            m[9] = *(f32 *)(e + 0x88) * pad;
            m[2] = *(f32 *)(e + 0x90) * pad;
            m[6] = *(f32 *)(e + 0x94) * pad;
            m[10] = *(f32 *)(e + 0x98) * pad;
            v[0] = a->x - *(f32 *)(e + 0xA0);
            v[1] = a->y - *(f32 *)(e + 0xA4);
            v[2] = a->z - *(f32 *)(e + 0xA8);
            mtx_mul_vec3(v, m, v);
            rr = r * inv;
            if (cl == NULL) {
                kp = &k;
                k = 3;
            } else {
                kp = &cl->e[slot].a[0];
            }
            if (CGT_TRI(e, *(u8 **)(*(u8 **)(e + 8) + 0x18), v[1], v[2], rr, kp, 0)) {
                if (cl == NULL) {
                    kp = &k;
                    k = 3;
                } else {
                    kp = &cl->e[slot].a[1];
                }
                if (CGT_TRI(e, *(u8 **)(*(u8 **)(e + 8) + 0x18) + 0x14, v[0], v[2], rr, kp, 1)) {
                    if (cl == NULL) {
                        kp = &k;
                        k = 3;
                    } else {
                        kp = &cl->e[slot].a[2];
                    }
                    if (CGT_TRI(e, *(u8 **)(*(u8 **)(e + 8) + 0x18) + 0x28, v[0], v[1], rr, kp, 2)) {
                        u8 *x;
                        if ((*(u8 **)(e + 0x10) != NULL) & (cl != NULL)) {
                            cl->e[slot].f = 1;
                        }
                        x = *(u8 **)(e + 0x10);
                        if (x != NULL) {
                            m[0] = *(f32 *)(x + 0) * pad;
                            m[4] = *(f32 *)(*(u8 **)(e + 0x10) + 4) * pad;
                            m[8] = *(f32 *)(*(u8 **)(e + 0x10) + 8) * pad;
                            m[1] = *(f32 *)(*(u8 **)(e + 0x10) + 0x10) * pad;
                            m[5] = *(f32 *)(*(u8 **)(e + 0x10) + 0x14) * pad;
                            m[9] = *(f32 *)(*(u8 **)(e + 0x10) + 0x18) * pad;
                            m[2] = *(f32 *)(*(u8 **)(e + 0x10) + 0x20) * pad;
                            m[6] = *(f32 *)(*(u8 **)(e + 0x10) + 0x24) * pad;
                            m[10] = *(f32 *)(*(u8 **)(e + 0x10) + 0x28) * pad;
                            w[0] = b->x - *(f32 *)(*(u8 **)(e + 0x10) + 0x30);
                            w[1] = b->y - *(f32 *)(*(u8 **)(e + 0x10) + 0x34);
                            w[2] = b->z - *(f32 *)(*(u8 **)(e + 0x10) + 0x38);
                        } else {
                            w[0] = b->x - *(f32 *)(e + 0xA0);
                            w[1] = b->y - *(f32 *)(e + 0xA4);
                            w[2] = b->z - *(f32 *)(e + 0xA8);
                        }
                        mtx_mul_vec3(w, m, w);
                        if (*(u16 *)(e + 0xC8) & 4) {
                            if (!CGT_TRI(e, *(u8 **)(*(u8 **)(e + 8) + 0x18), w[1], w[2], (k = 3, rr), &k, 0)) {
                                CGT_EDGE(*(u8 **)(*(u8 **)(e + 8) + 0x18), &v[1], &v[2], w[1], w[2], rr, h, &fl, 0);
                                nrm[0] = (*(f32 *)(e + 0x80) * h[0] + *(f32 *)(e + 0x90) * h[1]) * 0.00390625f;
                                nrm[1] = (*(f32 *)(e + 0x84) * h[0] + *(f32 *)(e + 0x94) * h[1]) * 0.00390625f;
                                nrm[2] = (*(f32 *)(e + 0x88) * h[0] + *(f32 *)(e + 0x98) * h[1]) * 0.00390625f;
                            } else if (!CGT_TRI(e, *(u8 **)(*(u8 **)(e + 8) + 0x18) + 0x28, w[0], w[1], (k = 3, rr), &k, 2)) {
                                CGT_EDGE(*(u8 **)(*(u8 **)(e + 8) + 0x18) + 0x28, &v[0], &v[1], w[0], w[1], rr, h, &fl, 1);
                                nrm[0] = (*(f32 *)(e + 0x70) * h[0] + *(f32 *)(e + 0x80) * h[1]) * 0.00390625f;
                                nrm[1] = (*(f32 *)(e + 0x74) * h[0] + *(f32 *)(e + 0x84) * h[1]) * 0.00390625f;
                                nrm[2] = (*(f32 *)(e + 0x78) * h[0] + *(f32 *)(e + 0x88) * h[1]) * 0.00390625f;
                            } else if (!CGT_TRI(e, *(u8 **)(*(u8 **)(e + 8) + 0x18) + 0x14, w[0], w[2], (k = 3, rr), &k, 1)) {
                                CGT_EDGE(*(u8 **)(*(u8 **)(e + 8) + 0x18) + 0x14, &v[0], &v[2], w[0], w[2], rr, h, &fl, 0);
                                nrm[0] = (*(f32 *)(e + 0x70) * h[0] + *(f32 *)(e + 0x90) * h[1]) * 0.00390625f;
                                nrm[1] = (*(f32 *)(e + 0x74) * h[0] + *(f32 *)(e + 0x94) * h[1]) * 0.00390625f;
                                nrm[2] = (*(f32 *)(e + 0x78) * h[0] + *(f32 *)(e + 0x98) * h[1]) * 0.00390625f;
                            } else {
                                *(V3 *)v = *(V3 *)w;
                                nrm[0] = nrm[2] = 0.0f;
                                nrm[1] = 1.0f / inv;
                            }
                            nrm[0] *= inv;
                            nrm[1] *= inv;
                            nrm[2] *= inv;
                            collision_list_add(out, (s32)e, ids[i] + 1, nrm[0], nrm[1], nrm[2], fl);
                            mtx_mul_vec3((f32 *)a, (f32 *)(e + 0x70), v);
                            ret = 1;
                        } else {
                            collision_list_add(out, (s32)e, ids[i] + 1, 0.0f, 0.0f, 0.0f, 0);
                        }
                    }
                }
            }
        }
    next:
        if (gCollisionReverse != 0) {
            i++;
        } else {
            i--;
        }
    }
    if (cl != NULL) {
        for (i = 0; i < cl->n; i++) {
            if (cl->e[i].f == 0) {
                cl->e[i] = cl->e[cl->n--];
                i--;
            } else {
                cl->e[i].f = 0;
            }
        }
    }
    CAD_DIV8(a->x);
    CAD_DIV8(a->y);
    CAD_DIV8(a->z);
    CAD_DIV8(b->x);
    CAD_DIV8(b->y);
    CAD_DIV8(b->z);
    return ret;
}

typedef struct CctN {
    u16 id;
    u16 pad;
    struct CctN *next;
} CctN;
typedef struct {
    CctN *head;
    u8 p[20];
} CctC;
#define CCT_MUL8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F);                                                          \
    }
typedef union { f32 f; u16 h[2]; } CmsF;
#define CMS_M8(x) \
    if ((x).f != 0.0f) { \
        u16 t_ = (x).h[0]; \
        (x).h[0] = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F); \
    }
#define CMS_M8(x) \
    if ((x) != 0.0f) { \
        u16 t_ = *(u16 *)&(x); \
        *(u16 *)&(x) = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F); \
    }
typedef struct CmsN { u16 id; u8 p2[2]; struct CmsN *next; } CmsN;
typedef struct { CmsN *list; u8 p4[0x14]; } CmsC;
typedef struct { u8 p0[0x18]; u8 *tris; } CmsM;
typedef struct { u8 p0[8]; CmsM *m; u8 pC[0x10]; u16 *d; f32 sc; u8 p24[0x4C]; f32 ax, ay, az; u8 p7C[4]; f32 bx, by, bz; u8 p8C[4]; f32 cx, cy, cz; u8 p9C[4]; f32 px, py, pz; u8 pAC[4]; s16 x0, y0, z0, x1, y1, z1; u8 pBC[0xC]; u16 fl; u8 pCA[2]; u8 cfl; u8 pCD[3]; } CmsO;
static inline CmsC *cms_cell(CmsC *a, s32 i) { CmsC *b = &a[i]; return b; }
s32 collision_circle_in_shape(void *, void *, f32, f32, f32, u8 *, s32);
s32 collision_point_is_solid(f32 x, f32 y, f32 z) {
    f32 g[4];
    f32 p[3];
    f32 m[4][4];
    u8 f = 3;
    f32 s;
    CmsN *n;
    CmsO *o;

    if ((x < 0.0f) | (z < 0.0f)) {
        return 0;
    }
    if (y < collision_get_floor(x, z, g, NULL)) {
        return 1;
    }
    CMS_M8(x);
    CMS_M8(y);
    CMS_M8(z);
    s = gCollisionCellSize * gCollisionCellScale;
    if (s * gCollisionGridWidth < x) {
        return 0;
    }
    if (s * gCollisionGridDepth < z) {
        return 0;
    }
    memset(m, 0, 0x40);
    s = 1.0f / s;
    n = cms_cell((CmsC *)gCollisionCells, (s32)(x * s) + (s32)(z * s) * gCollisionGridWidth)->list;
    while (n != NULL) {
        o = &((CmsO *)gCollisionObjs)[n->id];
        if (!(o->cfl & 1) && o->x0 <= x && o->z0 <= z && x <= o->x1 && z <= o->z1 && o->y0 <= y && y <= o->y1) {
            s = 1.0f / o->sc;
            if ((o->fl & 4) && !(o->d != NULL && *o->d == 0xB)) {
                m[0][0] = o->ax * s * s;
                m[1][0] = o->ay * s * s;
                m[2][0] = o->az * s * s;
                m[0][1] = o->bx * s * s;
                m[1][1] = o->by * s * s;
                m[2][1] = o->bz * s * s;
                m[0][2] = o->cx * s * s;
                m[1][2] = o->cy * s * s;
                m[2][2] = o->cz * s * s;
                p[0] = x - o->px;
                p[1] = y - o->py;
                p[2] = z - o->pz;
                mtx_mul_vec3(p, (f32 *)m, p);
                f = 3;
                if ((u8)collision_circle_in_shape(o, o->m->tris, p[1], p[2], 0.1f, &f, 0)) {
                    f = 3;
                    if ((u8)collision_circle_in_shape(o, o->m->tris + 0x14, p[0], p[2], 0.1f, &f, 1)) {
                        f = 3;
                        if ((u8)collision_circle_in_shape(o, o->m->tris + 0x28, p[0], p[1], 0.1f, &f, 2)) {
                            return 1;
                        }
                    }
                }
            }
        }
        n = n->next;
    }
    return 0;
}

#define fabs __builtin_fabs
u8 collision_sweep(CollList *c, CVec *a, CVec *b, f32 r, s32 tris, u8 down, u8 *outk, u8 wide) {
    CVec n;
    CVec t;
    u8 k;
    f32 lo, hi;
    f32 m0, m1;
    u8 hit;
    register f32 h asm("$f26");
    f32 ox, oz;
    f32 ax, az, bx, bz;
    f32 mx, mz;
    f32 half;
    f32 lim;
    f32 mag;
    f32 inv;
    f32 d;
    s32 i;

    hit = 0;
    c->n = 0;
    if (outk != NULL) {
        *outk = 0;
    }
    if (down) {
        a->y -= r;
        k = 0;
        b->y -= r;
        if (((u8 (*)(CollList *, CVec *, CVec, f32))collision_push_from_walls)(c, a, *b, r)) {
            hit = 1;
        }
        a->y += r;
        b->y += r;
        if (wide) {
            m0 = r * 0.6f;
            m1 = r * 0.4f;
            h = collision_get_floor(a->x - m0, a->z - m1, &n.x, &k);
            ox = -r * 0.3f;
            oz = -r * 0.2f;
            lo = collision_get_floor(a->x + m0, a->z - m1, &t.x, &k);
            if (h < lo) {
                h = lo;
                n = t;
                ox = -ox;
            }
            lo = collision_get_floor(a->x, a->z + m0, &t.x, &k);
            if (h < lo) {
                h = lo;
                n = t;
                oz = m1;
                ox = 0.0f;
            }
        } else {
            oz = 0.0f;
            ox = 0.0f;
            h = collision_get_floor(a->x, a->z, &n.x, &k);
        }
        if (a->y - r < h) {
            hit = 1;
            if (outk != NULL) {
                *outk = k;
            }
            if (a->y - r + 2.8f < h) {
                lo = collision_get_floor(b->x + ox, b->z + oz, &n.x, &k);
                i = 0;
                if (lo < a->y - r + 2.8f) {
                    lim = 0.7f;
                    bx = b->x + ox;
                    bz = b->z + oz;
                    half = 0.5f;
                    ax = a->x + ox;
                    az = a->z + oz;
                    while (n.y > lim && i < 6) {
                        mx = (bx + ax) * half;
                        mz = (bz + az) * half;
                        i++;
                        if (collision_get_floor(mx, mz, &n.x, &k) < a->y - r + 2.8f) {
                            bx = mx;
                            bz = mz;
                        } else {
                            ax = mx;
                            az = mz;
                        }
                    }
                    if (i == 6) {
                        n.x = b->x - a->x;
                        n.y = 0.0f;
                        n.z = b->z - a->z;
                    }
                } else {
                    a->x = b->x;
                    h = lo;
                    a->z = b->z;
                }
            }
            if (n.y < 0.7f) {
                t = n;
                mag = sqrtf(t.x * t.x + t.z * t.z);
                if (fabs(mag) != 0.0) {
                    mag = 1.0f / mag;
                    t.x *= mag;
                    t.z *= mag;
                    d = (b->x - a->x) * t.x + (b->z - a->z) * t.z;
                    if (d < 0.0f) {
                        d = -d;
                    }
                    a->x += t.x * d;
                    a->z += t.z * d;
                    h = collision_get_floor(a->x + ox, a->z + oz, &t.x, NULL);
                    if (a->y - r < h) {
                        if (h - 1.0f < a->y - r) {
                            { register f32 yy asm("$f0") = h + r; a->y = yy; }
                        } else {
                            a->x = b->x;
                            a->z = b->z;
                            mag = collision_get_floor(a->x, a->z, &t.x, NULL);
                            if (a->y - r < mag) {
                                a->y = mag + r;
                            }
                        }
                    }
                }
            } else {
                { register f32 yy asm("$f0") = h + r; a->y = yy; }
            }
            collision_list_add(c, 0, 0, n.x, n.y, n.z, 0);
        } else if (k == 7) {
            if (outk != NULL) {
                *outk = k;
            }
        }
    }
    i = 0;
    while (((u8 (*)(s32, CVec *, CVec *, f32, CollList *))collision_gather_tris)(tris, a, b, r, c) && ++i < 6) {
    }
    if (i >= 6) {
        *a = *b;
    }
    return hit;
}

typedef struct { void *a; void *b; void *c; } CffG;
typedef struct { u16 x0, x1, z0, z1; } CffF;
typedef struct { s16 id; u8 x0, z0, x1, z1; } CffT;
typedef struct { void *head; void *p4; CffF **fl; CffT **tr; u16 ntr; u16 nfl; u8 p14[4]; } CffC;
extern CffG cff_g __asm__("gCameraParams");
void collision_update_zones(f32 *pos, u8 fl) {
    s32 cs = gCollisionCellScale * (gCollisionCellSize >> 3);
    f32 c = cs;
    f32 s = gCollisionCellSize >> 3;
    s32 gx = pos[0] / c;
    s32 gz = pos[2] / c;
    s32 sx = pos[0] / s;
    s32 sz = pos[2] / s;
    CffC *cell;
    s32 i;

    if (gx >= 0 && (gx < gCollisionGridWidth && gz >= 0) && gz < gCollisionGridDepth) {
        cell = &((CffC *)gCollisionCells)[gx + gz * gCollisionGridWidth];
        if (fl) {
            for (i = 0; i < cell->nfl; i++) {
                CffF *f = cell->fl[i];
                if (f->x0 < pos[0] && f->z0 < pos[2] && pos[0] < f->x1 && pos[2] < f->z1) {
                    cff_g.a = f + 1;
                    cff_g.c = f;
                }
            }
        }
        for (i = 0; i < cell->ntr; i++) {
            CffT *t = cell->tr[i];
            s32 in = 0;
            if (t->x0 <= sx && t->z0 <= sz && sx < t->x1) { in = sz < t->z1; }
            trigger_fire(&D_800E9F04, t->id, in, (u8 *)&D_800E9F04 - 0x174);
        }
    }
}

#define CSU_MS ((u8(*)(f32 *, f32, s32, void *, s32, s32))collision_sphere_hits)
extern u16 csu_st[] __asm__("gFloorCacheNext");
void player_slip_off_edge(f32 *pos, u8 *pl) {
    f32 p[3];
    f32 acc[3];
    f32 d[3];
    s32 i;
    u8 hit;
    u8 found;
    s32 idx;
    u8 *obj;
    f32 len;
    u16 v;

    p[0] = pos[0];
    p[1] = pos[1] - 4.0f - 0.7f;
    p[2] = pos[2];
    hit = CSU_MS(p, 1.0f, 0, NULL, 1, 0);
    idx = *(u16 *)(pl + 0x43E);
    gCollisionStepHit = hit;
    found = 0;
    if (idx != 0) {
        obj = *(u8 **)((u8 *)gCurLevel + 0xC) + (idx * 0xD0 - 0xD0);
    } else {
        obj = NULL;
    }
    if (gCollisionStepHit == 0 || (obj != NULL && *(u8 **)(obj + 0xC) != NULL && *(s16 *)(*(u8 **)(obj + 0xC) + 8) == 0xA)) {
        acc[0] = acc[2] = 0.0f;
        for (i = 0; i < 4; i++) {
            d[0] = d[2] = 0.0f;
            switch (i) {
            case 0:
                d[0] = 1.0f;
                break;
            case 1:
                d[2] = 1.0f;
                break;
            case 2:
                d[0] = -1.01f;
                break;
            case 3:
                d[2] = -1.01f;
                break;
            }
            p[0] = pos[0] + d[0] * 3.5f;
            p[1] = pos[1] - 4.0f - 0.2f;
            p[2] = pos[2] + d[2] * 3.5f;
            hit = CSU_MS(p, 0.2f, 0, NULL, 1, 0);
            if ((gCollisionStepHit == 1) & (hit == 0)) {
                acc[0] -= d[0] + d[0];
                acc[2] -= d[2] + d[2];
                found = 1;
                i = 4;
            } else if (hit != 0 && gCollisionStepHit == 0) {
                acc[0] += d[0];
                acc[2] += d[2];
                found = 1;
            }
        }
        if (found) {
            if (csu_st[1] == 0) {
                if (gCollisionStepHit == 1 || (p[0] = pos[0] - acc[0] * 4.5f,
                    p[1] = pos[1] - 4.0f - 2.5f,
                    p[2] = pos[2] - acc[2] * 4.5f,
                    !CSU_MS(p, 0.2f, 0, NULL, 1, 0))) {
                    v = 2;
                } else {
                    v = 1;
                }
                csu_st[1] = v;
            }
            len = (f32)__builtin_fsqrt(acc[0] * acc[0] + acc[2] * acc[2]) * 3.0f;
            acc[0] /= len;
            acc[2] /= len;
            if (!(acc[0] * *(f32 *)(pl + 0x2D4) + acc[2] * *(f32 *)(pl + 0x2DC) > 0.05f)) {
                if (csu_st[1] == 2 && *(f32 *)(pl + 0x298) == 0.0f) {
                    ((void (*)(u8 *))player_start_fall)(pl);
                }
                *(f32 *)(pl + 0x430) -= acc[0];
                *(f32 *)(pl + 0x438) -= acc[2];
            }
            return;
        }
    }
    csu_st[1] = 0;
}

typedef union {
    f32 f;
    u16 h[2];
} CctF;
inline void collision_break_at(f32 x, f32 z) {
    s32 cs, gx, gz;
    CctN *n;
    u8 *e;

    CCT_MUL8(x);
    CCT_MUL8(z);
    cs = gCollisionCellSize * gCollisionCellScale;
    gx = (s32)x / cs;
    gz = (s32)z / cs;
    if (x < 0.0f || gx >= gCollisionGridWidth || z < 0.0f || gz >= gCollisionGridDepth) {
        return;
    }
    {
        CctC *c = (CctC *)gCollisionCells;
        c += gx + gz * gCollisionGridWidth;
        n = c->head;
    }
    for (; n != NULL; n = n->next) {
        e = (u8 *)gCollisionObjs + n->id * 0xD0;
        if ((e[0xCC] & 1) && *(s16 *)(e + 0xB0) <= x && *(s16 *)(e + 0xB4) <= z && x <= *(s16 *)(e + 0xB6) &&
            z <= *(s16 *)(e + 0xBA)) {
            levobj_15_breakable(e, 0, 0, 0, gCurLevel);
            return;
        }
    }
}

typedef struct {
    u8 lvl;
    u8 idx;
    u8 p2[6];
    s16 kind;
} ChhD;
void level_enter_door(u8 *o) {
    u8 *t;
    u8 fade;
    u16 cur;

    cur = *(u16 *)((u8 *)gCurLevel + 0x168);
    if (cur != (*(ChhD **)(o + 0xC))->lvl) {
        if (cur >= 2) {
            if ((cur != 0x10) & (cur != 9)) {
                if ((cur != 5) & (cur != 10)) {
                    ((void (*)(void))menu_open_confirm)();
                    goto end;
                }
            }
        }
    }
    {
        fade = 0;
        t = level_find_nth_type4_obj((*(ChhD **)(o + 0xC))->idx);
        if ((*(ChhD **)(o + 0xC))->kind == 1) {
            player_set_anim(3, gPlayer);
            *(s32 *)((u8 *)gPlayer + 0x2F0) = 0;
            gLevelExitTimer = 0x1E;
            screen_wipe_start(0x1E, 1, 0);
            fade = 0x3C;
            if (*(u16 *)((u8 *)gCurLevel + 0x168) != (*(ChhD **)(o + 0xC))->lvl) {
                sfx_fade_all(0x1E);
            }
            gExitDirX = *(f32 *)(o + 0x90);
            gExitDirZ = *(f32 *)(o + 0x98);
        } else {
            if ((*(ChhD **)(o + 0xC))->kind != 4) {
                fade = 0x1E;
                screen_wipe_start(0xF, 3, 1);
            }
            gLevelExitTimer = 0;
            if (*(u16 *)((u8 *)gCurLevel + 0x168) != (*(ChhD **)(o + 0xC))->lvl) {
                sfx_fade_all(0xF);
            }
        }
        if (t != NULL && *(u8 **)(t + 0xC) != NULL) {
            fade = ((*(u8 **)(t + 0xC))[0x18] != 0xFF) ? fade : 0;
        }
        if (fade) {
            ((void (*)(f32, s32))music_fade_out)(0.0f, fade);
        }
        gLevelExitKind = 1;
        gCameraBlend = 1.0f;
    }
end:
    gNextLevelEntry = (*(ChhD **)(o + 0xC))->idx;
    gNextLevel = (*(ChhD **)(o + 0xC))->lvl;
}

const u32 rodata_800C1760[] __asm__("D_800C1760") = { 0x00000000, 0x00000000, 0x00000000, 0x00000000 };

#define OP(o, t) (*(t *)((u8 *)pl + (o)))
#define OPF(o) OP(o, f32)
#define OPU8(f)                                                                                                        \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) + 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
#define OPD8(f)                                                                                                        \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) - 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
typedef struct {
    u8 pad[0xC];
    u16 c;
    u16 e;
    u8 pad2[4];
    f32 ly;
    s32 z;
    u16 n;
    u16 pad1;
    u8 *objs[50];
    CVec pos[50];
    s16 kinds[50];
    u8 flags[50];
} OpuCL;
void *collision_push_from_enemy(f32 *, void *, f32, s32, u8);
u8 collision_sweep(CollList *c, CVec *a, CVec *b, f32 r, s32 tris, u8 down, u8 *outk, u8 wide);
void player_slip_off_edge();
s32 collision_point_is_solid(f32, f32, f32);
void collision_update_zones();
#define CRO ((void *(*)(CVec *, void *, f32, s32, s32))collision_push_from_enemy)
#define CSW ((u8(*)(OpuCL *, CVec *, void *, f32, void *, s32, u8 *, s32))collision_sweep)
#define CMS ((u8(*)(f32, f32, f32))collision_point_is_solid)
#define CMSP ((u8(*)(CVec *, f32, s32, void *, s32, s32))collision_sphere_hits)
#define CFF ((void (*)(CVec *, s32))collision_update_zones)
#define PSA ((void (*)(void **))player_release_hang)
s32 player_physics_update(void **pl, f32 *nrm) {
    CVec p;
    CVec vel;
    OpuCL cl;
    CVec push;
    CVec lp;
    f32 m[16];
    u8 haz;
    u8 r;
    f32 top;
    f32 ly;
    u8 *hang;
    u8 trig;
    u8 open;
    u8 land;
    u8 fall;
    f32 dy;
    f32 ox;
    f32 oz;
    s32 cnt;
    s32 i;
    u8 *o;
    u8 *e;

    push = *(CVec *)&D_800C1760;
    OP(0x295, s8) = 0;
    p.x = OPF(0x30);
    hang = NULL;
    trig = 0;
    p.y = OPF(0x34);
    open = 0;
    land = 0;
    p.z = OPF(0x38);
    if (gLevelExitTimer != 0) {
        OP(0x329, s8) = 0;
        OPF(0x2D8) = 0.0f;
        OPF(0x34) = OPF(0x35C);
        OPF(0x358) = p.x;
        OPF(0x360) = p.z;
        CFF(&p, 0);
        nrm[0] = nrm[2] = 0.0f;
        nrm[1] = 1.0f;
        return 1;
    }
    OP(0x2E0, CVec) = OP(0x2D4, CVec);
    if (OP(0x43C, u16) != 0) {
        u8 *t = *(u8 **)((u8 *)gCurLevel + 0xC) + (OP(0x43C, u16) * 0xD0 - 0xD0);
        u8 *s = *(u8 **)(t + 0x10);
        if (s != NULL && s[0xD3] == 1 &&
            (*(f32 *)(*(u8 **)(s + 0x98) + s[0xCF] * 0x38 + 0x14) != 0.0f ||
             (*(s16 *)(s + 0xCA) >= 0 &&
              (*(f32 *)(*(u8 **)(s + 0x98) + (*(u8 **)(s + 0x9C) + *(s16 *)(s + 0xCA) * 0x2C)[5] * 0x38 + 0x14) !=
                   0.0f ||
               *(f32 *)(*(u8 **)(s + 0x98) + (*(u8 **)(s + 0x9C) + *(s16 *)(s + 0xCA) * 0x2C)[6] * 0x38 + 0x14) !=
                   0.0f)))) {
            f32 sc;
            OPU8(p.x);
            OPU8(p.y);
            OPU8(p.z);
            memset(m, 0, 0x40);
            sc = 1.0f / (*(f32 *)(t + 0x20) * *(f32 *)(t + 0x20));
            m[0] = (*(f32 **)(t + 0x10))[0] * sc;
            m[4] = (*(f32 **)(t + 0x10))[1] * sc;
            m[8] = (*(f32 **)(t + 0x10))[2] * sc;
            m[1] = (*(f32 **)(t + 0x10))[4] * sc;
            m[5] = (*(f32 **)(t + 0x10))[5] * sc;
            m[9] = (*(f32 **)(t + 0x10))[6] * sc;
            m[2] = (*(f32 **)(t + 0x10))[8] * sc;
            m[6] = (*(f32 **)(t + 0x10))[9] * sc;
            m[10] = (*(f32 **)(t + 0x10))[10] * sc;
            m[15] = 1.0f;
            lp.x = p.x - *(f32 *)(t + 0xA0);
            lp.y = p.y - *(f32 *)(t + 0xA4);
            lp.z = p.z - *(f32 *)(t + 0xA8);
            mtx_mul_vec3((f32 *)&lp, m, (f32 *)&lp);
            mtx_mul_vec3((f32 *)&p, (f32 *)(t + 0x70), (f32 *)&lp);
            if (!(s[0xCC] & 4)) {
                sc = __builtin_fabsf(*(f32 *)(*(u8 **)(s + 0x98) + s[0xCF] * 0x38 + 0x14));
                lp.x = p.x - *(f32 *)(t + 0xA0);
                lp.z = p.z - *(f32 *)(t + 0xA8);
                if (__builtin_fabs(lp.x) + __builtin_fabs(lp.z) > 8.0) {
                    p.x += lp.x * sc * 0.5f;
                    p.z += lp.z * sc * 0.5f;
                    OPF(0x424) = lp.x * sc / 8.0f;
                    OPF(0x42C) = lp.z * sc / 8.0f;
                }
            }
            OPD8(p.x);
            OPD8(p.y);
            OPD8(p.z);
        }
    }
    if (nrm != NULL) {
        nrm[0] = nrm[2] = 0.0f;
        nrm[1] = 1.0f;
    }
    switch (OP(0x320, u32)) {
        case 0:
            break;
        case 1:
            p.z -= (p.z - OPF(0x324)) * 0.1f;
            break;
        case 2:
            p.x -= (p.x - OPF(0x324)) * 0.1f;
            break;
    }
    ox = p.x += OPF(0x444);
    oz = p.z += OPF(0x44C);
    dy = 4.0f;
    vel = OP(0x2D4, CVec);
    if (OP(0x2F0, s32) == 9) {
        dy = 4.65f;
    }
    p.y += dy;
    OPF(0x35C) += dy;
    {
    u8 *o = (u8 *)CRO(&p, (u8 *)pl + 0x358, 4.0f, 0, 1);
    if (o != NULL) {
        if (o[0x98] != 0) {
            if ((o[0x99] == 2) | (o[0x99] == 4)) {
                o[0x98] = 100;
            }
        }
        if (gCheatInvincible != 0) {
            obj_hit_handler(o, -300, 8, 0);
        } else if (OP(0x2F4, u8) & 1) {
            PSA(pl);
            OPF(0x30) = OPF(0x358);
            OPF(0x34) = OPF(0x35C);
            OPF(0x38) = OPF(0x360);
        }
    }
    }
    cl.z = 0;
    r = CSW(&cl, &p, (u8 *)pl + 0x358, 4.0f, NULL, 1, &haz, 1);
    OP(0x454, u8) = r;
    if (cl.n != 0) {
        player_slip_off_edge(&p, pl);
    }
    OPF(0x298) = 0.0f;
    if (r == 1 && haz == 0) {
        OP(0x320, s32) = 0;
    }
    OP(0x43C, u16) = 0;
    OP(0x440, u16) = 0;
    OP(0x43E, u16) = 0;
    OPF(0x444) = OPF(0x44C) = 0.0f;
    p.y -= dy;
    OP(0x358, CVec).y -= dy;
    cl.c = cl.e = 0;
    gCollisionReverse = gCollisionReverse == 0;
    if (((struct { u8 pad[0x2F0]; s32 v; } *)pl)->v != 0xC) {
        OPF(0x428) = 0.0f;
        OPF(0x424) *= 0.8f;
        OPF(0x42C) *= 0.8f;
    }
    if (cl.n != 0) {
        OP(0x455, u8) = 0;
        if (haz == 7) {
            haz = 0;
        }
    } else if (haz == 7) {
        if (OPF(0x2D8) > 0.0f) {
            OP(0x455, s8) = -30;
        } else {
            OP(0x455, u8)++;
        }
        if (OP(0x455, s8) < 100) {
            haz = 0;
        }
    }
    if (OP(0x2F0, s32) != 0xC) {
        OPF(0x430) *= 0.8f;
        OPF(0x438) *= 0.8f;
        OPF(0x434) *= 0.8f;
    }
    OP(0x30, CVec).x = p.x;
    OP(0x30, CVec).y = p.y;
    OP(0x30, CVec).z = p.z;
    if (gPlayerPushTimer != 0) {
        gPlayerPushTimer--;
    }
    if (OPF(0x2D8) > 0.0f && CMS(p.x, p.y + 11.0f, p.z)) {
        OPF(0x2D8) = 0.0f;
    }
    OP(0x329, s8) = 0;
    cnt = 0;
    if (cl.n != 0) {
        land = 1;
    }
    fall = 0;
    for (i = 0; i < cl.n; i++) {
        CVec *n = &cl.pos[i];
        s32 c0 = cnt;
        o = cl.objs[i];
        if (n->y > 0.6f && OPF(0x2D8) < 0.0f) {
            land = 0;
            OP(0x2D4, CVec).y = 0.0f;
            if (gPlayerPushTimer == 0) {
                fall = 1;
            }
            *(CVec *)nrm = *n;
            if (o != NULL) {
                if (cl.n == 1) {
                    if (__builtin_fabs(ox - p.x) + __builtin_fabs(oz - p.z) < 0.2f) {
                        OPF(0x444) = ox - p.x;
                        OPF(0x44C) = oz - p.z;
                    }
                }
                if (*(s32 *)o != 0) {
                    gCameraParams = (void *)(*(s32 *)o + 2);
                    trig = 1;
                }
                trigger_check_collide(o, gCurLevel, 2);
                if (*(void **)(o + 0x10) != NULL) {
                    OP(0x43C, u16) = cl.kinds[i];
                    cl.c = cl.kinds[i];
                }
                cl.e = cl.kinds[i];
                OP(0x43E, u16) = cl.kinds[i];
            } else {
                open = 1;
            }
        } else {
            if ((n->y < -0.5f) & (o != NULL)) {
                if ((f32)(*(s16 *)(o + 0xB2) / 8) > p.y + 4.0f && OP(0x328, u8) != 0) {
                    OPF(0x2D8) = 0.0f;
                    goto setpush;
                }
            }
            land &= -(s32)(cl.flags[i] != 2) & 0xFF;
            if ((n->x != 0.0f || n->y != 0.0f || n->z != 0.0f) &&
                (cl.objs[i] == NULL || (*(u16 *)(cl.objs[i] + 0xC8) & 4))) {
            setpush:
                push = *n;
            }
        }
        if (o != NULL) {
            u8 *k;
            trigger_check_collide(o, gCurLevel, 1);
            if (*(s32 *)(o + 0x1C) != 0) {
                levobj_run(o, &cl, 1);
            }
            k = *(u8 **)(o + 0xC);
            if (k != NULL) {
                switch (k[3]) {
                    case 2:
                    case 6:
                        cnt++;
                        break;
                    case 0:
                        switch (*(s16 *)(*(u8 **)(o + 0xC) + 8)) {
                            case 3:
                                break;
                            case 8:
                                haz = 7;
                                break;
                            case 6:
                                player_set_anim(3, pl);
                                OP(0xC0, s8) = 1;
                                OPF(0x30) -= (OPF(0x30) - *(f32 *)(o + 0xA0) / 8.0f) * 0.1f;
                                OPF(0x38) -= (OPF(0x38) - *(f32 *)(o + 0xA8) / 8.0f) * 0.1f;
                                break;
                            case 7: {
                                f32 d = *(f32 *)(o + 0x70) * OPF(0x2D4) + *(f32 *)(o + 0x78) * OPF(0x2DC);
                                cnt++;
                                if (d > 0.0f) {
                                    if (__builtin_fabs(*(f32 *)(o + 0x70)) > 0.1f) {
                                        OP(0x320, s32) = 1;
                                    } else {
                                        OP(0x320, s32) = 2;
                                    }
                                } else if (d < 0.0f) {
                                    OP(0x320, s32) = 0;
                                }
                                switch (OP(0x320, u32)) {
                                    case 0:
                                        break;
                                    case 1:
                                        OPF(0x324) = *(f32 *)(o + 0xA8);
                                        OPD8(OPF(0x324));
                                        break;
                                    case 2:
                                        OPF(0x324) = *(f32 *)(o + 0xA0);
                                        OPD8(OPF(0x324));
                                        break;
                                }
                                break;
                            }
                            case 0x11:
                                cnt++;
                                if (__builtin_fabs(*(f32 *)(o + 0x70)) > 0.1f) {
                                    OP(0x320, s32) = 1;
                                } else {
                                    OP(0x320, s32) = 2;
                                }
                                switch (OP(0x320, u32)) {
                                                                        case 1:
                                        OPF(0x324) = *(f32 *)(o + 0xA8);
                                        OPD8(OPF(0x324));
                                        break;
                                    case 2:
                                        OPF(0x324) = *(f32 *)(o + 0xA0);
                                        OPD8(OPF(0x324));
                                        break;
                                }
                                break;
                            case 0xB: {
                                f32 d = *(f32 *)(o + 0x70) * OPF(0x2D4) + *(f32 *)(o + 0x78) * OPF(0x2DC);
                                cnt++;
                                if (d > 0.0f) {
                                    OP(0x320, s32) = 3;
                                } else if (d < 0.0f) {
                                    OP(0x320, s32) = 0;
                                }
                                break;
                            }
                            case 0xE:
                                cnt++;
                                OP(0x320, s32) = 3;
                                break;
                            case 0xF:
                                cnt++;
                                OP(0x320, s32) = 0;
                                break;
                            case 0xC: {
                                f64 ax = __builtin_fabs(OPF(0x2D4));
                                f64 az = __builtin_fabs(OPF(0x2DC));
                                cnt++;
                                OP(0x320, s32) = 3;
                                if (az < ax) {
                                    if (ax > 0.2f) {
                                        OPF(0x324) = *(f32 *)(o + 0xA8);
                                        OPD8(OPF(0x324));
                                        OPF(0x438) -= (OPF(0x38) - *(f32 *)(o + 0xA8) / 8.0f) * 0.02f;
                                    }
                                } else if (az > 0.2f) {
                                    OPF(0x324) = *(f32 *)(o + 0xA0);
                                    OPD8(OPF(0x324));
                                    OPF(0x430) -= (OPF(0x30) - *(f32 *)(o + 0xA0) / 8.0f) * 0.02f;
                                }
                                break;
                            }
                            case 0x13:
                                OP(0x440, u16) = cl.kinds[i];
                                break;
                        }
                        if (*(u16 *)(*(u8 **)(o + 0xC) + 4) & 0x80) {
                            if (p.y + 4.0f < (f32)(*(s16 *)(o + 0xB2) / 8)) {
                                if (*(s32 *)o != 0) {
                                    gCameraParams = (void *)(*(s32 *)o + 2);
                                    trig = 1;
                                }
                                player_ledge_grab(pl, o);
                                OP(0x43C, u16) = cl.kinds[i];
                                OP(0x43E, u16) = cl.kinds[i];
                            }
                        }
                        {
                            u16 fl = *(u16 *)(*(u8 **)(o + 0xC) + 4);
                            if (fl & 1) {
                                cnt += cnt == c0;
                            }
                            if (fl & 4) {
                                OP(0x43E, u16) = cl.kinds[i];
                                cnt++;
                                if (p.y + 3.0f < (f32) * (s16 *)(o + 0xB2)) {
                                    if (*(s32 *)o != 0) {
                                        gCameraParams = (void *)(*(s32 *)o + 2);
                                        trig = 1;
                                    }
                                    if (OP(0x2F0, s32) != 9) {
                                        hang = o;
                                    }
                                }
                            }
                        }
                        {
                            u8 h = (*(u8 **)(o + 0xC))[0x18];
                            if (h != 0 && OP(0x318, s32) == 0) {
                                haz = h;
                            }
                        }
                        break;
                    case 5: {
                        f32 iw = 1.0f / *(f32 *)(o + 0x20);
                        f32 cx = *(f32 *)(o + 0xA0) / 8.0f;
                        f32 cy = *(f32 *)(o + 0xA4) / 8.0f;
                        f32 f;
                        iw = iw * iw;
                        f = *(f32 *)(o + 0x70) * iw * (p.x - cx) + *(f32 *)(o + 0x74) * iw * (p.y - cy) +
                            *(f32 *)(o + 0x78) * iw * (p.z - *(f32 *)(o + 0xA8) / 8.0f);
                        f = (f - (f32)(*(s16 *)(*(u8 **)(o + 8) + 0x20) / 8)) /
                            (f32)((*(s16 *)(*(u8 **)(o + 8) + 0x26) - *(s16 *)(*(u8 **)(o + 8) + 0x20)) / 8);
                        f = (f * (f32)(*(s16 *)(*(u8 **)(o + 0xC) + 0xA) - *(s16 *)(*(u8 **)(o + 0xC) + 8)) +
                             (f32) * (s16 *)(*(u8 **)(o + 0xC) + 8)) /
                            100.0f;
                        OPF(0x430) += *(f32 *)(o + 0x70) * f;
                        if (*(f32 *)(o + 0x74) > 0.0f) {
                            if (OPF(0x2D8) == 0.0f) {
                                OPF(0x34) += 1.125f;
                            }
                            ((void (*)(void **))player_start_fall)(pl);
                        }
                        OPF(0x2D8) += *(f32 *)(o + 0x74) * f * 2.25f;
                        OPF(0x438) += *(f32 *)(o + 0x78) * f;
                        if (__builtin_fabs(OPF(0x430)) > 3.0) {
                            OPF(0x430) *= 0.8f;
                        }
                        if (__builtin_fabs(OPF(0x438)) > 3.0) {
                            OPF(0x438) *= 0.8f;
                        }
                        break;
                    }
                    case 4:
                        if (!((*(u8 **)(o + 0xC))[2] & 1) && gLevelExitKind == 0) {
                            level_enter_door(o);
                        }
                        break;
                }
            }
            if ((*(u16 *)(o + 0xC8) & 4) && !(o[0xCC] & 1)) {
                f32 d = n->x * OPF(0x2A8) + n->z * OPF(0x2B0);
                if (d < -0.99f) {
                    OP(0x329, s8) = 1;
                }
                if (d < -0.6f) {
                    top = *(s16 *)(o + 0xB8);
                    OPD8(top);
                    if (top - 9.0f < p.y && p.y < top - 0.5f) {
                        player_swing_update(pl, o, n);
                    }
                }
                if ((OP(0x2F0, s32) == 0x10) & (d < -0.8f)) {
                    player_end_b_move(pl);
                }
            }
            e = *(u8 **)(o + 0x10);
            if (e != NULL && (e[0xCC] & 8)) {
                s32 st = OP(0x2F0, s32);
                u8 *s;
                CVec dv;
                if ((u32)(st - 1) >= 2 && ((st != 4) & (st != 0xD)) && st != 5 &&
                    p.y + 10.0f < (f32) * (s16 *)(o + 0xB8)) {
                    OP(0x329, s8) = 0;
                }
                s = *(u8 **)(o + 0x10);
                dv = *(CVec *)(*(u8 **)(s + 0x98) + (*(u8 **)(s + 0x9C) + *(s16 *)(s + 0xCA) * 0x2C)[6] * 0x38);
                dv.x -= *(f32 *)(*(u8 **)(s + 0x98) + (*(u8 **)(s + 0x9C) + *(s16 *)(s + 0xCA) * 0x2C)[5] * 0x38);
                dv.y -= *(f32 *)(*(u8 **)(s + 0x98) + (*(u8 **)(s + 0x9C) + *(s16 *)(s + 0xCA) * 0x2C)[5] * 0x38 + 4);
                dv.z -= *(f32 *)(*(u8 **)(s + 0x98) + (*(u8 **)(s + 0x9C) + *(s16 *)(s + 0xCA) * 0x2C)[5] * 0x38 + 8);
                ((void (*)(CVec *))vec3_normalize)(&dv);
                *(f32 *)(s + 0x80) += (dv.x * vel.x + dv.y * vel.y + dv.z * vel.z) * 0.003f;
            }
        }
        if (cl.flags[i] == 3 && (o == NULL || *(u8 **)(o + 0xC) == NULL || !(*(u16 *)(*(u8 **)(o + 0xC) + 4) & 0x1000))) {
            ly = cl.ly;
            OPD8(ly);
            if (ly - 9.0f < p.y && p.y < ly + 0.5f && OPF(0x2D8) < 0.0f) {
                CVec dv;
                dv = OP(0x2A8, CVec);
                dv.y = 0.0f;
                ((void (*)(CVec *))vec3_normalize)(&dv);
                if (n->x * dv.x + n->z * dv.z < -0.6f) {
                    player_climb_update(pl, *(s32 *)&ly, n);
                }
            }
        }
    }
    if (fall != 0 && haz != 7 && gCollisionStepHit == 1) {
        player_land(pl);
        player_end_pushed(pl);
    }
    if (haz != 0 && (OP(0x318, s32) == 0 || ((haz == 3) | (haz == 7)))) {
        switch (haz) {
            case 2:
                player_add_health(pl, -100);
                break;
            case 1:
            case 3:
                if (((u8(*)(void **, s16))player_add_health)(pl, -25)) {
                    ((void (*)(void **, f32, f32, f32, s32))player_drown)(pl, 0.0f, 1.8f, 0.0f, 0);
                }
                break;
            case 4:
                if (((u8(*)(void **, s16))player_add_health)(pl, -10)) {
                    ((void (*)(void **, f32, f32, f32))player_hurt_bounce)(pl, 0.0f, 4.0f, 0.0f);
                }
                break;
            case 7:
                if (*(s32 *)((u8 *)gPlayer + 0xF4) != 2) {
                    player_set_anim(6, pl);
                    OP(0x2F6, s16) = 0xE;
                    player_set_anim_frame(0xE, pl);
                }
                gDeathCause = 3;
                sfx_play_voice_line(&gSfxPlayer, 0x7A, 0x7F, 0x64, &gCameraMatrix, 0, 1);
                *(s32 *)((u8 *)gPlayer + 0xF4) = 4;
                break;
        }
    }
    if (land != 0 && (push.x != 0.0f || push.z != 0.0f) && OP(0x2F0, s32) != 0xD) {
        if (push.y > 0.0f) {
            if (OP(0xC8, u16) >= 2) if (OP(0xC8, u16) != 4) {
                gPlayerPushTimer = 0xA;
                player_start_pushed(pl, (f32 *)&push);
                OPF(0x2D4) *= 0.7f;
                OPF(0x2DC) *= 0.7f;
            }
            OPF(0x430) += push.x * 0.2f;
            OPF(0x438) += push.z * 0.2f;
        }
    } else if (gPlayerPushTimer == 0) {
        player_end_pushed(pl);
    }
    if ((OP(0x2F4, u8) & 1) && (cnt < cl.n || cl.n == 0)) {
        PSA(pl);
        OPF(0x30) = OPF(0x358);
        OPF(0x34) = OPF(0x35C);
        OPF(0x38) = OPF(0x360);
    } else if (hang != NULL && cnt == cl.n) {
        OPF(0x358) = OPF(0x30);
        OPF(0x35C) = OPF(0x34);
        OPF(0x360) = OPF(0x38);
        player_ledge_hang(pl, hang);
        p.x = OPF(0x30);
        p.y = OPF(0x34) + 4.0f;
        p.z = OPF(0x38);
        if (CMSP(&p, 4.0f, 0, NULL, 1, 0)) {
            PSA(pl);
            OPF(0x30) = OPF(0x358);
            OPF(0x34) = OPF(0x35C);
            OPF(0x38) = OPF(0x360);
        }
        p.y -= 4.0f;
    }
    if (open == 0) {
        OP(0x454, u8) = 0;
    }
    D_800E9C98 = 0;
    CFF(&p, (!trig && open) || OPF(0x298) > 0.0f);
    if (OPF(0x2D8) + OPF(0x428) <= -6.0f) {
        OPF(0x2D8) = -6.0f - OPF(0x428);
    }
    OPF(0x358) = OPF(0x30);
    OPF(0x35C) = OPF(0x34);
    OPF(0x360) = OPF(0x38);
    return cl.n != 0;
}
