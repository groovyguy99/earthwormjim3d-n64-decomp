#include "common.h"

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

void gfx_set_fill_border(void **arg0) {
    s32 var_a1;
    void *temp_s0;
    void *var_s0;

    temp_s0 = *arg0;
    if (gfx_get_letterbox() & 0xFFFF) {
        var_s0 = temp_s0 + 8;
        var_a1 = 0x140014;
    } else {
        var_s0 = temp_s0 + 8;
        var_a1 = 0xFFFCFFFC;
    }
    M2C_FIELD(temp_s0, s32 *, 0) = 0xF7000000;
    M2C_FIELD(temp_s0, s32 *, 4) = var_a1;
    M2C_FIELD(var_s0, s32 *, 4) = 0;
    M2C_FIELD(var_s0, s32 *, 0) = (s32) ((((D_800AF142 - 1) & 0x3FF) << 0xE) | ((((D_800AF144 - 1) & 0x3FF) * 4) | 0xF6000000));
    *arg0 = var_s0 + 8;
}

void fog_draw_update(void **arg0) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 *var_a2;
    f32 *var_s1;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft5;
    f32 var_fv0;
    u16 temp_v0;
    u16 temp_v0_3;
    u16 var_v0;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_s2_3;
    void *temp_s2_4;
    void *temp_s2_5;
    void *temp_v0_2;

    if (gfx_get_letterbox() & 0xFFFF) {
        if (D_800C43D0 != 2) {
            temp_v0 = D_800C43D6 + 1;
            D_800C43D6 = temp_v0;
            if ((u32) (temp_v0 & 0xFFFF) >= (u16) D_800C43D4) {
                D_800C43D0 = 0;
            }
        }
        temp_s2 = *arg0;
        temp_s2_2 = temp_s2 + 8;
        M2C_FIELD(temp_s2, s32 *, 0) = 0xEE000000;
        M2C_FIELD(temp_s2, s32 *, 4) = 0x7FE00000;
        M2C_FIELD(temp_s2, s32 *, 8) = 0xFB000000;
        M2C_FIELD(temp_s2_2, s32 *, 4) = (s32) ((M2C_FIELD(D_800AF154, u8 *, 0x304) << 0x18) | (M2C_FIELD(D_800AF154, u8 *, 0x305) << 0x10) | (M2C_FIELD(D_800AF154, u8 *, 0x306) << 8) | 0xFF);
        D_800C43C0 = 0;
        D_800C43C4 = 0;
        temp_s2_3 = temp_s2_2 + 8;
        if (D_800C43D8 == 0x480F) {
            var_fv0 = 100.0f;
        } else {
            var_fv0 = 100.0f;
            if (M2C_FIELD(D_800AF154, u16 *, 0x168) == 0) {
                var_fv0 = 175.0f;
            }
        }
        var_s1 = &D_800C43C8 - 0x38;
        D_800C43C8 = -var_fv0;
        mtxf_mul(var_s1, &D_800C43C8 - 0x78, var_s1);
        var_a2 = &sp10;
        do {
            M2C_FIELD(var_a2, f32 *, 0) = M2C_FIELD(var_s1, f32 *, 0);
            M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_s1, s32 *, 4);
            M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_s1, s32 *, 8);
            M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_s1, s32 *, 0xC);
            var_s1 += 0x10;
            var_a2 += 0x10;
        } while (var_s1 != (&D_800C43C8 + 8));
        if (D_800C43D0 == 2) {
            var_v0 = D_800C43D6;
        } else {
            var_v0 = D_800C43D4 - D_800C43D6;
        }
        temp_ft5 = (f32) var_v0 / (f32) D_800C43D4;
        temp_fa0 = sp14 * temp_ft5;
        temp_fa1 = sp18 * temp_ft5;
        sp10 *= temp_ft5;
        sp14 = temp_fa0;
        sp18 = temp_fa1;
        sp20 *= temp_ft5;
        sp24 *= temp_ft5;
        sp28 *= temp_ft5;
        sp30 *= temp_ft5;
        sp34 *= temp_ft5;
        sp38 *= temp_ft5;
        guMtxF2L(temp_fa0, temp_fa1, &sp10, &D_800C4310, var_a2);
        temp_v0_2 = model_table_lookup(D_800C43D8);
        if (M2C_FIELD(temp_v0_2, void **, 0xC) == NULL) {
            model_load(D_800C43D8, 0, 9);
        }
        temp_s2_4 = temp_s2_3 + 8;
        temp_s2_5 = temp_s2_4 + 8;
        M2C_FIELD(temp_s2_2, s32 *, 8) = 0x01020040;
        M2C_FIELD(temp_s2_3, M2C_UNK **, 4) = &D_C4310;
        M2C_FIELD(temp_s2_3, s32 *, 8) = 0x06000000;
        M2C_FIELD(temp_s2_4, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(temp_v0_2, void **, 0xC), s32 *, 8);
        M2C_FIELD(temp_s2_4, s32 *, 8) = 0xB9000201;
        M2C_FIELD(temp_s2_5, s32 *, 4) = 0;
        *arg0 = temp_s2_5 + 8;
        if (D_800C43D0 == 2) {
            temp_v0_3 = D_800C43D6 + 1;
            D_800C43D6 = temp_v0_3;
            if ((u32) (temp_v0_3 & 0xFFFF) >= (u16) D_800C43D4) {
                D_800C43D0 = 0;
            }
        }
    }
}

u16 gfx_get_letterbox(void) {
    return D_800C43D2;
}

void camera_apply_shake(u16 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp10;
    M2C_UNK *var_a2;
    M2C_UNK *var_a3;
    M2C_UNK *var_a3_2;
    M2C_UNK *var_t0;
    s32 temp_a0;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 var_v0;

    var_t0 = &sp10;
    var_a3 = &D_800BF6F0;
    do {
        temp_a0 = M2C_FIELD(var_a3, s32 *, 8);
        M2C_FIELD(var_t0, s32 *, 0) = (s32) M2C_FIELD(var_a3, s32 *, 0);
        M2C_FIELD(var_t0, s32 *, 4) = (s32) M2C_FIELD(var_a3, s32 *, 4);
        M2C_FIELD(var_t0, s32 *, 8) = temp_a0;
        M2C_FIELD(var_t0, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, s32 *, 0xC);
        var_a3 += 0x10;
        var_t0 += 0x10;
    } while (var_a3 != (&D_800BF6F0 + 0x40));
    if (arg1 != 0) {
        switch (arg2) {                             /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            temp_v1 = M2C_FIELD(D_800AF154, u16 *, 0x168);
            switch (temp_v1) {                      /* switch 2 */
            case 10:                                /* switch 2 */
            case 11:                                /* switch 2 */
            case 13:                                /* switch 2 */
            case 14:                                /* switch 2 */
                mtxf_rotate_axis(0x3DCCCCCD, temp_a0, 2, &D_800C4350, var_a3);
                var_v0 = 0x4807;
                break;
            case 3:                                 /* switch 2 */
                mtxf_rotate_axis(0, temp_a0, 2, &D_800C4350, var_a3);
                var_v0 = 0x4801;
                break;
            default:                                /* switch 2 */
                mtxf_rotate_axis(0, temp_a0, 2, &D_800C4350, var_a3);
                var_v0 = 0x480B;
                break;
            }
block_15:
            D_800C43D8 = var_v0;
            break;
        case 1:                                     /* switch 1 */
            temp_v1_2 = M2C_FIELD(D_800AF154, u16 *, 0x168);
            switch (temp_v1_2) {                    /* switch 3 */
            case 0:                                 /* switch 3 */
                mtxf_rotate_axis(0, temp_a0, 2, &D_800C4350, var_a3);
                var_v0 = 0x480B;
                break;
            default:                                /* switch 3 */
            case 1:                                 /* switch 3 */
            case 2:                                 /* switch 3 */
            case 3:                                 /* switch 3 */
            case 4:                                 /* switch 3 */
            case 5:                                 /* switch 3 */
            case 6:                                 /* switch 3 */
            case 7:                                 /* switch 3 */
            case 8:                                 /* switch 3 */
            case 9:                                 /* switch 3 */
            case 10:                                /* switch 3 */
            case 11:                                /* switch 3 */
            case 12:                                /* switch 3 */
            case 13:                                /* switch 3 */
            case 14:                                /* switch 3 */
                mtxf_rotate_axis(0x3DCCCCCD, temp_a0, 2, &D_800C4350, var_a3);
                var_v0 = 0x480F;
                break;
            }
            goto block_15;
        }
        var_a3_2 = &D_800C4390;
        var_a2 = &sp10;
        do {
            M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_a3_2 += 0x10;
        } while (var_a2 != &unksp50);
        D_800C43D4 = arg0;
        D_800C43D6 = 0;
    }
    D_800C43D0 = arg1;
}
