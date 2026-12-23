#include "common.h"
#include "player.h"

#include "m2c_macros.h"

typedef struct {
    s8 r, g, b;
} ColorTE;
extern ColorTE gColorTable[];
M2C_UNK texture_build_mipmaps(u16 **);                                                   /* extern */
s32 texture_mipmap_size(u16 **);                                                    /* extern */
M2C_UNK anim_stream_dma_load(M2C_UNK, u32, u16 *);                                   /* extern */
M2C_UNK model_offset_vertices(s32);                                                    /* extern */
M2C_UNK gamma_correct_rgba5551(u16 *);                                                 /* extern */
M2C_UNK gamma_correct_rgb16(u16 *, u16 *, u16 *);                                         /* extern */
M2C_UNK debug_printf(M2C_UNK *, M2C_UNK *, s32);                                     /* extern */
M2C_UNK heap_select(M2C_UNK);                                                        /* extern */
M2C_UNK *heap_reserve(s32);                                                          /* extern */
u16 *heap_reserve_aligned(s32, u16, u16 **, u16);                                    /* extern */
M2C_UNK heap_clear();                                                                /* extern */
s32 *heap_get_aligned_top();                                                         /* extern */
M2C_UNK heap_set_ptr(s32 *);                                                         /* extern */
s32 heap_contains(s32 *, M2C_UNK);                                                   /* extern */
M2C_UNK osPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, u16 *, s32, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(u16 *, s32, M2C_UNK *);                                        /* extern */
M2C_UNK memcpy(M2C_UNK *, void *, s32);                                              /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK);                                     /* extern */
void asset_relocate(u16 *arg0, s32 arg1, u16 **arg2, s32 arg3);                      /* static */
struct LloO_s;
void level_load_objects(u16 *, u16, u16 *, u16 **, Gfx **, s32, struct LloO_s *, s32);
void level_load_sections(u16 *arg0); /* static */
extern M2C_UNK romAggressionObjects;
extern M2C_UNK romBrainObjects;
extern M2C_UNK romChildhoodObjects;
extern M2C_UNK romFantasyObjects;
extern M2C_UNK romFearObjects;
extern M2C_UNK romHappinessObjects;
extern M2C_UNK romObjects3000;
extern M2C_UNK romPhysicalObjects;
extern M2C_UNK romObjects4800;
extern M2C_UNK romLevels;
extern M2C_UNK romPlayerVertices;
extern u32 gHeapLoadPeak;
extern u8 gVideoAntialias;
extern s32 gTexLastPixel;
extern u16 gTexFillPixel;
extern s32 gModelTable;
extern s32 gModelTable1;
extern s32 gModelTable2;
extern s32 gModelTable3;
extern s32 gModelTable4;
extern s32 gModelTable5;
extern s32 gModelTable6;
extern s32 gModelTable7;
extern s32 gModelTable8;
extern s32 gModelTable9;
extern s32 gModelTable11;
extern M2C_UNK gTextureTable0;
extern M2C_UNK gTextureTable1;
extern M2C_UNK gTextureTable2;
extern M2C_UNK gTextureTable3;
extern M2C_UNK gTextureTable4;
extern M2C_UNK gTextureTable5;
extern M2C_UNK gTextureTable6;
extern M2C_UNK gTextureTable7;
extern M2C_UNK gTextureTable8;
extern M2C_UNK gTextureAtlas;
extern M2C_UNK gTextureTable10;
extern M2C_UNK gTextureTable11;
extern M2C_UNK gPlayerAnimSections;
extern M2C_UNK gPlayerAnimSectionN __asm__("gPlayerAnimSections+0x2");
extern M2C_UNK gPlayerAnimSectionOffset __asm__("gPlayerAnimSections+0x4");
extern u8 gPlayerState17Anim __asm__("gPlayerStateAnims+0x198");
extern u8 gPlayerAnim17Len;
extern u8 gPlayerAnim37Len;
extern u8 gPlayerAnim38Len;
extern s32 gTextureTable12;
extern M2C_UNK str_warning_ram_data_has_overrun;
extern M2C_UNK gPiDmaIoMesg;
extern M2C_UNK gPiDmaQueue;
extern u16 gCurLevelId;
extern M2C_UNK romPlayerModel;
extern M2C_UNK romCharAnims;
extern M2C_UNK romPlayerAnimSections;

void color_table_get(u8 arg0, s8 *arg1, s32 arg2) {
    s32 r = gColorTable[arg0].r;
    s32 g = gColorTable[arg0].g;
    s8 new_var;
    new_var = gColorTable[arg0].b;
    arg2 = new_var;
    arg1[0] = r;
    if (1) {
        if (gColorTable) {
            arg1[1] = g;
        } else {
            arg1[1] = g;
        }
    }
    arg1[2] = arg2;
}

s32 texture_log2(u16 m) {
    switch (m) {
        case 0:
            return 0;
        case 1:
            return 0;
        case 2:
            return 1;
        case 4:
            return 2;
        case 8:
            return 3;
        case 16:
            return 4;
        case 32:
            return 5;
        case 64:
            return 6;
        case 128:
            return 7;
        case 256:
            return 8;
    }
    return 0;
}

typedef struct {
    u8 b[12];
} AtlE;
void *asset_table_lookup(u16 id) {
    switch (id & 0x7C00) {
        case 0x0:
            return &((AtlE *)&gTextureTable0)[id & 0x3FF];
        case 0x2C00:
            return &((AtlE *)&gTextureTable11)[id & 0x3FF];
        case 0x400:
            return &((AtlE *)&gTextureTable1)[id & 0x3FF];
        case 0x800:
            return &((AtlE *)&gTextureTable2)[id & 0x3FF];
        case 0xC00:
            return &((AtlE *)&gTextureTable3)[id & 0x3FF];
        case 0x1000:
            return &((AtlE *)&gTextureTable4)[id & 0x3FF];
        case 0x1400:
            return &((AtlE *)&gTextureTable5)[id & 0x3FF];
        case 0x1800:
            return &((AtlE *)&gTextureTable6)[id & 0x3FF];
        case 0x1C00:
            return &((AtlE *)&gTextureTable7)[id & 0x3FF];
        case 0x2400:
            return &((AtlE *)&gTextureAtlas)[id & 0x3FF];
        case 0x2000:
            return &((AtlE *)&gTextureTable8)[id & 0x3FF];
        case 0x2800:
            return &((AtlE *)&gTextureTable10)[id & 0x3FF];
        case 0x3000:
            return &((AtlE *)&gTextureTable12)[id & 0x3FF];
    }
    return 0;
}

void *model_table_lookup(u16 id) {
    switch (id & 0xF800) {
        case 0x0000:
            return (u8 *)&gModelTable + (id & 0x7FF) * 16;
        case 0x5800:
            return (u8 *)&gModelTable11 + (id & 0x7FF) * 16;
        case 0x0800:
            return (u8 *)&gModelTable1 + (id & 0x7FF) * 16;
        case 0x1000:
            return (u8 *)&gModelTable2 + (id & 0x7FF) * 16;
        case 0x1800:
            return (u8 *)&gModelTable3 + (id & 0x7FF) * 16;
        case 0x2000:
            return (u8 *)&gModelTable4 + (id & 0x7FF) * 16;
        case 0x2800:
            return (u8 *)&gModelTable5 + (id & 0x7FF) * 16;
        case 0x3000:
            return (u8 *)&gModelTable6 + (id & 0x7FF) * 16;
        case 0x3800:
            return (u8 *)&gModelTable7 + (id & 0x7FF) * 16;
        case 0x4800:
            return (u8 *)&gModelTable9 + (id & 0x7FF) * 16;
    }
    return 0;
}

extern u8 romChildhoodObjectsEnd;
extern u8 romPhysicalObjectsEnd;
extern u8 romObjects4000;
void asset_type_info(u32 type, u32 *ps, u32 *pe) {
    u32 start, end;

    switch (type) {
        case 0:
            start = (u32)&romAggressionObjects;
            end = (u32)&romBrainObjects;
            break;
        case 0x5800:
            start = (u32)&romBrainObjects;
            end = (u32)&romChildhoodObjects;
            break;
        case 0x800:
            start = (u32)&romChildhoodObjects;
            end = (u32)&romChildhoodObjectsEnd;
            break;
        case 0x1000:
            start = (u32)&romChildhoodObjects;
            end = (u32)&romFantasyObjects;
            break;
        case 0x1800:
            start = (u32)&romFantasyObjects;
            end = (u32)&romFearObjects;
            break;
        case 0x2000:
            start = (u32)&romFearObjects;
            end = (u32)&romHappinessObjects;
            break;
        case 0x2800:
            start = (u32)&romHappinessObjects;
            end = (u32)&romObjects3000;
            break;
        case 0x3000:
            start = (u32)&romObjects3000;
            end = (u32)&romPhysicalObjects;
            break;
        case 0x3800:
            start = (u32)&romPhysicalObjects;
            end = (u32)&romPhysicalObjectsEnd;
            break;
        case 0x4000:
            start = (u32)&romObjects4000;
            end = (u32)&romPhysicalObjectsEnd;
            break;
        case 0x5000:
            start = (u32)&romPhysicalObjects;
            end = (u32)&romObjects4800;
            break;
        case 0x4800:
            start = (u32)&romObjects4800;
            end = (u32)&romLevels;
            break;
        case 1:
            start = (u32)&romPlayerModel;
            end = (u32)&romCharAnims;
            break;
        case 2:
            start = (u32)&romCharAnims;
            end = (u32)&romPlayerAnimSections;
            break;
        default:
            end = 0;
            start = 0;
            break;
    }
    if (ps != NULL) {
        *ps = start;
    }
    if (pe != NULL) {
        *pe = end;
    }
}

s32 objscript_load(u8 *buf, u32 type) {
    u32 start, end;
    s32 size;
    u32 top;
    switch (type) {
        case 0:
            ((void (*)(const char *))debug_printf)("Aggression objects\n");
            start = (u32)&romAggressionObjects;
            end = (u32)&romBrainObjects;
            break;
        case 0x5800:
            ((void (*)(const char *))debug_printf)("Brain objects\n");
            start = (u32)&romBrainObjects;
            end = (u32)&romChildhoodObjects;
            break;
        case 0x800:
            ((void (*)(const char *))debug_printf)("Childhood objects\n");
            start = (u32)&romChildhoodObjects;
            end = (u32)&romChildhoodObjects;
            break;
        case 0x1000:
            start = (u32)&romChildhoodObjects;
            end = (u32)&romFantasyObjects;
            break;
        case 0x1800:
            ((void (*)(const char *))debug_printf)("Fantasy objects\n");
            start = (u32)&romFantasyObjects;
            end = (u32)&romFearObjects;
            break;
        case 0x2000:
            ((void (*)(const char *))debug_printf)("Fear objects\n");
            start = (u32)&romFearObjects;
            end = (u32)&romHappinessObjects;
            break;
        case 0x2800:
            ((void (*)(const char *))debug_printf)("Happiness objects\n");
            start = (u32)&romHappinessObjects;
            end = (u32)&romObjects3000;
            break;
        case 0x3000:
            start = (u32)&romObjects3000;
            end = (u32)&romPhysicalObjects;
            break;
        case 0x3800:
            ((void (*)(const char *))debug_printf)("Physical objects\n");
            start = (u32)&romPhysicalObjects;
            end = (u32)&romPhysicalObjects;
            break;
        case 0x4800:
            start = (u32)&romObjects4800;
            end = (u32)&romLevels;
            break;
        case 1:
            ((void (*)(const char *))debug_printf)("Jim textures and geometries\n");
            start = (u32)&romPlayerModel;
            end = (u32)&romCharAnims;
            break;
        case 2:
        default:
            start = (u32)&romCharAnims;
            end = (u32)&romPlayerAnimSections;
            break;
    }
    size = end - start;
    top = (u32)(buf + size) - 0x80000000;
    if (top > 0x3B5000) {
        ((void (*)(void *))debug_printf)(&str_warning_ram_data_has_overrun);
    }
    if (gHeapLoadPeak < top) {
        gHeapLoadPeak = top;
    }
    ((void (*)(void *, s32))osInvalDCache)(buf, size);
    ((s32 (*)(void *, s32, s32, u32, void *, u32, void *))osPiStartDma)(&gPiDmaIoMesg, 0, 0, start, buf, size,
                                                                        &gPiDmaQueue);
    ((s32 (*)(void *, void *, s32))osRecvMesg)(&gPiDmaQueue, 0, 1);
    return size;
}

typedef struct {
    u32 size;
    void *data;
} AssetEnt;
void *asset_table_lookup(u16);
void asset_type_info(u32, u32 *, u32 *);
typedef struct {
    u32 size;
    void *data;
    u8 w;
    u8 h;
    u8 flags;
} AlEnt;
AlEnt *asset_load(u16 id, void *keep) {
    AlEnt *e = ((AlEnt * (*)(u16)) asset_table_lookup)(id);
    AlEnt *n;
    u32 start;
    u32 end;
    void *buf;
    s32 f;

    if (e->data != NULL) {
        return e;
    }
    n = ((AlEnt * (*)(u16)) asset_table_lookup)(id + 1);
    ((void (*)(s32, u32 *, u32 *))asset_type_info)((id & 0x7C00) * 2, &start, &end);
    if (n->size != 0) {
        end = start + n->size;
    }
    start += e->size;
    heap_select(1);
    buf = ((void *(*)(s32))heap_reserve_aligned)(end - start);
    heap_select(0);
    if (buf != NULL) {
        ((void (*)(void *, s32))osInvalDCache)(buf, end - start);
        ((s32 (*)(void *, s32, s32, u32, void *, u32, void *))osPiStartDma)(&gPiDmaIoMesg, 0, 0, start, buf, end - start,
                                                                            &gPiDmaQueue);
        ((s32 (*)(void *, void *, s32))osRecvMesg)(&gPiDmaQueue, NULL, 1);
        f = (keep == NULL);
        e->data = keep;
        if (((e->flags >> 1) & 1) & f) {
            if (e->h != e->w) {
                goto rel;
            }
            e->data = ((void *(*)(s32))heap_reserve_aligned)(((s32 (*)(void *))texture_mipmap_size)(e));
            ((void (*)(void *, s32, void *, s32))asset_relocate)(buf, (e->w << 1) * (e->h << 1), &e->data, 1);
            ((void (*)(void *))texture_build_mipmaps)(e);
        } else {
        rel:
            ((void (*)(void *, s32, void *, s32))asset_relocate)(buf, (e->w << 1) * (e->h << 1), &e->data, 1);
        }
        if (e->data != NULL) {
            return e;
        }
    }
    e->data = (void *)0x80000000;
    return e;
}

AssetEnt *asset_load_temp(u16 id) {
    AssetEnt *e = ((AssetEnt * (*)(u16)) asset_table_lookup)(id);
    AssetEnt *n;
    u32 start;
    u32 end;
    void *buf;
    if (e->data != NULL) {
        return e;
    }
    n = ((AssetEnt * (*)(u16)) asset_table_lookup)(id + 1);
    ((void (*)(s32, u32 *, u32 *))asset_type_info)((id & 0x7C00) * 2, &start, &end);
    if (n->size != 0) {
        end = start + n->size;
    }
    start += e->size;
    buf = ((void *(*)(s32))heap_reserve_aligned)(end - start);
    if (buf == NULL) {
        e->data = (void *)0x80000000;
        return e;
    }
    ((void (*)(void *, s32))osInvalDCache)(buf, end - start);
    ((s32 (*)(void *, s32, s32, u32, void *, u32, void *))osPiStartDma)(&gPiDmaIoMesg, 0, 0, start, buf, end - start,
                                                                        &gPiDmaQueue);
    ((s32 (*)(void *, void *, s32))osRecvMesg)(&gPiDmaQueue, NULL, 1);
    e->data = buf;
    return e;
}

u16 **asset_load_persistent(s32 arg0) {
    u16 **temp_s0;

    temp_s0 = ((u16 * *(*)(s32)) asset_load)(arg0 & 0xFFFF);
    heap_select(1);
    heap_clear();
    heap_select(0);
    return temp_s0;
}

typedef struct { u16 f0; u16 p2; u32 f4; void *f8; void *fC; void **f10; } MlC;
typedef struct { u32 f0; u32 f4; u16 f8; u16 pA; MlC *c; } MlE;
#define LLO ((void (*)(void *, u16, void *, void *, void *, MlE *, MlC *, s32))level_load_objects)
#define HRA ((void *(*)(s32))heap_reserve_aligned)
#define INV ((void (*)(void *, s32))osInvalDCache)
#define DMA ((s32 (*)(void *, s32, s32, u32, void *, u32, void *))osPiStartDma)
#define RCV ((s32 (*)(void *, void *, s32))osRecvMesg)
#define HR ((void *(*)(s32))heap_reserve)
void *model_load(u16 id, s32 unused, u16 flags)
{
    MlE *e, *n;
    u32 start, end;
    u8 *buf, *data;
    MlC *c;
    u8 *p;
    void *ret;

    e = model_table_lookup(id);
    if (e->c != 0) return 0;
    n = model_table_lookup(id + 1);
    asset_type_info(id & 0xF800, &start, &end);
    if (n->f0 != 0) {
        end = start + n->f4;
    } else {
        end = start + *(u32 *)asset_table_lookup((id & 0xF800) >> 1);
    }
    start += e->f4;
    heap_select(1);
    buf = HRA(end - start);
    heap_select(0);
    if (buf != 0) {
        data = buf + (e->f0 - e->f4);
        p = buf;
        INV(buf, end - start);
        DMA(&gPiDmaIoMesg, 0, 0, start, buf, end - start, &gPiDmaQueue);
        RCV(&gPiDmaQueue, 0, 1);
        c = HR(0x30);
        e->c = c;
        if (c != 0) {
            if (e->f8 & 0x8000) {
                u16 cnt, nn;
                u32 off, rs, sz, a, b, skip; register u32 b1 asm("$17");
                s32 dsz;
                u8 *b2;
                s32 i = (e->f8 & 0x3FF) * 8;
                nn = *(u16 *)((u8 *)&gPlayerAnimSectionN + i); cnt = *(u16 *)((u8 *)&gPlayerAnimSections + i); off = *(u32 *)((u8 *)&gPlayerAnimSectionOffset + i);
                if ((flags & 0xF) == 6) {
                    LLO(buf, nn, data, &c->fC, &c->f8, e, e->c, (flags & 0xF0) | 5);
                } else {
                    LLO(buf, nn, data, &c->fC, &c->f8, e, e->c, (flags & 0xF0) | 2);
                }
                dsz = nn * 6;
                { void *cc = e->c; asm(""::"r"(cc)); ret = ((typeof(e->c))cc)->f8; }
                a = off + (u32)&romPlayerAnimSections;
                { s32 t = a; asm("":"=r"(t):"0"(t)); skip = t; }
                { register u32 m asm("$3") = dsz * cnt; b1 = a + m; }
                a &= ~7;
                { register u32 t asm("$2") = b1 + 8; b = t & ~7; }
                skip -= a; heap_select(1); asm volatile(""::"r"(skip)); b -= a; asm (""::"r"(a),"r"(a),"r"(a),"r"(a),"r"(a),"r"(a),"r"(a),"r"(a),"r"(a));
                b2 = HRA(b);
                heap_select(0);
                INV(b2, b);
                { register void *g asm("$4"); register s32 y asm("$5"); register s32 w asm("$6"); register u32 x asm("$7"); void *q; g = &gPiDmaIoMesg; y = 0; w = 0; x = a; asm volatile(""::"r"(x),"r"(g),"r"(y),"r"(w)); q = &gPiDmaQueue; asm volatile(""::"r"(q)); DMA(g, y, w, x, b2, b, q); }
                RCV(&gPiDmaQueue, 0, 1);
                e->c->f10 = HR(cnt * 4);
                dsz = dsz * (cnt - 1);
                e->c->f10[0] = HR(dsz);
                memcpy(e->c->f10[0], b2 + skip, dsz);
                heap_select(1);
                heap_clear();
                heap_select(0);
                e->c->f4 = cnt;
                goto done;
            }
            if ((u16)(id - 0x4826) < 8 || (u16)(id - 0x4831) < 2 || id == 0x4834 || id == 0x4835) {
                LLO(p, e->f8, data, &e->c->fC, &e->c->f8, e, e->c, (flags & 0xF0) | 1);
                goto ok;
            }
            LLO(buf, e->f8, data, &c->fC, &c->f8, e, e->c, flags);
            if (e->c->fC != 0) goto ok;
        }
        heap_select(1);
        heap_clear();
        heap_select(0);
    }
    {
        MlC *d = ((MlE *)model_table_lookup(0x3017))->c;
        e->c = d;
        return d->f8;
    }
ok:
    {
        MlC *d = e->c;
        ret = d->f8;
        if (d->f0 & 0x2000) e->f8 |= 0x2000;
    }
    if (0) e->f8 |= 0x2000;
done:
    heap_select(1);
    heap_clear();
    heap_select(0);
    return ret;
}

void asset_relocate(u16 *src, s32 n, u16 **pdst, s32 track) {
    u16 *dst;
    u16 v[2];

    if (*pdst == NULL) {
        dst = ((void *(*)(s32))heap_reserve_aligned)(n * 2);
        if (dst == NULL) {
            return;
        }
        *pdst = dst;
    } else {
        dst = *pdst;
    }
    while (n > 0) {
        v[0] = *src++;
        if (!(v[0] & 1)) {
            if (v[0] == 0xF83E) {
                v[0] = gTexFillPixel;
            } else {
                if ((u8)track) {
                    gTexLastPixel = v[0];
                }
                v[0] |= 1;
            }
            ((void (*)(u16 *))gamma_correct_rgba5551)(&v[0]);
            n--;
            *dst++ = v[0];
        } else {
            v[0] >>= 1;
            v[1] = *src++;
            if (v[1] == 0xF83E) {
                v[1] = gTexFillPixel;
            } else {
                if ((u8)track) {
                    gTexLastPixel = v[1];
                }
                v[1] |= 1;
            }
            ((void (*)(u16 *))gamma_correct_rgba5551)(&v[1]);
            while (v[0] != 0) {
                *dst++ = v[1];
                n--;
                v[0]--;
            }
        }
    }
}

typedef struct { u8 p0[4]; s32 img; u8 w, h; u8 pA; u8 levels; } AfT;
typedef struct { u32 w0, w1; } AfG;
#define AFG(a, b) { AfG *_g = g++; _g->w0 = (a); _g->w1 = (b); }
static inline s32 af_log2(u16 v) {
    switch (v) {
    case 0: return 0;
    case 1: return 0;
    case 2: return 1;
    case 4: return 2;
    case 8: return 3;
    case 16: return 4;
    case 32: return 5;
    case 64: return 6;
    case 128: return 7;
    case 256: return 8;
    default: return 0;
    }
}
void asset_fixup(AfG **gp, AfT *t) {
    AfG *g;
    u16 w, h, sz, tot, i;
    s32 n;

i = 0; asm("":"=r"(i):"0"(i)); g = *gp; { u32 c1 = 0xBB000001, c2 = 0x80008000; asm("":"=m"(t->w):"r"(c1),"r"(c2)); w = t->w * 2; h = t->h * 2; asm("":"=r"(tot):"0"(i),"r"(c1),"r"(c2));
    AFG(((t->levels & 7) << 11) | c1, c2); }
    sz = w * h;
    { s32 k1 = t->levels + 1; if (k1 != 0) { s32 n1; s32 one, two; two = 2; one = 1; n1 = k1; do {
        i++;
        tot += sz;
        sz >>= 2;
        if (w == two) tot += h * 4;
        if (w == one) tot += h * 6;
        w >>= 1;
        h >>= 1;
    } while (i < n1); } }
    { s32 w2, h2; { register s32 a0 asm("$3") = t->w; register s32 b0 asm("$4") = t->h; w2 = a0 << 1; w = w2; h2 = b0 << 1; h = h2; }
    AFG(0xFD100000, t->img - 0x80000000);
    AFG(0xF5100000, 0x07000000);
    AFG(0xE6000000, 0);
    { AfG *_g = g++; _g->w0 = 0xF3000000; n = tot - 1; if (n >= 0x800) n = 0x7FF; _g->w1 = ((n & 0xFFF) << 12) | 0x07000000; }
    AFG(0xE7000000, 0);
    i = 0;
    tot = 0;
    sz = w2 * h2 * 2; }
    for (; i < t->levels + 1;) {
        AFG(0xF5100000 | ((((w * 2 + 7) >> 3) & 0x1FF) << 9) | ((tot >> 3) & 0x1FF),
            ((i & 7) << 24) | (af_log2(w) << 14) | ((i & 0xF) << 10) | (af_log2(h) << 4) | (i & 0xF));
        AFG(0xF2000000, ((i & 7) << 24) | ((((w - 1) * 4) & 0xFFF) << 12) | (((h - 1) * 4) & 0xFFF));
        tot += sz;
        if (w == 2) tot += h * 8;
        i++;
        if (w == 1) tot += h * 6;
        asm(""::"r"(g),"r"(g),"r"(g),"r"(g),"r"(g),"r"(g),"r"(g),"r"(g),"r"(g));asm(""::"r"(tot),"r"(tot));h >>= 1; w >>= 1; sz >>= 2;
    }
    *gp = g;
}

const char str_warning_ram_data_has_overrun_data[] __asm__("str_warning_ram_data_has_overrun") = "!!!!!!!!!!!!! WARNING! RAM DATA HAS OVERRUN! !!!!!!!!!!!!!!!!\n";
const char str_warning_ram_data_has_overrun_pad[] = "";

#include "gbi_redef.h"
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx_t;
typedef union { Vtx_t v; long long force_structure_alignment; } Vtx;
typedef struct { u16 x, y, z, f; s16 s, t; u8 r, g, b, a; } LloV;
typedef struct { s32 w0, w1; } LloS;
typedef struct { u8 pad[4]; u32 img; u8 w, h, fl; } LloT;
typedef struct LloO_s { u16 fl, n; u8 pad[8]; LloV *v; u8 pad2[4]; u32 *tri; u8 pad3[8]; s16 mn[3], mx[3]; } LloO;
#define LLO_GW(a, b) { Gfx *_g = g++; _g->words.w0 = (a); _g->words.w1 = (b); }
static inline u8 LLO_LOG2(u8 x) {
    switch (x << 1) {
        case 0: return 0;
        case 1: return 0;
        case 2: return 1;
        case 4: return 2;
        case 8: return 3;
        case 16: return 4;
        case 32: return 5;
        case 64: return 6;
        case 128: return 7;
        case 256: return 8;
    }
    return 0;
}
void level_load_objects(u16 *src, u16 cnt, u16 *ids, u16 **out, Gfx **gout, s32 unused, LloO *o, s32 mode_) {
    u16 vmap[16];
    Gfx *g;
    u16 r, gg, b;
    u8 scale;
    u16 mode16;
    LloV *verts;
    u8 *vbase;
    u16 vi;
    u8 notex;
    u8 first;
    u8 ta, tb, tc;
    u8 pend;
    s32 mode;
#define isRgb (((u16)mode == 1) | ((u16)mode == 10))
#define isLit (((u16)mode == 3) | ((u16)mode == 12))
#define isAlt (((u16)mode == 10) | ((u16)mode == 12))
#define not4 ((u16)mode != 4)
#define is4 ((u16)mode == 4)
    u16 *p;
    u16 id, raw, raw1;
    s32 k;
    u8 two, det, dirty;
    LloT *tex;
    LloT *pal;
    s32 w;
    s32 cnt2;
    s32 i;

    pend = 0;
    scale = (cnt >> 14) & 1;
    cnt &= 0x3FF;
    mode16 = mode_;
    if (src != NULL) {
        asm(""::"r"(mode_));
        verts = (LloV *)((u16 *(*)(s32))heap_reserve_aligned)(cnt * 0x10);
        *out = (u16 *)verts;
        if (verts == NULL) {
            return;
        }
        {
            LloV *v = verts;
            LloS *s = (LloS *)src;
            ColorTE c;
            for (i = 0; i < cnt; i++) {
                c = gColorTable[*(u8 *)&((LloS *)src)[i]];
                verts[i].r = c.r;
                verts[i].g = c.g;
                verts[i].b = c.b;
                verts[i].x = (s32)(((LloS *)src)[i].w0 << 8) >> 20;
                verts[i].y = (s32)(((LloS *)src)[i].w0 << 20) >> 20;
                verts[i].z = ((LloS *)src)[i].w1 >> 20;
                if (scale) {
                    verts[i].x *= 4;
                    verts[i].y *= 4;
                    verts[i].z *= 4;
                }
                verts[i].f = 0;
                verts[i].s = ((s32)(((LloS *)src)[i].w1 << 12) >> 22) << 6;
                verts[i].t = ((s32)(((LloS *)src)[i].w1 << 22) >> 22) << 6;
                if (verts[i].s == 0x400 || verts[i].s == 0x800) {
                    verts[i].s -= 0x3C;
                } else if (verts[i].s == 0) {
                    verts[i].s += 0x3C;
                }
                if (verts[i].t == 0x400 || verts[i].t == 0x800) {
                    verts[i].t -= 0x3C;
                } else if (verts[i].t == 0) {
                    verts[i].t += 0x3C;
                }
                verts[i].a = 0xFF;
                if ((mode_ & 0xF) == 3 || (mode_ & 0xF) == 0xC || (u16)(mode_ & 0xF) == 0xB) {
                    verts[i].r = verts[i].g = verts[i].b = 0xFF;
                }
                if ((u16)(mode_ & 0xF) == 9) {
                    verts[i].r = verts[i].g = verts[i].b = 0;
                }
            }
        }
    } else {
        verts = (LloV *)*out;
    }
    mode = mode16 & 0xF;
    vi = 0;
    if ((((mode16 & 0xF) == 2) | ((mode16 & 0xF) == 5))) {
        vbase = (u8 *)0x03000000;
    } else if (((((mode16 & 0xF) == 1) | ((mode16 & 0xF) == 10)) || (((mode16 & 0xF) == 3) | ((mode16 & 0xF) == 12)) || (((mode16 & 0xF) == 11) | ((mode16 & 0xF) == 9)) || (mode16 & 0xF) == 4)) {
        vbase = (u8 *)verts;
    } else {
        vbase = (u8 *)0x03000000;
    }
    k = 0;
    p = ids;
    while ((raw1 = *p) != 0xFFFF) {
        id = raw1;
        p++;
        if (id & 0xC000) {
            k += (id & 0xC000) == 0x8000;
        } else {
            if (((mode16 & 0xF) == 10) | ((mode16 & 0xF) == 12)) {
                if (id == 0x3002) {
                    id = 0x246C;
                } else if (id == 0x3003) {
                    id = 0x246D;
                } else if (id == 0x3000) {
                    id = 0x2470;
                }
            }
            if ((((id & 0x3FFF) != 0x1864) & ((id & 0x3FFF) != 0x1813)) && (((LloT *)asset_load(id & 0x3FFF, NULL))->fl & 1)) {
                asset_load_temp(id + 1);
            }
        }
    }
    det = 0;
    two = 0;
    if (o != NULL) {
        o->tri = (u32 *)heap_reserve(k * 4);
        if (o->tri == NULL) {
            *out = NULL;
            return;
        }
        o->n = k;
        o->fl = cnt;
        o->v = verts;
    }
    dirty = 0;
    g = (Gfx *)heap_get_aligned_top();
    *gout = g;
    p = ids;
    notex = 0;
    k = 0;
    LLO_GW(0xBB000001, 0x80008000);
    LLO_GW(0xBA001301, 0x00080000);
    switch (mode16 & 0xF) {
        case 1:
        case 10:
            if (gVideoAntialias) {
                LLO_GW(0xFC127E24, 0xFFFFF3F9);
                LLO_GW(0xB900031D, 0x552078);
            } else {
                LLO_GW(0xFC127E24, 0xFFFFF3F9);
                LLO_GW(0xB900031D, 0x552230);
            }
            LLO_GW(0xBA000C02, 0x3000);
            break;
        case 9:
            LLO_GW(0xFCFFFFFF, 0xFFFEFF7F);
            LLO_GW(0xB900031D, 0x552220);
            LLO_GW(0xB9000201, 4);
            break;
        case 11:
            LLO_GW(0xFC125224, 0xFFA7FFFF);
            LLO_GW(0xB900031D, 0x443078);
            LLO_GW(0xBA000C02, 0x3000);
            break;
        case 8:
            LLO_GW(0xFC125224, 0xFFA7FFFF);
            LLO_GW(0xB900031D, 0x505078);
            LLO_GW(0xBA000C02, 0x3000);
            break;
        case 3:
        case 5:
        case 6:
        case 12:
            LLO_GW(0xFC125224, 0xFFA7FFFF);
            LLO_GW(0xB900031D, 0x504070);
            LLO_GW(0xBA000C02, 0x3000);
            break;
        case 7:
            LLO_GW(0xFC121824, 0xFF33FFFF);
            LLO_GW(0xB900031D, 0x504DD8);
            break;
        case 4:
            LLO_GW(0xFC125224, 0xFFA7FFFF);
            LLO_GW(0xB900031D, 0x504DD8);
            LLO_GW(0xBA000C02, 0x3000);
            break;
        default:
            LLO_GW(0xFC127E24, 0xFFFFF3F9);
            LLO_GW(0xB900031D, 0x553038);
            LLO_GW(0xBA000C02, 0x3000);
            break;
    }
    first = 1;
#define mode m

    while ((raw = *p) != 0xFFFF) {
            s32 m = mode16 & 0xF;
            s32 kind = raw & 0xC000;
            id = raw;
            p++;
            if (pend && kind != 0x8000) {
                pend = 0;
                gSP1Triangle(g++, ta, tb, tc, 0);
            }
            switch (kind) {
                case 0:
                    if (isAlt) {
                        if (raw == 0x3002) {
                            id = 0x246C;
                        } else if (raw == 0x3003) {
                            id = 0x246D;
                        } else if (raw == 0x3000) {
                            id = 0x2470;
                        }
                    }
                    if (!first) {
                        if (isRgb) {
                            LLO_GW(0xBA000C02, 0x3000);
                        } else {
                            LLO_GW(0xBA000C02, 0x3000);
                        }
                        cnt2 = isLit;
                    }
                    first = 1;
                    if ((((id & 0x3FFF) == 0x183B) | ((id & 0x3FFF) == 0x1425)) || (((id & 0x3FFF) == 0xD) | ((id & 0x3FFF) == 0x183B)) || (id & 0x3FFF) == 0x183B) {
                        notex = 1;
                        break;
                    }
                    tex = asset_table_lookup(id);
                    notex = 0;
                    if (tex->fl & 1) {
                        if (o != NULL) {
                            o->fl |= 0x2000;
                        }
                        if (!two) {
                            LLO_GW(0xBA001402, 0x00100000);
                            if (isLit || (u16)mode == 4) {
                                LLO_GW(0xFC122BFF, 0xFFFFFE38);
                            } else {
                                LLO_GW(0xFC1229FF, 0xFFFFFE38);
                            }
                            if (((u16)mode != 7) & not4) {
                                LLO_GW(0xB900031D, 0x5049D8);
                            }
                            two = 1;
                        }
                        gDPLoadTextureBlock(g++, tex->img - 0x80000000, G_IM_FMT_RGBA, G_IM_SIZ_16b, tex->w << 1, tex->h << 1, 0, 0, 0,
                                            LLO_LOG2(tex->w), LLO_LOG2(tex->h), 0, 0);
                        pal = asset_load_temp(id + 1);
                        gDPLoadMultiBlock_4b(g++, pal->img - 0x80000000, 0x190, 1, G_IM_FMT_I, pal->w << 1, pal->h << 1, 0, 0, 0,
                                             LLO_LOG2(pal->w), LLO_LOG2(pal->h), 0, 0);
                    } else if ((tex->fl & 2) && tex->w == tex->h) {
                        if (!det) {
                            LLO_GW(0xBA001402, 0x00100000);
                            LLO_GW(0xB900031D, 0x0C192078);
                            LLO_GW(0xFC26A004, 0x1FFC93F8);
                            LLO_GW(0xBA001102, 0);
                            LLO_GW(0xBA001001, 0x10000);
                            det = 1;
                        }
                        asset_fixup(&g, tex);
                    } else {
                        if (det) {
                            LLO_GW(0xBB000001, 0x80008000);
                            LLO_GW(0xBA001001, 0);
                            two = 1;
                            det = 0;
                        }
                        if (two) {
                            LLO_GW(0xBA001402, 0);
                            dirty = 1;
                            two = 0;
                        }
                        if (dirty) {
                            if (isRgb) {
                                if (gVideoAntialias) { LLO_GW(0xFC127E24, 0xFFFFF3F9); LLO_GW(0xB900031D, 0x552078); } else { LLO_GW(0xFC127E24, 0xFFFFF3F9); LLO_GW(0xB900031D, 0x552230); }
                            } else if (isLit || (u32)(mode - 5) < 2) {
                                LLO_GW(0xFC125224, 0xFFA7FFFF);
                                LLO_GW(0xB900031D, 0x504070);
                            } else {
                                if ((u16)mode == 7) {
                                        LLO_GW(0xFC121824, 0xFF33FFFF);
                                } else if ((u16)mode == 11) {
                                        LLO_GW(0xFC125224, 0xFFA7FFFF);
                                        LLO_GW(0xB900031D, 0x443078);
                                } else if ((u16)mode == 4) {
                                        LLO_GW(0xFC125224, 0xFFA7FFFF);
                                } else if ((u16)mode == 8) {
                                        LLO_GW(0xFC125224, 0xFFA7FFFF);
                                        LLO_GW(0xB900031D, 0x505078);
                                } else {
                                        LLO_GW(0xFC127E24, 0xFFFFF3F9);
                                        LLO_GW(0xB900031D, 0x553038);
                                }
                            }
                            dirty = 0;
                        }
                        if (tex != NULL && tex->img != 0) {
                            gDPLoadTextureBlock(g++, tex->img - 0x80000000, G_IM_FMT_RGBA, G_IM_SIZ_16b, tex->w << 1, tex->h << 1, 0, 0, 0,
                                                LLO_LOG2(tex->w), LLO_LOG2(tex->h), 0, 0);
                        }
                    }
                    break;
                case 0x8000:
                    vi = 0;
                    if (!notex) {
                        if (pend) {
                            pend = 0;
                            gSP2Triangles(g++, ta, tb, tc, 0, (id & 0xF00) >> 8, (id & 0xF0) >> 4, id & 0xF, 0);
                        } else {
                            ta = (id & 0xF00) >> 8;
                            tb = (id & 0xF0) >> 4;
                            tc = id & 0xF;
                            pend = 1;
                        }
                    }
                    if (o != NULL) {
                        o->tri[k] = (o->tri[k] & 0x3FFFFF) | (vmap[(id & 0xF00) >> 8] << 22);
                        o->tri[k] = (o->tri[k] & 0xFFC00FFF) | ((vmap[(id & 0xF0) >> 4] & 0x3FF) << 12);
                        o->tri[k] = (o->tri[k] & ~0xFFC) | ((vmap[id & 0xF] & 0x3FF) << 2);
                        k++;
                    }
                    break;
                case 0x4000: {
                    s32 j;
                    gSPVertex(g++, (u32)&((Vtx *)vbase)[(id & 0x3FF0) >> 4] - 0x80000000, (id & 0xF) + 1, vi);
                    for (cnt2 = 0; cnt2 < (id & 0xF) + 1; cnt2++) {
                        vmap[cnt2 + vi] = ((id & 0x3FF0) >> 4) + cnt2;
                    }
                    vi += 1 + (id & 0xF);
                    break;
                }
                case 0xC000:
                    if (!dirty) {
                        if (det) {
                            LLO_GW(0xBB000001, 0x80008000);
                            LLO_GW(0xBA001001, 0);
                            two = 1;
                            det = 0;
                        }
                        if (two) {
                            LLO_GW(0xBA001402, 0);
                            two = 0;
                        }
                        if (isRgb) {
                            if (gVideoAntialias) {
                                LLO_GW(0xFC327E64, 0xFFFFF9FC);
                                LLO_GW(0xB900031D, 0x552078);
                            } else {
                                LLO_GW(0xB900031D, 0x552230);
                                LLO_GW(0xFC327E64, 0xFFFFF9FC);
                            }
                        } else if (isLit || (((u16)mode == 5) | ((u16)mode == 8)) || (u16)mode == 6) {
                            LLO_GW(0xB900031D, 0x504070);
                            LLO_GW(0xFC327E64, 0xFFFFFBFD);
                        } else if (is4 | ((u16)mode == 7)) {
                            LLO_GW(0xFC327E64, 0xFFFFFBFD);
                        } else {
                            if ((u16)mode == 11) {
                                LLO_GW(0xB900031D, 0x443078);
                                LLO_GW(0xFC327E64, 0xFFFFFBFD);
                            } else if ((u16)mode != 9) {
                                LLO_GW(0xB900031D, 0x552038);
                                LLO_GW(0xFC327E64, 0xFFFFF9FC);
                            }
                        }
                    }
                    dirty = 1;
                    r = (id & 0xF00) >> 4;
                    gg = id & 0xF0;
                    b = (id & 0xF) * 16;
                    notex = 0;
                    if (isAlt) {
                        if (((r == 0xF0) & (gg == 0xF0)) && b == 0xF0) {
                            r = 0xFF;
                            gg = 0x99;
                            b = 0xD1;
                        } else if (((r == 0xC0) & (gg == 0)) && b == 0) {
                            r = 0xFF;
                            gg = 0x2E;
                            b = 0xFF;
                        } else if (((r == 0x10) & (gg == 0x10)) && b == 0xA0) {
                            r = 0x79;
                            gg = 0;
                            b = 0xAE;
                        }
                    }
                    gamma_correct_rgb16(&r, &gg, &b);
                    gDPSetPrimColor(g++, 0, 0, r, gg, b, 0xFF);
                    break;
            }
    }
#undef mode
    if (pend) {
        gSP1Triangle(g++, ta, tb, tc, 0);
    }
    if (dirty || (mode16 & 0xF) == 1 || (mode16 & 0xF) == 10) {
        LLO_GW(0xFC127E24, 0xFFFFF3F9);
        LLO_GW(0xB900031D, 0x553038);
    }
    if (!first) {
        LLO_GW(0xBA000C02, 0x3000);
    }
    if (det) {
        LLO_GW(0xBB000001, 0x80008000);
        LLO_GW(0xBA001001, 0);
        two = 1;
    }
    if (two) {
        LLO_GW(0xBA001402, 0);
    }
    gSPEndDisplayList(g++);
    if (!((u8 (*)(Gfx *))heap_contains)(g)) {
        *out = NULL;
        return;
    }
    heap_set_ptr(g);
    if (o != NULL) {
        LloV *v;
        o->mn[0] = o->mx[0] = verts->x;
        o->mn[1] = o->mx[1] = verts->y;
        o->mn[2] = o->mx[2] = verts->z;
        for (i = 0; i < cnt; i++) {
            LloV *v;
            s32 t;
            v = &verts[i];
            if (((Vtx *)v)->v.ob[0] < o->mn[0]) o->mn[0] = ((Vtx *)v)->v.ob[0];
            if (((Vtx *)v)->v.ob[1] < o->mn[1]) o->mn[1] = ((Vtx *)v)->v.ob[1];
            if (((Vtx *)v)->v.ob[2] < o->mn[2]) o->mn[2] = ((Vtx *)v)->v.ob[2];
            if (o->mx[0] < ((Vtx *)v)->v.ob[0]) o->mx[0] = ((Vtx *)v)->v.ob[0];
            if (o->mx[1] < ((Vtx *)v)->v.ob[1]) o->mx[1] = ((Vtx *)v)->v.ob[1];
            if (o->mx[2] < ((Vtx *)v)->v.ob[2]) o->mx[2] = ((Vtx *)v)->v.ob[2];
        }
    }
}

typedef struct {
    u32 w0;
    u32 w1;
} LtlG;
#define LTL_G(pkt, a, b)                                                                                               \
    {                                                                                                                  \
        LtlG *_g = (LtlG *)(pkt);                                                                                      \
        _g->w0 = (a);                                                                                                  \
        _g->w1 = (b);                                                                                                  \
    }
void level_table_load(u16 *cmds, u32 *base, LtlG **out) {
    u16 *p;
    s32 n;
    s32 vi;
    u8 flag;
    u32 seg;
    LtlG *g;
    u16 c;
    u16 c0;
    s32 k;
    s32 m;

    vi = 0;
    p = cmds;
    n = 0;
    flag = 0;
    seg = *base;
    while ((c0 = *p) != 0xFFFF) {
        p++;
        switch (c0 & 0xC000) {
            case 0:
                break;
            case 0x4000:
                n++;
                break;
            case 0x8000:
                n++;
                break;
        }
    }
    g = ((void *(*)(s32))heap_reserve_aligned)((n + 4) * 8);
    p = cmds;
    *out = g;
    LTL_G(g++, 0xFCFFFFFF, 0xFFFF7DBE);
    LTL_G(g++, 0xB900031D, 0x553038);
    while ((c = *p) != 0xFFFF) {
        p++;
        switch (c & 0xC000) {
            case 0:
                if ((c & 0x3FFF) == 0x183B) {
                    flag = 1;
                }
                break;
            case 0x8000:
                vi = 0;
                if (flag == 0) {
                    LTL_G(g++, 0xBF000000, ((c & 0xF00) << 9) | ((c & 0xF0) << 5) | ((c & 0xF) << 1));
                }
                break;
            case 0x4000:
                LTL_G(g++,
                      0x04000000 | (((vi * 2) & 0xFE) << 16) |
                          (((((c & 0xF) + 1) << 10) | ((((c & 0xF) + 1) << 4) - 1)) & 0xFFFF),
                      seg + (c & 0x3FF0) - 0x80000000);
                m = vi + 1;
                vi = m + (c & 0xF);
                break;
        }
    }
    LTL_G(g++, 0xFC127E24, 0xFFFFF3F9);
    LTL_G(g++, 0xB8000000, 0);
}

void asset_free(void *arg0) {
    u8 *var_a0;

    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        var_a0 = arg0 + 8;
        do {
            M2C_FIELD(var_a0, s32 *, -4) = 0;
            var_a0 += 0xC;
        } while (*var_a0 != 0);
    }
}

void asset_free_temp(s32 *arg0) {
    s32 *var_a0;

    var_a0 = arg0;
    if (*var_a0 != 0) {
        do {
            M2C_FIELD(var_a0, s32 *, 0xC) = 0;
            var_a0 += 4;
        } while (*var_a0 != 0);
    }
}

typedef struct {
    u32 a;
    u32 p;
    u8 f;
} AcrA;
typedef struct {
    u32 k;
    u32 b, c;
    u32 p;
} AcrB;
extern AcrA acr_D_800B7CE0[] __asm__("gTextureTable0");
extern AcrA acr_D_800BC4BC[] __asm__("gTextureTable11");
extern AcrA acr_D_800B81CC[] __asm__("gTextureTable1");
extern AcrA acr_D_800B81D8[] __asm__("gTextureTable2");
extern AcrA acr_D_800B8E68[] __asm__("gTextureTable3");
extern AcrA acr_D_800B948C[] __asm__("gTextureTable4");
extern AcrA acr_D_800BA878[] __asm__("gTextureTable5");
extern AcrA acr_D_800BADF4[] __asm__("gTextureTable6");
extern AcrA acr_D_800BB328[] __asm__("gTextureTable7");
extern AcrA acr_D_800BB334[] __asm__("gTextureTable8");
extern AcrA acr_D_800BBCD0[] __asm__("gTextureTable10");
extern AcrA acr_D_800BB340[] __asm__("gTextureAtlas");
extern AcrA acr_D_800BD210[] __asm__("gTextureTable12");
extern AcrB acr_D_800B1360[] __asm__("gModelTable");
extern AcrB acr_D_800B73B0[] __asm__("gModelTable11");
extern AcrB acr_D_800B22E0[] __asm__("gModelTable1");
extern AcrB acr_D_800B22F0[] __asm__("gModelTable2");
extern AcrB acr_D_800B25D0[] __asm__("gModelTable3");
extern AcrB acr_D_800B3790[] __asm__("gModelTable4");
extern AcrB acr_D_800B57C0[] __asm__("gModelTable5");
extern AcrB acr_D_800B6B10[] __asm__("gModelTable6");
extern AcrB acr_D_800B6E30[] __asm__("gModelTable7");
extern AcrB acr_D_800B6E40[] __asm__("gModelTable8");
extern AcrB acr_D_800B6E50[] __asm__("gModelTable9");
void asset_cache_reset(void) {
    AcrA *a;
    AcrB *b;

    for (a = acr_D_800B7CE0; a->f != 0; a++) {
        a->p = 0;
    }
    for (a = acr_D_800BC4BC; a->f != 0; a++) {
        a->p = 0;
    }
    for (a = acr_D_800B81CC; a->f != 0; a++) {
        a->p = 0;
    }
    for (a = acr_D_800B81D8; a->f != 0; a++) {
        a->p = 0;
    }
    for (a = acr_D_800B8E68; a->f != 0; a++) {
        a->p = 0;
    }
    for (a = acr_D_800B948C; a->f != 0; a++) {
        a->p = 0;
    }
    for (a = acr_D_800BA878; a->f != 0; a++) {
        a->p = 0;
    }
    for (a = acr_D_800BADF4; a->f != 0; a++) {
        a->p = 0;
    }
    for (a = acr_D_800BB328; a->f != 0; a++) {
        a->p = 0;
    }
    for (a = acr_D_800BB334; a->f != 0; a++) {
        a->p = 0;
    }
    for (a = acr_D_800BBCD0; a->f != 0; a++) {
        a->p = 0;
    }
    for (a = acr_D_800BB340; a->f != 0; a++) {
        a->p = 0;
    }
    for (a = acr_D_800BD210; a->f != 0; a++) {
        a->p = 0;
    }
    for (b = acr_D_800B1360; b->k != 0; b++) {
        b->p = 0;
    }
    for (b = acr_D_800B73B0; b->k != 0; b++) {
        b->p = 0;
    }
    for (b = acr_D_800B22E0; b->k != 0; b++) {
        b->p = 0;
    }
    for (b = acr_D_800B22F0; b->k != 0; b++) {
        b->p = 0;
    }
    for (b = acr_D_800B25D0; b->k != 0; b++) {
        b->p = 0;
    }
    for (b = acr_D_800B3790; b->k != 0; b++) {
        b->p = 0;
    }
    for (b = acr_D_800B57C0; b->k != 0; b++) {
        b->p = 0;
    }
    for (b = acr_D_800B6B10; b->k != 0; b++) {
        b->p = 0;
    }
    for (b = acr_D_800B6E30; b->k != 0; b++) {
        b->p = 0;
    }
    for (b = acr_D_800B6E40; b->k != 0; b++) {
        b->p = 0;
    }
    for (b = acr_D_800B6E50; b->k != 0; b++) {
        b->p = 0;
    }
}

typedef struct {
    s32 off;
    u16 *pix;
    u8 w;
    u8 h;
    u8 pad[2];
} LlaTex;

typedef struct {
    s16 pad0[4];
    s16 x;
    s16 y;
    ColorTE c;
    u8 padF;
} LlaVtx;

typedef struct {
    s32 objs;
    s32 verts;
    s32 cols;
    u16 n;
    u8 padE[6];
    s32 x14;
    LlaVtx *v;
} LlaSet;

extern LlaTex lla_tex[] __asm__("gTextureTable12");
extern LlaSet lla_sets[] __asm__("gAnimInfo");

typedef struct {
    u8 pad0;
    u8 n;
    u8 pad2[0x12];
    void *p;
} LlaEnt;
extern LlaEnt lla_ents[] __asm__("gPlayerStateAnims");

void level_load_assets(u8 sections, s32 level) {
    u8 *buf;
    s32 i;
    u32 j;
    u32 k;
    s32 n;
    u16 *src;
    u16 *dst;
    u16 run;
    u16 px;
    s32 dmy;
    s32 seg = 0x03000000;
    s8 *vp;
    u8 *cp;
    ColorTE c;
    s32 mode;
    s32 off;
    LlaTex *t;

    heap_select(1);
    buf = (u8 *)((void *(*)(s32))heap_reserve_aligned)((u8 *)&romCharAnims - (u8 *)&romPlayerModel);
    heap_select(0);
    objscript_load(buf, 1);
    for (i = 0; lla_tex[i].off != 0; i++) {
        s32 w2 = lla_tex[i].w * 2;
        s32 h2 = lla_tex[i].h * 2;
        u16 **pp;
        src = (u16 *)(lla_tex[i].off + (u32)buf);
        pp = &lla_tex[i].pix;
        n = w2 * h2;
        if (*pp != NULL) {
            dst = *pp;
        } else {
            dst = (u16 *)((void *(*)(s32))heap_reserve_aligned)(n * 2);
            if (dst == NULL) {
                continue;
            }
            *pp = dst;
        }
        while (n > 0) {
            run = *src++;
            if (!(run & 1)) {
                if (run == 0xF83E) {
                    run = gTexFillPixel;
                } else {
                    gTexLastPixel = run;
                    run |= 1;
                }
                gamma_correct_rgba5551(&run);
                n--;
                *dst++ = run;
            } else {
                run >>= 1;
                px = *src++;
                if (px == 0xF83E) {
                    px = gTexFillPixel;
                } else {
                    gTexLastPixel = px;
                    px |= 1;
                }
                gamma_correct_rgba5551(&px);
                while (run != 0) {
                    *dst++ = px;
                    n--;
                    run--;
                }
            }
        }
    }
    (void)&dmy;
    for (j = 0; j < 6; j++) {
        if ((j != 4 || level == 0x15) && (j != 2 || level == 0)) {
            lla_sets[j].v = (LlaVtx *)((void *(*)(s32))heap_reserve_aligned)(lla_sets[j].n * 0x10);
            vp = (s8 *)(lla_sets[j].verts + (u32)buf);
            cp = (u8 *)(lla_sets[j].cols + (u32)buf);
            for (k = 0; k < lla_sets[j].n; k++) {
                LlaVtx *v = &lla_sets[j].v[k];
                v->x = vp[k * 2] << 6;
                v->y = vp[k * 2 + 1] << 6;
                c = gColorTable[cp[k]];
                v->c.r = c.r;
                v->c.g = c.g;
                v->c.b = c.b;
            }
            if (level == 0x15) {
                if (gPlayer->altCharacter) {
                    level_load_objects(0, 0, (u16 *)(lla_sets[j].objs + (u32)buf), (u16 **)&seg, (M2C_UNK *)&lla_sets[j].x14, 0, 0, 0xC);
                } else {
                    level_load_objects(0, 0, (u16 *)(lla_sets[j].objs + (u32)buf), (u16 **)&seg, (M2C_UNK *)&lla_sets[j].x14, 0, 0, 3);
                }
            } else {
                if (gPlayer->altCharacter) {
                    level_load_objects(0, 0, (u16 *)(lla_sets[j].objs + (u32)buf), (u16 **)&seg, (M2C_UNK *)&lla_sets[j].x14, 0, 0, 0xA);
                } else {
                    level_load_objects(0, 0, (u16 *)(lla_sets[j].objs + (u32)buf), (u16 **)&seg, (M2C_UNK *)&lla_sets[j].x14, 0, 0, 1);
                }
            }
        }
    }
    if (sections) {
        level_load_sections((u16 *)buf);
    }
    heap_select(1);
    heap_clear();
    heap_select(0);
    for (i = 0; i < 0x2C; i++) {
        lla_ents[i].p = ((void *(*)(s32))heap_reserve)(lla_ents[i].n * 8);
    }
}

typedef struct {
    s32 w[4];
} LlsE;
typedef struct {
    u8 *base;
    u8 p4[8];
    u16 n;
    u8 pE[0xA];
    LlsE *src;
} LlsT;
extern LlsT lls_tab[] __asm__("gAnimInfo");

void level_load_sections(u16 *arg) {
    u32 k = gPlayerState17Anim;
    u32 total;
    u32 i, j, m;
    u32 hdr;
    LlsE *p;

    total = (gPlayerAnim17Len + gPlayerAnim38Len + gPlayerAnim37Len) * lls_tab[k].n;
    *(LlsE **)&gPlayer->animDataOffset = ((LlsE * (*)(s32)) heap_reserve_aligned)(total * 16);
    for (i = 0, j = 0; i < total; i++) {
        (*(LlsE **)&gPlayer->animDataOffset)[i] = lls_tab[k].src[j];
        j++;
        if (j >= lls_tab[k].n) {
            j = 0;
        }
    }
    hdr = 0x03000000;
    if (gPlayer->altCharacter == 0) {
        ((void (*)(s32, s32, u8 *, u32 *, void *, s32, s32, s32))level_load_objects)(
            0, 0, lls_tab[k].base + (s32)arg, &hdr, &gPlayer->animSegment, 0, 0, 10);
    } else {
        ((void (*)(s32, s32, u8 *, u32 *, void *, s32, s32, s32))level_load_objects)(
            0, 0, lls_tab[k].base + (s32)arg, &hdr, &gPlayer->animSegment, 0, 0, 1);
    }
    SCALAR(gPlayer->animBuffer) = heap_reserve(0x574);
    p = *(LlsE **)&gPlayer->animDataOffset;
    for (m = 0; m < gPlayerAnim17Len; m++) {
        ((void (*)(s32, u32, LlsE *))anim_stream_dma_load)(0x11, m, p);
        p += lls_tab[k].n;
    }
    for (m = 0; m < gPlayerAnim38Len; m++) {
        ((void (*)(s32, u32, LlsE *))anim_stream_dma_load)(0x26, m, p);
        p += lls_tab[k].n;
    }
    for (m = 0; m < gPlayerAnim37Len; m++) {
        ((void (*)(s32, u32, LlsE *))anim_stream_dma_load)(0x25, m, p);
        p += lls_tab[k].n;
    }
}

typedef struct {
    u8 type;
    u8 count;
    u8 p2[0xA];
    u32 rom;
    void *data;
    u8 p14[4];
} SdlSec;
typedef struct {
    u8 p0[0xC];
    u16 size;
    u8 pE[0xE];
} SdlType;
extern SdlSec sdl_sections[] __asm__("gPlayerStateAnims");
extern SdlType sdl_types[] __asm__("gAnimInfo");
inline void section_dma_load(s32 idx) {
    u32 size;
    u32 sz3;
    u8 *buf;
    u32 rom;
    u32 len;
    u32 end;
    u32 used;

    size = sdl_types[sdl_sections[idx].type].size;
    sz3 = size * 3;
    buf = ((void *(*)(s32))heap_reserve_aligned)(sdl_sections[idx].count * sz3);
    rom = sdl_sections[idx].rom * 3 + (u32)&romPlayerVertices;
    end = rom + sdl_sections[idx].count * size * 3;
    end += end & 1;
    len = end - rom;
    used = (u32)(buf + len) - 0x80000000;
    if (used > 0x3B5000) {
        ((void (*)(void *))debug_printf)(&str_warning_ram_data_has_overrun);
    }
    if (gHeapLoadPeak < used) {
        gHeapLoadPeak = used;
    }
    ((void (*)(void *, s32))osInvalDCache)(buf, len);
    ((s32 (*)(void *, s32, s32, u32, void *, u32, void *))osPiStartDma)(&gPiDmaIoMesg, 0, 0, rom, buf, len, &gPiDmaQueue);
    sdl_sections[idx].data = buf;
}

u8 *section_dma_load_async(u8 *dst, s32 idx, s32 n) {
    s32 odd = 0;
    u32 rom;
    u32 size;
    u32 len;
    u32 end;
    u32 used;
    s32 off;
    u8 *p;

    if (dst == NULL) {
        return NULL;
    }
    size = sdl_types[sdl_sections[idx].type].size;
    rom = (sdl_sections[idx].rom + n * size) * 3 + (u32)&romPlayerVertices;
    
    p = dst;
    if (rom & 1) {
        rom--;
        odd = 1;
    }
asm("":"=r"(p):"0"(p));    end = rom + size * 3; off = odd; odd = 0; end += off;
    end += end & 1;
    len = end - rom;
    {u32 lim = 0x3B5000; asm(""::"r"(lim)); p += len; used = (u32)p - 0x80000000; }
    if (used > 0x3B5000) {
        ((void (*)(void *))debug_printf)(&str_warning_ram_data_has_overrun);
    }
    if (gHeapLoadPeak < used) {
        gHeapLoadPeak = used;
    }
    ((void (*)(void *, s32))osInvalDCache)(dst, len);
    ((s32 (*)(void *, s32, s32, u32, void *, u32, void *))osPiStartDma)(&gPiDmaIoMesg, 0, 0, rom, dst, len, &gPiDmaQueue);
    return dst + off;
}

s32 return_zero_2(void) {
    return 0;
}

void player_model_load(void) {
    s32 temp_s0;
    s32 var_s0;
    u32 var_s1;
    u32 var_s1_2;
    var_s1 = 0x4831;
    if ((gPlayer->altCharacter != 0) || (gCurLevelId == 0x14)) {
        do {
            temp_s0 = var_s1 & 0xFFFF;
            model_load(temp_s0, 0, 0);
            model_offset_vertices(temp_s0);
            var_s1 += 1;
        } while (var_s1 < 0x4833U);
        model_load(0x4834, 0, 0);
        model_offset_vertices(0x4834);
        model_load(0x4835, 0, 0);
        model_offset_vertices(0x4835);
    }
    if ((gPlayer->altCharacter == 0) || (gCurLevelId == 0x14)) {
        var_s1_2 = 0x4826;
        var_s0 = 0x4826 & 0xFFFF;
        do {
            var_s0 = var_s1_2 & 0xFFFF;
            model_load(var_s0, 0, 0);
            model_offset_vertices(var_s0);
            var_s1_2 += 1;
        } while (var_s1_2 < 0x482EU);
    }
}
