#include "common.h"

#include "m2c_macros.h"

f32 sqrtf(f32); /* extern */

s16 *heap_reserve(s32);
void hud_draw_text_shadowed(Gfx **, f32, f32, s32, s32, s8 *, ...);
typedef struct {
    f32 a;
    f32 b;
    s16 c;
    s16 d;
    u8 e;
    u8 pad[3];
} HudLerpE;
typedef struct {
    u8 pad[0x12B4];
    HudLerpE e[12];
} HudLerpS;
s32 obj_dir_to_obj(void *, void *, f32 *);    /* extern */
M2C_UNK timer_draw(void **, M2C_UNK, s16);    /* extern */
s32 dialog_is_choice(f32 *);                  /* extern */
s32 dialog_is_open();                         /* extern */
M2C_UNK dialog_draw(void **);                 /* extern */
void *asset_load_temp(u16, void *, s32, s32); /* extern */
void *asset_load_persistent(u16, M2C_UNK);    /* extern */
s32 obj_anim_check_state(void *);             /* extern */
M2C_UNK obj_hit_handler();
M2C_UNK char_anim_play(M2C_UNK, s32);                                       /* extern */
s32 bossfight_hit_racer(M2C_UNK);                                                   /* extern */
f32 collision_get_floor(f32, f32, f32 *, M2C_UNK);                        /* extern */
s32 collision_sphere_hits(f32 *, f32, f32 *, s16 *, s32, void *, s32, s32); /* extern */
void **collision_push_from_enemy(f32 *, M2C_UNK, M2C_UNK, s32);                 /* extern */
M2C_UNK collision_gather_tris(M2C_UNK, f32 *, f32 *, M2C_UNK, M2C_UNK *);   /* extern */
M2C_UNK menu_draw_text(void **, void *, M2C_UNK *);                         /* extern */
M2C_UNK menu_draw(void **, void *, M2C_UNK *);                              /* extern */
s32 player_add_health(f32 *, s16);                                        /* extern */
M2C_UNK player_start_knockback(f32 *, f32, f32);                                   /* extern */
M2C_UNK player_hit_react(f32 *);                                            /* extern */
M2C_UNK player_hurt_bounce(f32 *, M2C_UNK, M2C_UNK, M2C_UNK);                  /* extern */
s32 player_is_invulnerable(f32 *);                                          /* extern */
void color_from_hsv();
M2C_UNK dyn_light_add(f32 *, s32, s32, s32, s32, f32);                          /* extern */
M2C_UNK flash_light_set(M2C_UNK);                                                       /* extern */
s32 sfx_count_active();                                                                /* extern */
M2C_UNK sfx_play(M2C_UNK *, M2C_UNK, s32, s32, void *, s32);                           /* extern */
M2C_UNK sfx_play_3d(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, f32 *, s32, s32); /* extern */
M2C_UNK sfx_play_varied(M2C_UNK, void *, M2C_UNK, M2C_UNK);                            /* extern */
void *obj_spawn(s32, u16, f32 *, f32, f32 *, s32);                                     /* extern */
M2C_UNK obj_spawn_at(void *, s32, M2C_UNK, M2C_UNK);                                   /* extern */
f32 sin_table(f32);                                                                /* extern */
f32 cos_table(f32);                                                                /* extern */
f32 rand_float();                                                                      /* extern */
s32 rand_range(M2C_UNK);                                                               /* extern */
s32 rand_byte();
f32 rand_signed_float(void);
s32 str_format_number(s8 *, s8 *, s32 *);
M2C_UNK mtxf_rotate_x(M2C_UNK *, f64);                  /* extern */
M2C_UNK mtxf_look_dir(void *, f32 *);                   /* extern */
M2C_UNK mtxf_rotate_y(void *, f64);                     /* extern */
M2C_UNK mtxf_mul(void *, M2C_UNK *, void *);            /* extern */
M2C_UNK heap_toggle_lock(M2C_UNK);                      /* extern */
f32 vec3_normalize();
f32 sqrtf(f32); /* extern */
s32 strlen(s8 *);                                                                    /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32, s32, s32);                                /* extern */
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK);                                         /* extern */
f64 sqrt(f64); /* extern */
void obj_set_particle_tex(void *arg0, u16 arg1);                                   /* static */
void hud_draw_icon(Gfx **, s32, s32, u16, u8);
void hud_draw_sprite(Gfx **, s32, s32, s32, f32, s32);
void hud_draw_weapon_icon(void **arg1, u16 arg2, s16 arg3, s16);                            /* static */
void hud_banner_clear(s8 *arg0);                                                     /* static */
s32 hud_banner_draw(void **arg0, void *arg1); /* static */
void font_draw_glyph(Gfx **, u8, s32, s32, f32);

void text_draw(Gfx **, f32, f32, s32, s32, s8 *, ...);
extern u16 gDebugCollisionCount;
extern u16 gDebugObjCount;
extern u16 gDebugPolyCount;
extern u8 gBeamStepCounter;
extern u8 D_800A8592;
extern s32 gShotCounter;
extern M2C_UNK D_800A85A0;
extern M2C_UNK D_800A85A1;
extern M2C_UNK D_800A85A2;
extern M2C_UNK gTextJitterTable;
extern u8 D_800A87A0;
extern M2C_UNK gParticleTexIds;
extern M2C_UNK D_800AED26;
extern u8 D_800AF141;
extern u8 gHiRes;
extern f32 *gPlayer;
extern void *gCurLevel;
extern u8 gShowFps;
extern u8 gShowCoords;
extern u8 gShowHeap;
extern f32 gTimeScale;
extern M2C_UNK D_800C2090;
extern M2C_UNK gSfxPlayer;
extern u16 gDebugHeldLoops;
extern M2C_UNK gControllerState;
extern u16 gDebugSfxCount;
extern u8 gMenuActive;
extern s32 gMenuMode;
extern u8 D_800D9C8D;
extern M2C_UNK D_800D9C8E;
extern M2C_UNK gFpsText;
extern s32 gHeapTops;
extern s32 gHeapTopHigh;
extern u8 gLevelExitKind;
extern M2C_UNK gCoordsText;
extern u8 D_800E0D60;
extern u8 gNoController;
extern M2C_UNK gWeaponTypes;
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
extern M2C_UNK gHudState;
extern s8 gFrontendActive;
extern s32 gFrontendState;
extern s16 D_800E9526;
extern s16 D_800E96EC[][8];
extern u8 gHudElements[][0x10];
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
extern M2C_UNK gCameraMatrix;
extern f32 gCameraNegX;
extern f32 gCameraNegZ;
extern f32 gCameraForwardX;
extern f32 gCameraForwardZ;
extern s32 gCameraScripted;
extern s32 D_800E9FE0;

typedef struct {
    s16 dmg;
    u8 p2[0x1E];
} PssW;
#define pss_w ((PssW *)&D_800E7494)
void enemy_hit_by_beam(u8 **o, s16 w) {
    f32 p[3];
    f32 d[3];
    f32 k;

    d[0] = *(f32 *)((u8 *)gPlayer + 0x30) - *(f32 *)(*o + 0x70);
    d[1] = *(f32 *)((u8 *)gPlayer + 0x34) - *(f32 *)(*o + 0x74);
    d[2] = *(f32 *)((u8 *)gPlayer + 0x38) - *(f32 *)(*o + 0x78);
    vec3_normalize(d);
    p[0] = *(f32 *)(*o + 0x70) + rand_signed_float() * 0.9f;
    p[1] =
        *(f32 *)(*o + 0x74) + (*(f32 *)((u8 *)o + 0x50) + *(f32 *)((u8 *)o + 0x54)) * 0.5f + rand_signed_float() * 0.9f;
    p[2] = *(f32 *)(*o + 0x78) + rand_signed_float() * 0.9f;
    k = *(f32 *)(*o + 0x124) * 0.7f;
    p[0] += k * d[0];
    p[1] += k * d[1];
    p[2] += k * d[2];
    if (rand_byte() & 1) {
        obj_spawn(0x650471, 2, p, rand_signed_float() * 0.4f + 1.5f, 0, 0);
    }
    if (w >= 0) {
        obj_hit_handler(o, (s16)-pss_w[w].dmg, w, 0);
    }
}

typedef struct {
    f32 x, y, z;
} PuV;
#define PU_SPAWN ((u8 * (*)(u32, s32, PuV *, f32, PuV *, s32)) obj_spawn)
void projectile_fire_beam(f32 *from, f32 *dir, u8 **tgt, s16 w) {
    PuV pos;
    PuV step;
    PuV n;
    PuV r;
    PuV sp;
    s32 cnt;
    s32 i;
    s32 k;
    f32 dist;
    f32 dx;
    f32 dz;
    u8 *o;

    step = *(PuV *)dir;
    vec3_normalize(&step);
    n = step;
    step.x *= 8.0f;
    step.y *= 8.0f;
    step.z *= 8.0f;
    step.x += rand_signed_float() * 0.4f;
    step.y += rand_signed_float() * 0.4f;
    i = 0;
    step.z += rand_signed_float() * 0.4f;
    pos = *(PuV *)from;
    cnt = 5; asm(""::"r"(from),"r"(from),"r"(from));
    if (tgt != NULL) {
        cnt = 10;
    }
    for (cnt++; cnt > 0;) {
        i++;
        if (tgt != NULL) {
            dx = pos.x - *(f32 *)(*tgt + 0x70);
            dz = pos.z - *(f32 *)(*tgt + 0x78);
            if (__builtin_fabs(dx * dx + dz * dz) < 36.0) {
                enemy_hit_by_beam(tgt, w);
                dist = i * 8.0f;
                if (!(gBeamStepCounter++ & 1)) {
                    sp.x = from[0];
                sp.y = from[1];
                sp.z = from[2];
                    o = PU_SPAWN(0x0820049C, 5, &sp, 1.0f, NULL, 0);
                    mtxf_look_dir(o + 4, &step);
                        *(f32 *)(o + 0x24) *= 2.0f * dist;
                    *(f32 *)(o + 0x28) *= 2.0f * dist;
                    *(f32 *)(o + 0x2C) *= 2.0f * dist;
                }
                return;
            }
        }
        if (((u8 (*)(PuV *, f32, s32, s16 *, s32, s32))collision_sphere_hits)(&pos, 4.0f, 1, &w, 1, 2)) {
            n.x = -n.x;
            n.y = -n.y;
            n.z = -n.z;
            for (k = 0; k < 6; k++) {
                asm("");
                r = n;
                r.x += rand_signed_float() * 0.8f;
                r.y += rand_signed_float() + 0.5f;
                r.z += rand_signed_float() * 0.8f;
                PU_SPAWN(0x092D0405, 10, &pos, 0.5f, &r, 0);
            }
            switch (++D_800A8592) {
            case 0:
                sfx_play_3d(&gSfxPlayer, 0x67, 0x7F, 0x64, &gCameraMatrix, &pos.x, 0, 4);
                break;
            case 1:
                sfx_play_3d(&gSfxPlayer, 0x68, 0x7F, 0x64, &gCameraMatrix, &pos.x, 0, 4);
                break;
            case 2:
                sfx_play_3d(&gSfxPlayer, 0x69, 0x7F, 0x64, &gCameraMatrix, &pos.x, 0, 4);
                D_800A8592 = 0;
                break;
            }
            dist = i * 8.0f;
            if (!(gBeamStepCounter++ & 1)) {
                sp.x = from[0];
                sp.y = from[1];
                sp.z = from[2];
                o = PU_SPAWN(0x0820049C, 5, &sp, 1.0f, NULL, 0);
                mtxf_look_dir(o + 4, &step);
                *(f32 *)(o + 0x24) *= 2.0f * dist;
                *(f32 *)(o + 0x28) *= 2.0f * dist;
                *(f32 *)(o + 0x2C) *= 2.0f * dist;
            }
            return;
        }
        cnt--;
        pos.x += step.x;
        pos.y += step.y;
        pos.z += step.z;
    }
    { register s32 v asm("$3"); { register f32 a asm("$f6"); register f32 b asm("$f4"); register f32 c asm("$f2"); register f32 t asm("$f0");  register s32 j asm("$2");
    a = pos.x; t = step.x; b = pos.y; a -= t; t = step.y; c = pos.z; b -= t; t = step.z; 
    v = gBeamStepCounter;  c -= t; j = v + 1; gBeamStepCounter = j;  pos.z = c;  c = 8.0f; asm(""); j = i - 1; v &= 1; asm("":"=r"(v):"0"(v));  pos.x = a; asm(""); t = (f32)j;  pos.y = b;  dist = t * c; }
    if (!v) {
        sp.x = from[0];
                sp.y = from[1];
                sp.z = from[2];
        asm("":"=r"(v):"0"(v));
        o = PU_SPAWN(0x0828049C, 0x14, &sp, 1.0f, NULL, 0);
        *(s16 *)(o + 0x54) = 0xF;
        mtxf_look_dir(o + 4, &step);
        *(f32 *)(o + 0x24) *= 2.0f * dist;
        *(f32 *)(o + 0x28) *= 2.0f * dist;
        *(f32 *)(o + 0x2C) *= 2.0f * dist;
    } }
}

typedef struct {
    s32 kind;
    s32 id;
    u16 life;
    u8 pA[0xA];
    f32 speed;
    u8 p18[8];
} PfType;
typedef struct {
    f32 x, y, z;
} PfV3;
#define PL ((u8 *)gPlayer)
#define ENT(i) (*(u8 **)((u8 *)gCurLevel + 0x108) + ((s32 *)((u8 *)gCurLevel + 0x10C))[i] * 0xC0)
void projectile_fire(s16 owner, u16 tag, f32 *pos, f32 *dir, u16 type, PfV3 add, u16 snd) {
    f32 v[3];
    f32 d[3];
    f32 q[3];
    f32 r[3];
    f32 sc;
    PfType *t;
    u8 *o;
    u8 *o2;
    s32 j;
    s32 i;

    sc = 1.0f;
    t = (PfType *)((u8 *)&gWeaponTypes + (type << 5));
    switch (t->kind) {
        case 0:
            if (owner == -2) {
                f32 k;
                d[0] = *(f32 *)(PL + 0x30) - pos[0] + rand_signed_float() * 3.0f;
                d[1] = *(f32 *)(PL + 0x34) + 5.0f - pos[1] + rand_signed_float() * 3.0f;
                d[2] = *(f32 *)(PL + 0x38) - pos[2] + rand_signed_float() * 3.0f;
                k = (f32)__builtin_fsqrt((f64)(d[0] * d[0] + d[1] * d[1] + d[2] * d[2])) / t->speed;
                d[0] += *(f32 *)(PL + 0x2D4) * k;
                d[2] += *(f32 *)(PL + 0x2DC) * k;
                vec3_normalize(d);
                *(PfV3 *)dir = *(PfV3 *)d;
            }
            if (type == 0x18) {
                sc = 3.0f;
            }
            if (type != 2) {
                if (type == 0) {
                    sc = 1.0f;
                    obj_spawn(0x07450071, 3, pos, 5.0f, NULL, 0);
                }
            } else {
                sc = 0.01f;
            }
            *(PfV3 *)v = *(PfV3 *)dir;
            v[0] *= t->speed;
            v[1] *= t->speed;
            v[2] *= t->speed;
            if (type == 0xC) {
                sc = 2.0f;
            } else if (type == 5) {
                sc = 0.5f;
            }
            if (t->id == -1) {
                break;
            }
            o = obj_spawn(t->id, t->life == 0 ? 0 : t->life + (rand_byte() & 0x1F), pos, sc, v, owner);
            obj_set_particle_tex(o, snd);
            *(u16 *)(o + 0x5A) = type;
            *(u16 *)(o + 0x5C) = tag;
            if (type == 0xC) {
                for (i = 0; i < 2; i++) {
                    v[0] = dir[0] * 0.3f + rand_signed_float() * 0.4f;
                    v[1] = dir[1] * 0.3f + rand_signed_float() * 0.4f + 0.4f;
                    v[2] = dir[2] * 0.3f + rand_signed_float() * 0.4f;
                    obj_spawn(0x6D006C, (rand_byte() & 0xF) + 0x1E, pos, 0.75f, v, 0);
                }
            } else if (type == 0xE) {
                *(PfV3 *)q = *(PfV3 *)pos;
                q[0] += dir[0] * 2.5f;
                q[1] += dir[1] * 2.5f;
                q[2] += dir[2] * 2.5f;
                mtxf_look_dir((u8 *)obj_spawn(0x0CE40418, 1, q, rand_signed_float() * 0.6f + 2.5f, NULL, 0) + 4, dir);
                *(PfV3 *)v = *(PfV3 *)dir;
                v[1] = 0.2f;
                v[0] *= 0.3f;
                v[2] *= 0.3f;
                o2 = obj_spawn(0x08AD04B0, 0x14, pos, 3.0f, v, 0);
                if (o2 != NULL) {
                    *(u16 *)(o2 + 0x5C) = 1;
                }
            }
            break;
        case 1:
            if (!(gShotCounter & 3)) {
                *(PfV3 *)d = *(PfV3 *)pos;
                d[0] -= dir[0] * 1.5f;
                d[1] -= dir[1] * 1.5f;
                d[2] -= dir[2] * 1.5f;
                v[0] = rand_signed_float() * 0.3f;
                v[2] = rand_signed_float() * 0.3f;
                v[1] = rand_signed_float() * 0.3f + 0.7f;
                obj_spawn(0x04050805, 0x1E, d, 0.5f, v, -1);
            }
            gShotCounter++;
            *(PfV3 *)q = *(PfV3 *)pos;
            q[0] += dir[0] * 2.5f;
            q[1] += dir[1] * 2.5f;
            q[2] += dir[2] * 2.5f;
            mtxf_look_dir((u8 *)obj_spawn(0x0CE40418, 1, q, rand_signed_float() * 0.6f + 2.5f, NULL, 0) + 4, dir);
            *(PfV3 *)v = *(PfV3 *)dir;
            v[0] *= t->speed;
            v[1] *= t->speed;
            v[2] *= t->speed;
            if ((s16)tag == -2) {
                if (owner != -1 && !(owner & 0x1000)) {
                    projectile_fire_beam(pos, v, *(u8 **)((u8 *)gCurLevel + 0x108) + owner * 0xC0, (s16)type);
                } else {
                    projectile_fire_beam(pos, v, NULL, 0);
                }
                break;
            }
            o = obj_spawn(0x200094, t->life, pos, sc, v, owner);
            if (o == NULL) {
                break;
            }
            obj_set_particle_tex(o, snd);
            *(u16 *)(o + 0x5A) = type;
            *(u16 *)(o + 0x5C) = tag;
            break;
        case 2:
            *(PfV3 *)v = *(PfV3 *)dir;
            v[0] *= t->speed;
            v[1] *= t->speed;
            v[2] *= t->speed;
            v[2] += ((rand_byte() & 0xF) - 7) * 0.02f;
            v[1] += ((rand_byte() & 0xF) - 7) * 0.02f;
            v[0] += ((rand_byte() & 0xF) - 7) * 0.02f;
            if (t->id != -1) {
                pos[1] -= 0.4f;
                o = obj_spawn(t->id, t->life, pos, sc, v, owner);
                obj_set_particle_tex(o, snd);
                *(u16 *)(o + 0x5A) = type;
                *(u16 *)(o + 0x5C) = tag;
            }
            for (j = 0; j < *(s32 *)((u8 *)gCurLevel + 0x15C); j++) {
                q[0] = *(f32 *)(*(u8 **)ENT(j) + 0x70) - *(f32 *)(PL + 0x30);
                q[1] = *(f32 *)(*(u8 **)ENT(j) + 0x74) - *(f32 *)(PL + 0x34);
                q[2] = *(f32 *)(*(u8 **)ENT(j) + 0x78) - *(f32 *)(PL + 0x38);
                if (q[0] * q[0] + q[1] * q[1] + q[2] * q[2] < 324.0f) {
                    vec3_normalize(q);
                    if (q[0] * *(f32 *)(PL + 0) + q[2] * *(f32 *)(PL + 8) > 0.9f) {
                        char_anim_play(5, *(s32 *)ENT(j));
                        obj_hit_handler(ENT(j), -0xA, (s16)type, 0);
                    }
                }
            }
            break;
        case 8:
            *(PfV3 *)v = *(PfV3 *)dir;
            v[0] *= t->speed;
            v[1] *= t->speed;
            v[2] *= t->speed;
            v[0] += add.x;
            v[1] += add.y;
            v[2] += add.z;
            v[1] += 1.8f;
            if (t->id != -1) {
                o = obj_spawn(t->id, t->life, pos, 1.5f, v, owner);
                obj_set_particle_tex(o, snd);
                *(u16 *)(o + 0x5A) = type;
            }
            break;
        case 3:
            *(PfV3 *)v = *(PfV3 *)dir;
            v[0] *= t->speed;
            v[1] *= t->speed;
            v[2] *= t->speed;
            if (owner == -2) {
                f32 dx = pos[0] - *(f32 *)(PL + 0x30);
                f32 dz = pos[2] - *(f32 *)(PL + 0x38);
                f32 k = (f32)__builtin_fsqrt((f64)(dx * dx + dz * dz)) / 22.0f;
                v[0] *= k;
                v[2] *= k;
            }
            v[0] += add.x;
            v[1] += add.y;
            v[2] += add.z;
            v[1] += 1.8f;
            if (t->id != -1) {
                o = obj_spawn(t->id, t->life, pos, 1.5f, v, owner);
                obj_set_particle_tex(o, snd);
                *(u16 *)(o + 0x5A) = type;
                *(u16 *)(o + 0x5C) = tag;
            }
            break;
        case 4:
            *(PfV3 *)v = *(PfV3 *)dir;
            v[0] *= t->speed;
            v[1] *= t->speed;
            v[2] *= t->speed;
            v[0] += add.x;
            v[1] += add.y;
            v[2] += add.z;
            v[1] += 1.8f;
            if (t->id != -1) {
                for (i = 0; i < 5; i++) {
                    o = obj_spawn(t->id, t->life, pos, rand_signed_float() * 0.4f + 1.0f, v, owner);
                    v[1] += rand_signed_float() * 0.1f;
                    obj_set_particle_tex(o, snd);
                    *(u16 *)(o + 0x5A) = type;
                    *(u16 *)(o + 0x5C) = tag;
                }
            }
            break;
        case 6:
            if (type == 0xF) {
                sc = 2.5f;
                for (i = 0; i < 10; i++) {
                    v[0] = dir[0] * 0.3f + rand_signed_float() * 0.4f;
                    v[1] = dir[1] * 0.3f + rand_signed_float() * 0.4f + 0.4f;
                    v[2] = dir[2] * 0.3f + rand_signed_float() * 0.4f;
                    obj_spawn((((rand_byte() & 3) + 0x46) << 0x15) | 0x500C1, (rand_byte() & 0xF) + 0x1E, pos, 1.5f, v, 0);
                }
            } else {
                *(PfV3 *)r = *(PfV3 *)pos;
                r[0] += dir[0] * 2.5f;
                r[1] += dir[1] * 2.5f;
                r[2] += dir[2] * 2.5f;
                mtxf_look_dir((u8 *)obj_spawn(0x0CE40418, 1, r, rand_signed_float() * 0.6f + 2.5f, NULL, 0) + 4, dir);
            }
            *(PfV3 *)v = *(PfV3 *)dir;
            v[0] *= t->speed;
            v[1] *= t->speed;
            v[2] *= t->speed;
            if (t->id != -1) {
                o = obj_spawn(t->id, t->life, pos, sc, v, owner);
                *(u16 *)(o + 0x5A) = type;
                *(u16 *)(o + 0x5C) = tag;
            }
            break;
        case 7:
            *(PfV3 *)v = *(PfV3 *)dir;
            if (type == 0xA) {
                sc = 2.0f;
            }
            v[0] *= t->speed;
            v[1] *= t->speed;
            v[2] *= t->speed;
            if (type == 0xA) {
                v[0] *= 0.5f;
                v[1] *= 0.5f;
                v[2] *= 0.5f;
            }
            if (t->id != -1) {
                o = obj_spawn(t->id, t->life == 0 ? 0 : t->life + (rand_byte() & 0x1F), pos, sc, v, owner);
                obj_set_particle_tex(o, snd);
                *(u16 *)(o + 0x5A) = type;
                *(u16 *)(o + 0x5C) = tag;
            }
            break;
    }
}

void obj_set_particle_tex(void *op, u16 id) {
    u32 *o = op;
    u32 w;
    u8 *hdr;
    s16 r;

    if (id != 0xFF && id != 0xFFFF) {
        w = *o;
        if (id & 0x80) {
            { u32 m = 0x7FFFC; asm("":"=r"(m):"0"(m)); *o = (m & w) | ((id & 0x7F) << 21); }
        } else if ((w & 3) == 0) {
            if (((u16 *)&D_800AED26)[id * 2] != 0) {
                ((void (*)(u16))asset_load_temp)(((u16 *)&D_800AED26)[id * 2]);
            }
            hdr = asset_load_persistent(((u16 *)&gParticleTexIds)[id * 2], 0);
            r = (hdr[8] * 2) / (hdr[9] * 2);
            ((s16 *)o)[0x30] = 0;
            *o = 1 | (w & 0x3FC) | (w & 0xFC00) | 0x10000 | (w & 0x40000) | (id << 21);
            ((s16 *)o)[0x31] = r;
        } else {
            *o = 1 | (w & 0x3FC) | (w & 0xFC00) | (w & 0x30000) | (w & 0x40000) | (id << 21);
        }
    }
}

void projectile_fire();
typedef struct {
    f32 x, y, z;
} WuV;
#define WU_SFX(id, vol) sfx_play(&gSfxPlayer, (id), 0x7F, (vol), p, 1)
void player_fire_weapon(u8 *p, f32 *pos, u8 *w) {
    WuV d;
    WuV t;
    f32 c[6];
    u16 tg;
    u8 *e;
    u8 *r;
    u8 *o;

    if (*(s32 *)(p + 0x2F0) == 0x18) {
        d = *(WuV *)(p + 0x4B4);
        goto norm;
    }
    if (*(s32 *)(p + 0x27C) != 0xC && (s16)(tg = *(s16 *)(p + 0x284)) != -1) {
        if ((s16)tg > 0 && (tg & 0x1000)) {
            e = *(u8 **)((u8 *)gCurLevel + 0xC) + (tg & 0xFFF) * 0xD0;
            d.x = (*(s16 *)(e + 0xB0) + *(s16 *)(e + 0xB6)) * 0.5f - pos[0];
            d.y = (*(s16 *)(e + 0xB2) + *(s16 *)(e + 0xB8)) * 0.5f - pos[1];
            d.z = (*(s16 *)(e + 0xB4) + *(s16 *)(e + 0xBA)) * 0.5f - pos[2];
        } else {
            r = *(u8 **)((u8 *)gCurLevel + 0x108) + *(s16 *)(p + 0x284) * 0xC0;
            o = *(u8 **)r;
            d.x = *(f32 *)(o + 0x70) - pos[0];
            d.y = (*(f32 *)(o + 0x74) + (*(f32 *)(r + 0x54) + *(f32 *)(r + 0x50)) * 0.5f) - pos[1];
            d.z = *(f32 *)(o + 0x78) - pos[2];
        }
    norm:
        vec3_normalize(&d);
    } else {
        d.x = ((f32 *)p)[0];
        d.y = ((f32 *)p)[1];
        d.z = ((f32 *)p)[2];
    }
    switch (*(s32 *)(p + 0x330)) {
    case 3:
        WU_SFX(0x19D, 0x64);
        break;
    case 5:
        WU_SFX(0x17C, 0x64);
        break;
    case 11:
        WU_SFX(0x155, 0x64);
        break;
    case 2:
        WU_SFX(0xE0, 0x64);
        break;
    case 10:
        WU_SFX(0x22B, 0x96);
        break;
    case 7:
        WU_SFX(0x136, 0x64);
        break;
    case 9:
        WU_SFX(0x265, rand_range(0x14) + 0x5A);
        break;
    case 12:
        WU_SFX(0x105, 0x64);
        break;
    case 6:
        WU_SFX(0xB2, 0x64);
        break;
    case 0:
    case 1:
    case 4:
    case 8:
        break;
    }
    t.x = pos[0] + d.x * 10.0f;
    t.y = pos[1] + d.y * 10.0f;
    t.z = pos[2] + d.z * 10.0f;
    switch (*(s32 *)(p + 0x27C)) {
    case 5:
        flash_light_set(2);
        break;
    case 0:
        dyn_light_add(&t.x, 0x64, 0x64, 0, 0, 20.0f);
        flash_light_set(0);
        break;
    case 3:
        c[4] = 1.0f;
        c[5] = 1.0f;
        c[3] = (u32)rand_range(0x28) + 35.0f;
        color_from_hsv(c);
        dyn_light_add(&t.x, (u32)(c[0] * 255.0f) & 0xFF, (u32)(c[1] * 255.0f) & 0xFF,
                             (u32)(c[2] * 255.0f) & 0xFF, 0, 20.0f);
        flash_light_set(1);
        break;
    }
    ((void (*)(s32, s32, f32 *, WuV *, s32, WuV, s32))projectile_fire)(*(s16 *)(p + 0x284), -2, pos, &d,
                                                                        *(u16 *)(w + 6), *(WuV *)(p + 0x2D4), 0xFFFF);
    *(f32 *)((u8 *)gPlayer + 0x354) = *(f32 *)((u8 *)gCurLevel + 0x23C);
}

typedef struct {
    s32 type;
    s32 id;
    s16 a;
    s16 b;
    s16 c;
    s16 p0;
    f32 f0;
    f32 f1;
    f32 f2;
    s16 n;
    s16 p1;
} PtiDef;
extern PtiDef pti_tbl[] __asm__("gWeaponTypes");
void projectile_table_init(void) {
    PtiDef *p;
    register f32 c10_0f asm("$f2");
    register f32 c0_1f asm("$f8");
    register f32 c0_7f asm("$f6");
    register f32 c5_5f asm("$f14");
    register f32 c100_0f asm("$f4");
    register f32 c3_5f asm("$f10");
    register f32 c5_0f asm("$f18");
    register f32 c1_0f asm("$f16");
    register f32 c6_0f asm("$f12");
    register f32 c0_5f asm("$f20");
    register f32 c25_0f asm("$f24");
    register f32 c4_0f asm("$f22");
    c10_0f = 10.0f;
    c0_1f = 0.1f;
    c0_7f = 0.7f;
    c5_5f = 5.5f;
    c100_0f = 100.0f;
    c3_5f = 3.5f;
    c5_0f = 5.0f;
    c1_0f = 1.0f;
    c6_0f = 6.0f;
    c0_5f = 0.5f;
    c25_0f = 25.0f;
    c4_0f = 4.0f;
    p = pti_tbl;
    asm("":"=r"(p):"0"(p));
    p->type = 0;
    p += 24;
    pti_tbl[0].id = 0xC;
    pti_tbl[0].a = 0x3C;
    pti_tbl[0].n = 0x190;
    pti_tbl[0].b = 0x14;
    pti_tbl[0].c = 0;
    pti_tbl[0].f0 = c10_0f;
    pti_tbl[0].f1 = c0_1f;
    pti_tbl[0].f2 = c0_7f;
    p->type = 0;
    p += -1;
    pti_tbl[24].id = 0x0BC00100;
    pti_tbl[24].a = 0x5A;
    pti_tbl[24].f0 = c10_0f;
    pti_tbl[24].f1 = c5_5f;
    pti_tbl[24].f2 = 0.3f;
    pti_tbl[24].n = 0xA;
    pti_tbl[24].b = 0x14;
    pti_tbl[24].c = 0;
    p->type = 0;
    p += -11;
    pti_tbl[23].id = 0x100;
    pti_tbl[23].a = 0x5A;
    pti_tbl[23].f0 = c10_0f;
    pti_tbl[23].f1 = c5_5f;
    pti_tbl[23].f2 = 0.3f;
    pti_tbl[23].n = 0xA;
    pti_tbl[23].b = 0x14;
    pti_tbl[23].c = 0;
    p->type = 0;
    p += -11;
    pti_tbl[12].id = 0x0A01040D;
    pti_tbl[12].a = 0x3C;
    pti_tbl[12].f0 = c10_0f;
    pti_tbl[12].f1 = c0_1f;
    pti_tbl[12].f2 = c0_7f;
    pti_tbl[12].n = 0x190;
    pti_tbl[12].b = 0x14;
    pti_tbl[12].c = 0;
    p->type = 1;
    p += 9;
    pti_tbl[1].a = 0x50;
    pti_tbl[1].f0 = c100_0f;
    pti_tbl[1].f1 = c3_5f;
    pti_tbl[1].n = 0xF;
    pti_tbl[1].b = 2;
    pti_tbl[1].c = 0;
    p->type = 7;
    p += 1;
    pti_tbl[10].id = 0x0BE000EC;
    pti_tbl[10].f0 = c100_0f;
    pti_tbl[10].a = 0x64;
    pti_tbl[10].f1 = c3_5f;
    pti_tbl[10].n = 0x14;
    pti_tbl[10].b = 6;
    pti_tbl[10].c = 0;
    p->type = 0;
    p += 2;
    pti_tbl[11].id = 0x0BC1040D;
    pti_tbl[11].a = 0x3C;
    pti_tbl[11].f0 = c10_0f;
    pti_tbl[11].f1 = c0_1f;
    pti_tbl[11].f2 = c0_7f;
    pti_tbl[11].n = 0x190;
    pti_tbl[11].b = 0x14;
    pti_tbl[11].c = 0;
    *p = pti_tbl[1];
    p[1].type = 0;
    pti_tbl[14].a = 0x5A;
    pti_tbl[14].f0 = c10_0f;
    pti_tbl[14].f1 = c5_0f;
    pti_tbl[14].id = 0x0B41040C;
    pti_tbl[14].f2 = c0_7f;
    pti_tbl[14].n = 0x190;
    pti_tbl[14].b = 0x14;
    pti_tbl[14].c = 0;
    p[6] = p[1];
    asm("":"=r"(p):"0"(p));
    p[6].type = 7;
    pti_tbl[19].id = 0x0D010495;
    pti_tbl[19].n = 0xA;
    pti_tbl[19].f1 = 7.0f;
    p[3].type = 6;
    pti_tbl[16].id = 0x0B410494;
    pti_tbl[16].f0 = c100_0f;
    pti_tbl[16].a = 0x4B;
    pti_tbl[16].f1 = c5_0f;
    pti_tbl[16].n = 0xF;
    pti_tbl[16].b = 0x14;
    pti_tbl[16].c = 0;
    p[2].type = 6;
    pti_tbl[15].id = 0x084000BC;
    pti_tbl[15].f0 = c100_0f;
    pti_tbl[15].a = 0x32;
    pti_tbl[15].f1 = c3_5f;
    pti_tbl[15].n = 0xF;
    pti_tbl[15].b = 5;
    p[-11].type = 0;
    pti_tbl[2].a = 0x1E;
    pti_tbl[2].b = 1;
    pti_tbl[2].id = 0x2D0015;
    pti_tbl[2].f0 = 0;
    pti_tbl[2].f1 = c0_1f;
    pti_tbl[2].n = 0;
    pti_tbl[2].c = 0;
    p[-10].type = 2;
    pti_tbl[3].id = 0xE40055;
    pti_tbl[3].a = 0x10;
    pti_tbl[3].f0 = 0;
    pti_tbl[3].f1 = c1_0f;
    pti_tbl[3].n = 0;
    pti_tbl[3].b = 0;
    pti_tbl[3].c = 0;
    p[-9].type = 0;
    pti_tbl[4].id = 0x01010C90;
    pti_tbl[4].a = 0;
    pti_tbl[4].f0 = c10_0f;
    pti_tbl[4].f1 = c6_0f;
    pti_tbl[4].f2 = c0_1f;
    pti_tbl[4].n = 0x258;
    pti_tbl[4].b = 0xA;
    pti_tbl[4].c = 0;
    p[9].type = 8;
    pti_tbl[22].id = 0x0AA104F8;
    pti_tbl[22].a = 0x3C;
    pti_tbl[22].f0 = c10_0f;
    pti_tbl[22].f1 = c6_0f;
    pti_tbl[22].f2 = c0_5f;
    pti_tbl[22].n = 0x258;
    pti_tbl[22].b = 0xA;
    pti_tbl[22].c = 0;
    p[-8].type = 0;
    pti_tbl[5].id = 0x06E000A0;
    pti_tbl[5].a = 0xA0;
    pti_tbl[5].f0 = c10_0f;
    pti_tbl[5].f1 = c0_1f;
    pti_tbl[5].f2 = c0_7f;
    pti_tbl[5].n = 0xA;
    pti_tbl[5].b = 5;
    pti_tbl[5].c = 0;
    p[-7].type = 0;
    pti_tbl[6].id = 0x0D400884;
    pti_tbl[6].a = 0x64;
    pti_tbl[6].f0 = c25_0f;
    pti_tbl[6].f1 = c5_5f;
    pti_tbl[6].n = 0xA;
    pti_tbl[6].b = 0xA;
    pti_tbl[6].c = 0;
    p[8].type = 7;
    pti_tbl[21].id = 0x0A4000F0;
    pti_tbl[21].f0 = c100_0f;
    pti_tbl[21].a = 0x4B;
    pti_tbl[21].f1 = c3_5f;
    pti_tbl[21].n = 5;
    pti_tbl[21].b = 0x14;
    pti_tbl[21].c = 0;
    p[-4].type = 0;
    pti_tbl[9].id = 0x092104B4;
    pti_tbl[9].a = 0x3C;
    pti_tbl[9].f0 = c10_0f;
    pti_tbl[9].f1 = c4_0f;
    pti_tbl[9].f2 = c0_7f;
    pti_tbl[9].n = 0xA;
    pti_tbl[9].b = 0x14;
    pti_tbl[9].c = 0;
    p[4].type = 0;
    pti_tbl[17].id = 0x08E000CC;
    pti_tbl[17].a = 0x3C;
    pti_tbl[17].f0 = c10_0f;
    pti_tbl[17].f1 = c4_0f;
    pti_tbl[17].f2 = c0_7f;
    pti_tbl[17].n = 5;
    pti_tbl[17].b = 0x14;
    pti_tbl[17].c = 0;
    p[5].type = 6;
    pti_tbl[18].f0 = c100_0f;
    pti_tbl[18].a = 0x4B;
    pti_tbl[18].f1 = c3_5f;
    pti_tbl[18].n = 5;
    pti_tbl[18].b = 0x14;
    pti_tbl[18].c = 0;
    pti_tbl[18].id = 0x200094;
    p[7].type = 7;
    pti_tbl[20].f0 = c100_0f;
    pti_tbl[20].a = 0x32;
    pti_tbl[20].f1 = c3_5f;
    pti_tbl[20].id = 0x09E000EC;
    pti_tbl[20].n = 5;
    pti_tbl[20].b = 3;
    pti_tbl[20].c = 0;
    p[-6] = p[-4];
    p[-6].type = 5;
    pti_tbl[7].n = 0x64;
}

void enemy_spawn_explosion(u8 **obj) {
    f32 pos[3];
    pos[0] = *(f32 *)(*obj + 0x70);
    pos[1] = *(f32 *)(*obj + 0x74) + 4.0f;
    pos[2] = *(f32 *)(*obj + 0x78);
    obj_spawn(0x07E10075, 0, pos, 3.5f, 0, 0);
}

s32 obj_touches_player(u8 *o) {
    f32 r;
    f32 d;

    d = __builtin_fabsf(*(f32 *)(o + 0x34) - gPlayer[0x30 / 4]);
    if (*(s32 *)&gPlayer[0x2F0 / 4] != 0x10) {
        d += __builtin_fabsf(*(f32 *)(o + 0x38) - (gPlayer[0x34 / 4] + 4.0f));
        r = 5.0f;
    } else {
        d += __builtin_fabsf(*(f32 *)(o + 0x38) - (gPlayer[0x34 / 4] + 2.0f));
        r = 2.0f;
    }
    d += __builtin_fabsf(*(f32 *)(o + 0x3C) - gPlayer[0x38 / 4]);
    return d < r;
}

typedef struct { f32 x, y, z; } OV3;
#define V3C(d, src) (*(OV3 *)(d) = *(OV3 *)(src))
#define OPL ((u8 *)gPlayer)
#define OLV ((u8 *)gCurLevel)
#define OF(o, x) (*(f32 *)((u8 *)(o) + (x)))
#define CMS ((s32 (*)(f32 *, f32, void *, void *, s32, s32))collision_sphere_hits)
#define CRO ((void **(*)(f32 *, s32, s32, s32, s32))collision_push_from_enemy)
#define CTS ((f32 (*)(f32, f32, f32 *, s32))collision_get_floor)
s32 projectile_check_hit(u8 *o) {
    f32 p[3];
    f32 vel[3];
    f32 a[3];
    f32 b[3];
    f32 dir[3];
    f32 d[3];
    f32 e[3];
    f32 v[3];
    f32 m[3];
    s32 cl[0xF6];
    f32 nrm[3];
    f32 q[3];
    f32 sv[3];
    f32 t3[3];
    void **hit;
    u8 *s;
    u8 ret;
    f32 len;
    f32 len2;
    f32 seg;
    f32 t;
    f32 dist;
    u32 i;
    s32 j;
    u32 k;
    u8 vol;
    f32 rr;
    f32 dd;

    p[0] = OF(o, 0x34) - OF(o, 0x44);
    p[1] = OF(o, 0x38) - OF(o, 0x48);
    p[2] = OF(o, 0x3C) - OF(o, 0x4C);
    ret = 0;
    { register s32 a0 asm("$4"); register s32 a1 asm("$5"); register s32 a2 asm("$6"); register s32 a3 asm("$7"); register s32 *sp asm("$29"); 
    if (*(s16 *)(o + 0x5C) >= 0) { { register u8 *lv asm("$2"); lv = OLV; asm volatile(""::"r"(lv)); a2 = 0x3F800000; asm volatile(""::"r"(a2)); { register s32 bb asm("$3"); register s32 ix asm("$2"); bb = *(s32 *)(lv + 0x108); ix = *(s16 *)(o + 0x5C) * 0xC0; asm volatile(""::"r"(ix),"r"(bb)); sp[4] = 0; asm volatile(""::"m"(sp[4])); a3 = *(s32 *)(ix + bb); asm volatile(""::"r"(a3)); a1 = 0; asm volatile(""::"r"(a1)); a0 = (s32)p; asm(""::"r"(a0)); } } }
    else { a0 = (s32)p; a2 = 0x3F800000; a1 = 0; a3 = 0; sp[4] = 0; asm(""::"r"(a3)); }
    hit = ((void **(*)(s32, s32, s32, s32))collision_push_from_enemy)(a0, a1, a2, a3); }
    if (hit != NULL) {
        ret = 1;
        if (*(s32 *)(OPL + 0xF4) == 2) {
            bossfight_hit_racer(1);
        } else if (*(s32 *)o == 0x0D410864) {
            if (OF(*hit, 0x12C) == 1.0f) {
                v[0] = OF(*hit, 0x70);
                v[1] = OF(*hit, 0x74) + 0.0f;
                v[2] = OF(*hit, 0x78);
                {
                    u8 *ns = obj_spawn(0x38, 0, v, 0.01f, NULL, 0);
                    { u8 *lv; lv = OLV; i = 0; if (*(u32 *)(lv + 0x104) != 0) { do { if (hit == (void **)(*(u8 **)(lv + 0x108) + (u16)i * 0xC0)) { *(s16 *)(ns + 0x5C) = i; } lv = OLV; i++; } while ((u16)i < *(u32 *)(lv + 0x104)); } }
                }
            }
        } else {
            obj_hit_handler(hit, (s16)-pss_w[*(u16 *)(o + 0x5A)].dmg, (s16)*(u16 *)(o + 0x5A), 0);
        }
    }
    if (!ret) {
        len = OF(o, 0x44) * OF(o, 0x44) + OF(o, 0x48) * OF(o, 0x48) + OF(o, 0x4C) * OF(o, 0x4C); v[0] = OF(o, 0x44);
        v[1] = OF(o, 0x48);
        v[2] = OF(o, 0x4C);
        p[0] = OF(o, 0x34) - v[0];
        p[1] = OF(o, 0x38) - v[1];
        p[2] = OF(o, 0x3C) - v[2];
        
        if (len <= 0.25f) {
            ret = CMS(p, 0.5f, (void *)1, o + 0x5A, 1, 2);
            goto chk;
        } else {
            m[0] = p[0] + OF(o, 0x44) / 2.0f;
            m[1] = p[1] + OF(o, 0x48) / 2.0f;
            m[2] = p[2] + OF(o, 0x4C) / 2.0f;
            len = __builtin_fsqrt(len);
            ret = CMS(m, len / 2.0f, NULL, o + 0x5A, 1, 2);
            if (ret) {
                v[0] /= len;
                v[1] /= len;
                v[2] /= len;
                ret = CMS(p, 0.5f, (void *)1, o + 0x5A, 1, 2);
                while ((len > 1.0f) & !ret) {
                    len -= 1.0f;
                    p[0] += v[0];
                    p[1] += v[1];
                    p[2] += v[2];
                    ret = CMS(p, 0.5f, (void *)1, o + 0x5A, 1, 2);
                }
            chk:
                if (ret) {
                    OF(o, 0x34) = p[0] + v[0];
                    OF(o, 0x38) = p[1] + v[1];
                    OF(o, 0x3C) = p[2] + v[2];
                }
            }
        }
    }
    if (*(s16 *)(o + 0xA4) == -2 && !(player_is_invulnerable(gPlayer) & 0xFF)) {
        b[0] = OF(o, 0x34);
        b[1] = OF(o, 0x38);
        b[2] = OF(o, 0x3C);
        a[0] = b[0] - (OF(o, 0x44) - OF(OPL, 0x2D4)) * gTimeScale;
        a[1] = b[1] - (OF(o, 0x48) - OF(OPL, 0x2D8)) * gTimeScale;
        a[2] = b[2] - (OF(o, 0x4C) - OF(OPL, 0x2DC)) * gTimeScale;
        dir[0] = b[0] - a[0];
        dir[1] = b[1] - a[1];
        dir[2] = b[2] - a[2];
        seg = ((f32 (*)(f32 *))vec3_normalize)(dir);
        d[0] = OF(OPL, 0x30) - a[0];
        d[1] = (OF(OPL, 0x34) + 4.0f) - a[1];
        d[2] = OF(OPL, 0x38) - a[2];
        t = d[0] * dir[0] + d[1] * dir[1] + d[2] * dir[2];
        if ((t >= 0.0f) & (t <= seg)) {
            e[0] = OF(OPL, 0x30) - (a[0] + t * dir[0]);
            e[1] = (OF(OPL, 0x34) + 4.0f) - (a[1] + t * dir[1]);
            e[2] = OF(OPL, 0x38) - (a[2] + t * dir[2]);
            dist = __builtin_fsqrt(e[0] * e[0] + e[1] * e[1] + e[2] * e[2]);
        } else {
            dist = __builtin_fsqrt(d[0] * d[0] + d[1] * d[1] + d[2] * d[2]);
            if (dist < 20.0f) {
                f32 d2;
                d[0] = OF(OPL, 0x30) - b[0];
                d[1] = (OF(OPL, 0x34) + 4.0f) - b[1];
                d[2] = OF(OPL, 0x38) - b[2];
                d2 = __builtin_fsqrt(d[0] * d[0] + d[1] * d[1] + d[2] * d[2]);
                if (d2 < dist) {
                    dist = d2;
                }
            }
        }
        if (dist < 6.0f) {
            if (*(s32 *)(OPL + 0xF4) == 2) {
                ret = bossfight_hit_racer(0);
            } else {
                if (player_add_health(gPlayer, -pss_w[*(u16 *)(o + 0x5A)].dmg) & 0xFF) {
                    k = (*(u32 *)o & 0x3FC) >> 2;
                    if (k == 0x2D) {
                        player_hit_react(gPlayer);
                    } else if (k == 0x33) {
                        player_start_knockback(gPlayer, OF(o, 0x44), OF(o, 0x4C));
                    } else if (*(s32 *)(OPL + 0xF4) != 2) {
                        ((void (*)(void *, f32, f32, f32))player_hurt_bounce)(gPlayer, 0.0f, 4.5f, 0.0f);
                    }
                }
                ret = 1;
            }
        }
    }
    if (ret) {
        V3C(v, p);
        OF(o, 0x34) -= OF(o, 0x44);
        OF(o, 0x38) -= OF(o, 0x48);
        OF(o, 0x3C) -= OF(o, 0x4C);
        switch ((*(u32 *)o & 0x3FC) >> 2) {
        case 0:
            break;
        case 47:
            V3C(p, o + 0x34);
            j = 0;
            do {
                j++;
                vel[0] = -OF(o, 0x44) * 0.1f + rand_signed_float() * 0.8f;
                vel[1] = -OF(o, 0x48) * 0.1f + rand_signed_float() * 0.8f + 0.8f;
                vel[2] = -OF(o, 0x4C) * 0.1f + rand_signed_float() * 0.8f;
                obj_spawn(0x094D00C5, (rand_byte() & 0xF) + 0x1E, p, 3.5f, vel, 0);
            } while (j < 7);
            break;
        case 3:
        case 4:
            {
            register u32 mk asm("$8"); u32 y;
            mk = 0x7FE00000; y = (*(u32 *)o & mk) >> 21; if (y == 0x50) goto hitc; if (y < 0x51) goto dflt; if (y != 0x5E) goto dflt;
            hitc:
                V3C(p, o + 0x34);
                rr = 1.0f;
                k = (*(u32 *)o & mk) >> 21;
                if (k == 0x50) {
                    s = obj_spawn(0x080C00E1, 0x14, p, 4.5f, NULL, 0);
                } else if (k == 0x5E) {
                    s = obj_spawn(0x0BEC00E1, 0x14, p, 4.5f, NULL, 0);
                }
                V3C(sv, s + 0x34);
                t3[0] = sv[0] - OF(OPL, 0x30);
                t3[1] = sv[1] - OF(OPL, 0x34);
                t3[2] = sv[2] - OF(OPL, 0x38);
                dd = sqrtf(t3[0] * t3[0] + t3[1] * t3[1] + t3[2] * t3[2]);
                vol = 0x3F;
                if (!(dd > 100.0f)) {
                    vol = (127.0f - dd) * 0.5f + 63.0f;
                }
                sfx_play(&gSfxPlayer, 0x138, vol, 0x64, s, 4);
                *(u16 *)((u8 *)cl + 0x1C) = 0;
                *(u16 *)((u8 *)cl + 0xE) = 0;
                if (hit == NULL) {
                    V3C(q, v);
                    { register s32 a0 asm("$4"); register s32 a1 asm("$5"); register s32 a2 asm("$6"); register s32 a3 asm("$7"); register s32 *sp asm("$29"); register s32 w asm("$2"); a0 = 0; a1 = (s32)q; a3 = 0x3F800000; asm(""::"r"(a0),"r"(a1),"r"(a3)); a2 = (s32)p; asm(""::"r"(a2)); w = (s32)cl; asm(""::"r"(w)); sp[4] = w; ((void (*)(s32, s32, s32, s32))collision_gather_tris)(a0, a1, a2, a3); }
                }
                if (*(u16 *)((u8 *)cl + 0x1C) != 0) {
                    V3C(nrm, (u8 *)cl + 0xE8);
                }
                { register f32 q1 asm("$f6"); register f32 tt asm("$f4");
                if ((!(CTS(v[0], v[2] + rr * 0.8f, nrm, 0) > v[1] - rr) &&
                     !(CTS(v[0] - rr * 0.6f, v[2] - rr * 0.4f, nrm, 0) > v[1] - rr) &&
                     !(CTS(v[0] + rr * 0.6f, v[2] - rr * 0.4f, nrm, 0) > v[1] - rr)) ||
                    (tt = CTS(q[0], q[2], nrm, 0), q1 = q[1], q1 + rr < tt) || tt < ({ register f32 df asm("$f0"); df = q1 - rr; asm(""::"f"(q1),"f"(df)); df; })) {
                    nrm[0] = -OF(o, 0x44);
                    nrm[1] = -OF(o, 0x48);
                    nrm[2] = -OF(o, 0x4C);
                }
                }
                mtxf_look_dir(s + 4, nrm);
                goto brk2;
            dflt:
                { register s32 a0 asm("$4"); register s32 a1 asm("$5"); register s32 a2 asm("$6"); register s32 a3 asm("$7"); register s32 *sp asm("$29"); a0 = (s32)o; a1 = 0x08C90000; asm(""::"r"(a0),"r"(a1)); a3 = 0x41200000; asm(""::"r"(a3)); a1 = a1 | 0x4AC; asm(""::"r"(a1)); a2 = 2; ((void (*)(s32, s32, s32, s32))obj_spawn_at)(a0, a1, a2, a3); }
                sfx_play_varied(1, s, 4, 0);
            brk2:;
            }
            break;
        case 37:
            j = 0;
            do {
                j++;
                sv[0] = -OF(o, 0x44) * 0.25f + rand_signed_float() * 0.8f;
                sv[1] = -OF(o, 0x48) * 0.25f + rand_signed_float() + 0.5f;
                sv[2] = -OF(o, 0x4C) * 0.25f + rand_signed_float() * 0.8f;
                obj_spawn(0x092D0405, 0xA, p, 0.5f, sv, 0);
            } while (j < 6);
            break;
        }
    }
    return ret;
}

const u32 rodata_800C2090[] __asm__("D_800C2090") = {
    0x3F800000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x3F800000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x3F800000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x3F800000,
};

typedef struct { f32 m[16]; } OsdMtx;
void obj_spawn_debris(u8 *ids, u32 n_, u16 a2, u32 flags, f32 x, f32 y, f32 z, f32 scale)
{
  s32 cw;
  register u32 n asm("s7") = n_;
  f32 pos[3];
  f32 vel[3];
  u32 i = 0;
  OsdMtx m = *(OsdMtx *)&D_800C2090;
  u32 j;
  u32 f;
  u8 rot;
  u8 *o;
  pos[0] = x;
  pos[1] = y;
  pos[2] = z;
  for (; i < 5; i++)
  {
    u8 c;
    u32 v;
    u32 k;
    { s32 z = 0;
    if (ids == 0) goto none;
      c = ids[i];
      cw = c;
      if (cw == 0xFF)
      {
        return;
      }
      goto handle;
    none:
      f = flags; i = 5; rot = (flags & 3) == 0;
      if (z) goto handle;
      goto spawn;
    }
    handle:
      if (c & 0x80)
      {
        rot = 1;
        k = 0x80400;
        v = (c & 0x7F) << 21;
      }
      else
      {
        rot = 0;
        k = 0x90001;
        v = cw << 21;
      }
      if (c)
      {
        f = (flags << 2) | (v | k);
      }
      else
      {
        f = (flags << 2) | (v | k);
      }
    spawn:
    for (j = 0; j < n; j++)
    {
      vel[2] = rand_signed_float();
      vel[0] = rand_signed_float();
      vel[1] = rand_signed_float() + 1.0f;
      o = obj_spawn(f, a2, pos, scale * ((rand_float() * 0.2f) + 0.9f), vel, 0);
      if (rot)
      {
        f32 ang;
        f64 s;
        f64 c;
        o += 0x60;
        s = rand_signed_float() * (f64)0.2f;
        ang = s;
        c = cos_table(ang);
        s = sin_table(ang);
        ((void (*)(void *, f64, f64)) mtxf_rotate_y)(o, s, c);
        ((void (*)(void *, f64, f64)) mtxf_rotate_x)(&m, s, c);
        mtxf_mul(o, &m, o);
      }
      else
      {
        *((u16 *) (o + 0x60)) = ((u8) rand_byte()) % (*((u16 *) (o + 0x62)));
      }
    }


  }

}

__asm__(".section .rodata\n.align 3\n.word 0, 0\n.section .text\n"); /* zero padding after the 0.2 constant in the original */

s32 player_find_target(u8 *o, u8 *lv) {
    f32 best = 10000.0f;
    s32 bi = -1;
    s32 i;
    u8 *tgt = NULL;
    s32 *mode = (s32 *)((u8 *)&gWeaponTypes + (*(s32 *)(o + 0x27C) << 5));
    f32 d;
    f32 v[3];
    u8 *e;
    u8 *p;

    for (i = 0; i < *(s32 *)(lv + 0x15C); i++) {
        e = *(u8 **)(lv + 0x108) + *(s32 *)(lv + 0x10C + i * 4) * 0xC0;
        if (!(*(u16 *)(e + 0xA8) & 8) && (*(u8 **)e)[0x135] != 0 && *(u16 *)(e + 0xAA) != 6 &&
            (u8)obj_dir_to_obj(o, *(u8 **)e + 0x40, &d) && (u8)obj_anim_check_state(e) && d < best) {
            best = d;
            bi = i;
            tgt = *(u8 **)e + 0x40;
        }
    }
    if (bi != -1) {
        *(s16 *)(o + 0x284) = *(s32 *)(lv + 0x10C + bi * 4);
    } else {
        *(s16 *)(o + 0x284) = -1;
    }
    if (bi == -1) {
        for (i = 0; i < *(s32 *)(lv + 0x100); i++) {
            p = *(u8 **)(lv + 0xC) + *(s32 *)(lv + 0xC4 + i * 4) * 0xD0 + 0x70;
            if ((u8)obj_dir_to_obj(o, p, &d) && d < best) {
                best = d;
                bi = i;
                tgt = p;
            }
        }
        if (bi == -1) {
            return 9;
        }
        *(s16 *)(o + 0x284) = *(s32 *)(lv + 0xC4 + bi * 4) | 0x1000;
    }
    if (*mode == 8) {
        return 4;
    }
    v[0] = *(f32 *)(tgt + 0x30) - *(f32 *)(o + 0x30);
    v[1] = (*(f32 *)(tgt + 0x34) + 3.0f) - (*(f32 *)(o + 0x34) + 4.0f);
    v[2] = *(f32 *)(tgt + 0x38) - *(f32 *)(o + 0x38);
    d = __builtin_fsqrt(v[0] * v[0] + v[2] * v[2]);
    d = v[1] / d;
    if (d > 11.43f) {
        return 0;
    }
    if (d > 3.732f) {
        return 1;
    }
    if (d > 2.146f) {
        return 2;
    }
    if (d > 1.428f) {
        return 3;
    }
    if (d > 1.0f) {
        return 4;
    }
    if (d > 0.7f) {
        return 5;
    }
    if (d > 0.466f) {
        return 6;
    }
    if (d > 0.268f) {
        return 7;
    }
    if (d > 0.087f) {
        return 8;
    }
    if (d > -0.087f) {
        return 9;
    }
    if (d > -0.268f) {
        return 10;
    }
    if (d > -0.466f) {
        return 11;
    }
    if (d > -0.7f) {
        return 12;
    }
    if (d > -1.0f) {
        return 13;
    }
    if (d > -1.428f) {
        return 14;
    }
    if (d > -2.146f) {
        return 15;
    }
    return d > -3.732f ? 16 : 17;
}

inline u16 hud_get_health_icon(void) {
    u8 *pl = (u8 *)gPlayer;
    if (pl[0x5B0] != 0) {
        return 0x2885;
    }
    switch (*(s32 *)(pl + 0xFC) / 25) {
        case 0:
            return 0x287E;
        case 1:
            return 0x287C;
        case 2:
            return 0x287A;
        case 3:
        case 4:
            return 0x2878;
    }
}

inline u16 hud_get_boss_icon(void) {
    u8 *w = *(u8 **)((u8 *)gPlayer + 0x48C);
    if (w == NULL) {
        return 0;
    }
    if (*(u8 **)(w + 4) == NULL) {
        return 0;
    }
    switch (*(u16 *)(*(u8 **)(w + 4) + 0x9A)) {
        case 0x63:
            return 0x2817;
        case 0x61:
            return 0x2819;
        case 0x62:
            return 0x281B;
        case 0x60:
            return 0x281D;
        case 0x66:
            if (((u8 *)gPlayer)[0x5B0] != 0) {
                return 0x2878;
            }
            return 0x2885;
    }
    return 0;
}

void hud_init(void) {
    memset(&gHudState, 0, 0x1378);
    gFrontendActive = 1;
    D_800E9526 = 0;
    gFrontendState = 0;
    heap_toggle_lock(1);
}

inline s32 hud_nop(void) {
    return 0;
}

inline void hud_lerp_init(HudLerpS *h) {
    s16 new_var;
    s32 i;
    for (i = 0; i < 12; i++) {
        h->e[i].a = 1.0f;
        h->e[i].b = 0.1f;
        h->e[i].e = 0;
        h->e[i].d = 0;
        h->e[i].c = 0;
    }

    h->e[0].d = 60;
    h->e[4].d = 60;
    new_var = (h->e[7].d = (h->e[2].d = 1));
    h->e[3].d = 60;
    h->e[8].e = (h->e[5].e = (h->e[11].d = (h->e[10].d = new_var)));
}

void hud_show_element(s32 i, u8 a, u8 b) {
    u8 f;
    if (b) {
        f = gHudElements[i][0];
        gHudElements[i][0] = f | 2;
        if (a) {
            gHudElements[i][0] = f | 6;
        } else {
            gHudElements[i][0] = (f | 2) & 0xFB;
        }
    } else if (a) {
        gHudElements[i][0] |= 1;
    } else {
        gHudElements[i][0] &= 0xFE;
    }
    D_800E96EC[i][0] = 0;
}

s32 hud_element_is_visible(s32 i) {
    u8 f = ((u8 *)&gHudElements)[i * 16];
    s32 r;

    if (f & 2) {
        r = f & 4;
    } else {
        r = f & 1;
    }
    if (r) {
        return 1;
    }
    if (f) {
        return 0;
    }
    return 0;
}

inline void hud_draw_radar(void *g, u8 *w, f32 t) {
    f32 x, z, len, cx, cz;

    ((void (*)(void *, s32, s32, s32, s32))hud_draw_icon)(g, 0x8118, (s32)(t * 60.0f + 190.0f), 0x2891, 0xFF);
    x = (*(f32 *)(*(u8 **)(w + 0x48C) + 0xE18) + gCameraNegX / 8.0f) * 0.05f;
    z = (*(f32 *)(*(u8 **)(w + 0x48C) + 0xE20) + gCameraNegZ / 8.0f) * 0.05f;
    len = __builtin_fsqrt(x * x + z * z);
    if (16.0f < len) {
        x = x / len * 16.0f;
        z = z / len * 16.0f;
    }
    cx = gCameraForwardX;
    cz = gCameraForwardZ;
    len = __builtin_fsqrt(cx * cx + cz * cz);
    cz /= len;
    cx /= len;
    ((void (*)(void *, s32, s32, s32, s32))hud_draw_icon)(g, (s32)(x * cz - z * cx + 278.0f),
                                                          (s32)(207.0f - (x * cx + z * cz)), 0x2893, 0xFF);
}

#define HPL ((u8 *)gPlayer)
#define HG ((u8 *)gCurLevel)
#define HWC (*(u8 **)(w + 0x48C))
void hud_draw(Gfx **g, HudLerpS *h, u8 *w) {
    s32 i;
    f32 t;
    u8 show;
    HudLerpE *e;
    s32 o;
    s32 k;

    for (i = 0; i < 0xC; i++) {
        e = &h->e[i];
        show = 0;
        if (e->e & 2) {
            show = (e->e >> 2) & 1;
        } else if (e->e & 1) {
            show = 1;
            e->c++;
        }
        if (show && *(u16 *)&e->d != 0 && *(u16 *)&e->c >= *(u16 *)&e->d) {
            e->e &= 0xFE;
        }
        e->e &= 0xFD;
        if (show) {
            if (e->a > 0.0f) {
                e->a -= e->b;
                if (e->a < 0.0f) {
                    e->a = 0.0f;
                }
            }
        } else {
            if (e->a < 1.0f) {
                e->a += e->b;
                if (e->a > 1.0f) {
                    e->a = 1.0f;
                }
            }
        }
        if (e->a < 1.0f) {
            t = e->a * e->a;
            switch (i) {
                case 10: {
                    s32 y;
                    if (*(s32 *)(w + 0xF4) == 2) {
                        Gfx *p = *g;
                        *g = p + 1;
                        p->words.w0 = 0xFB000000;
                        p->words.w1 = -1;
                        hud_draw_sprite((void **)g, 0x1E, (s32)((t * 40.0f + 183.0f) - 5.0f), 0x2815, 1.0f, -1);
                        y = (s32)((t * 40.0f + 215.0f) - 5.0f);
                        text_draw(g, 0.63f, 1.0f, 0x8028, y, "x%d", HWC[0xDFE]);
                        hud_draw_sprite((void **)g, 0x8118, (s32)((t * 40.0f + 180.0f) - 5.0f), 0x2489, 0.9f,
                                        *(s32 *)(HG + 0x25C) & 7);
                        text_draw(g, 0.7f, 1.0f, 0x8118, y, "%d", HWC[0xDFC]);
                    } else {
                        hud_draw_weapon_icon((void **)g, *(u16 *)(HPL + 0x27E), 0x1E, (s32)((t * 40.0f + 183.0f) - 5.0f));
                        y = (s32)((t * 40.0f + 215.0f) - 5.0f);
                        text_draw(g, 0.63f, 1.0f, 0x8028, y, "x%d", (o = *(s32 *)(w + 0x27C) * 0x18, *(s32 *)(w + o + 0x104)));
                        hud_draw_sprite((void **)g, 0x8118, (s32)((t * 40.0f + 180.0f) - 5.0f), 0x2487, 0.9f,
                                        *(s32 *)(HG + 0x25C) & 7);
                        text_draw(g, 0.7f, 1.0f, 0x8118, y, "%d", *(s32 *)(HG + 0x260));
                    }
                    hud_draw_sprite((void **)g, 0x8078, (s32)((t * 40.0f + 180.0f) - 5.0f), 0x2404, 0.9f,
                                    *(s32 *)(HG + 0x25C) & 7);
                    text_draw(g, 0.63f, 1.0f, 0x8078, (s32)((t * 40.0f + 215.0f) - 5.0f), "%d%%", *(s32 *)(w + 0xFC));
                    hud_draw_icon(g, 0x80C8, (s32)((t * 40.0f + 175.0f) - 5.0f), hud_get_health_icon(), 0xFF);
                    text_draw(g, 0.63f, 1.0f, 0x80C8, (s32)((t * 40.0f + 215.0f) - 5.0f), "x%d", *(s32 *)(w + 0x100));
                    break;
                }
                case 0:
                    hud_draw_icon(g, 0xBE, (s32)(18.0f - t * 50.0f), 0x2888, 0xFF);
                    hud_draw_text_shadowed(g, 0.7f, 1.0f, (s32)(t * 100.0f + 230.0f), 0x1B, "%d/%d", *(s32 *)(HG + 0x260),
                                   *(s32 *)(HG + 0x264));
                    break;
                case 1:
                    hud_draw_icon(g, 0xBE, (s32)(18.0f - t * 50.0f), 0x2889, 0xFF);
                    hud_draw_text_shadowed(g, 0.7f, 1.0f, (s32)(t * 100.0f + 230.0f), 0x1B, "%d/%d", *(s32 *)(HG + 0x260),
                                   *(s32 *)(HG + 0x264));
                    break;
                case 11: {
                    if (HPL[0x5CD] != 0) {
                        hud_draw_icon(g, 0x8116, (s32)(25.0f - t * 60.0f), hud_get_health_icon(), 0xFF);
                    } else {
                        hud_draw_icon(g, 0x8028, (s32)(25.0f - t * 60.0f), hud_get_health_icon(), 0xFF);
                    }
                    hud_draw_text_shadowed(g, 0.7f, 1.0f, 0x8028, (s32)(58.0f - t * 60.0f), "%d", HWC[0xDFC]);
                    hud_draw_text_shadowed(g, 0.7f, 1.0f, 0x3C, (s32)(30.0f - t * 40.0f), "%d%%%%", *(s32 *)(w + 0xFC));
                    k = hud_get_boss_icon();
                    if (k != 0) {
                        if (HPL[0x5CD] != 0) {
                            hud_draw_icon(g, 0x8028, (s32)(25.0f - t * 60.0f), k, 0xFF);
                        } else {
                            hud_draw_icon(g, 0x8116, (s32)(25.0f - t * 60.0f), k, 0xFF);
                        }
                        hud_draw_text_shadowed(g, 0.7f, 1.0f, 0x8116, (s32)(58.0f - t * 60.0f), "%d", HWC[0xE48]);
                    }
                    for (k = 0; k < HWC[0xDFE]; k++) {
                        hud_draw_sprite((void **)g, k * 0xF + 0x1E, (s32)(t * 40.0f + 200.0f), 0x2815, 1.0f, -1);
                    }
                    for (k = 0; k < HWC[0xDFD]; k++) {
                        hud_draw_sprite((void **)g, k * 0xF + 0x1E, 0xAA, 0x28A4, 1.0f, -1);
                    }
                    for (k = 0; k < HWC[0xE4A]; k++) {
                        hud_draw_sprite((void **)g, 0xF5, k * 0xF + 0x1E, 0x2815, 0.6f, -1);
                    }
                    hud_draw_radar(g, w, t);
                    break;
                }
                case 2:
                    hud_draw_icon(g, 0x32, 0x2F, 0x2880, (u32)(255.0f - t * 255.0f));
                    break;
                case 3:
                    hud_draw_icon(g, (s32)(22.0f - t * 80.0f), 0x16, hud_get_health_icon(), 0xFF);
                    break;
                case 4:
                    hud_draw_text_shadowed(g, 0.63f, 1.0f, 0x3C, (s32)(22.0f - t * 60.0f), "x%d", *(s32 *)(w + 0x100));
                    if (!(*(u32 *)(HPL + 0x318) & 1)) {
                        hud_draw_text_shadowed(g, *(u32 *)(HPL + 0x318) * 0.01f + 0.63f, 1.0f, 0x3C, (s32)(38.0f - t * 60.0f),
                                       "%d%%%%", *(s32 *)(w + 0xFC));
                    }
                    break;
                case 5:
                    hud_draw_text_shadowed(g, 0.63f, 1.0f, 0x47, (s32)(t * 40.0f + 197.0f), "x%d",
                                   (o = *(s32 *)(w + 0x27C) * 0x18, *(s32 *)(w + o + 0x104)));
                    break;
                case 6:
                    timer_draw((void **)g, 0x9B, (s32)(20.0f - t * 30.0f));
                    break;
                case 7:
                    if (*(s16 *)((u8 *)h + 0x12B0) > 0) {
                        hud_draw_icon(g, (s32)(t * 60.0f + 250.0f), 0xB4, *(s16 *)((u8 *)h + 0x12B0), 0xFF);
                    }
                    break;
                case 8:
                    hud_draw_weapon_icon((void **)g, *(u16 *)(HPL + 0x27E), (s32)(27.0f - t * 50.0f), 0xBE);
                    break;
                case 9:
                    hud_draw_weapon_icon((void **)g, *(u16 *)(HPL + 0x282), 0x1B, (s32)(t * 50.0f + 190.0f));
                    break;
            }
        }
    }
}

s32 hud_stub(void) {
    return 0;
}

void hud_draw_icon(Gfx **gp, s32 x, s32 y, u16 id, u8 alpha) {
    Gfx *g;
    u8 *a;
    u8 *t;
    s32 x4, y4, x2, y2;

    if (gHiRes != 0) {
        ((void (*)(Gfx **, s32, s32, s32, f32, s32))hud_draw_sprite)(gp, x, y, id, 1.0f, -1);
        return;
    }
    g = *gp;
    a = asset_load_persistent(id, 0);
    if (a != NULL && *(s32 *)(a + 4) != 0) {
        if (x & 0x8000) {
            x -= a[8] | 0x8000;
        }
        x4 = x * 4;
        y4 = y * 4;
        x2 = x4 + a[8] * 8;
        y2 = y4 + a[9] * 8;
        gDPSetEnvColor(g++, 0xFF, 0xFF, 0xFF, alpha);
        if (a[0xA] & 1) {
            gDPWord(g++, 0xBA001402, 0x100000);
            gDPWord(g++, 0xFCFFABFF, 0xFFFCFE38);
            gDPLoadMultiBlock(g++, *(s32 *)(a + 4) - 0x80000000, 0, 0, G_IM_FMT_RGBA, G_IM_SIZ_16b, (a[8] << 1),
                              (a[9] << 1), 0, 0, 0, 0, 0, 0, 0);
            t = ((void *(*)(u16))asset_load_temp)(id + 1);
            gDPLoadMultiBlock_4b(g++, *(s32 *)(t + 4) - 0x80000000, 0x190, 1, G_IM_FMT_I, (t[8] << 1), (t[9] << 1), 0, 0,
                                 0, 0, 0, 0, 0);
            gSPScisTextureRectangle(g++, x4, y4, x2, y2, 0, 0,
                                    ((a[9] << 1) - 1) << 5, 0x400, 0xFC00);
            gDPWord(g++, 0xBA001402, 0);
            gDPWord(g++, 0xFC12D225, 0xFFA7FFFF);
        } else {
            gDPLoadTextureTile(g++, *(s32 *)(a + 4) - 0x80000000, G_IM_FMT_RGBA, G_IM_SIZ_16b, (a[8] << 1), 0, 0, 0,
                               (a[8] << 1) - 1, (a[9] << 1) - 1, 0, G_TX_CLAMP, G_TX_CLAMP, 0, 0, 0, 0);
            gSPScisTextureRectangle(g++, x4, y4, x2, y2, 0, 0,
                                    ((a[9] << 1) - 1) << 5, 0x400, 0xFC00);
        }
        *gp = g;
    }
}

void hud_load_icons(gp, x, y, id, alpha)
Gfx **gp;
s32 x;
s32 y;
s32 id;
u8 alpha;
{
    Gfx *g;
    u8 *a;
    u8 *t;
    s32 W, H;
    s32 col, sx, row, rh, sy, cw;

    g = *gp;
    a = asset_load_persistent(id & 0xFFFF, 0);
    if (a[0xA] & 1) {
        t = ((void *(*)(u16))asset_load_temp)(id + 1);
    }
    if (a != NULL && *(s32 *)(a + 4) != 0) {
        col = 0;
        if (x & 0x8000) {
            x -= a[8] | 0x8000;
        }
        sx = x;
        { u8 w8;
        u8 h8;
        Gfx *e = g++;
        rh = 32;
        w8 = a[8]; h8 = a[9];
        row = 0;
        e->words.w0 = 0xFB000000; e->words.w1 = alpha | ~0xFF;
        H = h8 * 2;
        sy = y + H;
        W = w8 * 2; }
        {
            while (row < H) {
                cw = 32;
                if (W < col + 32) {
                    cw = W - col;
                }
                if (a[0xA] & 1) {
                    gDPWord(g++, 0xBA001402, 0x100000);
                    gDPWord(g++, 0xFCFFABFF, 0xFFFCFE38);
                    gDPLoadMultiTile(g++, *(s32 *)(a + 4) - 0x80000000, 0, 0, G_IM_FMT_RGBA, G_IM_SIZ_16b, a[8] * 2, 0,
                                     col, row, col + cw - 1, row + rh - 1, 0, 0, 0, 0, 0, 0, 0);
                    gDPLoadMultiTile_4b(g++, *(s32 *)(t + 4) - 0x80000000, 0x190, 1, G_IM_FMT_I, t[8] * 2, 0,
                                        col, row, col + cw - 1, row + rh - 1, 0, 0, 0, 0, 0, 0, 0);
                    gSPScisTextureRectangle(g++, sx * 4, (sy - rh) * 4, (sx + cw) * 4, sy * 4, 0, col << 5,
                                            (row + rh - 1) << 5, 0x400, 0xFC00);
                    gDPWord(g++, 0xBA001402, 0);
                    gDPWord(g++, 0xFC12D225, 0xFFA7FFFF);
                } else {
                    gDPLoadTextureTile(g++, *(s32 *)(a + 4) - 0x80000000, G_IM_FMT_RGBA, G_IM_SIZ_16b, a[8] * 2, 0,
                                       col, row, col + cw - 1, row + rh - 1, 0, 0, 0, 0, 0, 0, 0);
                    gSPScisTextureRectangle(g++, sx * 4, (sy - rh) * 4, (sx + cw) * 4, sy * 4, 0, col << 5,
                                            (row + rh - 1) << 5, 0x400, 0xFC00);
                }
                col += cw;
                sx += cw;
                if (col >= W) {
                    col = 0;
                    sx = x;
                    row += rh;
                    sy -= rh;
                    if (H < row + rh) {
                        rh = H - row;
                    }
                }
            }
        }
        *gp = g;
    }
}

#define STR2(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy, ds2)                                 \
    {                                                                                                        \
        Gfx *_g = (Gfx *)(pkt);                                                                              \
        _g->words.w0 = (_SHIFTL(G_TEXRECT, 24, 8) | _SHIFTL(GBI_MAX((s16)(xh), 0), 12, 12) |                 \
                        _SHIFTL(GBI_MAX((s16)(yh), 0), 0, 12));                                              \
        _g->words.w1 = (_SHIFTL((tile), 24, 3) | _SHIFTL(GBI_MAX((s16)(xl), 0), 12, 12) |                    \
                        _SHIFTL(GBI_MAX((s16)(yl), 0), 0, 12));                                              \
        gImmp1(pkt, G_RDPHALF_1,                                                                             \
               (_SHIFTL(((s) - (((s16)(xl) < 0)                                                              \
                                    ? (((s16)(dsdx) < 0) ? (GBI_MAX((((s16)(xl) * (s16)(dsdx)) >> 7), 0))    \
                                                         : (GBI_MIN((((s16)(xl) * (s16)(dsdx)) >> 7), 0)))   \
                                    : 0)),                                                                   \
                        16, 16) |                                                                            \
                _SHIFTL(((t) - (((yl) < 0) ? (((s16)(dtdy) < 0) ? (GBI_MAX((((s16)(yl) * (s16)(dtdy)) >> 7), 0)) \
                                                                : (GBI_MIN((((s16)(yl) * (s16)(dtdy)) >> 7), 0))) \
                                           : 0)),                                                            \
                        0, 16)));                                                                            \
        gImmp1(pkt, G_RDPHALF_2, (_SHIFTL((ds2), 16, 16) | _SHIFTL((dtdy), 0, 16)));                         \
    }
void hud_draw_sprite(Gfx **gp, s32 x, s32 y, s32 id_, f32 scale, s32 frame) {
    Gfx *g;
    u8 *a;
    u8 *m;
    s32 x4, y4, x2, y2;
    u16 uls;
    u32 d;
    u32 d2;
    s32 dx;
    s32 dy;
    s32 fr;
    s32 id;

    g = *gp;
    asm("":"=r"(id):"0"(id_));
    a = asset_load_persistent((u16)id, 0);
    fr = frame; asm("":"=r"(fr):"0"(fr));
    if (a != NULL && *(s32 *)(a + 4) != 0) {
        if (x & 0x8000) {
            x -= 0x8000;
            {
                register f32 f asm("$f2"); f = (f32)(s32)(f32)((s16)frame == -1 ? a[8] : a[9]); f = f * scale;
                x = (f32)x - f;
            }
        }
        x4 = x * 4;
        y4 = y * 4;
        x2 = x4 + (u16)(u32)((f32)(((s16)fr == -1 ? a[8] : a[9]) * 2) * scale) * 4;
        y2 = y4 + (u16)(u32)((f32)((a[9] << 1)) * scale) * 4;
        if (gHiRes != 0) {
            x4 *= 2;
            y4 *= 2;
            x2 *= 2;
            y2 *= 2;
            scale *= 2.0f;
        }
        if (a[0xA] & 1) {
            gDPWord(g++, 0xBA001402, 0x100000);
            gDPWord(g++, 0xFC12ABFF, 0xFFFFFE38);
            if ((s16)fr == -1) {
                gDPLoadMultiBlock(g++, *(s32 *)(a + 4) - 0x80000000, 0, 0, G_IM_FMT_RGBA, G_IM_SIZ_16b, (a[8] << 1),
                                  (a[9] << 1), 0, 0, 0, 0, 0, 0, 0);
            } else {
                uls = (s16)fr * ((a[9] << 1));
                gDPLoadMultiTile(g++, *(s32 *)(a + 4) - 0x80000000, 0, 0, G_IM_FMT_RGBA, G_IM_SIZ_16b, (a[8] << 1), 0, uls,
                                 0, uls + (a[9] << 1) - 1, (a[9] << 1) - 1, 0, G_TX_CLAMP, G_TX_CLAMP, 0, 0, 0, 0);
            }
            m = ((void *(*)(u16))asset_load_temp)(id + 1);
            d = (1.0f / scale) * 1024.0f;
            asm("":"=r"(dx):"0"(d));
            dy = -d;
            if ((s16)fr == -1) {
                gDPLoadMultiBlock_4b(g++, *(s32 *)(m + 4) - 0x80000000, 0x190, 1, G_IM_FMT_I, (m[8] << 1), (m[9] << 1), 0, 0,
                                     0, 0, 0, 0, 0);
                gSPScisTextureRectangle(g++, x4, y4, x2, y2, 0, 0, (a[9] << 6) - 0x20, dx, dy);
            } else {
                gDPLoadMultiTile_4b(g++, *(s32 *)(m + 4) - 0x80000000, 0x190, 1, G_IM_FMT_I, (m[8] << 1), 0, uls, 0,
                                    uls + (m[9] << 1) - 1, (m[9] << 1) - 1, 0, G_TX_CLAMP, G_TX_CLAMP, 0, 0, 0, 0);
                STR2(g++, x4, y4, x2, y2, 0, ((uls << 5) - 0x10) & 0xFFFF, (a[9] << 6) - 0x20, d, dy, dx);
            }
            gDPWord(g++, 0xBA001402, 0);
            gDPWord(g++, 0xFC12D225, 0xFFA7FFFF);
        } else {
            d2 = (1.0f / scale) * 1024.0f;
            asm("":"=r"(dx):"0"(d2));
            dy = -d2;
            if ((s16)fr == -1) {
                gDPLoadTextureTile(g++, *(s32 *)(a + 4) - 0x80000000, G_IM_FMT_RGBA, G_IM_SIZ_16b, (a[8] << 1), 0, 0, 0,
                                   (a[8] << 1) - 1, (a[9] << 1) - 1, 0, G_TX_CLAMP, G_TX_CLAMP, 0, 0, 0, 0);
                STR2(g++, x4, y4, x2, y2, 0, 0, (a[9] << 6) - 0x20, d2, dy, dx);
            } else {
                uls = (s16)fr * ((a[9] << 1));
                gDPLoadTextureTile(g++, *(s32 *)(a + 4) - 0x80000000, G_IM_FMT_RGBA, G_IM_SIZ_16b, (a[8] << 1), 0, uls, 0,
                                   uls + (a[9] << 1) - 1, (a[9] << 1) - 1, 0, G_TX_CLAMP, G_TX_CLAMP, 0, 0, 0, 0);
                STR2(g++, x4, y4, x2, y2, 0, ((uls << 5) - 0x10) & 0xFFFF, (a[9] << 6) - 0x20, d2, dy, dx);
            }
        }
        *gp = g;
    }
}

inline s16 *heap_alloc_id_range(s32 arg0, s16 base, s32 n) {
    s16 *buf = heap_reserve(n * 2);
    s32 i;
    for (i = 0; i < n; i++) {
        buf[i] = base + i;
    }
    return buf;
}

typedef struct {
    f32 a;
    f32 b;
    s16 d;
    s16 e;
    u8 c;
    u8 pad[3];
} HrE;
s32 hud_reset(u8 *h) {
    s32 i;
    for (i = 0; i < 12; i++) {
        ((HrE *)(h + 0x12B4))[i].a = 1.0f;
        ((HrE *)(h + 0x12B4))[i].b = 0.1f;
        ((HrE *)(h + 0x12B4))[i].c = 0;
        ((HrE *)(h + 0x12B4))[i].e = 0;
        ((HrE *)(h + 0x12B4))[i].d = 0;
    }

    ((HrE *)(h + 0x12B4))[0].e = 60;
    ((HrE *)(h + 0x12B4))[4].e = 60;
    ((HrE *)(h + 0x12B4))[3].e = 60;
    ((HrE *)(h + 0x12B4))[5].c = (((HrE *)(h + 0x12B4))[2].e = 1);
    ((HrE *)(h + 0x12B4))[8].c = 1;
    ((HrE *)(h + 0x12B4))[7].e = 1;
    ((HrE *)(h + 0x12B4))[10].e = 1;
    ((HrE *)(h + 0x12B4))[11].e = 1;
    return 1;
}

void hud_draw_weapon_icon(void **a0, u16 w, s16 x, s16 y) {
    u16 id;
    switch (w) {
        case 2:
            id = 0x285D;
            break;
        case 0:
        case 1:
        case 3:
            id = 0x285B;
            break;
        case 4:
            id = 0x285F;
            break;
        case 5:
            id = 0x2861;
            break;
        case 6:
            id = 0x2863;
            break;
        case 7:
        case 8:
            id = 0x2865;
            break;
        case 9:
            id = 0x2867;
            break;
        case 10:
            id = 0x2869;
            break;
        case 11:
            id = 0x286B;
            break;
        case 12:
            id = 0x286D;
            break;
    }
    ((void (*)(void **, s16, s16, u16, s32))hud_draw_icon)(a0, x, y, id, 0xFF);
}

typedef struct { u16 v; } HdaF;
extern u16 hda_fade[] __asm__("D_800D9C8E");
#define D_800D9C8E (hda_fade[0])
typedef struct { s16 x; s16 y; u8 fl; u8 pad[11]; } HdaEl;
extern HdaEl hda_el[] __asm__("D_800E96EC");
#define HEL(i) hda_el[i].x
#define HFL(i) hda_el[i].fl
#define HRESET(i)                                                                                                      \
    HEL(i) = 0;                                                                                                        \
    HFL(i) = (HFL(i) | 2) & 0xFB
#define GW(pkt, a, b)                                                                                                       \
    {                                                                                                                  \
        Gfx *_g = (Gfx *)(pkt);                                                                                        \
        _g->words.w0 = (a);                                                                                            \
        _g->words.w1 = (b);                                                                                            \
    }
#define HW(a, b)                                                                                                       \
    {                                                                                                                  \
        Gfx *g_ = *gp;                                                                                                 \
        *gp = g_ + 1;                                                                                                  \
        g_->words.w0 = (a);                                                                                            \
        g_->words.w1 = (b);                                                                                            \
    }
u8 hud_draw_all(Gfx **gp, u8 *st, u8 *pl) {
    Gfx *g;
    u8 *m;
    HdaF *p;
    u8 r;
    u16 t;
    s32 a;
    s32 v;
    u8 al;

    if (*(s32 *)(pl + 0xF4) != 4) {
    g = *gp;
    GW(g++, 0xE7000000, 0);
    GW(g++, 0xBA001301, 0);
    GW(g++, 0xB9000201, 4);
    GW(g++, 0xFC12D225, 0xFFA7FFFF);
    GW(g++, 0xB900031D, 0x504AD8);
    GW(g++, 0xFA000000, 0xFF);
    GW(g++, 0xEE000000, 0);
    *gp = g;
    if (gMenuActive != 0 || D_800D9C8D != 0) {
        GW(g++, 0xF7000000, 0);
        GW(g++, 0xFC327E64, 0xFFFFFBFD);
        GW(g++, 0xFB000000, (u8)(D_800D9C8E * 0.6));
        GW(g++, 0xB9000201, 4);
        GW(g++, 0xEE000000, 0);
        p = (HdaF *)hda_fade;
        a = p->v >> 1;
        GW(g++, 0xF6000000 | (((a + 0xC3) & 0x3FF) << 14) | (((a + 0x73) & 0x3FF) << 2), (((0x7D - a) & 0x3FF) << 14) | (((0x7D - a) & 0x3FF) << 2));
        GW(g++, 0xFB000000, (u8)p->v);
        GW(g++, 0xFC12D225, 0xFFA7FFFF);
        if (p->v == 0) {
            sfx_play(&gSfxPlayer, 0xC2, 0x7F, 0x64, NULL, 0);
        }
        if (p->v < 0xFA) {
            p->v += 0x19;
        }
        *gp = g;
        m = (u8 *)p - 0x12;
        if (*m != 0) {
            menu_draw(gp, m, &gControllerState);
            if (gLevelExitKind != 0) {
                return gLevelExitKind;
            }
        } else {
            menu_draw_text(gp, m, &gControllerState);
        }
        HEL(11) = 0;
        HEL(2) = 0;
        HEL(5) = 0;
        HEL(8) = 0;
        HEL(4) = 0;
        HEL(3) = 0;
        HEL(0) = 0;
        HFL(11) = (HFL(11) | 2) & 0xFB;
        HFL(2) = (HFL(2) | 2) & 0xFB;
        HFL(5) = (HFL(5) | 2) & 0xFB;
        HFL(8) = (HFL(8) | 2) & 0xFB;
        HFL(4) = (HFL(4) | 2) & 0xFB;
        HFL(3) = (HFL(3) | 2) & 0xFB;
        HFL(0) = (HFL(0) | 2) & 0xFB;
        if (gMenuMode == 0) {
            HEL(10) = 0;
            HFL(10) |= 6;
        }
    } else {
        D_800D9C8E = 0;
    }
    r = ((u8 *)gPlayer)[0x32A];
    if (r != 1) {
        if (*(s32 *)(st + 0x10F0) == 6) {
            if (gNoController == 0) {
                text_draw(gp, 0.8f, 1.0f, 0x80A0, 0xBE, "press start");
            }
            if (*(u16 *)(st + 0x10F6) < 300) {
                if (D_800E0D60 != 0 || D_800AF141 != 3) {
                    HW(0xB9000201, 4);
                    HW(0xEE000000, 0);
                    t = *(u16 *)(st + 0x10F6);
                    v = t < 0xFA ? 0xFF : ~((t - 0xFA) * 5) & 0xFF;
                    hud_load_icons(gp, 0x3E, 0x28, 0x2881, v);
                } else {
                    HW(0xB9000201, 4);
                    HW(0xEE000000, 0);
                    t = *(u16 *)(st + 0x10F6);
                    v = t < 0x1A ? (u8)(t * 10) : t < 0xFA ? 0xFF : (u8)~((t - 0xFA) * 5);
                    hud_load_icons(gp, 0x3E, 0x28, 0x2881, v);
                }
                HW(0xFCFF9BFF, 0xFF36FF7F);
                GW((*gp)++, 0xFB000000, ((t = *(u16 *)(st + 0x10F6)) < 0x1A ? (u8)(t * 10) : t < 0xFA ? 0xFF : (u8)~((t - 0xFA) * 5)) | 0xFAC80000);
                font_draw_glyph(gp, 0x5D, 0xC3, 0x78, 0.75f);
                return;
            }
            return;
        }
        return 6;
    }
    if (*(s32 *)((u8 *)gPlayer + 0xF4) != 2) {
        if (*(s32 *)((u8 *)gPlayer + 0xFC) < 0x14) {
            HEL(3) = 0;
            HEL(4) = 0;
            HFL(3) |= 1;
            HFL(4) |= 1;
        }
        if ((((s32 (*)(void))dialog_is_choice)() & 0xFF) && ((u8 *)gPlayer)[0x32A] == r) {
            HEL(2) = 0;
            HEL(3) = 0;
            HFL(2) |= 1;
            HFL(3) |= 1;
        }
        if ((dialog_is_open() & 0xFF) && gMenuActive == 0 && D_800D9C8D == 0) {
            HEL(5) = 0;
            HEL(8) = 0;
            HFL(5) = (HFL(5) | 2) & 0xFB;
            HFL(8) = (HFL(8) | 2) & 0xFB;
        }
    }
    hud_draw(gp, (HudLerpS *)st, (u8 *)pl);
    dialog_draw(gp);
    if (gShowFps != 0) {
        text_draw(gp, 0.7f, 1.0f, 0xF, 0x9B, &gFpsText);
    }
    if (gShowCoords != 0) {
        sprintf(&gCoordsText, "%d.%d.%d \n", (s32)(gPlayer[0xC] + 0.5f), (s32)(gPlayer[0xD] + 0.5f),
                (s32)(gPlayer[0xE] + 0.5f));
        text_draw(gp, 0.5f, 1.0f, 0xC8, 0x32, &gCoordsText);
    }
    if (gShowHeap != 0) {
        u32 n = (u32)(gHeapTopHigh - gHeapTops) >> 10;
        text_draw(gp, 0.5f, 0.0f, 0xC8, 0x73, "%d of %d", n, 0x93D);
        text_draw(gp, 0.5f, 0.0f, 0xC8, 0x7F, "sfx:%d", gDebugSfxCount);
        text_draw(gp, 0.5f, 0.0f, 0xC8, 0x8C, "obj:%d", gDebugObjCount);
        text_draw(gp, 0.5f, 0.0f, 0xC8, 0x98, "pol:%d", gDebugPolyCount);
        text_draw(gp, 0.5f, 0.0f, 0xC8, 0xA5, "cth:%d", gDebugCollisionCount);
        text_draw(gp, 0.4f, 0.0f, 0xC8, 0xB4, "held loops:%d", gDebugHeldLoops);
        text_draw(gp, 0.4f, 0.0f, 0xC8, 0xC3, "snd chnls:%d", sfx_count_active());
    }
    gDebugCollisionCount = 0;
    if (((u8 *)gPlayer)[0x32A] != 1 && !(dialog_is_open() & 0xFF)) {
        t = gNoController;
        v = ((D_800E9FE0 * 2) & 0x1F) - 0xF;
        if (v < 0) {
            v = -v;
        }
        v = v * v;
        if (t == 0) {
            text_draw(gp, 0.75f, 1.0f, 0x80A0, (s32)((f32)v * 0.1f + 180.0f), "press start");
        }
    }
    r = st[0x12B2];
    if (r != 0) {
        st[0x12B2] = 0;
        return r;
    }
    {
        if (*(s32 *)(pl + 0xF4) != 4 && *(s8 *)(st + 0x58) != 0) {
            g = *gp;
            GW(g++, 0xFB000000, 0xFFFF00FF);
            *gp = g;
            hud_banner_draw(gp, st + 0x4C);
            g = *gp;
            GW(g++, 0xFB000000, -1);
            *gp = g;
        }
        if (*(s32 *)(pl + 0x2F0) == 0x18 && gCameraScripted == 0) {
            if (pl[0x490] == 2) {
                hud_draw_icon(gp, 0x96, 0x71, 0x2899, 0xFF);
            }
            if (pl[0x498] == 0) {
                HEL(5) = 0;
                HEL(8) = 0;
                HFL(5) = (HFL(5) | 2) & 0xFB;
                HFL(8) = (HFL(8) | 2) & 0xFB;
            }
        }
        g = *gp;
        GW(g++, 0xBA001301, 0x80000);
        *gp = g;
        return 1;
    }
    }
}

#define CFN_OFF(ll) (s32)((160.0f - (f32)(((ll) >> 1) * 24) * 0.9f) + (f32)(((ll) >> 1) * 8))
#define CFN_SP ((void (*)(char *, const char *, char *, s32))sprintf)
#define CFN_SP3 ((void (*)(char *, const char *, char *))sprintf)
void hud_banner_layout(s32 a0, u8 *o, char *str) {
    u32 i = 0;
    u32 j = 0;
    u32 ll = 0;
    u32 wl = 0;
    char *buf;
    o[0x10C] = 0;
    if (str[0] != 0) {
        buf = (char *)(o + 0xC);
        do {
            if (str[i] == ' ') {
                while (str[i + j + 1] != 0 && str[i + j + 1] != ' ') {
                    j++;
                    wl++;
                }
                if (ll + wl + 1 >= 21) {
                    CFN_SP3(buf, "%s*", buf);
                    *(u16 *)(o + o[0x10C] * 2 + 0x10E) = CFN_OFF(ll);
                    ll = 0;
                    o[0x10C]++;
                } else {
                    CFN_SP3(buf, "%s ", buf);
                    ll++;
                }
                j = 0;
                wl = 0;
            } else if (str[i] == '@') {
                CFN_SP3(buf, "%s*", buf);
                *(u16 *)(o + o[0x10C] * 2 + 0x10E) = CFN_OFF(ll);
                ll = 0;
                j = 0;
                wl = 0;
                o[0x10C]++;
            } else {
                CFN_SP(buf, "%s%c", buf, str[i]);
                ll++;
            }
            i++;
        } while (str[i] != 0 && i < 45);
    }
    CFN_SP((char *)(o + 0xC), "%s%c", (char *)(o + 0xC), 0);
    *(u16 *)(o + o[0x10C] * 2 + 0x10E) = CFN_OFF(ll);
}

void hud_banner_set(u8 *arg0, s32 arg1, s32 arg2) {
    hud_banner_clear(arg0 + 0x4C);
    *(s16 *)(arg0 + 0x50) = arg2;
    hud_banner_layout(arg0, arg0 + 0x4C, arg1);
    *(s32 *)(arg0 + 0x54) = 1;
}

void hud_banner_clear(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s16 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 2) = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
}

typedef struct {
    u16 alpha;
    s16 timer;
    s16 hold;
    u8 p6[2];
    u32 state;
} FontFade;
void hud_banner_update(FontFade *f) {
    if (((u8 *)gCurLevel)[0x258] == 0) {
        return;
    }
    switch (f->state) {
        case 0:
            break;
        case 1:
            f->timer++;
            f->alpha += 10;
            if (f->alpha >= 255) {
                f->alpha = 255;
                f->state = 2;
            }
            break;
        case 2:
            f->timer++;
            if (f->timer >= f->hold) {
                f->state = 3;
            }
            break;
        case 3:
            f->timer++;
            f->alpha -= 10;
            if (f->alpha < 11) {
                f->alpha = 0;
                f->state = 0;
            }
            break;
    }
}

extern u8 D_800A85A0_f[] __asm__("D_800A85A0");
extern u8 D_800A85A1_f[] __asm__("D_800A85A1");
extern u8 D_800A85A2_f[] __asm__("D_800A85A2");
#define FDS_W(a, b) { Gfx *_g = (Gfx *)g; g = (Gfx *)g + 1; _g->words.w0 = (a); _g->words.w1 = (b); }
static inline s32 fdJit(s32 n) {
    return ((s16 *)&gTextJitterTable)[n % 22] + 0x50;
}
s32 hud_banner_draw(void **gp, void *arg1)
{
    u8 *o = arg1;
    void *g;
    s8 i = 0;
    s8 col = 0;
    s8 line = 0;
    s8 c6;
    s32 ox;
    s32 x, y;
    f32 sc;
    s32 k;
    s8 *cp;
    s32 alpha;

    if (gMenuActive == 0 && *(s32 *)(o + 8) != 0) {
        g = *gp;
        FDS_W(0xFCFF9BFF, 0xFF36FF7F);
        ox = *(s16 *)(o + 0x10E);
        while (((s8 *)o + i)[0xC] != 0) {
            c6 = (((s8 *)o)[0xC] + i) % 6;
            cp = (s8 *)o + i;
            if (cp[0xC] == '*') {
                line++;
                ox = *(s16 *)(o + 0x10E + line * 2);
                col = 0;
                i++;
            } else {
                k = *(s16 *)(o + 2);
                sc = ((s16 *)&gTextJitterTable)[(i * 3 + k) % 22] * 0.03f + 0.80999994f;
                y = (line << 5) + fdJit(i * 4 + k);
                {
                    Gfx *_g = (Gfx *)g;
                    g = (Gfx *)g + 1;
                    _g->words.w0 = 0xFB000000;
                    alpha = *(u16 *)o >> 1;
                    _g->words.w1 = (u8)alpha;
                }
                x = (ox + (f32)(col * 24) * 0.9f) - (f32)(col * 8);
                font_draw_glyph(&g, (u8)cp[0xC], x + 4, y + 4, sc);
                i++;
                col++;
                FDS_W(0xFB000000, (D_800A85A0_f[c6 * 3] << 24) | (D_800A85A1_f[c6 * 3] << 16) | (D_800A85A2_f[c6 * 3] << 8) | o[1]);
                font_draw_glyph(&g, (u8)cp[0xC], x, y, sc);
            }
        }
        FDS_W(0xFC12D225, 0xFFA7FFFF);
        *gp = g;
        return 1;
    }
}

s32 font_char_width(u8 ch) {
    u8 c = ch;
    if ((u8)(ch - 'A') < 26) {
        c = ch + 0x20;
    }
    if (c == 'i' || c == '1') {
        return 14;
    }
    if (c == 'e' || c == '.') {
        return 14;
    }
    if (c == 'h' || c == 'j') {
        return 16;
    }
    if (c == '5' || c == 'o') {
        return 16;
    }
    if (c == 'n') {
        return 22;
    }
    if (c == 'w' || c == 'm') {
        return 24;
    }
    if (c == '%') {
        return 24;
    }
    if (c == ' ') {
        return 15;
    }
    return 18;
}

inline u8 hex_char_to_int(u8 c) {
    if ((u8)(c - '0') < 10) {
        return c - '0';
    }
    if ((u8)(c - 'a') < 6) {
        return c - 'a' + 10;
    }
    if ((u8)(c - 'A') < 6) {
        return c - 'A' + 10;
    }
    return 0;
}

typedef struct {
    u8 p0[4];
    u32 addr;
    u8 w;
    u8 h;
} FdgTex;
extern u16 fdg_map[] __asm__("D_800A85A0");
void font_draw_glyph(Gfx **gp, u8 ch, s32 x, s32 y, f32 scale) {
    Gfx *g;
    u16 code;
    s32 accent;
    s32 idx;
    FdgTex *tex;
    s32 x4;
    s32 y4;
    s32 x2;
    s32 y2;
    s32 dsdx;
    u16 dtdy;
    register s32 i asm("$19");
    s32 t;
    u8 sz;
    register s32 uls asm("$9"); s32 ult; register s32 lrs asm("$5"); s32 lrt;

    i = x;
    if (gHiRes != 0 && D_800A87A0 == 0) {
        {
        register Gfx **a0 asm("$4"); register s32 a1 asm("$5"); register s32 a2 asm("$6"); register s32 a3 asm("$7"); register s32 one asm("$2"); register f32 ss asm("$f0");
        a0 = gp; asm(""); one = 1; asm(""); a1 = ch; asm(""); ss = scale + scale; asm(""); a2 = i << 1; asm(""); a3 = y * 2; asm("");
        D_800A87A0 = one; asm("");
        ((void (*)(Gfx **, s32, s32, s32, f32))font_draw_glyph)(a0, a1, a2, a3, ss);
        }
        D_800A87A0 = 0;
        return;
    }
    code = fdg_map[ch];
    accent = code & 0x380;
    if ((code & 0xFC7F) == 0) {
        return;
    }
    g = *gp;
    idx = (code & 0xFC7F) - 1;
    if (scale == 0.45f) {
        sz = 10;
        tex = ((FdgTex * (*)(s32))asset_load_temp)(0x2822);
        scale = 1.0f;
    } else {
        sz = 24;
        tex = ((FdgTex * (*)(s32))asset_load_temp)(0x2824);
    }
    if (tex == NULL || tex->addr == 0) {
        return;
    }
    y += ((accent != 0) & ((u16)idx != 0x14));
    y4 = y * 4;
    x4 = i * 4;
    x2 = x4 + (u16)(sz * scale) * 4;
    { register s32 q asm("$2"); q = (u16)(sz * scale) * 4; y2 = y4 + q; }
    t = (u32)((1.0f / scale) * 1024.0f);
    dtdy = -t;
    dsdx = t;
    for (i = 0; (accent == 0) ? (i < 1) : (i < 2); i++) {
        if (i == 1) {
            y4 -= 0x14;
            y2 -= 0x14;
            switch ((u16)accent) {
            case 0x80:
                idx = 0x15;
                break;
            case 0x100:
                idx = 0x16;
                break;
            case 0x180:
                idx = 0x17;
                break;
            case 0x200:
                idx = 0x18;
                break;
            case 0x280:
                idx = 0x19;
                break;
            case 0x300:
                idx = 0x1A;
                break;
            }
        }
        {
        u32 k;
        register s32 v0 asm("$2");
        register s32 v1 asm("$3");
        register s32 a0 asm("$4");
        register s32 a1 asm("$5");
        register s32 a2 asm("$6");
        register s32 a3 asm("$7");
        register s32 t0 asm("$8");
        register s32 t1 asm("$9");
        register Gfx *g0 asm("$4");
        register Gfx *g1 asm("$10");
        register Gfx *g2 asm("$6");
        register Gfx *g3 asm("$11");
        register Gfx *g4 asm("$12");
        register Gfx *g5 asm("$13");
        register Gfx *g6 asm("$14");
        register Gfx *g7 asm("$16");
        register Gfx *g8 asm("$25");
        g0 = g++; asm("");
        g1 = g++; asm("");
        a1 = 0x07080200; asm("");
        g2 = g++; asm("");
        g3 = g++; asm("");
        g4 = g++; asm("");
        g5 = g++; asm("");
        k = 0x80200; asm("");
        g6 = g++; asm("");
        v0 = tex->w; asm("");
        g7 = g++; asm("");
        t0 = tex->h; asm("");
        v1 = 0xFD880000; asm("");
        v0 = v0 - 1; v0 = v0 & 0xFFF; v0 = v0 | v1; asm("");
        g0->words.w0 = v0; asm("");
        asm("":"=r"(a3):"0"(sz)); asm("");
        t1 = idx & 7; asm("");
        g8 = g; asm("");
        t1 = t1 * a3; asm("");
        g = g + 1; asm("");
        v1 = tex->addr; asm("");
        v0 = 0x80000000; asm("");
        t0 = t0 << 1; asm("");
        v1 = v1 - v0; asm("");
        g0->words.w1 = v1; asm("");
        v1 = (u16)idx; v1 = (u32)v1 >> 3; asm("");
        v0 = 0xF5880000; asm("");
        v1 = v1 * a3; asm("");
        g1->words.w1 = a1; asm("");
        a1 = t1 - 1; asm(""); a1 = a1 + a3; asm("":"=r"(a1):"0"(a1)); asm("");
        a0 = a1 - t1; a0 = a0 + 1; a0 = a0 >> 1; a0 = a0 + 7; a0 = a0 >> 3; a0 = a0 & 0x1FF; a0 = a0 << 9; asm("");
        v0 = a0 | v0; asm("");
        g1->words.w0 = v0; asm("");
        v0 = 0xE6000000; asm("");
        t0 = t0 - v1; t0 = t0 - a3; asm("");
        v1 = t1 << 13; asm("");
        g2->words.w0 = v0; asm("");
        g2->words.w1 = 0; asm("");
        a2 = t0 << 2; asm("":"=r"(a2):"0"(a2)); a2 = a2 & 0xFFF; asm("");
        v0 = 0xF4000000; asm("");
        v0 = a2 | v0; asm("");
        v1 = v1 | v0; asm("");
        g3->words.w0 = v1; asm("");
        v1 = a1 << 1; asm("":"=r"(v1):"0"(v1)); v1 = v1 & 0xFFF; v1 = v1 << 12; asm("");
        asm("":"=r"(t0):"0"(t0)); t0 = t0 - 1; asm("":"=r"(t0):"0"(t0)); t0 = t0 + a3; asm("");
        a3 = t0 << 2; asm("":"=r"(a3):"0"(a3)); a3 = a3 & 0xFFF; asm("");
        v0 = 0x07000000; asm("");
        v0 = a3 | v0; asm("");
        v1 = v1 | v0; asm("");
        v0 = 0xE7000000; asm("");
        g3->words.w1 = v1; asm("");
        g4->words.w0 = v0; asm("");
        v0 = 0xF5800000; asm("");
        a0 = a0 | v0; asm("");
        v1 = t1 << 14; asm("");
        v0 = 0xF2000000; asm("");
        a2 = a2 | v0; asm("");
        v1 = v1 | a2; asm("");
        a1 = a1 << 2; asm("":"=r"(a1):"0"(a1)); a1 = a1 & 0xFFF; a1 = a1 << 12; a1 = a1 | a3; asm("");
        g4->words.w1 = 0; asm("");
        g5->words.w0 = a0; asm("");
        g5->words.w1 = k; asm("");
        g6->words.w0 = v1; asm("");
        g6->words.w1 = a1; asm("");
        g7->words.w0 = (_SHIFTL(G_TEXRECT, 24, 8) | _SHIFTL(GBI_MAX((s16)(x2), 0), 12, 12) | _SHIFTL(GBI_MAX((s16)(y2), 0), 0, 12));
        g7->words.w1 = (_SHIFTL(GBI_MAX((s16)(x4), 0), 12, 12) | _SHIFTL(GBI_MAX((s16)(y4), 0), 0, 12));
        gImmp1(g8, G_RDPHALF_1,
               (_SHIFTL(((t1 << 5) - (((s16)(x4) < 0) ? (((s16)(dsdx) < 0) ? (GBI_MAX((((s16)(x4) * (s16)(dsdx)) >> 7), 0)) : (GBI_MIN((((s16)(x4) * (s16)(dsdx)) >> 7), 0))) : 0)), 16, 16) |
                _SHIFTL(((t0 << 5) - (((y4) < 0) ? (((s16)(dtdy) < 0) ? (GBI_MAX((((s16)(y4) * (s16)(dtdy)) >> 7), 0)) : (GBI_MIN((((s16)(y4) * (s16)(dtdy)) >> 7), 0))) : 0)), 0, 16)));
        gImmp1(g++, G_RDPHALF_2, (_SHIFTL((dsdx), 16, 16) | _SHIFTL((dtdy), 0, 16)));
        }
    }
    *gp = g;
}

// clang-format off
__asm__(".section .rodata\n.align 2\n.globl D_800C22C0\nD_800C22C0:\n.asciz \"@???%s\"\n.align 2\n.section .text\n");
// clang-format on
extern char hds_fmt[] __asm__("D_800C22C0");
void hud_draw_text_shadowed(Gfx **gp, f32 x, f32 y, s32 sx, s32 sy, s8 *fmt, ...) {
    s8 buf[104];
    s8 txt[104];
    s8 *t;

    ((s32 (*)(s8 *, s8 *, void *))str_format_number)(buf, fmt, __builtin_next_arg(fmt));
    t = txt;
    ((s32 (*)(s8 *, char *, s8 *))sprintf)(t, hds_fmt, buf);
    gDPSetEnvColor((*gp)++, 0, 0, 0, 0x80);
    if (sx & 0x8000) {
        text_draw(gp, x, y, sx + 6, sy + 3, t);
    } else {
        text_draw(gp, x, y, sx + 3, sy + 3, t);
    }
    gDPSetEnvColor((*gp)++, 0xFF, 0xFF, 0, 0xFF);
    text_draw(gp, x, y, sx, sy, txt);
    gDPSetEnvColor((*gp)++, 0xFF, 0xFF, 0xFF, 0xFF);
}

extern s32 td_mode[] __asm__("gFrontendState");
static inline u8 td_hex(u8 c) {
    if ((u8)(c - '0') < 10) {
        return c - '0';
    }
    if ((u8)(c - 'a') < 6) {
        return c - 'a' + 10;
    }
    if ((u8)(c - 'A') < 6) {
        return c - 'A' + 10;
    }
    return 0;
}
void text_draw(Gfx **gp, f32 scale, f32 wave, s32 x, s32 y, s8 *fmt, ...) {
    s8 raw[304];
    s8 txt[256];
    Gfx *g;
    s32 n;
    register s32 i asm("$18");
    s32 j;
    s32 k;
    register s32 end asm("$21");
    s32 len;
    s32 cy;
    register s32 xo asm("$20");
    s8 *src;
    s8 *dst;
    s8 c;
    s8 ch;
    s32 i3;
    f32 x0;
    f32 lineH;
    register s32 w asm("$20");
    f32 f;
    u8 r, gg, b;
    u8 col;
    u8 wavy;

    i = 0;
    col = 1;
    wavy = 1;
    if (wave == 0.0f) {
        wavy = 0;
    }
    {
        register u32 t0 asm("$8"); register u32 a3 asm("$7"); register s8 *a0 asm("$4"); register s8 *a1 asm("$5"); register s32 *a2 asm("$6"); register u32 *v1 asm("$3");
        t0 = 0xFCFF9BFF; a3 = 0xFF360000; asm volatile(""::"r"(t0),"r"(a3));
        asm volatile(""::"r"(gp));
        a3 |= 0xFF7F; asm volatile(""::"r"(a3));
        a0 = raw; asm volatile(""::"r"(a0)); v1 = (u32 *)*gp; a1 = fmt; a2 = (s32 *)(&fmt + 1);
        g = (Gfx *)(v1 + 2); v1[0] = t0; v1[1] = a3;
        n = str_format_number(a0, a1, a2);
    }
    if (n >= 0) {
        {
        register s8 *sr asm("$4"); register s32 kat asm("$16"); register u8 *kd asm("$15"); register s32 k1 asm("$14"); register s8 *r1 asm("$7"); register s32 ki asm("$13"); register s8 *r2 asm("$9"); register s32 km asm("$12"); register s32 kk asm("$11"); register s32 kq asm("$10");
        kat = '@'; kd = (u8 *)&td_mode[0]; k1 = 1; asm volatile(""); r1 = raw + 1; ki = 'i'; r2 = raw + 2; km = 'm'; asm volatile(""); kk = 75; asm("":"=r"(kk):"0"(kk)); kq = '?';
        asm volatile("");
        sr = raw;
        j = 0;
        do {
            ch = *sr;
            if (ch != kat) {
    if (*(u8 *)((u8 *)gPlayer + 0x5B0) != 0 && *(s32 *)kd != k1 && (ch == 'J' || ch == 'j') &&
                           r1[i] == ki && r2[i] == km) {
                    txt[j++] = kk;
                    sr++;
                    i++;
                } else {
                    txt[j++] = *sr++;
                    i++;
                }
            } else {
                if (r1[i] == kq) {
                    col = 0;
                    sr += 4;
                    i += 4;
                } else if (r1[i] == ch) {
                    txt[j++] = ch;
                    sr += 2;
                    i += 2;
                } else {
                    sr += 4;
                    i += 4;
                }
            }
        } while (i <= n);
        }
    }
    len = strlen(txt);
    if (col) {
        gDPWord(g++, 0xFB000000, 0xFFFF00FF);
    }
    lineH = (f32)((f64)(scale * 22.0f) * 1.2);
    cy = y;
    i = 0;
    k = 0;
    if (txt[0] != 0) {
        do {
            end = (s32)((f32)i + 16.0f / scale);
            if (len < end) {
                end = len;
            } else {
                if (i < end) {
                    register s8 *tp asm("$3");
                    tp = (s8 *)(end + (s32)txt);
                    do {
                        if (*tp == ' ') goto wd;
                        end--;
                        tp--;
                    } while (i < end);
                }
                if (txt[end] != ' ') {
                    end = (s32)((f32)i + 16.0f / scale);
                }
            }
            wd:
            if (x & 0x8000) {
                x0 = 0.0f;
                { register s32 m8 asm("$2"); m8 = -0x8000; asm(""::"r"(m8)); xo = x + m8; }
                if (i < end) { j = i; do {
                    x0 += font_char_width(txt[j]) * scale;
                    j++;
                } while (j < end); }
                x0 = (320.0f - x0) / 2.0f - 160.0f + (f32)xo;
            } else {
                x0 = (f32)x;
            }
            if (i < end) { i3 = i * 3; asm("":"=r"(i3):"0"(i3)); do {
                if (raw[k] != '@') {
                    w = font_char_width(txt[i]);
                    if (wavy) {
                        f = (f32)((s16 *)&gTextJitterTable)[(u32)(i3 + txt[0] + *(u32 *)((u8 *)gCurLevel + 0x25C)) % 22] * 0.018f *
                            wave;
                        font_draw_glyph(&g, txt[i], (s32)(x0 - (f32)(22 - w) * 0.5f * scale),
                                        (s32)((f32)cy - f * scale * 2.0f), ({ asm("":"=f"(f):"0"(f)); f * scale + scale; }));
                    } else {
                        font_draw_glyph(&g, txt[i], (s32)(x0 - (f32)(22 - w) * 0.5f * scale), cy, scale);
                    }
                    i3 += 3;
                    x0 += w * scale;
                    asm volatile(""::"f"(x0));
                    i++;
                } else {
                    k++;
                    c = raw[k];
                    if (c == '?') {
                        k += 3;
                        continue;
                    }
                    if (c != '@') {
                        k++;
                        r = td_hex(c) * 0x11;
                        gg = td_hex(raw[k++]) * 0x11;
                        b = td_hex(raw[k++]) * 0x11;
                        gDPWord(g++, 0xFB000000, (r << 24) | (gg << 16) | (b << 8) | 0xFF);
                        continue;
                    }
                }
                k++;
            } while (i < end); }
            i = end;
            k++;
            if (txt[i] == ' ') {
                i++;
                k++;
            }
            cy = (s32)((f32)cy + lineH);
        } while (txt[i] != 0);
    }
    if (col) {
        gDPWord(g++, 0xFB000000, 0xFFFFFFFF);
    }
    gDPWord(g++, 0xFC12D225, 0xFFA7FFFF);
    *gp = g;
}
