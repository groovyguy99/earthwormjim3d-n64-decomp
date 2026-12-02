#include "common.h"

#include "m2c_macros.h"
void *func_80008CA8(u16);                           /* extern */
M2C_UNK func_80009678(u16, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_80082DE8(M2C_UNK, s32, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_800883A0(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK func_80095B40(f32, f32, f32 *, M2C_UNK *, f32 *); /* extern */
u16 func_80005514();                                /* static */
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

void func_800050F0(void) {
    D_800C43D0 = 0;
}

f32 func_800050FC(s32 arg0) {
    f32 var_fv0;

    if ((arg0 == 0x480F) || (var_fv0 = 175.0f, (M2C_FIELD(D_800AF154, u16 *, 0x168) != 0))) {
        var_fv0 = 100.0f;
    }
    return var_fv0;
}

INCLUDE_ASM("asm/nonmatchings/game/800050F0", func_80005134);

INCLUDE_ASM("asm/nonmatchings/game/800050F0", func_800051E8);

u16 func_80005514(void) {
    return D_800C43D2;
}

INCLUDE_RODATA("asm/nonmatchings/game/800050F0", D_800BF6F0);

INCLUDE_ASM("asm/nonmatchings/game/800050F0", func_80005520);
