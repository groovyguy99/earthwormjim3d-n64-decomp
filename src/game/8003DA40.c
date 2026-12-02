#include "common.h"

#include "m2c_macros.h"
void *func_80008CA8(s32);                           /* extern */
s32 func_80088944(s32, M2C_UNK);                    /* extern */
M2C_UNK func_80088A54(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_80095B40(M2C_UNK, s32);                /* extern */
extern s32 D_800A6F08;
extern s32 D_800A6F0C;
extern s32 D_800A6F10;

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_8003DA40);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_8003DB50);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_8003DC6C);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_8003DDBC);

void func_8003E8A8(s32 arg0) {
    s32 temp_a0;
    s32 var_a1;
    u16 *temp_v1;
    void *temp_a0_2;
    void *temp_a2;
    void *temp_v1_2;

    temp_a2 = M2C_FIELD(func_80008CA8(arg0 & 0xFFFF), void **, 0xC);
    var_a1 = M2C_FIELD(temp_a2, u16 *, 0) - 1;
    if (var_a1 >= 0) {
        do {
            temp_a0 = var_a1 * 0x10;
            temp_v1 = temp_a0 + M2C_FIELD(temp_a2, s32 *, 0xC);
            *temp_v1 -= 0xD;
            temp_v1_2 = temp_a0 + M2C_FIELD(temp_a2, s32 *, 0xC);
            M2C_FIELD(temp_v1_2, u16 *, 2) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 2) - 0x1E);
            temp_a0_2 = temp_a0 + M2C_FIELD(temp_a2, s32 *, 0xC);
            var_a1 -= 1;
            M2C_FIELD(temp_a0_2, u16 *, 4) = (u16) (M2C_FIELD(temp_a0_2, u16 *, 4) - 1);
        } while (var_a1 >= 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_8003E920);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_8003EB74);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_8003EBE8);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_8003EC60);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_8003F124);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_8003F15C);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_8003F180);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_8003F1D0);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_8003F214);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_8003F708);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_8004031C);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_8004032C);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_800403EC);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_80040448);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_80040474);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_8004049C);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_800404E4);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_8004059C);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_800405CC);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_80040688);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_80040698);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_800406A4);

void func_800407BC(void) {
    func_8002B95C();
}

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_800407D8);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_80040930);

void func_80040958(void) {
}

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_80040960);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_8004098C);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1DF0);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", jtbl_800C1DF8);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", jtbl_800C1E10);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_800409AC);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_80040A34);

INCLUDE_ASM("asm/nonmatchings/game/8003DA40", func_80040A8C);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1E48);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1E54);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1E5C);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1E64);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1E6C);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1E7C);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1E84);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1E8C);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1E98);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1EA8);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", jtbl_800C1EB0);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", jtbl_800C1EC8);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", D_800C1F18);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", jtbl_800C1F20);

INCLUDE_RODATA("asm/nonmatchings/game/8003DA40", jtbl_800C1F38);
