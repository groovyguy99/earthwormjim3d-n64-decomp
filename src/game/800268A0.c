#include "common.h"

#include "m2c_macros.h"

M2C_UNK char_anim_play();
void player_anim_jump(s32 arg0); /* static */
M2C_UNK char_anim_play_blend();
M2C_UNK ai_play_sfx(s32, M2C_UNK);                                                              /* extern */
M2C_UNK camera_apply_shake(M2C_UNK, M2C_UNK, M2C_UNK);                                          /* extern */
M2C_UNK dialog_handle_input(void *);                                                            /* extern */
M2C_UNK asset_load_temp(u16);                                                                   /* extern */
void *asset_load_persistent();
s32 obj_anim_check_state(void *);                                                               /* extern */
M2C_UNK obj_hit_handler(void *, M2C_UNK, M2C_UNK, M2C_UNK);                                     /* extern */
M2C_UNK rumble_update();                                                                        /* extern */
s32 rumble_start(M2C_UNK, u16);                                                                 /* extern */
M2C_UNK rumble_stop(M2C_UNK, u16, s32);                                                         /* extern */
M2C_UNK obj_hit_flash(s32, f32, f32, void *, void *);                                           /* extern */
M2C_UNK rumble_stop_all(void *, void *);                                                        /* extern */
M2C_UNK level_get_hazard(s32, M2C_UNK *, M2C_UNK, M2C_UNK);                                     /* extern */
M2C_UNK debug_menu_close(M2C_UNK, M2C_UNK, M2C_UNK);                                            /* extern */
M2C_UNK projectile_fire(s16, s16, f32 *, f32 *, s32, f32, f32, f32, s32);                       /* extern */
M2C_UNK hud_show_message(M2C_UNK, M2C_UNK, M2C_UNK);                                            /* extern */
s32 player_collect_item(void **, s16);                                                          /* extern */
M2C_UNK player_start_fall(void **, f32 *);                                                      /* extern */
M2C_UNK player_start_land(void **);                                                             /* extern */
M2C_UNK player_end_jump(void **);                                                               /* extern */
M2C_UNK player_state_update(void **);                                                           /* extern */
M2C_UNK player_start_slide(void **, f32, void **);                                              /* extern */
M2C_UNK player_ledge_grab(void **, void *);                                                     /* extern */
M2C_UNK player_ledge_hang(void **, void *);                                                     /* extern */
M2C_UNK player_drown(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32);                                  /* extern */
M2C_UNK player_play_sfx(void **, M2C_UNK, M2C_UNK, M2C_UNK);                                    /* extern */
M2C_UNK player_climb_update(void **, s32, void *);                                              /* extern */
M2C_UNK player_swing_update(void **, void *, void *);                                           /* extern */
M2C_UNK player_set_anim(void **, M2C_UNK);                                                      /* extern */
M2C_UNK player_get_state(M2C_UNK, void **);                                                     /* extern */
M2C_UNK player_set_state(M2C_UNK, void **);                                                     /* extern */
M2C_UNK music_play_level(M2C_UNK);                                                              /* extern */
M2C_UNK music_fade_out(M2C_UNK, s32);                                                           /* extern */
M2C_UNK music_reset();                                                                          /* extern */
void *level_find_nth_type4_obj(u8);                                                             /* extern */
M2C_UNK levobj_get_level_entry(void *, void *, f32 *);                                          /* extern */
M2C_UNK trigger_fire(M2C_UNK *, s16, s32, void *);                                              /* extern */
M2C_UNK trigger_check_collide(void *, void *, M2C_UNK);                                         /* extern */
s32 trigger_get_flag(s16);                                                                      /* extern */
M2C_UNK levobj_15_breakable(void *, M2C_UNK, M2C_UNK, M2C_UNK, void *);                         /* extern */
M2C_UNK trigger_flag_check(void *, M2C_UNK *, M2C_UNK);                                         /* extern */
s32 sfx_set_pitch_id(void **, M2C_UNK);                                                         /* extern */
M2C_UNK sfx_obj_stop(M2C_UNK *, void **);                                                       /* extern */
M2C_UNK sfx_play_loop(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, u32);                          /* extern */
void *sfx_play();
void *sfx_play_3d();
M2C_UNK sfx_play_at(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32);                 /* extern */
M2C_UNK sfx_stop_hazard(M2C_UNK);                                                               /* extern */
M2C_UNK sfx_play_obj(M2C_UNK *, M2C_UNK, void **, M2C_UNK);                                     /* extern */
M2C_UNK sfx_play_random(M2C_UNK, s32, M2C_UNK, M2C_UNK);                                        /* extern */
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
M2C_UNK snd_set_volume(s32, s32);                /* extern */
M2C_UNK snd_set_pitch(s32, f32);                 /* extern */
f32 sqrtf(f32);
void *memset(void *, s32, s32);
f64 sqrt(f64, void **);                          /* extern */
s32 player_set_velocity(s32, u8);
void player_get_anim_state(s16 arg0);                                                                       /* static */
void player_fire_weapon();                                                                                  /* static */
f32 collision_test_sphere(f32, f32, f32 *, u8 *);
u8 collision_ray_cast(M2C_UNK *arg0, f32 *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5);                    /* static */
u8 collision_gather_tris();
extern u16 D_800A6E30;
extern u8 D_800A6E40;
extern u16 D_800A6E42;
extern M2C_UNK D_800A6E44;
extern M2C_UNK D_800A6E48;
extern M2C_UNK D_800A6E4C;
extern f32 D_800A6E50;
extern u16 D_800A6EE4;
extern u16 D_800A6EE8;
extern M2C_UNK D_800A6EF0;
extern u16 D_800AEE34;
extern u16 D_800AEE36;
extern void **D_800AF148;
extern void *D_800AF154;
extern f32 D_800AF164;
extern M2C_UNK D_800BCDF1;
extern M2C_UNK D_800BD318;
extern M2C_UNK D_800C1710;
extern M2C_UNK D_800C1728;
extern M2C_UNK D_800C1760;
extern M2C_UNK D_800D3720;
extern s32 D_800D9C80;
extern u8 D_800DFDE0;
extern u8 D_800E0230;
extern f32 D_800E03D4;
extern f32 D_800E03DC;
extern u16 D_800E03E0;
extern u8 D_800E03E2;
extern s32 D_800E03E4;
extern s16 D_800E03E8;
extern s32 D_800E0534;
extern M2C_UNK D_800E9B50;
extern M2C_UNK D_800E9B90;
extern M2C_UNK D_800E9BD0;
extern f32 D_800E9C18;
extern f32 D_800E9C38;
extern void *D_800E9C90;
extern s32 D_800E9C98;
extern f32 D_800E9CAC;
extern s32 D_800E9D9C;
extern u16 D_800E9DA4;
extern u16 D_800E9DA6;
extern u16 D_800E9DA8;
extern u16 D_800E9DAA;
extern s32 D_800E9E4C;
extern s32 D_800E9E98;
extern M2C_UNK D_800E9F04;

typedef struct {
    u16 a;
    s8 b;
    u8 pad;
    s32 c;
    s16 d;
} PsuSt;
extern PsuSt psu_st __asm__("D_800E03E0");
extern f32 psu_f[] __asm__("D_800E9CAC");
#define PSU_SFX ((void (*)(void *, s32, s32, s32, void *, s32))sfx_play)
typedef struct {
    f32 x, y, z;
} PsuV;
#define PSU_C (*(u8 **)((u8 *)D_800AF148 + 0x48C))
#define PSU_DIV8(f)                                                                                                    \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) - 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
#define PSU_MUL8(f)                                                                                                    \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) + 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
void player_status_update(void) {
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
    if (*(u16 *)((u8 *)D_800AF154 + 0x168) == 0x14) {
        rumble_stop_all(D_800AF154, D_800AF154);
        rumble_update();
        for (i = 0; i < *(u16 *)((u8 *)D_800AF154 + 8); i++) {
            e2 = *(u8 **)((u8 *)D_800AF154 + 0xC) + i * 0xD0;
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
        p.x += D_800E9C18 * 5.0f;
        p.z += D_800E9C38 * 5.0f;
        t = (f32)(*(u16 *)(PSU_C + 0xE76) % 40) / 40.0f;
        t *= t;
        p.x += (*(f32 *)(**(u8 ***)PSU_C + 0x70) - p.x) * t;
        p.y += (*(f32 *)(**(u8 ***)PSU_C + 0x74) + 10.0f - p.y) * t;
        p.z += (*(f32 *)(**(u8 ***)PSU_C + 0x78) - p.z) * t;
        q = p;
        PSU_MUL8(q.x);
        PSU_MUL8(q.y);
        PSU_MUL8(q.z);
        levobj_get_level_entry(D_800AF154, s0, &q.x);
        (*(u8 **)(s0 + 0x10))[0xCC] |= 1;
        *(PsuV *)(s0 + 0xA0) = q;
        if (*(u16 *)(PSU_C + 0xE76) == 0xC7) {
            *(u16 *)(s0 + 0xC8) &= 0xFFFE;
        }
        if (*(u16 *)(PSU_C + 0xE76) == 0xDC) {
            if (*(s16 *)(*(u8 **)(s0 + 0x1C) + 0xE) >= 0 &&
                !(u8)trigger_get_flag(*(s16 *)(*(u8 **)(s0 + 0x1C) + 0xE))) {
                for (j = 0; j < 5; j++) {
                    trigger_fire((u8 *)D_800AF154 + 0x174, *(s16 *)(*(u8 **)(s0 + 0x1C) + 0xE) + j, 1, D_800AF154);
                }
                ((void (*)(void *))rumble_stop_all)(D_800AF154);
                rumble_stop(0, *(u16 *)((u8 *)D_800AF154 + 0x168),
                            rumble_start(0, *(u16 *)((u8 *)D_800AF154 + 0x168)) + 5);
                rumble_update();
            }
            debug_menu_close(0, 0, 0);
            D_800D9C80 = 4;
        }
        if (*(u16 *)(PSU_C + 0xE76) % 40 == 5) {
            PSU_SFX(&D_800D3720, 0xEA, 0x7F, 0x64, D_800AF148, 1);
            switch (*(u16 *)(PSU_C + 0xE76) / 40) {
            case 0:
                sfx_play_at(&D_800D3720, 0x8D, 0x7F, 0x64, &D_800E9BD0, 0, 1);
                break;
            case 1:
                sfx_play_at(&D_800D3720, 0x8F, 0x7F, 0x64, &D_800E9BD0, 0, 1);
                break;
            case 2:
                sfx_play_at(&D_800D3720, 0x8E, 0x7F, 0x64, &D_800E9BD0, 0, 1);
                break;
            case 3:
                sfx_play_at(&D_800D3720, 0x91, 0x7F, 0x64, &D_800E9BD0, 0, 1);
                break;
            case 4:
                sfx_play_at(&D_800D3720, 0x92, 0x7F, 0x64, &D_800E9BD0, 0, 1);
                break;
            }
        }
        if (*(u16 *)(PSU_C + 0xE76) % 40 == 0x27) {
            switch (*(u16 *)(PSU_C + 0xE76) / 40) {
            case 0:
                PSU_SFX(&D_800D3720, 0xE9, 0x7F, 0x64, D_800AF148, 1);
                break;
            case 1:
                PSU_SFX(&D_800D3720, 0xE9, 0x7F, 0x6E, D_800AF148, 1);
                break;
            case 2:
                PSU_SFX(&D_800D3720, 0xE9, 0x7F, 0x5F, D_800AF148, 1);
                break;
            case 3:
                PSU_SFX(&D_800D3720, 0xE9, 0x7F, 0x69, D_800AF148, 1);
                break;
            case 4:
                PSU_SFX(&D_800D3720, 0xE9, 0x7F, 0x5A, D_800AF148, 1);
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
void player_spawn_dust(void) {
    PsdM m;
    PsdV pos;
    PsdE *e;
    s32 i;

    m = *(PsdM *)&D_800E9B50;
    m.m[3][2] = -m.m[3][2];
    mtxf_mul(&m, &D_800E9B90, &m);
    for (i = 0; i < (*(PsdL **)((u8 *)D_800AF148 + 0x48C))->n; i++) {
        e = &(*(PsdL **)((u8 *)D_800AF148 + 0x48C))->e[i];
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

INCLUDE_ASM("asm/nonmatchings/game/800268A0", player_check_ground);

INCLUDE_ASM("asm/nonmatchings/game/800268A0", player_move_air);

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
#define PSV_P (*(PsvP **)((u8 *)D_800AF148 + 0x48C))

s32 player_set_velocity(s32 slot, u8 tag) {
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
            u8 *pl = (u8 *)D_800AF148;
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
void player_move_slide(u8 *p, u8 *out) {
    f32 v[3];
    f32 d;
    PmsF *q = (PmsF *)(p + 0x3C);

    *(PmsV *)(p + 0x3C) =
        *(PmsV *)((u8 *)*(void **)(*(u8 **)(**(u8 ***)((u8 *)D_800AF148 + 0x48C) + 0xB8) + 0x2C) + 0xA0);
    PMS_DIV8(q[0]);
    PMS_DIV8(q[1]);
    PMS_DIV8(q[2]);
    v[0] = q[0].f - *(f32 *)(p + 0);
    v[1] = 0.0f;
    v[2] = q[2].f - *(f32 *)(p + 8);
    d = ((f32 (*)(f32 *))vec3_normalize)(v);
    if (*(s32 *)(*(u8 **)((u8 *)D_800AF148 + 0x48C) + 0xE70) == 3) {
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

INCLUDE_ASM("asm/nonmatchings/game/800268A0", player_move_ground);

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
#define PMS_B (*(u8 **)((u8 *)D_800AF148 + 0x48C))
#define PMS_SFX ((void (*)(void *, s32, s32, s32, void *, s32))sfx_play)
void player_move_swim(s32 idx, s32 k) {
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
                player_collect_item(D_800AF148, *(s16 *)(*(u8 **)(**(u8 ***)((u8 *)D_800AF148 + 0x48C) + 0xB8) + 0x24));
                PMS_SFX(&D_800D3720, 0xCC, 100, 100, 0, 3);
                obj_spawn(0x7450071, 3, (f32 *)s, 3.0f, 0, 0);
            }
            ((PmsB *)PMS_B)->e[idx].c++;
            break;
        case 1:
            if (idx == 0) {
                u8 *pl = (u8 *)D_800AF148;
                if (pl[0x5B0] ? !pl[0x5CD] : pl[0x5CD]) {
                    PMS_SFX(&D_800D3720, 0xE2, 100, 0x87, 0, 3);
                } else {
                    PMS_SFX(&D_800D3720, 0xE2, 100, 100, 0, 3);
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
                PMS_SFX(&D_800D3720, 0xC9, 0x7F, 0x9B, D_800AF148, 1);
            }
            break;
        case 3:
            if (idx == 0) {
                sfx_play_random(2, 0, 4, 0);
                player_get_anim_state(0x25);
                obj_spawn(0x8C904AC, 1, (f32 *)s, 20.0f, 0, 0);
                player_collect_item(D_800AF148, -10);
                *(s32 *)((u8 *)D_800AF148 + 0x318) = 0;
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

inline void player_anim_idle(void) {
    void **temp_s0;
    u8 *temp_a1;
    void *temp_a0;
    void *temp_a1_2;

    temp_s0 = M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), void ***, 4);
    temp_a1 = (u8 *)D_800AF148 + 0x4E0;
    if ((M2C_FIELD(D_800AF148, u16 *, 0x56C) != 0x24) || (M2C_FIELD(D_800AF154, s32 *, 0x250) & 1)) {
        M2C_FIELD(D_800AF148, u16 *, 0x56E) = (u16)(M2C_FIELD(D_800AF148, u16 *, 0x56E) + 1);
    }
    if (M2C_FIELD(temp_a1, u16 *, 0x8E) >= ((u8 *)&D_800BCDF1)[M2C_FIELD(temp_a1, u16 *, 0x8C) * 0x18]) {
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
extern PStateDefI D_800BCDF0[];

inline void player_anim_idle_random(PlayerIR *p, u8 **pp) {
    if (p->state != 0x24 || (*(s32 *)((u8 *)D_800AF154 + 0x250) & 1)) {
        p->timer++;
    }
    if (p->timer >= D_800BCDF0[p->state].len) {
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

inline void player_anim_walk(s32 arg0) {
    char_anim_play(arg0 & 0xFFFF, **M2C_FIELD(D_800AF148, void ****, 0x48C));
    M2C_FIELD(**M2C_FIELD(D_800AF148, void ****, 0x48C), s16 *, 0x13C) = 0;
}

void player_get_anim_state(s16 arg0) {
    M2C_FIELD(D_800AF148, s16 *, 0xC8) = arg0;
    M2C_FIELD(D_800AF148, s16 *, 0xCA) = 0;
}

inline void player_anim_run(void) {
    void *temp_s0;

    temp_s0 = *M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), void ***, 4);
    char_anim_play_blend(temp_s0, 0, 0x14);
    if ((M2C_FIELD(temp_s0, u16 *, 0x13A) != 2) && (M2C_FIELD(temp_s0, u8 *, 0x134) != 0)) {
        char_anim_play(2, temp_s0);
    }
}

void player_anim_jump(s32 arg0) {
    void **temp_a1;

    temp_a1 = M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), void ***, 4);
    if (temp_a1 != NULL) {
        char_anim_play(arg0 & 0xFFFF, *temp_a1);
    }
}

void player_align_to_ground(f32 *m, u8 *p) {
    f32 a[3];
    f32 b[3];
    f32 c[3];
    f32 t;
    u8 *cam;

    cam = *(u8 **)((u8 *)D_800AF148 + 0x48C);
    a[0] = *(f32 *)(cam + 0xDE4);
    a[1] = 0.0f;
    a[2] = *(f32 *)(*(u8 **)((u8 *)D_800AF148 + 0x48C) + 0xDEC);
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

INCLUDE_ASM("asm/nonmatchings/game/800268A0", player_update);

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
inline void player_reset_state(s32 idx, u16 n) {
    s32 unused[1];
    s32 i;
    PEvt *e;
    for (i = 0; i < n; i++) {
        PEvtList *l = *(PEvtList **)((u8 *)D_800AF148 + 0x48C);
        u16 k = l->count++;
        e = &(*(PEvtList **)((u8 *)D_800AF148 + 0x48C))->ev[k];
        e->x1D = idx + 1;
        e->x18 = 0;
        e->x1C = 0;
    }
    {
        PGroup *g = *(PGroup **)((u8 *)D_800AF148 + 0x48C);
        g += idx;
        g->pad[0xDFC] += n;
    }
}

INCLUDE_ASM("asm/nonmatchings/game/800268A0", player_init);

void player_fire_weapon(void) {
    void *temp_a1;

    if (M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), s32 *, 0xE70) == 0) {
        sfx_play(&D_800D3720, 0x124U, 0x7F, 0x64, D_800AF148, 1);
        temp_a1 = M2C_FIELD(D_800AF148, void **, 0x48C);
        if (M2C_FIELD(M2C_FIELD(*M2C_FIELD(temp_a1, void ***, 0), void **, 0xD8), u16 *, 0x110E) == 0x60) {
            sfx_play_loop(&D_800D3720, 0x158, 0x7F, 0x64, *M2C_FIELD(temp_a1, s32 **, 4), 2U);
        }
        M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), s32 *, 0xE70) = 1;
        trigger_fire(D_800AF154 + 0x174,
                     M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(D_800AF148, void **, 0x48C), void **, 0), void **, 0xB8),
                               s16 *, 0x26),
                     1, D_800AF154);
        M2C_FIELD(D_800AF148, s8 *, 0x5CD) = 0;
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
#define PH_PL ((u8 *)D_800AF148)
#define PH_W (*(u8 **)(PH_PL + 0x48C))
u8 player_hurt(s32 who) {
    if (who == 0) {
        PhuE *e = (PhuE *)PH_W;
        if (e->cnt != 0) {
            e->cnt += e->def[7] >> 1;
            return 1;
        }
        if (e->busy != 0) {
            return 0;
        }
        sfx_play(&D_800D3720, 0xD8, 0x7F, 100, D_800AF148, 1);
    } else if ((u8)(PH_W[0xE4F] - 5) < 12) {
        return 0;
    }
    if (who == 0) {
        *(u16 *)(PH_PL + 0xC8) = 0x25;
        *(u16 *)(PH_PL + 0xCA) = 0;
        player_collect_item(D_800AF148, -*(u16 *)(*(u8 **)(*(u8 **)PH_W + 0xB8) + 0x22));
        switch ((u8)(((u8 (*)(void))rand_byte)() % 6)) {
            case 0:
                sfx_play_at(&D_800D3720, 0x87, 0x7F, 100, &D_800E9BD0, 0, 1);
                break;
            case 1:
                sfx_play_at(&D_800D3720, 0xB0, 0x7F, 100, &D_800E9BD0, 0, 1);
                break;
            case 2:
                sfx_play_at(&D_800D3720, 0x88, 0x7F, 100, &D_800E9BD0, 0, 1);
                break;
            case 3:
                sfx_play_at(&D_800D3720, 0xC7, 0x7F, 100, &D_800E9BD0, 0, 1);
                break;
            case 4:
                sfx_play_at(&D_800D3720, 0xB1, 0x7F, 100, &D_800E9BD0, 0, 1);
                break;
            case 5:
                sfx_play_at(&D_800D3720, 0x81, 0x7F, 100, &D_800E9BD0, 0, 1);
                break;
        }
        *(s32 *)(PH_PL + 0x318) = 0;
        if (*(s32 *)(PH_PL + 0xFC) == 0) {
            sfx_obj_stop(&D_800D3720, D_800AF148);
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
f32 collision_add(f32 x, f32 z) {
    s32 ids[50];
    s32 n, i, gx, gz;
    f32 inv;
    CadN *l;
    u8 *e;

    CAD_MUL8(x);
    CAD_MUL8(z);
    inv = 1.0f / (f32)(D_800E9DA4 * D_800E9DA6);
    gx = x * inv;
    gz = z * inv;
    if (gx < 0 || gx >= D_800E9DA8 || gz < 0 || gz >= D_800E9DAA) {
        return -10000.0f;
    }
    n = 0;
    {
        CadC *c = (CadC *)D_800E9E4C;
        c += gx + gz * D_800E9DA8;
        l = c->head;
    }
    for (; l != NULL; l = l->next) {
        e = (u8 *)D_800E9D9C + l->id * 0xD0;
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
                    ((void (*)(void *))debug_printf)(&D_800C1710);
                }
            }
        }
    }
    CAD_DIV8(x);
    CAD_DIV8(z);
    for (i = 0; i < n; i++) {
        e = (u8 *)D_800E9D9C + ids[i] * 0xD0;
        if (*(u16 **)(e + 0x1C) != NULL && (u16)(**(u16 **)(e + 0x1C) - 0x46) < 2) {
            return *(f32 *)(e + 0xA4) / 8.0f;
        }
    }
    return -10000.0f;
}

INCLUDE_ASM("asm/nonmatchings/game/800268A0", collision_test_sphere);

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
void collision_transform_tri(u8 *o, f32 *m, f32 *out, f32 x, f32 y, f32 z) {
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
inline void collision_overflow_warn(CollList *c, s32 id, s32 kind, f32 x, f32 y, f32 z, u8 fl) {
    CVec *v;
    if (c != 0) {
        if (c->n >= 50) {
            ((void (*)(void *))debug_printf)(&D_800C1728);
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

f32 collision_plane_dist(f32 arg0, f32 arg1, void *arg2, void *arg3) {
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
inline void collision_stub(S2 *out, S2 *in, s16 *ctl) {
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

INCLUDE_RODATA("asm/nonmatchings/game/800268A0", D_800C1710);

INCLUDE_RODATA("asm/nonmatchings/game/800268A0", D_800C1728);

INCLUDE_ASM("asm/nonmatchings/game/800268A0", collision_ray_cast);

INCLUDE_ASM("asm/nonmatchings/game/800268A0", collision_tri_test);

INCLUDE_ASM("asm/nonmatchings/game/800268A0", collision_edge_test);

INCLUDE_ASM("asm/nonmatchings/game/800268A0", collision_move_sphere);

INCLUDE_ASM("asm/nonmatchings/game/800268A0", collision_resolve_obj);

INCLUDE_ASM("asm/nonmatchings/game/800268A0", collision_gather_tris);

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
INCLUDE_ASM("asm/nonmatchings/game/800268A0", collision_move_slide);

INCLUDE_ASM("asm/nonmatchings/game/800268A0", collision_sweep);

INCLUDE_ASM("asm/nonmatchings/game/800268A0", collision_find_floor);

INCLUDE_ASM("asm/nonmatchings/game/800268A0", collision_step_up);

typedef union {
    f32 f;
    u16 h[2];
} CctF;
inline void collision_check_trigger(f32 x, f32 z) {
    s32 cs, gx, gz;
    CctN *n;
    u8 *e;

    CCT_MUL8(x);
    CCT_MUL8(z);
    cs = D_800E9DA4 * D_800E9DA6;
    gx = (s32)x / cs;
    gz = (s32)z / cs;
    if (x < 0.0f || gx >= D_800E9DA8 || z < 0.0f || gz >= D_800E9DAA) {
        return;
    }
    {
        CctC *c = (CctC *)D_800E9E4C;
        c += gx + gz * D_800E9DA8;
        n = c->head;
    }
    for (; n != NULL; n = n->next) {
        e = (u8 *)D_800E9D9C + n->id * 0xD0;
        if ((e[0xCC] & 1) && *(s16 *)(e + 0xB0) <= x && *(s16 *)(e + 0xB4) <= z && x <= *(s16 *)(e + 0xB6) &&
            z <= *(s16 *)(e + 0xBA)) {
            levobj_15_breakable(e, 0, 0, 0, D_800AF154);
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
void collision_handle_hazard(u8 *o) {
    u8 *t;
    u8 fade;
    u16 cur;

    cur = *(u16 *)((u8 *)D_800AF154 + 0x168);
    if (cur != (*(ChhD **)(o + 0xC))->lvl) {
        if (cur >= 2) {
            if ((cur != 0x10) & (cur != 9)) {
                if ((cur != 5) & (cur != 10)) {
                    ((void (*)(void))level_get_hazard)();
                    goto end;
                }
            }
        }
    }
    {
        fade = 0;
        t = level_find_nth_type4_obj((*(ChhD **)(o + 0xC))->idx);
        if ((*(ChhD **)(o + 0xC))->kind == 1) {
            player_set_state(3, D_800AF148);
            *(s32 *)((u8 *)D_800AF148 + 0x2F0) = 0;
            D_800E03E0 = 0x1E;
            camera_apply_shake(0x1E, 1, 0);
            fade = 0x3C;
            if (*(u16 *)((u8 *)D_800AF154 + 0x168) != (*(ChhD **)(o + 0xC))->lvl) {
                sfx_stop_hazard(0x1E);
            }
            D_800E03D4 = *(f32 *)(o + 0x90);
            D_800E03DC = *(f32 *)(o + 0x98);
        } else {
            if ((*(ChhD **)(o + 0xC))->kind != 4) {
                fade = 0x1E;
                camera_apply_shake(0xF, 3, 1);
            }
            D_800E03E0 = 0;
            if (*(u16 *)((u8 *)D_800AF154 + 0x168) != (*(ChhD **)(o + 0xC))->lvl) {
                sfx_stop_hazard(0xF);
            }
        }
        if (t != NULL && *(u8 **)(t + 0xC) != NULL) {
            fade = ((*(u8 **)(t + 0xC))[0x18] != 0xFF) ? fade : 0;
        }
        if (fade) {
            ((void (*)(f32, s32))music_fade_out)(0.0f, fade);
        }
        D_800E03E2 = 1;
        D_800E9CAC = 1.0f;
    }
end:
    D_800E03E8 = (*(ChhD **)(o + 0xC))->idx;
    D_800E03E4 = (*(ChhD **)(o + 0xC))->lvl;
}

INCLUDE_RODATA("asm/nonmatchings/game/800268A0", D_800C1760);

INCLUDE_ASM("asm/nonmatchings/game/800268A0", obj_physics_update);
