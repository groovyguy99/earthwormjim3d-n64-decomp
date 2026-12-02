#include "common.h"

#include "m2c_macros.h"
M2C_UNK __osRestoreInt(s32);                        /* extern */
void func_80090CF0();                               /* extern */
M2C_UNK func_800910B0();                            /* extern */
M2C_UNK func_80091104();                            /* extern */
M2C_UNK func_80091170();                            /* extern */
s32 func_800962E0(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_80096A90(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80096C00(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80096E60(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80097B50(M2C_UNK *, M2C_UNK, void (*)(), s32 *, M2C_UNK *, s32); /* extern */
s32 func_80097C20(M2C_UNK);                         /* extern */
M2C_UNK func_80097C40(M2C_UNK, s32);                /* extern */
M2C_UNK func_80097D10(M2C_UNK *);                   /* extern */
s32 func_8009A840();                                /* extern */
void func_800907FC();                               /* static */
extern s32 D_800AF500;
extern M2C_UNK *D_800AF504;
extern M2C_UNK *D_800AF508;
extern M2C_UNK *D_800AF50C;
extern M2C_UNK *D_800AF510;
extern M2C_UNK *D_800AF514;
extern M2C_UNK *D_800AF518;
extern s32 D_800AF540;
extern u32 D_800B0A70;
extern M2C_UNK D_800C3B10;
extern M2C_UNK D_800CB430;
extern M2C_UNK D_800CC5E0;
extern M2C_UNK D_800CCB90;
extern M2C_UNK D_800CCBA8;
extern M2C_UNK D_800CCBB0;
extern M2C_UNK D_800CCBC8;
extern M2C_UNK D_800CCBD0;
extern M2C_UNK D_800CCBE8;
extern M2C_UNK D_800E0328;
extern s32 D_A430000C;
extern M2C_UNK func_800908E0;
extern M2C_UNK func_8009A960;

INCLUDE_ASM("asm/nonmatchings/libultra/80090590", func_80090590);

INCLUDE_ASM("asm/nonmatchings/libultra/80090590", func_80090630);

void func_800907FC(void) {
    M2C_UNK sp10;
    s32 var_s0;

    func_80096A90(&D_800CCB90, &D_800CCBA8, 1);
    func_80096A90(&D_800CCBB0, &D_800CCBC8, 1);
    func_80096E60(0x12, &D_800CCB90, 0);
    func_80096E60(0x13, &D_800CCBB0, 0);
loop_1:
    func_80096C00(&D_800CCB90, 0, 1);
    var_s0 = 0;
    func_80091104();
    do {
        var_s0 += func_800962E0(&sp10, 1, 9);
    } while (var_s0 == 0);
    func_80096C00(&D_800CCBB0, 0, 1);
    func_80091170();
    goto loop_1;
}

asm(".balign 16");

INCLUDE_RODATA("asm/nonmatchings/libultra/80090590", D_800C3B10);
