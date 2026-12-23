#include "common.h"
#include "vec3f.h"
#include "mover.h"
#include "levobj.h"
#include "level.h"
#include "player.h"

#include "m2c_macros.h"

extern void trigger_fire(void *, s16, s32, void *);

extern void levobj_42_whip_switch();

extern void levobj_3D_npc_talk();

void levobj_0B_pickup(u8 *, u8, s32, Player *, LevelState *);
M2C_UNK cutscene_camera_update(void *, M2C_UNK *);                        /* extern */
s32 timer_is_active();                                                    /* extern */
M2C_UNK timer_start(s32, s16, s16);                                       /* extern */
M2C_UNK timer_start_countdown();                                          /* extern */
M2C_UNK dialog_request_close();                                           /* extern */
M2C_UNK dialog_show(s32, u32, void *, s16, s32);                          /* extern */
M2C_UNK dialog_show_text(s8 *, M2C_UNK, void *, s16, s32);                /* extern */
M2C_UNK dialog_show_timed(s32, u8, void *, s16, s32);                     /* extern */
s32 dialog_show_choice(s32, u32, void *, s16, s32);                       /* extern */
s32 dialog_is_open(u8, void *, M2C_UNK *, M2C_UNK *);                     /* extern */
s8 *dialog_load_text(s32);                                                /* extern */
f32 collision_get_floor(f32, f32, void *, M2C_UNK *, f32 *, M2C_UNK *); /* extern */
M2C_UNK collision_world_to_obj(void *, M2C_UNK *, f32 *, f32, f32, f32); /* extern */
s32 collision_sphere_hits(f32 *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);    /* extern */
M2C_UNK save_load(M2C_UNK);                                             /* extern */
M2C_UNK save_write();                                                  /* extern */
u32 save_get(M2C_UNK, u16);                                           /* extern */
M2C_UNK save_set(M2C_UNK, u16, s32);                                   /* extern */
M2C_UNK view_unproject_point(f32 *, f32, M2C_UNK, s32);                     /* extern */
s32 rank_get_marbles(s32);                                           /* extern */
s8 *save_get_rank_text();                                                        /* extern */
s32 save_get_rank_shortfall(s32);                                             /* extern */
s32 save_rank_just_reached();                                                  /* extern */
M2C_UNK save_store_level_flags(void *);                                          /* extern */
M2C_UNK menu_show_progress(M2C_UNK, M2C_UNK, M2C_UNK);                      /* extern */
M2C_UNK obj_spawn_debris(M2C_UNK, M2C_UNK, M2C_UNK, s32, f32, f32);       /* extern */
M2C_UNK hud_show_element(M2C_UNK, M2C_UNK, M2C_UNK);                      /* extern */
M2C_UNK hud_banner_set(M2C_UNK *, s8 *, M2C_UNK, M2C_UNK, s32);           /* extern */
M2C_UNK player_respawn(void *, f32);                                      /* extern */
M2C_UNK player_add_ammo(void *, s16);                                   /* extern */
s32 player_add_health(void *, s16);
M2C_UNK player_add_lives(void *, M2C_UNK);                                                  /* extern */
M2C_UNK player_end_aim(void *, void *);                                         /* extern */
M2C_UNK player_end_b_move(void *);                                                      /* extern */
s32 player_whip_draw(f32 *, f32 *);                                                   /* extern */
M2C_UNK player_bounce_obj(void *, f32, f32);                                          /* extern */
M2C_UNK player_start_knockback(void *, f32, f32);                                            /* extern */
M2C_UNK player_land(void *);                                                  /* extern */
M2C_UNK player_play_hurt_voice(void *);                                                    /* extern */
M2C_UNK player_drown(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32);                         /* extern */
M2C_UNK player_hurt_bounce(void *, M2C_UNK, M2C_UNK, M2C_UNK);                           /* extern */
M2C_UNK player_camera_update(f32, f32, f32, void *);                                  /* extern */
M2C_UNK player_set_move_speed(f32, void *);                                              /* extern */
M2C_UNK player_set_anim_frame(M2C_UNK, void *);                                            /* extern */
M2C_UNK player_set_anim(M2C_UNK, void *);                                            /* extern */
M2C_UNK vtx_transform(M2C_UNK *, f32 *);                                       /* extern */
M2C_UNK vtx_paint_sphere(f32 *, s32, s32, s32, f32);                                   /* extern */
M2C_UNK dyn_light_add(s16 *, M2C_UNK, s32, s32, s32, f32);                     /* extern */
M2C_UNK music_fade_in(M2C_UNK, M2C_UNK);                                              /* extern */
M2C_UNK music_fade_out(M2C_UNK, M2C_UNK);                                             /* extern */
M2C_UNK music_restore(s32, M2C_UNK);                                                  /* extern */
M2C_UNK music_set_ambient(s32);                                                        /* extern */
s32 trigger_get_flag();
void sfx_stop_owner();
M2C_UNK sfx_play_if_idle(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, void *, s32);             /* extern */
M2C_UNK sfx_play(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, void *, s32);                  /* extern */
M2C_UNK sfx_play_3d(M2C_UNK *, u16, M2C_UNK, M2C_UNK, M2C_UNK *, f32 *, void *, s32); /* extern */
M2C_UNK sfx_play_voice_line(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32);       /* extern */
M2C_UNK sfx_stop_obj_id(M2C_UNK *, M2C_UNK, void *, M2C_UNK);                            /* extern */
M2C_UNK sfx_set_fx(M2C_UNK);                                                        /* extern */
M2C_UNK sfx_play_varied(M2C_UNK, void *, M2C_UNK, M2C_UNK);                           /* extern */
void *obj_spawn();
s32 obj_get_tri_height(f32, f32, M2C_UNK, f32 *);     /* extern */
M2C_UNK obj_spawn_chunks(void *, s32);               /* extern */
M2C_UNK obj_spawn_burst(s16 *, M2C_UNK, s32, f32);   /* extern */
M2C_UNK obj_spawn_vertex_sparkles(void *, M2C_UNK);           /* extern */
f32 sin_table(f32, f32);                         /* extern */
f32 cos_table(f32);                              /* extern */
M2C_UNK mtxf_rotate_about_axis(void *, f32, f32, f32, f32); /* extern */
f32 rand_float(s32, void *);                         /* extern */
s32 rand_byte();
f32 rand_signed_float(void);
s32 seg2d_intersect(f32 *, f32 *);    /* extern */
M2C_UNK mtxf_look_dir(void *, f32 *); /* extern */
M2C_UNK mtxf_mul();
M2C_UNK mtx_mul_vec3();
M2C_UNK vec3_cross(f32 *, f32 *, f32 *);                            /* extern */
f32 vec3_normalize(f32 *, s32, f32 *, void *, void *);              /* extern */
void guMtxF2L();
M2C_UNK sprintf(s8 *, M2C_UNK *, s32, s32, s32);                    /* extern */
s32 rand();                                                         /* extern */
f64 sqrt(f64, void *, void *, M2C_UNK *);                           /* extern */
M2C_UNK strcat(s8 *, s8 *);                                         /* extern */
void levobj_38_env_map();
extern M2C_UNK gTextMarbleRecord;
extern M2C_UNK gTextIqLevel;
extern M2C_UNK gTextYouNeedToCollect;
extern M2C_UNK gTextAllMarblesFound;
extern s8 gBackdropDisabled;
extern M2C_UNK gLiquidWaveTable;
extern u8 gMarbleSfxStep;
extern u32 gUdderSfxStep;
extern f32 gMountOffsetForward;
extern f32 gMountOffsetSide;
extern f32 gMountOffsetY;
extern M2C_UNK gLevObjFuncs;
extern s32 gLightningTimer;
extern M2C_UNK gTriggerActionFuncs;
extern f32 gTimeScale;
extern M2C_UNK D_800C2AA8;
extern M2C_UNK D_800C2B28;
extern M2C_UNK D_800C2B30;
extern s8 D_800C2C58;
extern M2C_UNK D_800C2C5C;
extern M2C_UNK D_800C2CA8;
extern s8 D_800C6300;
extern s16 D_800C6302;
extern s16 D_800C6304;
extern s16 D_800C6306;
extern M2C_UNK D_800C6310;
extern M2C_UNK D_800C6328;
extern M2C_UNK D_800C6340;
extern s8 D_800C6358;
extern s16 D_800C635A;
extern s16 D_800C635C;
extern s16 D_800C635E;
extern u8 gCameraPathStarted;
extern M2C_UNK gUdderCenter;
extern f32 gUdderCenterZ;
extern f32 gUdderVelX;
extern f32 gUdderVelY;
extern f32 gUdderVelZ;
extern f32 gUdderAngle;
extern f32 gUdderRadius;
extern f32 gUdderRiseY;
extern M2C_UNK gUdderPrevX;
extern f32 gUdderPrevY;
extern f32 gUdderPrevZ;
extern s16 gLanguage;
extern f32 gPulseOffsetX;
extern M2C_UNK gSfxPlayer;
extern s32 gButtonsPressed;
extern f32 gPulseOffsetZ;
extern u8 gTimedJetTouching;
extern s8 D_800E017C;
extern u8 gCheatMarbleChecks;
extern u8 gCheatBrainCutscene;
extern s16 gDeathTimer;
extern s8 gDeathFlag;
extern M2C_UNK gWeaponTypeDamage;
extern M2C_UNK gHudState;
extern u16 D_800E9410;
extern s8 gFrontendActive;
extern s32 gFrontendState;
extern s16 gFrontendTimer;
extern s32 gFrontendModelData;
extern s32 gFrontendModelDl;
extern s32 gFrontendModelInfo;
extern s8 gFrontendModelReload;
extern s16 D_800E96D8;
extern s16 gHudMessageId;
extern s8 D_800E96E2;
extern f32 gWeaponDisplayScale;
extern s32 gWeaponDisplayTimer;
extern f32 gPulseOffsetY;
extern M2C_UNK gCameraMatrix;
extern f32 gCameraNegX;
extern f32 gCameraNegY;
extern f32 gCameraNegZ;
extern f32 gCameraRightX;
extern f32 gCameraUpX;
extern f32 gCameraForwardX;
extern f32 gCameraRightY;
extern f32 gCameraUpY;
extern f32 gCameraForwardY;
extern f32 gCameraRightZ;
extern f32 gCameraUpZ;
extern f32 gCameraForwardZ;
extern s8 *gCameraParams;
extern f32 gCameraBlend;
extern f32 D_800E9CB4;
extern M2C_UNK D_800E9CB8;
extern f32 D_800E9CBC;
extern f32 D_800E9CC0;
extern M2C_UNK D_800E9CC4;
extern f32 D_800E9CC8;
extern f32 D_800E9CCC;
extern f32 gCameraPosX;
extern f32 gCameraPosY;
extern f32 gCameraPosZ;
extern s32 gCameraLookOffsetX;
extern s32 gCameraLookOffsetZ;
extern s32 gCameraShake;
extern s32 gCameraScripted;
extern f32 gCameraTargetX;
extern f32 gCameraTargetY;
extern f32 gCameraTargetZ;
extern s16 gCameraBlendFrames;
extern s8 gCameraMoveByCamera;
extern u16 gObjectMaxIndex;
extern s32 gCollisionObjs;
extern u8 D_800E9FE8;

s32 levobj_is_whipped(LevelObj *o) {
    f32 a[4];
    f32 b[4];
    f32 p[4];
    f32 q[4];
    f32 m[16];
    f32 sx[4];
    f32 sz[4];
    s16 *bx;
    f32 zz;
    short ret = 0;
    if ((u8)player_whip_draw(a, b)) {
        *((s32 *)(&m[15])) = 0;
        zz = m[15];
        collision_world_to_obj(o, m, p, zz, zz, zz);
        collision_world_to_obj(o, m, p, a[0] * 8.0f, a[1] * 8.0f, a[2] * 8.0f);
        collision_world_to_obj(o, m, q, b[0] * 8.0f, b[1] * 8.0f, b[2] * 8.0f);
        bx = o->model;
        if ((q[1] < bx[0x14]) && (bx[0x11] < q[1])) {
            sx[0] = p[0];
            sz[0] = p[2];
            sx[1] = q[0];
            sz[1] = q[2];
            sx[2] = bx[0x10];
            sz[2] = bx[0x15];
            ret = 1;
            sx[3] = bx[0x13];
            sz[3] = bx[0x15];
            if (!((u8)seg2d_intersect(sx, sz))) {
                sx[2] = bx[0x10];
                sz[2] = bx[0x12];
                sx[3] = bx[0x13];
                sz[3] = bx[0x12];
                if (!((u8)seg2d_intersect(sx, sz))) {
                    sx[2] = bx[0x10];
                    sz[2] = bx[0x15];
                    sx[3] = bx[0x10];
                    sz[3] = bx[0x12];
                    if (!((u8)seg2d_intersect(sx, sz))) {
                        sx[2] = bx[0x13];
                        sz[2] = bx[0x15];
                        sx[3] = bx[0x13];
                        sz[3] = bx[0x12];
                        ret = ((u8)seg2d_intersect(sx, sz)) != 0;
                    }
                }
            }
        }
    }
    return ret;
}

typedef struct {
    u16 x0;
    u16 period;
    u16 x4;
    u8 p6[2];
    u16 count;
} LvSfxD;
typedef struct {
    u8 p0[4];
    s32 period;
} LvDefP;
void levobj_advance_anim_frame(o) LevelObj *o;
{
    f32 pos[3];
    if (((LvDefP *)o->model)->period != 0) {
        if (((LvSfxD *)o->script)->count == 1) {
            if (o->props != NULL && o->props->sfx != 0) {
                pos[0] = o->mtx[3][0];
                pos[1] = o->mtx[3][1];
                pos[2] = o->mtx[3][2];
                sfx_play_3d(&gSfxPlayer, o->props->sfx, 0x64, 0x64, &gCameraMatrix, pos, o, 3);
            }
            if (((LvSfxD *)o->script)->count == 1 && ((LvSfxD *)o->script)->period == 0x1D && (o->flags & 1)) {
                pos[0] = o->mtx[3][0];
                pos[1] = o->mtx[3][1];
                pos[2] = o->mtx[3][2];
                sfx_play_3d(&gSfxPlayer, 0xCF, 0x64, 0x64, &gCameraMatrix, pos, o, 3);
            }
        }
        ((LvSfxD *)o->script)->count++;
        if (((LvSfxD *)o->script)->count == ((LvDefP *)o->model)->period + 1) {
            ((LvSfxD *)o->script)->count = 0;
        }
    }
}

typedef union {
    f32 f;
    u16 h[2];
} LssF;
#define LSS_DIV8(x)                                                                                                    \
    if ((x).f != 0.0f) {                                                                                               \
        u16 t_ = (x).h[0];                                                                                             \
        (x).h[0] = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                              \
    }
typedef struct {
    s16 v[8];
} LssVtx;
typedef struct {
    u16 n;
    u8 p2[0xA];
    LssVtx *vtx;
} LssMdl;
void levobj_spawn_sparks(LevelObj *o) {
    LssF p[3];
    LssVtx v;

    if (!(rand_byte() & 1)) {
        v = ((LssMdl *)o->model)->vtx[(rand() & 0x7FFF) % (((LssMdl *)o->model)->n & 0x3FF)];
        p[0].f = v.v[0] * 1.2f;
        p[1].f = v.v[1] * 1.2f;
        p[2].f = v.v[2] * 1.2f;
        mtx_mul_vec3(p, o->mtx, p);
        LSS_DIV8(p[0]);
        LSS_DIV8(p[1]);
        LSS_DIV8(p[2]);
        ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)(0x745008D, 10, p, 0.5f, 0, 0);
    }
}

void levobj_nop(void) {
}

#define L47T ((s16 *)&gLiquidWaveTable)
void levobj_47_hurt_liquid(LevelObj *o, u8 touching, s32 a2, Player *pl, LevelState *lvl) {
    Vec3f p;
    Vec3f v;
    f32 wy;
    f32 x;
    f32 z;
    s32 ph;
    s32 i;
    s32 k;
    s32 j;
    u8 *s;

    if (touching) {
        return;
    }
    o->flags &= 0xFFFB;
    ph = (*(u32 *)&lvl->frameCount >> 1) & 0x1F;
    if (pl->mode != 2) {
        x = pl->mtx[3][0] * 8.0f;
        if (o->worldMinX < x && x < o->worldMaxX) {
            z = pl->mtx[3][2] * 8.0f;
            if (o->worldMinZ < z && z < o->worldMaxZ &&
                (u8)((s32 (*)(u8 *, f32, f32, s32, f32 *))obj_get_tri_height)(o, x, z, 0, &wy) &&
                pl->mtx[3][1] * 8.0f < wy + 10.0f) {
                player_add_health(pl, -*(u16 *)(o->script + 2));
                switch (*(u16 *)(o->script + 4)) {
                case 0:
                    ((void (*)(u8 *, f32, f32, f32, s32))player_drown)(pl, 0.0f, 2.2f, 0.0f, 0);
                    break;
                case 1:
                    ((void (*)(u8 *, f32, f32, f32, s32))player_drown)(pl, 0.0f, 1.8f, 0.0f, 0);
                    p = *(Vec3f *)&pl->mtx[3][0];
                    for (k = 0; k < 4; k++) {
                        v.x = rand_signed_float();
                        v.z = rand_signed_float();
                        v.y = rand_signed_float() * 0.4f + 1.2f;
                        s = ((u8 * (*)(u32, s32, Vec3f *, f32, Vec3f *, s32)) obj_spawn)(0x0A210005, 0x14, &p, 1.5f, &v, 0);
                        if (s != NULL) {
                            *(s16 *)(s + 0x60) = rand_byte() & 3;
                        }
                    }
                    break;
                case 2:
                    ((void (*)(u8 *, f32, f32, f32, s32))player_drown)(pl, 0.0f, 3.2f, 0.0f, 0);
                    break;
                }
            }
        }
    }
    switch (*(u16 *)(o->script + 4)) {
    case 0:
        for (i = 0; i < (*((u16 *)o->model) & 0x3FF); i++) {
            s16 *w; register s16 *vt asm("$4");
            vt = (s16 *)(i * 16 + (s32)o->vtx);
            j = (ph + ((vt[0] + (s32)o->mtx[3][0]) >> 4)) & 0x1F;
            w = &L47T[j];
            vt[1] = *w + *(s16 *)(o->model + 0x22);
            vt = (s16 *)(i * 16 + (s32)o->vtx);
            *(s16 *)(vt + 4) = (*(s16 *)(vt + 4) & ~0x1FF) | ((*(u16 *)w + 0x17) * 4);
            vt = (s16 *)(i * 16 + (s32)o->vtx);
            *(s16 *)(vt + 5) = (*(s16 *)(vt + 5) & ~0x1FF) | ((((u16 *)L47T)[(j + 8) & 0x1F] + 0x17) * 4);
            k = *w * 2 + 0x5A;
            ((u8 *)(o->vtx + i * 16))[0xC] = k;
            ((u8 *)(o->vtx + i * 16))[0xD] = k;
            ((u8 *)(o->vtx + i * 16))[0xE] = k;
        }
        break;
    case 1:
    case 2:
        for (i = 0; i < (*((u16 *)o->model) & 0x3FF); i++) {
            register s16 *vt asm("$4");
            vt = (s16 *)(i * 16 + (s32)o->vtx);
            j = vt[0] * o->mtx[0][0] + vt[2] * o->mtx[2][0];
            j = (ph + ((j + (s32)o->mtx[3][0]) >> 4)) & 0x1F;
            vt[1] = L47T[j] + *(s16 *)(o->model + 0x22);
        }
        break;
    case 4:
    case 6:
        for (i = 0; i < (*((u16 *)o->model) & 0x3FF); i++) {
            register s16 *vt asm("$4");
            vt = (s16 *)(i * 16 + (s32)o->vtx);
            j = vt[0] * o->mtx[0][0] + vt[2] * o->mtx[2][0];
            j = (ph + ((j + (s32)o->mtx[3][0]) >> 4)) & 0x1F;
            vt[1] = *(s16 *)(o->model + 0x22) + (L47T[j] >> 1) + 0xB;
        }
        break;
    case 7:
        break;
    }
}

void levobj_46_wade_liquid(LevelObj *o, u8 touching, s32 a2, Player *pl, u8 *lvl) {
    u8 buf[0x10];
    Vec3f v;
    u8 *s;
    s32 i;
    s32 ph;
    s32 d;
    f32 dy;
    f32 dg;
    u8 *l;

    o->flags = (o->flags & 0xFFFB) | 2;
    l = lvl;
    if (touching) {
        if ((u8)rand_byte() < 20) {
            v = *(Vec3f *)&pl->mtx[3][0];
            v.x += rand_signed_float() * 3.0f;
            v.z += rand_signed_float() * 3.0f;
            v.y = ((f32)(o->worldMaxY / 8) + 0.2f) + ((f32 (*)(void))rand_float)();
            s = ((u8 * (*)(u32, s32, Vec3f *, f32, void *, u16)) obj_spawn)(0x098D0458, 20, &v, 0.0f, 0, 0);
            *(s16 *)(s + 0x5C) = (rand_byte() & 3) + 5;
        }
        if (pl->anim == 0 && !(u8)timer_is_active()) {
            sfx_play_if_idle(&gSfxPlayer, 0x19, 0x32, 0x64, pl, 1);
        } else {
            sfx_stop_obj_id(&gSfxPlayer, 0x19, pl, 1);
        }
    }
    {
    s32 tbl[8] = { 0, 1, 2, 1, 0, -1, -2, -1 };
    u8 buf2[0x8];
    if (!touching) {
        ph = (*(u32 *)(l + 0x250) >> 2) & 7;
        for (i = 0; i < (*((u16 *)o->model) & 0x3FF); i++) {
            d = tbl[(ph + (*(s16 *)(o->vtx + i * 16) >> 4)) & 7] * 2;
            *(u16 *)(o->vtx + i * 16 + 8) += d;
            *(u16 *)(o->vtx + i * 16 + 0xA) += d;
        }
    }
    dy = o->mtx[3][1] / 8.0f - pl->mtx[3][1];
    if (touching && pl->inLiquid == 0) {
        dg = o->mtx[3][1] / 8.0f -
             ((f32 (*)(f32, f32, void *, void *))collision_get_floor)(pl->mtx[3][0], pl->mtx[3][2], buf,
                                                                       buf2);
        if (pl->airborne != 0) {
            if (dy > 4.0f) {
                sfx_play_if_idle(&gSfxPlayer, 0x9E, 0x64, 0x64, pl, 1);
                pl->mtx[3][1] = o->mtx[3][1] / 8.0f - 4.0f;
                player_set_anim(0, pl);
                pl->state = 0;
                pl->airborne = 0;
                pl->maxFallSpeed = 7.0f / (f32) * (u16 *)(o->script + 2);
                if (dg > 2.0f) {
                    pl->inLiquid = 1;
                    pl->maxLiquidSpeed = (f32) * (u16 *)(o->script + 4) * 0.1f;
                }
            }
        } else {
            if ((u32)(pl->state - 0x10) < 2) {
                player_end_b_move(pl);
            }
            if ((u32)(pl->state - 1) < 2) {
                player_set_anim(0, pl);
                pl->state = 0;
            }
            pl->maxFallSpeed = 7.0f / (f32) * (u16 *)(o->script + 2);
            if (dg > 2.0f) {
                pl->inLiquid = 1;
                pl->maxLiquidSpeed = (f32) * (u16 *)(o->script + 4) * 0.1f;
            }
            if (dy > 6.5f) {
                if (pl->health < 11) {
                    if (pl->hurtTimer == 0 && pl->anim != 0x21) {
                        pl->health = 0;
                        pl->animFrame = 0;
                        pl->animLoop = 0;
                        pl->animSpeed = 1.0f;
                        player_set_anim(0x21, pl);
                        ((void (*)(void *))player_end_aim)(pl);
                    }
                } else if ((u8)player_add_health(pl, -10)) {
                    player_play_hurt_voice(pl);
                }
            }
        }
    }
}
}




typedef struct {
    f32 m[4][4];
} L34M;
void levobj_34_proximity_bomb(LevelObj *o, u8 touching, s32 a2, Player *pl, LevelState *lvl) {
    L34M m;
    f32 d2[3];
    f32 pos[3];
    f32 v[3];
    u8 tbl[6] = { 12, 13, 13, 13, 13, 14 };
    f32 kb[3];
    f32 dist;
    f32 r2;
    f32 sp;
    u8 hit;
    u8 fp;
    u16 s1;
    u16 s3;
    u16 s6;
    u16 s7;
    u16 t;
    s16 flag;
    u8 *dt;

    hit = 0;
    fp = 0;
    o->flags &= 0xFFF9;
    if (touching) {
        return;
    }
    pos[0] = o->mtx[3][0] / 8.0f;
    pos[1] = o->mtx[3][1] / 8.0f;
    pos[2] = o->mtx[3][2] / 8.0f;
    d2[0] = (o->mtx[3][0] / 8.0f - pl->mtx[3][0]) * (o->mtx[3][0] / 8.0f - pl->mtx[3][0]);
    d2[1] = (o->mtx[3][1] / 8.0f - pl->mtx[3][1]) * (o->mtx[3][1] / 8.0f - pl->mtx[3][1]);
    d2[2] = (o->mtx[3][2] / 8.0f - pl->mtx[3][2]) * (o->mtx[3][2] / 8.0f - pl->mtx[3][2]);
    dt = o->script;
    dist = d2[0] + d2[1] + d2[2];
    r2 = (f32) * (u16 *)(dt + 6);
    s6 = *(u16 *)(dt + 0xA) >> 8;
    s1 = *(u16 *)(dt + 0xA) & 0xFF;
    s3 = *(u16 *)(dt + 0xC) >> 8;
    s7 = *(u16 *)(dt + 0xC) & 0xFF;
    r2 = r2 * r2;
    if (s1 == 0x18) {
        sfx_play_if_idle(&gSfxPlayer, 0x226, 0x64, 0x64, NULL, 3);
    }
    switch (s3) {
    case 0:
        o->flags &= 0xFFFE;
        if (r2 < dist) {
            s3 = 3;
        }
        break;
    case 3:
        o->flags &= 0xFFFE;
        flag = (*(s16 *)(o->script + 0x10));
        if (flag < 0 || gCurLevel->triggers.switches[flag].on == 1) {
            s3 = 1;
            o->flags |= 1;
        }
        break;
    case 2:
        if ((*(s32 *)&o->mtx[3][3]) + 1 == lvl->frameCount) {
            if (++s1 >= 0x1C) {
                s1 = 0x1A;
            }
            if (s1 >= 0x1A) {
                if (--s6 == 0) {
                    hit = 1;
                } else {
                    v[0] = 6.0f;
                    v[1] = 36.0f;
                    v[2] = 0.0f;
                    mtx_mul_vec3(v, o->mtx, v);
                    sp = 3.7f;
                    v[0] /= 8.0f;
                    v[1] /= 8.0f;
                    v[2] /= 8.0f;
                    if (!(s1 & 1)) {
                        sp = 4.0f;
                    }
                    ((void (*)(s32, s32, f32 *, f32, void *, s32))obj_spawn)(0x09250019, 1, v, sp, NULL, 0);
                    if ((*(s32 *)&o->mover) != 0) {
                        sfx_play_if_idle(&gSfxPlayer, 0x1F2, 0x7F, 0x64, o, 3);
                        fp = 1;
                        o->flags |= 0x100;
                    }
                }
            }
            if (dist < 60.0f) {
                hit = 1;
            }
        } else {
            s1 = 0;
            s3 = 0;
        }
        break;
    case 1:
        flag = (*(s16 *)(o->script + 0x10));
        if (flag >= 0 && gCurLevel->triggers.switches[flag].on == 0) {
            s3 = 4;
        }
        if (dist < r2) {
            if (((u8 (*)(s32))trigger_get_flag)(0)) {
                s3 = 2;
                s6 = (*(u16 *)(o->script + 2)) + 6;
            }
            if (dist < 60.0f) {
                hit = 1;
            }
        }
        if (++s1 >= 0x14) {
            s1 = 8;
        }
        break;
    case 4:
        if (--s1 == 0) {
            s1 = 0;
            s3 = 0;
        }
        break;
    }
    if (hit) {
        sfx_play_varied(0, NULL, 3, 2);
        ((void (*)(s32, s32, f32 *, f32, void *, s32))obj_spawn)(0x08C904AC, 2, pos, (*(u16 *)(o->script + 6)), NULL, 0);
        s3 = 0;
        s1 = 0;
        if (dist < r2 && ((u8 (*)(u8 *, s16))player_add_health)(pl, -(*(u16 *)(o->script + 4)))) {
            kb[0] = pl->mtx[3][0] - o->mtx[3][0] / 8.0f;
            kb[1] = 0.0f;
            kb[2] = pl->mtx[3][2] - o->mtx[3][2] / 8.0f;
            ((void (*)(f32 *))vec3_normalize)(kb);
            player_start_knockback(pl, 2.0f * kb[0], 2.0f * kb[2]);
        }
        flag = (*(s16 *)(o->script + 0xE));
        if (flag >= 0) {
            trigger_fire(&gCurLevel->triggers, flag, 1, gCurLevel);
        }
        o->flags = (o->flags & 0xFFFE) | 0x20;
    } else {
        t = s7;
        if (s1 < 8) {
            t = 7 - s1;
            (*(s16 *)(o->script + 8)) = 0;
        } else if (s1 < 0x14) {
            (*(s16 *)(o->script + 8)) = s1 - 8;
        } else if (s1 < 0x1A) {
            (*(s16 *)(o->script + 8)) = tbl[s1 - 20];
        } else {
            (*(s16 *)(o->script + 8)) = s1 - 0xB;
        }
        m = *(L34M *)&o->mtx[0][0];
        m.m[3][3] = 1.0f;
        m.m[3][0] += gPulseOffsetX;
        m.m[3][1] += gPulseOffsetY - t * 8.0f;
        m.m[3][2] += gPulseOffsetZ;
        s7 = t;
        ((void (*)(L34M *, void *))guMtxF2L)(&m, o->drawMtx);
    }
    (*(u16 *)(o->script + 0xA)) = s1 | (s6 << 8);
    (*(u16 *)(o->script + 0xC)) = s7 | (s3 << 8);
    (*(s32 *)&o->mtx[3][3]) = lvl->frameCount;
    if (!fp) {
        sfx_stop_owner(&gSfxPlayer, o);
        o->flags &= 0xFEFF;
    }
}

typedef struct { u8 on; u8 pad[7]; } L41T;
typedef struct { u16 p0; u16 x2; u16 x4; u16 p6; u16 x8; u16 xA; u16 xC; s16 xE; s16 x10; } L41D;
#define D41 (*(L41D **)(o + 0x1C))
void levobj_41_fading_barrier(LevelObj *o, u8 touching) {
    s32 a, b;
    u8 trig;
    s32 base;
    u8 flag = 0;
    register LevelSwitch *tbl asm("a0");
    register LevelState *gl asm("a3");

    if (touching) {
        if (((L41D *)o->script)->xC != 0) {
            ((L41D *)o->script)->x8 = 0x40;
            o->flags &= ~4;
            ((L41D *)o->script)->xC |= 0x8000;
        }
        return;
    }
    base = 0;
    if (((L41D *)o->script)->x2 != 0) {
        flag = 1;
    } else {
        base = 0x40;
    }
    a = ((L41D *)o->script)->xE;
    b = ((L41D *)o->script)->x10;
    if (a == -1) {
        ((L41D *)o->script)->x8 = base;
        if (flag) {
            o->flags &= ~1;
        }
    } else {
        gl = gCurLevel;
        tbl = gl->triggers.switches;
        trig = tbl[a].on == 1;
        if ((tbl[b].on ^ 1) == 0) {
            ((void (*)(void *, s16, s32))trigger_fire)(&gCurLevel->triggers, a, 0);
            trig = 0;
        }
        if (!trig) {
            if ((base | 0x14) < ((L41D *)o->script)->x8) {
                if (((L41D *)o->script)->xA != 0) {
                    if (--((L41D *)o->script)->xA & 1) {
                        ((L41D *)o->script)->x8 = 0xB0;
                    } else {
                        ((L41D *)o->script)->x8 = 0xFF;
                    }
                } else {
                    ((L41D *)o->script)->x8 -= 0x14;
                }
            } else {
                ((L41D *)o->script)->x8 = base;
                if (flag) {
                    o->flags &= ~1;
                }
            }
        }
        if (trig) {
            if (((L41D *)o->script)->x4 != 0) {
                ((L41D *)o->script)->xA = 0;
            } else {
                ((L41D *)o->script)->xA = 9;
            }
            if (((L41D *)o->script)->x8 < 0xFF) {
                ((L41D *)o->script)->x8 += 10;
            }
            if (((L41D *)o->script)->x8 >= 0x100) {
                ((L41D *)o->script)->x8 = 0xFF;
            }
            if (flag) {
                o->flags |= 1;
            }
        }
        if ((trig != 0 | ((L41D *)o->script)->x8 >= 0xB0) && !(((L41D *)o->script)->xC & 0x8000)) {
            if (((L41D *)o->script)->xC != 0) {
                ((L41D *)o->script)->xC--;
            }
            o->flags |= 5;
            return;
        }
        ((L41D *)o->script)->xC = 2;
    }
    o->flags &= ~4;
}

void levobj_19_nop(void) {
}

void levobj_15_breakable(LevelObj *o_, u8 touching, s32 a2, Player *pl)
{
  f32 p[3];
  Vec3f d;
  Vec3f f;
  Vec3f q;
  u8 *e;
  u8 *od;
  s32 i;
  s32 id;
  register s32 r asm("v0");
  s32 snd;
  u16 *new_var3;
  u8 *new_var2;
  f32 *vp;
  float new_var;
  s16 tr;
  if ((*(s32 *)&o_->flags & 0x50000) == 0x40000)
  {
    (*((u16 *) (o_->script + 0xC)))++;
    if ((*((u16 *) (o_->script + 0xC))) == 7)
    {
      o_->flags &= 0xFFF8;
    }
  }
  if (((touching == 0) | (a2 != 0)) != 0U)
  {
    if (!(o_->flags & 1))
    {
      return;
    }
    if ((*((u16 *) (((u8 *)pl - (-(pl->curWeapon * 0x18))) + 0x10A))) != 3)
    {
      return;
    }
    if (!(pl->flags & 8))
    {
      return;
    }
    p[0] = (o_->mtx[3][0] / 8.0f) - pl->mtx[3][0];
    p[1] = (o_->mtx[3][1] / 8.0f) - pl->mtx[3][1];
    p[2] = (o_->mtx[3][2] / 8.0f) - pl->mtx[3][2];
    if (((f32 (*)(f32 *)) vec3_normalize)(p) < 20.0f)
    {
      f = pl->moveDir;
      ((f32 (*)(Vec3f *)) vec3_normalize)(&f);
      if ((new_var = (p[0] * pl->moveDir.x) + (p[2] * pl->moveDir.z)) > 0.7f)
      {
        (*((u16 *) (o_->script + 8)))++;
        if ((*((u16 *) (o_->script + 8))) >= (*((u16 *) (o_->script + 2))))
        {
          ((void (*)(u8 *)) obj_spawn_chunks)(o_);
          tr = *((s16 *) (o_->script + 0xE));
          if (tr != (-1))
          {
            trigger_fire(&gCurLevel->triggers, tr, 1, gCurLevel);
          }
          o_->flags &= 0xFFF8;
        }
      }
    }
    return;
  }
  od = o_->script;
  if (((*((u16 *) (od + 0xA))) == (*((u16 *) (od + 4)))) || (((*((u16 *) (od + 4))) == 0x45) && ((*((u16 *) (od + 0xA))) != 2)))
  {
    *((u16 *) (od + 8)) += *((u16 *) (((u8 *) (&gWeaponTypeDamage)) + (((*(new_var3 = (u16 *) (((u8 *)pl + (pl->curWeapon * 0x18)) + 0x10A))) << 2) << 3)));
    new_var2 = o_->script;
    if ((*((u16 *) (new_var2 + 8))) >= (*((u16 *) (o_->script + 2))))
    {
      tr = *((s16 *) (o_->script + 0xE));
      if (tr != (-1))
      {
        trigger_fire(&gCurLevel->triggers, tr, 1, gCurLevel);
      }
      ((void (*)(u8 *, s32)) obj_spawn_vertex_sparkles)(o_, 0xA);
      p[0] = o_->mtx[3][0];
      p[1] = o_->mtx[3][1];
      p[2] = o_->mtx[3][2];
      q = *((Vec3f *) p);
      if (p[0] != 0.0f)
      {
        *((u16 *) (&p[0])) = (((*((u16 *) (&p[0]))) & 0xFF80) - 0x180) | ((*((u16 *) (&p[0]))) & 0x7F);
      }
      ;
      if (p[1] != 0.0f)
      {
        *((u16 *) (&p[1])) = (((*((u16 *) (&p[1]))) & 0xFF80) - 0x180) | ((*((u16 *) (&p[1]))) & 0x7F);
      }
      ;
      if (p[2] != 0.0f)
      {
        *((u16 *) (&p[2])) = (((*((u16 *) (&p[2]))) & 0xFF80) - 0x180) | ((*((u16 *) (&p[2]))) & 0x7F);
      }
      ;
      switch (*((u16 *) (o_->script + 6)))
      {
        case 11:
          sfx_play_varied(0x80D9, 0, 3, 0);
          sfx_play_varied(2, o_, 3, 0);
          ((void *(*)(s32, s32, f32 *, f32, f32 *, s32)) obj_spawn)(0x08C904AC, 2, p, o_->unk24 * 0.25f, 0, 0);
          ((void (*)(s32, s32, s32, s32, f32, f32, f32, f32)) obj_spawn_debris)(0, 5, 0x3C, 0x03010804, p[0], p[1], p[2], 2.0f);
          break;

        case 1:
          sfx_play_varied(0x814A, 0, 3, 0);
          ((void *(*)(s32, s32, f32 *, f32, f32 *, s32)) obj_spawn)(0x08C904AC, 2, p, o_->unk24 * 0.25f, 0, 0);
          ((void (*)(s32, s32, s32, s32, f32, f32, f32, f32)) obj_spawn_debris)(0, 5, 0x3C, 0x03050804, p[0], p[1], p[2], 1.0f);
          break;

        case 6:

        case 7:

        case 8:
          ((void *(*)(s32, s32, f32 *, f32, f32 *, s32)) obj_spawn)(0x07E10075, 0, p, 3.5f, 0, 0);

        case 2:
          ((void *(*)(s32, s32, f32 *, f32, f32 *, s32)) obj_spawn)(0x08C904AC, 2, p, o_->unk24 * 0.25f, 0, 0);
          d.x = p[0] - pl->mtx[3][0];
          d.y = p[1] - pl->mtx[3][1];
          d.z = p[2] - pl->mtx[3][2];
          sfx_play_varied(0x8114, o_, 3, 0);
          break;

        case 3:

        case 4:

        case 12:
          sfx_play_varied(1, o_, 3, 0);
          break;

        case 5:
          return;

        default:
          sfx_play_varied(1, o_, 3, 0);
          ((void *(*)(s32, s32, f32 *, f32, f32 *, s32)) obj_spawn)(0x08C904AC, 2, p, o_->unk24 * 0.25f, 0, 0);
          break;

      }

      if (((u32) ((*((u16 *) (o_->script + 6))) - 9)) < 2)
      {
        i = 0;
        vp = (f32 *) (&d);
        do
        {
          d.x = rand_signed_float();
          d.z = rand_signed_float();
          d.y = rand_signed_float() + 1.5f;
          if ((*((u16 *) (o_->script + 6))) == 9)
          {
            if (vec3_normalize)
            {
              r = rand_byte();
              id = 0x0A200000;
            }
            else
            {
              r = rand_byte();
              id = 0x0A200000;
            }
          }
          else
          {
            r = rand_byte();
            id = 0x0A800000;
          }
          e = ((void *(*)(s32, s32, f32 *, f32, f32 *, s32)) obj_spawn)(id | 0x804, (r & 0x1F) + 0x1E, p, 1.0f, vp, 0);
          if (e != 0)
          {
            d.x = rand_signed_float();
            d.y = rand_signed_float();
            d.z = rand_signed_float();
            if (d.y == 0.0f)
            {
              d.y = 0.1f;
            }
            ((f32 (*)(Vec3f *)) vec3_normalize)(&d);
            ((void (*)(u8 *, f32, Vec3f)) mtxf_rotate_about_axis)(e + 0x60, rand_signed_float() * 0.2f, d);
          }
          i++;
        }
        while (i < 10);
        if ((*((u16 *) (o_->script + 6))) == 10)
        {
          sfx_play_varied(0x8085, 0, 3, 0);
        }
        else
        {
          sfx_play_varied(0, 0, 3, 0);
        }
      }
      o_->flags &= 0xFFFE;
      if (o_->mover != 0)
      {
        o_->mover->flags |= 1;
      }
    }
  }
}

#define O10 (*(u8 **)(o + 0x10))
#define O1C (*(u8 **)(o + 0x1C))
#define O8 (*(u8 **)(o + 0x8))
typedef struct { f32 m[12]; } L00M;
void levobj_00_bouncer(LevelObj *o, u8 touching, u8 *a2, Player *pl, LevelState *lvl) {
    LssF p[3];
    LssF q[3];
    f32 vel[3];
    f32 a, b;
    u16 n; s32 nn;
    f32 v;

    if ((*(u16 *)(o->script + 8)) != 0) {
        levobj_advance_anim_frame(o);
    }
    n = (*(u16 *)(o->script + 0xA));
    nn = n; asm("":"=r"(nn):"0"(nn));
    if (nn != 0) {
        if ((u32)(n - 3) < 16) {
            u16 m = nn - 3;
            a = (m & 0xF8) * 0.002f + 0.93f;
            if (m & 4) {
                a = 1.0f / a;
            }
        } else {
            a = 1.0f;
        }
        if (n < 17) {
            b = (n - 1 & 0xF8) * 0.002f + 0.93f;
            if (n - 1 & 4) {
                b = 1.0f / b;
            }
        } else {
            b = 1.0f;
        }
        o->mtx[0][0] *= a;
        o->mtx[1][0] *= a;
        o->mtx[2][0] *= a;
        o->mtx[0][1] *= a;
        o->mtx[1][1] *= a;
        o->mtx[2][1] *= a;
        o->mtx[0][2] *= b;
        o->mtx[1][2] *= b;
        o->mtx[2][2] *= b;
        (*(u16 *)(o->script + 0xA))++;
        if ((*(u16 *)(o->script + 0xA)) == 0x16) {
            *(L00M *)&o->mtx[0][0] = *(L00M *)&o->mover->mtx40[0][0];
            (*(u16 *)(o->script + 0xA)) = 0;
        }
    }
    if (touching != 0) if (a2 != NULL) {
        if ((*(u16 *)((a2) + 0xE)) != 0 && &lvl->objs[(*(u16 *)((a2) + 0xE)) - 1] == o) {
            p[0].f = o->mtx[3][0];
            p[1].f = o->mtx[3][1];
            p[2].f = o->mtx[3][2];
            LSS_DIV8(p[0]);
            LSS_DIV8(p[1]);
            LSS_DIV8(p[2]);
            if ((*(u16 *)(o->script + 0xA)) == 0 && o->mover != NULL && (*(u16 *)(o->script + 6)) == 0xA) {
                (*(u16 *)(o->script + 0xA)) = 1;
            }
            (*(u16 *)((a2) + 0xE)) = 0;
            if ((*(u16 *)(o->script + 4)) != 0) {
                pl->vel.y = (f32)(*(u16 *)(o->script + 2)) / 100.0f * 2.5f;
                pl->mtx[3][1] += 0.5f;
                player_set_anim(6, pl);
            } else {
                pl->vel.y = -(*(f32 *)((u8 *)pl + 0x2E4)) * ((f32)(*(u16 *)(o->script + 2)) / 100.0f);
                pl->mtx[3][1] += 0.5f;
                player_set_anim(6, pl);
            }
            *(s16 *)&pl->stateTimer = 0xE;
            { s32 t; asm("":"=r"(t):"0"(2)); pl->state = t; }
            if ((*(u16 *)(o->script + 6)) != 0) {
                q[0].f = o->mtx[3][0];
                q[1].f = o->mtx[3][1];
                q[2].f = o->mtx[3][2];
                LSS_DIV8(q[0]);
                LSS_DIV8(q[1]);
                LSS_DIV8(q[2]);
                { s32 k = (*(u16 *)(o->script + 6)); if (k == 2) goto c2; if (k < 3) { if (k == 1) goto c1; } goto ce; }
                switch (0) {
                c1:
                    vel[0] = rand_signed_float();
                    vel[1] = 1.0f;
                    vel[2] = rand_signed_float();
                    ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)(4, 0x28, q, 1.0f, vel, 0);
                    vel[0] = rand_signed_float();
                    vel[1] = 1.0f;
                    vel[2] = rand_signed_float();
                    ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)(4, 0x28, q, 1.0f, vel, 0);
                    break;
                c2:
                    vel[0] = rand_signed_float();
                    vel[1] = 1.0f;
                    vel[2] = rand_signed_float();
                    ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)(0x600004, 0x28, q, 1.0f, vel, 0);
                    vel[0] = rand_signed_float();
                    vel[1] = 1.0f;
                    vel[2] = rand_signed_float();
                    ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)(0x600004, 0x28, q, 1.0f, vel, 0);
                    break;
                }
                ce:;
            }
            if (*(s32 *)(o->model + 4) != 0) {
                (*(u16 *)(o->script + 8)) = 0;
                levobj_advance_anim_frame(o);
            }
        }
    }
}

typedef struct {
    u8 p0[2];
    u16 amt;
    u8 p4[4];
    u16 st;
    u8 pA[4];
    s16 sw;
} L01D;
#define L01_SPAWN ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)
void levobj_01_mine(LevelObj *o, u8 touching, s32 a2, Player *pl, LevelState *lvl) {
    LssF p[3];
    u8 hit;
    s16 sw;

    if (o->mover == NULL) {
        return;
    }
    switch (((L01D *)o->script)->st) {
        case 0:
            o->flags = (o->flags | 3) & 0xFFFB;
            ((L01D *)o->script)->st++;
        case 1:
            sw = ((L01D *)o->script)->sw;
            hit = 0;
            if (sw >= 0) {
                hit = lvl->triggers.switches[sw].on == 1;
            }
            if (hit) {
                trigger_fire(&gCurLevel->triggers, sw, 0, gCurLevel);
                o->flags &= 0xFFF8;
                p[0].f = o->mtx[3][0];
                p[1].f = o->mtx[3][1];
                p[2].f = o->mtx[3][2];
                LSS_DIV8(p[0]);
                LSS_DIV8(p[1]);
                LSS_DIV8(p[2]);
                p[1].f -= 2.0f;
                L01_SPAWN(0x08C904AC, 1, p, 15.0f, 0, 0);
                ((L01D *)o->script)->st++;
            } else if (touching) {
                o->flags &= 0xFFF8;
                ((void (*)(void *, void *))sfx_stop_owner)(&gSfxPlayer, o);
                p[0].f = o->mtx[3][0];
                p[1].f = o->mtx[3][1];
                p[2].f = o->mtx[3][2];
                sfx_play_varied(1, 0, 3, 0);
                LSS_DIV8(p[0]);
                LSS_DIV8(p[1]);
                LSS_DIV8(p[2]);
                p[1].f -= 2.0f;
                L01_SPAWN(0x08C904AC, 2, p, 15.0f, 0, 0);
                obj_spawn_vertex_sparkles(o, 10);
                player_add_health(pl, -((L01D *)o->script)->amt);
                ((void (*)(void *, f32, f32, f32))player_hurt_bounce)(pl, 0.0f, 3.0f, 0.0f);
                ((L01D *)o->script)->st++;
            }
            break;
        case 2:
            if (o->mover->node == 0) {
                o->flags |= 3;
                ((L01D *)o->script)->st = 1;
            }
            break;
    }
}

void levobj_24_nop(void) {
}

void levobj_advance_anim_frame();
typedef struct {
    u16 x0;
    u16 period;
    u16 x4;
    u8 p6[4];
    u16 count;
    u8 pC[2];
    s16 flag;
} LvSfxData;
void levobj_02_flag_anim(LevelObj *o, u8 touching, s32 a2, s32 a3, LevelState *lvl) {
    LvSfxData *d;
    s16 flag;
    if (touching == 0) {
        d = ((LvSfxData *)o->script);
        flag = d->flag;
        if (flag == -1 || lvl->triggers.switches[flag].on == 1) {
            d->count++;
            d = ((LvSfxData *)o->script);
            if (d->count >= d->period + 1) {
                d->count = 0;
                levobj_advance_anim_frame(o, d);
            }
        }
    }
}

typedef struct {
    u8 p0[2];
    u16 type;
    u16 period;
    u16 scale;
    u16 blink;
    u16 tick;
} L05T;
#define L05_DIV8(f)                                                                                                    \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) - 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
#define L05SP ((u8 * (*)(u32, s32, Vec3f *, f32, Vec3f *, s32)) obj_spawn)
#define L05S3 ((void (*)(void *, s32, s32, s32, void *, Vec3f *, void *, s32))sfx_play_3d)
void levobj_05_jet(LevelObj *o, u8 touching, s32 a2, u8 *pl, LevelState *lvl) {
    Vec3f pos;
    Vec3f vel;
    f32 scale;
    L05T *t;
    u32 p;
    u8 *s;

    if (touching) {
        return;
    }
    ((L05T *)o->script)->tick++;
    t = (L05T *)o->script;
    if (t->blink == 1) {
        p = t->period;
        if (*(u32 *)&lvl->frameCount % (p * 2) < p) {
            t->blink = 0;
            pos.x = o->mtx[3][0];
            pos.y = o->mtx[3][1];
            pos.z = o->mtx[3][2];
            if (o->props != NULL && (o->props->flags & 8)) {
                switch (((L05T *)o->script)->type) {
                case 2:
                case 5:
                    L05S3(&gSfxPlayer, 0x7E, 0x64, 0x64, &gCameraMatrix, &pos, o, 3);
                    return;
                case 0:
                case 1:
                case 3:
                case 4:
                    L05S3(&gSfxPlayer, 0x197, 0x64, 0x64, &gCameraMatrix, &pos, o, 3);
                    return;
                }
            }
        }
        return;
    } else {
        p = t->period;
        if (p != 0) {
            if (p < *(u32 *)&lvl->frameCount % (p * 2)) {
                t->blink = 1;
                if (o->props != NULL && (o->props->flags & 8)) {
                    switch (((L05T *)o->script)->type) {
                    case 2:
                    case 5:
                        break;
                    case 0:
                    case 1:
                    case 3:
                    case 4:
                        ((void (*)(void *, s32, void *, s32))sfx_stop_obj_id)(&gSfxPlayer, 0x19B, o, 3);
                        break;
                    }
                }
            }
        } else if (o->props != NULL && (o->props->flags & 8)) {
            pos.x = o->mtx[3][0];
            pos.y = o->mtx[3][1];
            pos.z = o->mtx[3][2];
            switch (((L05T *)o->script)->type) {
            case 0:
                L05S3(&gSfxPlayer, 0x199, 0x3C, 0x64, &gCameraMatrix, &pos, o, 3);
                break;
            case 2:
            case 5:
                L05S3(&gSfxPlayer, 0x7F, 0x3C, 0x64, &gCameraMatrix, &pos, o, 3);
                break;
            case 1:
            case 3:
            case 4:
                L05S3(&gSfxPlayer, 0x19D, 0x3C, 0x64, &gCameraMatrix, &pos, o, 3);
                break;
            }
        }
    }
    if (((L05T *)o->script)->scale != 0) {
        scale = ((L05T *)o->script)->scale * 0.1f;
    } else {
        scale = 1.0f;
    }
    vel.x = o->mtx[1][0];
    vel.y = o->mtx[1][1];
    vel.z = o->mtx[1][2];
    pos.x = o->mtx[3][0] + vel.x * *(s16 *)(o->model + 0x26);
    pos.y = o->mtx[3][1] + vel.y * *(s16 *)(o->model + 0x28);
    pos.z = o->mtx[3][2] + vel.z * *(s16 *)(o->model + 0x2A);
    L05_DIV8(pos.x);
    L05_DIV8(pos.y);
    L05_DIV8(pos.z);
    vel.x *= scale;
    vel.y *= scale;
    vel.z *= scale;
    if ((((L05T *)o->script)->tick & 3) == 0) {
        vel.x -= 0.1f;
    } else if ((((L05T *)o->script)->tick & 3) == 1) {
        vel.x += 0.1f;
    }
    vel.y += ((rand_byte() & 0xF) - 7) * 0.02f;
    vel.z += ((rand_byte() & 0xF) - 7) * 0.02f;
    if (scale < 1.0f) {
        scale = 1.0f;
    }
    if (scale != 1.0f) {
        scale *= 1.5f;
    }
    switch (((L05T *)o->script)->type) {
    case 1:
        L05SP(0x08AD0510, 0x14, &pos, scale, &vel, 0);
        break;
    case 2:
        L05SP(0xE40001, 0x14, &pos, scale, &vel, 0);
        break;
    case 0:
    case 3:
        L05SP(0x8C0401, 0x14, &pos, scale, &vel, 0);
        break;
    case 4:
        vel.x *= 0.8f;
        vel.y *= 0.8f;
        vel.z *= 0.8f;
        s = L05SP(0x02E50001, 0xA, &pos, scale * 0.5f, &vel, 0);
        if (s != NULL) {
            *(s16 *)(s + 0x60) = rand_byte() & 3;
        }
        break;
    case 5:
        L05SP(0xE40001, 0x14, &pos, scale, &vel, 0);
        {
            s32 g = 0xD2 - (rand_byte() & 0x3F);
            ((void (*)(Vec3f *, s32, s32, s32, s32, f32))dyn_light_add)(&pos, 0xFF, g & 0xFF, rand_byte() & 0x3F, 0, 8.0f);
        }
        break;
    }
}


void levobj_17_nop(void) {
}

void levobj_0D_nop(void) {
}

void levobj_09_stub(LevelObj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (*(u8 *)(*(s16 *)(arg0->script + 0xE) * 8 + *(u8 **)(arg4 + 0x178)) == 1) {
        arg0->flags &= 0xFFF8;
    }
}

void levobj_0A_box_particles(LevelObj *o) {
    LssF p[3];
    f32 vel[3];
    s32 r;
    f32 k;

    r = rand_byte();
    if (!(r & 1)) {
        k = 0.003906f;
        p[0].f = (o->worldMaxX - o->worldMinX) * ((u8)r * k);
        p[1].f = (o->worldMaxY - o->worldMinY) * ((u8)rand_byte() * k);
        p[2].f = (o->worldMaxZ - o->worldMinZ) * ((u8)rand_byte() * k);
        p[0].f += o->worldMinX;
        p[1].f += o->worldMinY;
        p[2].f += o->worldMinZ;
        LSS_DIV8(p[0]);
        LSS_DIV8(p[1]);
        LSS_DIV8(p[2]);
        vel[0] = o->mtx[0][0] * 4.0f;
        vel[1] = o->mtx[0][1] * 4.0f;
        vel[2] = o->mtx[0][2] * 4.0f;
        if (__builtin_fabs(vel[1]) < 0.2f) {
            ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)(0x7A40819, 10, p, 6.5f, vel, 0);
        } else {
            ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)(0x7840819, 10, p, 6.5f, vel, 0);
        }
    }
}

inline void levobj_force_weapon(s32 arg0) {
    s32 temp_v1;
    PlayerWeapon *new_var;
    s32 temp_v1_2;
    temp_v1 = gPlayer->curWeapon;
    if ((temp_v1 != 0) && (temp_v1 != (arg0 & 0xFFFF))) {
        new_var = (PlayerWeapon *)((s32 *)(((s8 *)((u8 *)gPlayer + (temp_v1 * 0x18))) + 0x104));
        new_var->ammo = 0;
    }
    gPlayer->prevWeapon = (s32)gPlayer->curWeapon;
    temp_v1_2 = arg0 & 0xFFFF;
    gPlayer->curWeapon = temp_v1_2;
    if (gPlayer->prevWeapon != temp_v1_2) {
        gWeaponDisplayTimer = 0;
        gWeaponDisplayScale = 1.0f;
    }
}

#define WCHK(N) { \
    { register u8 *p_ asm("$4"); register s32 w_ asm("$3"); register s32 q_ asm("$2"); \
      p_ = L0PL; w_ = *(s32 *)(p_ + 0x27C); \
      if (w_ != 0) {  if (w_ != (N)) { q_ = w_ * 2; q_ = q_ + w_; q_ = q_ * 8; q_ = (s32)p_ + q_; *(s32 *)(q_ + 0x104) = 0; } } } \
    { register u8 *p_ asm("$2"); register s32 w_ asm("$3"); register s32 r_ asm("$4"); \
      p_ = ((struct { u8 *p; } *)&gPlayer)->p; w_ = *(s32 *)(p_ + 0x27C); *(s32 *)(p_ + 0x280) = w_;  r_ = *(volatile s32 *)(p_ + 0x280); w_ = (N);  *(s32 *)(p_ + 0x27C) = w_; \
      if (r_ != w_) { gWeaponDisplayTimer = 0; gWeaponDisplayScale = 1.0f; } } }
#define WCHK0(N) { \
    { register u8 *p_ asm("$4"); register s32 w_ asm("$3"); register s32 q_ asm("$2"); \
      p_ = L0PL; w_ = *(s32 *)(p_ + 0x27C); \
      if (w_ != 0) {  if (w_ != (N)) { q_ = w_ * 2; q_ = q_ + w_; q_ = q_ * 8; q_ = (s32)p_ + q_; *(s32 *)(q_ + 0x104) = 0; } } } \
    { register u8 *p_ asm("$2"); register s32 w_ asm("$3"); register s32 r_ asm("$4"); \
      p_ = ((struct { u8 *p; } *)&gPlayer)->p; w_ = *(s32 *)(p_ + 0x27C); *(s32 *)(p_ + 0x280) = w_; w_ = *(volatile s32 *)(p_ + 0x280); *(s32 *)(p_ + 0x27C) = 0; \
      if (w_ != 0) { gWeaponDisplayTimer = 0; gWeaponDisplayScale = 1.0f; } } }
#define L0D (*(u8 **)(o + 0x1C))
#define L0T (*(u16 *)(L0D + 2))
#define L0PL ((u8 *)gPlayer)
#define L0G ((u8 *)gCurLevel)
#define L0SPAWN ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)
void levobj_0B_pickup(u8 *o, u8 touching, s32 a2, Player *pl, LevelState *lvl) {
    LssF p[3];
    f32 q[3];
    s8 buf[256];
    u16 t;
    u8 *d;
    s32 w;
    u32 v;

    if (touching && gTimedJetTouching == 0) {
        if (!(*(u16 *)(o + 0xC8) & 2)) {
            goto tail;
        }
        { register s32 h asm("$3"); h = L0T; if (h == 0x22 && *(f32 *)(o + 0xA4) / 8.0f - 5.0f < pl->mtx[3][1]) {
            return;
        }
        if (h == 0x21 && pl->state != 0x19) {
            return;
        } } 
        { register s32 tt asm("$4"); tt = *(u16 *)(*(u8 *volatile *)(o + 0x1C) + 2); t = tt; }
        D_800E017C = 1;
        if (t != 0x19) {
            if ((t == 0x1A) | (t == 0x21)) {
                sfx_play(&gSfxPlayer, 0xCC, 0x7F, 0x64, o, 3);
            } else {
                sfx_play(&gSfxPlayer, 0xC9, 0x7F, 0xA5, o, 3);
            }
            p[0].f = *(f32 *)(o + 0xA0) / 8.0f;
            p[1].f = *(f32 *)(o + 0xA4) / 8.0f;
            p[2].f = *(f32 *)(o + 0xA8) / 8.0f;
            L0SPAWN(0x07450071, 3, p, 3.0f, 0, 0);
        }
        *(u16 *)(o + 0xC8) = (*(u16 *)(o + 0xC8) & 0xFFF8) | 0x20;
        switch (L0T) {
            case 0x1D:
                player_add_lives(gPlayer, 1);
                sfx_play_voice_line(&gSfxPlayer, 0x89, 0x7F, 0x64, &gCameraMatrix, 0, 3);
                hud_show_element(3, 1, 0);
                hud_show_element(4, 1, 0);
                break;
            case 2:
                player_add_health(gPlayer, 1);
                break;
            case 0:
                player_add_health(gPlayer, *(s16 *)(L0D + 4));
                break;
            case 0x22:
                player_respawn(gPlayer, *(u16 *)(L0D + 4));
                break;
            case 0x1E:
                if (gMarbleSfxStep == 4) {
                    sfx_play_voice_line(&gSfxPlayer, 0x48, 0x64, 0x64, &gCameraMatrix, 0, 1);
                    gMarbleSfxStep = 0;
                } else {
                    sfx_play(&gSfxPlayer, 0xCC, 0x7F, 0x64, o, 3);
                }
                { register LevelState *g_ asm("$2"); register s32 c_ asm("$3"); register s32 k_ asm("$4"); g_ = ((u8 *)gCurLevel); asm(""::"r"(g_)); c_ = gMarbleSfxStep; k_ = g_->marbles; c_ = c_ + 1; gMarbleSfxStep = c_; k_ = k_ + 1; g_->marbles = k_; }
                break;
            case 0x1A: {
                LevelState *g;
                player_add_health(gPlayer, 1);
                if (gMarbleSfxStep == 4) {
                    sfx_play_voice_line(&gSfxPlayer, 0x48, 0x64, 0x64, &gCameraMatrix, 0, 1);
                    gMarbleSfxStep = 0;
                } else {
                    sfx_play(&gSfxPlayer, 0xCC, 0x7F, 0x64, o, 3);
                }
                g = ((u8 *)gCurLevel);
                g->marbles += 1;
                if (save_get(2, lvl->id) < *(u32 *)&g->marbles) {
                    save_set(2, lvl->id, gCurLevel->marbles);
                    if (lvl->marblesSaved == 0) {
                        if (gCurLevel->marbles != 1) {
                            hud_banner_set(&gHudState, ((s8 **)&gTextMarbleRecord)[gLanguage], 0x28, 0xA0, 0x64);
                        }
                        lvl->marblesSaved = 1;
                    }
                    if ((u8)save_rank_just_reached()) {
                        buf[0] = 0;
                        strcat(buf, ((s8 **)&gTextIqLevel)[gLanguage]);
                        strcat(buf, save_get_rank_text());
                        hud_banner_set(&gHudState, buf, 0x3C, 0x140, 0x96);
                    }
                }
                if (gCurLevel->marbles == 0x64) {
                    hud_banner_set(&gHudState, ((s8 **)&gTextAllMarblesFound)[gLanguage], 0x3C, 0x140, 0x96);
                }
                gMarbleSfxStep++;
                hud_show_element(0, 1, 0);
                break;
            }
            case 0x21:
                if (gPlayer->state == 0x19) {
                    gCurLevel->itemsCollected += 1;
                }
                break;
            case 3:
                timer_start_countdown();
                break;
            case 4:
                WCHK0(0);
                player_add_ammo(gPlayer, *(s16 *)(L0D + 4));
                if (!(rand_byte() & 5)) {
                    sfx_play_voice_line(&gSfxPlayer, 0x1E0, 0x64, 0x64, &gCameraMatrix, 0, 3);
                } else {
                    sfx_play_voice_line(&gSfxPlayer, 0x1DF, 0x64, 0x64, &gCameraMatrix, 0, 3);
                }
                break;
            case 5:
                WCHK(1);
                player_add_ammo(gPlayer, *(s16 *)(L0D + 4));
                break;
            case 1:
                player_add_ammo(gPlayer, *(s16 *)(L0D + 4));
                break;
            case 6:
                WCHK(2);
                player_add_ammo(gPlayer, *(s16 *)(L0D + 4));
                sfx_play_voice_line(&gSfxPlayer, 0x208, 0x7F, 0x64, &gCameraMatrix, 0, 3);
                break;
            case 7:
                WCHK(3);
                player_add_ammo(gPlayer, *(s16 *)(L0D + 4));
                break;
            case 8:
                WCHK(5);
                player_add_ammo(gPlayer, *(s16 *)(L0D + 4));
                break;
            case 9:
                WCHK(6);
                player_add_ammo(gPlayer, *(s16 *)(L0D + 4));
                sfx_play_voice_line(&gSfxPlayer, 0x174, 0x7F, 0x64, &gCameraMatrix, 0, 3);
                break;
            case 10:
                sfx_play_voice_line(&gSfxPlayer, 0x135, 0x7F, 0x64, &gCameraMatrix, 0, 3);
                WCHK(7);
                player_add_ammo(gPlayer, *(s16 *)(L0D + 4));
                break;
            case 11:
                WCHK(8);
                player_add_ammo(gPlayer, *(s16 *)(L0D + 4));
                break;
            case 12:
                WCHK(9);
                sfx_play_voice_line(&gSfxPlayer, 0x266, 0x7F, 0x64, &gCameraMatrix, 0, 3);
                player_add_ammo(gPlayer, *(s16 *)(L0D + 4));
                break;
            case 13:
                WCHK(10);
                player_add_ammo(gPlayer, 6);
                sfx_play_voice_line(&gSfxPlayer, 0x22C, 0x7F, 0x64, &gCameraMatrix, 0, 3);
                break;
            case 14:
                WCHK(11);
                player_add_ammo(gPlayer, *(s16 *)(L0D + 4));
                sfx_play_voice_line(&gSfxPlayer, 0x152, 0x64, 0x64, &gCameraMatrix, 0, 3);
                break;
            case 15:
                sfx_play_voice_line(&gSfxPlayer, 0x104, 0x64, 0x64, &gCameraMatrix, 0, 3);
                WCHK(12);
                player_add_ammo(gPlayer, *(s16 *)(L0D + 4));
                break;
            case 0x12:
                WCHK(4);
                player_add_ammo(gPlayer, *(s16 *)(L0D + 4));
                break;
            case 0x1C:
                D_800E9410 = *(s16 *)(L0D + 4);
                break;
            case 0x20: {
                SpawnedObj *n;
                sfx_play_voice_line(&gSfxPlayer, 0x17B, 0x64, 0x64, &gCameraMatrix, 0, 3);
                { register f32 a_ asm("$f0"); register f32 b_ asm("$f2"); register f32 c_ asm("$f4"); register f32 d_ asm("$f6");
                a_ = gCameraNegX / 8.0f; b_ = gCameraNegZ / 8.0f; c_ = gCameraRightX * 6.0f; d_ = gCameraRightZ * 6.0f;
                a_ = -a_; a_ = a_ + c_; b_ = -b_; b_ = b_ + d_; q[0] = a_; q[1] = pl->mtx[3][1]; q[2] = b_; }
                n = L0SPAWN(0x0B6104FC, (*(u16 *)(L0D + 4) * 0x14) & 0xFFFC, q, 1.5f, 0, 0);
                n->state = 0;
                sfx_play_3d(&gSfxPlayer, 0xBC, 0x7F, 0x64, &gCameraMatrix, q, n, 4);
                break;
            }
        }
        { register u8 *d asm("$4"); d = L0D;
        if (*(u16 *)(d + 6) != 0) {
            v = *(u32 *)&lvl->frameCount + *(u16 *)(d + 6);
            *(u16 *)(d + 0xA) = v;
            *(s16 *)(L0D + 0xC) = v >> 16;
        } }
    } else {
        d = L0D;
        t = *(u16 *)(d + 2);
        if ((t == 0x1F) | (t == 0xE)) {
            levobj_38_env_map(o, touching, a2, pl, lvl);
        } else if ((t == 0x1A) | (t == 2) || t == 0x21) {
            u16 c = *(u16 *)(o + 0xC8);
            if (c & 2) {
                if (lvl->animFrameStep != 0) {
                    *(u16 *)(d + 8) += 1;
                }
            } else if (t == 0x21 && gPlayer->respawnFade == 0) {
                *(u16 *)(o + 0xC8) = c | 3;
            }
        } else if (t == 0 && (*(u16 *)(o + 0xC8) & 2)) {
            *(u16 *)(o + 0xC8) &= 0xFFFE;
            p[0].f = *(f32 *)(o + 0xA0);
            LSS_DIV8(p[0]);
            p[1].f = *(f32 *)(o + 0xA4);
            LSS_DIV8(p[1]);
            p[2].f = *(f32 *)(o + 0xA8);
            LSS_DIV8(p[2]);
            *(s16 *)((u8 *)L0SPAWN(0x07E11419, 1, p, 2.4f, 0, 0) + 0x60) = *(u32 *)&lvl->frameCount & 7;
        } else {
            t = L0T;
            if (t == 0x1E) {
                if (*(u16 *)(L0D + 0xA) == 2) {
                    levobj_advance_anim_frame(o);
                    *(u16 *)(L0D + 0xA) = 0;
                }
                *(u16 *)(L0D + 0xA) += 1;
            } else if (*(u16 *)(o + 0xC8) & 2) {
                if (t != 0x22) {
                    levobj_spawn_sparks(o);
                }
                levobj_advance_anim_frame(o);
            }
        }
    }
tail:
    { s32 t2; t2 = L0T; asm("":"=r"(t2):"0"(t2));
    if ((u32)(t2 - 5) < 0x12) {
        if (*(u16 *)(L0D + 6) != 0 && !(*(u16 *)(o + 0xC8) & 1)) {
            t = t2;
            w = -1;
            if (t == 4) {
                w = 0;
            }
            if (t == 5) {
                w = 1;
            }
            if (t == 6) {
                w = 2;
            }
            if (t == 7) {
                w = 3;
            }
            if (t == 8) {
                w = 5;
            }
            if (t == 9) {
                w = 6;
            }
            if (t == 10) {
                w = 7;
            }
            if (t == 11) {
                w = 8;
            }
            if (t == 12) {
                w = 9;
            }
            if (t == 13) {
                w = 10;
            }
            t = L0T;
            if (t == 14) {
                w = 11;
            }
            if (t == 15) {
                w = 12;
            }
            if (t == 0x12) {
                w = 4;
            }
            if (w == 11) {
                if (gPlayer->curWeapon != w) {
                    goto reset;
                }
            } else if (w >= 0) {
                if (({ register s32 a_ asm("$2"); register s32 i_ asm("$3"); a_ = (s32)((u8 *)gPlayer); i_ = w * 0x18; a_ = a_ + i_; *(s32 *)(a_ + 0x104); }) != 0) {
                    return;
                }
                goto reset;
            }
        }
    } else if ((u16)t2 == 0x22) {
        if (!(*(u16 *)(o + 0xC8) & 1)) {
            if (*(u32 *)&gCurLevel->frameCount == gPlayer->respawnFrame + 0x16) {
                p[0].f = *(f32 *)(o + 0xA0) / 8.0f;
                p[1].f = *(f32 *)(o + 0xA4) / 8.0f;
                p[2].f = *(f32 *)(o + 0xA8) / 8.0f;
                L0SPAWN(0x07450071, 3, p, 3.0f, 0, 0);
            }
            if (*(u32 *)&gCurLevel->frameCount >= (u32)(gPlayer->respawnFrame + 0x19)) {
                goto reset;
            }
        }
    } else if (*(u16 *)(L0D + 6) != 0 && (*(u16 *)(L0D + 0xA) != 0 || *(u16 *)(L0D + 0xC) != 0)) {
        v = *(u16 *)(L0D + 0xC); v = (v << 16) | *(u16 *)(L0D + 0xA);
        if (v - 3 < *(u32 *)&lvl->frameCount) {
            p[0].f = *(f32 *)(o + 0xA0) / 8.0f;
            p[1].f = *(f32 *)(o + 0xA4) / 8.0f;
            p[2].f = *(f32 *)(o + 0xA8) / 8.0f;
            L0SPAWN(0x07450071, 3, p, 3.0f, 0, 0);
        }
        if (v < *(u32 *)&lvl->frameCount) {
        reset:
            *(u16 *)(o + 0xC8) |= 3;
            *(u16 *)(L0D + 0xA) = 0;
            *(s16 *)(L0D + 0xC) = 0;
        }
    }
}
}

void levobj_0C_nop(void) {
}

void levobj_0E_proximity_fade(LevelObj *o, u8 touching, s32 a2, Player *pl) {
    f32 dx;
    f32 dz;
    o->mover->flags |= 8;
    dx = pl->mtx[3][0] - o->mtx[3][0] / 8.0f;
    dz = pl->mtx[3][2] - o->mtx[3][2] / 8.0f;
    dx = dx * dx + dz * dz;
    if (dx < 1600.0f) {
        o->mover->vel += (1600.0f - dx) * 0.00002f;
    } else {
        o->mover->vel -= 0.002f;
        if (o->mover->vel < 0.0f) {
            o->mover->vel = 0.0f;
        }
    }
}

typedef struct {
    u8 b[0xD0];
} BpE;
#define O10 (*(u8 **)(o + 0x10))
#define O1C (*(u8 **)(o + 0x1C))
#define O8 (*(u8 **)(o + 0x8))
void levobj_07_seesaw(LevelObj *o, u8 touching, u8 *a2, Player *pl, LevelState *lvl) {
    f32 v[4];
    Vec3f tmp;
    f32 pos, w, lo, hi, f, t;
    LevelMover *q;
    u8 d3;
    u16 h, c;

    if (o->mover == NULL) {
        return;
    }
    o->mover->flags |= 8;
    *(s32 *)&o->mover->startTime = 0;
    if (touching && a2 != NULL && (h = (*(u16 *)((a2) + 0xE))) != 0 && (u8 *)&*(BpE *)&lvl->objs[h - 1].drawData == o) {
        collision_world_to_obj(o, 0, v, pl->mtx[3][0] * 8.0f, pl->mtx[3][1] * 8.0f, pl->mtx[3][2] * 8.0f);
        d3 = o->mover->axis;
        if ((d3 == 2 && o->mtx[0][0] != 0.0f) || (d3 == 0 && o->mtx[0][0] == 0.0f)) {
            lo = (*(s16 *)(o->model + 0x20));
            hi = (*(s16 *)(o->model + 0x26));
            pos = v[0];
        } else {
            lo = (*(s16 *)(o->model + 0x24));
            hi = (*(s16 *)(o->model + 0x2A));
            pos = v[2];
        }
        if (pos < lo) {
            pos = lo;
        }
        if (hi < pos) {
            pos = hi;
        }
        w = __builtin_fabsf(hi);
        if (w < __builtin_fabs(lo)) {
            w = __builtin_fabs(lo);
        }
        if (__builtin_fabs(o->mover->prevAngle) > 0.100000001490116119) {
            if (pl->targetSpeed < 0.1f) {
                if (o->mover->axis == 2) {
                    pl->carryVel.x -= o->mover->prevAngle * 0.5f;
                } else {
                    pl->carryVel.z += o->mover->prevAngle * 0.5f;
                }
            }
            if (__builtin_fabs(o->mover->prevAngle) > 0.60000002384185791) {
                if (o->mover->axis) {
                    player_bounce_obj(gPlayer, -o->mover->prevAngle, 0.0f);
                } else {
                    player_bounce_obj(gPlayer, 0.0f, o->mover->prevAngle);
                }
            }
        }
        q = o->mover;
        t = -pos / (w + w) + 0.5f;
        t *= q->links->length;
        if ((*(u16 *)(o->script + 2))) {
            q->vel = (t - q->time) * 0.002f * (f32)(*(u16 *)(o->script + 2));
        } else {
            q->vel = (t - q->time) * 0.2f;
        }
        (*(u16 *)(o->script + 8)) = 0;
        if (o->mover->time < t && (*(u16 *)(o->script + 0xA)) == 0) {
            tmp.x = o->mtx[3][0];
            tmp.y = o->mtx[3][1];
            tmp.z = o->mtx[3][2];
            (*(u16 *)(o->script + 0xA)) = 1;
        } else if (t < o->mover->time && (*(u16 *)(o->script + 0xA)) == 1) {
            tmp.x = o->mtx[3][0];
            tmp.y = o->mtx[3][1];
            tmp.z = o->mtx[3][2];
            (*(u16 *)(o->script + 0xA)) = 0;
        }
    } else {
        if ((*(u16 *)(o->script + 8)) == 6) {
            LevelMover *r = o->mover;
            t = r->links->length / 2.0f;
            r->time += (t - r->time) * 0.04f;
        } else {
            (*(u16 *)(o->script + 8))++;
        }
    }
    o->mover->flags |= 1;
}

void levobj_0F_nop(void) {
}

typedef struct {
    u8 p0[2];
    u16 amt;
    u16 x4;
    u16 kind;
    u8 p8[2];
    u16 cnt;
    u8 pC[2];
    s16 sw;
} L10D;
void levobj_10_respawning_mine(LevelObj *o, u8 touching, s32 a2, Player *pl, LevelState *lvl) {
    LssF p[3];
    f32 v[3];
    s32 i;

    if (o->flags & 1) {
        levobj_advance_anim_frame(o);
    }
    if (touching) {
        o->flags &= 0xFFF8;
        if (((L10D *)o->script)->sw >= 0) {
            lvl->triggers.switches[((L10D *)o->script)->sw].on = 1;
        }
        obj_spawn_vertex_sparkles(o, 10);
        player_add_health(pl, -((L10D *)o->script)->amt);
        p[0].f = o->mtx[3][0];
        p[1].f = o->mtx[3][1];
        p[2].f = o->mtx[3][2];
        LSS_DIV8(p[0]);
        LSS_DIV8(p[1]);
        LSS_DIV8(p[2]);
        switch (((L10D *)o->script)->kind) {
            case 0:
                ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)(0x08C904AC, 2, p, o->unk24 * 0.25f, 0, 0);
                break;
            case 1:
                for (i = 0; i < 10; i++) {
                    v[0] = rand_signed_float() * 2.0f;
                    v[1] = ((f32 (*)(void))rand_float)() * 2.0f;
                    v[2] = rand_signed_float() * 2.0f;
                    ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)(
                        0x05750015, 20, p, ((f32 (*)(void))rand_float)() * 2.0f, v, 0);
                }
                break;
        }
        if (((L10D *)o->script)->x4 != 0) {
            ((L10D *)o->script)->cnt = ((L10D *)o->script)->x4;
        }
    } else if (((L10D *)o->script)->cnt != 0) {
        if (--((L10D *)o->script)->cnt == 0) {
            o->flags |= 7;
        }
    }
}

void levobj_11_nop(void) {
}

void levobj_12_nop(void) {
}

void levobj_14_nop(void) {
}

typedef struct {
    u8 p0[2];
    u16 period;
    u8 p4[4];
    u16 timer;
    u16 cool;
} LvScaleData;
typedef struct {
    u8 p0[8];
    f32 scale;
} LvScaleBase;
typedef struct {
    u8 p0[0x10];
    LevelMover *model;
    u8 p14[8];
    LvScaleData *data;
} LvObj16;
typedef struct {
    u8 p0[0xE];
    u16 standing;
} LvStandP;
typedef struct {
    u8 b[0xD0];
} LvObjSlot;
void levobj_16_step_platform(LvObj16 *o, u8 touching, LvStandP *p, s32 a3, LevelState *lvl) {
    f32 t;
    u16 cnt, per;
    if (o->model != NULL) {
        (*(s32 *)&o->model->startTime) = 0;
        if (o->data->timer != 0) {
            o->data->timer++;
            cnt = o->data->timer;
            per = o->data->period;
            if (cnt < per) {
                t = (f32)cnt / (f32)per;
            } else {
                t = (f32)(per * 2 - cnt) / (f32)per;
                if (cnt == per * 2) {
                    o->data->timer = 0;
                }
            }
            if (t < 0.5f) {
                t = 2.0f * (t * t);
            } else {
                t = 1.0f - 2.0f * ((1.0f - t) * (1.0f - t));
            }
            o->model->time = o->model->links->length * t;
            return;
        }
        o->model->time = 0.0f;
        if (!touching || p == NULL || p->standing == 0 || &*(LvObjSlot *)&lvl->objs[p->standing - 1].drawData != (LvObjSlot *)o) {
            if (o->data->cool != 0) {
                o->data->cool--;
            }
        } else {
            if (o->data->cool != 0) {
                o->data->cool = 10;
                return;
            }
            o->data->cool = 10;
            o->data->timer = 1;
        }
    }
}

void levobj_1A_marble_check(LevelObj *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4) {
    s16 idx;
    u8 *o;

    if (gCheatMarbleChecks != 0) {
        *(u8 *)(*(s16 *)(arg0->script + 0xE) * 8 + *(u8 **)(arg4 + 0x178)) = 1;
        return;
    }
    o = arg0->script;
    idx = *(s16 *)(o + 0xE);
    if (idx >= 0) {
        if (*(s32 *)(arg4 + 0x260) >= *(u16 *)(o + 2)) {
            *(u8 *)(idx * 8 + *(u8 **)(arg4 + 0x178)) = 1;
            return;
        }
        *(u8 *)(idx * 8 + *(u8 **)(arg4 + 0x178)) = 0;
    }
}

void levobj_1B_nop(void) {
}

void levobj_1D_nop(void) {
}

void levobj_1E_nop(void) {
}

typedef struct {
    u8 p0[2];
    u16 scale;
    u8 p4[0xA];
    s16 flag;
} LvSpawnData;
#define FDIV8(v)                                                                                                       \
    if ((v) != 0.0f) {                                                                                                 \
        *(u16 *)&(v) = ((*(u16 *)&(v) & 0xFF80) - 0x180) | (*(u16 *)&(v) & 0x7F);                                      \
    }
void levobj_1F_flag_explosion(LevelObj *o, u8 touching, s32 a2, s32 a3, LevelState *lvl) {
    f32 pos[3];
    if (((LvSpawnData *)o->script)->flag >= 0) {
        o->flags &= 0xFFF8;
        if (lvl->triggers.switches[((LvSpawnData *)o->script)->flag].on == 1) {
            pos[0] = o->mtx[3][0];
            pos[1] = o->worldMinY + 0.1f;
            pos[2] = o->mtx[3][2];
            FDIV8(pos[0]);
            FDIV8(pos[1]);
            FDIV8(pos[2]);
            if (((LvSpawnData *)o->script)->scale != 0) {
                ((void (*)(f32 *, s32, s32, f32))obj_spawn_burst)(pos, 0x03650458, 0x0505045D, ((LvSpawnData *)o->script)->scale * 0.1f);
            } else {
                ((void (*)(f32 *, s32, s32, f32))obj_spawn_burst)(pos, 0x03650458, 0x0505045D, 1.0f);
            }
            lvl->triggers.switches[((LvSpawnData *)o->script)->flag].on = 0;
        }
    }
}

void levobj_20_nop(void) {
}

void levobj_1C_nop(void) {
}

typedef struct {
    u8 p0[8];
    u16 frame;
    u8 pA[4];
    s16 flag;
} LvSwD;
typedef struct {
    u8 p0[4];
    s32 nframes;
} LvSwAnim;
inline void levobj_activate_switch(LevelObj *o, s32 a1, s32 a2, s32 a3, LevelState *lvl) {
    LvSwD *d = ((LvSwD *)o->script);
    if (d->flag >= 0) {
        if (lvl->triggers.switches[d->flag].on == 1) {
            if (d->frame == ((LvSwAnim *)o->model)->nframes - 1) {
                trigger_fire(&lvl->triggers, d->flag, 0, lvl);
                ((LvSwD *)o->script)->frame = 0;
                levobj_advance_anim_frame(o);
            } else {
                levobj_advance_anim_frame(o);
            }
        } else if (d->frame != ((LvSwAnim *)o->model)->nframes - 1) {
            levobj_advance_anim_frame(o);
        }
    }
}

void levobj_21_quake_zone(LevelObj *o, u8 touching, s32 a2, s32 a3, LevelState *lvl) {
    LvSfxData *d = ((LvSfxData *)o->script);
    if (d->flag >= 0) {
        if (lvl->triggers.switches[d->flag].on == 1) {
            gCameraShake = d->period;
            sfx_play_if_idle(&gSfxPlayer, 0x10E, 0x7F, 0x64, o, 3);
        } else {
            sfx_stop_obj_id(&gSfxPlayer, 0x10E, o, 3);
        }
    }
}

void levobj_22_nop(void) {
}

void levobj_23_nop(void) {
}

void levobj_26_nop(void) {
}

void levobj_28_random_flag(LevelObj *o, u8 touching, s32 a2, s32 a3, LevelState *lvl) {
    u8 *f;
    if (touching == 0 && ((LvSfxData *)o->script)->flag >= 0 && (((s32 (*)(void))rand_byte)() & 0xF) == 0) {
        f = (u8 *)((((LvSfxData *)o->script)->flag << 3) + *(s32 *)&lvl->triggers.switches);
        if (*f == 1) {
            *f = 0;
        } else {
            *f = 1;
        }
    }
}

void levobj_29_nop(void) {
}

void levobj_2A_nop(void) {
}

void levobj_2B_nop(void) {
}

void levobj_2C_pickup(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    ((void (*)(s32, s32, s32, s32, s32))levobj_0B_pickup)(arg0, arg1 & 0xFF, arg2, arg3, arg4);
}

void levobj_2D_nop(void) {
}

typedef struct {
    u8 *def;
    u8 p4[0xA6];
    u16 hp;
    u8 pAC[0x14];
} LvEnt;
void levobj_2E_kill_count_switch(LevelObj *o, u8 touching, s32 a2, s32 a3, LevelState *lvl) {
    s32 i;
    s32 cnt = 0;
    LvSfxData *d;
    s16 flag;
    LvEnt *e;
    for (i = 0; i < lvl->activeEnemyCount; i++) {
        e = (LvEnt *)(lvl->activeEnemies[i] * sizeof(LvEnt) + *(s32 *)&lvl->enemies);
        if (*(u16 *)(*(u8 **)(e->def + 0xD8) + 0x110E) == 0x4F) {
            cnt += e->hp == 0;
        }
    }
    d = ((LvSfxData *)o->script);
    flag = d->flag;
    if (flag >= 0) {
        if (cnt >= d->period) {
            lvl->triggers.switches[flag].on = 1;
        } else {
            lvl->triggers.switches[flag].on = 0;
        }
    }
}

void levobj_2F_light_flicker(LevelObj *o, u8 flag) {
    s32 d;
    s32 i;
    u16 cur;
    u8 *st;

    if (flag != 0) {
        return;
    }
    d = (rand_byte() & 0xF) - 7;
    st = o->script;
    cur = *(u16 *)(st + 0xA);
    if (cur + d >= 0x6F) {
        d = -10;
    }
    if (cur + d < 0x5A) {
        d = 10;
    }
    *(u16 *)(st + 0xA) = cur + d;
    if (*(u16 *)(o->script + 8) == 0) {
        for (i = 0; i < (*((u16 *)o->model) & 0x3FF); i++) {
            if ((o->vtx + i * 0x10)[0xC] >= 0xEC) {
                (o->vtx + i * 0x10)[0xC] = 0xEB;
            }
            if ((o->vtx + i * 0x10)[0xD] >= 0xEC) {
                (o->vtx + i * 0x10)[0xD] = 0xEB;
            }
            if ((o->vtx + i * 0x10)[0xE] >= 0xEC) {
                (o->vtx + i * 0x10)[0xE] = 0xEB;
            }
            if ((o->vtx + i * 0x10)[0xC] < 0x19) {
                (o->vtx + i * 0x10)[0xC] = 0x19;
            }
            if ((o->vtx + i * 0x10)[0xD] < 0x19) {
                (o->vtx + i * 0x10)[0xD] = 0x19;
            }
            if ((o->vtx + i * 0x10)[0xE] < 0x19) {
                (o->vtx + i * 0x10)[0xE] = 0x19;
            }
            (o->vtx + i * 0x10)[0xC] += d;
            (o->vtx + i * 0x10)[0xD] += d;
            (o->vtx + i * 0x10)[0xE] += d;
        }
        *(u16 *)(o->script + 8) = 1;
        *(u16 *)(o->script + 0xA) = 100;
    } else {
        for (i = 0; i < (*((u16 *)o->model) & 0x3FF); i++) {
            if ((o->vtx + i * 0x10)[0xD] >= 0x33) {
                (o->vtx + i * 0x10)[0xC] += d;
                (o->vtx + i * 0x10)[0xD] += d;
                (o->vtx + i * 0x10)[0xE] += d;
            }
        }
    }
}

void levobj_30_nop(void) {
}

typedef union {
    f32 f;
    u16 h[2];
} L31F;
typedef struct {
    f32 v[3];
} L31V;
typedef struct {
    u8 p[0x10A];
    u16 st;
    u8 q[0x18 - 0x10C + 0x100];
} L31Q;
typedef struct {
    u8 p[0xFC];
    struct {
        u8 p[0xE];
        u16 st;
        u8 q[8];
    } a[1];
} L31R;
#define L31_DIV8(p)                                                                                                    \
    if ((p).f != 0.0f) {                                                                                               \
        (p).h[0] = (((p).h[0] & 0xFF80) - 0x180) | ((p).h[0] & 0x7F);                                                  \
    }
#define L31N ((f32 (*)(f32 *))vec3_normalize)
#define L31SP ((void (*)(u32, s32, L31F *, f32, void *, u16))obj_spawn)
#define L31SC ((void (*)(void *))obj_spawn_chunks)
#define L31_SETC(o, val)                                                                                               \
    {                                                                                                                  \
        s32 k_;                                                                                                        \
        for (k_ = 0; k_ < (**(u16 **)(o + 8) & 0x3FF); k_++) {                                                         \
            (*(u8 **)(o + 0x18) + k_ * 16)[0xC] = val;                                                                 \
            (*(u8 **)(o + 0x18) + k_ * 16)[0xD] = val;                                                                 \
            (*(u8 **)(o + 0x18) + k_ * 16)[0xE] = val;                                                                 \
        }                                                                                                              \
    }
void levobj_31_weapon3_breakable(u8 *o, u8 touching, s32 a2, Player *pl, void *lvl) {
    L31F v[3];
    L31V d;

    u8 spawn = 0;

    if (touching) {
        return;
    }
    if (!(*(u16 *)(o + 0xC8) & 1)) {
        if (*(s16 *)(*(u8 **)(o + 0x1C) + 0xE) != -1) {
            trigger_fire(&gCurLevel->triggers, *(s16 *)(*(u8 **)(o + 0x1C) + 0xE), 0, gCurLevel);
        }
        return;
    }
    if (pl->weapons[pl->curWeapon].type == 3 && (pl->flags & 8)) {
        v[0].f = *(f32 *)(o + 0xA0) / 8.0f - pl->mtx[3][0];
        v[1].f = *(f32 *)(o + 0xA4) / 8.0f - pl->mtx[3][1];
        v[2].f = *(f32 *)(o + 0xA8) / 8.0f - pl->mtx[3][2];
        if ((s32)L31N(&v[0].f) < 20) {
            d = *(L31V *)&pl->moveDir;
            L31N(d.v);
            if (v[0].f * pl->moveDir.x + v[2].f * pl->moveDir.z > 0.7f) {
                u8 *t = *(u8 **)(o + 0x1C);
                if (*(u16 *)(t + 6) < *(u16 *)(t + 2)) {
                    s32 c = 255.0f - (f32) * (u16 *)(t + 6) / (f32) * (u16 *)(t + 2) * 200.0f;
                    L31_SETC(o, c);
                    (*(u16 *)(*(u8 **)(o + 0x1C) + 6))++;
                    spawn = 20;
                    if (*(u16 *)(*(u8 **)(o + 0x1C) + 6) == *(u16 *)(*(u8 **)(o + 0x1C) + 2)) {
                        *(u16 *)(*(u8 **)(o + 0x1C) + 6) = 0;
                        *(u16 *)(o + 0xC8) &= 0xFFF8;
                        L31SC(o);
                        return;
                    }
                }
            }
        }
    }
    if (*(u16 *)(*(u8 **)(o + 0x1C) + 6) == 0) {
        *(u16 *)(*(u8 **)(o + 0x1C) + 6) = 1;
        L31_SETC(o, 255);
    }
    if (spawn) {
        v[0].f = *(f32 *)(o + 0xA0) + rand_signed_float() * *(s16 *)(*(u8 **)(o + 8) + 0x20);
        v[1].f = *(f32 *)(o + 0xA4) + *(s16 *)(*(u8 **)(o + 8) + 0x28);
        v[2].f = *(f32 *)(o + 0xA8) + rand_signed_float() * *(s16 *)(*(u8 **)(o + 8) + 0x24);
        L31_DIV8(v[0]);
        L31_DIV8(v[1]);
        L31_DIV8(v[2]);
        L31SP(0xE40055, 30, v, 1.0f, 0, 0);
    }
}

void levobj_33_nop(void) {
}

typedef struct {
    f32 m[16];
} L37M;
#define L37P ((u8 *)gPlayer)
#define L37_DIV8(f)                                                                                                    \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) - 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
void levobj_37_player_walk_to(LevelObj *o, u8 touching, s32 a2, Player *pl) {
    Vec3f d;
    Vec3f q;
    f32 y;
    f32 len;
    u8 *t;
    Player *p;
    u16 type;
    s32 f4;

    if (touching) {
        return;
    }
    t = o->script;
    o->flags &= 0xFFF9;
    if (*(u16 *)(t + 2) == 2) {
        cutscene_camera_update(o->mtx, t);
        return;
    }
    if (*(s16 *)(t + 0xE) < 0) {
        *(u16 *)(t + 8) = 0;
        return;
    }
    if (gCurLevel->triggers.switches[*(s16 *)(t + 0xE)].on != 1) {
        *(u16 *)(t + 8) = 0;
        return;
    }
    gPlayer->flags &= 0xF7;
    gPlayer->animLoop = 1;
    gPlayer->state = 0;
    if (*(u16 *)(o->script + 2) == 1) {
        y = o->mtx[3][1] / 8.0f;
    } else {
        y = ((f32 (*)(f32, f32, f32 *, s32))collision_get_floor)(o->mtx[3][0] / 8.0f,
                                                                  o->mtx[3][2] / 8.0f, &d.x, 0);
    }
    if (y < -500.0f) {
        y = 0.0f;
    }
    p = (Player *)((u8 *)gPlayer);
    if (*(u16 *)(o->script + 8) == 0 && *(u16 *)(o->script + 6) == 1) {
        *(L37M *)&p->mtx[0][0] = *(L37M *)&o->mtx[0][0];
        L37_DIV8(p->mtx[3][0]);
        L37_DIV8(p->mtx[3][1]);
        L37_DIV8(p->mtx[3][2]);
        *(u16 *)(o->script + 8) = 1;
    }
    d.x = (o->mtx[3][0] / 8.0f - p->mtx[3][0]) * 0.5f;
    d.y = (y - p->mtx[3][1]) * 0.5f;
    d.z = (o->mtx[3][2] / 8.0f - p->mtx[3][2]) * 0.5f;
    len = __builtin_fsqrt(d.x * d.x + d.z * d.z);
    if (!(len > 0.2f)) {
        gPlayer->vel.y = d.y;
        gPlayer->cameraRideTimer = 2;
        d.x = o->mtx[2][0];
        d.z = o->mtx[2][2];
        gPlayer->moveDir.x = d.x;
        gPlayer->moveDir.z = d.z;
        *(s32 *)&gPlayer->moveDir.y = 0;
        ((f32 (*)(void *))vec3_normalize)(&gPlayer->moveDir.x);
        ((s32 (*)(Vec3f, void *))player_camera_update)(d, ((u8 *)gPlayer));
        player_set_move_speed(0.0f, ((u8 *)gPlayer));
        return;
    }
    d.x /= len;
    d.z /= len;
    ((s32 (*)(Vec3f, void *))player_camera_update)(d, ((u8 *)gPlayer));
    type = *(u16 *)(o->script + 2);
    if (type == 1) {
        q.x = p->mtx[3][0];
        q.y = p->mtx[3][1];
        q.z = p->mtx[3][2];
        if ((u8)((s32 (*)(f32 *, f32, s32, s32, s32, s32))collision_sphere_hits)(&q.x, 1.0f, 0, 0, type, 0)) {
            if (gPlayer->airborne == type) {
                player_land(((u8 *)gPlayer));
            }
        } else if (gPlayer->airborne == 0) {
            gPlayer->airborne = 1;
            player_set_anim_frame(0, ((u8 *)gPlayer));
        }
    } else {
        player_land(((u8 *)gPlayer));
    }
    if (gPlayer->airborne != 0) {
        player_set_anim(6, ((u8 *)gPlayer));
        *(s16 *)&gPlayer->stateTimer = 0xE;
        gPlayer->state = 1;
        gPlayer->animSpeed = 1.2f;
    }
    gPlayer->vel.y = d.y;
    gPlayer->moveDir.x = d.x;
    gPlayer->moveDir.z = d.z;
    *(s32 *)&gPlayer->moveDir.y = 0;
    player_set_move_speed(len, ((u8 *)gPlayer));
    f4 = gPlayer->mode;
    gPlayer->cameraRideTimer = 2;
    if (f4 != 0) {
        if (f4 == 2) {
            player_set_anim(0x11, pl);
        }
    }
    gPlayer->prevPos = *(Vec3f *)&gPlayer->mtx[3][0];
}

typedef struct {
    f32 v[3];
} L35V;
extern L35V l35_cb8 __asm__("D_800E9CB8");
extern L35V l35_cc4 __asm__("D_800E9CC4");
extern f32 l35_cc4f __asm__("D_800E9CC4");
void levobj_35_camera_ctrl(LevelObj *o_, u8 touching, s32 a2, Player *pl) {
    f32 s[3];
    f32 u[3];
    f32 f[3];
    f32 k;
    f32 t;
    s16 idx;
    u8 lerp;
    u16 m;
    f32 *p;
    s8 *q;
    f32 w;

    lerp = 0;
    if (touching) {
        return;
    }
    o_->flags &= 0xFFF8;
    idx = (*(s16 *)(o_->script + 0xE));
    if (idx < 0 || gCurLevel->triggers.switches[idx].on != 1) {
        (*(u16 *)(o_->script + 0xA)) = 0;
        if ((*(u16 *)(o_->script + 8)) == 0 || ((*(u16 *)(o_->script + 6)) & 1)) {
            return;
        }
        (*(u16 *)(o_->script + 8))--;
        t = (*(u16 *)(o_->script + 8));
        gCameraBlend = 1.0f - t * 0.05f * t * 0.05f;
        lerp = 1;
    } else {
        if (pl->state == 0x18) {
            player_end_aim(pl, o_->script);
        }
        (*(u16 *)(o_->script + 8)) = 20;
        if ((*(u16 *)(o_->script + 0xA)) == 0) {
            (*(u16 *)(o_->script + 0xA)) = 1;
            if ((*(u16 *)(o_->script + 6)) & 2) {
                gCameraBlend = 0.1f;
            } else {
                gCameraBlend = 1.0f;
            }
        }
    }
    p = &gCameraBlend;
    if (*p < 1.0f) {
        *p += 0.05f;
    }
    gCameraScripted = 2;
    if ((*(u16 *)(*(u8 **)(((u8 *)o_) + 0x1C) + 4)) != 0 && gPlayer->cameraRideTimer == 0) {
        player_set_move_speed(0.0f, gPlayer);
        gPlayer->cameraRideTimer = 2;
    }
    p = &gCameraNegX;
    *p += (-o_->mtx[3][0] - *p) * gCameraBlend;
    gCameraNegY += (-o_->mtx[3][1] - gCameraNegY) * gCameraBlend;
    gCameraNegZ += (-(*(f32 *)(((u8 *)o_) + 0xA8)) - gCameraNegZ) * gCameraBlend;
    switch ((*(u16 *)(*(u8 **)(((u8 *)o_) + 0x1C) + 2))) {
    case 0:
        break;
    case 1:
        gCameraTargetX = pl->mtx[3][0] * 8.0f;
        gCameraTargetY = (*(f32 *)((u8 *)pl + 0x34) + 7.0f) * 8.0f;
        gCameraTargetZ = *(f32 *)((u8 *)pl + 0x38) * 8.0f;
        break;
    case 2:
        if (o_->mover != NULL && o_->mover->flags & 2) {
            gCameraTargetX = o_->mtx[3][0] + o_->mtx[0][0] * 4.0f;
            gCameraTargetY = (*(f32 *)(((u8 *)o_) + 0xA4)) + (*(f32 *)(((u8 *)o_) + 0x74)) * 4.0f;
            gCameraTargetZ = (*(f32 *)(((u8 *)o_) + 0xA8)) + (*(f32 *)(((u8 *)o_) + 0x78)) * 4.0f;
        } else {
            gCameraTargetX = o_->mtx[3][0] + o_->mtx[2][0] * 4.0f;
            gCameraTargetY = (*(f32 *)(((u8 *)o_) + 0xA4)) + (*(f32 *)(((u8 *)o_) + 0x94)) * 4.0f;
            gCameraTargetZ = (*(f32 *)(((u8 *)o_) + 0xA8)) + (*(f32 *)(((u8 *)o_) + 0x98)) * 4.0f;
        }
        break;
    }
    if (lerp) {
        f[0] = -(gCameraTargetX * (1.0f - gCameraBlend) + pl->mtx[3][0] * 8.0f * gCameraBlend) - gCameraNegX;
        f[1] = -(gCameraTargetY * (1.0f - gCameraBlend) + (pl->mtx[3][1] + 7.0f) * 8.0f * gCameraBlend) - gCameraNegY;
        f[2] = -(gCameraTargetZ * (1.0f - gCameraBlend) + pl->mtx[3][2] * 8.0f * gCameraBlend) - gCameraNegZ;
    } else {
        k = 1.0f - gCameraBlend;
        f[0] = -gCameraTargetX - gCameraNegX;
        f[1] = -gCameraTargetY - gCameraNegY;
        f[2] = -gCameraTargetZ - gCameraNegZ;
        f[0] = gCameraBlend * f[0] + k * *(f32 *)&D_800E9CB8;
        f[1] = gCameraBlend * f[1] + k * D_800E9CBC;
        f[2] = gCameraBlend * f[2] + k * D_800E9CC0;
    }
    ((void (*)(f32 *))vec3_normalize)(f);
    gCameraForwardX = -f[0];
    gCameraForwardY = -f[1];
    gCameraForwardZ = -f[2];
    s[1] = 0.0f;
    s[0] = f[2];
    s[2] = -f[0];
    ((void (*)(f32 *))vec3_normalize)(s);
    gCameraRightX = -s[0];
    gCameraRightY = -s[1];
    gCameraRightZ = -s[2];
    vec3_cross(u, s, f);
    gCameraUpX = -u[0];
    gCameraUpY = -u[1];
    gCameraUpZ = -u[2];
    if ((*(u16 *)(*(u8 **)(((u8 *)o_) + 0x1C) + 8)) == 0) {
        q = &D_800C6300;
        gCameraParams = q;
        *q = 8;
        D_800C6304 = 0;
        D_800C6302 = 0;
        gCameraLookOffsetX = 0;
        gCameraLookOffsetZ = 0;
        D_800E9CB4 = 30.0f;
        gCameraBlend = 0.02f;
        gCameraPosX = gCameraNegX / 8.0f;
        gCameraPosZ = gCameraNegZ / 8.0f;
        gCameraPosY = gCameraNegY / 8.0f + 7.0f;
{ f32 y2; f32 z2, zz; register f32 X asm("$f12"); register f32 Z asm("$f10"); f32 Y; register s32 i asm("$3"); s32 i2, i3;
 l35_cc4f = -gCameraPosX - *(f32 *)((u8 *)pl + 0x30);
 y2 = -gCameraPosY - *(f32 *)((u8 *)pl + 0x34);
 Y = -gCameraNegY; X = -gCameraNegX; Z = -gCameraNegZ; Y = Y - 7.0f; 
 i = (s32)X; asm(""); D_800E9CC8 = y2; z2 = -gCameraPosZ; zz = *(f32 *)((u8 *)pl + 0x38);
 D_800C6302 = i;  i2 = (s32)Z; asm(""); z2 = z2 - zz; asm(""); D_800C6306 = i2; asm(""); i3 = (s32)Y; D_800C6304 = i3; asm(""); D_800E9CCC = z2; asm(""); }
        l35_cb8 = l35_cc4;
        gCameraBlendFrames = 30;
    }
}

void levobj_36_camera_set(LevelObj *arg0, s32 arg1) {
    s16 idx;

    if (!(arg1 & 0xFF)) {
        arg0->flags = (u16)(arg0->flags & 0xFFF8);
        idx = M2C_FIELD(arg0->script, s16 *, 0xE);
        if ((idx >= 0) && (gCurLevel->triggers.switches[idx].on == 1)) {
            gCameraScripted = 2;
            gCameraTargetX = M2C_FIELD(arg0, f32 *, 0xA0);
            gCameraTargetY = M2C_FIELD(arg0, f32 *, 0xA4);
            gCameraTargetZ = M2C_FIELD(arg0, f32 *, 0xA8);
        }
    }
}

typedef struct {
    s16 x, y, z;
    u16 f;
    s16 s, t;
    s8 nx, ny, nz;
    u8 a;
} L38V;
typedef struct {
    s16 x, y, z;
    u16 f;
    s16 s, t;
    u8 r, g, b, a;
} L38D;
typedef struct {
    u16 n;
    u8 p2[0xA];
    L38V *vtx;
} L38M;
void levobj_38_env_map(LevelObj *o) {
    f32 v[3];
    f32 m[4][4];
    L38V *s;
    L38D *d;
    s32 n;

    mtxf_mul(m, o->mtx, &gCameraRightX);
    s = ((L38M *)o->model)->vtx;
    n = ((L38M *)o->model)->n & 0x3FF;
    d = o->vtx;
    for (; n > 0; n--) {
        v[0] = s->nx * m[0][0] + s->ny * m[1][0] + s->nz * m[2][0];
        v[1] = s->nx * m[0][1] + s->ny * m[1][1] + s->nz * m[2][1];
        v[2] = s->nx * m[0][2] + s->ny * m[1][2] + s->nz * m[2][2];
        ((void (*)(f32 *))vec3_normalize)(v);
        v[0] *= 512.0f;
        v[1] *= 512.0f;
        d->s = v[0];
        d->t = v[1];
        d->r = 0xFF;
        d->g = 0xFF;
        d->b = 0xFF;
        s++;
        d++;
    }
}

typedef struct {
    s16 w[4][16];
} L3bW;
typedef struct {
    f32 m[16];
} L3bM;
typedef struct {
    f32 dim[4];
    f32 scl[4];
    f32 off[4];
    s16 inc[4];
    s16 dec[4];
    u16 ctr[4];
    s16 nfr[4];
    s16 max[4];
    u16 cur[4];
    s16 amp[3][4];
    u16 dir[4];
    u16 flag[4];
    L3bM mtx;
    u16 type[4];
    u16 frm[4];
    L3bW wave;
} L3bS;
#define L3ST (*(u8 **)(o + 0x1C))
void levobj_3B_pulse_scale(LevelObj *o, u8 touching, s32 a2, s32 a3, LevelState *lvl) {
    L3bS s;
    u16 i;
    f32 f;
    u16 t;

    s.wave = *(L3bW *)&D_800C2AA8;
    if ((u8)touching != 0) {
        return;
    }
    if (*(s16 *)(o->script + 0xE) >= 0 && lvl->triggers.switches[*(s16 *)(o->script + 0xE)].on == 0) {
        return;
    }
    switch (*(u16 *)(o->script + 2)) {
    case 0:
        s.amp[2][0] = -2;
        s.inc[0] = 2;
        s.dec[0] = 7;
        s.max[0] = 0x10;
        s.type[0] = 1;
        s.nfr[0] = 1;
        s.ctr[0] = 0;
        s.amp[1][0] = 8;
        s.inc[1] = 2;
        s.dec[1] = 7;
        s.max[1] = 0x10;
        s.type[1] = 1;
        s.nfr[1] = 1;
        s.ctr[1] = 0;
        s.amp[0][0] = 8;
        s.inc[2] = 2;
        s.dec[2] = 7;
        s.max[2] = 0x10;
        s.type[2] = 1;
        s.nfr[2] = 1;
        break;
    case 1:
        s.amp[0][0] = 4;
        s.amp[1][0] = 4;
        s.inc[0] = 1;
        s.dec[0] = 1;
        s.max[0] = 0xF;
        s.type[0] = 2;
        s.nfr[0] = 1;
        s.ctr[0] = 0;
        s.inc[1] = 1;
        s.dec[1] = 1;
        s.max[1] = 0xF;
        s.type[1] = 3;
        s.nfr[1] = 1;
        s.ctr[1] = 1;
        s.amp[2][0] = 0; asm("");
        s.inc[2] = 1;
        s.dec[2] = 1;
        s.max[2] = 0xF;
        s.type[2] = 2;
        s.nfr[2] = 1;
        goto out1;
    case 2:
        { register s32 one asm("$3"); register s32 fif asm("$4"); register s32 two asm("$5"); register s32 fo asm("$2");
        fo = 4; asm(""); one = 1; asm(""); fif = 0xF; asm(""); two = 2; asm("");
        s.amp[0][0] = fo;
        s.amp[1][0] = 8;
        s.type[1] = 3;
        s.inc[0] = one;
        s.dec[0] = one;
        s.max[0] = fif;
        s.type[0] = two;
        s.nfr[0] = one;
        s.ctr[0] = 0;
        s.inc[1] = one;
        s.dec[1] = one;
        s.max[1] = fif;
        s.nfr[1] = one;
        s.ctr[1] = one;
        s.amp[2][0] = -4;
        s.inc[2] = one;
        s.dec[2] = one;
        s.max[2] = fif;
        s.type[2] = two;
        s.nfr[2] = one;
        break; }
    default:
        { register s32 sx asm("$4"); register s32 mx asm("$8"); register s32 two asm("$7"); register s32 one asm("$3"); register s32 fif asm("$6"); register s32 fo asm("$5"); register s32 me asm("$2");
        sx = 0x10; asm("":"=r"(sx):"0"(sx)); mx = -0x10; asm(""); two = 2; asm(""); one = 1; asm(""); fif = 0xF; asm(""); fo = 4; asm(""); me = -8; asm("");
        s.amp[1][0] = me;
        s.amp[1][1] = me;
        s.amp[1][2] = me;
        s.amp[0][0] = sx;
        s.amp[0][1] = sx;
        s.amp[0][2] = sx;
        s.amp[0][3] = mx;
        s.inc[0] = two;
        s.dec[0] = one;
        s.max[0] = fif;
        s.type[0] = one;
        s.nfr[0] = fo;
        s.ctr[0] = 0;
        s.amp[1][3] = 0x20;
        s.inc[1] = two;
        s.dec[1] = one;
        s.max[1] = fif;
        s.type[1] = one;
        s.nfr[1] = fo;
        s.ctr[1] = one;
        s.amp[2][0] = sx;
        s.amp[2][1] = sx;
        s.amp[2][2] = sx;
        s.amp[2][3] = mx;
        s.inc[2] = two;
        s.dec[2] = one;
        s.max[2] = fif;
        s.type[2] = one;
        s.nfr[2] = fo;
        break; }
    }
    asm("");
out1:
    s.ctr[2] = 0;
    if (!(*(u16 *)(o->script + 0xA) & 0x1000)) {
        *(u16 *)(o->script + 8) = 0;
        *(u16 *)(o->script + 0xA) = 0x1000;
        *(u16 *)(o->script + 0xC) = 0;
    }
    s.cur[0] = *(u16 *)(o->script + 8) >> 8;
    s.cur[1] = o->script[9];
    s.cur[2] = o->script[0xB];
    s.dir[0] = *(u16 *)(o->script + 0xA) & 0x8000;
    s.dir[1] = *(u16 *)(o->script + 0xA) & 0x4000;
    { u16 h; register u8 *q asm("$2") = o->script; i = 0; asm(""::"r"(i),"r"(q)); h = *(u16 *)(q + 0xA); asm("");
    s.flag[0] = 0;
    s.flag[1] = 0;
    s.flag[2] = 0;
    s.dir[2] = h & 0x2000; }
    for (; i < 3; i++) {
        if (s.dir[i] == 0) {
            t = s.cur[i] + s.inc[i]; s.cur[i] = t;
            if ((s16)t >= s.max[i]) {
                s.dir[i] = 1;
                s.cur[i] = t - s.inc[i];
                if (*(s16 *)(o->script + 0xE) >= 0) {
                    lvl->triggers.switches[*(s16 *)(o->script + 0xE)].on = 0;
                    s.cur[i] = 0;
                    s.dir[i] = 0;
                }
            }
        } else if (t = s.cur[i] - s.dec[i], s.cur[i] = t, (s16)t < 0) {
            s.flag[i] = 1;
            s.dir[i] = 0;
            s.cur[i] = t + s.dec[i];
        }
    }
    s.dim[0] = *(s16 *)(o->model + 0x26) - *(s16 *)(o->model + 0x20);
    s.dim[1] = *(s16 *)(o->model + 0x28) - *(s16 *)(o->model + 0x22);
    s.dim[2] = *(s16 *)(o->model + 0x2A) - *(s16 *)(o->model + 0x24);
    for (i = 0; i < 3; i++) {
        s.frm[i] = (*(u16 *)(o->script + 0xC) >> ((2 - i) * 4)) & 0xF;
    }
    for (i = 0; i < 3; i++) {
        f = (f32)(s.amp[i][s.frm[i]] * s.wave.w[s.type[i]][(s16)s.cur[i]]) / 8192.0f + 1.0f;
        s.scl[i] = f;
        if (s.ctr[i] != 0) {
            s.off[i] = (1.0f - f) * s.dim[i] / 2.0f;
        } else {
            s.off[i] = 0.0f;
        }
    }
    if (o->mover != NULL) {
        s.mtx = *(L3bM *)&o->mover->mtx40[0][0];
        s.mtx.m[12] -= s.off[0];
        s.mtx.m[13] -= s.off[1];
        s.mtx.m[14] -= s.off[2];
    } else {
        s.mtx = *(L3bM *)&o->mtx[0][0];
        s.mtx.m[12] += gPulseOffsetX - s.off[0];
        s.mtx.m[13] += gPulseOffsetY - s.off[1];
        s.mtx.m[14] += gPulseOffsetZ - s.off[2];
    }
    s.mtx.m[0] *= s.scl[0];
    s.mtx.m[4] *= s.scl[0];
    s.mtx.m[8] *= s.scl[0];
    s.mtx.m[1] *= s.scl[1];
    s.mtx.m[5] *= s.scl[1];
    s.mtx.m[9] *= s.scl[1];
    s.mtx.m[2] *= s.scl[2];
    s.mtx.m[6] *= s.scl[2];
    s.mtx.m[10] *= s.scl[2];
    if (o->mover != NULL) {
        o->mover->flags |= 1;
        *(L3bM *)&o->mtx[0][0] = s.mtx;
    } else {
        guMtxF2L(&s.mtx, o->drawMtx);
    }
    for (i = 0; i < 3; i++) {
        if (s.flag[i] != 0) {
            if (++s.frm[i] >= (u16)s.nfr[i]) {
                s.frm[i] = 0;
            }
        }
    }
    *(u16 *)(o->script + 0xC) = 0;
    for (i = 0; i < 3; i++) {
        *(u16 *)(o->script + 0xC) |= s.frm[i] << ((2 - i) * 4);
    }
    *(u16 *)(o->script + 8) = s.cur[0] << 8;
    *(u16 *)(o->script + 8) |= s.cur[1];
    *(u16 *)(o->script + 0xA) = s.cur[2];
    *(u16 *)(o->script + 0xA) |= 0x1000;
    if (s.dir[0] != 0) {
        *(u16 *)(o->script + 0xA) |= 0x8000;
    }
    if (s.dir[1] != 0) {
        *(u16 *)(o->script + 0xA) |= 0x4000;
    }
    if (s.dir[2] != 0) {
        *(u16 *)(o->script + 0xA) |= 0x2000;
    }
}

void levobj_3A_hurt_bounce(LevelObj *o, u8 touching, s32 a2, Player *pl) {
    LvSfxData *d;
    o->flags &= ~4;
    if (touching) {
        if ((u32)(pl->state - 0x10) >= 2) {
            if ((u8)player_add_health(pl, -((LvSfxData *)o->script)->period)) {
                ((void (*)(void *, f32, f32, f32))player_hurt_bounce)(pl, 0.0f, 2.0f, 0.0f);
            }
        }
    } else {
        ((LvSfxData *)o->script)->count++;
        d = ((LvSfxData *)o->script);
        if (d->count >= d->x4 + 1) {
            d->count = 0;
            levobj_advance_anim_frame(o);
        }
    }
}

void levobj_3C_face_camera(LevelObj *o) {
    f32 side[3];
    f32 fwd[3];
    f32 up[3];
    f32 cam[3];
    fwd[0] = o->mtx[1][0];
    fwd[1] = o->mtx[1][1];
    fwd[2] = o->mtx[1][2];
    cam[0] = gCameraForwardX;
    cam[1] = gCameraForwardY;
    cam[2] = gCameraForwardZ;
    ((void (*)(f32 *, f32 *, f32 *))vec3_cross)(side, fwd, cam);
    ((void (*)(f32 *))vec3_normalize)(side);
    ((void (*)(f32 *, f32 *, f32 *))vec3_cross)(up, fwd, side);
    ((void (*)(f32 *))vec3_normalize)(up);
    o->mtx[0][0] = side[0];
    o->mtx[0][1] = side[1];
    o->mtx[0][2] = side[2];
    o->mtx[2][0] = -up[0];
    o->mtx[2][1] = -up[1];
    o->mtx[2][2] = -up[2];
}

typedef struct {
    u16 type;
    u16 x2;
    u16 x4;
    u16 dist;
    u16 st;
    u16 flag;
    u16 c;
    s16 trig;
    s16 t2;
} L3dD;
#define L3D (*(L3dD **)(o + 0x1C))
#define L3D_F(i) ((*(u8 **)((u8 *)gCurLevel + 0x178))[(i) * 8])
void levobj_3D_npc_talk(LevelObj *o, s32 touching, s32 a2, Player *pl) {
    f32 v[3];
    f32 d;
    u16 n;
    u8 lo;
    u8 hi;
    u8 ok;

    ok = 0;
    if (((L3dD *)o->script)->trig < 0 || gCurLevel->triggers.switches[((L3dD *)o->script)->trig].on == 1 || ((L3dD *)o->script)->type == 0x4D) {
        ok = 1;
    }
    if (ok) {
        lo = ((L3dD *)o->script)->c;
        hi = ((L3dD *)o->script)->c >> 8;
        if (((L3dD *)o->script)->st != 0) {
            hi = 1;
        }
        if (((L3dD *)o->script)->type == 0x3D && ((L3dD *)o->script)->st != 0) {
            if (lo == 0) {
                lo = 4;
            } else if (lo >= 2) {
                lo--;
            }
        }
        if (((L3dD *)o->script)->t2 >= 0 && gCurLevel->triggers.switches[((L3dD *)o->script)->t2].on == 0) {
            ((L3dD *)o->script)->st = 0;
        }
        if (((L3dD *)o->script)->type != 0x50) {
            if (((L3dD *)o->script)->dist == 0) {
                ((L3dD *)o->script)->dist = 30;
            }
            v[0] = o->mtx[3][0] / 8.0f - pl->mtx[3][0];
            v[1] = o->mtx[3][1] / 8.0f - pl->mtx[3][1];
            v[2] = o->mtx[3][2] / 8.0f - pl->mtx[3][2];
            d = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
            d = __builtin_fsqrt(d);
            if (((L3dD *)o->script)->dist < d) {
                goto end;
            }
        }
        n = ((L3dD *)o->script)->x2;
        if (((L3dD *)o->script)->type != 0x50) {
            if (((L3dD *)o->script)->st == 1 && ((L3dD *)o->script)->x4 != 0) {
                n = ((L3dD *)o->script)->x4;
            }
        }
        if (((L3dD *)o->script)->type == 0x50) {
            dialog_show_timed((u16)(n - 1), ((u8 *)o->script)[5], &((L3dD *)o->script)->st, ((L3dD *)o->script)->t2, ((L3dD *)o->script)->trig);
        } else if (((L3dD *)o->script)->type == 0x3D && ((L3dD *)o->script)->st == 0) {
            dialog_show((u16)(n - 1), hi, &((L3dD *)o->script)->st, ((L3dD *)o->script)->t2, -1);
        } else if (((L3dD *)o->script)->type == 0x3D && lo != 1) {
        } else {
            if ((u8)dialog_show_choice((u16)(n - 1), hi, &((L3dD *)o->script)->st, ((L3dD *)o->script)->t2, ((L3dD *)o->script)->trig) && ((L3dD *)o->script)->flag == 0) {
                ((L3dD *)o->script)->flag = 1;
            }
        }
    end:
        ((L3dD *)o->script)->c = lo | (hi << 8);
    }
}

void levobj_3E_npc_talk_a(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    ((void (*)(s32, s32, s32, s32, s32))levobj_3D_npc_talk)(arg0, arg1 & 0xFF, arg2, arg3, arg4);
}

void levobj_4D_npc_talk_b(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    ((void (*)(s32, s32, s32, s32, s32))levobj_3D_npc_talk)(arg0, arg1 & 0xFF, arg2, arg3, arg4);
}

typedef struct {
    u8 b[5];
} L3fB5;
#define L3F_ST (*(u8 **)(o + 0x1C))
#define L3F_XA (*(u16 *)(L3F_ST + 0xA))
#define L3F_SET(v)                                                                                                     \
    {                                                                                                                  \
        L3F_XA = L3F_ST[0xB];                                                                                          \
        L3F_XA |= v;                                                                                                   \
    }
void levobj_3F_sign(u8 *o, u8 flag) {
    L3fB5 a = *(L3fB5 *)&D_800C2B28;
    L3fB5 b = *(L3fB5 *)&D_800C2B30;

    *(u16 *)(o + 0xC8) &= 0xFFF9;
    *(u16 *)(L3F_ST + 0xC) = 0xA0;
    if (flag != 0) {
        return;
    }
    if (*(s32 *)(*(u8 **)(o + 8) + 4) == 0) {
        return;
    }
    (*(u16 *)(L3F_ST + 8))++;
    if (b.b[L3F_XA & 0xFF] < *(u16 *)(L3F_ST + 8)) {
        L3F_XA &= 0xFF00;
        L3F_XA |= L3F_XA >> 8;
        *(u16 *)(L3F_ST + 8) = a.b[L3F_ST[0xB]];
    }
    {
        u16 k = L3F_ST[0xB];
        if (k == 1) {
            L3F_XA = k;
            L3F_XA |= 0x200;
        } else if (k == 2) {
            L3F_XA = k;
            L3F_XA |= 0x300;
        } else if (k == 3) {
            L3F_XA = k;
            L3F_XA |= 0x100;
        }
    }
    if (gCurLevel->triggers.switches[gCurLevel->slotSwitchId].on == 1) {
        L3F_SET(0x400)
        return;
    }
    {
        s32 k2 = L3F_ST[0xB];
        if (k2 == 1 || k2 == 2) {
            goto A;
        }
        if (k2 == 3) {
            goto A;
        }
        if (((u8 (*)(void))dialog_is_open)() == 1) {
            L3F_SET(0x100)
        }
        return;
    A:
        if (((u8 (*)(void))dialog_is_open)() == 0) {
            L3F_SET(0)
        }
    }
}

const u32 rodata_800C2AA8[] __asm__("D_800C2AA8") = {
    0x00000010, 0x00200030, 0x00400050, 0x00600070, 0x00800090, 0x00A000B0, 0x00C000D0, 0x00E000F0,
    0x00000002, 0x0006000E, 0x00190028, 0x00410064, 0x009C00BF, 0x00D800E7, 0x00F200FA, 0x00FE0100,
    0x00000000, 0x00C000E6, 0x00C00000, 0x0073009A, 0x00730000, 0x00660080, 0x00660000, 0x00000000,
    0x000000DA, 0x011A00DA, 0x00000080, 0x009A0080, 0x00000026, 0x00400026, 0x00000000, 0x00000000,
};

const u32 rodata_800C2B28[] __asm__("D_800C2B28") = { 0x00100000, 0x20000000 };

const u32 rodata_800C2B30[] __asm__("D_800C2B30") = { 0x0F1F1F1F, 0x2F000000 };

void levobj_40_weapon_check(LevelObj *o, u8 touching, s32 a2, Player *p, LevelState *lvl) {
    s32 w = 0;
    if (((LvSfxData *)o->script)->flag >= 0) {
        switch (((LvSfxData *)o->script)->period) {
            case 4:
                w = 0;
                break;
            case 5:
                w = 1;
                break;
            case 6:
                w = 2;
                break;
            case 7:
                w = 3;
                break;
            case 8:
                w = 5;
                break;
            case 9:
                w = 6;
                break;
            case 10:
                w = 7;
                break;
            case 11:
                w = 8;
                break;
            case 12:
                w = 9;
                break;
            case 13:
                w = 10;
                break;
            case 14:
                w = 11;
                break;
            case 15:
                w = 12;
                break;
            case 18:
                w = 4;
                break;
        }
        if (w == 11) {
            if (p->curWeapon != w) {
                trigger_fire(&lvl->triggers.switchCount, ((LvSfxData *)o->script)->flag, 1, lvl);
            } else {
                trigger_fire(&lvl->triggers.switchCount, ((LvSfxData *)o->script)->flag, 0, lvl);
            }
        } else if (p->weapons[w].ammo == 0 || p->curWeapon != w) {
            trigger_fire(&lvl->triggers.switchCount, ((LvSfxData *)o->script)->flag, 1, lvl);
        } else {
            trigger_fire(&lvl->triggers.switchCount, ((LvSfxData *)o->script)->flag, 0, lvl);
        }
    }
}

s32 levobj_is_whipped();
typedef struct {
    u16 type;
    u16 x;
    u16 z;
    u16 y;
    u16 cnt;
    u8 pA[4];
    s16 trig;
    s16 flag;
} L42D;
void levobj_42_whip_switch(LevelObj *o, s32 touching, s32 a2, u8 *pl, LevelState *lvl) {
    L42D *d;
    f32 s;
    f32 v[3];
    f32 w[3];
    u8 *m;

    {
        s16 f = ((L42D *)o->script)->flag;
        if (f >= 0 && lvl->triggers.switches[f].on == 1) {
            return;
        }
    }
    s = 1.0f;
    if ((u8)((s32 (*)(u8 *))levobj_is_whipped)(o)) {
        if (((L42D *)o->script)->trig >= 0) {
            trigger_fire(&lvl->triggers, ((L42D *)o->script)->trig, 1, lvl);
        }
        s = 3.0f;
    }
    d = o->script;
    if (d->type == 0x56) {
        return;
    }
    ((L42D *)o->script)->cnt++;
    if (((L42D *)o->script)->cnt != 20) {
        return;
    }
    v[0] = (((L42D *)o->script)->x - 128.0f) / 4.0f;
    v[1] = (((L42D *)o->script)->y - 128.0f) / 4.0f;
    v[2] = (((L42D *)o->script)->z - 128.0f) / 4.0f;
    if (o->mover != NULL) {
        v[0] = v[0] + (o->mover->pivot.x * o->mtx[0][0] +
                       o->mover->pivot.y * o->mtx[1][0] +
                       o->mover->pivot.z * o->mtx[2][0]) /
                          8.0f;
        v[1] = v[1] + (o->mover->pivot.x * o->mtx[0][1] +
                       o->mover->pivot.y * o->mtx[1][1] +
                       o->mover->pivot.z * o->mtx[2][1]) /
                          8.0f;
        v[2] = v[2] + (o->mover->pivot.x * o->mtx[0][2] +
                       o->mover->pivot.y * o->mtx[1][2] +
                       o->mover->pivot.z * o->mtx[2][2]) /
                          8.0f;
    }
    w[0] = o->mtx[3][0] / 8.0f + v[0];
    w[1] = o->mtx[3][1] / 8.0f + v[1];
    w[2] = o->mtx[3][2] / 8.0f + v[2];
    ((L42D *)o->script)->cnt = 0;
    ((void *(*)(s32, s32, f32 *, f32, s32, s32))obj_spawn)(0x0745008D, 10, w, s, 0, 0);
}

void levobj_43_timer_trigger(LevelObj *arg0) {
    s16 idx;
    u8 *p;

    p = arg0->script;
    idx = *(s16 *)(p + 0xE);
    if ((idx != -1) && (gCurLevel->triggers.switches[idx].on == 1)) {
        timer_start(*(u16 *)(p + 2) + (*(u16 *)(p + 4) * 0x14), idx, *(s16 *)(p + 0x10));
    }
}


#define L44_DIV8(f)                                                                                                    \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) - 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
void levobj_44_timed_jet(LevelObj *o_, u8 touching, s32 a2, Player *pl) {
    f32 p[3];
    f32 vel[3];
    f32 vx, vy, vz;
    f32 q[3];
    f32 d[3];
    u8 tbl[4][10] = {
        { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
        { 40, 80, 0, 0, 0, 0, 0, 0, 0, 0 },
        { 40, 10, 40, 40, 0, 0, 0, 0, 0, 0 },
        { 60, 10, 60, 10, 60, 60, 0, 0, 0, 0 },
    };
    u8 hit;
    u16 ph;
    u32 n;
    u32 cnt;
    s32 t;

    hit = 0;
    if (touching) {
        return;
    }
    if ((*(u16 *)(o_->script + 4)) != 0) {
        (*(u16 *)(o_->script + 0xA))++;
        if (tbl[(*(u16 *)(o_->script + 4))][(*(u16 *)(o_->script + 0xA)) >> 8] < ((*(u16 *)(o_->script + 0xA)) & 0xFF)) {
            (*(u16 *)(o_->script + 0xA)) = ((*(u16 *)(o_->script + 0xA)) & 0xFF00) + 0x100;
            hit = 1;
            if (tbl[(*(u16 *)(o_->script + 4))][(*(u16 *)(o_->script + 0xA)) >> 8] == 0) {
                (*(u16 *)(o_->script + 0xA)) = 0;
            }
        }
    }
    if ((*(u16 *)(o_->script + 8)) == 1) {
        if (hit) {
            (*(u16 *)(o_->script + 8)) = 0;
            p[0] = o_->mtx[3][0];
            p[1] = o_->mtx[3][1];
            p[2] = o_->mtx[3][2];
            switch ((*(u16 *)(o_->script + 2))) {
            case 2:
            case 5:
                sfx_play_3d(&gSfxPlayer, 0x7E, 0x64, 0x64, &gCameraMatrix, p, o_, 3);
                break;
            case 0:
            case 1:
            case 3:
            case 4:
                sfx_play_3d(&gSfxPlayer, 0x197, 0x64, 0x64, &gCameraMatrix, p, o_, 3);
                break;
            }
        }
        return;
    }
    if ((*(u16 *)(o_->script + 4)) != 0) {
        if (hit) {
            (*(u16 *)(o_->script + 8)) = 1;
            switch ((*(u16 *)(o_->script + 2))) {
            case 0:
                sfx_stop_obj_id(&gSfxPlayer, 0x19B, o_, 3);
                break;
            case 1:
                sfx_stop_obj_id(&gSfxPlayer, 0x19B, o_, 3);
                break;
            case 2:
                break;
            case 3:
                sfx_stop_obj_id(&gSfxPlayer, 0x19B, o_, 3);
                break;
            case 4:
                sfx_stop_obj_id(&gSfxPlayer, 0x19B, o_, 3);
                break;
            case 5:
                break;
            }
        }
    } else if (o_->props != NULL && (o_->props->flags & 8)) {
        p[0] = o_->mtx[3][0];
        p[1] = o_->mtx[3][1];
        p[2] = o_->mtx[3][2];
        switch ((*(u16 *)(o_->script + 2))) {
        case 0:
            sfx_play_3d(&gSfxPlayer, 0x199, 0x3C, 0x64, &gCameraMatrix, p, o_, 3);
            break;
        case 2:
        case 5:
            sfx_play_3d(&gSfxPlayer, 0x7F, 0x3C, 0x64, &gCameraMatrix, p, o_, 3);
            break;
        case 1:
        case 3:
        case 4:
            sfx_play_3d(&gSfxPlayer, 0x19D, 0x3C, 0x64, &gCameraMatrix, p, o_, 3);
            break;
        }
    }
    vel[0] = vx = o_->mtx[1][0];
    vel[1] = vy = o_->mtx[1][1];
    vel[2] = vz = o_->mtx[1][2];
    p[0] = o_->mtx[3][0] + vx * *(s16 *)(o_->model + 0x26);
    p[1] = o_->mtx[3][1] + vy * *(s16 *)(o_->model + 0x28);
    p[2] = o_->mtx[3][2] + vz * *(s16 *)(o_->model + 0x2A);
    L44_DIV8(p[0]);
    L44_DIV8(p[1]);
    L44_DIV8(p[2]);
    q[0] = p[0] + vx * 20.0f;
    q[1] = p[1] + vy * 20.0f;
    q[2] = p[2] + vz * 20.0f;
    d[0] = pl->mtx[3][0] - q[0];
    d[1] = pl->mtx[3][1] + 4.0f - q[1];
    d[2] = pl->mtx[3][2] - q[2];
    if (d[0] * d[0] + d[1] * d[1] + d[2] * d[2] < 400.0f) {
        gTimedJetTouching = 1;
    }
    vel[0] = vx;
    vel[1] = vy;
    vel[2] = vz;
    ph = (*(u16 *)(o_->script + 0xA)) & 3;
    if (ph == 0) {
        vel[0] = vx - 0.1f;
    } else if (ph == 1) {
        vel[0] = vx + 0.1f;
    }
    vel[1] += ((rand_byte() & 0xF) - 7) * 0.02f;
    vel[2] += ((rand_byte() & 0xF) - 7) * 0.02f;
    n = (u16)(tbl[(*(u16 *)(o_->script + 4))][(*(u16 *)(o_->script + 0xA)) >> 8] - ((*(u16 *)(o_->script + 0xA)) & 0xFF));
    cnt = 20;
    if (n < 20) {
        cnt = n >> 1;
    }
    t = cnt == 0;
    if (t | hit) {
        cnt = 1;
    }
    switch ((*(u16 *)(o_->script + 2))) {
    case 0:
        ((void (*)(s32, s32, f32 *, f32, f32 *, s32))obj_spawn)(0x8C0401, cnt, p, 2.0f, vel, 0);
        break;
    case 1:
        ((void (*)(s32, s32, f32 *, f32, f32 *, s32))obj_spawn)(0x08AD0510, cnt, p, 2.0f, vel, 0);
        break;
    case 2:
    case 5:
        ((void (*)(s32, s32, f32 *, f32, f32 *, s32))obj_spawn)(0xE40001, cnt, p, 2.0f, vel, 0);
        break;
    case 3:
        ((void (*)(s32, s32, f32 *, f32, f32 *, s32))obj_spawn)(0x8C0401, cnt, p, 2.0f, vel, 0);
        break;
    case 4:
        ((void (*)(s32, s32, f32 *, f32, f32 *, s32))obj_spawn)(0x02E40801, cnt, p, ph, vel, 0);
        break;
    }
}

typedef struct {
    u8 p0[2];
    u16 open;
    u8 p4[4];
    u16 anim;
    u8 pA[2];
    u16 state;
    s16 flag;
} L45D;
typedef struct {
    u8 p0[4];
    s32 type;
} L45M;
void levobj_45_door(LevelObj *o, u8 force, s32 a2) {
    if (((L45D *)o->script)->open == 0) {
        o->flags = (o->flags & ~4) | 2;
    }
    if (((L45D *)o->script)->flag != -1 && ((L45M *)o->model)->type == 4) {
        if (((L45D *)o->script)->open == 1 && ((force == 1) & (a2 != 0))) {
            return;
        }
        if (force) {
            gCurLevel->triggers.switches[((L45D *)o->script)->flag].on = 1;
        }
        switch (((L45D *)o->script)->state) {
            case 0:
                if (gCurLevel->triggers.switches[((L45D *)o->script)->flag].on == 1) {
                    ((L45D *)o->script)->state = 1;
                    sfx_play(&gSfxPlayer, 0xD0, 0x7F, 0x64, NULL, 3);
                }
                ((L45D *)o->script)->anim = 0;
                break;
            case 1:
                ((L45D *)o->script)->state = 2;
                ((L45D *)o->script)->anim = 1;
                break;
            case 2:
                ((L45D *)o->script)->state = 3;
                ((L45D *)o->script)->anim = 1;
                break;
            case 3:
                if (gCurLevel->triggers.switches[((L45D *)o->script)->flag].on == 0) {
                    ((L45D *)o->script)->state = 4;
                }
                ((L45D *)o->script)->anim = 2;
                break;
            case 4:
                ((L45D *)o->script)->state = 5;
                ((L45D *)o->script)->anim = 3;
                break;
            case 5:
                ((L45D *)o->script)->state = 0;
                ((L45D *)o->script)->anim = 3;
                break;
        }
    }
}

void levobj_48_flag_anim_a(LevelObj *arg0, s32 arg1) {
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
        temp_a1 = M2C_FIELD(arg0->script, s16 *, 0xE);
        if (temp_a1 >= 0) {
            if (gCurLevel->triggers.switches[temp_a1].on == 1) {
                var_a2 = 0x10;
                var_a3 = 0x21;
            }
        }
        temp_a1_2 = M2C_FIELD(arg0->script, s16 *, 0x10);
        if ((temp_a1_2 >= 0) && (gCurLevel->triggers.switches[temp_a1_2].on == 1)) {
            var_a2 = 0x22;
            var_a3 = 0x33;
        }
        temp_v0 = arg0->script;
        M2C_FIELD(temp_v0, u16 *, 8) = (u16)(M2C_FIELD(temp_v0, u16 *, 8) + 1);
        temp_v1 = arg0->script;
        if ((u16)M2C_FIELD(temp_v1, u16 *, 8) < var_a2) {
            M2C_FIELD(temp_v1, u16 *, 8) = var_a2;
        }
        temp_v1_2 = arg0->script;
        if (var_a3 < (u16)M2C_FIELD(temp_v1_2, u16 *, 8)) {
            M2C_FIELD(temp_v1_2, u16 *, 8) = var_a2;
        }
        temp_a0 = arg0->script;
        if ((u16)M2C_FIELD(temp_a0, u16 *, 8) >= (u32)(M2C_FIELD(arg0->model, s32 *, 4) + 1)) {
            M2C_FIELD(temp_a0, u16 *, 8) = var_a2;
        }
    }
}

void levobj_49_flag_anim_b(LevelObj *arg0, s32 arg1) {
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
        temp_a1 = M2C_FIELD(arg0->script, s16 *, 0xE);
        if (temp_a1 >= 0) {
            if (gCurLevel->triggers.switches[temp_a1].on == 1) {
                var_a2 = 0;
                var_a3 = 0x11;
            }
        }
        temp_a1_2 = M2C_FIELD(arg0->script, s16 *, 0x10);
        if ((temp_a1_2 >= 0) && (gCurLevel->triggers.switches[temp_a1_2].on == 1)) {
            var_a2 = 0x12;
            var_a3 = 0x1C;
        }
        temp_v1 = arg0->script;
        temp_v0 = M2C_FIELD(temp_v1, u16 *, 8) + 1;
        M2C_FIELD(temp_v1, u16 *, 8) = temp_v0;
        if (var_a3 < (u32)(temp_v0 & 0xFFFF)) {
            M2C_FIELD(arg0->script, u16 *, 8) = var_a2;
        }
        temp_a0 = arg0->script;
        if ((u16)M2C_FIELD(temp_a0, u16 *, 8) < var_a2) {
            M2C_FIELD(temp_a0, u16 *, 8) = var_a2;
        }
    }
}

void levobj_60_env_map_shadow(LevelObj *o) {
    f32 v[3];
    f32 m[4][4];
    f32 p[3];
    L38V *s;
    L38D *d;
    s32 n;
    u8 *c;

    mtxf_mul(m, o->mtx, &gCameraRightX);
    s = ((L38M *)o->model)->vtx;
    n = ((L38M *)o->model)->n & 0x3FF;
    d = o->vtx;
    for (; n > 0; n--) {
        v[0] = s->nx * m[0][0] + s->ny * m[1][0] + s->nz * m[2][0];
        v[1] = s->nx * m[0][1] + s->ny * m[1][1] + s->nz * m[2][1];
        v[2] = s->nx * m[0][2] + s->ny * m[1][2] + s->nz * m[2][2];
        ((void (*)(f32 *))vec3_normalize)(v);
        v[0] *= 4096.0f;
        v[1] *= 4096.0f;
        d->s = v[0];
        d->t = v[1];
        s++;
        d++;
    }
    p[0] = o->mtx[3][0] / 8.0f;
    p[1] = o->mtx[3][1] / 8.0f;
    p[2] = o->mtx[3][2] / 8.0f;
    c = ((u8 * (*)(s32, s32, f32 *, f32, s32, s32)) obj_spawn)(0x0D200018, 1, p, 1.0f, 0, 0);
    if (c != NULL) {
        *(f32 *)(c + 0x4) = o->mtx[0][0];
        *(f32 *)(c + 0x8) = o->mtx[0][1];
        *(f32 *)(c + 0xC) = o->mtx[0][2];
        *(f32 *)(c + 0x14) = o->mtx[1][0];
        *(f32 *)(c + 0x18) = o->mtx[1][1];
        *(f32 *)(c + 0x1C) = o->mtx[1][2];
        *(f32 *)(c + 0x24) = o->mtx[2][0];
        *(f32 *)(c + 0x28) = o->mtx[2][1];
        *(f32 *)(c + 0x2C) = o->mtx[2][2];
    }
}

extern Vec3f l4a_pos[] __asm__("D_800C6310");
extern Vec3f l4a_vel[] __asm__("D_800C6328");
extern Vec3f l4a_dlt[] __asm__("D_800C6340");
void levobj_4A_platform_path(LevelObj *o, u8 moving, s32 unused, Player *pl, LevelState *lvl) {
    u16 id = *(u16 *)(o->script + 4);
    Vec3f pos, vel, d, p;
    s16 t;

    if (!moving) {
        pos.x = o->mtx[3][0] / 8.0f;
        pos.y = o->mtx[3][1] / 8.0f;
        pos.z = o->mtx[3][2] / 8.0f;
        vel.x = (pos.x - l4a_pos[id].x) * gTimeScale;
        vel.y = (pos.y - l4a_pos[id].y) * gTimeScale;
        vel.z = (pos.z - l4a_pos[id].z) * gTimeScale;
        if (__builtin_fabs(vel.x) > 0.05f || __builtin_fabs(vel.z) > 0.05f) {
            o->flags |= 0x100;
        } else {
            o->flags &= ~0x100;
            sfx_stop_obj_id(&gSfxPlayer, 0x84, o, 3);
        }
        l4a_dlt[id].x = vel.x - l4a_vel[id].x;
        l4a_dlt[id].y = vel.y - l4a_vel[id].y;
        l4a_dlt[id].z = vel.z - l4a_vel[id].z;
        l4a_pos[id] = pos;
        l4a_vel[id] = vel;
        pl->onMovingPlatform = 1;
        if (vel.x + vel.y + vel.z > 0.0f) {
            p.x = o->mtx[3][0];
            p.y = o->mtx[3][1];
            p.z = o->mtx[3][2];
            sfx_play_3d(&gSfxPlayer, 0x84, 100, 100, &gCameraMatrix, (f32 *)&p, o, 3);
        } else {
            sfx_stop_obj_id(&gSfxPlayer, 0x84, o, 3);
        }
    }
    if (moving) {
        f32 f = *(u16 *)(o->script + 2) / -50.0f;
        d.x = l4a_dlt[id].x * f;
        d.y = l4a_dlt[id].y * f;
        d.z = l4a_dlt[id].z * f;
        pl->carryVel.x += d.x;
        pl->carryVel.y += d.y;
        pl->carryVel.z += d.z;
    }
    t = *(s16 *)(o->script + 0xE);
    if (t >= 0 && lvl->triggers.switches[t].on == 1) {
        LevelMover *v;
        trigger_fire(&lvl->triggers, t, 0, lvl);
        v = o->mover;
        {
            f32 z = 0.0f;
            v->dir.z = z;
            v->dir.y = z;
            v->dir.x = z;
            v->reverse = 0;
            v->curLink = -1;
            v->node = 0;
            v->prevAngle = z;
            v->vel = z;
            v->startTime = z;
        }
        v->flags |= 1;
        o->flagsCC |= 8;
    }
    ((void (*)(u8 *, s32, s32, s32, s32))levobj_60_env_map_shadow)(o, 0, 0, 0, 0);
}

typedef struct {
    u16 type;
    u16 x2;
    u16 x4;
    u16 dist;
    u16 out;
    u16 idx;
    u16 c;
    s16 trig;
    s16 t2;
} L4bD;
#define L4B_D (*(L4bD **)(o + 0x1C))
#define L4B_F(i) ((*(u8 **)((u8 *)gCurLevel + 0x178))[(i) * 8])
void levobj_4B_npc_question(LevelObj *o, s32 touching, s32 a2, Player *pl) {
    f32 v[3];
    u16 tbl[18] = {0, 1, 2, 3, 0, 1, 2, 3, 0, 1, 2, 3};
    f32 dist;
    u16 n;

    if (((L4bD *)o->script)->trig < 0 || gCurLevel->triggers.switches[((L4bD *)o->script)->trig].on == 1) {
        if (((L4bD *)o->script)->dist == 0) {
            ((L4bD *)o->script)->dist = 30;
        }
        v[0] = o->mtx[3][0] / 8.0f - pl->mtx[3][0];
        v[1] = o->mtx[3][1] / 8.0f - pl->mtx[3][1];
        v[2] = o->mtx[3][2] / 8.0f - pl->mtx[3][2];
        dist = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
        dist = __builtin_fsqrt(dist);
        if (dist <= ((L4bD *)o->script)->dist) {
            n = ((L4bD *)o->script)->x2;
            if (((L4bD *)o->script)->c == 1 && ((L4bD *)o->script)->x4 != 0) {
                n = ((L4bD *)o->script)->x4;
            }
            if (((L4bD *)o->script)->type == 0x3D && ((L4bD *)o->script)->c == 0) {
                dialog_show((u16)(n - 1), (u8)((L4bD *)o->script)->c, &((L4bD *)o->script)->c, ((L4bD *)o->script)->t2, -1);
            } else {
                dialog_show_choice((u16)(n - 1), *((u8 *)&((L4bD *)o->script)->c + 1), &((L4bD *)o->script)->c, ((L4bD *)o->script)->t2, -1);
            }
        }
        if ((((L4bD *)o->script)->t2 >= 0 && gCurLevel->triggers.switches[((L4bD *)o->script)->t2].on == 1) || ((u8 (*)(void))dialog_is_open)() != 0 || ++((L4bD *)o->script)->idx == 18) {
            ((L4bD *)o->script)->idx = 0;
        }
    }
    ((L4bD *)o->script)->out = tbl[((L4bD *)o->script)->idx];
}

typedef struct {
    u8 p0[8];
    u16 x8, cnt, xC;
    s16 trig;
} L4cD;
#define L4C_D (*(L4cD **)(o + 0x1C))
void levobj_4C_updraft(LevelObj *o, u8 touching, s32 a2, Player *pl) {
    f32 vel[3];
    LssF p[3];
    s32 r;
    f32 k;
    s16 trig;

    o->flags &= 0xFFFA;
    if (!touching) {
        r = rand_byte();
        if (r & 1) {
            k = 0.003906f;
            p[0].f = (o->worldMaxX - o->worldMinX) * ((u8)r * k);
            p[1].f = (o->worldMaxY - o->worldMinY) * ((u8)rand_byte() * k);
            p[2].f = (o->worldMaxZ - o->worldMinZ) * ((u8)rand_byte() * k);
            p[0].f += o->worldMinX;
            p[1].f += o->worldMinY;
            p[2].f += o->worldMinZ;
            LSS_DIV8(p[0]);
            LSS_DIV8(p[1]);
            LSS_DIV8(p[2]);
            vel[0] = 0.0f;
            vel[2] = 0.0f;
            vel[1] = 4.0f;
            ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)(0x7840819, 10, p, 6.5f, vel, 0);
        }
    }
    if (!touching || pl->state == 0x10 ||
        ((trig = ((L4cD *)o->script)->trig) >= 0 && gCurLevel->triggers.switches[trig].on == 0)) {
        if (((L4cD *)o->script)->cnt != 0) {
            ((L4cD *)o->script)->cnt--;
        } else {
            pl->controlLocked = 0;
            ((L4cD *)o->script)->x8 = 0;
        }
    } else {
        if (pl->mtx[3][1] < (f32)(o->worldMaxY / 8) - 8.0f) {
            pl->carryVel.x -= (pl->mtx[3][0] - o->mtx[3][0] / 8.0f) * 0.2f;
            pl->carryVel.z -= (pl->mtx[3][2] - o->mtx[3][2] / 8.0f) * 0.2f;
            pl->controlLocked = 1;
            pl->vel.y = 6.0f;
        } else {
            f32 t;
            pl->controlLocked = 0;
            t = pl->vel.y - (pl->mtx[3][1] - ((f32)(o->worldMaxY / 8) - 1.0f)) * 0.4f;
            pl->vel.y = t;
            if (__builtin_fabs((f64)t) > 2.0) {
                pl->vel.y = t * 0.5f;
            }
        }
        ((L4cD *)o->script)->cnt = 4;
    }
}

typedef struct {
    f32 m[4][4];
} MtxF4E;
typedef struct {
    u8 p0[2];
    u16 mode;
    u16 saved;
    u8 p6[4];
    s16 xA;
    u8 pC[2];
    s16 flag;
    u16 savedFlag;
} LvSkyData;
typedef struct {
    u8 p0[4];
    void *mtx;
    u8 p8[0x14];
    LvSkyData *data;
    u8 p20[0x50];
    MtxF4E mf;
    u8 pB0[0x18];
    u16 flags;
} LvObj4E;
void levobj_4E_weapon3_breakable_pulse(LevelObj *o, u8 touching, s32 a2, s32 a3, s32 lvl) {
    MtxF4E m;
    levobj_31_weapon3_breakable(o, touching, a2, a3, lvl);
    if (o->flags & 1 && ((LvSkyData *)o->script)->flag != -1 && !(u8)((s32 (*)(s16))trigger_get_flag)(((LvSkyData *)o->script)->flag)) {
        ((LvSkyData *)o->script)->savedFlag = ((LvSkyData *)o->script)->flag;
        ((LvSkyData *)o->script)->flag = -1;
        ((LvSkyData *)o->script)->saved = ((LvSkyData *)o->script)->mode;
        ((LvSkyData *)o->script)->mode = 2;
        levobj_3B_pulse_scale(o, touching, a2, a3, lvl);
        ((LvSkyData *)o->script)->mode = ((LvSkyData *)o->script)->saved;
        ((LvSkyData *)o->script)->flag = ((LvSkyData *)o->script)->savedFlag;
        return;
    }
    ((LvSkyData *)o->script)->xA = 0;
    m = *(MtxF4E *)&o->mtx[0][0];
    m.m[3][0] += gPulseOffsetX;
    m.m[3][1] += gPulseOffsetY;
    m.m[3][2] += gPulseOffsetZ;
    ((void (*)(MtxF4E *, void *))guMtxF2L)(&m, o->drawMtx);
}

#define MPP (*(u8 **)(o + 0x10))
#define MPD (*(u8 **)(o + 0x1C))
#define NRM(v) ((void (*)(f32 *))vec3_normalize)(v)
extern Vec3f D_800E9CB8_mp __asm__("D_800E9CB8");
extern f32 mp_c4 __asm__("D_800E9CC4");
extern f32 mp_c8 __asm__("D_800E9CC4+4");
extern f32 mp_cc __asm__("D_800E9CC4+8");
extern Vec3f D_800E9CC4_mp __asm__("D_800E9CC4");
void levobj_4F_camera_path(LevelObj *o, u8 touching, s32 a2, Player *p) {
    Vec3f up;
    Vec3f cr;
    Vec3f dir;
    u8 fired;
    u16 n;
    u16 i;
    f32 d0;
    f32 d1;
    f32 dx;
    f32 dz;
    f32 dist;
    f32 s;
    register f32 cx asm("$f12"); register f32 cy asm("$f10"); register f32 cz asm("$f8");
    f32 tx, ty, tz;
    s16 id;
    register f32 *c asm("$18");

    if (o->mover == NULL) {
        return;
    }
    o->mover->flags |= 0xA;
    if (touching) {
        return;
    }
    o->flags &= 0xFFF8;
    fired = 0;
    if (*(u16 *)(o->script + 6) != 0) {
        id = *(s16 *)(o->script + 0x10);
        if (id >= 0 && gCurLevel->triggers.switches[id].on == 1) {
            fired = 1;
            trigger_fire(&gCurLevel->triggers, *(s16 *)(o->script + 0xE), 1, gCurLevel);
        }
    }
    id = *(s16 *)(o->script + 0xE);
    if (id < 0 || gCurLevel->triggers.switches[id].on != 1) {
        *(u16 *)(o->script + 0xA) = 0;
        if (*(u16 *)(o->script + 8) == 0) {
            return;
        }
        (*(u16 *)(o->script + 8))--;
        gCameraBlend = 1.0f - (f32) * (u16 *)(o->script + 8) * 0.1f * (f32) * (u16 *)(o->script + 8) * 0.1f;
    } else {
        if (gButtonsPressed & 3) {
            sfx_play_if_idle(&gSfxPlayer, 0xB3, 0x7F, 0x50, gPlayer, 1);
        }
        gCameraMoveByCamera = 0;
        *(u16 *)((*(u8 **)(((u8 *)o) + 0x1C)) + 8) = 1;
        if (*(u16 *)(o->script + 0xA) == 0) {
            *(u16 *)(o->script + 0xA) = 1;
            gCameraBlend = 0.0f;
            { register u16 n6 asm("$18"); n6 = *(u16 *)((*(u8 **)(((u8 *)o) + 0x1C)) + 6);
            if (n6 != 0) {
                if (fired) {
                    gCameraBlend = 1.0f;
                    (*(u8 **)(((u8 *)o) + 0x10))[0xCF] = (*(u8 **)(((u8 *)o) + 0x10))[0xCD] - 2;
                    o->mover->curLink = o->mover->linkCount - 1;
                    o->mover->startTime = 0.0f;
                    for (i = 0; i < o->mover->linkCount - 1; i++) {
                        o->mover->startTime += o->mover->links[i].length;
                    }
                    o->mover->time = o->mover->startTime * 2.0f + o->mover->links[o->mover->linkCount - 1].length;
                    o->mtx[3][0] = o->mover->nodes[o->mover->nodeCount - 1].pos.x;
                    o->mtx[3][1] = o->mover->nodes[o->mover->nodeCount - 1].pos.y;
                    { f32 t = o->mover->nodes[o->mover->nodeCount - 1].pos.z; gCameraPathStarted = 1; o->mtx[3][2] = t; }
                } else {
                    o->mover->node = 0;
                    o->mover->curLink = 0;
                    o->mover->startTime = 0.0f;
                    o->mover->time = o->mover->links->length;
                    o->mtx[3][0] = o->mover->nodes[1].pos.x;
                    o->mtx[3][1] = o->mover->nodes[1].pos.y;
                    { f32 t = o->mover->nodes[1].pos.z; asm(""); gCameraPathStarted = 1; o->mtx[3][2] = t; }
                }
            } else {
                dx = p->mtx[3][0] - o->mover->nodes[1].pos.x / 8.0f;
                dz = p->mtx[3][2] - o->mover->nodes[1].pos.z / 8.0f;
                d0 = __builtin_fsqrt(dx * dx + dz * dz);
                dx = p->mtx[3][0] - o->mover->nodes[o->mover->nodeCount - 2].pos.x / 8.0f;
                dz = p->mtx[3][2] - o->mover->nodes[o->mover->nodeCount - 2].pos.z / 8.0f;
                d1 = __builtin_fsqrt(dx * dx + dz * dz);
                if (d0 < d1) {
                    o->mover->node = 0;
                    o->mover->curLink = 0;
                    o->mover->startTime = 0.0f;
                    o->mover->time = o->mover->links->length;
                    o->mtx[3][0] = o->mover->nodes[1].pos.x;
                    o->mtx[3][1] = o->mover->nodes[1].pos.y;
                    { f32 t = o->mover->nodes[1].pos.z; asm(""); gCameraPathStarted = 1; o->mtx[3][2] = t; }
                } else {
                    o->mover->node = o->mover->nodeCount - 3;
                    o->mover->curLink = o->mover->linkCount - 2;
                    o->mover->startTime = 0.0f;
                    for (i = 0; i < o->mover->linkCount - 2; i++) {
                        o->mover->startTime += o->mover->links[i].length;
                    }
                    o->mover->time = o->mover->startTime * 2.0f + o->mover->links[o->mover->linkCount - 2].length;
                    o->mtx[3][0] = o->mover->nodes[o->mover->nodeCount - 1].pos.x;
                    o->mtx[3][1] = o->mover->nodes[o->mover->nodeCount - 1].pos.y;
                    { f32 t = o->mover->nodes[o->mover->nodeCount - 1].pos.z; gCameraPathStarted = 0; o->mtx[3][2] = t; }
                }
            }
            }
        }
    }
    dx = p->mtx[3][0] - o->mtx[3][0] / 8.0f;
    dz = p->mtx[3][2] - o->mtx[3][2] / 8.0f;
    { register f32 dq asm("$f2"); dq = __builtin_fsqrt(dx * dx + dz * dz);
    dist = dq - (f32) * (u16 *)(o->script + 4); }
    if (__builtin_fabs(dist) < 5.0) {
        o->mover->vel *= 0.95f;
    } else if (gCameraPathStarted != 0) {
        o->mover->vel += dist * 0.0005f;
    } else {
        o->mover->vel -= dist * 0.0005f;
    }
    c = &gCameraBlend; asm("":"=r"(c):"0"(c));
    if (*c < 1.0f) {
        *c += 0.025f;
    }
    gCameraScripted = 2;
    {
    register f32 k asm("$f4"); register f32 v asm("$f0"); register f32 w asm("$f2");
    v = *(f32 *)(((u8 *)o) + 0xA0); w = c[0 - 0x2B]; v = -v; v = v - w; k = *c; v = v * k; cx = w + v; c[0 - 0x2B] = cx;
    v = o->mtx[3][1]; w = c[1 - 0x2B]; v = -v; v = v - w; v = v * k; cy = w + v; c[1 - 0x2B] = cy;
    v = o->mtx[3][2]; w = c[2 - 0x2B]; v = -v; v = v - w; v = v * k; cz = w + v; c[2 - 0x2B] = cz;
    {
    register f32 X asm("$f6"); register f32 Y asm("$f2"); register f32 Z asm("$f0");
    v = p->mtx[3][0]; X = v * 8.0f; gCameraTargetX = X;
    v = *(f32 *)((u8 *)p + 0x34); v = v + 7.0f; Y = v * 8.0f; gCameraTargetY = Y;
    v = *(f32 *)((u8 *)p + 0x38); Z = v * 8.0f;
    s = k + k;
    gCameraTargetZ = Z;
    if (s > 1.0f) s = 1.0f;
    k = -X; k = k - cx; Y = -Y; Y = Y - cy; Z = -Z; Z = Z - cz;
    dir.x = k; dir.y = Y; dir.z = Z;
    }
    }
    NRM(&dir.x);
    dir.x = -gCameraForwardX + (dir.x + gCameraForwardX) * s;
    dir.y = -gCameraForwardY + (dir.y + gCameraForwardY) * s;
    dir.z = -gCameraForwardZ + (dir.z + gCameraForwardZ) * s;
    NRM(&dir.x);
    {
    register f32 a asm("$f4"); register f32 bb asm("$f2"); register f32 cc asm("$f0");
    a = dir.x; bb = dir.y; cc = dir.z;
    a = -a; up.y = 0.0f; bb = -bb; up.x = cc; cc = -cc;
    gCameraForwardX = a; gCameraForwardY = bb; gCameraForwardZ = cc; up.z = a;
    }
    NRM(&up.x);
    gCameraRightX = -up.x;
    gCameraRightY = -up.y;
    gCameraRightZ = -up.z;
    vec3_cross(&cr.x, &up.x, &dir.x);
    gCameraUpX = -cr.x;
    gCameraUpY = -cr.y;
    gCameraUpZ = -cr.z;
    if (*(u16 *)((*(u8 **)(((u8 *)o) + 0x1C)) + 8) == 0) {
        register f32 X asm("$f10"); register f32 Y asm("$f8"); register f32 Z asm("$f12");
        register f32 x asm("$f4"); register f32 y asm("$f2"); register f32 z asm("$f6");
        register s32 e8 asm("$2"); register s8 *q asm("$3");
        e8 = 8;
        X = c[0 - 0x2B]; x = X / 8.0f;
        Y = c[1 - 0x2B]; y = Y / 8.0f;
        Z = c[2 - 0x2B]; z = Z / 8.0f;
        {
        register f32 k30 asm("$f0"); register f32 k02 asm("$f14");
        k30 = 30.0f; k02 = 0.02f;
        q = (s8 *)&D_800C6358; asm("":"=r"(q):"0"(q));
        *(s8 **)&gCameraParams = q;
        *q = e8;
        D_800C635C = 0;
        D_800C635A = 0;
        gCameraLookOffsetX = 0;
        gCameraLookOffsetZ = 0;
        D_800E9CB4 = k30;
        y = y + 7.0f;
        *c = k02;
        }
        gCameraPosX = x;
        gCameraPosZ = z;
        gCameraPosY = y;
        {
        register f32 t asm("$f0"); register f32 t2 asm("$f2"); register s32 w asm("$3"); register s32 w2 asm("$2");
        t = *(f32 *)((u8 *)p + 0x30); x = -x; x = x - t; mp_c4 = x; 
        t = *(f32 *)((u8 *)p + 0x34); y = -y; y = y - t; Y = -Y; X = -X; Z = -Z; Y = Y - 7.0f;
        w = (s32)X; asm volatile(""); mp_c8 = y; 
        t = *(f32 *)((u8 *)p + 0x38); z = -z; D_800C635A = w; 
        asm("":"=f"(Z):"0"(Z),"m"(D_800C635A));
        w2 = (s32)Z; z = z - t; D_800C635E = w2; w2 = (s32)Y; D_800C635C = w2;
        mp_cc = z; asm volatile("");
        }
        {
        register s32 *A asm("$5"); register s32 *B asm("$4"); register s32 v0 asm("$2"); register s32 v1 asm("$3");
        A = (s32 *)&D_800E9CC4_mp; B = (s32 *)&D_800E9CB8_mp; asm("":"=r"(A),"=r"(B):"0"(A),"1"(B));
        v0 = A[0]; v1 = A[1]; B[0] = v0; B[1] = v1; v0 = A[2]; B[2] = v0;
        }
        asm volatile("");
        gCameraBlendFrames = 0x1E;
    }
}

typedef struct {
    u8 p0[4];
    u16 size;
    u8 p6[2];
    u16 phase;
    u16 dir;
} LvCloudData;
void levobj_51_pulsing_light(LevelObj *o, u8 touching) {
    f32 pos[3];
    s32 r;
    s32 g;
    s32 b;
    LvCloudData *d;
    if (touching == 0) {
        if (((LvCloudData *)o->script)->phase == 11) {
            r = 0xFF;
        } else {
            r = ((LvCloudData *)o->script)->phase * 17 + 0x50;
        }
        if (((LvCloudData *)o->script)->phase == 11) {
            g = 0;
        } else {
            g = 0x50 - ((LvCloudData *)o->script)->phase * 7;
        }
        b = g;
        if (D_800E9FE8) {
            d = ((LvCloudData *)o->script);
            if (d->dir == 1) {
                if (d->phase == 0) {
                    d->dir = 0;
                } else {
                    d->phase--;
                }
            } else if (d->phase == 11) {
                d->dir = 1;
            } else {
                d->phase++;
            }
        }
        pos[0] = o->mtx[3][0] / 8.0f;
        pos[1] = o->mtx[3][1] / 8.0f;
        pos[2] = o->mtx[3][2] / 8.0f;
        ((void (*)(f32 *, u8, u8, u8, f32))vtx_paint_sphere)(pos, r, g, b, ((LvCloudData *)o->script)->size);
    }
}

void levobj_52_touch_damage(LevelObj *arg0, s32 arg1) {
    if (arg1 & 0xFF) {
        player_add_health(gPlayer, (s16)((s32)M2C_FIELD(arg0->script, u16 *, 2) * -1));
    }
}

#define L53_MUL8(x)                                                                                                    \
    if ((x).f != 0.0f) {                                                                                               \
        u16 t_ = (x).h[0];                                                                                             \
        (x).h[0] = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F);                                                              \
    }
#define L53_DIV8(x)                                                                                                    \
    if ((x).f != 0.0f) {                                                                                               \
        u16 t_ = (x).h[0];                                                                                             \
        (x).h[0] = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                              \
    }
void levobj_53_debris_emitter(LevelObj *o, u8 arg1) {
    LssF v[3];
    f32 r, w, d, t;
    s16 idx;
    s32 s;
    if (arg1 != 0) {
        return;
    }
    idx = *(s16 *)(o->script + 0xE);
    if (idx >= 0 && gCurLevel->triggers.switches[idx].on != 1) {
        return;
    }
    r = rand_signed_float() + 2.0f;
    w = (((s16 *)o->model)[0x26 / 2] - ((s16 *)o->model)[0x20 / 2]) / 8 + (r + r);
    d = (((s16 *)o->model)[0x2A / 2] - ((s16 *)o->model)[0x24 / 2]) / 8 + (r + r);
    t = (((f32 (*)(void))rand_float)() * 2) * (w + d);
    if (t < w) {
        v[0].f = t;
        v[2].f = d;
    } else if (t < w + d) {
        v[0].f = w;
        v[2].f = d - (t - w);
    } else if (t < w + w + d) {
        v[2].f = 0.0f;
        v[0].f = w - (t - (w + d));
    } else {
        v[0].f = 0.0f;
        v[2].f = t - (w + w + d);
    }
    v[0].f += ((s16 *)o->model)[0x20 / 2] / 8 - r;
    v[2].f += ((s16 *)o->model)[0x24 / 2] / 8 - r;
    v[1].f = ((s16 *)o->model)[0x22 / 2] / 8 + r;
    L53_MUL8(v[0]);
    L53_MUL8(v[1]);
    L53_MUL8(v[2]);
    mtx_mul_vec3(v, o->mtx, v);
    s = (rand_byte() & 1) ? 1 : -1;
    L53_DIV8(v[0]);
    L53_DIV8(v[1]);
    L53_DIV8(v[2]);
    *(s16 *)((u8 *)((void *(*)(s32, s32, void *, f32, s32, s32))obj_spawn)(0x08AD04B0, 10, v, r, 0, 0) + 0x5C) = s;
}

typedef struct {
    u16 x0, reset, amt, rad, x8, cnt, xC;
    s16 trig;
} L54D;
typedef struct {
    LssF v[3];
} L54V;
void levobj_54_time_bomb(LevelObj *o, u8 touching, s32 a2, Player *pl, LevelState *lvl) {
    LssF p[3];
    L54V q;
    f32 r;

    if (touching) {
        return;
    }
    if (((L54D *)o->script)->cnt != 0) {
        levobj_advance_anim_frame(o);
        p[0].f = o->mtx[3][0];
        p[1].f = o->mtx[3][1];
        p[2].f = o->mtx[3][2];
        if (lvl->animFrameStep != 0) {
            ((L54D *)o->script)->cnt--;
            q = *(L54V *)p;
            if (!(((L54D *)o->script)->cnt & 3)) {
                sfx_play_3d(&gSfxPlayer, 0x11C, 0x46, 0x64, &gCameraMatrix, (f32 *)&q, o, 3);
            }
        }
        if (((L54D *)o->script)->cnt == 0) {
            q = *(L54V *)p;
            sfx_play_3d(&gSfxPlayer, 0x111, 0x64, 0x64, &gCameraMatrix, (f32 *)&q, o, 3);
            LSS_DIV8(p[0]);
            LSS_DIV8(p[1]);
            LSS_DIV8(p[2]);
            obj_spawn_vertex_sparkles(o, 10);
            ((void *(*)(s32, s32, void *, f32, s32, s32))obj_spawn)(0x08C904AC, 2, p, 8.0f, 0, 0);
            p[0].f -= pl->mtx[3][0];
            p[1].f -= pl->mtx[3][1];
            p[2].f -= pl->mtx[3][2];
            r = ((L54D *)o->script)->rad;
            r = r * r;
            if (p[0].f * p[0].f + p[1].f * p[1].f + p[2].f * p[2].f < r) {
                if (player_add_health(pl, -((L54D *)o->script)->amt) & 0xFF) {
                    ((void (*)(void *, f32, f32, f32))player_hurt_bounce)(pl, 0.0f, 3.0f, 0.0f);
                }
            }
            if (((L54D *)o->script)->trig >= 0) {
                trigger_fire(&gCurLevel->triggers, ((L54D *)o->script)->trig, 1, gCurLevel);
            }
            o->flags = (o->flags & 0xFFF8) | 0x20;
        }
    } else if ((o->flags & 2) && (((s32 (*)(s32))trigger_get_flag)(0) & 0xFF)) {
        r = ((L54D *)o->script)->rad;
        r = r * r;
        p[0].f = (o->mtx[3][0] / 8.0f - pl->mtx[3][0]) * (o->mtx[3][0] / 8.0f - pl->mtx[3][0]);
        if (r < p[0].f) {
            return;
        }
        p[1].f = (o->mtx[3][1] / 8.0f - pl->mtx[3][1]) * (o->mtx[3][1] / 8.0f - pl->mtx[3][1]) + p[0].f;
        if (r < p[1].f) {
            return;
        }
        p[2].f = (o->mtx[3][2] / 8.0f - pl->mtx[3][2]) * (o->mtx[3][2] / 8.0f - pl->mtx[3][2]) + p[1].f;
        if (r < p[2].f) {
            return;
        }
        ((L54D *)o->script)->cnt = ((L54D *)o->script)->reset;
    }
}

void levobj_55_collect_all_switch(LevelObj *obj, u8 evt, s32 a2, s32 a3, LevelState *self) {
    s16 id;
    if (evt == 0) {
        id = *(s16 *)(obj->script + 0xE);
        if (id >= 0) {
            if (gCurLevel->itemsTotal == gCurLevel->itemsCollected) {
                trigger_fire(&self->triggers.switchCount, id, 1, self);
            } else {
                trigger_fire(&self->triggers.switchCount, id, 0, self);
            }
        }
    }
}

void levobj_56_whip_switch_b(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    ((void (*)(s32, s32, s32, s32, s32))levobj_42_whip_switch)(arg0, arg1 & 0xFF, arg2, arg3, arg4);
}

typedef struct {
    u8 p0[8];
    u16 fade;
    u8 pA[4];
    s16 flag;
} LvFadeData;
typedef struct {
    u8 pad[0xC];
    u8 r;
    u8 g;
    u8 b;
} LvColor;
void levobj_58_fade_to_red(LevelObj *o, u8 touching, s32 a2) {
    LvFadeData *d;
    s16 flag = ((LvFadeData *)o->script)->flag;
    if (flag != -1 && ((touching == 1) & (a2 != 0)) == 0) {
        if (touching) {
            gCurLevel->triggers.switches[flag].on = 1;
        }
        d = ((LvFadeData *)o->script);
        if (gCurLevel->triggers.switches[d->flag].on == 1) {
            d->fade += 10;
            if (((LvFadeData *)o->script)->fade >= 0x100) {
                ((LvFadeData *)o->script)->fade = 0xFF;
            }
        } else if (d->fade >= 0x1F) {
            d->fade -= 0x1E;
        } else {
            d->fade = 0;
        }
        ((LvColor *)o->vtx)->r = 0xFF;
        ((LvColor *)o->vtx)->g = 0xFF - *((u8 *)((LvFadeData *)o->script) + 9);
        ((LvColor *)o->vtx)->b = 0xFF - *((u8 *)((LvFadeData *)o->script) + 9);
    }
}

typedef struct { char *s[6]; } L59Row;
typedef struct {
    u16 x0;
    u16 need;
    u16 radius;
    u16 quiet;
    u16 done;
    u16 shown;
    u8 pad0C[2];
    s16 trig;
    s16 x10;
} L59Data;
extern L59Row l59_rows[] __asm__("gTextTable");
#define L59S(k) (l59_rows[(k) + 42].s[gLanguage])
void levobj_59_rank_gate(LevelObj *o, u8 skip, u8 *unused, Player *pl, LevelState *lv) {
    char buf[256];
    char num[8];
    f32 d[3];
    f32 p[3];
    f32 r2;
    u8 in;
    u16 need;
    u32 have;

    if (skip) {
        return;
    }
    if (((L59Data *)o->script)->trig == -1) {
        return;
    }
    if (((L59Data *)o->script)->radius == 0) {
        r2 = 225.0f;
    } else {
        r2 = ((L59Data *)o->script)->radius * ((L59Data *)o->script)->radius;
    }
    p[0] = o->mtx[3][0] / 8.0f;
    p[1] = o->mtx[3][1] / 8.0f;
    p[2] = o->mtx[3][2] / 8.0f;
    d[0] = p[0] - pl->mtx[3][0];
    d[1] = p[1] - pl->mtx[3][1];
    d[2] = p[2] - pl->mtx[3][2];
    in = (d[0] * d[0] + d[1] * d[1] + d[2] * d[2] < r2);
    if (((L59Data *)o->script)->done == 1) {
        if (!in) {
            ((L59Data *)o->script)->done = 0;
        }
        return;
    }
    need = ((L59Data *)o->script)->need;
    have = save_get(7, 0);
    if (have >= (u16)rank_get_marbles((u8)need)) {
        if (in) {
            trigger_fire(&lv->triggers.switchCount, ((L59Data *)o->script)->trig, 1, lv);
        }
    } else {
        if (in) {
            buf[0] = 0;
            strcat(buf, L59S(0));
            strcat(buf, &D_800C2C58);
            strcat(buf, l59_rows[need + 26].s[gLanguage]);
            strcat(buf, &D_800C2C58);
            strcat(buf, L59S(1));
            ((void (*)(char *, void *, s32))sprintf)(num, &D_800C2C5C, (u16)save_get_rank_shortfall((u8)need));
            strcat(buf, num);
            if ((u16)save_get_rank_shortfall((u8)need) == 1) {
                strcat(buf, L59S(37));
            } else {
                strcat(buf, L59S(2));
            }
            dialog_show_text(buf, 0, &((L59Data *)o->script)->done, ((L59Data *)o->script)->x10, -1);
        }
        trigger_fire(&lv->triggers.switchCount, ((L59Data *)o->script)->trig, 0, lv);
    }
}

const u32 rodata_800C2C58[] __asm__("D_800C2C58") = { 0x08000000 };

const u32 rodata_800C2C5C[] __asm__("D_800C2C5C") = { 0x08256408, 0x20000000, 0x00000000 };

void levobj_5A_npc_walker(LevelObj *o, u8 touching, s32 a2, Player *pl) {
    Vec3f d;
    Vec3f p;
    Vec3f v;
    Vec3f r;
    Vec3f dir;
    f32 pad[16];
    f32 r2;
    f32 t2;
    f32 dist;
    u8 *t;
    s32 i;
    s16 tr;

    r2 = *(u16 *)(o->script + 4) * *(u16 *)(o->script + 4);
    t2 = *(u16 *)(o->script + 6) * *(u16 *)(o->script + 6);
    if (r2 == 0.0f) {
        r2 = 2500.0f;
    }
    switch (*(u16 *)(o->script + 0xA)) {
    case 0:
        *(u16 *)(o->script + 0xC) = 0;
        o->flags |= 7;
        *(u16 *)(o->script + 0xA) = 3;
        break;
    case 3:
        p.x = o->mtx[3][0] / 8.0f;
        p.y = o->mtx[3][1] / 8.0f;
        p.z = o->mtx[3][2] / 8.0f;
        d.x = pl->mtx[3][0] - p.x;
        d.y = pl->mtx[3][1] - p.y;
        d.z = pl->mtx[3][2] - p.z;
        dist = d.x * d.x + d.y * d.y + d.z * d.z;
        if (dist < r2) {
            if (dist < r2 * 0.5f) {
                *(u16 *)(o->script + 0xC) = 0xFF;
            } else {
                *(u16 *)(o->script + 0xC) = (u32)(2.0f * (1.0f - dist / r2) * 255.0f);
            }
        } else {
            *(u16 *)(o->script + 0xC) = 0;
            break;
        }
        levobj_advance_anim_frame(o);
        if (t2 == 0.0f) {
            dir = d;
            dir.y = 0.0f;
            ((f32 (*)(Vec3f *))vec3_normalize)(&dir);
            if (__builtin_fabs(dir.x) > 0.01f || __builtin_fabs(dir.z) > 0.01f) {
                ((void (*)(void *, Vec3f *))mtxf_look_dir)(o->mtx, &dir);
                o->flags |= 0x4000;
            }
            if (touching) {
                ((void (*)(s32, s32, void *, s32, s32))dialog_show)((u16)(*(u16 *)(o->script + 2) - 1), 0, NULL, -1, -1);
                tr = *(s16 *)(o->script + 0xE);
                if (tr >= 0) {
                    trigger_fire(&gCurLevel->triggers, tr, 1, gCurLevel);
                }
                dialog_request_close();
                *(u16 *)(o->script + 0xA) = 2;
                v.x = -gCameraNegX / 8.0f - p.x;
                v.y = -gCameraNegY / 8.0f - p.y + 7.0f;
                v.z = -gCameraNegZ / 8.0f - p.z;
                v.x *= 0.01f;
                v.y *= 0.01f;
                v.z *= 0.01f;
                for (i = 0; i < 10; i++) {
                    r.x = v.x + (((f32 (*)(void))rand_float)() * 0.2f - 0.1f);
                    r.y = v.y + (((f32 (*)(void))rand_float)() * 0.2f - 0.1f);
                    r.z = v.z + (((f32 (*)(void))rand_float)() * 0.2f - 0.1f);
                    r.x *= 7.0f;
                    r.y *= 7.0f;
                    r.z *= 7.0f;
                    ((void (*)(u32, s32, Vec3f *, f32, Vec3f *, s32))obj_spawn)(0x05050819, 10, &p, 1.0f, &r, 0);
                }
                ((void (*)(void *, s32, s32, s32, s32, s32))sfx_play)(&gSfxPlayer, 0x16E, 0x7F, 0x64, 0, 3);
            }
        } else if (dist < t2 && !(u8)((s32 (*)(void))dialog_is_open)()) {
            ((void (*)(void *, s32, s32, s32, void *, s32, s32))sfx_play_voice_line)(&gSfxPlayer, 3, 0x7F, 0x64, &gCameraMatrix, 0, 1);
            t = o->script;
            ((void (*)(s32, s32, void *, s32, s32))dialog_show)((u16)(*(u16 *)(t + 2) - 1), 0, t + 0xA, -1, -1);
            tr = *(s16 *)(o->script + 0xE);
            if (tr >= 0) {
                trigger_fire(&gCurLevel->triggers, tr, 1, gCurLevel);
            }
            dialog_request_close();
        }
        break;
    case 2:
        o->flags &= 0xFFF8;
        tr = *(s16 *)(o->script + 0x10);
        if (tr >= 0) {
            trigger_fire(&gCurLevel->triggers, tr, 1, gCurLevel);
        }
        *(u16 *)(o->script + 0xA) = 4;
        break;
    case 1:
        levobj_advance_anim_frame(o);
        if (*(u16 *)(o->script + 0xC) < 0xB) {
            *(u16 *)(o->script + 0xA) = 2;
        } else {
            *(u16 *)(o->script + 0xC) -= 10;
        }
        break;
    }
}

typedef struct {
    u8 p0[6];
    u16 radius;
    u16 fired;
    u8 pA[4];
    s16 flag2;
    s16 flag;
} LvProxData;
void levobj_5B_proximity_a(LevelObj *o, u8 touching, s32 a2, Player *p) {
    f32 d[3];
    f32 dist;
    s16 f;
    if (((LvProxData *)o->script)->radius == 0) {
        ((LvProxData *)o->script)->radius = 30;
    }
    d[0] = o->mtx[3][0] / 8.0f - p->mtx[3][0];
    d[1] = o->mtx[3][1] / 8.0f - p->mtx[3][1];
    d[2] = o->mtx[3][2] / 8.0f - p->mtx[3][2];
    dist = d[0] * d[0] + d[1] * d[1] + d[2] * d[2];
    dist = __builtin_fsqrt(dist);
    if (!(((LvProxData *)o->script)->radius < dist)) {
        f = ((LvProxData *)o->script)->flag;
        if (f >= 0) {
            if (((LvProxData *)o->script)->fired == 0) {
                trigger_fire(&gCurLevel->triggers, f, 1, gCurLevel);
                ((LvProxData *)o->script)->fired = 1;
            } else if (gButtonsPressed & 0x8000) {
                trigger_fire(&gCurLevel->triggers, f, 1, gCurLevel);
            } else {
                return;
            }
        }
        if (gButtonsPressed & 0x8000) {
            trigger_fire(&gCurLevel->triggers, ((LvProxData *)o->script)->flag2, 1, gCurLevel);
        }
    }
}

typedef struct {
    u8 p0[6];
    u16 radius;
    u8 p8[8];
    s16 trig;
} LvProxDataA;
void levobj_61_proximity_b(LevelObj *o, u8 touching, s32 a2, Player *pl) {
    f32 d[3];
    f32 dist;
    LvProxDataA *p;
    s16 t;
    if (((LvProxDataA *)o->script)->radius == 0) {
        ((LvProxDataA *)o->script)->radius = 30;
    }
    d[0] = o->mtx[3][0] / 8.0f - pl->mtx[3][0];
    d[1] = o->mtx[3][1] / 8.0f - pl->mtx[3][1];
    d[2] = o->mtx[3][2] / 8.0f - pl->mtx[3][2];
    dist = d[0] * d[0] + d[1] * d[1] + d[2] * d[2];
    dist = __builtin_fsqrt(dist);
    p = ((LvProxDataA *)o->script);
    if (!(p->radius < dist)) {
        t = p->trig;
        if (t >= 0) {
            trigger_fire(&gCurLevel->triggers, t, 1, gCurLevel);
        }
    }
}

typedef struct {
    u8 p0[2];
    u16 kind;
    u8 p4[4];
    u16 st;
    u8 pA[4];
    s16 trig;
} L5cD;
void levobj_5C_whip_breakable(LevelObj *o, u8 touching) {
    LssF p[3];
    f32 v[3];
    s32 i;
    s32 id;
    s32 n;

    if (touching) {
        return;
    }
    if (((L5cD *)o->script)->st == 2) {
        return;
    }
    if (((L5cD *)o->script)->st == 0) {
        o->flags |= 7;
        ((L5cD *)o->script)->st++;
    }
    if (!(u8)((s32 (*)(u8 *))levobj_is_whipped)(o)) {
        return;
    }
    if (((L5cD *)o->script)->trig >= 0) {
        trigger_fire(&gCurLevel->triggers, ((L5cD *)o->script)->trig, 1, gCurLevel);
    }
    p[0].f = o->mtx[3][0];
    p[1].f = o->mtx[3][1];
    p[2].f = o->mtx[3][2];
    LSS_DIV8(p[0]);
    LSS_DIV8(p[1]);
    LSS_DIV8(p[2]);
    obj_spawn_vertex_sparkles(o, 10);
    ((void *(*)(s32, s32, void *, f32, s32, s32))obj_spawn)(0x08C904AC, 2, p, o->unk24 * 0.25f, 0, 0);
    n = 6;
    sfx_play(&gSfxPlayer, 0x111, 0x7F, 0x32, 0, 3);
    for (i = 0; i < n; i++) {
        v[0] = ((f32 (*)(void))rand_signed_float)();
        v[2] = ((f32 (*)(void))rand_signed_float)();
        v[1] = ((f32 (*)(void))rand_signed_float)() + 2.0f;
        switch (((L5cD *)o->script)->kind) {
            case 0:
                ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)(0x0C610809, (rand_byte() & 0x1F) + 20, p,
                                                                           0.6f, v, 0);
                break;
            case 1:
                ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)(0x0C810809, (rand_byte() & 0x1F) + 20, p,
                                                                           1.3f, v, 0);
                break;
            case 2:
                ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)(0x0C810809, (rand_byte() & 0x1F) + 20, p,
                                                                           1.3f, v, 0);
                break;
            default:
                ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)(0x0C800809, (rand_byte() & 0x1F) + 20, p,
                                                                           1.3f, v, 0);
                break;
        }
    }
    ((L5cD *)o->script)->st++;
    o->flags &= ~7;
}

typedef struct { f32 m[4][4]; } LrrMtx;
typedef struct {
    s16 p0;
    u16 snd;
    u8 p4[4];
    s16 alpha;
    u16 st;
    u16 cnt;
    s16 trig;
} LrrD;
typedef struct {
    s16 x, y, z;
    s16 f;
    s16 s, t;
    s8 n[3];
    u8 a;
} LrrV;
#define LRR_D(o) (*(LrrD **)((o) + 0x1C))
#define LRR_ENVMAP(o)                                                                                                  \
    if (*(L38D **)((o) + 0x18) == NULL) return; else {                                                                             \
        L38V *s;                                                                                                       \
        L38D *d;                                                                                                       \
        s32 n;                                                                                                         \
        mtxf_mul(m, (o) + 0x70, &gCameraRightX);                                                                          \
        { L38M *h = *(L38M **)((o) + 8); register s32 r asm("$3") = h->n; asm("");                                              \
        d = *(L38D **)((o) + 0x18); asm("");                                                                           \
        s = h->vtx; asm("");                                                                                           \
        n = r & 0x3FF; }                                                                                               \
        for (; n > 0; n--) {                                                                                           \
            v[0] = s->nx * m[0][0] + s->ny * m[1][0] + s->nz * m[2][0];                                                \
            v[1] = s->nx * m[0][1] + s->ny * m[1][1] + s->nz * m[2][1];                                                \
            v[2] = s->nx * m[0][2] + s->ny * m[1][2] + s->nz * m[2][2];                                                \
            ((void (*)(f32 *))vec3_normalize)(v);                                                                      \
            v[0] *= 512.0f;                                                                                            \
            v[1] *= 512.0f;                                                                                            \
            asm(""::"r"(n),"r"(n),"r"(n)); d->s = v[0];                                                                                               \
            d->t = v[1];                                                                                               \
            s++;                                                                                                       \
            d++;                                                                                                       \
        }                                                                                                              \
    }
#define VEL3 ((f32 *)&gUdderVelX)
void levobj_32_golden_udder(u8 *o, u8 touching, s32 a2, Player *pl, LevelState *a4) {
    LrrV tv;
    LssF p[3];
    f32 dir[3];
    f32 side[3];
    f32 up[3];
    f32 v[3];
    f32 m[4][4];
    register s32 i asm("$17");
    s32 sfx;
    s32 vol;
    s32 kind;

    switch (LRR_D(o)->st) {
        case 0:
            if (LRR_D(o)->trig >= 0 &&
                gCurLevel->triggers.switches[LRR_D(o)->trig].on == 1) {
                *(u16 *)(o + 0xC8) = 1;
                LRR_D(o)->st = 5;
                LRR_D(o)->alpha = 0xA0;
                for (i = 0; i < ((*(L38M **)(o + 8))->n & 0x3FF); i++) {
                    (*(L38D **)(o + 0x18))[i].r = 0x8C;
                    (*(L38D **)(o + 0x18))[i].g = 0x8C;
                    (*(L38D **)(o + 0x18))[i].b = 0x8C;
                    (*(L38D **)(o + 0x18))[i].a = 0xA0;
                    (*(L38D **)(o + 0x18))[i].s = 0;
                    (*(L38D **)(o + 0x18))[i].t = 0;
                }
                return;
            }
            LRR_D(o)->alpha = 0xFF;
            *(u16 *)(o + 0xC8) = (*(u16 *)(o + 0xC8) | 3) & ~4;
            LRR_D(o)->st = 1;
            for (i = 0; i < ((*(L38M **)(o + 8))->n & 0x3FF); i++) {
                ((void (*)(LrrV *, void *))vtx_transform)(&tv, o + 0x70);
                ((void (*)(LrrV *, void *))vtx_transform)(&tv, &gCameraRightX);
                (*(L38D **)(o + 0x18))[i].s = tv.n[0] << 2;
                (*(L38D **)(o + 0x18))[i].t = tv.n[1] << 2;
                (*(L38D **)(o + 0x18))[i].r = 0xFF;
                (*(L38D **)(o + 0x18))[i].g = 0xFF;
                (*(L38D **)(o + 0x18))[i].b = 0xFF;
            }
            return;
        case 1:
            LRR_ENVMAP(o);
            levobj_spawn_sparks(o);
            if (touching) {
                switch (gUdderSfxStep) {
                    case 0:
                        sfx_play_voice_line(&gSfxPlayer, 0x8D, 0x7F, 0x64, &gCameraMatrix, 0, 3);
                        break;
                    case 1:
                        sfx_play_voice_line(&gSfxPlayer, 0x8E, 0x7F, 0x64, &gCameraMatrix, 0, 3);
                        break;
                    case 2:
                        sfx_play_voice_line(&gSfxPlayer, 0x8F, 0x7F, 0x64, &gCameraMatrix, 0, 3);
                        break;
                    case 3:
                        sfx_play_voice_line(&gSfxPlayer, 0x90, 0x7F, 0x64, &gCameraMatrix, 0, 3);
                        break;
                    case 4:
                        sfx_play_voice_line(&gSfxPlayer, 0x91, 0x7F, 0x64, &gCameraMatrix, 0, 3);
                        break;
                    case 5:
                        sfx_play_voice_line(&gSfxPlayer, 0x92, 0x7F, 0x64, &gCameraMatrix, 0, 3);
                        break;
                }
                if (++gUdderSfxStep == 6) {
                    gUdderSfxStep = 0;
                }
                *(u16 *)(o + 0xC8) |= 0x100;
                ((void (*)(f32, s32))music_fade_out)(0.0f, 0x1E);
                sfx_play(&gSfxPlayer, 0x43, 0x7F, 0x64, NULL, 3);
                if (gPlayer->mode != 2) {
                    player_set_anim(0x1A, pl);
                }
                pl->animLoop = 0;
                *(s16 *)&pl->animFrame = 1;
                pl->animSpeed = 1.0f;
                *(Vec3f *)p = *(Vec3f *)(o + 0xA0);
                gUdderAngle = 0.0f;
                ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)(0x0745008D, 0x14, p, 6.0f, NULL, 0);
                { LrrD *q = LRR_D(o); register f32 k70 asm("$f0"); register f32 kz asm("$f2"); asm volatile(""::"r"(q)); k70 = 70.0f; kz = -0.0f; asm(""::"f"(k70),"f"(kz),"r"(q)); q->st = 2; asm("");
                { u8 *q = (u8 *)&gUdderCenter; asm("":"=r"(q):"0"(q)); asm(""); VEL3[0] = 0.0f; }
                VEL3[1] = 0.0f;
                VEL3[2] = 0.0f;
                gUdderRadius = k70;
                gUdderRiseY = kz; }
                *(Vec3f *)&gUdderCenter = *(Vec3f *)(o + 0xA0);
                *(Vec3f *)&gUdderPrevX = *(Vec3f *)&gUdderCenter;
                if (LRR_D(o)->snd == 0) {
                    LRR_D(o)->cnt = 0x4F;
                    return;
                }
                sfx_play(&gSfxPlayer, 0x44, 0x7F, 0x64, NULL, 3);
            }
            return;
        case 2:
            if (touching) return;
            {
                pl->animLoop = 0;
                pl->flags &= 0xF7;
                { u8 *q = (u8 *)gPlayer; asm("");
                pl->state = 0;
                if (*(s32 *)(q + 0xF4) != 2) {
                    player_set_anim(0x1A, pl);
                } }
                pl->controlLocked = 1;
                if (LRR_D(o)->snd != 0) {
                    *(Vec3f *)p = *(Vec3f *)&pl->mtx[3][0];
                    *(f32 *)((u8 *)pl + 0x30) -= (p[0].f - ((f32 *)&gUdderCenter)[0] / 8.0f) * 0.5f;
                    pl->mtx[3][2] -= (p[2].f - gUdderCenterZ / 8.0f) * 0.5f;
                }
            }
            {
                f32 s, c;
                *(Vec3f *)p = *(Vec3f *)(o + 0xA0);
                gUdderAngle += (LRR_D(o)->cnt * 0.015f + 0.8f) * 0.3490656f;
                gUdderRadius -= 0.5f;
                if (gUdderRadius < 0.0f) {
                    gUdderRadius = 0.0f;
                } else {
                    gUdderRiseY += 0.18f;
                }
                s = gUdderRadius * ((f32 (*)(f32))sin_table)(gUdderAngle);
                c = gUdderRadius * cos_table(gUdderAngle);
                *(LrrMtx *)(o + 0x70) = *(LrrMtx *)&pl->mtx[0][0];
                { register f32 t asm("$f4"); register f32 a asm("$f6"); register f32 b asm("$f2"); register f32 y asm("$f0"); register f32 k asm("$f8"); register f32 c_ asm("$f0") = c;
                t = gUdderRiseY; asm(""); a = p[0].f; asm(""); k = 8.0f; asm(""::"f"(k)); b = p[2].f; asm(""); a += s; asm(""::"f"(a)); t *= k; asm(""::"f"(t)); b += c_; asm(""::"f"(b)); y = p[1].f; y += t; asm(""::"f"(y));
                p[0].f = a; p[2].f = b; p[1].f = y; }
                *(Vec3f *)(o + 0xA0) = *(Vec3f *)p;
            }
            if (({ register f32 z asm("$f0") = gUdderRadius; z; }) > 0.0f) {
                f32 *vel = &gUdderVelX;
                dir[0] = p[0].f - ((f32 *)&gUdderPrevX)[0];
                dir[1] = -(p[1].f - gUdderPrevY) * 8.0f;
                dir[2] = p[2].f - gUdderPrevZ;
                dir[0] += *vel * 0.75f;
                dir[2] += gUdderVelZ * 0.75f;
                dir[1] += gUdderVelY * 0.75f;
                ((void (*)(f32 *))vec3_normalize)(dir);
                side[1] = 0.0f;
                *vel = dir[0];
                gUdderVelY = dir[1];
                gUdderVelZ = dir[2];
                side[0] = dir[2];
                dir[1] = -dir[1];
                side[2] = -dir[0];
                ((void (*)(f32 *))vec3_normalize)(side);
                ((void (*)(f32 *, f32 *, f32 *))vec3_cross)(up, dir, side);
                *(f32 *)(o + 0x70) = up[0];
                *(f32 *)(o + 0x74) = up[1];
                *(f32 *)(o + 0x78) = up[2];
                *(f32 *)(o + 0x80) = dir[0];
                *(f32 *)(o + 0x84) = dir[1];
                *(f32 *)(o + 0x88) = dir[2];
                *(f32 *)(o + 0x90) = side[0];
                *(f32 *)(o + 0x94) = side[1];
                *(f32 *)(o + 0x98) = side[2];
                dir[0] = -dir[0]; dir[1] = -dir[1]; dir[2] = -dir[2];
                LSS_DIV8(p[0]);
                LSS_DIV8(p[1]);
                LSS_DIV8(p[2]);
            } else {
                dir[0] = 0.0f;
                dir[2] = 0.0f;
                dir[1] = -1.0f;
            }
            *(Vec3f *)&gUdderPrevX = *(Vec3f *)(o + 0xA0);
            p[0].f += (rand_byte() & 3) - 1.5f;
            { register f32 a asm("$f4"); register f32 c asm("$f2"); register f32 z asm("$f10"); register f32 y asm("$f8"); register f32 e asm("$f0"); register f32 h asm("$f6"); register f32 o1 asm("$f0");
            e = (rand_byte() & 3) - 1.5f; a = dir[0]; asm(""); a += a; asm(""::"f"(a)); c = dir[2]; asm(""); c += c; asm(""::"f"(c)); z = p[2].f; asm(""); y = p[1].f; asm(""); z += e; asm(""::"f"(z));
            o1 = 1.0f; y -= o1; asm(""::"f"(y)); e = dir[1]; asm(""); h = 0.5f; asm(""::"f"(h)); asm("":"=f"(e):"0"(e)); e += e; asm volatile(""::"f"(e));
            dir[0] = a; asm(""); dir[2] = c; asm(""); h = e + h; asm(""::"f"(h)); p[2].f = z; asm(""); p[1].f = y; asm(""); dir[1] = e; asm(""::"m"(dir[1])); dir[1] = h; }
            switch (rand_byte() & 3) {
                case 0:
                    ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)(0x08C504B9, 0xA, p, 3.0f, dir, 0);
                    break;
                case 1:
                    ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)(0x08E504B9, 0xA, p, 3.0f, dir, 0);
                    break;
                case 2:
                    ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)(0x090504B9, 0xA, p, 3.0f, dir, 0);
                    break;
                case 3:
                    ((void *(*)(s32, s32, void *, f32, void *, s32))obj_spawn)(0x092504B9, 0xA, p, 3.0f, dir, 0);
                    break;
            }
            LRR_ENVMAP(o);
            if (gCurLevel->animFrameStep != 0) {
                LRR_D(o)->cnt++;
                if (LRR_D(o)->cnt == 0x50) {
                    *(u16 *)(o + 0xC8) &= ~7;
                    p[0].f = pl->mtx[3][0];
                    p[1].f = *(f32 *)(o + 0xA4);
                    LSS_DIV8(p[1]);
                    p[2].f = pl->mtx[3][2];
                    { register s32 k ; for (k = 0; k < 0x2D; k++) {
                        dir[0] = ((f32 (*)(void))rand_signed_float)();
                        dir[1] = ((f32 (*)(void))rand_float)() + 1.0f;
                        dir[2] = ((f32 (*)(void))rand_signed_float)();
                        switch (rand_byte() & 3) {
                            case 0:
                                ((void *(*)(s32, u16, void *, f32, void *, s32))obj_spawn)(0x08C104B9, (rand_byte() & 0xF) + 0x32, p, ((f32 (*)(void))rand_float)() * 3.0f + 1.0f, dir, 0);
                                break;
                            case 1:
                                ((void *(*)(s32, u16, void *, f32, void *, s32))obj_spawn)(0x08E104B9, (rand_byte() & 0xF) + 0x32, p, ((f32 (*)(void))rand_float)() * 3.0f + 1.0f, dir, 0);
                                break;
                            case 2:
                                ((void *(*)(s32, u16, void *, f32, void *, s32))obj_spawn)(0x090104B9, (rand_byte() & 0xF) + 0x32, p, ((f32 (*)(void))rand_float)() * 3.0f + 1.0f, dir, 0);
                                break;
                            case 3:
                                ((void *(*)(s32, u16, void *, f32, void *, s32))obj_spawn)(0x092104B9, (rand_byte() & 0xF) + 0x32, p, ((f32 (*)(void))rand_float)() * 3.0f + 1.0f, dir, 0);
                                break;
                        }
                    }
                    }
                    LRR_D(o)->st = 3;
                    LRR_D(o)->cnt = 0;
                    sfx_play(&gSfxPlayer, 0x83, 0x7F, 0x64, NULL, 3);
                    sfx_play(&gSfxPlayer, 0x45, 0x7F, 0xA5, NULL, 3);
                    return;
                }
            }
            return;
        case 3:
            if (++LRR_D(o)->cnt == 0x51) {
                LRR_D(o)->st = 4;
                if (LRR_D(o)->trig >= 0) {
                    trigger_fire(&gCurLevel->triggers, LRR_D(o)->trig, 1, gCurLevel);
                }
                save_set(0, a4->id, save_get(0, a4->id) + 1);
                save_store_level_flags(gCurLevel);
                save_write();
            }
            return;
        case 4:
            pl->controlLocked = 0;
            menu_show_progress(0, 0, 0);
            LRR_D(o)->st = 5;
            *(u16 *)(o + 0xC8) &= ~0x100;
            return;
    }
}

typedef struct {
    f32 v[3];
} L5eVec;
typedef struct {
    u16 x0;
    u16 need;   /* 0x02 */
    u16 radius; /* 0x04 */
    u16 quiet;  /* 0x06 */
    u16 done;   /* 0x08 */
    u16 shown;  /* 0x0A */
    u8 pad0C[2];
    s16 trig; /* 0x0E */
    s16 x10;  /* 0x10 */
} L5eData;

void levobj_5E_udder_gate(LevelObj *o, u8 skip, u8 *unused, Player *pl, LevelState *lv) {
    char buf[256];
    f32 d[3];
    f32 p[3];
    f32 v[3];
    f32 r2;
    u8 in;
    s32 rk = -1;
    u16 need;
    u16 have;

    if (skip) {
        return;
    }
    if (((L5eData *)o->script)->trig == -1) {
        return;
    }
    if (((L5eData *)o->script)->radius == 0) {
        r2 = 25.0f;
    } else {
        r2 = ((L5eData *)o->script)->radius * ((L5eData *)o->script)->radius;
    }
    p[0] = o->mtx[3][0] / 8.0f;
    p[1] = o->mtx[3][1] / 8.0f;
    p[2] = o->mtx[3][2] / 8.0f;
    d[0] = p[0] - pl->mtx[3][0];
    d[1] = p[1] - pl->mtx[3][1];
    d[2] = p[2] - pl->mtx[3][2];
    in = (d[0] * d[0] + d[2] * d[2] < r2);
    if (!in) {
        ((L5eData *)o->script)->shown = 0;
    }
    if (((L5eData *)o->script)->done == 1) {
        if (!in) {
            ((L5eData *)o->script)->done = 0;
        }
        return;
    }
    need = ((L5eData *)o->script)->need;
    have = save_get(4, 0);
    if (have >= need || gCheatBrainCutscene != 0) {
        if (in) {
            switch (need) {
                case 1:
                    rk = 1;
                    break;
                case 50:
                    rk = 16;
                    break;
                case 13:
                    rk = 5;
                    break;
                case 27:
                    rk = 9;
                    break;
            }
            if (rk != -1 && save_get(10, (u16)rk) == 0) {
                if (((L5eData *)o->script)->shown == 0) {
                    ((L5eData *)o->script)->shown++;
                    pl->controlLocked = 1;
                    pl->animLoop = 0;
                    pl->state = 0;
                    pl->flags &= ~8;
                    player_set_anim(0x27, pl);
                    pl->animFrame = 0;
                }
                if (pl->animFrame == 50) {
                    sfx_play(&gSfxPlayer, 0x42, 0x7F, 0x64, pl, 1);
                }
                if (pl->animFrame > 50 && !(rand_byte() & 3)) {
                    *(L5eVec *)p = *(L5eVec *)&pl->mtx[3][0];
                    p[1] += 9.0f;
                    p[0] -= pl->mtx[2][0] * 3.0f;
                    p[2] -= pl->mtx[2][2] * 3.0f;
                    v[0] = -pl->mtx[2][0] * 0.4f * ((f32 (*)(void))rand_float)();
                    v[2] = -pl->mtx[2][2] * 0.4f * ((f32 (*)(void))rand_float)();
                    v[1] = 0.6f;
                    ((void *(*)(u32, s32, f32 *, f32, void *, u16))obj_spawn)(0x090D010C, (rand_byte() & 7) + 0x19, p,
                                                                              2.5f, v, 0);
                }
                player_set_anim(0x27, pl);
                if (pl->animFrame == 90) {
                    pl->animFrame = 61;
                    trigger_fire(&lv->triggers.switchCount, ((L5eData *)o->script)->trig, 1, lv);
                }
                pl->mtx[3][0] -= (pl->mtx[3][0] - o->mtx[3][0] / 8.0f) * 0.5f;
                pl->mtx[3][2] -= (pl->mtx[3][2] - o->mtx[3][2] / 8.0f) * 0.5f;
                return;
            }
            trigger_fire(&lv->triggers.switchCount, ((L5eData *)o->script)->trig, 1, lv);
        }
    } else {
        if (((L5eData *)o->script)->quiet == 0) {
            if (in) {
                if ((u16)(need - have) == 1) {
                    sprintf(buf, (char *)&D_800C2CA8, ((s32 *)&gTextYouNeedToCollect)[gLanguage], need - have,
                            ((s32 *)((u8 *)&gTextYouNeedToCollect + 0x60))[gLanguage]);
                } else {
                    sprintf(buf, (char *)&D_800C2CA8, ((s32 *)&gTextYouNeedToCollect)[gLanguage], need - have,
                            ((s32 *)((u8 *)&gTextYouNeedToCollect + 0x18))[gLanguage]);
                }
                dialog_show_text(buf, 0, &((L5eData *)o->script)->done, ((L5eData *)o->script)->x10, -1);
            }
        }
        trigger_fire(&lv->triggers.switchCount, ((L5eData *)o->script)->trig, 0, lv);
    }
}

typedef struct {
    f32 m[16];
} L5fM;
void levobj_5F_swinging(LevelObj *o, u8 flag, s32 unused, Player *p) {
    Vec3f t;
    f32 k0, k1;
    u8 *d = o->script;

    switch (*(u16 *)(d + 0xA)) {
        case 0:
            o->flags &= ~5;
            *(u16 *)(o->script + 0xA) = 1;
            break;
        case 1:
            if (flag) {
                *(u16 *)(d + 0xA) = 2;
            }
            break;
        case 2:
            if (flag) {
                break;
            }
            if (gCurLevel->animFrameStep) {
                levobj_advance_anim_frame(o);
                if (*(u16 *)(o->script + 8) == *(s32 *)(o->model + 4) - 1) {
                    *(u16 *)(o->script + 8) = 0x33;
                }
                if (*(u16 *)(o->script + 8) == 0x28) {
                    sfx_play(&gSfxPlayer, 0x42, 0x7F, 0x64, p, 1);
                }
            }
            p->animLoop = 0;
            p->animSpeed = 2000.0f;
            {
                u16 f = *(u16 *)(o->script + 8);
                p->controlLocked = 1;
                k0 = gMountOffsetForward;
                p->animFrame = f;
            }
            t = *(Vec3f *)&p->mtx[3][0];
            k1 = gMountOffsetSide;
            t.x += p->mtx[0][0] * k0 + p->mtx[2][0] * k1;
            t.z += p->mtx[0][2] * k0 + p->mtx[2][2] * k1;
            p->mtx[3][0] -= (t.x - o->mtx[3][0] / 8.0f) * 0.5f;
            p->mtx[3][2] -= (t.z - o->mtx[3][2] / 8.0f) * 0.5f;
            t = *(Vec3f *)&o->mtx[3][0];
            *(L5fM *)&o->mtx[0][0] = *(L5fM *)&p->mtx[0][0];
            *(Vec3f *)&o->mtx[3][0] = t;
            o->mtx[3][1] = (p->mtx[3][1] + gMountOffsetY) * 8.0f;
            break;
    }
}

void levobj_run(LevelObj *o, s32 a1, u8 a2) {
    if ((o->flags & 0x100) && !a2) {
        return;
    }
    if ((o->flags & 0x400) && !a2) {
        return;
    }
    ((void (**)(LevelObj *, u8, s32, void *, void *))&gLevObjFuncs)[*((u16 *)o->script)](o, a2, a1, gPlayer, gCurLevel);
}

void levobj_run_early(LevelObj *o, s32 a1, u8 a2) {
    if (o->flags & 0x100) {
        ((void (**)(LevelObj *, u8, s32, void *, void *))&gLevObjFuncs)[*((u16 *)o->script)](o, a2, a1, gPlayer, gCurLevel);
    }
}

void levobj_run_on_draw(LevelObj *o, s32 a1, u8 a2) {
    if (o->flags & 0x400) {
        ((void (**)(LevelObj *, u8, s32, void *, void *))&gLevObjFuncs)[*((u16 *)o->script)](o, a2, a1, gPlayer, gCurLevel);
    }
}

void trigact_00_checkpoint(s8 **arg0, s16 arg1) {
    hud_banner_set(&gHudState, *arg0, 0x14, 0x140, 0x96);
    trigger_fire(&gCurLevel->triggers, arg1, 0, gCurLevel);
}

void trigact_01_nop(void) {
}

void trigact_02_nop(void) {
}

void trigact_03_nop(void) {
}

void trigact_04_nop(void) {
}

void trigact_05_fade(LevelObj *arg0) {
    if (*(f32 *)&arg0->model == 0.0f) {
        *(f32 *)&arg0->model = 1.0f;
    }
}

void trigact_06_nop(void) {
}

void trigact_07_lightning(LevelObj *arg0) {
    register u8 r asm("s1"); register u8 g asm("s4"); register u8 b asm("s2");
    u8 hit;
    s32 type;

    type = *(f32 *)&arg0->model;
    hit = 0;
    switch (type) {
    case 0:
        if (gLightningTimer < 10) {
            if (rand_byte() & 1) {
                gCurLevel->flashLightOn = 1;
                hit = 1;
                g = 0xFF;
                r = 0xFF;
                b = 0xFF;
            }
            if (gLightningTimer == 9) {
                sfx_play(&gSfxPlayer, 0x242, 0x7F, 0x64, NULL, 3);
            }
        }
        if (gLightningTimer == 0) {
            gLightningTimer = ((rand_byte() & 0xFF) + 30) * 2;
        }
        gLightningTimer--;
        break;
    case 1:
        hit = 1;
        gCurLevel->flashLightOn2 = hit;
        b = 0;
        g = 0;
        r = 0;
        switch ((*(u32 *)&gCurLevel->frameCount >> 3) & 3) {
        case 1:
            g = 0xFF;
            break;
        case 2:
            b = 0xFF;
            break;
        case 3:
            b = 0xFF;
        case 0:
            r = 0xFF;
            break;
        }
        break;
    case 2:
        if (gLightningTimer < 6) {
            if (rand_byte() & 1) {
                gCurLevel->flashLightOn = 1;
                hit = 1;
                g = 0x80;
                r = 0x80;
                b = 0xFF;
            }
            if (gLightningTimer == 9) {
                sfx_play(&gSfxPlayer, 0x242, 0x7F, 0x64, NULL, 3);
            }
        }
        if (gLightningTimer == 0) {
            gLightningTimer = (rand_byte() & 0xFF) + 20;
        }
        gLightningTimer--;
        break;
    case 3:
        if (gLightningTimer < 11) {
            if (rand_byte() & 1) {
                hit = 1;
                g = 0xFF;
                r = 0xFF;
                b = 0xFF;
                gCurLevel->flashLightOn = hit;
            }
            if (gLightningTimer == 9) {
                sfx_play(&gSfxPlayer, 0x111, 0x7F, 0x32, NULL, type);
            }
            if (gLightningTimer < 8) {
                gCameraShake = 5;
            }
        }
        if (gLightningTimer == 0) {
            gLightningTimer = (rand_byte() & 0xFF) + 30;
        }
        gLightningTimer--;
        break;
    }
    { if (hit) {
        (*(u8 *)((u8 *)gCurLevel + 0x5F0)) = r;
        (*(u8 *)((u8 *)gCurLevel + 0x5F1)) = g;
        (*(u8 *)((u8 *)gCurLevel + 0x5F2)) = b;
        (*(u8 *)((u8 *)gCurLevel + 0x5F4)) = r;
        (*(u8 *)((u8 *)gCurLevel + 0x5F5)) = g;
        (*(u8 *)((u8 *)gCurLevel + 0x5F6)) = b;
        (*(u8 *)((u8 *)gCurLevel + 0x5F8)) = (s32)(-gCameraForwardX * 127.0f);
        (*(u8 *)((u8 *)gCurLevel + 0x5F9)) = (s32)(-gCameraForwardY * 127.0f);
        (*(u8 *)((u8 *)gCurLevel + 0x5FA)) = (s32)(-gCameraForwardZ * 127.0f);
    }
}}

#define MFI(a, b) ((void (*)(f32, s32))music_fade_in)(a, b)
typedef struct {
    u8 p0[8];
    f32 kind;
} TrigAct08;
void trigact_08_music_fade_in(TrigAct08 *t) {
    if (t->kind == 0.0f) {
        MFI(0.0f, 25);
    } else if (t->kind == 1.0f) {
        MFI(1.0f, 25);
    } else if (t->kind != 2.0f) {
        if (t->kind == 3.0f) {
            MFI(0.4f, 25);
        } else {
            MFI(0.0f, 25);
        }
    } else {
        MFI(0.7f, 25);
    }
}

const u32 rodata_800C2CA8[] __asm__("D_800C2CA8") = { 0x25730A08, 0x2564080A, 0x25730000, 0x00000000 };

void trigact_09_sfx_fx(f32 *a) {
    s32 m;
    switch ((s32)a[2]) {
        case 1:
            m = 0;
            break;
        case 2:
            m = 1;
            break;
        case 4:
            m = 3;
            break;
        case 5:
            m = 4;
            break;
        case 6:
            m = 5;
            break;
        default:
            m = 2;
            break;
    }
    sfx_set_fx(m);
}

void trigact_0A_camera_blend(LevelObj *arg0) {
    gCameraBlend = *(f32 *)&arg0->model;
}

#define FMUL8(v)                                                                                                       \
    if ((v) != 0.0f) {                                                                                                 \
        *(u16 *)&(v) = ((*(u16 *)&(v) & 0xFF80) + 0x180) | (*(u16 *)&(v) & 0x7F);                                      \
    }
void trigact_0B_spawn_ambient(void) {
    f32 pos[3];
    f32 r;
    f32 a;

    if (gCurLevel->objPool->count < 25 && (((s32 (*)(void))rand_byte)() & 0xF) == 0) {
        a = rand_signed_float();
        r = ((f32 (*)(void))rand_float)() * 100.0f + 20.0f;
        FMUL8(r);
        ((void (*)(f32 *, f32, f32, f32))view_unproject_point)(pos, a, 1.0f, r);
        FDIV8(pos[0]);
        FDIV8(pos[1]);
        FDIV8(pos[2]);
        pos[1] += 3.0f;
        ((void (*)(s32, s32, f32 *, f32, s32, s32))obj_spawn)(0x6D006C, 90, pos, 1.0f, 0, 0);
    }
}

void trigact_0C_nop(void) {
}

void trigact_0D_set_global(void) {
    gBackdropDisabled = 1;
}

typedef struct {
    u8 p0[8];
    f32 kind;
} TrigAct0F;
void trigact_0F_hud_message(TrigAct0F *t) {
    switch ((s32)t->kind) {
        case 0:
            gHudMessageId = 0x288A;
            break;
        case 1:
            gHudMessageId = 0x281F;
            break;
        case 2:
            gHudMessageId = 0x28A0;
            break;
        case 3:
            gHudMessageId = 0x2871;
            break;
        case 4:
            gHudMessageId = 0x2883;
            break;
        case 5:
            gHudMessageId = 0x240F;
            break;
        case 6:
            gHudMessageId = 0x2411;
            break;
        case 7:
            gHudMessageId = 0x2413;
            break;
        case 8:
            gHudMessageId = 0x2415;
            break;
        case 9:
            gHudMessageId = 0x2417;
            break;
        case 10:
            gHudMessageId = 0x288F;
            break;
    }
    ((void (*)(s32, s32, s32))hud_show_element)(7, 1, 0);
}

void trigact_0E_music_restore(LevelObj *arg0) {
    if (gCurLevel->id != 0xE) {
        music_restore((u8)*(f32 *)&arg0->model, 0x19);
    }
}

void trigact_10_set_hud_flag(void) {
    D_800E96E2 = 1;
}

void trigact_11_dialog(LevelObj *arg0) {
    dialog_show(((s32)*(f32 *)&arg0->model - 1) & 0xFFFF, 0U, NULL, -1, -1);
    dialog_request_close();
}

void trigact_12_load_text(LevelObj *arg0) {
    hud_banner_set(&gHudState, dialog_load_text(((s32)*(f32 *)&arg0->model - 1) & 0xFFFF), 5, 0x140, 0x96);
}

void trigact_16_game_complete(void) {
    save_write();
    save_load(3);
    save_set(0xB, 0U, 1);
    save_set(0xC, 0U, 1);
    save_write();
    *(s8 *)&gPlayer->altUnlocked = 1;
    gDeathTimer = 0xC;
    gDeathFlag = 1;
}

void trigact_13_set_ambient(LevelObj *arg0) {
    music_set_ambient((s32)*(f32 *)&arg0->model & 0xFF);
}

typedef struct { u16 type; u8 p2[6]; s16 state; u8 pA[2]; s16 mode; s16 on; s16 off; } T14D;
typedef struct { u8 p0[0x1C]; T14D *d; u8 p20[0xA8]; u16 flags; u8 pCA[6]; } T14O;
extern T14O *t14_objs __asm__("gCollisionObjs");
typedef struct { u8 p0[0xC]; T14O *objs; } T14L;
extern T14L *t14_lvl __asm__("gCurLevel");
void trigact_14_set_barriers(f32 *arg) {
    u16 i;
    LevelState *lvl;

    for (i = 0; i < gObjectMaxIndex; i++) {
        if (t14_objs[i].d != NULL && t14_objs[i].d->type == 0x41) {
            if (arg[2] == 0.0f) {
                lvl = gCurLevel;
                if (((T14D *)lvl->objs[i].script)->on >= 0) {
                    trigger_fire(&lvl->triggers.switchCount, ((T14D *)lvl->objs[i].script)->on, 0, lvl);
                }
                *(s16 *)((u8 *)t14_lvl->objs[i].d + 8) = 0;
                { u8 *q = (u8 *)t14_objs[i].d; q += 0xC; lvl = (LevelState *)q; *(s16 *)lvl = 3; }
                t14_objs[i].flags &= ~4;
            } else {
                lvl = gCurLevel;
                if (((T14D *)lvl->objs[i].script)->on >= 0) {
                    trigger_fire(&lvl->triggers.switchCount, ((T14D *)lvl->objs[i].script)->on, 1, lvl);
                    lvl = gCurLevel;
                }
                if (((T14D *)lvl->objs[i].script)->off >= 0) {
                    trigger_fire(&lvl->triggers.switchCount, ((T14D *)lvl->objs[i].script)->off, 0, lvl);
                }
                *(s16 *)((u8 *)t14_lvl->objs[i].d + 8) = 0xFF;
                t14_objs[i].flags |= 4;
            }
        }
    }
}

void trigact_15_start_ending(void) {
    gFrontendActive = 1;
    gFrontendState = 0xE;
    gFrontendTimer = 0;
    D_800E96D8 = 0;
    gFrontendModelReload = 1;
    gFrontendModelData = 0;
    gFrontendModelDl = 0;
    gFrontendModelInfo = 0;
    save_store_level_flags(gCurLevel);
    save_write();
}

typedef struct {
    u8 p0[4];
    u16 action;
} TrigAct;
void trigger_dispatch_action(TriggerAction *t) {
    ((void (**)(TrigAct *))&gTriggerActionFuncs)[*(u16 *)&t->action](t);
}

void levobj_13_nop(void) {
}

void levobj_39_glow(LevelObj *o) {
    f32 pos[3];
    f32 dir[3];
    pos[0] = o->mtx[3][0] / 8.0f;
    pos[1] = o->mtx[3][1] / 8.0f + 2.5f;
    pos[2] = o->mtx[3][2] / 8.0f;
    pos[0] += o->mtx[0][0] * 2.3f;
    pos[2] += o->mtx[0][2] * 2.3f;
    dir[0] = -gCameraNegX / 8.0f - pos[0];
    dir[1] = -gCameraNegY / 8.0f - pos[1];
    dir[2] = -gCameraNegZ / 8.0f - pos[2];
    ((void (*)(f32 *))vec3_normalize)(dir);
    pos[0] += dir[0] * 20.0f;
    pos[1] += dir[1] * 20.0f;
    pos[2] += dir[2] * 20.0f;
    ((void (*)(s32, s32, f32 *, f32, s32, s32))obj_spawn)(0x08A50071, 1, pos,
                                                          ((f32 (*)(void))rand_float)() * 0.5f + 9.0f, 0, 0);
}

void levobj_57_damage_zone(LevelObj *arg0, s32 arg1, s32 arg2, Player *arg3) {
    f32 var_ft0;
    f32 var_ft1;

    if ((arg1 & 0xFF) &&
        (player_add_health(arg3, (s16)((s32)M2C_FIELD(arg0->script, u16 *, 2) * -1)) & 0xFF)) {
        var_ft1 = arg0->mtx[2][0];
        var_ft0 = arg0->mtx[2][2];
        if (((var_ft1 * (arg0->mtx[3][0] - M2C_FIELD(arg3, f32 *, 0x30))) +
             (var_ft0 * (arg0->mtx[3][2] - M2C_FIELD(arg3, f32 *, 0x38)))) > 0.0f) {
            var_ft1 = -var_ft1;
            var_ft0 = -var_ft0;
        }
        player_start_knockback(arg3, var_ft1 * 4.0f, var_ft0 * 4.0f);
    }
}

void levobj_18_nop(void) {
}

void levobj_27_nop(void) {
}

// clang-format off
asm(".balign 16");
// clang-format on
