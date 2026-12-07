#include "common.h"

#include "m2c_macros.h"
void *model_table_lookup(u16);                           /* extern */
M2C_UNK model_load(u16, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK mtxf_rotate_axis(M2C_UNK, s32, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK mtxf_mul(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK guMtxF2L(f32, f32, f32 *, M2C_UNK *, f32 *); /* extern */
u16 gfx_get_letterbox();                                /* static */
extern u16 D_800AF142;
extern u16 D_800AF144;
extern void *D_800AF154;
extern M2C_UNK D_800BF6F0;
extern M2C_UNK D_800C4310;
extern M2C_UNK D_800C4350;
extern M2C_UNK D_800C4390;
extern s32 D_800C43C0;
extern s32 D_800C43C4;
extern f32 D_800C43C8;
extern s32 D_800C43D0;
extern u16 D_800C43D2;
extern u16 D_800C43D4;
extern u16 D_800C43D6;
extern u16 D_800C43D8;
extern M2C_UNK D_C4310;

void fog_reset(void) {
    D_800C43D0 = 0;
}

f32 get_draw_distance(s32 arg0) {
    f32 var_fv0;

    if ((arg0 == 0x480F) || (var_fv0 = 175.0f, (M2C_FIELD(D_800AF154, u16 *, 0x168) != 0))) {
        var_fv0 = 100.0f;
    }
    return var_fv0;
}

void gfx_set_fill_border(Gfx **pg) {
    Gfx *g = *pg;

    if ((u16)gfx_get_letterbox()) {
        gDPSetFillColor(g++, 0x00140014);
        gDPFillRectangle(g++, 0, 0, D_800AF142 - 1, D_800AF144 - 1);
    } else {
        gDPSetFillColor(g++, 0xFFFCFFFC);
        gDPFillRectangle(g++, 0, 0, D_800AF142 - 1, D_800AF144 - 1);
    }
    *pg = g;
}

INCLUDE_ASM("asm/nonmatchings/game/800050F0", fog_draw_update);

u16 gfx_get_letterbox(void) {
    return D_800C43D2;
}

INCLUDE_RODATA("asm/nonmatchings/game/800050F0", D_800BF6F0);

typedef struct { f32 m[16]; } CasM;
void camera_apply_shake(u16 a0, s32 on, s32 mode) {
    CasM m = *(CasM *)&D_800BF6F0;
    if (on != 0) {
        switch (mode) {
        case 0:
            switch (*(u16 *)((u8 *)D_800AF154 + 0x168)) {
            case 10: case 11: case 13: case 14:
                ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                D_800C43D8 = 0x4807;
                break;
            case 3:
                ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.0f, 2, &D_800C4350);
                D_800C43D8 = 0x4801;
                break;
            case 0: case 1: case 2: case 4: case 5: case 6: case 7: case 8: case 9: case 12:
            default:
                ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.0f, 2, &D_800C4350);
                D_800C43D8 = 0x480B;
                break;
            }
            break;
        case 1:
            switch (*(u16 *)((u8 *)D_800AF154 + 0x168)) {
            case 0:
                ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.0f, 2, &D_800C4350);
                D_800C43D8 = 0x480B;
                break;
            case 1:
                ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                D_800C43D8 = 0x480F;
                break;
            case 2:
                ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                D_800C43D8 = 0x480F;
                break;
            case 3:
                ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                D_800C43D8 = 0x480F;
                break;
            case 4:
                ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                D_800C43D8 = 0x480F;
                break;
            case 5:
                ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                D_800C43D8 = 0x480F;
                break;
            case 6:
                ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                D_800C43D8 = 0x480F;
                break;
            case 7:
                ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                D_800C43D8 = 0x480F;
                break;
            case 8:
                ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                D_800C43D8 = 0x480F;
                break;
            case 9:
                ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                D_800C43D8 = 0x480F;
                break;
            case 10:
                ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                D_800C43D8 = 0x480F;
                break;
            case 11:
                ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                D_800C43D8 = 0x480F;
                break;
            case 12:
                ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                D_800C43D8 = 0x480F;
                break;
            case 13:
                ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                D_800C43D8 = 0x480F;
                break;
            case 14:
                ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                D_800C43D8 = 0x480F;
                break;
            default:
                ((void (*)(f32, s32, void *))mtxf_rotate_axis)(0.1f, 2, &D_800C4350);
                D_800C43D8 = 0x480F;
                break;
            }
            break;
        }
        *(CasM *)&D_800C4390 = m;
        D_800C43D4 = a0;
        D_800C43D6 = 0;
    }
    D_800C43D0 = on;
}
