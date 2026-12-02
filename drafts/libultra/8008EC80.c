#include "common.h"

s32 func_8008EB80(s32);                             /* extern */
s32 func_8008EBCC();                                /* extern */
s32 func_8008F110(s32, s32);                        /* extern */
M2C_UNK func_8008F288();                            /* extern */
s32 func_8008F5D0(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
s32 func_8008F66C(u32);                             /* extern */
M2C_UNK func_8008F6B0(M2C_UNK *, s32 *);            /* extern */
s32 osAiSetFrequency(s32);                             /* extern */
M2C_UNK osAiSetNextBuffer(s32, s32);                    /* extern */
s32 func_80094A2C(s32, s32 *, s32, s32);            /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, void (*)(), M2C_UNK, s32, s32); /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
u32 osAiGetLength();                                /* extern */
s32 osAiGetStatus();                                /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
void func_8008EDBC();                               /* static */
extern M2C_UNK D_800A2FE0;
extern void *D_800AF2D0;
extern void *D_800AF2EC;
extern M2C_UNK D_800BE2E0;
extern M2C_UNK D_800CB210;
extern s32 D_800CB3C0;
extern s32 D_800CB3C4;
extern s32 D_800CB3C8;
extern M2C_UNK D_800E83A0;

void func_8008EC80(void *arg0, M2C_UNK arg1, s8 arg2) {
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s8 sp34;
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    u32 var_s0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    sp1C = temp_v0;
    sp18 = temp_v0;
    sp20 = M2C_FIELD(arg0, s32 *, 0x28);
    sp28 = func_8008F110(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x3C));
    sp34 = arg2;
    var_s0 = 0;
    sp30 = osAiSetFrequency(M2C_FIELD(arg0, s32 *, 0x2C));
    sp2C = func_8008EBCC();
    func_8008F6B0(&D_800E83A0, &sp18);
    temp_s1 = func_8008F5D0(M2C_FIELD(arg0, s32 *, 0x34), sp30, arg1, 0x1E);
    D_800CB3C8 = func_8008EB80(M2C_FIELD(arg0, s32 *, 0x30) * 8);
    D_800CB3C4 = func_8008EB80(0x18);
    do {
        temp_a0 = var_s0 * 8;
        var_s0 += 1;
        *(temp_a0 + D_800CB3C4) = func_8008EB80(temp_s1 * 4);
    } while (var_s0 < 3U);
    temp_v0_2 = func_8008EB80(0x2000);
    D_800CB3C0 = temp_v0_2;
    osCreateThread(&D_800CB210, 3, func_8008EDBC, 0, temp_v0_2 + 0x2000, M2C_FIELD(arg0, s32 *, 0xC));
    osStartThread(&D_800CB210);
}

void func_8008EDBC(void) {
    s32 sp10;
    s32 sp14;
    M2C_UNK *sp18;
    M2C_UNK *sp1C;
    s32 sp20;
    s32 temp_a0;
    s32 temp_s0;
    s32 var_s1;
    u32 temp_s2;
    void *temp_s0_2;

    sp18 = &D_800A2FE0;
    sp1C = &D_800BE2E0;
    sp10 = D_800CB3C8;
    var_s1 = 0;
    M2C_FIELD(D_800AF2EC, M2C_UNK (**)(void *), 0)(D_800AF2EC);
loop_1:
    M2C_FIELD(D_800AF2EC, M2C_UNK (**)(), 4)();
    temp_s0 = osAiGetStatus();
    temp_s2 = osAiGetLength() >> 2;
    if (temp_s0 & 0x80000000) {
        goto loop_1;
    }
    func_8008F288();
    if ((D_800AF2D0 != NULL) & (sp20 != 0)) {
        osAiSetNextBuffer(M2C_FIELD(D_800AF2D0, s32 *, 0), M2C_FIELD(D_800AF2D0, s32 *, 4) * 4);
    }
    temp_s0_2 = D_800CB3C4 + (var_s1 * 8);
    M2C_FIELD(temp_s0_2, s32 *, 4) = func_8008F66C(temp_s2);
    temp_a0 = func_80094A2C(D_800CB3C8, &sp20, osVirtualToPhysical(M2C_FIELD(temp_s0_2, s32 *, 0)), M2C_FIELD(temp_s0_2, s32 *, 4));
    if (sp20 != 0) {
        sp14 = ((s32) (temp_a0 - D_800CB3C8) >> 3) * 8;
        M2C_FIELD(D_800AF2EC, M2C_UNK (**)(s32 *), 8)(&sp10);
        D_800AF2D0 = temp_s0_2;
    }
    var_s1 = (var_s1 + 1) % 3;
    goto loop_1;
}
