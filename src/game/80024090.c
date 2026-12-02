#include "common.h"

#include "m2c_macros.h"
M2C_UNK func_80008960(u8, u8 *);                    /* extern */
M2C_UNK func_80009048(s32, M2C_UNK);                /* extern */
M2C_UNK func_8000A07C(M2C_UNK, M2C_UNK, s32, s32 *, s32, s32, s32); /* extern */
M2C_UNK func_8000C2B8(s32, s32 *, void *);          /* extern */
M2C_UNK func_800849B0(M2C_UNK *, void *, u16, s32); /* extern */
M2C_UNK heap_select(M2C_UNK);                     /* extern */
s32 heap_reserve_aligned(s32, s32, s32);                   /* extern */
M2C_UNK heap_clear();                            /* extern */
M2C_UNK osEPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, void *, s32, s32, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(s32, s32);                    /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern u32 D_800A6830;
extern M2C_UNK D_800BD2C0;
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

INCLUDE_ASM("asm/nonmatchings/game/80024090", func_80024090);

INCLUDE_ASM("asm/nonmatchings/game/80024090", func_800242D8);

INCLUDE_ASM("asm/nonmatchings/game/80024090", func_8002456C);

INCLUDE_ASM("asm/nonmatchings/game/80024090", func_80024A0C);

void func_80024CB0(void) {
    D_800D4178 = 0;
}

INCLUDE_ASM("asm/nonmatchings/game/80024090", func_80024CBC);
