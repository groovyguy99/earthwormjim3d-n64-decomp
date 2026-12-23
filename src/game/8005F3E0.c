#include "common.h"
#include "mover.h"
#include "levobj.h"

inline s64 bits_reverse(s64 bits, u8 n) {
    s64 r = 0;
    s16 i;
    for (i = 0; i < n; i++) {
        if (bits & (s32)(1 << (n - i))) {
            r |= (s32)(1 << i);
        }
    }
    return r;
}

inline s32 levobj_props_is_type1(s32 *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return (*arg0 & 0xE0000000) == 0x20000000;
}

s32 levobj_props_has_flag800(s32 *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return (*arg0 & 0xE1000000) == 0x01000000;
}

s32 levobj_props_has_flagC000(u32 *arg0) {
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

void *heap_reserve(s32);
void *heap_reserve_aligned(s32);
void *memset(void *, s32, s32);
LevelMover *mover_create(void *unused, u8 *src)
{
  LevelMover ta;
  LevelMover *r;
  s32 i;
  s32 j;
  s32 k;
  MoverNode *n;
  MoverNode *n0;
  MoverNode *n1;
  MoverLink *l;
  u8 *s;
  f32 a;
  f32 b;
  f32 t;
  s32 pad[4];
  memset(&ta, 0, sizeof(LevelMover));
  if ((*((s32 *) src)) < 0)
  {
    ta.flags |= 2;
  }
  if ((*((s32 *) src)) & 0x40000000)
  {
    ta.flags |= 4;
  }
  if ((*((s32 *) src)) & 0x20000000)
  {
    ta.flags |= 8;
  }
  ta.axis = ((*((u32 *) src)) >> 27) & 3;
  ta.isSpline = ((*((u32 *) src)) >> 26) & 1;
  ta.unkD0 = src[0] & 3;
  ta.linkCount = src[0x12];
  ta.nodeCount = src[0x13];
  ta.linkedObj = *((u16 *) (src + 2));
  ta.offset.x = *((s16 *) (src + 4));
  ta.offset.y = *((s16 *) (src + 6));
  ta.offset.z = *((s16 *) (src + 8));
  ta.pivot.x = *((s16 *) (src + 0xA));
  ta.pivot.y = *((s16 *) (src + 0xC));
  ta.pivot.z = *((s16 *) (src + 0xE));
  ta.speed = (*((s16 *) (src + 0x10))) / 100.0f;
  ta.angle = 0.0f;
  ta.triggerId = -1;
  ta.links = heap_reserve(src[0x12] * (sizeof(MoverLink)));
  for (i = 0; i < src[0x12]; i++)
  {
    ta.links[i].id = *((s16 *) ((*((u8 **) (src + 0x14))) + (i * 8)));
    ta.links[i].unk4 = ((*((u8 **) (src + 0x14))) + (i * 8))[2];
    ta.links[i].from = ((*((u8 **) (src + 0x14))) + (i * 8))[3];
    ta.links[i].to = ((*((u8 **) (src + 0x14))) + (i * 8))[4];
    ta.links[i].length = (*((s16 *) (((*((u8 **) (src + 0x14))) + (i * 8)) + 6))) / 100.0f;
  }

  ta.nodes = heap_reserve(src[0x13] * (sizeof(MoverNode)));
  for (i = 0; i < src[0x13]; i++)
  {
    ta.nodes[i].pos.x = *((s32 *) ((*((u8 **) (src + 0x18))) + (i * 0x18)));
    ta.nodes[i].pos.y = *((s32 *) (((*((u8 **) (src + 0x18))) + (i * 0x18)) + 4));
    ta.nodes[i].pos.z = *((s32 *) (((*((u8 **) (src + 0x18))) + (i * 0x18)) + 8));
    ta.nodes[i].pos.x /= 8.0f;
    ta.nodes[i].pos.y /= 8.0f;
    ta.nodes[i].pos.z /= 8.0f;
    ta.nodes[i].triggerId = *((s16 *) (((*((u8 **) (src + 0x18))) + (i * 0x18)) + 0xC));
    ta.nodes[i].speed = *((s16 *) (((*((u8 **) (src + 0x18))) + (i * 0x18)) + 0x10));
    ta.nodes[i].wait = (*((s16 *) (((*((u8 **) (src + 0x18))) + (i * 0x18)) + 0x12))) / 100.0f;
    ta.nodes[i].angle = (*((s32 *) (((*((u8 **) (src + 0x18))) + (i * 0x18)) + 0x14))) / 100.0f;
    ta.nodes[i].triggerMode = ((*((u32 *) (((*((u8 **) (src + 0x18))) + (i * 0x18)) + 0xC))) >> 13) & 3;
    ta.nodes[i].unk36 = ((*((u32 *) (((*((u8 **) (src + 0x18))) + (i * 0x18)) + 0xC))) >> 15) & 1;
    ta.nodes[i].sfx = (*((s32 *) (((*((u8 **) (src + 0x18))) + (i * 0x18)) + 0xC))) & 0x1FFF;
    ta.nodes[i].outCount = 0;
    ta.nodes[i].inCount = 0;
    for (j = 0; j < src[0x12]; j++)
    {
      if (ta.links[j].from == i)
      {
        ta.nodes[i].outCount++;
      }
      if (ta.links[j].to == i)
      {
        ta.nodes[i].inCount++;
      }
    }

    if (ta.nodes[i].outCount != 0)
    {
      ta.nodes[i].outLinks = heap_reserve(ta.nodes[i].outCount);
    }
    {
    register s32 k asm("$5"); register s32 n asm("$2");
    n = src[0x12]; asm(""); j = 0; asm(""); k = 0; if (n > 0) {
    do
    {
      if (ta.links[j].from == i)
      {
        ta.nodes[i].outLinks[k++] = j;
      }
      j++;
    } while (j < src[0x12]);
    }
    }

    if (ta.nodes[i].inCount != 0)
    {
      ta.nodes[i].inLinks = heap_reserve(ta.nodes[i].inCount);
    }
    {
    register s32 k asm("$5"); register s32 n asm("$2");
    n = src[0x12]; asm(""); j = 0; asm(""); k = 0; if (n > 0) {
    do
    {
 do { if (ta.links[j].to == i) { ta.nodes[i].inLinks[k++] = j; } } while (0);
      j++;
    } while (j < src[0x12]);
    }
    }

  }

  for (i = 0; i < src[0x12]; i++)
  {
    register MoverNode *n1 asm("$3");
    {
    register s32 q asm("$2"); register MoverLink *l asm("$4"); register MoverNode *N asm("$5"); register s32 b asm("$3");
    l = ta.links; l = (MoverLink *)(i * 44 + (s32)l); asm("");
    b = l->from; asm(""); N = ta.nodes; q = b * 56; q = q + (s32)N; asm("");
    b = l->to; asm(""); a = ((MoverNode *)q)->speed; q = b * 56; n1 = (MoverNode *)(q + (s32)N);
    }
    b = n1->speed;
    if ((a == 0.0f) & (b == 0.0f))
    {
      n1->speed = 0.5f;
      b = 0.5f;
    }
    t = (a * ta.links[i].length) + ((ta.links[i].length * 0.5f) * (b - a));
    if (t == 0.0f)
    {
      t = 1.0f;
    }
    ta.links[i].startSpeed = a / t;
    ta.links[i].endSpeed = b / t;
  }

  r = heap_reserve_aligned(sizeof(LevelMover));
  *r = ta;
  if (r->isSpline == 1)
  {
    {
    register s32 nin asm("$3"); s32 ii; register MoverLink *l asm("$6"); register MoverNode *n0 asm("$10"); register MoverNode *n1 asm("$7");
    for (ii = 0; ii < r->linkCount; ii++)
    {
      l = &r->links[ii];
      { register s32 b asm("$3"); register s32 q asm("$2"); b = l->from; q = b * 56; n0 = (MoverNode *)((s32)r->nodes + q); }
      { register s32 b asm("$3"); register s32 q asm("$2"); b = l->to; q = b * 8; q = q - b; asm(""); nin = n0->inCount; asm("":"=r"(q):"0"(q),"r"(nin)); q = q * 8; n1 = (MoverNode *)((s32)r->nodes + q); asm("":"=r"(n1):"0"(n1)); }
      if (nin != 1)
      {
        l->startTangent.x = (l->startTangent.y = (l->startTangent.z = 0.0f));
      }
      else
      {
        l->startTangent.x = n1->pos.x - r->nodes[r->links[n0->inLinks[0]].from].pos.x;
        l->startTangent.y = n1->pos.y - r->nodes[r->links[n0->inLinks[0]].from].pos.y;
        l->startTangent.z = n1->pos.z - r->nodes[r->links[n0->inLinks[0]].from].pos.z;
      }
      asm(""::"r"(ii),"r"(ii),"r"(ii),"r"(ii),"r"(ii),"r"(ii),"r"(ii),"r"(ii));
      if (n1->outCount != 1)
      {
        l->endTangent.x = (l->endTangent.y = (l->endTangent.z = 0.0f));
      }
      else
      {
        l->endTangent.x = -(n0->pos.x - r->nodes[r->links[n1->outLinks[0]].to].pos.x);
        l->endTangent.y = -(n0->pos.y - r->nodes[r->links[n1->outLinks[0]].to].pos.y);
        l->endTangent.z = -(n0->pos.z - r->nodes[r->links[n1->outLinks[0]].to].pos.z);
      }
    }

    }
  }
  return r;
}

void *heap_reserve(s32);
typedef struct { u32 w0; u32 w1; } TaaSrc;
typedef struct { u8 x0; u8 x1; u8 x2; u8 type; u16 x4; s16 x6; u16 x8; u16 xA; u16 xC; u16 xE; u8 p10[8]; u8 x18; u8 x19; u8 x1A; u8 x1B; u8 x1C; u8 x1D; u8 x1E; u8 x1F; u8 x20; u8 p21; } TaaA;
void levobj_load_props(u8 *o, TaaSrc *s) {
    TaaA *a;
    *(u16 *)(o + 0xC8) = 7;
    if (s == NULL || (s->w0 == 0 && s->w1 == 0)) {
        *(TaaA **)(o + 0xC) = NULL;
        return;
    }
    if (*(TaaA **)(o + 0xC) == NULL) {
        *(TaaA **)(o + 0xC) = heap_reserve(0x22);
    }
    a = *(TaaA **)(o + 0xC);
    switch (s->w0 >> 29) {
    case 0:
        a->type = 0;
        a->x4 = s->w0 >> 13;
        if ((a->x6 = (s->w0 >> 4) & 0x1FF) == 0x1FF) a->x6 = -1;
        { u32 h = (s->w0 & 0xF) << 4; a->x8 = (s->w1 >> 28) | h; }
        a->xA = (s->w1 >> 20) & 0xFF;
        a->xE = (s->w1 >> 8) & 0xFFF;
        a->x1A = (s->w1 >> 5) & 7;
        switch ((s->w1 >> 1) & 0xF) {
        case 0: a->x18 = 0; break;
        case 1: a->x18 = 1; break;
        case 2: a->x18 = 2; break;
        case 3: a->x18 = 3; break;
        case 4: a->x18 = 4; break;
        case 5: a->x18 = 5; break;
        case 6: a->x18 = 6; break;
        }
        if (s->w1 & 1) a->x19 = 0;
        else a->x19 = 1;
        break;
    case 1:
        a->type = 0;
        break;
    case 2:
        a->type = 2;
        a->x4 = s->w0 >> 13;
        { u32 h = (s->w0 & 0x1F) << 3; a->xA = (s->w1 >> 29) | h; }
        a->x8 = (s->w0 >> 5) & 0xFF;
        a->xC = (s->w1 >> 21) & 0xFF;
        break;
    case 5:
        a->type = 6;
        a->x1B = s->w0 >> 21;
        a->x1C = s->w0 >> 13;
        a->x1D = s->w0 >> 5;
        { u32 h = (s->w0 & 0x1F) << 3; a->x1E = ((s->w1 >> 29) | h) * 2 + 1; }
        a->x1F = s->w1 >> 13;
        a->x20 = (s->w1 >> 11) & 3;
        break;
    case 3:
        a->type = 5;
        if ((a->x6 = (s->w0 >> 20) & 0x1FF) == 0x1FF) a->x6 = -1;
        a->x8 = (s->w0 >> 12) & 0xFF;
        a->xA = (s->w0 >> 4) & 0xFF;
        break;
    case 4:
        a->type = 4;
        a->x2 |= (s->w0 >> 28) & 1;
        a->x0 = s->w0 >> 20;
        a->x1 = s->w0 >> 12;
        if ((a->x2 & 1) && (s->w0 & 0x800)) a->x2 |= 2;
        a->x8 = (s->w0 >> 3) & 0xFF;
        break;
    }
    if (a->x4 & 1) *(u16 *)(o + 0xC8) &= ~6;
}

typedef struct {
    s16 x, y, z;
    u8 p6[6];
    s8 nx, ny, nz;
    u8 pF;
} LcnVtx;

typedef struct {
    u16 nv;
    u16 nt;
    u8 p4[8];
    LcnVtx *v;
    u8 p10[4];
    u32 *tri;
} LcnMesh;

void level_calc_normals(LcnMesh *m) {
    f32 a[3];
    f32 b[3];
    f32 n[3];
    u32 i;
    u32 nv = m->nv & 0x3FF;
    u32 nt = m->nt & 0x7FFF;
    LcnVtx *v = m->v;
    u32 *t = m->tri;
    u32 *p;
    register LcnVtx *v0 asm("s0");
    register LcnVtx *v1 asm("s2");
    register LcnVtx *v2 asm("s1");
    s8 x, y, z;
    register s32 q asm("v1");
    register u32 w asm("a0");

    for (i = 0; i < nv; i++) {
        v[i].nz = 0;
        v[i].ny = 0;
        v[i].nx = 0;
    }
    for (i = 0; i < nt; i++) {
        w = t[i];
        v0 = (LcnVtx *)(w >> 22);
        v1 = (LcnVtx *)(((w >> 8) & 0x3FF0) + (u32)v);
        q = v1->x;
        v0 = (LcnVtx *)((u32)v0 * 16 + (u32)v);
        a[0] = q - v0->x;
        a[1] = v1->y - v0->y;
        w <<= 2;
        v2 = (LcnVtx *)((w & 0x3FF0) + (u32)v);
        a[2] = v1->z - v0->z;
        b[0] = v2->x - v0->x;
        b[1] = v2->y - v0->y;
        b[2] = v2->z - v0->z;
        vec3_cross(n, a, b);
        vec3_normalize(n);
        x = n[0] * 127.0f;
        y = n[1] * 127.0f;
        z = n[2] * 127.0f;
        v0->nx = x;
        v0->ny = y;
        v0->nz = z;
        v1->nx = x;
        v1->ny = y;
        v1->nz = z;
        v2->nx = x;
        v2->ny = y;
        v2->nz = z;
    }
}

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
    u8 p0[8];
    u16 count;
    u8 pA[2];
    LevelObj *objs;
} LvKList;
extern LvKList *gCurLevel;
static __inline__ int lvobj_has_info(LevelObj *arg0) {
    return ((LvKInfo *)arg0->props) != 0;
}

LevelObj *level_find_nth_type4_obj(u16 n) {
    s32 k = 0;
    s32 i;
    for (i = 0; i < gCurLevel->count; i++) {
        LevelObj *o = &gCurLevel->objs[i];
        if ((lvobj_has_info(o) && (((LvKInfo *)o->props)->type == 4)) && (((LvKInfo *)o->props)->flags & 1)) {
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
