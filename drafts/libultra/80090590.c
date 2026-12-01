#include "common.h"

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

s32 func_80090590(s32 arg0) {
    s32 var_t2;

    var_t2 = D_A430000C;
    if (var_t2 != 0) {
        var_t2 |= (((u32) D_800B0A70 >> 0x10) ^ -1) & 0x3F;
    }
    D_A430000C = (s32) *(&D_800C3B10 + ((u32) (arg0 & 0x3F0000 & D_800B0A70) >> 0xF));
    M2C_ERROR(/* mtc0 $t4, $12 */);
    return (M2C_ERROR(/* mfc0 $12 */) & 0xFF01) | ((D_800B0A70 ^ -1) & 0xFF00) | (var_t2 << 0x10);
}

void func_80090630(s32 arg0, M2C_UNK *arg1, M2C_UNK *arg2, M2C_UNK arg3) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s3;

    if (D_800AF500 == 0) {
        func_80096A90(arg1, arg2, arg3);
        func_80096A90(&D_800CCBD0, &D_800CCBE8, 1);
        if (D_800AF540 == 0) {
            func_800910B0();
        }
        func_80096E60(8, &D_800CCBD0, 0x22222222);
        var_s3 = -1;
        temp_v0 = func_80097C20(0);
        if (temp_v0 < arg0) {
            var_s3 = temp_v0;
            func_80097C40(0, arg0);
        }
        temp_v0_2 = func_8009A840();
        D_800AF500 = 1;
        D_800AF510 = &D_800E0328;
        D_800AF514 = &func_8009A960;
        D_800AF518 = &func_800908E0;
        D_800AF50C = &D_800CCBD0;
        D_800AF504 = &D_800CB430;
        D_800AF508 = arg1;
        func_80097B50(&D_800CB430, 0, func_80090CF0, &D_800AF500, &D_800CC5E0, arg0);
        func_80097D10(&D_800CB430);
        func_80097B50(&D_800CC5E0, 0, func_800907FC, NULL, &D_800CCB90, arg0 - 1);
        func_80097D10(&D_800CC5E0);
        __osRestoreInt(temp_v0_2);
        if (var_s3 != -1) {
            func_80097C40(0, var_s3);
        }
    }
}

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
