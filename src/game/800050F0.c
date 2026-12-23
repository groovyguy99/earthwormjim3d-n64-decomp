#include "common.h"

#include "m2c_macros.h"
void *model_table_lookup(u16);                                         /* extern */
M2C_UNK model_load(u16, M2C_UNK, M2C_UNK);                             /* extern */
M2C_UNK mtxf_rotate_axis(M2C_UNK, s32, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK mtxf_mul(f32 *, f32 *, f32 *);                                 /* extern */
M2C_UNK guMtxF2L(f32, f32, f32 *, M2C_UNK *, f32 *);                   /* extern */
u16 screen_wipe_get_state();                                               /* static */
extern u16 gScreenWidth;
extern u16 gScreenHeight;
extern void *gCurLevel;
extern M2C_UNK D_800BF6F0;
extern M2C_UNK D_800C4310;
extern M2C_UNK D_800C4350;
extern M2C_UNK D_800C4390;
extern s32 D_800C43C0;
extern s32 D_800C43C4;
extern f32 D_800C43C8;
extern s32 gWipeState;
extern u16 gScreenWipeState;
extern u16 gWipeLength;
extern u16 gWipeTimer;
extern u16 gWipeModelId;
extern M2C_UNK D_C4310;

void screen_wipe_reset(void) {
    gWipeState = 0;
}

f32 get_draw_distance(s32 arg0) {
    f32 var_fv0;

    if ((arg0 == 0x480F) || (var_fv0 = 175.0f, (M2C_FIELD(gCurLevel, u16 *, 0x168) != 0))) {
        var_fv0 = 100.0f;
    }
    return var_fv0;
}

void gfx_set_fill_border(Gfx **pg) {
    Gfx *g = *pg;

    if ((u16)screen_wipe_get_state()) {
        gDPSetFillColor(g++, 0x00140014);
        gDPFillRectangle(g++, 0, 0, gScreenWidth - 1, gScreenHeight - 1);
    } else {
        gDPSetFillColor(g++, 0xFFFCFFFC);
        gDPFillRectangle(g++, 0, 0, gScreenWidth - 1, gScreenHeight - 1);
    }
    *pg = g;
}

typedef struct {
    f32 m[4][4];
} FduM;
typedef struct {
    u32 w0, w1;
} FduG;
typedef struct {
    s32 v;
} FduZ;
typedef struct {
    u16 v;
} FduH;

void screen_wipe_draw(FduG **gp) {
    FduG *g;
    u8 *gl;
    f32 f, t;
    FduM m;
    u8 *md;

    if (screen_wipe_get_state()) {
        s32 *st = &gWipeState;
        if (*st != 2) {
            if (++gWipeTimer >= gWipeLength) {
                *st = 0;
            }
        }
        g = *gp;
        gl = gCurLevel;
        {
            FduG *_g = g++;
            _g->w0 = 0xEE000000;
            _g->w1 = 0x7FE00000;
        }
        {
            FduG *_g = g++;
            _g->w0 = 0xFB000000;
            _g->w1 = (gl[0x304] << 24) | (gl[0x305] << 16) | (gl[0x306] << 8) | 0xFF;
        }
        ((FduZ *)&D_800C43C0)->v = 0;
        ((FduZ *)&D_800C43C4)->v = 0;
        if (((FduH *)&gWipeModelId)->v == 0x480F) {
            f = 100.0f;
        } else {
            f = 100.0f;
            if (*(u16 *)(gl + 0x168) == 0) {
                f = 175.0f;
            }
        }
        {
            f32 *p = &D_800C43C8;
            *p = -f;
            mtxf_mul(p - 14, p - 30, p - 14);
            m = *(FduM *)(p - 14);
        }
        if (gWipeState == 2) {
            t = (f32)gWipeTimer / (f32)gWipeLength;
        } else {
            t = (f32)(gWipeLength - gWipeTimer) / (f32)gWipeLength;
        }
        m.m[0][0] *= t;
        m.m[0][1] *= t;
        m.m[0][2] *= t;
        m.m[1][0] *= t;
        m.m[1][1] *= t;
        m.m[1][2] *= t;
        m.m[2][0] *= t;
        m.m[2][1] *= t;
        m.m[2][2] *= t;
        ((void (*)(void *, void *))guMtxF2L)(&m, &D_800C4310);
        md = model_table_lookup(gWipeModelId);
        if (*(void **)(md + 0xC) == NULL) {
            model_load(gWipeModelId, 0, 9);
        }
        {
            FduG *_g = g++;
            _g->w0 = 0x1020040;
            _g->w1 = (u32)&D_C4310;
        }
        {
            FduG *_g = g++;
            _g->w0 = 0x6000000;
            _g->w1 = *(u32 *)(*(u8 **)(md + 0xC) + 8);
        }
        {
            FduG *_g = g++;
            _g->w0 = 0xB9000201;
            _g->w1 = 0;
        }
        *gp = g;
        if (gWipeState == 2) {
            if (++gWipeTimer >= gWipeLength) {
                gWipeState = 0;
            }
        }
    }
}

u16 screen_wipe_get_state(void) {
    return gScreenWipeState;
}

const u32 rodata_800BF6F0[] __asm__("D_800BF6F0") = {
    0xBECCCCCD, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x3ECCCCCD, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0xBECCCCCD, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x3F800000,
};

typedef struct {
    f32 m[16];
} CasM;
void screen_wipe_start(u16 a0, s32 on, s32 mode) {
    CasM m = *(CasM *)&D_800BF6F0;
    if (on != 0) {
        switch (mode) {
            case 0:
                switch (*(u16 *)((u8 *)gCurLevel + 0x168)) {
                    case 10:
                    case 11:
                    case 13:
                    case 14:
                        ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                        gWipeModelId = 0x4807;
                        break;
                    case 3:
                        ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.0f, 2, &D_800C4350);
                        gWipeModelId = 0x4801;
                        break;
                    case 0:
                    case 1:
                    case 2:
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                    case 12:
                    default:
                        ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.0f, 2, &D_800C4350);
                        gWipeModelId = 0x480B;
                        break;
                }
                break;
            case 1:
                switch (*(u16 *)((u8 *)gCurLevel + 0x168)) {
                    case 0:
                        ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.0f, 2, &D_800C4350);
                        gWipeModelId = 0x480B;
                        break;
                    case 1:
                        ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                        gWipeModelId = 0x480F;
                        break;
                    case 2:
                        ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                        gWipeModelId = 0x480F;
                        break;
                    case 3:
                        ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                        gWipeModelId = 0x480F;
                        break;
                    case 4:
                        ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                        gWipeModelId = 0x480F;
                        break;
                    case 5:
                        ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                        gWipeModelId = 0x480F;
                        break;
                    case 6:
                        ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                        gWipeModelId = 0x480F;
                        break;
                    case 7:
                        ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                        gWipeModelId = 0x480F;
                        break;
                    case 8:
                        ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                        gWipeModelId = 0x480F;
                        break;
                    case 9:
                        ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                        gWipeModelId = 0x480F;
                        break;
                    case 10:
                        ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                        gWipeModelId = 0x480F;
                        break;
                    case 11:
                        ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                        gWipeModelId = 0x480F;
                        break;
                    case 12:
                        ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                        gWipeModelId = 0x480F;
                        break;
                    case 13:
                        ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                        gWipeModelId = 0x480F;
                        break;
                    case 14:
                        ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                        gWipeModelId = 0x480F;
                        break;
                    default:
                        ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                        gWipeModelId = 0x480F;
                        break;
                }
                break;
        }
        *(CasM *)&D_800C4390 = m;
        gWipeLength = a0;
        gWipeTimer = 0;
    }
    gWipeState = on;
}
