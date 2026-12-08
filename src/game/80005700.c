#include "common.h"

#include "m2c_macros.h"
M2C_UNK char_draw(void **, s32);                               /* extern */
M2C_UNK obj_display_animating(void **, s32, u8);               /* extern */
M2C_UNK mtxf_mul(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *);  /* extern */
M2C_UNK qsort(M2C_UNK *, u16, M2C_UNK, s32 (*)(f32 *, f32 *)); /* extern */
extern M2C_UNK D_800A6F58;
extern M2C_UNK D_800A6F60;
extern M2C_UNK D_800AED24;
extern M2C_UNK D_800AED26;
extern M2C_UNK D_800BB340;
extern void *D_800C43E0;
extern M2C_UNK D_800C43EC;
extern M2C_UNK D_800C43F0;
extern M2C_UNK D_800C43F4;
extern M2C_UNK D_800C4400;
extern u16 D_800C51F0;
extern M2C_UNK D_800E9B50;
extern M2C_UNK D_800E9B90;

void particles_reset(void) {
    D_800C51F0 = 0;
}

void particle_add(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, s32 arg5) {
    s32 temp_v0;
    u32 temp_v1;
    u8 *temp_v0_2;

    temp_v1 = D_800C51F0 & 0xFFFF;
    if (temp_v1 < 0x64U) {
        temp_v0 = temp_v1 * 0x24;
        *(s32 *)((u8 *)&D_800C4400 + temp_v0) = 3;
        D_800C51F0 += 1;
        temp_v0_2 = temp_v0 + (u8 *)&D_800C43E0;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg0;
        M2C_FIELD(temp_v0_2, s32 *, 8) = arg1;
        M2C_FIELD(temp_v0_2, s32 *, 0xC) = arg2;
        M2C_FIELD(temp_v0_2, s32 *, 0) = arg3;
        M2C_FIELD(temp_v0_2, s8 *, 0x10) = (s8)arg4;
        M2C_FIELD(temp_v0_2, s32 *, 0x14) = arg5;
    }
}

void particle_add_simple(s32 arg0) {
    s32 temp_v0;
    u32 temp_a1;

    temp_a1 = D_800C51F0 & 0xFFFF;
    if (temp_a1 < 0x64U) {
        temp_v0 = temp_a1 * 9;
        *(&D_800C4400 + temp_v0) = 0;
        D_800C51F0 += 1;
        *(&D_800C43E0 + temp_v0) = arg0;
    }
}

void particle_add_sprite(s16 arg0, s16 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 arg6, f32 arg7, u8 arg8) {
    s32 temp_v0;
    u32 temp_v1;
    void *temp_v0_2;

    temp_v1 = D_800C51F0 & 0xFFFF;
    if (temp_v1 < 0x64U) {
        temp_v0 = temp_v1 * 0x24;
        *(s32 *)((u8 *)&D_800C4400 + temp_v0) = 2;
        D_800C51F0 += 1;
        temp_v0_2 = temp_v0 + (u8 *)&D_800C43E0;
        M2C_FIELD(temp_v0_2, s32 *, 0) = arg2;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg3;
        M2C_FIELD(temp_v0_2, s32 *, 8) = arg4;
        M2C_FIELD(temp_v0_2, s32 *, 0xC) = arg5;
        M2C_FIELD(temp_v0_2, s16 *, 0x10) = arg0;
        M2C_FIELD(temp_v0_2, s16 *, 0x12) = arg1;
        M2C_FIELD(temp_v0_2, f32 *, 0x18) = arg6;
        M2C_FIELD(temp_v0_2, f32 *, 0x14) = arg7;
        M2C_FIELD(temp_v0_2, u8 *, 0x1C) = arg8;
    }
}

void particle_add_colored(s32 arg0, s8 arg1, s8 arg2) {
    s32 temp_v0;
    u32 temp_v1;
    u8 *temp_v0_2;

    temp_v1 = D_800C51F0 & 0xFFFF;
    if (temp_v1 < 0x64U) {
        temp_v0 = temp_v1 * 0x24;
        *(s32 *)((u8 *)&D_800C4400 + temp_v0) = 4;
        D_800C51F0 += 1;
        temp_v0_2 = temp_v0 + (u8 *)&D_800C43E0;
        M2C_FIELD(temp_v0_2, s32 *, 0) = arg0;
        M2C_FIELD(temp_v0_2, s8 *, 4) = arg1;
        M2C_FIELD(temp_v0_2, s8 *, 5) = arg2;
    }
}

void particle_add_billboard(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, u16 arg5) {
    s32 temp_v0;
    u32 temp_v1;
    void *temp_v0_2;

    temp_v1 = D_800C51F0 & 0xFFFF;
    if (temp_v1 < 0x64U) {
        temp_v0 = temp_v1 * 0x24;
        *(s32 *)((u8 *)&D_800C4400 + temp_v0) = 1;
        D_800C51F0 += 1;
        temp_v0_2 = temp_v0 + (u8 *)&D_800C43E0;
        M2C_FIELD(temp_v0_2, f32 *, 0xC) = arg2;
        M2C_FIELD(temp_v0_2, f32 *, 0x10) = arg3;
        M2C_FIELD(temp_v0_2, f32 *, 0x14) = arg4;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg0;
        M2C_FIELD(temp_v0_2, s32 *, 8) = arg1;
        M2C_FIELD(temp_v0_2, s8 *, 0x18) = (s8)arg5;
    }
}

inline f32 particle_view_depth(f32 m[4][4], f32 x, f32 y, f32 z) {
    f32 w = x * m[0][3] + y * m[1][3] + z * m[2][3] + m[3][3];
    if ((w > 0.1f) | (w < -0.1f)) {
        return (x * m[0][2] + y * m[1][2] + z * m[2][2] + m[3][2]) / w;
    }
    return 0.0f;
}

s32 particle_depth_cmp(f32 *arg0, f32 *arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (!(*arg0 < *arg1)) {
        var_v0 = 0;
    }
    return var_v0;
}

INCLUDE_ASM("asm/nonmatchings/game/80005700", particles_draw);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF7E0);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF808);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF85C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF8A4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF8E8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF928);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF96C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF97C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF998);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF9A0);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF9B8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF9E8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFA10);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFA34);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFA50);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFA6C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFA80);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFA98);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFAAC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFAB8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFACC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFAE0);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFAF0);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFAFC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFB10);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFB20);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFB3C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFB4C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFB70);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFB9C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFBAC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFBBC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFBD0);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFBDC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFBE4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFBF8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFC0C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFC18);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFC30);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFC3C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFC4C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFC64);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFC7C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFC94);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFCA0);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFCB4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFCC4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFCE8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFD04);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFD20);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFD34);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFD48);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFD58);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFD68);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFD74);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFD8C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFDA0);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFDB4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFDBC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFDCC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFDE0);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFDEC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFDFC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE08);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE1C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE20);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE2C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE38);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE40);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE58);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE5C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE64);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE6C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE74);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE7C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE88);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE94);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFEA0);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFEA8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFEB4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFEC8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFED0);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFEDC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFEE4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFEEC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFEF8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF04);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF0C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF14);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF24);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF28);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF2C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF34);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF3C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF44);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF4C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF54);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF5C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF6C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF80);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF8C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFFA4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFFA8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFFB4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFFB8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFFC4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFFCC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFFDC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFFE4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFFFC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800C0000);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800C0004);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800C0018);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800C0020);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800C0028);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800C0030);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800C0038);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800C0040);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800C0058);
