#include "common.h"

#include "m2c_macros.h"
M2C_UNK func_80015970(void *, M2C_UNK, void *, void *); /* extern */
M2C_UNK func_80022DF4(void *);                      /* extern */
M2C_UNK func_80039C44(void *, f32, f32, void *, void *); /* extern */
M2C_UNK func_800515B4(void *, u8, u16);             /* extern */
M2C_UNK func_80059D50(void *, void *);              /* extern */
M2C_UNK func_8005A08C(void *, void *);              /* extern */
M2C_UNK func_800707D0(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_8007149C(void *, s32, u16 *);          /* extern */
M2C_UNK func_8007289C(M2C_UNK *, u16, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_80072C8C(M2C_UNK *, u16, M2C_UNK, M2C_UNK, M2C_UNK *, f32 *, s32, s32); /* extern */
M2C_UNK func_8007E340(M2C_UNK32 *, f32, f32, f32, s32); /* extern */
M2C_UNK func_80082DE8(f32, void *, u8, M2C_UNK32 *, void *); /* extern */
M2C_UNK func_800883A0(M2C_UNK32 *, M2C_UNK32 *, M2C_UNK32 *); /* extern */
M2C_UNK func_8008ADF8(f32 *, M2C_UNK32 *, f32 *, M2C_UNK32 *); /* extern */
M2C_UNK func_8008AEC8(f32 *, void *, f32 *);        /* extern */
M2C_UNK func_8008AF30(f32 *);                       /* extern */
M2C_UNK func_800A1A80(M2C_UNK32 *, M2C_UNK, M2C_UNK); /* extern */
s32 func_80062B00(void *arg0, void *arg1, u8 arg2, void *); /* static */
void func_80062D54(f32 *arg0, void *arg1, void *arg2, f32 arg3); /* static */
void func_80062EC0(void *arg0, void *arg1, f32 *arg2, s32); /* static */
void func_80063044(void *arg0, s16 arg1, s32 arg2, void *arg3); /* static */
extern M2C_UNK D_800A9F15;
extern void *D_800AF148;
extern void *D_800AF154;
extern s32 D_800D27B0;
extern M2C_UNK D_800D3720;
extern s32 D_800E0174;
extern M2C_UNK D_800E9BD0;

INCLUDE_ASM("asm/nonmatchings/game/80060830", func_80060830);

INCLUDE_ASM("asm/nonmatchings/game/80060830", func_80062B00);

INCLUDE_ASM("asm/nonmatchings/game/80060830", func_80062D54);

INCLUDE_ASM("asm/nonmatchings/game/80060830", func_80062EC0);

INCLUDE_ASM("asm/nonmatchings/game/80060830", func_80063044);

INCLUDE_ASM("asm/nonmatchings/game/80060830", func_800632B4);

INCLUDE_ASM("asm/nonmatchings/game/80060830", func_800635A8);

void func_800637F0(void) {
    func_80063044(D_800AF154 + 0x174, 0, 1, D_800AF154);
}

s32 func_8006381C(s16 arg0) {
    if (arg0 < 0) {
        return 0;
    }
    return *(u8 *)(arg0 * 8 + *(u8 **)((u8 *)D_800AF154 + 0x178)) == 1;
}

INCLUDE_ASM("asm/nonmatchings/game/80060830", func_80063854);
