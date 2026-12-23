#include "common.h"
#include "weapon_type.h"
#include "vec3f.h"
#include "enemy.h"
#include "level.h"
#include "player.h"
#include "hud.h"

#include "m2c_macros.h"

f32 sqrtf(f32); /* extern */

s16 *heap_reserve(s32);
void hud_draw_text_shadowed(Gfx **, f32, f32, s32, s32, s8 *, ...);
s32 obj_dir_to_obj(void *, void *, f32 *);    /* extern */
M2C_UNK timer_draw(void **, M2C_UNK, s16);    /* extern */
s32 dialog_is_prompt(f32 *);                  /* extern */
s32 dialog_is_open();                         /* extern */
M2C_UNK dialog_draw(void **);                 /* extern */
void *asset_load_temp(u16, void *, s32, s32); /* extern */
void *asset_load_persistent(u16, M2C_UNK);    /* extern */
s32 enemy_can_be_hit(void *);             /* extern */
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
void hud_banner_clear(HudBanner *banner);                                                     /* static */
s32 hud_banner_draw(void **arg0, HudBanner *o); /* static */
void font_draw_glyph(Gfx **, u8, s32, s32, f32);

void text_draw(Gfx **, f32, f32, s32, s32, s8 *, ...);
extern u16 gDebugCollisionCount;
extern u16 gDebugObjCount;
extern u16 gDebugPolyCount;
extern u8 gBeamStepCounter;
extern u8 gBeamSfxIndex;
extern s32 gShotCounter;
extern M2C_UNK gFontColors;
extern M2C_UNK gTextJitterTable;
extern u8 gFontHiResPass;
extern M2C_UNK gParticleTexIds;
extern M2C_UNK gParticleTexIdsB;
extern u8 gDebugCodeState;
extern u8 gHiRes;
extern u8 gShowFps;
extern u8 gShowCoords;
extern u8 gShowHeap;
extern f32 gTimeScale;
extern M2C_UNK kDebrisIdentity;
extern M2C_UNK gSfxPlayer;
extern u16 gSfxQueueCount;
extern M2C_UNK gControllerState;
extern u16 gDebugSfxCount;
extern u8 gMenuActive;
extern s32 gMenuMode;
extern u8 gHudHidden;
extern M2C_UNK gHudFadeAlpha;
extern M2C_UNK gFpsText;
extern s32 gHeapTops;
extern s32 gHeapTopHigh;
extern u8 gLevelExitKind;
extern M2C_UNK gCoordsText;
extern u8 gTitleLoadPending;
extern u8 gNoController;
extern HudState gHudState;
extern M2C_UNK gCameraMatrix;
extern f32 gCameraNegX;
extern f32 gCameraNegZ;
extern f32 gCameraForwardX;
extern f32 gCameraForwardZ;
extern s32 gCameraScripted;
extern s32 gLevelFrameCount;

void enemy_hit_by_beam(Enemy *o, s16 w) {
    f32 p[3];
    f32 d[3];
    f32 k;

    d[0] = gPlayer->mtx[3][0] - o->chr->mtx[3][0];
    d[1] = gPlayer->mtx[3][1] - o->chr->mtx[3][1];
    d[2] = gPlayer->mtx[3][2] - o->chr->mtx[3][2];
    vec3_normalize(d);
    p[0] = o->chr->mtx[3][0] + rand_signed_float() * 0.9f;
    p[1] =
        o->chr->mtx[3][1] + (o->minY + o->maxY) * 0.5f + rand_signed_float() * 0.9f;
    p[2] = o->chr->mtx[3][2] + rand_signed_float() * 0.9f;
    k = o->chr->radius * 0.7f;
    p[0] += k * d[0];
    p[1] += k * d[1];
    p[2] += k * d[2];
    if (rand_byte() & 1) {
        obj_spawn(0x650471, 2, p, rand_signed_float() * 0.4f + 1.5f, 0, 0);
    }
    if (w >= 0) {
        obj_hit_handler(o, (s16)-gWeaponTypes[w].damage, w, 0);
    }
}

#define PU_SPAWN ((u8 * (*)(u32, s32, Vec3f *, f32, Vec3f *, s32)) obj_spawn)
void projectile_fire_beam(f32 *from, f32 *dir, Enemy *tgt, s16 w) {
    Vec3f pos;
    Vec3f step;
    Vec3f n;
    Vec3f r;
    Vec3f sp;
    s32 cnt;
    s32 i;
    s32 k;
    f32 dist;
    f32 dx;
    f32 dz;
    SpawnedObj *o;

    step = *(Vec3f *)dir;
    vec3_normalize(&step);
    n = step;
    step.x *= 8.0f;
    step.y *= 8.0f;
    step.z *= 8.0f;
    step.x += rand_signed_float() * 0.4f;
    step.y += rand_signed_float() * 0.4f;
    i = 0;
    step.z += rand_signed_float() * 0.4f;
    pos = *(Vec3f *)from;
    cnt = 5; asm(""::"r"(from),"r"(from),"r"(from));
    if (tgt != NULL) {
        cnt = 10;
    }
    for (cnt++; cnt > 0;) {
        i++;
        if (tgt != NULL) {
            dx = pos.x - tgt->chr->mtx[3][0];
            dz = pos.z - tgt->chr->mtx[3][2];
            if (__builtin_fabs(dx * dx + dz * dz) < 36.0) {
                enemy_hit_by_beam(tgt, w);
                dist = i * 8.0f;
                if (!(gBeamStepCounter++ & 1)) {
                    sp.x = from[0];
                sp.y = from[1];
                sp.z = from[2];
                    o = (SpawnedObj *)PU_SPAWN(0x0820049C, 5, &sp, 1.0f, NULL, 0);
                    mtxf_look_dir(o->mtx, &step);
                        o->mtx[2][0] *= 2.0f * dist;
                    o->mtx[2][1] *= 2.0f * dist;
                    o->mtx[2][2] *= 2.0f * dist;
                }
                return;
            }
        }
        if (((u8 (*)(Vec3f *, f32, s32, s16 *, s32, s32))collision_sphere_hits)(&pos, 4.0f, 1, &w, 1, 2)) {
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
            switch (++gBeamSfxIndex) {
            case 0:
                sfx_play_3d(&gSfxPlayer, 0x67, 0x7F, 0x64, &gCameraMatrix, &pos.x, 0, 4);
                break;
            case 1:
                sfx_play_3d(&gSfxPlayer, 0x68, 0x7F, 0x64, &gCameraMatrix, &pos.x, 0, 4);
                break;
            case 2:
                sfx_play_3d(&gSfxPlayer, 0x69, 0x7F, 0x64, &gCameraMatrix, &pos.x, 0, 4);
                gBeamSfxIndex = 0;
                break;
            }
            dist = i * 8.0f;
            if (!(gBeamStepCounter++ & 1)) {
                sp.x = from[0];
                sp.y = from[1];
                sp.z = from[2];
                o = (SpawnedObj *)PU_SPAWN(0x0820049C, 5, &sp, 1.0f, NULL, 0);
                mtxf_look_dir(o->mtx, &step);
                o->mtx[2][0] *= 2.0f * dist;
                o->mtx[2][1] *= 2.0f * dist;
                o->mtx[2][2] *= 2.0f * dist;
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
        o = (SpawnedObj *)PU_SPAWN(0x0828049C, 0x14, &sp, 1.0f, NULL, 0);
        *(s16 *)&o->age = 0xF;
        mtxf_look_dir(o->mtx, &step);
        o->mtx[2][0] *= 2.0f * dist;
        o->mtx[2][1] *= 2.0f * dist;
        o->mtx[2][2] *= 2.0f * dist;
    } }
}

#define PL ((u8 *)gPlayer)
#define ENT(i) (*(u8 **)((u8 *)gCurLevel + 0x108) + ((s32 *)((u8 *)gCurLevel + 0x10C))[i] * 0xC0)
void projectile_fire(s16 owner, u16 tag, f32 *pos, f32 *dir, u16 type, Vec3f add, u16 snd) {
    f32 v[3];
    f32 d[3];
    f32 q[3];
    f32 r[3];
    f32 sc;
    WeaponType *t;
    SpawnedObj *o;
    u8 *o2;
    s32 j;
    s32 i;

    sc = 1.0f;
    t = &gWeaponTypes[type];
    switch (t->kind) {
        case 0:
            if (owner == -2) {
                f32 k;
                d[0] = gPlayer->mtx[3][0] - pos[0] + rand_signed_float() * 3.0f;
                d[1] = gPlayer->mtx[3][1] + 5.0f - pos[1] + rand_signed_float() * 3.0f;
                d[2] = gPlayer->mtx[3][2] - pos[2] + rand_signed_float() * 3.0f;
                k = (f32)__builtin_fsqrt((f64)(d[0] * d[0] + d[1] * d[1] + d[2] * d[2])) / t->speed;
                d[0] += gPlayer->vel.x * k;
                d[2] += gPlayer->vel.z * k;
                vec3_normalize(d);
                *(Vec3f *)dir = *(Vec3f *)d;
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
            *(Vec3f *)v = *(Vec3f *)dir;
            v[0] *= t->speed;
            v[1] *= t->speed;
            v[2] *= t->speed;
            if (type == 0xC) {
                sc = 2.0f;
            } else if (type == 5) {
                sc = 0.5f;
            }
            if (t->objId == -1) {
                break;
            }
            o = obj_spawn(t->objId, t->life == 0 ? 0 : t->life + (rand_byte() & 0x1F), pos, sc, v, owner);
            obj_set_particle_tex(o, snd);
            o->weaponType = type;
            *(u16 *)&o->state = tag;
            if (type == 0xC) {
                for (i = 0; i < 2; i++) {
                    v[0] = dir[0] * 0.3f + rand_signed_float() * 0.4f;
                    v[1] = dir[1] * 0.3f + rand_signed_float() * 0.4f + 0.4f;
                    v[2] = dir[2] * 0.3f + rand_signed_float() * 0.4f;
                    obj_spawn(0x6D006C, (rand_byte() & 0xF) + 0x1E, pos, 0.75f, v, 0);
                }
            } else if (type == 0xE) {
                *(Vec3f *)q = *(Vec3f *)pos;
                q[0] += dir[0] * 2.5f;
                q[1] += dir[1] * 2.5f;
                q[2] += dir[2] * 2.5f;
                mtxf_look_dir((u8 *)obj_spawn(0x0CE40418, 1, q, rand_signed_float() * 0.6f + 2.5f, NULL, 0) + 4, dir);
                *(Vec3f *)v = *(Vec3f *)dir;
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
                *(Vec3f *)d = *(Vec3f *)pos;
                d[0] -= dir[0] * 1.5f;
                d[1] -= dir[1] * 1.5f;
                d[2] -= dir[2] * 1.5f;
                v[0] = rand_signed_float() * 0.3f;
                v[2] = rand_signed_float() * 0.3f;
                v[1] = rand_signed_float() * 0.3f + 0.7f;
                obj_spawn(0x04050805, 0x1E, d, 0.5f, v, -1);
            }
            gShotCounter++;
            *(Vec3f *)q = *(Vec3f *)pos;
            q[0] += dir[0] * 2.5f;
            q[1] += dir[1] * 2.5f;
            q[2] += dir[2] * 2.5f;
            mtxf_look_dir((u8 *)obj_spawn(0x0CE40418, 1, q, rand_signed_float() * 0.6f + 2.5f, NULL, 0) + 4, dir);
            *(Vec3f *)v = *(Vec3f *)dir;
            v[0] *= t->speed;
            v[1] *= t->speed;
            v[2] *= t->speed;
            if ((s16)tag == -2) {
                if (owner != -1 && !(owner & 0x1000)) {
                    projectile_fire_beam(pos, v, &gCurLevel->enemies[owner], (s16)type);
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
            o->weaponType = type;
            *(u16 *)&o->state = tag;
            break;
        case 2:
            *(Vec3f *)v = *(Vec3f *)dir;
            v[0] *= t->speed;
            v[1] *= t->speed;
            v[2] *= t->speed;
            v[2] += ((rand_byte() & 0xF) - 7) * 0.02f;
            v[1] += ((rand_byte() & 0xF) - 7) * 0.02f;
            v[0] += ((rand_byte() & 0xF) - 7) * 0.02f;
            if (t->objId != -1) {
                pos[1] -= 0.4f;
                o = obj_spawn(t->objId, t->life, pos, sc, v, owner);
                obj_set_particle_tex(o, snd);
                o->weaponType = type;
                *(u16 *)&o->state = tag;
            }
            for (j = 0; j < gCurLevel->activeEnemyCount; j++) {
                q[0] = gCurLevel->enemies[gCurLevel->activeEnemies[j]].chr->mtx[3][0] - gPlayer->mtx[3][0];
                q[1] = gCurLevel->enemies[gCurLevel->activeEnemies[j]].chr->mtx[3][1] - gPlayer->mtx[3][1];
                q[2] = gCurLevel->enemies[gCurLevel->activeEnemies[j]].chr->mtx[3][2] - gPlayer->mtx[3][2];
                if (q[0] * q[0] + q[1] * q[1] + q[2] * q[2] < 324.0f) {
                    vec3_normalize(q);
                    if (q[0] * gPlayer->mtx[0][0] + q[2] * gPlayer->mtx[0][2] > 0.9f) {
                        char_anim_play(5, *(s32 *)&gCurLevel->enemies[gCurLevel->activeEnemies[j]].chr);
                        obj_hit_handler((&gCurLevel->enemies[gCurLevel->activeEnemies[j]]), -0xA, (s16)type, 0);
                    }
                }
            }
            break;
        case 8:
            *(Vec3f *)v = *(Vec3f *)dir;
            v[0] *= t->speed;
            v[1] *= t->speed;
            v[2] *= t->speed;
            v[0] += add.x;
            v[1] += add.y;
            v[2] += add.z;
            v[1] += 1.8f;
            if (t->objId != -1) {
                o = obj_spawn(t->objId, t->life, pos, 1.5f, v, owner);
                obj_set_particle_tex(o, snd);
                o->weaponType = type;
            }
            break;
        case 3:
            *(Vec3f *)v = *(Vec3f *)dir;
            v[0] *= t->speed;
            v[1] *= t->speed;
            v[2] *= t->speed;
            if (owner == -2) {
                f32 dx = pos[0] - gPlayer->mtx[3][0];
                f32 dz = pos[2] - gPlayer->mtx[3][2];
                f32 k = (f32)__builtin_fsqrt((f64)(dx * dx + dz * dz)) / 22.0f;
                v[0] *= k;
                v[2] *= k;
            }
            v[0] += add.x;
            v[1] += add.y;
            v[2] += add.z;
            v[1] += 1.8f;
            if (t->objId != -1) {
                o = obj_spawn(t->objId, t->life, pos, 1.5f, v, owner);
                obj_set_particle_tex(o, snd);
                o->weaponType = type;
                *(u16 *)&o->state = tag;
            }
            break;
        case 4:
            *(Vec3f *)v = *(Vec3f *)dir;
            v[0] *= t->speed;
            v[1] *= t->speed;
            v[2] *= t->speed;
            v[0] += add.x;
            v[1] += add.y;
            v[2] += add.z;
            v[1] += 1.8f;
            if (t->objId != -1) {
                for (i = 0; i < 5; i++) {
                    o = obj_spawn(t->objId, t->life, pos, rand_signed_float() * 0.4f + 1.0f, v, owner);
                    v[1] += rand_signed_float() * 0.1f;
                    obj_set_particle_tex(o, snd);
                    o->weaponType = type;
                    *(u16 *)&o->state = tag;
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
                *(Vec3f *)r = *(Vec3f *)pos;
                r[0] += dir[0] * 2.5f;
                r[1] += dir[1] * 2.5f;
                r[2] += dir[2] * 2.5f;
                mtxf_look_dir((u8 *)obj_spawn(0x0CE40418, 1, r, rand_signed_float() * 0.6f + 2.5f, NULL, 0) + 4, dir);
            }
            *(Vec3f *)v = *(Vec3f *)dir;
            v[0] *= t->speed;
            v[1] *= t->speed;
            v[2] *= t->speed;
            if (t->objId != -1) {
                o = obj_spawn(t->objId, t->life, pos, sc, v, owner);
                o->weaponType = type;
                *(u16 *)&o->state = tag;
            }
            break;
        case 7:
            *(Vec3f *)v = *(Vec3f *)dir;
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
            if (t->objId != -1) {
                o = obj_spawn(t->objId, t->life == 0 ? 0 : t->life + (rand_byte() & 0x1F), pos, sc, v, owner);
                obj_set_particle_tex(o, snd);
                o->weaponType = type;
                *(u16 *)&o->state = tag;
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
            if (((u16 *)&gParticleTexIdsB)[id * 2] != 0) {
                ((void (*)(u16))asset_load_temp)(((u16 *)&gParticleTexIdsB)[id * 2]);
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
#define WU_SFX(id, vol) sfx_play(&gSfxPlayer, (id), 0x7F, (vol), p, 1)
void player_fire_weapon(Player *p, f32 *pos, u8 *w) {
    Vec3f d;
    Vec3f t;
    f32 c[6];
    u16 tg;
    LevelObj *e;
    Enemy *r;
    Character *o;

    if (p->state == 0x18) {
        d = p->aimDir;
        goto norm;
    }
    if (p->curWeapon != 0xC && (s16)(tg = p->unk284) != -1) {
        if ((s16)tg > 0 && (tg & 0x1000)) {
            e = &gCurLevel->objs[tg & 0xFFF];
            d.x = (e->worldMinX + e->worldMaxX) * 0.5f - pos[0];
            d.y = (e->worldMinY + e->worldMaxY) * 0.5f - pos[1];
            d.z = (e->worldMinZ + e->worldMaxZ) * 0.5f - pos[2];
        } else {
            r = (Enemy *)((u8 *)&gCurLevel->enemies[p->unk284]);
            o = r->chr;
            d.x = o->mtx[3][0] - pos[0];
            d.y = (o->mtx[3][1] + (r->maxY + r->minY) * 0.5f) - pos[1];
            d.z = o->mtx[3][2] - pos[2];
        }
    norm:
        vec3_normalize(&d);
    } else {
        d.x = p->mtx[0][0];
        d.y = p->mtx[0][1];
        d.z = p->mtx[0][2];
    }
    switch (p->shotWeapon) {
    case 3:
        sfx_play(&gSfxPlayer, 0x19D, 0x7F, 0x64, p, 1);
        break;
    case 5:
        sfx_play(&gSfxPlayer, 0x17C, 0x7F, 0x64, p, 1);
        break;
    case 11:
        sfx_play(&gSfxPlayer, 0x155, 0x7F, 0x64, p, 1);
        break;
    case 2:
        sfx_play(&gSfxPlayer, 0xE0, 0x7F, 0x64, p, 1);
        break;
    case 10:
        sfx_play(&gSfxPlayer, 0x22B, 0x7F, 0x96, p, 1);
        break;
    case 7:
        sfx_play(&gSfxPlayer, 0x136, 0x7F, 0x64, p, 1);
        break;
    case 9:
        sfx_play(&gSfxPlayer, 0x265, 0x7F, (rand_range(0x14) + 0x5A), p, 1);
        break;
    case 12:
        sfx_play(&gSfxPlayer, 0x105, 0x7F, 0x64, p, 1);
        break;
    case 6:
        sfx_play(&gSfxPlayer, 0xB2, 0x7F, 0x64, p, 1);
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
    switch (p->curWeapon) {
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
    ((void (*)(s32, s32, f32 *, Vec3f *, s32, Vec3f, s32))projectile_fire)(p->unk284, -2, pos, &d,
                                                                        *(u16 *)(w + 6), p->vel, 0xFFFF);
    gPlayer->ammoRegenTime = gCurLevel->time;
}

void projectile_table_init(void) {
    WeaponType *p;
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
    p = gWeaponTypes;
    asm("":"=r"(p):"0"(p));
    p->kind = 0;
    p += 24;
    gWeaponTypes[0].objId = 0xC;
    gWeaponTypes[0].life = 0x3C;
    gWeaponTypes[0].damage = 0x190;
    gWeaponTypes[0].fireInterval = 0x14;
    gWeaponTypes[0].fireDelay = 0;
    gWeaponTypes[0].unk10 = c10_0f;
    gWeaponTypes[0].speed = c0_1f;
    gWeaponTypes[0].turnRate = c0_7f;
    p->kind = 0;
    p += -1;
    gWeaponTypes[24].objId = 0x0BC00100;
    gWeaponTypes[24].life = 0x5A;
    gWeaponTypes[24].unk10 = c10_0f;
    gWeaponTypes[24].speed = c5_5f;
    gWeaponTypes[24].turnRate = 0.3f;
    gWeaponTypes[24].damage = 0xA;
    gWeaponTypes[24].fireInterval = 0x14;
    gWeaponTypes[24].fireDelay = 0;
    p->kind = 0;
    p += -11;
    gWeaponTypes[23].objId = 0x100;
    gWeaponTypes[23].life = 0x5A;
    gWeaponTypes[23].unk10 = c10_0f;
    gWeaponTypes[23].speed = c5_5f;
    gWeaponTypes[23].turnRate = 0.3f;
    gWeaponTypes[23].damage = 0xA;
    gWeaponTypes[23].fireInterval = 0x14;
    gWeaponTypes[23].fireDelay = 0;
    p->kind = 0;
    p += -11;
    gWeaponTypes[12].objId = 0x0A01040D;
    gWeaponTypes[12].life = 0x3C;
    gWeaponTypes[12].unk10 = c10_0f;
    gWeaponTypes[12].speed = c0_1f;
    gWeaponTypes[12].turnRate = c0_7f;
    gWeaponTypes[12].damage = 0x190;
    gWeaponTypes[12].fireInterval = 0x14;
    gWeaponTypes[12].fireDelay = 0;
    p->kind = 1;
    p += 9;
    gWeaponTypes[1].life = 0x50;
    gWeaponTypes[1].unk10 = c100_0f;
    gWeaponTypes[1].speed = c3_5f;
    gWeaponTypes[1].damage = 0xF;
    gWeaponTypes[1].fireInterval = 2;
    gWeaponTypes[1].fireDelay = 0;
    p->kind = 7;
    p += 1;
    gWeaponTypes[10].objId = 0x0BE000EC;
    gWeaponTypes[10].unk10 = c100_0f;
    gWeaponTypes[10].life = 0x64;
    gWeaponTypes[10].speed = c3_5f;
    gWeaponTypes[10].damage = 0x14;
    gWeaponTypes[10].fireInterval = 6;
    gWeaponTypes[10].fireDelay = 0;
    p->kind = 0;
    p += 2;
    gWeaponTypes[11].objId = 0x0BC1040D;
    gWeaponTypes[11].life = 0x3C;
    gWeaponTypes[11].unk10 = c10_0f;
    gWeaponTypes[11].speed = c0_1f;
    gWeaponTypes[11].turnRate = c0_7f;
    gWeaponTypes[11].damage = 0x190;
    gWeaponTypes[11].fireInterval = 0x14;
    gWeaponTypes[11].fireDelay = 0;
    *p = gWeaponTypes[1];
    p[1].kind = 0;
    gWeaponTypes[14].life = 0x5A;
    gWeaponTypes[14].unk10 = c10_0f;
    gWeaponTypes[14].speed = c5_0f;
    gWeaponTypes[14].objId = 0x0B41040C;
    gWeaponTypes[14].turnRate = c0_7f;
    gWeaponTypes[14].damage = 0x190;
    gWeaponTypes[14].fireInterval = 0x14;
    gWeaponTypes[14].fireDelay = 0;
    p[6] = p[1];
    asm("":"=r"(p):"0"(p));
    p[6].kind = 7;
    gWeaponTypes[19].objId = 0x0D010495;
    gWeaponTypes[19].damage = 0xA;
    gWeaponTypes[19].speed = 7.0f;
    p[3].kind = 6;
    gWeaponTypes[16].objId = 0x0B410494;
    gWeaponTypes[16].unk10 = c100_0f;
    gWeaponTypes[16].life = 0x4B;
    gWeaponTypes[16].speed = c5_0f;
    gWeaponTypes[16].damage = 0xF;
    gWeaponTypes[16].fireInterval = 0x14;
    gWeaponTypes[16].fireDelay = 0;
    p[2].kind = 6;
    gWeaponTypes[15].objId = 0x084000BC;
    gWeaponTypes[15].unk10 = c100_0f;
    gWeaponTypes[15].life = 0x32;
    gWeaponTypes[15].speed = c3_5f;
    gWeaponTypes[15].damage = 0xF;
    gWeaponTypes[15].fireInterval = 5;
    p[-11].kind = 0;
    gWeaponTypes[2].life = 0x1E;
    gWeaponTypes[2].fireInterval = 1;
    gWeaponTypes[2].objId = 0x2D0015;
    gWeaponTypes[2].unk10 = 0;
    gWeaponTypes[2].speed = c0_1f;
    gWeaponTypes[2].damage = 0;
    gWeaponTypes[2].fireDelay = 0;
    p[-10].kind = 2;
    gWeaponTypes[3].objId = 0xE40055;
    gWeaponTypes[3].life = 0x10;
    gWeaponTypes[3].unk10 = 0;
    gWeaponTypes[3].speed = c1_0f;
    gWeaponTypes[3].damage = 0;
    gWeaponTypes[3].fireInterval = 0;
    gWeaponTypes[3].fireDelay = 0;
    p[-9].kind = 0;
    gWeaponTypes[4].objId = 0x01010C90;
    gWeaponTypes[4].life = 0;
    gWeaponTypes[4].unk10 = c10_0f;
    gWeaponTypes[4].speed = c6_0f;
    gWeaponTypes[4].turnRate = c0_1f;
    gWeaponTypes[4].damage = 0x258;
    gWeaponTypes[4].fireInterval = 0xA;
    gWeaponTypes[4].fireDelay = 0;
    p[9].kind = 8;
    gWeaponTypes[22].objId = 0x0AA104F8;
    gWeaponTypes[22].life = 0x3C;
    gWeaponTypes[22].unk10 = c10_0f;
    gWeaponTypes[22].speed = c6_0f;
    gWeaponTypes[22].turnRate = c0_5f;
    gWeaponTypes[22].damage = 0x258;
    gWeaponTypes[22].fireInterval = 0xA;
    gWeaponTypes[22].fireDelay = 0;
    p[-8].kind = 0;
    gWeaponTypes[5].objId = 0x06E000A0;
    gWeaponTypes[5].life = 0xA0;
    gWeaponTypes[5].unk10 = c10_0f;
    gWeaponTypes[5].speed = c0_1f;
    gWeaponTypes[5].turnRate = c0_7f;
    gWeaponTypes[5].damage = 0xA;
    gWeaponTypes[5].fireInterval = 5;
    gWeaponTypes[5].fireDelay = 0;
    p[-7].kind = 0;
    gWeaponTypes[6].objId = 0x0D400884;
    gWeaponTypes[6].life = 0x64;
    gWeaponTypes[6].unk10 = c25_0f;
    gWeaponTypes[6].speed = c5_5f;
    gWeaponTypes[6].damage = 0xA;
    gWeaponTypes[6].fireInterval = 0xA;
    gWeaponTypes[6].fireDelay = 0;
    p[8].kind = 7;
    gWeaponTypes[21].objId = 0x0A4000F0;
    gWeaponTypes[21].unk10 = c100_0f;
    gWeaponTypes[21].life = 0x4B;
    gWeaponTypes[21].speed = c3_5f;
    gWeaponTypes[21].damage = 5;
    gWeaponTypes[21].fireInterval = 0x14;
    gWeaponTypes[21].fireDelay = 0;
    p[-4].kind = 0;
    gWeaponTypes[9].objId = 0x092104B4;
    gWeaponTypes[9].life = 0x3C;
    gWeaponTypes[9].unk10 = c10_0f;
    gWeaponTypes[9].speed = c4_0f;
    gWeaponTypes[9].turnRate = c0_7f;
    gWeaponTypes[9].damage = 0xA;
    gWeaponTypes[9].fireInterval = 0x14;
    gWeaponTypes[9].fireDelay = 0;
    p[4].kind = 0;
    gWeaponTypes[17].objId = 0x08E000CC;
    gWeaponTypes[17].life = 0x3C;
    gWeaponTypes[17].unk10 = c10_0f;
    gWeaponTypes[17].speed = c4_0f;
    gWeaponTypes[17].turnRate = c0_7f;
    gWeaponTypes[17].damage = 5;
    gWeaponTypes[17].fireInterval = 0x14;
    gWeaponTypes[17].fireDelay = 0;
    p[5].kind = 6;
    gWeaponTypes[18].unk10 = c100_0f;
    gWeaponTypes[18].life = 0x4B;
    gWeaponTypes[18].speed = c3_5f;
    gWeaponTypes[18].damage = 5;
    gWeaponTypes[18].fireInterval = 0x14;
    gWeaponTypes[18].fireDelay = 0;
    gWeaponTypes[18].objId = 0x200094;
    p[7].kind = 7;
    gWeaponTypes[20].unk10 = c100_0f;
    gWeaponTypes[20].life = 0x32;
    gWeaponTypes[20].speed = c3_5f;
    gWeaponTypes[20].objId = 0x09E000EC;
    gWeaponTypes[20].damage = 5;
    gWeaponTypes[20].fireInterval = 3;
    gWeaponTypes[20].fireDelay = 0;
    p[-6] = p[-4];
    p[-6].kind = 5;
    gWeaponTypes[7].damage = 0x64;
}

void enemy_spawn_explosion(Enemy *obj) {
    f32 pos[3];
    pos[0] = obj->chr->mtx[3][0];
    pos[1] = obj->chr->mtx[3][1] + 4.0f;
    pos[2] = obj->chr->mtx[3][2];
    obj_spawn(0x07E10075, 0, pos, 3.5f, 0, 0);
}

s32 obj_touches_player(SpawnedObj *o) {
    f32 r;
    f32 d;

    d = __builtin_fabsf(o->mtx[3][0] - gPlayer->mtx[3][0]);
    if (gPlayer->state != 0x10) {
        d += __builtin_fabsf(o->mtx[3][1] - (gPlayer->mtx[3][1] + 4.0f));
        r = 5.0f;
    } else {
        d += __builtin_fabsf(o->mtx[3][1] - (gPlayer->mtx[3][1] + 2.0f));
        r = 2.0f;
    }
    d += __builtin_fabsf(o->mtx[3][2] - gPlayer->mtx[3][2]);
    return d < r;
}

#define V3C(d, src) (*(Vec3f *)(d) = *(Vec3f *)(src))
#define OPL ((u8 *)gPlayer)
#define OLV ((u8 *)gCurLevel)
#define CMS ((s32 (*)(f32 *, f32, void *, void *, s32, s32))collision_sphere_hits)
#define CRO ((void **(*)(f32 *, s32, s32, s32, s32))collision_push_from_enemy)
#define CTS ((f32 (*)(f32, f32, f32 *, s32))collision_get_floor)
s32 projectile_check_hit(SpawnedObj *o) {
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
    SpawnedObj *s;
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

    p[0] = o->mtx[3][0] - o->vel[0];
    p[1] = o->mtx[3][1] - o->vel[1];
    p[2] = o->mtx[3][2] - o->vel[2];
    ret = 0;
    { register s32 a0 asm("$4"); register s32 a1 asm("$5"); register s32 a2 asm("$6"); register s32 a3 asm("$7"); register s32 *sp asm("$29"); 
    if (o->state >= 0) { { register u8 *lv asm("$2"); lv = OLV; asm volatile(""::"r"(lv)); a2 = 0x3F800000; asm volatile(""::"r"(a2)); { register s32 bb asm("$3"); register s32 ix asm("$2"); bb = *(s32 *)(lv + 0x108); ix = o->state * 0xC0; asm volatile(""::"r"(ix),"r"(bb)); sp[4] = 0; asm volatile(""::"m"(sp[4])); a3 = *(s32 *)(ix + bb); asm volatile(""::"r"(a3)); a1 = 0; asm volatile(""::"r"(a1)); a0 = (s32)p; asm(""::"r"(a0)); } } }
    else { a0 = (s32)p; a2 = 0x3F800000; a1 = 0; a3 = 0; sp[4] = 0; asm(""::"r"(a3)); }
    hit = ((void **(*)(s32, s32, s32, s32))collision_push_from_enemy)(a0, a1, a2, a3); }
    if (hit != NULL) {
        ret = 1;
        if (gPlayer->mode == 2) {
            bossfight_hit_racer(1);
        } else if (*(s32 *)&o->flags == 0x0D410864) {
            if (((Character *)*hit)->scale == 1.0f) {
                v[0] = ((Character *)*hit)->mtx[3][0];
                v[1] = ((Character *)*hit)->mtx[3][1] + 0.0f;
                v[2] = ((Character *)*hit)->mtx[3][2];
                {
                    SpawnedObj *ns = obj_spawn(0x38, 0, v, 0.01f, NULL, 0);
                    { LevelState *lv; lv = gCurLevel; i = 0; if ((u32)lv->enemyCount != 0) { do { if (hit == (void **)&lv->enemies[(u16)i]) { ns->state = i; } lv = gCurLevel; i++; } while ((u16)i < (u32)lv->enemyCount); } }
                }
            }
        } else {
            obj_hit_handler(hit, (s16)-gWeaponTypes[o->weaponType].damage, (s16)o->weaponType, 0);
        }
    }
    if (!ret) {
        len = o->vel[0] * o->vel[0] + o->vel[1] * o->vel[1] + o->vel[2] * o->vel[2]; v[0] = o->vel[0];
        v[1] = o->vel[1];
        v[2] = o->vel[2];
        p[0] = o->mtx[3][0] - v[0];
        p[1] = o->mtx[3][1] - v[1];
        p[2] = o->mtx[3][2] - v[2];
        
        if (len <= 0.25f) {
            ret = CMS(p, 0.5f, (void *)1, &o->weaponType, 1, 2);
            goto chk;
        } else {
            m[0] = p[0] + o->vel[0] / 2.0f;
            m[1] = p[1] + o->vel[1] / 2.0f;
            m[2] = p[2] + o->vel[2] / 2.0f;
            len = __builtin_fsqrt(len);
            ret = CMS(m, len / 2.0f, NULL, &o->weaponType, 1, 2);
            if (ret) {
                v[0] /= len;
                v[1] /= len;
                v[2] /= len;
                ret = CMS(p, 0.5f, (void *)1, &o->weaponType, 1, 2);
                while ((len > 1.0f) & !ret) {
                    len -= 1.0f;
                    p[0] += v[0];
                    p[1] += v[1];
                    p[2] += v[2];
                    ret = CMS(p, 0.5f, (void *)1, &o->weaponType, 1, 2);
                }
            chk:
                if (ret) {
                    o->mtx[3][0] = p[0] + v[0];
                    o->mtx[3][1] = p[1] + v[1];
                    o->mtx[3][2] = p[2] + v[2];
                }
            }
        }
    }
    if (o->owner == -2 && !(player_is_invulnerable(gPlayer) & 0xFF)) {
        b[0] = o->mtx[3][0];
        b[1] = o->mtx[3][1];
        b[2] = o->mtx[3][2];
        a[0] = b[0] - (o->vel[0] - gPlayer->vel.x) * gTimeScale;
        a[1] = b[1] - (o->vel[1] - gPlayer->vel.y) * gTimeScale;
        a[2] = b[2] - (o->vel[2] - gPlayer->vel.z) * gTimeScale;
        dir[0] = b[0] - a[0];
        dir[1] = b[1] - a[1];
        dir[2] = b[2] - a[2];
        seg = ((f32 (*)(f32 *))vec3_normalize)(dir);
        d[0] = gPlayer->mtx[3][0] - a[0];
        d[1] = (gPlayer->mtx[3][1] + 4.0f) - a[1];
        d[2] = gPlayer->mtx[3][2] - a[2];
        t = d[0] * dir[0] + d[1] * dir[1] + d[2] * dir[2];
        if ((t >= 0.0f) & (t <= seg)) {
            e[0] = gPlayer->mtx[3][0] - (a[0] + t * dir[0]);
            e[1] = (gPlayer->mtx[3][1] + 4.0f) - (a[1] + t * dir[1]);
            e[2] = gPlayer->mtx[3][2] - (a[2] + t * dir[2]);
            dist = __builtin_fsqrt(e[0] * e[0] + e[1] * e[1] + e[2] * e[2]);
        } else {
            dist = __builtin_fsqrt(d[0] * d[0] + d[1] * d[1] + d[2] * d[2]);
            if (dist < 20.0f) {
                f32 d2;
                d[0] = gPlayer->mtx[3][0] - b[0];
                d[1] = (gPlayer->mtx[3][1] + 4.0f) - b[1];
                d[2] = gPlayer->mtx[3][2] - b[2];
                d2 = __builtin_fsqrt(d[0] * d[0] + d[1] * d[1] + d[2] * d[2]);
                if (d2 < dist) {
                    dist = d2;
                }
            }
        }
        if (dist < 6.0f) {
            if (gPlayer->mode == 2) {
                ret = bossfight_hit_racer(0);
            } else {
                if (player_add_health(gPlayer, -gWeaponTypes[o->weaponType].damage) & 0xFF) {
                    k = (o->flags & 0x3FC) >> 2;
                    if (k == 0x2D) {
                        player_hit_react(gPlayer);
                    } else if (k == 0x33) {
                        player_start_knockback(gPlayer, o->vel[0], o->vel[2]);
                    } else if (gPlayer->mode != 2) {
                        ((void (*)(void *, f32, f32, f32))player_hurt_bounce)(gPlayer, 0.0f, 4.5f, 0.0f);
                    }
                }
                ret = 1;
            }
        }
    }
    if (ret) {
        V3C(v, p);
        o->mtx[3][0] -= o->vel[0];
        o->mtx[3][1] -= o->vel[1];
        o->mtx[3][2] -= o->vel[2];
        switch ((o->flags & 0x3FC) >> 2) {
        case 0:
            break;
        case 47:
            (*(Vec3f *)p = *(Vec3f *)&o->mtx[3][0]);
            j = 0;
            do {
                j++;
                vel[0] = -o->vel[0] * 0.1f + rand_signed_float() * 0.8f;
                vel[1] = -o->vel[1] * 0.1f + rand_signed_float() * 0.8f + 0.8f;
                vel[2] = -o->vel[2] * 0.1f + rand_signed_float() * 0.8f;
                obj_spawn(0x094D00C5, (rand_byte() & 0xF) + 0x1E, p, 3.5f, vel, 0);
            } while (j < 7);
            break;
        case 3:
        case 4:
            {
            register u32 mk asm("$8"); u32 y;
            mk = 0x7FE00000; y = (o->flags & mk) >> 21; if (y == 0x50) goto hitc; if (y < 0x51) goto dflt; if (y != 0x5E) goto dflt;
            hitc:
                (*(Vec3f *)p = *(Vec3f *)&o->mtx[3][0]);
                rr = 1.0f;
                k = (o->flags & mk) >> 21;
                if (k == 0x50) {
                    s = obj_spawn(0x080C00E1, 0x14, p, 4.5f, NULL, 0);
                } else if (k == 0x5E) {
                    s = obj_spawn(0x0BEC00E1, 0x14, p, 4.5f, NULL, 0);
                }
                (*(Vec3f *)sv = *(Vec3f *)&s->mtx[3][0]);
                t3[0] = sv[0] - gPlayer->mtx[3][0];
                t3[1] = sv[1] - gPlayer->mtx[3][1];
                t3[2] = sv[2] - gPlayer->mtx[3][2];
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
                    nrm[0] = -o->vel[0];
                    nrm[1] = -o->vel[1];
                    nrm[2] = -o->vel[2];
                }
                }
                mtxf_look_dir(s->mtx, nrm);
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
                sv[0] = -o->vel[0] * 0.25f + rand_signed_float() * 0.8f;
                sv[1] = -o->vel[1] * 0.25f + rand_signed_float() + 0.5f;
                sv[2] = -o->vel[2] * 0.25f + rand_signed_float() * 0.8f;
                obj_spawn(0x092D0405, 0xA, p, 0.5f, sv, 0);
            } while (j < 6);
            break;
        }
    }
    return ret;
}

const u32 rodata_800C2090[] __asm__("kDebrisIdentity") = {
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
  OsdMtx m = *(OsdMtx *)&kDebrisIdentity;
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

s32 player_find_target(Player *o, LevelState *lv) {
    f32 best = 10000.0f;
    s32 bi = -1;
    s32 i;
    f32 (*tgt)[4] = NULL;
    s32 *mode = &gWeaponTypes[o->curWeapon].kind;
    f32 d;
    f32 v[3];
    Enemy *e;
    f32 (*p)[4];

    for (i = 0; i < lv->activeEnemyCount; i++) {
        e = &lv->enemies[lv->activeEnemies[i]];
        if (!(e->flags & 8) && e->chr->onScreen != 0 && e->state != 6 &&
            (u8)obj_dir_to_obj(o, e->chr->mtx, &d) && (u8)enemy_can_be_hit(e) && d < best) {
            best = d;
            bi = i;
            tgt = e->chr->mtx;
        }
    }
    if (bi != -1) {
        o->unk284 = lv->activeEnemies[bi];
    } else {
        o->unk284 = -1;
    }
    if (bi == -1) {
        for (i = 0; i < lv->beamTargetCount; i++) {
            p = lv->objs[lv->beamTargets[i]].mtx;
            if ((u8)obj_dir_to_obj(o, p, &d) && d < best) {
                best = d;
                bi = i;
                tgt = p;
            }
        }
        if (bi == -1) {
            return 9;
        }
        o->unk284 = lv->beamTargets[bi] | 0x1000;
    }
    if (*mode == 8) {
        return 4;
    }
    v[0] = tgt[3][0] - o->mtx[3][0];
    v[1] = (tgt[3][1] + 3.0f) - (o->mtx[3][1] + 4.0f);
    v[2] = tgt[3][2] - o->mtx[3][2];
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
    Player *pl = (Player *)((u8 *)gPlayer);
    if (pl->altCharacter != 0) {
        return 0x2885;
    }
    switch (pl->health / 25) {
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
    BossFight *w = gPlayer->bossFight;
    if (w == NULL) {
        return 0;
    }
    if (w->boss == NULL) {
        return 0;
    }
    switch (w->boss->charType) {
        case 0x63:
            return 0x2817;
        case 0x61:
            return 0x2819;
        case 0x62:
            return 0x281B;
        case 0x60:
            return 0x281D;
        case 0x66:
            if (gPlayer->altCharacter != 0) {
                return 0x2878;
            }
            return 0x2885;
    }
    return 0;
}

void hud_init(void) {
    memset(&gHudState, 0, sizeof(HudState));
    gHudState.frontendActive = 1;
    gHudState.frontend.timer = 0;
    gHudState.frontend.state = 0;
    heap_toggle_lock(1);
}

inline s32 hud_nop(void) {
    return 0;
}

inline void hud_lerp_init(HudState *h) {
    s16 new_var;
    s32 i;
    for (i = 0; i < HUD_ELEMENT_COUNT; i++) {
        h->elements[i].slide = 1.0f;
        h->elements[i].slideSpeed = 0.1f;
        h->elements[i].flags = 0;
        h->elements[i].holdTime = 0;
        h->elements[i].timer = 0;
    }

    h->elements[HUD_MARBLES].holdTime = 60;
    h->elements[HUD_LIVES].holdTime = 60;
    new_var = (h->elements[HUD_MESSAGE].holdTime = (h->elements[HUD_DIALOG_PROMPT].holdTime = 1));
    h->elements[HUD_HEALTH_ICON].holdTime = 60;
    h->elements[HUD_WEAPON].flags = (h->elements[HUD_AMMO].flags = (h->elements[HUD_BOSS].holdTime = (h->elements[HUD_SUMMARY].holdTime = new_var)));
}

void hud_show_element(s32 i, u8 a, u8 b) {
    u8 f;
    if (b) {
        f = gHudState.elements[i].flags;
        gHudState.elements[i].flags = f | 2;
        if (a) {
            gHudState.elements[i].flags = f | 6;
        } else {
            gHudState.elements[i].flags = (f | 2) & 0xFB;
        }
    } else if (a) {
        gHudState.elements[i].flags |= 1;
    } else {
        gHudState.elements[i].flags &= 0xFE;
    }
    gHudState.elements[i].timer = 0;
}

s32 hud_element_is_visible(s32 i) {
    u8 f = gHudState.elements[i].flags;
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

inline void hud_draw_radar(void *g, Player *w, f32 t) {
    f32 x, z, len, cx, cz;

    ((void (*)(void *, s32, s32, s32, s32))hud_draw_icon)(g, 0x8118, (s32)(t * 60.0f + 190.0f), 0x2891, 0xFF);
    x = (w->bossFight->racers[1].pos.x + gCameraNegX / 8.0f) * 0.05f;
    z = (w->bossFight->racers[1].pos.z + gCameraNegZ / 8.0f) * 0.05f;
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

void hud_draw(Gfx **g, HudState *h, Player *w) {
    s32 i;
    f32 t;
    u8 show;
    HudElement *e;
    s32 o;
    s32 k;

    for (i = 0; i < 0xC; i++) {
        e = &h->elements[i];
        show = 0;
        if (e->flags & 2) {
            show = (e->flags >> 2) & 1;
        } else if (e->flags & 1) {
            show = 1;
            e->timer++;
        }
        if (show && *(u16 *)&e->holdTime != 0 && *(u16 *)&e->timer >= *(u16 *)&e->holdTime) {
            e->flags &= 0xFE;
        }
        e->flags &= 0xFD;
        if (show) {
            if (e->slide > 0.0f) {
                e->slide -= e->slideSpeed;
                if (e->slide < 0.0f) {
                    e->slide = 0.0f;
                }
            }
        } else {
            if (e->slide < 1.0f) {
                e->slide += e->slideSpeed;
                if (e->slide > 1.0f) {
                    e->slide = 1.0f;
                }
            }
        }
        if (e->slide < 1.0f) {
            t = e->slide * e->slide;
            switch (i) {
                case HUD_SUMMARY: {
                    s32 y;
                    if (w->mode == 2) {
                        Gfx *p = *g;
                        *g = p + 1;
                        p->words.w0 = 0xFB000000;
                        p->words.w1 = -1;
                        hud_draw_sprite((void **)g, 0x1E, (s32)((t * 40.0f + 183.0f) - 5.0f), 0x2815, 1.0f, -1);
                        y = (s32)((t * 40.0f + 215.0f) - 5.0f);
                        text_draw(g, 0.63f, 1.0f, 0x8028, y, "x%d", w->bossFight->racers[0].shotCount);
                        hud_draw_sprite((void **)g, 0x8118, (s32)((t * 40.0f + 180.0f) - 5.0f), 0x2489, 0.9f,
                                        *(s32 *)&gCurLevel->ticks & 7);
                        text_draw(g, 0.7f, 1.0f, 0x8118, y, "%d", w->bossFight->racers[0].itemCount);
                    } else {
                        hud_draw_weapon_icon((void **)g, (u16)gPlayer->curWeapon, 0x1E, (s32)((t * 40.0f + 183.0f) - 5.0f));
                        y = (s32)((t * 40.0f + 215.0f) - 5.0f);
                        text_draw(g, 0.63f, 1.0f, 0x8028, y, "x%d", w->weapons[w->curWeapon].ammo);
                        hud_draw_sprite((void **)g, 0x8118, (s32)((t * 40.0f + 180.0f) - 5.0f), 0x2487, 0.9f,
                                        *(s32 *)&gCurLevel->ticks & 7);
                        text_draw(g, 0.7f, 1.0f, 0x8118, y, "%d", gCurLevel->marbles);
                    }
                    hud_draw_sprite((void **)g, 0x8078, (s32)((t * 40.0f + 180.0f) - 5.0f), 0x2404, 0.9f,
                                    *(s32 *)&gCurLevel->ticks & 7);
                    text_draw(g, 0.63f, 1.0f, 0x8078, (s32)((t * 40.0f + 215.0f) - 5.0f), "%d%%", w->health);
                    hud_draw_icon(g, 0x80C8, (s32)((t * 40.0f + 175.0f) - 5.0f), hud_get_health_icon(), 0xFF);
                    text_draw(g, 0.63f, 1.0f, 0x80C8, (s32)((t * 40.0f + 215.0f) - 5.0f), "x%d", w->lives);
                    break;
                }
                case HUD_MARBLES:
                    hud_draw_icon(g, 0xBE, (s32)(18.0f - t * 50.0f), 0x2888, 0xFF);
                    hud_draw_text_shadowed(g, 0.7f, 1.0f, (s32)(t * 100.0f + 230.0f), 0x1B, "%d/%d", gCurLevel->marbles,
                                   gCurLevel->marblesTotal);
                    break;
                case HUD_MARBLES_ALT:
                    hud_draw_icon(g, 0xBE, (s32)(18.0f - t * 50.0f), 0x2889, 0xFF);
                    hud_draw_text_shadowed(g, 0.7f, 1.0f, (s32)(t * 100.0f + 230.0f), 0x1B, "%d/%d", gCurLevel->marbles,
                                   gCurLevel->marblesTotal);
                    break;
                case HUD_BOSS: {
                    if (gPlayer->characterSwapped != 0) {
                        hud_draw_icon(g, 0x8116, (s32)(25.0f - t * 60.0f), hud_get_health_icon(), 0xFF);
                    } else {
                        hud_draw_icon(g, 0x8028, (s32)(25.0f - t * 60.0f), hud_get_health_icon(), 0xFF);
                    }
                    hud_draw_text_shadowed(g, 0.7f, 1.0f, 0x8028, (s32)(58.0f - t * 60.0f), "%d", w->bossFight->racers[0].itemCount);
                    hud_draw_text_shadowed(g, 0.7f, 1.0f, 0x3C, (s32)(30.0f - t * 40.0f), "%d%%%%", w->health);
                    k = hud_get_boss_icon();
                    if (k != 0) {
                        if (gPlayer->characterSwapped != 0) {
                            hud_draw_icon(g, 0x8028, (s32)(25.0f - t * 60.0f), k, 0xFF);
                        } else {
                            hud_draw_icon(g, 0x8116, (s32)(25.0f - t * 60.0f), k, 0xFF);
                        }
                        hud_draw_text_shadowed(g, 0.7f, 1.0f, 0x8116, (s32)(58.0f - t * 60.0f), "%d", w->bossFight->racers[1].itemCount);
                    }
                    for (k = 0; k < w->bossFight->racers[0].shotCount; k++) {
                        hud_draw_sprite((void **)g, k * 0xF + 0x1E, (s32)(t * 40.0f + 200.0f), 0x2815, 1.0f, -1);
                    }
                    for (k = 0; k < w->bossFight->racers[0].dropCount; k++) {
                        hud_draw_sprite((void **)g, k * 0xF + 0x1E, 0xAA, 0x28A4, 1.0f, -1);
                    }
                    for (k = 0; k < w->bossFight->racers[1].shotCount; k++) {
                        hud_draw_sprite((void **)g, 0xF5, k * 0xF + 0x1E, 0x2815, 0.6f, -1);
                    }
                    hud_draw_radar(g, w, t);
                    break;
                }
                case HUD_DIALOG_PROMPT:
                    hud_draw_icon(g, 0x32, 0x2F, 0x2880, (u32)(255.0f - t * 255.0f));
                    break;
                case HUD_HEALTH_ICON:
                    hud_draw_icon(g, (s32)(22.0f - t * 80.0f), 0x16, hud_get_health_icon(), 0xFF);
                    break;
                case HUD_LIVES:
                    hud_draw_text_shadowed(g, 0.63f, 1.0f, 0x3C, (s32)(22.0f - t * 60.0f), "x%d", w->lives);
                    if (!(*(u32 *)&gPlayer->hurtTimer & 1)) {
                        hud_draw_text_shadowed(g, *(u32 *)&gPlayer->hurtTimer * 0.01f + 0.63f, 1.0f, 0x3C, (s32)(38.0f - t * 60.0f),
                                       "%d%%%%", w->health);
                    }
                    break;
                case HUD_AMMO:
                    hud_draw_text_shadowed(g, 0.63f, 1.0f, 0x47, (s32)(t * 40.0f + 197.0f), "x%d",
                                   w->weapons[w->curWeapon].ammo);
                    break;
                case HUD_TIMER:
                    timer_draw((void **)g, 0x9B, (s32)(20.0f - t * 30.0f));
                    break;
                case HUD_MESSAGE:
                    if (h->messageId > 0) {
                        hud_draw_icon(g, (s32)(t * 60.0f + 250.0f), 0xB4, h->messageId, 0xFF);
                    }
                    break;
                case HUD_WEAPON:
                    hud_draw_weapon_icon((void **)g, (u16)gPlayer->curWeapon, (s32)(27.0f - t * 50.0f), 0xBE);
                    break;
                case HUD_PREV_WEAPON:
                    hud_draw_weapon_icon((void **)g, (u16)gPlayer->prevWeapon, 0x1B, (s32)(t * 50.0f + 190.0f));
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
    FrontendImage *a;
    FrontendImage *t;
    s32 x4, y4, x2, y2;

    if (gHiRes != 0) {
        ((void (*)(Gfx **, s32, s32, s32, f32, s32))hud_draw_sprite)(gp, x, y, id, 1.0f, -1);
        return;
    }
    g = *gp;
    a = asset_load_persistent(id, 0);
    if (a != NULL && (s32)a->pixels != 0) {
        if (x & 0x8000) {
            x -= a->halfWidth | 0x8000;
        }
        x4 = x * 4;
        y4 = y * 4;
        x2 = x4 + a->halfWidth * 8;
        y2 = y4 + a->halfHeight * 8;
        gDPSetEnvColor(g++, 0xFF, 0xFF, 0xFF, alpha);
        if (a->flags & 1) {
            gDPWord(g++, 0xBA001402, 0x100000);
            gDPWord(g++, 0xFCFFABFF, 0xFFFCFE38);
            gDPLoadMultiBlock(g++, (s32)a->pixels - 0x80000000, 0, 0, G_IM_FMT_RGBA, G_IM_SIZ_16b, (a->halfWidth << 1),
                              (a->halfHeight << 1), 0, 0, 0, 0, 0, 0, 0);
            t = ((void *(*)(u16))asset_load_temp)(id + 1);
            gDPLoadMultiBlock_4b(g++, (s32)t->pixels - 0x80000000, 0x190, 1, G_IM_FMT_I, (t->halfWidth << 1), (t->halfHeight << 1), 0, 0,
                                 0, 0, 0, 0, 0);
            gSPScisTextureRectangle(g++, x4, y4, x2, y2, 0, 0,
                                    ((a->halfHeight << 1) - 1) << 5, 0x400, 0xFC00);
            gDPWord(g++, 0xBA001402, 0);
            gDPWord(g++, 0xFC12D225, 0xFFA7FFFF);
        } else {
            gDPLoadTextureTile(g++, (s32)a->pixels - 0x80000000, G_IM_FMT_RGBA, G_IM_SIZ_16b, (a->halfWidth << 1), 0, 0, 0,
                               (a->halfWidth << 1) - 1, (a->halfHeight << 1) - 1, 0, G_TX_CLAMP, G_TX_CLAMP, 0, 0, 0, 0);
            gSPScisTextureRectangle(g++, x4, y4, x2, y2, 0, 0,
                                    ((a->halfHeight << 1) - 1) << 5, 0x400, 0xFC00);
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
    FrontendImage *a;
    FrontendImage *t;
    s32 W, H;
    s32 col, sx, row, rh, sy, cw;

    g = *gp;
    a = asset_load_persistent(id & 0xFFFF, 0);
    if (a->flags & 1) {
        t = ((void *(*)(u16))asset_load_temp)(id + 1);
    }
    if (a != NULL && (s32)a->pixels != 0) {
        col = 0;
        if (x & 0x8000) {
            x -= a->halfWidth | 0x8000;
        }
        sx = x;
        { u8 w8;
        u8 h8;
        Gfx *e = g++;
        rh = 32;
        w8 = a->halfWidth; h8 = a->halfHeight;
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
                if (a->flags & 1) {
                    gDPWord(g++, 0xBA001402, 0x100000);
                    gDPWord(g++, 0xFCFFABFF, 0xFFFCFE38);
                    gDPLoadMultiTile(g++, (s32)a->pixels - 0x80000000, 0, 0, G_IM_FMT_RGBA, G_IM_SIZ_16b, a->halfWidth * 2, 0,
                                     col, row, col + cw - 1, row + rh - 1, 0, 0, 0, 0, 0, 0, 0);
                    gDPLoadMultiTile_4b(g++, (s32)t->pixels - 0x80000000, 0x190, 1, G_IM_FMT_I, t->halfWidth * 2, 0,
                                        col, row, col + cw - 1, row + rh - 1, 0, 0, 0, 0, 0, 0, 0);
                    gSPScisTextureRectangle(g++, sx * 4, (sy - rh) * 4, (sx + cw) * 4, sy * 4, 0, col << 5,
                                            (row + rh - 1) << 5, 0x400, 0xFC00);
                    gDPWord(g++, 0xBA001402, 0);
                    gDPWord(g++, 0xFC12D225, 0xFFA7FFFF);
                } else {
                    gDPLoadTextureTile(g++, (s32)a->pixels - 0x80000000, G_IM_FMT_RGBA, G_IM_SIZ_16b, a->halfWidth * 2, 0,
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
    FrontendImage *a;
    FrontendImage *m;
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
    if (a != NULL && (s32)a->pixels != 0) {
        if (x & 0x8000) {
            x -= 0x8000;
            {
                register f32 f asm("$f2"); f = (f32)(s32)(f32)((s16)frame == -1 ? a->halfWidth : a->halfHeight); f = f * scale;
                x = (f32)x - f;
            }
        }
        x4 = x * 4;
        y4 = y * 4;
        x2 = x4 + (u16)(u32)((f32)(((s16)fr == -1 ? a->halfWidth : a->halfHeight) * 2) * scale) * 4;
        y2 = y4 + (u16)(u32)((f32)((a->halfHeight << 1)) * scale) * 4;
        if (gHiRes != 0) {
            x4 *= 2;
            y4 *= 2;
            x2 *= 2;
            y2 *= 2;
            scale *= 2.0f;
        }
        if (a->flags & 1) {
            gDPWord(g++, 0xBA001402, 0x100000);
            gDPWord(g++, 0xFC12ABFF, 0xFFFFFE38);
            if ((s16)fr == -1) {
                gDPLoadMultiBlock(g++, (s32)a->pixels - 0x80000000, 0, 0, G_IM_FMT_RGBA, G_IM_SIZ_16b, (a->halfWidth << 1),
                                  (a->halfHeight << 1), 0, 0, 0, 0, 0, 0, 0);
            } else {
                uls = (s16)fr * ((a->halfHeight << 1));
                gDPLoadMultiTile(g++, (s32)a->pixels - 0x80000000, 0, 0, G_IM_FMT_RGBA, G_IM_SIZ_16b, (a->halfWidth << 1), 0, uls,
                                 0, uls + (a->halfHeight << 1) - 1, (a->halfHeight << 1) - 1, 0, G_TX_CLAMP, G_TX_CLAMP, 0, 0, 0, 0);
            }
            m = ((void *(*)(u16))asset_load_temp)(id + 1);
            d = (1.0f / scale) * 1024.0f;
            asm("":"=r"(dx):"0"(d));
            dy = -d;
            if ((s16)fr == -1) {
                gDPLoadMultiBlock_4b(g++, (s32)m->pixels - 0x80000000, 0x190, 1, G_IM_FMT_I, (m->halfWidth << 1), (m->halfHeight << 1), 0, 0,
                                     0, 0, 0, 0, 0);
                gSPScisTextureRectangle(g++, x4, y4, x2, y2, 0, 0, (a->halfHeight << 6) - 0x20, dx, dy);
            } else {
                gDPLoadMultiTile_4b(g++, (s32)m->pixels - 0x80000000, 0x190, 1, G_IM_FMT_I, (m->halfWidth << 1), 0, uls, 0,
                                    uls + (m->halfHeight << 1) - 1, (m->halfHeight << 1) - 1, 0, G_TX_CLAMP, G_TX_CLAMP, 0, 0, 0, 0);
                STR2(g++, x4, y4, x2, y2, 0, ((uls << 5) - 0x10) & 0xFFFF, (a->halfHeight << 6) - 0x20, d, dy, dx);
            }
            gDPWord(g++, 0xBA001402, 0);
            gDPWord(g++, 0xFC12D225, 0xFFA7FFFF);
        } else {
            d2 = (1.0f / scale) * 1024.0f;
            asm("":"=r"(dx):"0"(d2));
            dy = -d2;
            if ((s16)fr == -1) {
                gDPLoadTextureTile(g++, (s32)a->pixels - 0x80000000, G_IM_FMT_RGBA, G_IM_SIZ_16b, (a->halfWidth << 1), 0, 0, 0,
                                   (a->halfWidth << 1) - 1, (a->halfHeight << 1) - 1, 0, G_TX_CLAMP, G_TX_CLAMP, 0, 0, 0, 0);
                STR2(g++, x4, y4, x2, y2, 0, 0, (a->halfHeight << 6) - 0x20, d2, dy, dx);
            } else {
                uls = (s16)fr * ((a->halfHeight << 1));
                gDPLoadTextureTile(g++, (s32)a->pixels - 0x80000000, G_IM_FMT_RGBA, G_IM_SIZ_16b, (a->halfWidth << 1), 0, uls, 0,
                                   uls + (a->halfHeight << 1) - 1, (a->halfHeight << 1) - 1, 0, G_TX_CLAMP, G_TX_CLAMP, 0, 0, 0, 0);
                STR2(g++, x4, y4, x2, y2, 0, ((uls << 5) - 0x10) & 0xFFFF, (a->halfHeight << 6) - 0x20, d2, dy, dx);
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

s32 hud_reset(HudState *h) {
    s32 i;
    for (i = 0; i < HUD_ELEMENT_COUNT; i++) {
        h->elements[i].slide = 1.0f;
        h->elements[i].slideSpeed = 0.1f;
        h->elements[i].flags = 0;
        h->elements[i].holdTime = 0;
        h->elements[i].timer = 0;
    }

    h->elements[HUD_MARBLES].holdTime = 60;
    h->elements[HUD_LIVES].holdTime = 60;
    h->elements[HUD_HEALTH_ICON].holdTime = 60;
    h->elements[HUD_AMMO].flags = (h->elements[HUD_DIALOG_PROMPT].holdTime = 1);
    h->elements[HUD_WEAPON].flags = 1;
    h->elements[HUD_MESSAGE].holdTime = 1;
    h->elements[HUD_SUMMARY].holdTime = 1;
    h->elements[HUD_BOSS].holdTime = 1;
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
extern u16 hda_fade[] __asm__("gHudFadeAlpha");
#define gHudFadeAlpha (hda_fade[0])
#define HEL(i) gHudState.elements[i].timer
#define HFL(i) gHudState.elements[i].flags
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
u8 hud_draw_all(Gfx **gp, HudState *st, Player *pl) {
    Gfx *g;
    u8 *m;
    HdaF *p;
    u8 r;
    u16 t;
    s32 a;
    s32 v;
    u8 al;

    if (pl->mode != 4) {
    g = *gp;
    GW(g++, 0xE7000000, 0);
    GW(g++, 0xBA001301, 0);
    GW(g++, 0xB9000201, 4);
    GW(g++, 0xFC12D225, 0xFFA7FFFF);
    GW(g++, 0xB900031D, 0x504AD8);
    GW(g++, 0xFA000000, 0xFF);
    GW(g++, 0xEE000000, 0);
    *gp = g;
    if (gMenuActive != 0 || gHudHidden != 0) {
        GW(g++, 0xF7000000, 0);
        GW(g++, 0xFC327E64, 0xFFFFFBFD);
        GW(g++, 0xFB000000, (u8)(gHudFadeAlpha * 0.6));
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
        HEL(HUD_BOSS) = 0;
        HEL(HUD_DIALOG_PROMPT) = 0;
        HEL(HUD_AMMO) = 0;
        HEL(HUD_WEAPON) = 0;
        HEL(HUD_LIVES) = 0;
        HEL(HUD_HEALTH_ICON) = 0;
        HEL(HUD_MARBLES) = 0;
        HFL(HUD_BOSS) = (HFL(HUD_BOSS) | 2) & 0xFB;
        HFL(HUD_DIALOG_PROMPT) = (HFL(HUD_DIALOG_PROMPT) | 2) & 0xFB;
        HFL(HUD_AMMO) = (HFL(HUD_AMMO) | 2) & 0xFB;
        HFL(HUD_WEAPON) = (HFL(HUD_WEAPON) | 2) & 0xFB;
        HFL(HUD_LIVES) = (HFL(HUD_LIVES) | 2) & 0xFB;
        HFL(HUD_HEALTH_ICON) = (HFL(HUD_HEALTH_ICON) | 2) & 0xFB;
        HFL(HUD_MARBLES) = (HFL(HUD_MARBLES) | 2) & 0xFB;
        if (gMenuMode == 0) {
            HEL(HUD_SUMMARY) = 0;
            HFL(HUD_SUMMARY) |= 6;
        }
    } else {
        gHudFadeAlpha = 0;
    }
    r = gPlayer->demoState;
    if (r != 1) {
        if (st->frontend.state == 6) {
            if (gNoController == 0) {
                text_draw(gp, 0.8f, 1.0f, 0x80A0, 0xBE, "press start");
            }
            if (st->frontend.timer < 300) {
                if (gTitleLoadPending != 0 || gDebugCodeState != 3) {
                    HW(0xB9000201, 4);
                    HW(0xEE000000, 0);
                    t = st->frontend.timer;
                    v = t < 0xFA ? 0xFF : ~((t - 0xFA) * 5) & 0xFF;
                    hud_load_icons(gp, 0x3E, 0x28, 0x2881, v);
                } else {
                    HW(0xB9000201, 4);
                    HW(0xEE000000, 0);
                    t = st->frontend.timer;
                    v = t < 0x1A ? (u8)(t * 10) : t < 0xFA ? 0xFF : (u8)~((t - 0xFA) * 5);
                    hud_load_icons(gp, 0x3E, 0x28, 0x2881, v);
                }
                HW(0xFCFF9BFF, 0xFF36FF7F);
                GW((*gp)++, 0xFB000000, ((t = st->frontend.timer) < 0x1A ? (u8)(t * 10) : t < 0xFA ? 0xFF : (u8)~((t - 0xFA) * 5)) | 0xFAC80000);
                font_draw_glyph(gp, 0x5D, 0xC3, 0x78, 0.75f);
                return;
            }
            return;
        }
        return 6;
    }
    if (gPlayer->mode != 2) {
        if (gPlayer->health < 0x14) {
            HEL(HUD_HEALTH_ICON) = 0;
            HEL(HUD_LIVES) = 0;
            HFL(HUD_HEALTH_ICON) |= 1;
            HFL(HUD_LIVES) |= 1;
        }
        if ((((s32 (*)(void))dialog_is_prompt)() & 0xFF) && gPlayer->demoState == r) {
            HEL(HUD_DIALOG_PROMPT) = 0;
            HEL(HUD_HEALTH_ICON) = 0;
            HFL(HUD_DIALOG_PROMPT) |= 1;
            HFL(HUD_HEALTH_ICON) |= 1;
        }
        if ((dialog_is_open() & 0xFF) && gMenuActive == 0 && gHudHidden == 0) {
            HEL(HUD_AMMO) = 0;
            HEL(HUD_WEAPON) = 0;
            HFL(HUD_AMMO) = (HFL(HUD_AMMO) | 2) & 0xFB;
            HFL(HUD_WEAPON) = (HFL(HUD_WEAPON) | 2) & 0xFB;
        }
    }
    hud_draw(gp, st, (u8 *)pl);
    dialog_draw(gp);
    if (gShowFps != 0) {
        text_draw(gp, 0.7f, 1.0f, 0xF, 0x9B, &gFpsText);
    }
    if (gShowCoords != 0) {
        sprintf(&gCoordsText, "%d.%d.%d \n", (s32)(gPlayer->mtx[3][0] + 0.5f), (s32)(gPlayer->mtx[3][1] + 0.5f),
                (s32)(gPlayer->mtx[3][2] + 0.5f));
        text_draw(gp, 0.5f, 1.0f, 0xC8, 0x32, &gCoordsText);
    }
    if (gShowHeap != 0) {
        u32 n = (u32)(gHeapTopHigh - gHeapTops) >> 10;
        text_draw(gp, 0.5f, 0.0f, 0xC8, 0x73, "%d of %d", n, 0x93D);
        text_draw(gp, 0.5f, 0.0f, 0xC8, 0x7F, "sfx:%d", gDebugSfxCount);
        text_draw(gp, 0.5f, 0.0f, 0xC8, 0x8C, "obj:%d", gDebugObjCount);
        text_draw(gp, 0.5f, 0.0f, 0xC8, 0x98, "pol:%d", gDebugPolyCount);
        text_draw(gp, 0.5f, 0.0f, 0xC8, 0xA5, "cth:%d", gDebugCollisionCount);
        text_draw(gp, 0.4f, 0.0f, 0xC8, 0xB4, "held loops:%d", gSfxQueueCount);
        text_draw(gp, 0.4f, 0.0f, 0xC8, 0xC3, "snd chnls:%d", sfx_count_active());
    }
    gDebugCollisionCount = 0;
    if (gPlayer->demoState != 1 && !(dialog_is_open() & 0xFF)) {
        t = gNoController;
        v = ((gLevelFrameCount * 2) & 0x1F) - 0xF;
        if (v < 0) {
            v = -v;
        }
        v = v * v;
        if (t == 0) {
            text_draw(gp, 0.75f, 1.0f, 0x80A0, (s32)((f32)v * 0.1f + 180.0f), "press start");
        }
    }
    r = st->result;
    if (r != 0) {
        st->result = 0;
        return r;
    }
    {
        if (pl->mode != 4 && *(s8 *)st->banner.text != 0) {
            g = *gp;
            GW(g++, 0xFB000000, 0xFFFF00FF);
            *gp = g;
            hud_banner_draw(gp, &st->banner);
            g = *gp;
            GW(g++, 0xFB000000, -1);
            *gp = g;
        }
        if (pl->state == 0x18 && gCameraScripted == 0) {
            if (pl->aimPhase == 2) {
                hud_draw_icon(gp, 0x96, 0x71, 0x2899, 0xFF);
            }
            if (pl->aimCanFire == 0) {
                HEL(HUD_AMMO) = 0;
                HEL(HUD_WEAPON) = 0;
                HFL(HUD_AMMO) = (HFL(HUD_AMMO) | 2) & 0xFB;
                HFL(HUD_WEAPON) = (HFL(HUD_WEAPON) | 2) & 0xFB;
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
void hud_banner_layout(HudState *hud, HudBanner *o, char *str) {
    u32 i = 0;
    u32 j = 0;
    u32 ll = 0;
    u32 wl = 0;
    char *buf;
    o->lineCount = 0;
    if (str[0] != 0) {
        buf = o->text;
        do {
            if (str[i] == ' ') {
                while (str[i + j + 1] != 0 && str[i + j + 1] != ' ') {
                    j++;
                    wl++;
                }
                if (ll + wl + 1 >= 21) {
                    CFN_SP3(buf, "%s*", buf);
                    o->lineX[o->lineCount] = CFN_OFF(ll);
                    ll = 0;
                    o->lineCount++;
                } else {
                    CFN_SP3(buf, "%s ", buf);
                    ll++;
                }
                j = 0;
                wl = 0;
            } else if (str[i] == '@') {
                CFN_SP3(buf, "%s*", buf);
                o->lineX[o->lineCount] = CFN_OFF(ll);
                ll = 0;
                j = 0;
                wl = 0;
                o->lineCount++;
            } else {
                CFN_SP(buf, "%s%c", buf, str[i]);
                ll++;
            }
            i++;
        } while (str[i] != 0 && i < 45);
    }
    CFN_SP(o->text, "%s%c", o->text, 0);
    o->lineX[o->lineCount] = CFN_OFF(ll);
}

void hud_banner_set(HudState *hud, s32 text, s32 holdTime) {
    hud_banner_clear(&hud->banner);
    hud->banner.holdTime = holdTime;
    hud_banner_layout(hud, &hud->banner, text);
    hud->banner.state = 1;
}

void hud_banner_clear(HudBanner *banner) {
    banner->state = 0;
    *(s16 *)&banner->alpha = 0;
    banner->timer = 0;
    banner->text[0] = 0;
}

void hud_banner_update(HudBanner *f) {
    if (gCurLevel->animFrameStep == 0) {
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
            if (f->timer >= f->holdTime) {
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

extern u8 D_800A85A0_f[] __asm__("gFontColors");
extern u8 D_800A85A1_f[] __asm__("gFontColorsG");
extern u8 D_800A85A2_f[] __asm__("gFontColorsB");
#define FDS_W(a, b) { Gfx *_g = (Gfx *)g; g = (Gfx *)g + 1; _g->words.w0 = (a); _g->words.w1 = (b); }
static inline s32 fdJit(s32 n) {
    return ((s16 *)&gTextJitterTable)[n % 22] + 0x50;
}
s32 hud_banner_draw(void **gp, HudBanner *o)
{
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

    if (gMenuActive == 0 && o->state != 0) {
        g = *gp;
        FDS_W(0xFCFF9BFF, 0xFF36FF7F);
        ox = o->lineX[0];
        while (((s8 *)o + i)[0xC] != 0) {
            c6 = (((s8 *)o)[0xC] + i) % 6;
            cp = (s8 *)o + i;
            if (cp[0xC] == '*') {
                line++;
                ox = o->lineX[line];
                col = 0;
                i++;
            } else {
                k = o->timer;
                sc = ((s16 *)&gTextJitterTable)[(i * 3 + k) % 22] * 0.03f + 0.80999994f;
                y = (line << 5) + fdJit(i * 4 + k);
                {
                    Gfx *_g = (Gfx *)g;
                    g = (Gfx *)g + 1;
                    _g->words.w0 = 0xFB000000;
                    alpha = o->alpha >> 1;
                    _g->words.w1 = (u8)alpha;
                }
                x = (ox + (f32)(col * 24) * 0.9f) - (f32)(col * 8);
                font_draw_glyph(&g, (u8)cp[0xC], x + 4, y + 4, sc);
                i++;
                col++;
                FDS_W(0xFB000000, (D_800A85A0_f[c6 * 3] << 24) | (D_800A85A1_f[c6 * 3] << 16) | (D_800A85A2_f[c6 * 3] << 8) | ((u8 *)&o->alpha)[1]);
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
extern u16 fdg_map[] __asm__("gFontColors");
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
    if (gHiRes != 0 && gFontHiResPass == 0) {
        {
        register Gfx **a0 asm("$4"); register s32 a1 asm("$5"); register s32 a2 asm("$6"); register s32 a3 asm("$7"); register s32 one asm("$2"); register f32 ss asm("$f0");
        a0 = gp; asm(""); one = 1; asm(""); a1 = ch; asm(""); ss = scale + scale; asm(""); a2 = i << 1; asm(""); a3 = y * 2; asm("");
        gFontHiResPass = one; asm("");
        ((void (*)(Gfx **, s32, s32, s32, f32))font_draw_glyph)(a0, a1, a2, a3, ss);
        }
        gFontHiResPass = 0;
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
__asm__(".section .rodata\n.align 2\n.globl strDebugStringFormat\nstrDebugStringFormat:\n.asciz \"@???%s\"\n.align 2\n.section .text\n");
// clang-format on
extern char hds_fmt[] __asm__("strDebugStringFormat");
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
        kat = '@'; kd = (u8 *)&gHudState.frontend.state; k1 = 1; asm volatile(""); r1 = raw + 1; ki = 'i'; r2 = raw + 2; km = 'm'; asm volatile(""); kk = 75; asm("":"=r"(kk):"0"(kk)); kq = '?';
        asm volatile("");
        sr = raw;
        j = 0;
        do {
            ch = *sr;
            if (ch != kat) {
    if (gPlayer->altCharacter != 0 && *(s32 *)kd != k1 && (ch == 'J' || ch == 'j') &&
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
                        f = (f32)((s16 *)&gTextJitterTable)[(u32)(i3 + txt[0] + gCurLevel->ticks) % 22] * 0.018f *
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
