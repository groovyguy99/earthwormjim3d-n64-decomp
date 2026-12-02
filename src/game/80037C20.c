#include "common.h"

#include "m2c_macros.h"

extern f32 D_800E9B50;
extern f32 D_800E9B98;
extern f32 D_800E9BB0;
extern f32 D_800E9BB8;
extern f32 D_800E9C04;
extern f32 D_800E9BA4;
extern f32 D_800E9BA8;
extern f32 D_800E9C08;
extern f32 D_800E9B90;
extern f32 D_800E9BA0;
extern f32 D_800E9B94;
extern f32 D_800E9C00;
extern f32 D_800E9B64;
extern f32 D_800E9BB4;
M2C_UNK func_8004DDD8(void *, M2C_UNK);             /* extern */
M2C_UNK func_80053B9C(void *);                      /* extern */
M2C_UNK func_80053C70(M2C_UNK, void *);             /* extern */
M2C_UNK func_80054E28(void *);                      /* extern */
extern s32 D_800E0534;
extern s32 D_800A6EF0;
extern u8 D_800A6EF4;
extern s32 D_800A6EF8;
extern f32 D_800A6EFC;
extern f32 D_800AF164;
extern M2C_UNK D_800BCDF1;                          /* unable to generate initializer: unknown type */
extern M2C_UNK D_800E9B10;

INCLUDE_ASM("asm/nonmatchings/game/80037C20", func_80037C20);

INCLUDE_ASM("asm/nonmatchings/game/80037C20", func_80037E78);

void func_80038538(void) {
}

INCLUDE_ASM("asm/nonmatchings/game/80037C20", func_80038540);

void func_8003892C(void *arg0) {
    func_80088A54(M2C_FIELD(arg0, s32 *, 4), 0, -func_80088944(&D_800E9B10, 0));
    func_80088A54(M2C_FIELD(arg0, s32 *, 4), 4, func_80088944(&D_800E9B10, 1));
    func_80088A54(M2C_FIELD(arg0, s32 *, 4), 8, -func_80088944(&D_800E9B10, 2));
    func_80088A54(M2C_FIELD(arg0, s32 *, 4), 1, -func_80088944(&D_800E9B10, 4));
    func_80088A54(M2C_FIELD(arg0, s32 *, 4), 5, func_80088944(&D_800E9B10, 5));
    func_80088A54(M2C_FIELD(arg0, s32 *, 4), 9, -func_80088944(&D_800E9B10, 6));
    func_80088A54(M2C_FIELD(arg0, s32 *, 4), 2, -func_80088944(&D_800E9B10, 8));
    func_80088A54(M2C_FIELD(arg0, s32 *, 4), 6, func_80088944(&D_800E9B10, 9));
    func_80088A54(M2C_FIELD(arg0, s32 *, 4), 0xA, -func_80088944(&D_800E9B10, 0xA));
}

void func_80038A58(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv1;

    temp_fv1 = arg3 + 1.0f;
    temp_ft3 = (arg1 * temp_fv1) / D_800E9B50;
    temp_ft2 = (arg2 * temp_fv1) / D_800E9B64;
    M2C_FIELD(arg0, f32 *, 0) = (f32) (-D_800E9C00 + (D_800E9B90 * temp_ft3) + (D_800E9B94 * temp_ft2) + (D_800E9B98 * arg3));
    M2C_FIELD(arg0, f32 *, 4) = (f32) (-D_800E9C04 + (D_800E9BA0 * temp_ft3) + (D_800E9BA4 * temp_ft2) + (D_800E9BA8 * arg3));
    M2C_FIELD(arg0, f32 *, 8) = (f32) (-D_800E9C08 + (D_800E9BB0 * temp_ft3) + (D_800E9BB4 * temp_ft2) + (D_800E9BB8 * arg3));
}

INCLUDE_ASM("asm/nonmatchings/game/80037C20", func_80038B60);

INCLUDE_ASM("asm/nonmatchings/game/80037C20", func_80038BFC);

INCLUDE_ASM("asm/nonmatchings/game/80037C20", func_80038C98);

INCLUDE_ASM("asm/nonmatchings/game/80037C20", func_80039464);

INCLUDE_ASM("asm/nonmatchings/game/80037C20", func_80039730);

INCLUDE_ASM("asm/nonmatchings/game/80037C20", func_80039C44);

INCLUDE_ASM("asm/nonmatchings/game/80037C20", func_80039E90);

INCLUDE_ASM("asm/nonmatchings/game/80037C20", func_80039F60);

INCLUDE_ASM("asm/nonmatchings/game/80037C20", func_8003A24C);

INCLUDE_ASM("asm/nonmatchings/game/80037C20", func_8003A4A0);

INCLUDE_ASM("asm/nonmatchings/game/80037C20", func_8003A7F8);

INCLUDE_ASM("asm/nonmatchings/game/80037C20", func_8003C880);

INCLUDE_ASM("asm/nonmatchings/game/80037C20", func_8003CF00);

INCLUDE_ASM("asm/nonmatchings/game/80037C20", func_8003CF6C);

INCLUDE_ASM("asm/nonmatchings/game/80037C20", func_8003D118);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C19C0);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C19D8);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C19FC);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1A10);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1A1C);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1A28);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1A38);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1A44);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1A50);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1A60);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1A70);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1A7C);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1A90);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1AA0);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1AB0);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1ABC);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1ACC);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1ADC);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1AEC);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1B10);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1B20);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1B30);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1B4C);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1B60);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1B78);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1B88);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1B9C);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1BB8);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1BC0);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1BC8);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1BDC);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1BE4);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1BF4);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C04);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C14);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C1C);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C24);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C30);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C3C);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C50);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C58);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C60);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C70);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C78);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C88);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1C98);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1CA4);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1CB0);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1CBC);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1CC8);

INCLUDE_RODATA("asm/nonmatchings/game/80037C20", D_800C1CCC);
