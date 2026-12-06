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

INCLUDE_ASM("asm/nonmatchings/game/800050F0", camera_apply_shake);
