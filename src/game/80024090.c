#include "common.h"
#include "char_anim.h"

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
extern u32 gHeapLoadPeak;
/* row 26 of gCharAnimTable */
extern s32 gChar26DlOffset __asm__("gCharAnimTable+0x9C4");
extern void *gChar26Dl[] __asm__("gCharAnimTable+0xA00");
extern s32 gAnimBufferPos;
extern M2C_UNK gPiDmaIoMesg;
extern M2C_UNK gPiDmaQueue;
extern s32 gAnimBuffer;
extern M2C_UNK D_B22090;
extern M2C_UNK D_CD2F0;
extern M2C_UNK D_E6C40;

void char_anim_load(s32 id) {
    s32 base;
    u32 i;
    u8 *a;
    u8 *b;
    ModelVtx *e;
    u8 rgb[4];
    s32 hdr[2];

    if (gCharAnimTable[id].verts != NULL) {
        return;
    }
    heap_select(1);
    base = ((s32 (*)(s32))heap_reserve_aligned)((s32)&D_E6C40 - (s32)&D_CD2F0);
    heap_select(0);
    objscript_load(base, 2);
    i = 0;
    gCharAnimTable[id].verts = (CharVtx *)((s32 (*)(s32))heap_reserve_aligned)(gCharAnimTable[id].numVerts << 4);
    a = (u8 *)(gCharAnimTable[id].texCoordOffset + base);
    b = (u8 *)(gCharAnimTable[id].colorOffset + base);
    for (; i < gCharAnimTable[id].numVerts; i++) {
        e = &gCharAnimTable[id].verts[i].v;
        color_table_get(b[i], rgb);
        e->r = rgb[0];
        e->g = rgb[1];
        e->b = rgb[2];
        e->s = (s8)a[i * 2] << 6;
        e->t = (s8)a[i * 2 + 1] << 6;
    }
    hdr[0] = 0x3000000;
    if (id == 26) {
        level_load_objects(0, 0, gChar26DlOffset + base, hdr, gChar26Dl, 0, 0, 11);
    } else {
        level_load_objects(0, 0, gCharAnimTable[id].dlOffset + base, hdr, &gCharAnimTable[id].dl, 0, 0, 8);
    }
    level_table_load(gCharAnimTable[id].dlOffset + base, hdr, &gCharAnimTable[id].dlAlt);
    heap_select(1);
    heap_clear();
    heap_select(0);
}

void char_anim_dma_load(s32 id) {
    register s32 a asm("s2");
    u32 n;
    u8 i;
    register u8 *buf asm("s4");
    u8 *rom;
    register s32 b asm("s1");
    register u8 *e2 asm("a1");
    register u8 *end asm("s3");
    s32 n3;
    CharAnimEntry e;

    a = gCharAnimTable[id].numVerts;
    buf = (u8 *)((s32 (*)(s32))heap_reserve_aligned)(0x150);
    rom = (u8 *)gCharAnimTable[id].animOffset + (s32)&D_CD2F0;
    gCharAnimTable[id].anims = (CharAnimEntry *)buf;
    { register s32 aa asm("$4") = (s32)buf; register s32 bb asm("$5"); asm(""::"r"(aa)); b = 0x150; asm("":"=r"(b):"0"(b)); bb = b; asm(""::"r"(bb)); osInvalDCache(aa, bb); }
    osPiStartDma((void *)&gPiDmaIoMesg, 0, 0, rom, (s32)buf, b, (void *)&gPiDmaQueue);
    osRecvMesg((void *)&gPiDmaQueue, 0, 1);
    n = a & 0xFFFF;
    n3 = n * 3;
    for (i = 0; i < 14; i++) {
        e = gCharAnimTable[id].anims[i];
        if (gCharAnimTable[id].anims[i].keyCount == 0) continue;
        buf = (u8 *)((s32 (*)(s32))heap_reserve_aligned)(gCharAnimTable[id].anims[i].frameCount * n3);
        { register s32 t asm("$2") = gCharAnimTable[id].anims[i].dataOffset * 3; register s32 q asm("$3") = (s32)&D_B22090; rom = (u8 *)t + q; }
        { register u32 t asm("$2") = gCharAnimTable[id].anims[i].frameCount * n * 3; e2 = rom + t; t = (s32)e2 & 1; e2 += t; }
        a = e2 - rom;
        end = buf + a;
        asm("":"=r"(end):"0"(end)); { register u32 k asm("$2"); k = 0x80000000; asm("":"=r"(k):"0"(k),"r"(end)); b = (u32)end - k; }
        if ((u32)b > 0x400000) debug_printf("!!!!!!!!!!!!! WARNING! RAM DATA HAS OVERRUN! !!!!!!!!!!!!!!!!\n");
        if (gHeapLoadPeak < (u32)b) gHeapLoadPeak = (u32)end;
        osInvalDCache((s32)buf, a);
        osPiStartDma((void *)&gPiDmaIoMesg, 0, 0, rom, (s32)buf, a, (void *)&gPiDmaQueue);
        osRecvMesg((void *)&gPiDmaQueue, 0, 1);
        gCharAnimTable[id].anims[i].data = buf;
    }
}

void char_anim_blend(s32 id, s32 anim, u32 frame, f32 t) {
    u8 *d;
    u8 *s;
    u32 i;
    f32 f;
    f32 k;
    register f32 q asm("$f4");
    f32 k2;
    register s32 io asm("$4");

    if ((d = gCharAnimTable[id].anims[anim].data) != NULL && frame < gCharAnimTable[id].anims[anim].keyCount) {
        f = gCharAnimTable[id].anims[anim].scale;
        s = d + gCharAnimTable[id].numVerts * frame * 3;
        if (f != 0.0f) {
            u16 h = *(u16 *)&f;
            *(u16 *)&f = ((h & 0xFF80) + 0x180) | (h & 0x7F);
        }
        if (t == 1.0f) {
            for (i = 0; i < gCharAnimTable[id].numVerts; i++) {
                { register s32 v asm("$2"); register s32 p asm("$3"); f32 w; w = (s[i * 3 + 0] - gCharAnimTable[id].anims[anim].originX) * f; p = (s32)gCharAnimTable[id].verts; io = i * 16; p = io + p; v = (s32)w; ((CharVtx *)p)->v.x = v; }
                gCharAnimTable[id].verts[i].v.y = (s[i * 3 + 1] - gCharAnimTable[id].anims[anim].originY) * f;
                { register s32 v asm("$2"); f32 w; w = (s[i * 3 + 2] - gCharAnimTable[id].anims[anim].originZ) * f; io = io + (s32)gCharAnimTable[id].verts; v = (s32)w; ((CharVtx *)io)->v.z = v; }
            }
        } else if (t < 1.0f) {
            for (i = 0; i < gCharAnimTable[id].numVerts; i++) {
                k = f * t;
                { register f32 z asm("$f0"); z = s[i * 3 + 1] - gCharAnimTable[id].anims[anim].originY; q = k * 0.01f * z; }
                { register s32 v asm("$2"); register s32 p asm("$3"); f32 w; w = (s[i * 3 + 0] - gCharAnimTable[id].anims[anim].originX) * q; p = (s32)gCharAnimTable[id].verts; io = i * 16; p = io + p; v = (s32)w; ((CharVtx *)p)->v.x = v; }
                gCharAnimTable[id].verts[i].v.y = (s[i * 3 + 1] - gCharAnimTable[id].anims[anim].originY) * k;
                { register s32 v asm("$2"); f32 w; w = (s[i * 3 + 2] - gCharAnimTable[id].anims[anim].originZ) * q; io = io + (s32)gCharAnimTable[id].verts; v = (s32)w; ((CharVtx *)io)->v.z = v; }
            }
        } else if (t > 1.0f) {
            { f32 k4; f32 k6; k4 = f * t;
            for (i = 0; i < gCharAnimTable[id].numVerts; i++) {
                { register s32 v asm("$2"); register s32 p asm("$3"); f32 w; w = (s[i * 3 + 0] - gCharAnimTable[id].anims[anim].originX) * k4; p = (s32)gCharAnimTable[id].verts; io = i * 16; p = io + p; v = (s32)w; ((CharVtx *)p)->v.x = v; }
                asm("":"=f"(k6):"0"(k4));
                gCharAnimTable[id].verts[i].v.y = (s[i * 3 + 1] - gCharAnimTable[id].anims[anim].originY) * k6;
                { register s32 v asm("$2"); f32 w; w = (s[i * 3 + 2] - gCharAnimTable[id].anims[anim].originZ) * k4; io = io + (s32)gCharAnimTable[id].verts; v = (s32)w; ((CharVtx *)io)->v.z = v; }
            } }
        }
    }
}

void char_anim_eval(s32 id, s32 anim, u32 frame, f32 t, f32 scale, CharVtx *out) {
    u8 *d;
    u8 *s;
    s32 i;
    u16 n;
    f32 k, f;

    if ((d = gCharAnimTable[id].anims[anim].data) != NULL && frame < gCharAnimTable[id].anims[anim].keyCount) {
    n = gCharAnimTable[id].numVerts;
    s = d + n * frame * 3;
    if (t >= 1.0f) {
        for (i = n - 1; i >= 0; i--) {
            out[i] = gCharAnimTable[id].verts[i];
            out[i].v.x = s[i * 3 + 0] - (u16)gCharAnimTable[id].anims[anim].originX;
            out[i].v.y = s[i * 3 + 1] - (u16)gCharAnimTable[id].anims[anim].originY;
            out[i].v.z = s[i * 3 + 2] - (u16)gCharAnimTable[id].anims[anim].originZ;
        }
    } else if (t < 1.0f) {
        t = 1.0f - t;
        scale *= 0.8f;
        for (i = n - 1; i >= 0; i--) {
            out[i] = gCharAnimTable[id].verts[i];
            out[i].v.y = s[i * 3 + 1] - (u16)gCharAnimTable[id].anims[anim].originY;
            f = out[i].v.y / scale * t - t + 1.0f;
            out[i].v.x = (s[i * 3 + 0] - gCharAnimTable[id].anims[anim].originX) * f;
            out[i].v.z = (s[i * 3 + 2] - gCharAnimTable[id].anims[anim].originZ) * f;
        }
    }
    }
}

void char_anim_reset_buffer(void) {
    gAnimBufferPos = 0;
}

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
    end = gAnimBufferPos + gCharAnimTable[type].numVerts * 16;
    if (end <= 0xEA5F) {
        g = *gp;
        if (o != NULL) {
            { CadG *_g = g++; _g->w0 = 0x01020040; _g->w1 = (u32)o - 0x80000000; }
        }
        char_anim_eval(type, a, fr, sc, frame, (CharVtx *)(gAnimBuffer + gAnimBufferPos));
        { CadG *_g = g++; _g->w0 = 0xBC000C06; _g->w1 = gAnimBuffer + gAnimBufferPos; }
        gAnimBufferPos = end;
        { CadG *_g = g++; _g->w0 = 0xFB000000; _g->w1 = o[0x138] | ~0xFF; }
        if (alt) {
            { CadG *_g = g++; _g->w0 = 0x06000000; _g->w1 = (u32)gCharAnimTable[type].dlAlt; }
        } else {
            { CadG *_g = g++; _g->w0 = 0x06000000; _g->w1 = (u32)gCharAnimTable[type].dl; }
        }
        *gp = g;
    } else {
        debug_printf("CHAR_ANIM_DisplayCharacter:  Out of character scratch memory.");
    }
}
