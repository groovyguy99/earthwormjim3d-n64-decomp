#include "common.h"

typedef struct {
    s32 count;
    s32 pad4;
    s32 nverts;
    void *verts;
    void *edges;
} SvbSh;
void heap_select(s32);
void *heap_reserve_aligned(s32);
void heap_clear(void);
void shadow_build_mesh(void *, void *, void *, void *, u8);
void shadow_alloc_buffers();
void *memcpy(void *, const void *, u32);
extern void *D_800AF154;
#define SVM(o, t) (*(t *)(*(u8 **)(obj + 8) + (o)))
#define SVD (SVM(0x18, SvbSh *)[i])
#define SVO(o, t) (((t *)obj)[(o) / sizeof(t)])
void shadow_volume_build(u8 *obj, s16 a1, void *a2)
{
  SvbSh sh[3];
  u8 *m;
  s16 *v;
  s16 *e;
  s32 i;
  u8 flag;
  s32 n;
  f32 t;
  f32 c;
  f32 ext;
  f32 lim;
  s32 lo;
  flag = 0;
  if ((*((u8 **) (obj + 0xC))) != 0)
  {
    flag = ((*((u16 *) ((*((u8 **) (obj + 0xC))) + 4))) & 0x3000) != 0;
  }
  if (((*((u8 **) (obj + 0x1C))) != 0) && ((*(*((u16 **) (obj + 0x1C)))) == 0xB))
  {
    flag = 1;
  }
  if (!flag)
  {
    if ((*((void **) ((*((u8 **) (obj + 8))) + 0x18))) == 0)
    {
      heap_select(1);
      for (i = 0; i < 3; i++)
      {
        sh[i].count = 0;
        n = (*((u16 *) ((*((u8 **) (obj + 8))) + 2))) & 0x7FFF;
        sh[i].pad4 = n * 6;
        sh[i].edges = heap_reserve_aligned(n * 0x30);
      }

      shadow_build_mesh(obj, &sh[0], &sh[1], &sh[2], 0);
      heap_select(0);
      *((void **) ((*((u8 **) (obj + 8))) + 0x18)) = heap_reserve_aligned(0x3C);
      for (i = 0; i < 3; i++)
      {
        shadow_alloc_buffers(&sh[i], obj, i);
        (*((SvbSh **) ((*((u8 **) (obj + 8))) + 0x18)))[i].count = ((*((SvbSh **) ((*((u8 **) (obj + 8))) + 0x18)))[i].pad4 = sh[i].count);
        (*((SvbSh **) ((*((u8 **) (obj + 8))) + 0x18)))[i].nverts = sh[i].nverts;
        if (ext && ext)
        {
        }
        (*((SvbSh **) ((*((u8 **) (obj + 8))) + 0x18)))[i].verts = heap_reserve_aligned(sh[i].nverts * 4);
        (*((SvbSh **) ((*((u8 **) (obj + 8))) + 0x18)))[i].edges = heap_reserve_aligned(sh[i].count * 8);
        memcpy((*((SvbSh **) ((*((u8 **) (obj + 8))) + 0x18)))[i].edges, sh[i].edges, sh[i].count * 8);
        memcpy((*((SvbSh **) ((*((u8 **) (obj + 8))) + 0x18)))[i].verts, sh[i].verts, sh[i].nverts * 4);
      }

      heap_select(1);
      heap_clear();
      heap_select(0);
    }
    return;
  }
  if (((*((u8 **) (obj + 0x1C))) != 0) && ((*(*((u16 **) (obj + 0x1C)))) == 0xB))
  {
    ext = (*((s16 *) ((*((u8 **) (obj + 8))) + 0x28))) - (*((s16 *) ((*((u8 **) (obj + 8))) + 0x22)));
    t = (*((s16 *) ((*((u8 **) (obj + 8))) + 0x26))) - (*((s16 *) ((*((u8 **) (obj + 8))) + 0x20)));
    ext = (ext < t) ? (t) : (ext);
{ register f32 u asm("$f2") = (*((s16 *) ((*((u8 **) (obj + 8))) + 0x2A))) - (*((s16 *) ((*((u8 **) (obj + 8))) + 0x24))); f32 r = ext; if (ext < u) r = u; ext = r; }
    if ((*((void **) ((*((u8 **) (obj + 8))) + 0x18))) == 0)
    {
      ext *= 0.4f;
      c = ((*((s16 *) ((*((u8 **) (obj + 8))) + 0x26))) + (*((s16 *) ((*((u8 **) (obj + 8))) + 0x20)))) * 0.5f;
      *((s16 *) ((*((u8 **) (obj + 8))) + 0x26)) = c + ext;
      *((s16 *) ((*((u8 **) (obj + 8))) + 0x20)) = c - ext;
      c = ((*((s16 *) ((*((u8 **) (obj + 8))) + 0x28))) + (*((s16 *) ((*((u8 **) (obj + 8))) + 0x22)))) * 0.5f;
      *((s16 *) ((*((u8 **) (obj + 8))) + 0x28)) = c + ext;
      *((s16 *) ((*((u8 **) (obj + 8))) + 0x22)) = c - ext;
      c = ((*((s16 *) ((*((u8 **) (obj + 8))) + 0x2A))) + (*((s16 *) ((*((u8 **) (obj + 8))) + 0x24)))) * 0.5f;
      *((s16 *) ((*((u8 **) (obj + 8))) + 0x2A)) = c + ext;
      *((s16 *) ((*((u8 **) (obj + 8))) + 0x24)) = c - ext;
    }
    lo = (*((u16 *) (((u8 *) D_800AF154) + 0x14))) * (*((u16 *) (((u8 *) D_800AF154) + 0x16)));
    ext *= ((f32 *) obj)[0x20 / (sizeof(f32))];
    c = (((s16 *) obj)[0xB6 / (sizeof(s16))] + ((s16 *) obj)[0xB0 / (sizeof(s16))]) * 0.5f;
    lim = lo * (*((u16 *) (((u8 *) D_800AF154) + 0x18)));
    { s16 q; if (lim < (c + ext)) q = lim; else q = c + ext; ((s16 *) obj)[0xB6 / (sizeof(s16))] = q; }
    if ((c - ext) < 0.0f)
    {
      ((s16 *) obj)[0xB0 / (sizeof(s16))] = 0;
    }
    else
    {
      ((s16 *) obj)[0xB0 / (sizeof(s16))] = c - ext;
    }
    c = (((s16 *) obj)[0xB8 / (sizeof(s16))] + ((s16 *) obj)[0xB2 / (sizeof(s16))]) * 0.5f;
    ((s16 *) obj)[0xB8 / (sizeof(s16))] = c + ext;
    ((s16 *) obj)[0xB2 / (sizeof(s16))] = c - ext;
    c = (((s16 *) obj)[0xBA / (sizeof(s16))] + ((s16 *) obj)[0xB4 / (sizeof(s16))]) * 0.5f;
    lim = lo * (*((u16 *) (((u8 *) D_800AF154) + 0x1A)));
    { s16 q; if (lim < (c + ext)) q = lim; else q = c + ext; ((s16 *) obj)[0xBA / (sizeof(s16))] = q; }
    if ((c - ext) < 0.0f)
    {
      ((s16 *) obj)[0xB4 / (sizeof(s16))] = 0;
    }
    else
    {
      ((s16 *) obj)[0xB4 / (sizeof(s16))] = c - ext;
    }
  }
  if ((*((void **) ((*((u8 **) (obj + 8))) + 0x18))) == 0)
  {
    *((u16 *) ((*((u8 **) (obj + 8))) + 2)) |= 0x8000;
    *((void **) ((*((u8 **) (obj + 8))) + 0x18)) = heap_reserve_aligned(0x3C);
    for (i = 0; i < 3; i++)
    {
      (*((SvbSh **) ((*((u8 **) (obj + 8))) + 0x18)))[i].count = ((*((SvbSh **) ((*((u8 **) (obj + 8))) + 0x18)))[i].pad4 = 4);
      (*((SvbSh **) ((*((u8 **) (obj + 8))) + 0x18)))[i].nverts = 4;
      (*((SvbSh **) ((*((u8 **) (obj + 8))) + 0x18)))[i].verts = heap_reserve_aligned(0x10);
      (*((SvbSh **) ((*((u8 **) (obj + 8))) + 0x18)))[i].edges = heap_reserve_aligned(0x20);
      v = (*((SvbSh **) ((*((u8 **) (obj + 8))) + 0x18)))[i].verts;
      e = (*((SvbSh **) ((*((u8 **) (obj + 8))) + 0x18)))[i].edges;
      switch (i)
      {
        case 0:
          v[0] = (v[2] = *((s16 *) ((*((u8 **) (obj + 8))) + 0x22)));
          v[4] = (v[6] = *((s16 *) ((*((u8 **) (obj + 8))) + 0x28)));
          v[1] = (v[5] = *((s16 *) ((*((u8 **) (obj + 8))) + 0x24)));
          v[3] = (v[7] = *((s16 *) ((*((u8 **) (obj + 8))) + 0x2A)));
          break;

        case 1:
          v[0] = (v[2] = *((s16 *) ((*((u8 **) (obj + 8))) + 0x20)));
          v[4] = (v[6] = *((s16 *) ((*((u8 **) (obj + 8))) + 0x26)));
          v[1] = (v[5] = *((s16 *) ((*((u8 **) (obj + 8))) + 0x24)));
          v[3] = (v[7] = *((s16 *) ((*((u8 **) (obj + 8))) + 0x2A)));
          break;

        case 2:
          v[0] = (v[2] = *((s16 *) ((*((u8 **) (obj + 8))) + 0x20)));
          v[4] = (v[6] = *((s16 *) ((*((u8 **) (obj + 8))) + 0x26)));
          v[1] = (v[5] = *((s16 *) ((*((u8 **) (obj + 8))) + 0x22)));
          v[3] = (v[7] = *((s16 *) ((*((u8 **) (obj + 8))) + 0x28)));
          break;

      }

      e[2] = 0;
      e[3] = 1;
      e[0] = -0x100;
      e[6] = 0;
      e[7] = 2;
      e[5] = -0x100;
      e[10] = 1;
      e[11] = 3;
      e[9] = 0x100;
      e[14] = 2;
      e[15] = 3;
      e[12] = 0x100;
    }

  }
}

#define fabs __builtin_fabs
typedef struct {
    s16 nx;
    s16 nz;
    u16 v0;
    u16 v1;
} SvaEdge;
typedef struct {
    s32 count;
    s32 nidx;
    s32 nverts;
    void *verts;
    SvaEdge *edges;
} SvaShadow;
typedef struct {
    s16 x, y, z;
    u8 pad[0xA];
} SvaVtx;
typedef struct {
    f32 x, y, z, w;
} SvaV;
#define SVA_MESH (*(u8 **)((u8 *)obj + 8))
void shadow_volume_build_alt(void *obj)
{
  SvaShadow s;
  SvaV e1;
  SvaV e2;
  SvaV n;
  SvaVtx *vt;
  SvaVtx *p;
  SvaVtx *q;
  SvaVtx *a;
  SvaVtx *b;
  SvaEdge *ed;
  SvaEdge *ed2;
  SvaEdge *eb;
  u32 *tri;
  s32 i;
  u32 j;
  u32 w;
  s32 v1;
  register s32 v2 asm("$8");
  register s32 v0 asm("$3");
  register s32 t1 asm("$9");
  s32 t2;
  f32 mx;
  f32 mz;
  s32 y1;
  s32 y2;
  s32 nf;
  SvaShadow *hd;
  heap_select(0);
  if ((*((void **) ((*((u8 **) (((u8 *) obj) + 8))) + 0x1C))) != 0)
  {
    return;
  }
  *((void **) ((*((u8 **) (((u8 *) obj) + 8))) + 0x1C)) = heap_reserve(0x14);
  heap_select(1);
  s.count = 0;
  nf = (*((u16 *) ((*((u8 **) (((u8 *) obj) + 8))) + 2))) & 0x7FFF;
  s.nidx = nf * 6;
  s.nverts = (*((u16 *) (*((u8 **) (((u8 *) obj) + 8))))) & 0x3FF;
  s.edges = heap_reserve(nf * 0x30);
  shadow_build_mesh(obj, 0, &s, 0, 1);
  vt = *((SvaVtx **) ((*((u8 **) (((u8 *) obj) + 8))) + 0xC));
  for (i = 0; i < s.count; i++)
  {
    for (j = 0; j < ((*((u16 *) ((*((u8 **) (((u8 *) obj) + 8))) + 2))) & 0x7FFF); j++)
    {
      tri = (*((u32 **) ((*((u8 **) (((u8 *) obj) + 8))) + 0x14))) + j;
      e1.x = vt[((*tri) >> 12) & 0x3FF].x - vt[(*tri) >> 22].x;
      e1.y = vt[((*tri) >> 12) & 0x3FF].y - vt[(*tri) >> 22].y;
      e1.z = vt[((*tri) >> 12) & 0x3FF].z - vt[(*tri) >> 22].z;
      e2.x = vt[((*tri) >> 2) & 0x3FF].x - vt[(*tri) >> 22].x;
      e2.y = vt[((*tri) >> 2) & 0x3FF].y - vt[(*tri) >> 22].y;
      e2.z = vt[((*tri) >> 2) & 0x3FF].z - vt[(*tri) >> 22].z;
      vec3_cross(&n, &e1, &e2);
      vec3_normalize(&n);
      if (__builtin_fabs(n.y) > 0.1f)
      {
        continue;
      }
      if (__builtin_fabs((n.x * s.edges[i].nx) + (n.z * s.edges[i].nz)) < 0.9f)
      {
        continue;
      }
      w = *tri;
{ s32 ya, yb; { register u32 k asm("$2"); k = w >> 2; asm("":"=r"(k):"0"(k)); v2 = k & 0x3FF; }
{ register SvaVtx *pa asm("$3") = (SvaVtx *)(v2 * 16 + (s32)vt); { register u32 k asm("$2"); asm(""::"r"(pa):"$2"); k = w >> 12; asm("":"=r"(k):"0"(k)); t2 = k & 0x3FF; }
{ SvaVtx *pb = (SvaVtx *)(t2 * 16 + (s32)vt); asm("":"=r"(pa):"0"(pa),"r"(pb)); ya = pa->y; yb = pb->y; }
}
{ s32 lt = ya < yb; asm("":"=r"(w):"0"(w),"r"(lt)); v0 = w >> 22; if (lt)
      {
        asm("":"=r"(v0):"0"(v0)); t1 = t2;
        if (vt[v0].y < ya)
        {
          if (tri || vt[((*tri) >> 12) & 0x3FF].y)
          {
            t2 = v2;
          }
          else
          {
            t2 = v2;
          }
        }
        else
        {
          t2 = v0;
        }
      }
      else
      {
        asm("":"=r"(v0):"0"(v0)); t1 = v2;
        if (vt[v0].y >= yb)
        {
          t2 = v0;
        }
      }
} }
      if ((__builtin_fabs(vt[t1].x - vt[t2].x) < 0.05f) && (__builtin_fabs(vt[t1].z - vt[t2].z) < 0.05f))
      {
        continue;
      }
      p = &vt[t1];
      q = &vt[t2];
      e1.x = p->x;
      e1.y = p->y;
      e1.z = p->z;
      e2.x = q->x;
      e2.y = q->y;
      e2.z = q->z;
      ed = (SvaEdge *)(i * 8 + (s32)s.edges);
      a = (SvaVtx *)(ed->v0 * 16 + (s32)vt);
      if ((e1.y < a->y) || (e2.y < a->y))
      {
        continue;
      }
      b = (SvaVtx *)(ed->v1 * 16 + (s32)vt);
      if ((e1.y < b->y) || (e2.y < b->y))
      {
        continue;
      }
      if (__builtin_fabs((n.x * (e1.x - a->x)) + (n.z * (e1.z - a->z))) > 0.01f)
      {
        continue;
      }
      if (__builtin_fabs((n.x * (e2.x - b->x)) + (n.z * (e2.z - b->z))) > 0.01f)
      {
        continue;
      }
      mx = (a->x + b->x) * 0.5f;
      mz = (a->z + b->z) * 0.5f;
      if ((((mx - e1.x) * (mx - e2.x)) + ((mz - e1.z) * (mz - e2.z))) > 0.0f)
      {
        continue;
      }
      ed->v0 = t1;
      s.edges[i].v1 = t2;
      s.edges[i].nx = n.x * 256.0f;
      s.edges[i].nz = n.z * 256.0f;
    }

  }

  for (i = 0; i < s.count; i++)
  {
    for (j = 0; j < i; j++)
    {
      ed2 = (SvaEdge *)(i * 8 + (s32)s.edges);
      eb = (SvaEdge *)(j * 8 + (s32)s.edges);
      if (((ed2->v0 == eb->v0) && (ed2->v1 == eb->v1)) || ((ed2->v1 == eb->v0) && (ed2->v0 == eb->v1)))
      {
        s.edges[i] = s.edges[--s.count];
        j = i--;
      }
    }

  }

  heap_select(0);
  hd = *((SvaShadow **) ((*((u8 **) (((u8 *) obj) + 8))) + 0x1C));
  hd->count = (hd->nidx = s.count);
  ((SvaShadow *) (*((void **) ((*((u8 **) (((u8 *) obj) + 8))) + 0x1C))))->edges = heap_reserve(s.count * 8);
  memcpy(((SvaShadow *) (*((void **) ((*((u8 **) (((u8 *) obj) + 8))) + 0x1C))))->edges, s.edges, s.count * 8);
  heap_select(1);
  heap_clear();
  heap_nop(s.edges);
  heap_select(0);
}

typedef struct {
    s16 x0;
    s16 x2;
    u16 v0;
    u16 v1;
} SabEdge;

typedef struct {
    s32 count;
    s32 pad4;
    s32 nverts;
    s16 (*verts)[2];
    SabEdge *edges;
} SabShadow;

typedef struct {
    s16 x, y, z;
    u8 pad[0xA];
} SabVtx;

typedef struct {
    u16 hdr;
    u8 pad2[0xA];
    SabVtx *verts;
} SabMesh;

#define SAB_REMAP(field)                                                                                               \
    if (map[s->edges[i].field] == 0) {                                                                                 \
        v = s->edges[i].field;                                                                                         \
        switch (axis) {                                                                                                \
            case 0:                                                                                                    \
                s->verts[s->nverts][0] = (*(SabMesh **)(obj + 8))->verts[v].y;                                         \
                s->verts[s->nverts][1] = (*(SabMesh **)(obj + 8))->verts[v].z;                                         \
                break;                                                                                                 \
            case 1:                                                                                                    \
                s->verts[s->nverts][0] = (*(SabMesh **)(obj + 8))->verts[v].x;                                         \
                s->verts[s->nverts][1] = (*(SabMesh **)(obj + 8))->verts[v].z;                                         \
                break;                                                                                                 \
            case 2:                                                                                                    \
                s->verts[s->nverts][0] = (*(SabMesh **)(obj + 8))->verts[v].x;                                         \
                s->verts[s->nverts][1] = (*(SabMesh **)(obj + 8))->verts[v].y;                                         \
                break;                                                                                                 \
        }                                                                                                              \
        map[v] = s->nverts + 1;                                                                                        \
        s->nverts++;                                                                                                   \
    }                                                                                                                  \
    s->edges[i].field = map[s->edges[i].field] - 1;

void shadow_alloc_buffers(SabShadow *s, u8 *obj, s32 axis) {
    s16 *map;
    s32 i;
    s32 v;
    u16 a, b;

    s->verts = heap_reserve((((SabMesh *)*(u8 **)(obj + 8))->hdr & 0x3FF) * 4);
    s->nverts = 0;
    map = heap_reserve((((SabMesh *)*(u8 **)(obj + 8))->hdr & 0x3FF) * 2);
    for (i = 0; i < s->count; i++) {
        if (s->edges[i].x0 == 0xFF && s->edges[i].x2 == 0) {
            s->edges[i].x0 = 0x100;
        }
        if (s->edges[i].x2 == 0xFF && s->edges[i].x0 == 0) {
            s->edges[i].x2 = 0x100;
        }
        if (s->edges[i].x0 == -0xFF && s->edges[i].x2 == 0) {
            s->edges[i].x0 = -0x100;
        }
        if (s->edges[i].x2 == -0xFF && s->edges[i].x0 == 0) {
            s->edges[i].x2 = -0x100;
        }
        SAB_REMAP(v0)
        SAB_REMAP(v1)
    }
    heap_nop(map);
    for (i = 0; i < s->count; i++) {
        a = s->edges[i].v0;
        b = s->edges[i].v1;
        if (s->verts[a][1] > s->verts[b][1]) {
            s->edges[i].v0 = b;
            s->edges[i].v1 = a;
        }
    }
}

void vec3_cross();
void debug_printf();
typedef struct {
    s16 x, y, z;
    s16 pad[5];
} SfsV;
typedef struct {
    s16 a, b;
} SfsP;
typedef struct {
    SfsP n;
    s16 a, b;
} SfsE;
#define SFS_EQ(p, q) ((p)->x == (q)->x && (p)->y == (q)->y && (p)->z == (q)->z)
void shadow_find_silhouette(s32 *list, u8 *mdl, s32 a, s32 b, s32 tri, s32 axis) {
    SfsP pa, pb, pc;
    SfsP n;
    f32 c3[3];
    f32 e1[3];
    f32 e2[3];
    SfsV *v;
    u32 *tp;
    s32 c;
    s32 nx, ny;
    f32 inv;
    register f32 d asm("$f4");
    register f32 l asm("$f2");

    v = *(SfsV **)(*(u8 **)(mdl + 8) + 0xC);
    if (list[0] >= list[1]) {
        debug_printf("Too many silhouette edges.");
        return;
    }
    tp = (u32 *)(*(u8 **)(*(u8 **)(mdl + 8) + 0x14) + tri * 4);
    if (SFS_EQ(&v[a], &v[*tp >> 22])) {
        if (!SFS_EQ(&v[b], &v[(*tp >> 12) & 0x3FF])) {
            c = *tp >> 12;
            c &= 0x3FF;
        } else {
            c = *tp >> 2;
            c &= 0x3FF;
        }
    } else if (SFS_EQ(&v[a], &v[(*tp >> 12) & 0x3FF])) {
        if (SFS_EQ(&v[b], &v[*tp >> 22])) {
            c = *tp >> 2;
            c &= 0x3FF;
        } else {
            c = *tp >> 22;
        }
    } else {
        if (SFS_EQ(&v[b], &v[*tp >> 22])) {
            c = *tp >> 12;
            c &= 0x3FF;
        } else {
            c = *tp >> 22;
        }
    }
    switch (axis) {
    case 0:
        pa.a = v[a].y;
        pa.b = v[a].z;
        pb.a = v[b].y;
        pb.b = v[b].z;
        pc.a = v[c].y;
        pc.b = v[c].z;
        break;
    case 1:
        pa.a = v[a].x;
        pa.b = v[a].z;
        pb.a = v[b].x;
        pb.b = v[b].z;
        pc.a = v[c].x;
        pc.b = v[c].z;
        break;
    case 2:
        pa.a = v[a].x;
        pa.b = v[a].y;
        pb.a = v[b].x;
        pb.b = v[b].y;
        pc.a = v[c].x;
        pc.b = v[c].y;
        break;
    }
    ((SfsE *)list[4])[list[0]].a = a;
    ((SfsE *)list[4])[list[0]].b = b;
    n.a = pb.b - pa.b;
    n.b = pa.a - pb.a;
    if ((f32)n.a != 0.0f || (f32)n.b != 0.0f) {
        l = sqrtf((f32)(n.a * n.a + n.b * n.b));
        { register f32 k asm("$f0") = 256.0f; inv = k / l; }
        nx = (s32)(inv * (f32)n.a);
        ny = (s32)(inv * (f32)n.b);
        n.a = nx;
        n.b = ny;
        d = (f32)((s16)nx * (pc.a - pa.a) + (s16)ny * (pc.b - pa.b));
        if (d > 0.01f) {
            n.a = -nx;
            n.b = -ny;
        } else if (d > -0.01f) {
            e1[0] = (f32)(v[(*tp >> 12) & 0x3FF].x - v[*tp >> 22].x);
            e1[1] = (f32)(v[(*tp >> 12) & 0x3FF].y - v[*tp >> 22].y);
            e1[2] = (f32)(v[(*tp >> 12) & 0x3FF].z - v[*tp >> 22].z);
            e2[0] = (f32)(v[(*tp >> 2) & 0x3FF].x - v[*tp >> 22].x);
            e2[1] = (f32)(v[(*tp >> 2) & 0x3FF].y - v[*tp >> 22].y);
            e2[2] = (f32)(v[(*tp >> 2) & 0x3FF].z - v[*tp >> 22].z);
            vec3_cross(c3, e1, e2);
            switch (axis) {
            case 0:
                c3[0] = c3[1] * 0.001f;
                c3[1] = c3[2] * 0.001f;
                break;
            case 1:
                c3[0] = c3[0] * 0.001f;
                c3[1] = c3[2] * 0.001f;
                break;
            case 2:
                c3[0] = c3[0] * 0.001f;
                c3[1] = c3[1] * 0.001f;
                break;
            }
            inv = sqrtf(c3[0] * c3[0] + c3[1] * c3[1]);
            if (inv > 0.1f) {
                inv = 256.0f / inv;
                c3[0] *= inv;
                c3[1] *= inv;
            }
            n.a = c3[0];
            n.b = c3[1];
        }
        ((SfsE *)list[4])[list[0]++].n = n;
    }
}

typedef struct {
    s16 a;
    s16 b;
    s16 v0;
    s16 v1;
} SppE;
typedef struct {
    s16 x, y, z;
    s16 pad[5];
} SppV;
#define SPP_NEAR(p, q)                                                                                                 \
    (__builtin_fabs((p).x - (q).x) < 0.1f && __builtin_fabs((p).y - (q).y) < 0.1f &&                                   \
     __builtin_fabs((p).z - (q).z) < 0.1f)
void shadow_project_points(SppV *v, SppE *e, s32 *n, s32 tri, s32 a, s32 b) {
    s32 i;

    if (a == b) {
        return;
    }
    for (i = 0; i < a; i++) {
        if (SPP_NEAR(v[i], v[a])) {
            a = i;
        }
    }
    for (i = 0; i < b; i++) {
        if (SPP_NEAR(v[i], v[b])) {
            b = i;
        }
    }
    if (b < a) {
        i = a;
        a = b;
        b = i;
    }
    for (i = 0; i < *n; i++) {
        if (e[i].v0 == a && e[i].v1 == b) {
            break;
        }
    }
    if (i == *n) {
        e[i].v0 = a;
        e[i].v1 = b;
        e[i].a = tri;
        e[i].b = -1;
        (*n)++;
    } else {
        e[i].b = tri;
    }
}

typedef struct {
    s16 a, b;
} SbcPt;

#define SBC_NEAR(p, q) (__builtin_fabs((f64)((p).a - (q).a)) < 0.1f && __builtin_fabs((f64)((p).b - (q).b)) < 0.1f)

void shadow_build_caps(SabShadow *s, u8 *obj, s32 axis) {
    u32 i;
    s32 j;
    SbcPt *pts;
    u16 t;
    u16 u;

    pts = heap_reserve((((SabMesh *)*(u8 **)(obj + 8))->hdr & 0x3FF) * 4);
    for (i = 0; i < (((SabMesh *)*(u8 **)(obj + 8))->hdr & 0x3FF); i++) {
        switch (axis) {
            case 0:
                pts[i].a = (*(SabMesh **)(obj + 8))->verts[i].y;
                pts[i].b = (*(SabMesh **)(obj + 8))->verts[i].z;
                break;
            case 1:
                pts[i].a = (*(SabMesh **)(obj + 8))->verts[i].x;
                pts[i].b = (*(SabMesh **)(obj + 8))->verts[i].z;
                break;
            case 2:
                pts[i].a = (*(SabMesh **)(obj + 8))->verts[i].x;
                pts[i].b = (*(SabMesh **)(obj + 8))->verts[i].y;
                break;
        }
    }
    for (i = 0; (s32)i < s->count; i++) {
        t = s->edges[i].v1;
        u = s->edges[i].v0;
        if (t < u) {
            s->edges[i].v0 = t;
            s->edges[i].v1 = u;
        }
        for (j = 0; j < s->edges[i].v0; j++) {
            if (SBC_NEAR(pts[s->edges[i].v0], pts[j])) {
                s->edges[i].v0 = j;
                j = s->count;
            }
        }
        for (j = 0; j < s->edges[i].v1; j++) {
            if (SBC_NEAR(pts[s->edges[i].v1], pts[j])) {
                s->edges[i].v1 = j;
                j = s->count;
            }
        }
        t = s->edges[i].v0;
        u = s->edges[i].v1;
        if (u < t) {
            s->edges[i].v1 = t;
            s->edges[i].v0 = u;
        }
        if (s->edges[i].v0 == s->edges[i].v1 || (s->edges[i].x0 == 0 && s->edges[i].x2 == 0)) {
            s->edges[i] = s->edges[s->count - 1];
            i--;
            s->count--;
        } else {
            for (j = 0; j < (s32)i; j++) {
                if (s->edges[i].v0 == s->edges[j].v0 && s->edges[i].v1 == s->edges[j].v1 &&
                    SBC_NEAR(*(SbcPt *)&s->edges[i], *(SbcPt *)&s->edges[j])) {
                    s->edges[i] = s->edges[s->count - 1];
                    i--;
                    j = s->count--;
                }
            }
        }
    }
    heap_nop(pts);
}

void vec3_cross();
void shadow_find_silhouette();
void heap_nop();
typedef struct {
    s16 fa;
    s16 fb;
    s16 v0;
    s16 v1;
} SbmE;
typedef struct {
    f32 x[3];
} SbmN;
typedef struct {
    s16 p[3];
    u8 pad[0xA];
} SbmVt;
#define SBM_MESH (*(u8 **)((u8 *)obj + 8))
#define SBM_NF (*(u16 *)(SBM_MESH + 2) & 0x7FFF)
#define SBM_VT (*(SbmVt **)(SBM_MESH + 0xC))
#define SBM_SIL(dst, f, ax) ((void (*)(void *, void *, s32, s32, s32, s32))shadow_find_silhouette)(dst, obj, e->v0, e->v1, f, ax)
#define SBM_TEST(dst, k, ax)                                                                                           \
    if ((nrm[e->fa].x[k] < 0.0f && nrm[e->fb].x[k] >= 0.0f) || flat ||                                                \
        (nrm[e->fa].x[k] <= 0.0f && nrm[e->fb].x[k] > 0.0f)) {                                                        \
        SBM_SIL(dst, e->fa, ax);                                                                                       \
    }                                                                                                                  \
    if ((nrm[e->fb].x[k] < 0.0f && nrm[e->fa].x[k] >= 0.0f) || flat ||                                                \
        (nrm[e->fb].x[k] <= 0.0f && nrm[e->fa].x[k] > 0.0f)) {                                                        \
        SBM_SIL(dst, e->fb, ax);                                                                                       \
    }
void shadow_build_mesh(void *obj, void *sx, void *sy, void *sz, u8 noy) {
    SbmE *e;
    u32 w;
    s32 n;
    SbmN *np;
    SbmE *edges;
    u32 i;
    SbmN *nrm;
    u32 a, b, c;
    f32 e1[3];
    f32 e2[3];
    u8 flat;

    edges = heap_reserve(SBM_NF * 0x30);
nrm = heap_reserve(SBM_NF * 0xC); i = 0; { u8 *q = SBM_MESH; u32 cn = *(u16 *)(q + 2) & 0x7FFF; asm("":"=m"(n):"r"(nrm),"r"(cn)); n = 0; if (i < cn) do {
        { s32 j = i << 2; u8 *t = *(u8 **)(q + 0x14); w = *(u32 *)(t + j); }
        a = w >> 12;
        a &= 0x3FF;
        b = w >> 2;
        b &= 0x3FF;
        c = w >> 22;
        if ((c != a) & (c != b) && a != b) {
            ((void (*)(void *, void *, s32 *, s32, s32, s32))shadow_project_points)(*(SbmVt **)(q + 0xC), edges, &n, i, c, a);
            ((void (*)(void *, void *, s32 *, s32, s32, s32))shadow_project_points)(SBM_VT, edges, &n, i, a, b);
            ((void (*)(void *, void *, s32 *, s32, s32, s32))shadow_project_points)(SBM_VT, edges, &n, i, b, c);
            e1[0] = SBM_VT[a].p[0] - SBM_VT[c].p[0];
            e1[1] = SBM_VT[a].p[1] - SBM_VT[c].p[1];
            e1[2] = SBM_VT[a].p[2] - SBM_VT[c].p[2];
            e2[0] = SBM_VT[b].p[0] - SBM_VT[c].p[0];
            e2[1] = SBM_VT[b].p[1] - SBM_VT[c].p[1];
            e2[2] = SBM_VT[b].p[2] - SBM_VT[c].p[2];
            ((void (*)(void *, f32 *, f32 *))vec3_cross)(&nrm[i], e1, e2);
        }
    i++; q = SBM_MESH; } while (i < (*(u16 *)(q + 2) & 0x7FFF)); }
    for (i = 0; (s32)i < n; i++) {
        e = &edges[i];
        if (e->fb != -1) {
            flat = 0;
            if (__builtin_fabs(nrm[e->fa].x[0] + nrm[e->fb].x[0]) < 0.1f &&
                __builtin_fabs(nrm[e->fa].x[1] + nrm[e->fb].x[1]) < 0.1f &&
                __builtin_fabs(nrm[e->fa].x[2] + nrm[e->fb].x[2]) < 0.1f) {
                flat = 1;
            }
            if (sx != NULL) {
                SBM_TEST(sx, 0, 0);
            }
            if (sy != NULL) {
                SBM_TEST(sy, 1, 1);
            }
            if (sz != NULL) {
                SBM_TEST(sz, 2, 2);
            }
        } else {
            if (sx != NULL) {
                SBM_SIL(sx, e->fa, 0);
            }
            if (sy != NULL) {
                SBM_SIL(sy, e->fa, 1);
            }
            if (sz != NULL) {
                SBM_SIL(sz, e->fa, 2);
            }
        }
    }
    heap_nop(nrm);
    heap_nop(edges);
    if (sx != NULL) {
        ((void (*)(void *, void *, s32))shadow_build_caps)(sx, obj, 0);
    }
    if ((sy != NULL) & (noy == 0)) {
        ((void (*)(void *, void *, s32))shadow_build_caps)(sy, obj, 1);
    }
    if (sz != NULL) {
        ((void (*)(void *, void *, s32))shadow_build_caps)(sz, obj, 2);
    }
}
