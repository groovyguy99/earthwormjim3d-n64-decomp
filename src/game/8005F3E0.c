#include "common.h"

inline s64 texanim_stub_a(s64 bits, u8 n) {
    s64 r = 0;
    s16 i;
    for (i = 0; i < n; i++) {
        if (bits & (s32)(1 << (n - i))) {
            r |= (s32)(1 << i);
        }
    }
    return r;
}

inline s32 texanim_stub_b(s32 *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return (*arg0 & 0xE0000000) == 0x20000000;
}

s32 texanim_set_a(s32 *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return (*arg0 & 0xE1000000) == 0x01000000;
}

s32 texanim_set_b(u32 *arg0) {
    s32 r;
    u32 v;
    if (arg0 == NULL) {
        return 0;
    }
    v = *arg0;
    r = 0;
    if (!(v & 0xE0000000)) {
        if ((v >> 0xD) & 0xC000) {
            r = 1;
        }
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/game/8005F3E0", texanim_build);

INCLUDE_ASM("asm/nonmatchings/game/8005F3E0", texanim_alloc);

INCLUDE_ASM("asm/nonmatchings/game/8005F3E0", level_calc_normals);

typedef struct {
    s16 x, y, z;
    u8 pad[6];
    s8 n[3];
    u8 pad2;
} LceV;
float sqrtf(float);
void level_calc_edges(LceV *v, u32 *tris, u16 nv, u16 ntri) {
    u16 i;
    f32 e1[3], e2[3], n[3];
    LceV *a, *b, *c;
    u32 ia, ib, ic, w;
    s32 nx, ny, nz;

    for (i = 0; i < nv; i++) {
        v[i].n[0] = 0;
        v[i].n[1] = 0;
        v[i].n[2] = 0;
    }
    for (i = 0; i < ntri; i++) {
        w = tris[i];
        ia = w >> 22;
        ib = (w >> 12) & 0x3FF;
        ic = (w >> 2) & 0x3FF;
        if ((ia >= nv) | (ib >= nv) || ic >= nv) {
            debug_printf("Oops\n");
        }
        b = (LceV *)((ib << 4) + (u32)v);
        e1[0] = b->x - (a = (LceV *)((ia << 4) + (u32)v))->x;
        e1[1] = b->y - a->y;
        e1[2] = b->z - a->z;
        c = (LceV *)((ic << 4) + (u32)v);
        e2[0] = c->x - a->x;
        e2[1] = c->y - a->y;
        e2[2] = c->z - a->z;
        vec3_cross(n, e1, e2);
        vec3_normalize(n);
        nx = n[0] * 10.0f;
        ny = n[1] * 10.0f;
        nz = n[2] * 10.0f;
        a->n[0] += nx;
        a->n[1] += ny;
        a->n[2] += nz;
        b->n[0] += nx;
        b->n[1] += ny;
        b->n[2] += nz;
        c->n[0] += nx;
        c->n[1] += ny;
        c->n[2] += nz;
    }
    for (i = 0; i < nv; i++) {
        LceV *p = (LceV *)((i << 4) + (u32)v);
        s32 sq = p->n[0] * p->n[0] + p->n[1] * p->n[1] + p->n[2] * p->n[2];
        f32 s = sq;
        if (s == 0.0f) {
            p->n[0] = 0;
            p->n[1] = 0;
            p->n[2] = 0;
        } else {
            s = 127.0f / sqrtf(s);
            p->n[0] = p->n[0] * s;
            p->n[1] = p->n[1] * s;
            p->n[2] = p->n[2] * s;
        }
    }
}

typedef struct {
    u8 p0[2];
    u8 flags;
    u8 type;
} LvKInfo;
typedef struct {
    u8 p0[0xC];
    LvKInfo *info;
    u8 p10[0xC0];
} LvKObj;
typedef struct {
    u8 p0[8];
    u16 count;
    u8 pA[2];
    LvKObj *objs;
} LvKList;
extern LvKList *D_800AF154;
static __inline__ int lvobj_has_info(LvKObj *arg0) {
    return arg0->info != 0;
}

LvKObj *level_find_nth_type4_obj(u16 n) {
    s32 k = 0;
    s32 i;
    for (i = 0; i < D_800AF154->count; i++) {
        LvKObj *o = &D_800AF154->objs[i];
        if ((lvobj_has_info(o) && (o->info->type == 4)) && (o->info->flags & 1)) {
            if (((u16)(k++)) == n) {
                if (o) {
                    return o;
                }
                return o;
            }
        }
    }

    return 0;
}
// clang-format off
__asm__(".text
.word 0
");
// clang-format on
