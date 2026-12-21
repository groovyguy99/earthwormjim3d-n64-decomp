#include "common.h"

#include "m2c_macros.h"
M2C_UNK color_table_get(u8, u8 *);                                               /* extern */
M2C_UNK objscript_load(s32, M2C_UNK);                                            /* extern */
M2C_UNK level_load_objects(M2C_UNK, M2C_UNK, s32, s32 *, void *, s32, s32, s32); /* extern */
M2C_UNK level_table_load(s32, s32 *, void *);                                    /* extern */
M2C_UNK debug_printf();
M2C_UNK heap_select(M2C_UNK);                                                   /* extern */
s32 heap_reserve_aligned(s32, s32, s32);                                        /* extern */
M2C_UNK heap_clear();                                                           /* extern */
M2C_UNK osPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, void *, s32, s32, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(s32, s32);                                                /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK);                                /* extern */
extern u32 D_800A6830;
typedef struct {
    u8 pad[8];
    s16 x;
    s16 y;
    u8 r;
    u8 g;
    u8 b;
    u8 pad2;
} CalE;
typedef struct {
    s32 c0;
    s32 c4;
    s32 c8;
    s32 cc;
    u16 n;
    u8 pad[0x2E];
    u8 x40[4];
    CalE *e;
    u8 pad2[8];
    u8 x50[0x10];
} CalT;
extern CalT D_800BD2C0[];
extern M2C_UNK D_800BD2C4;
extern M2C_UNK D_800BD2C8;
extern M2C_UNK D_800BD2CC;
extern M2C_UNK D_800BD2D0;
extern M2C_UNK D_800BD300;
extern M2C_UNK D_800BD304;
extern M2C_UNK D_800BD308;
extern M2C_UNK D_800BD310;
extern s32 D_800BDC84;
extern s32 D_800D4178;
extern M2C_UNK D_800D6208;
extern M2C_UNK D_800E0540;
extern s32 D_803B4FAC;
extern M2C_UNK D_B22090;
extern M2C_UNK D_CD2F0;
extern M2C_UNK D_E6C40;

extern u8 D_800BDCC0[];
void char_anim_load(s32 id) {
    s32 base;
    u32 i;
    u8 *a;
    u8 *b;
    CalE *e;
    u8 rgb[4];
    s32 hdr[2];

    if (D_800BD2C0[id].e != NULL) {
        return;
    }
    heap_select(1);
    base = ((s32 (*)(s32))heap_reserve_aligned)((s32)&D_E6C40 - (s32)&D_CD2F0);
    heap_select(0);
    objscript_load(base, 2);
    i = 0;
    D_800BD2C0[id].e = (CalE *)((s32 (*)(s32))heap_reserve_aligned)(D_800BD2C0[id].n << 4);
    a = (u8 *)(D_800BD2C0[id].c0 + base);
    b = (u8 *)(D_800BD2C0[id].cc + base);
    for (; i < D_800BD2C0[id].n; i++) {
        e = &D_800BD2C0[id].e[i];
        color_table_get(b[i], rgb);
        e->r = rgb[0];
        e->g = rgb[1];
        e->b = rgb[2];
        e->x = (s8)a[i * 2] << 6;
        e->y = (s8)a[i * 2 + 1] << 6;
    }
    hdr[0] = 0x3000000;
    if (id == 26) {
        level_load_objects(0, 0, D_800BDC84 + base, hdr, D_800BDCC0, 0, 0, 11);
    } else {
        level_load_objects(0, 0, D_800BD2C0[id].c4 + base, hdr, D_800BD2C0[id].x40, 0, 0, 8);
    }
    level_table_load(D_800BD2C0[id].c4 + base, hdr, D_800BD2C0[id].x50);
    heap_select(1);
    heap_clear();
    heap_select(0);
}

INCLUDE_ASM("asm/nonmatchings/game/80024090", char_anim_dma_load);

INCLUDE_ASM("asm/nonmatchings/game/80024090", char_anim_blend);

typedef struct { u8 on; u8 p1; s16 ox; s16 oy; s16 oz; u8 p8[0xC]; u8 *data; } CaeE;
typedef struct { s16 v[6]; s32 w; } CaeV;
typedef struct { u8 p0[0x10]; u16 n; u8 p12[0x32]; CaeV *base; CaeE *e; u8 p4C[0x14]; } CaeT;
extern CaeT cae_t[] __asm__("D_800BD2C0");
void char_anim_eval(s32 id, s32 anim, u32 frame, f32 t, f32 scale, CaeV *out) {
    u8 *d;
    u8 *s;
    s32 i;
    u16 n;
    f32 k, f;

    if ((d = cae_t[id].e[anim].data) != NULL && frame < cae_t[id].e[anim].on) {
    n = cae_t[id].n;
    s = d + n * frame * 3;
    if (t >= 1.0f) {
        for (i = n - 1; i >= 0; i--) {
            out[i] = cae_t[id].base[i];
            out[i].v[0] = s[i * 3 + 0] - (u16)cae_t[id].e[anim].ox;
            out[i].v[1] = s[i * 3 + 1] - (u16)cae_t[id].e[anim].oy;
            out[i].v[2] = s[i * 3 + 2] - (u16)cae_t[id].e[anim].oz;
        }
    } else if (t < 1.0f) {
        t = 1.0f - t;
        scale *= 0.8f;
        for (i = n - 1; i >= 0; i--) {
            out[i] = cae_t[id].base[i];
            out[i].v[1] = s[i * 3 + 1] - (u16)cae_t[id].e[anim].oy;
            f = out[i].v[1] / scale * t - t + 1.0f;
            out[i].v[0] = (s[i * 3 + 0] - cae_t[id].e[anim].ox) * f;
            out[i].v[2] = (s[i * 3 + 2] - cae_t[id].e[anim].oz) * f;
        }
    }
    }
}

void char_anim_set_debug(void) {
    D_800D4178 = 0;
}

typedef struct { u16 nv; u8 p2[0x2E]; u32 dl0; u8 p34[0xC]; u32 dl1; u8 p44[0x1C]; } CadDef;
extern CadDef cad_defs[] __asm__("D_800BD2D0");
typedef struct { u32 w0, w1; } CadG;
typedef struct { u8 p0[0x120]; u16 *fr; } CadA;
void char_anim_display(CadG **gp, u8 *o, f32 frame, u8 alt) {
    u8 *p = *(u8 **)(o + 0xD8);
    u16 a = *(u16 *)(o + 0x13A);
    s32 i = *(u16 *)(o + 0x13C);
    f32 sc;
    s32 type = *(s32 *)(p + 0x1120);
    CadA *q = (CadA *)p + a;
    u16 fr = q->fr[i * 5];
    s32 end;
    CadG *g;

    sc = *(f32 *)(o + 0x12C) * *(f32 *)(o + 0x12C);
    end = D_800D4178 + cad_defs[type].nv * 16;
    if (end <= 0xEA5F) {
        g = *gp;
        if (o != NULL) {
            { CadG *_g = g++; _g->w0 = 0x01020040; _g->w1 = (u32)o - 0x80000000; }
        }
        char_anim_eval(type, a, fr, sc, frame, (CaeV *)(D_803B4FAC + D_800D4178));
        { CadG *_g = g++; _g->w0 = 0xBC000C06; _g->w1 = D_803B4FAC + D_800D4178; }
        D_800D4178 = end;
        { CadG *_g = g++; _g->w0 = 0xFB000000; _g->w1 = o[0x138] | ~0xFF; }
        if (alt) {
            { CadG *_g = g++; _g->w0 = 0x06000000; _g->w1 = cad_defs[type].dl1; }
        } else {
            { CadG *_g = g++; _g->w0 = 0x06000000; _g->w1 = cad_defs[type].dl0; }
        }
        *gp = g;
    } else {
        debug_printf("CHAR_ANIM_DisplayCharacter:  Out of character scratch memory.");
    }
}
