#include "common.h"

#include "m2c_macros.h"
M2C_UNK enemy_ai_dispatch(void *, M2C_UNK, void *, void *);                        /* extern */
M2C_UNK enemy_death(void *);                                                       /* extern */
M2C_UNK obj_hit_flash(void *, f32, f32, void *, void *);                           /* extern */
M2C_UNK player_set_anim(void *, u8, u16);                                          /* extern */
M2C_UNK level_table_find(void *, void *);                                          /* extern */
M2C_UNK level_unlink_slots(void *, void *);                                        /* extern */
M2C_UNK trigger_flag_update(void *, M2C_UNK, M2C_UNK);                             /* extern */
M2C_UNK trigger_dispatch_action(void *, s32, u16 *);                               /* extern */
M2C_UNK sfx_play(M2C_UNK *, u16, M2C_UNK, M2C_UNK, s32, s32);                      /* extern */
M2C_UNK sfx_play_3d(M2C_UNK *, u16, M2C_UNK, M2C_UNK, M2C_UNK *, f32 *, s32, s32); /* extern */
M2C_UNK obj_collide_world(M2C_UNK32 *, f32, f32, f32, s32);                        /* extern */
M2C_UNK mtxf_rotate_axis(f32, void *, u8, M2C_UNK32 *, void *);                    /* extern */
M2C_UNK mtxf_mul(M2C_UNK32 *, M2C_UNK32 *, M2C_UNK32 *);                           /* extern */
M2C_UNK mtx_mul_vec3(f32 *, M2C_UNK32 *, f32 *, M2C_UNK32 *);                      /* extern */
M2C_UNK vec3_cross(f32 *, void *, f32 *);                                          /* extern */
M2C_UNK vec3_normalize(f32 *);                                                     /* extern */
M2C_UNK memset(M2C_UNK32 *, M2C_UNK, M2C_UNK);                                     /* extern */
s32 levobj_find_ledge();
void levobj_calc_bounds(f32 *arg0, void *arg1, void *arg2, f32 arg3); /* static */
void levobj_get_level_entry();
void trigger_fire(void *arg0, s16 arg1, u8 arg2, void *arg3); /* static */
extern M2C_UNK D_800A9F15;
extern void *D_800AF148;
extern void *D_800AF154;
extern s32 D_800D27B0;
extern M2C_UNK D_800D3720;
extern s32 D_800E0174;
extern M2C_UNK D_800E9BD0;

INCLUDE_ASM("asm/nonmatchings/game/80060830", levobj_update_all);

typedef struct { s32 id; u8 x4; u8 p5[3]; f32 x8; u8 pC[0x20]; } LflN;
typedef struct { u8 p0[0x10]; f32 x10; u8 p14[8]; s32 n0; s32 n1; u8 p24[8]; u8 *l0; u8 *l1; u8 p34[4]; } LflS;
typedef struct { u8 p0[0x90]; f32 y; u8 p94[4]; LflS *segs; LflN *nodes; u8 pA0[0x2A]; s16 cur; u8 fl; u8 pCD[2]; u8 si; u8 x0; u8 pD1; u8 dir; u8 pD3; s16 x4; } LflO;
s32 levobj_find_ledge(u8 *lv, LflO *o, s32 seg) {
    s32 id = -1;
    u32 pass;
    s32 cnt;
    u8 *list;
    u8 *p;
    LflN *n;
    f32 y, d;

    o->fl &= ~0x10;
    for (pass = 0; pass < 2; pass++) {
        if (o->dir == 1) {
            list = o->segs[o->si].l1;
            cnt = o->segs[o->si].n1;
        } else {
            list = o->segs[o->si].l0;
            cnt = o->segs[o->si].n0;
        }
        if (cnt != 0) {
            LflN *nodes = o->nodes;
            u32 i = 0;
            do {
                p = &list[i];
                n = (LflN *)(*p * sizeof(LflN) + (u32)nodes);
                id = n->id;
                if (id != -1) {
                    u8 x = n->x4;
                    if ((*(u8 **)(lv + 0x178))[id * 8] == 1) {
                        u8 m = x ^ 1;
                        if (m != 0) goto body;
                        goto next;
                    } else if (x == 0) {
                        goto next;
                    }
                }
            body:
                if (o->cur >= 0 && seg != -1) {
                    y = *(f32 *)(lv + 0x23C);
                    d = y - (o->y + o->nodes[o->cur].x8 + o->segs[seg].x10);
                    o->y = y - d;
                    d = *(f32 *)(lv + 0x23C) - o->nodes[o->cur].x8;
                    if (o->y < d) {
                        o->y = d;
                    }
                } else {
                    o->y = *(f32 *)(lv + 0x23C);
                }
                o->cur = *p;
                return 1;
            next:
                i++;
            } while (i < cnt);
        }
        if (o->x0 != 0) {
            if (o->x0 == 1) {
                o->si = 0;
            }
            pass = 2;
            o->fl |= 0x10;
            if (cnt == 1) {
                if (o->nodes[list[0]].x4 != 0) {
                    o->fl |= 0x50;
                } else {
                    o->fl &= ~0x40;
                }
                o->x4 = id;
            } else {
                o->x4 = -1;
            }
        } else if (o->dir == 1) {
            o->dir = 0;
        } else {
            o->dir = 1;
        }
    }
    o->cur = -1;
    return 0;
}

typedef struct { f32 pos[3]; u8 pC[0x2C]; } SplinePt;
typedef struct { u8 p0[5]; u8 a; u8 b; u8 p7[0xD]; f32 t0[3]; f32 t1[3]; } SplineSeg;
typedef struct { u8 p0[0x98]; SplinePt *pts; } SplineOwner;
void levobj_calc_bounds(f32 *out, void *o_, void *s_, f32 t)
{
  SplineOwner *o = o_;
  SplineSeg *s = s_;
  f32 t2 = t * t;
  f32 t3 = t2 * t;
  f32 h00 = ((2.0f * t3) - (3.0f * t2)) + 1.0f;
  f32 h01 = ((-2.0f) * t3) + (3.0f * t2);
  f32 h10 = (t3 - (t2 * 2.0f)) + t;
  f32 h11 = t3 - t2;
  out[0] = (((h00 * o->pts[s->a].pos[0]) + (h01 * o->pts[s->b].pos[0])) + (h10 * s->t0[0])) + (h11 * s->t1[0]);
  out[1] = (((h00 * o->pts[s->a].pos[1]) + (h01 * o->pts[s->b].pos[1])) + (h10 * s->t0[1])) + (h11 * s->t1[1]);
  h00 = h00 * o->pts[s->a].pos[2];
  out[2] = ((h00 + (h01 * o->pts[s->b].pos[2])) + (h10 * s->t0[2])) + (h11 * s->t1[2]);
}

typedef struct {
    u8 p0[0xA0];
    f32 x, y, z;
    u8 pAC[4];
    s16 bx0, by0, bz0, bx1, by1, bz1;
    s16 ox0, oy0, oz0, ox1, oy1, oz1;
} LgleO;
void levobj_get_level_entry(void *lvl, LgleO *o, f32 *pos) {
    f32 d[3];

    d[0] = pos[0] - o->x;
    d[2] = pos[2] - o->z;
    o->by0 = pos[1] + o->oy0;
    o->by1 = pos[1] + o->oy1;
    if (d[0] != 0.0f || d[2] != 0.0f) {
        o->bx0 = pos[0] + o->ox0;
        o->bx1 = pos[0] + o->ox1;
        o->bz0 = pos[2] + o->oz0;
        o->bz1 = pos[2] + o->oz1;
        ((void (*)(void *, void *))level_unlink_slots)(lvl, o);
        ((void (*)(void *, void *))level_table_find)(lvl, o);
    }
}

typedef struct {
    u8 on;
    u8 p[3];
    f32 t;
} TfT;
typedef struct {
    u16 id;
    u16 pad;
    f32 t;
} TfL;
typedef struct {
    u8 p0[0xC];
    u8 run;
} TfA;
typedef struct {
    u8 p0[4];
    TfT *trig;
    u16 cnt;
    u16 pad;
    TfL *list;
    u8 p10[0xAC];
    TfA **acts;
    u16 n2;
    u16 pad2;
    u16 *pend;
} TfO;
void trigger_fire(void *oo, s16 id, u8 on, void *pp) {
    TfO *o = oo;
    u8 *pl = pp;
    TfT *tr;
    TfA *a;
    s32 i;
    u8 ok;

    if (id < 0) {
        return;
    }
    tr = &o->trig[id];
    if (on == 1) {
        if (tr->on != 0) {
            return;
        }
        tr->on = 1;
        if (tr->t != 0.0f) {
            ok = 1;
            for (i = 0; i < o->cnt; i++) {
                if (o->list[i].id == id) {
                    ok = 0;
                }
            }
            if (ok) {
                o->list[o->cnt].id = id;
                o->list[o->cnt++].t = *(f32 *)(pl + 0x23C) + tr->t;
            }
        }
        a = o->acts[id];
        if (a != NULL) {
            if (a->run) {
                ((void (*)(TfA *, s32))trigger_dispatch_action)(a, id);
            } else {
                o->pend[o->n2++] = id;
            }
        }
    } else {
        if (tr->on == 1) {
            if (tr->t != 0.0f) {
                for (i = 0; i < o->cnt; i++) {
                    TfL *e = (TfL *)((i << 3) + (s32)o->list);
                    if (e->id == id) {
                        o->cnt--;
                        *e = o->list[o->cnt];
                        i = o->cnt;
                    }
                }
            }
            if (o->acts[id] != NULL && o->acts[id]->run == 0) {
                for (i = 0; i < o->n2; i++) {
                    u16 *e = (u16 *)((i << 1) + (s32)o->pend);
                    if (id == *e) {
                        o->n2--;
                        *e = o->pend[o->n2];
                        i = o->n2;
                    }
                }
            }
        }
        tr->on = 0;
    }
}

typedef struct {
    u8 on;
    u8 p[3];
    f32 t;
} TuT;
typedef struct {
    u16 id;
    u16 pad;
    f32 t;
} TuL;
typedef struct {
    u16 id;
    u16 type;
    u16 n;
    u16 pad;
    u16 *ids;
} TuC;
typedef struct {
    s16 id;
    u16 pad;
    u32 fl;
} TuP;
typedef struct {
    u8 p0[0x174];
    u8 x174[4];
    TuT *tab;
    u16 ntm;
    u16 pad17E;
    TuL *tm;
    u16 ncond;
    u16 pad186;
    TuC *cond;
    u16 npend;
    u16 pad18E;
    TuP pend[20];
    void **acts;
    u16 nact;
    u16 pad236;
    u16 *actids;
    f32 time;
} TuO;

void triggers_update(TuO *o) {
    s32 i;
    s32 j;
    u8 on;

    for (i = 0; i < o->ntm; i++) {
        if (o->tm[i].t <= o->time) {
            o->tab[o->tm[i].id].on = 0;
            o->tm[i] = o->tm[--o->ntm];
            i--;
        }
    }
    for (i = 0; i < o->ncond; i++) {
        s32 id = o->cond[i].id;
        s32 n = o->cond[i].n;
        u16 *ids = o->cond[i].ids;
        switch (o->cond[i].type) {
            case 1:
                on = 1;
                for (j = 0; j < n; j++) {
                    if (o->tab[ids[j]].on == 0) {
                        on = 0;
                        j = n;
                    }
                }
                trigger_fire(o->x174, id, on, o);
                break;
            case 2:
                on = 0;
                for (j = 0; j < n; j++) {
                    if (o->tab[ids[j]].on == 1) {
                        on = 1;
                        j = n;
                    }
                }
                trigger_fire(o->x174, id, on, o);
                break;
            case 3:
                trigger_fire(o->x174, id, o->tab[ids[0]].on != 1, o);
                break;
        }
    }
    for (i = 0; i < o->npend; i++) {
        if (o->pend[i].fl & 1) {
            if (o->pend[i].fl & 2) {
                trigger_fire(o->x174, o->pend[i].id, 0, o);
            }
            o->pend[i] = o->pend[--o->npend];
            i--;
        } else {
            o->pend[i].fl |= 1;
        }
    }
    for (i = 0; i < o->nact; i++) {
        ((void (*)(void *, s32))trigger_dispatch_action)(o->acts[o->actids[i]], o->actids[i]);
    }
}

typedef struct {
    s32 id;
    s32 n;
    u32 *type;
    s32 *ids;
} TccT;
typedef struct {
    u16 id;
    u16 pad;
    s32 fl;
} TccS;
typedef struct {
    u8 p0[0x14];
    TccT *t;
} TccA;
typedef struct {
    u8 p0[0x174];
    u8 x174[4];
    u8 *tab;
    u8 p17C[0x10];
    u16 cnt;
    u16 pad;
    TccS s[20];
} TccO;
void trigger_check_collide(TccA *a, TccO *o, s32 id) {
    s32 i;
    s32 j;
    u8 found;
    u8 *e;

    if (a->t != NULL && id == a->t->id) {
        for (i = 0; i < a->t->n; i++) {
            found = 0;
            e = o->tab + a->t->ids[i] * 8;
            if (a->t->type[i] >= 2 || *(f32 *)(e + 4) != 0.0f) {
                for (j = 0; j < o->cnt; j++) {
                    if (o->s[j].id == a->t->ids[i]) {
                        o->s[j].fl &= 2;
                        found = 1;
                        j = o->cnt;
                    }
                }
            }
            if (!found && o->cnt < 20) {
                o->s[o->cnt].id = a->t->ids[i];
                o->s[o->cnt].fl = 0;
                switch (a->t->type[i]) {
                    case 0:
                        trigger_fire(o->x174, a->t->ids[i], 1, o);
                        break;
                    case 1:
                        trigger_fire(o->x174, a->t->ids[i], 0, o);
                        break;
                    case 2:
                        trigger_fire(o->x174, a->t->ids[i], e[0] != 1, o);
                        break;
                    case 3:
                        trigger_fire(o->x174, a->t->ids[i], 1, o);
                        o->s[o->cnt].fl = 2;
                        break;
                }
                o->cnt++;
            }
        }
    }
}

void trigger_fire_player(void) {
    trigger_fire(D_800AF154 + 0x174, 0, 1, D_800AF154);
}

s32 trigger_get_flag(s16 arg0) {
    if (arg0 < 0) {
        return 0;
    }
    return *(u8 *)(arg0 * 8 + *(u8 **)((u8 *)D_800AF154 + 0x178)) == 1;
}

void levobj_update_all(void *, void *);
typedef struct LvObjI {
    u8 p0[0x10];
    struct LvObjI *link;
    u8 p14[0x6C];
    f32 x80;
    u8 p84[8];
    f32 x8C;
    f32 x90;
    u8 p94[0x1C];
    f32 xB0;
    f32 xB4;
    f32 xB8;
    u8 pBC[0xE];
    s16 xCA;
    u8 xCC;
    u8 pCD[2];
    u8 xCF;
    u8 pD0[2];
    u8 xD2;
} LvObjI;
typedef struct {
    u8 p0[0x16C];
    u32 count;
    LvObjI **objs;
    u8 p174[0xC8];
    s32 x23C;
    f32 x240;
    s32 x244;
    f32 x248;
    f32 x24C;
} LvLevelI;
void levobj_init_all(LvLevelI *lvl) {
    u32 i;
    LvObjI *o;
    s32 pad[2];
    lvl->x23C = 0;
    lvl->x244 = 0;
    lvl->x24C = 0.0f;
    lvl->x240 = 0.01f;
    lvl->x248 = 0.01f;
    i = 0;
    if (lvl->count != 0) {
        f32 z = lvl->x24C;
        do {
            o = lvl->objs[i]->link;
            o->xB0 = o->xB4 = o->xB8 = z;
            o->xD2 = 0;
            o->xCA = -1;
            o->xCF = 0;
            o->x90 = o->x80 = o->x8C = z;
            o->xCC |= 1;
            lvl->objs[i]->xCC |= 8;
            i++;
        } while (i < lvl->count);
    }
    levobj_update_all(lvl, D_800AF148);
    for (i = 0; i < lvl->count; i++) {
        lvl->objs[i]->xCC |= 8;
    }
}
