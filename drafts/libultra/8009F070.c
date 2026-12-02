#include "common.h"

s32 __osRdbSend(void *, s32, M2C_UNK);            /* extern */
M2C_UNK __rmonWriteWordTo(M2C_UNK, s32);                /* extern */
s32 __rmonReadWordAt(M2C_UNK);                         /* extern */
M2C_UNK __rmonCopyWords(M2C_UNK *, void *, M2C_UNK);  /* extern */
void *__rmonFindThread(s32);                           /* extern */
M2C_UNK __rmonSendReply(s32 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK __rmonSendHeader(M2C_UNK *, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK __rmonSendData(M2C_UNK, M2C_UNK);            /* extern */
s32 __rmonRCPrunning();                                /* extern */
M2C_UNK __rmonStepRCP();                            /* extern */
extern s32 D_800D21D0;
extern s32 D_800D21D4;
extern s32 D_800D21D8;
extern s32 D_800D21DC;
extern s32 D_800D21E0;
extern s32 D_800D21E4;

s32 __rmonGetGRegisters(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    s32 sp20;
    M2C_UNK sp80;
    s32 spA8;
    s32 spAC;
    s32 spB0;
    M2C_UNK *var_a2_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_v0;
    u8 *var_a2;
    void *temp_v0;
    void *var_a0;
    void *var_a0_2;

    sp1C = M2C_FIELD(arg0, s32 *, 0xC);
    sp16 = 0;
    sp14 = M2C_FIELD(arg0, u8 *, 4);
    var_v0 = -2;
    if (M2C_FIELD(arg0, u8 *, 9) == 0) {
        temp_v0 = __rmonFindThread(M2C_FIELD(arg0, s32 *, 0xC));
        var_a1 = 1;
        if (temp_v0 == NULL) {
            return -2;
        }
        var_a0 = temp_v0 + 0x20;
        var_a2 = &sp14;
        do {
            temp_v1 = M2C_FIELD(var_a0, s32 *, 4);
            var_a1 += 1;
            var_a0 += 8;
            M2C_FIELD(var_a2, s32 *, 0x10) = temp_v1;
            var_a2 += 4;
        } while (var_a1 < 0x1A);
        var_a1_2 = 0x1C;
        var_a0_2 = temp_v0 + 0xE8;
        var_a2_2 = &sp80;
        do {
            temp_v1_2 = M2C_FIELD(var_a0_2, s32 *, 4);
            var_a1_2 += 1;
            var_a0_2 += 8;
            M2C_FIELD(var_a2_2, s32 *, 0x10) = temp_v1_2;
            var_a2_2 += 4;
        } while (var_a1_2 < 0x22);
        spA8 = M2C_FIELD(temp_v0, s32 *, 0x120);
        spAC = M2C_FIELD(temp_v0, s32 *, 0x11C);
        sp20 = 0;
        spB0 = M2C_FIELD(temp_v0, s32 *, 0x118);
        __rmonSendHeader(&sp10, 0xA4, 1, temp_v0);
        var_v0 = 0;
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

s32 __rmonSetGRegisters(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_v0;
    void *temp_v0;
    void *var_a1;
    void *var_a1_2;
    void *var_a3;
    void *var_a3_2;

    var_v0 = -2;
    if (M2C_FIELD(arg0, u8 *, 9) == 0) {
        temp_v0 = __rmonFindThread(M2C_FIELD(arg0, s32 *, 0xC));
        var_a2 = 1;
        if (temp_v0 == NULL) {
            return -2;
        }
        var_a1 = temp_v0 + 0x20;
        var_a3 = arg0 + 4;
        do {
            temp_a0 = M2C_FIELD(var_a3, s32 *, 0x10);
            var_a3 += 4;
            var_a2 += 1;
            M2C_FIELD(var_a1, s32 *, 0) = (s32) (temp_a0 >> 0x1F);
            M2C_FIELD(var_a1, s32 *, 4) = temp_a0;
            var_a1 += 8;
        } while (var_a2 < 0x1A);
        var_a2_2 = 0x1C;
        var_a1_2 = temp_v0 + 0xE8;
        var_a3_2 = arg0 + 0x70;
        do {
            temp_a0_2 = M2C_FIELD(var_a3_2, s32 *, 0x10);
            var_a3_2 += 4;
            var_a2_2 += 1;
            M2C_FIELD(var_a1_2, s32 *, 0) = (s32) (temp_a0_2 >> 0x1F);
            M2C_FIELD(var_a1_2, s32 *, 4) = temp_a0_2;
            var_a1_2 += 8;
        } while (var_a2_2 < 0x22);
        M2C_FIELD(temp_v0, s32 *, 0x120) = (s32) M2C_FIELD(arg0, s32 *, 0x98);
        M2C_FIELD(temp_v0, s32 *, 0x11C) = (s32) M2C_FIELD(arg0, s32 *, 0x9C);
        M2C_FIELD(temp_v0, s32 *, 0x118) = (s32) M2C_FIELD(arg0, s32 *, 0xA0);
        sp1C = M2C_FIELD(arg0, s32 *, 0xC);
        sp16 = 0;
        sp14 = M2C_FIELD(arg0, u8 *, 4);
        __rmonSendHeader(&sp10, 0x10, 1, var_a3_2);
        var_v0 = 0;
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

s32 __rmonGetFRegisters(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    M2C_UNK sp20;
    s32 spA0;
    s32 spA8;
    void *temp_v0;

    if (M2C_FIELD(arg0, u8 *, 9) == 0) {
        spA8 = 0;
        temp_v0 = __rmonFindThread(M2C_FIELD(arg0, s32 *, 0xC));
        if (temp_v0 != NULL) {
            __rmonCopyWords(&sp20, temp_v0 + 0x130, 0x20);
            spA0 = M2C_FIELD(temp_v0, s32 *, 0x12C);
            sp16 = 0;
            sp14 = M2C_FIELD(arg0, u8 *, 4);
            sp1C = M2C_FIELD(arg0, s32 *, 0xC);
            __rmonSendHeader(&sp10, 0x98, 1);
            return 0;
        }
    }
    return -2;
}

s32 __rmonSetFRegisters(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    s32 sp20;
    void *temp_v0;

    if (M2C_FIELD(arg0, u8 *, 9) == 0) {
        sp20 = 0;
        temp_v0 = __rmonFindThread(M2C_FIELD(arg0, s32 *, 0xC));
        if (temp_v0 != NULL) {
            __rmonCopyWords(temp_v0 + 0x130, arg0 + 0x10, 0x20);
            M2C_FIELD(temp_v0, s32 *, 0x12C) = (s32) M2C_FIELD(arg0, s32 *, 0x90);
            sp1C = M2C_FIELD(arg0, s32 *, 0xC);
            sp16 = 0;
            sp14 = M2C_FIELD(arg0, u8 *, 4);
            __rmonSendHeader(&sp10, 0x10, 1);
            return 0;
        }
    }
    return -2;
}

s32 rmonGetRcpRegister(s32 arg0) {
    s32 temp_s0;

    if (__rmonRCPrunning() != 0) {
        return 0;
    }
    D_800D21D0 = __rmonReadWordAt(0x04080000);
    D_800D21D4 = __rmonReadWordAt(0x04001000);
    D_800D21D8 = __rmonReadWordAt(0x04000000);
    __rmonWriteWordTo(0x04001000, ((arg0 & 0x1F) << 0x10) | 0xAC000000);
    __rmonWriteWordTo(0x04080000, 0);
    __rmonStepRCP();
    temp_s0 = __rmonReadWordAt(0x04000000);
    __rmonWriteWordTo(0x04000000, D_800D21D8);
    __rmonWriteWordTo(0x04001000, D_800D21D4);
    __rmonWriteWordTo(0x04080000, D_800D21D0);
    return temp_s0;
}

s32 __rmonGetSRegs(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    s32 spA0;
    s32 spA4;
    s32 spA8;
    s32 spAC;
    s32 spB0;
    s32 spB4;
    s32 spB8;
    s32 spBC;
    M2C_UNK *var_s1;
    s32 var_s0;
    s32 var_v0;

    var_v0 = -4;
    if (__rmonRCPrunning() == 0) {
        sp1C = M2C_FIELD(arg0, s32 *, 0xC);
        var_s1 = &sp10;
        var_s0 = 0;
        sp16 = 0;
        sp14 = M2C_FIELD(arg0, u8 *, 4);
        D_800D21D0 = __rmonReadWordAt(0x04080000);
        D_800D21D4 = __rmonReadWordAt(0x04001000);
        D_800D21D8 = __rmonReadWordAt(0x04000000);
        do {
            __rmonWriteWordTo(0x04001000, ((var_s0 & 0x1F) << 0x10) | 0xAC000000);
            __rmonWriteWordTo(0x04080000, 0);
            var_s0 += 1;
            __rmonStepRCP();
            M2C_FIELD(var_s1, s32 *, 0x10) = __rmonReadWordAt(0x04000000);
            var_s1 += 4;
        } while (var_s0 < 0x20);
        __rmonWriteWordTo(0x04000000, D_800D21D8);
        __rmonWriteWordTo(0x04001000, D_800D21D4);
        __rmonWriteWordTo(0x04080000, D_800D21D0);
        spA0 = __rmonReadWordAt(0x04040004);
        spA4 = __rmonReadWordAt(0x04040000);
        spA8 = __rmonReadWordAt(0x04040008);
        spAC = __rmonReadWordAt(0x04080000) + 0x04001000;
        spB0 = __rmonReadWordAt(0x0404000C);
        spB4 = __rmonReadWordAt(0x04040010);
        spB8 = __rmonReadWordAt(0x04040014);
        spBC = __rmonReadWordAt(0x04040018);
        __rmonSendHeader(&sp10, 0xB0, 1);
        var_v0 = 0;
    }
    return var_v0;
}

s32 __rmonSetSRegs(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    s32 temp_a1;
    s32 var_s0;
    s32 var_v0;
    void *var_s1;

    var_v0 = -4;
    if (__rmonRCPrunning() == 0) {
        D_800D21D0 = __rmonReadWordAt(0x04080000);
        D_800D21D4 = __rmonReadWordAt(0x04001000);
        var_s0 = 0;
        var_s1 = arg0;
        D_800D21D8 = __rmonReadWordAt(0x04000000);
        do {
            temp_a1 = M2C_FIELD(var_s1, s32 *, 0x10);
            var_s1 += 4;
            __rmonWriteWordTo(0x04000000, temp_a1);
            __rmonWriteWordTo(0x04001000, ((var_s0 & 0x1F) << 0x10) | 0x8C000000);
            __rmonWriteWordTo(0x04080000, 0);
            var_s0 += 1;
            __rmonStepRCP();
        } while (var_s0 < 0x20);
        __rmonWriteWordTo(0x04000000, D_800D21D8);
        __rmonWriteWordTo(0x04001000, D_800D21D4);
        __rmonWriteWordTo(0x04080000, D_800D21D0);
        __rmonWriteWordTo(0x04040004, M2C_FIELD(arg0, s32 *, 0x90));
        __rmonWriteWordTo(0x04040000, M2C_FIELD(arg0, s32 *, 0x94));
        __rmonWriteWordTo(0x04080000, M2C_FIELD(arg0, s32 *, 0x9C) & 0xFFF);
        __rmonWriteWordTo(0x0404000C, M2C_FIELD(arg0, s32 *, 0xA0));
        __rmonWriteWordTo(0x04040010, M2C_FIELD(arg0, s32 *, 0xA4));
        sp1C = M2C_FIELD(arg0, s32 *, 0xC);
        sp16 = 0;
        sp14 = M2C_FIELD(arg0, u8 *, 4);
        __rmonSendHeader(&sp10, 0x10, 1);
        var_v0 = 0;
    }
    return var_v0;
}

s32 __rmonGetVRegs(void *arg0) {
    s32 sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    s32 sp220;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_v0;

    var_v0 = -4;
    if (__rmonRCPrunning() == 0) {
        sp1C = M2C_FIELD(arg0, s32 *, 0xC);
        var_s0 = 0;
        sp16 = 0;
        sp10 = 0x210;
        sp220 = 0x210;
        sp14 = M2C_FIELD(arg0, u8 *, 4);
        do {
            var_s0 += __osRdbSend(&sp220 + var_s0, 4 - var_s0, 8);
        } while (var_s0 < 4);
        __rmonSendReply(&sp10, 0x10, 1);
        D_800D21D0 = __rmonReadWordAt(0x04080000);
        D_800D21D4 = __rmonReadWordAt(0x04001000);
        D_800D21D8 = __rmonReadWordAt(0x04000000);
        D_800D21DC = __rmonReadWordAt(0x04000004);
        D_800D21E0 = __rmonReadWordAt(0x04000008);
        var_s0_2 = 0;
        D_800D21E4 = __rmonReadWordAt(0x0400000C);
        do {
            __rmonWriteWordTo(0x04001000, ((((var_s0_2 & 0x1F) << 0x10) | 0xE8000000) & 0xFFFF07FF) | 0x2000);
            __rmonWriteWordTo(0x04080000, 0);
            var_s0_2 += 1;
            __rmonStepRCP();
            __rmonSendData(0x04000000, 0x10);
        } while (var_s0_2 < 0x20);
        __rmonWriteWordTo(0x04000000, D_800D21D8);
        __rmonWriteWordTo(0x04000004, D_800D21DC);
        __rmonWriteWordTo(0x04000008, D_800D21E0);
        __rmonWriteWordTo(0x0400000C, D_800D21E0);
        __rmonWriteWordTo(0x04001000, D_800D21D4);
        __rmonWriteWordTo(0x04080000, D_800D21D0);
        var_v0 = 0;
    }
    return var_v0;
}

s32 __rmonSetVRegs(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;

    var_v0 = -4;
    if (__rmonRCPrunning() == 0) {
        D_800D21D0 = __rmonReadWordAt(0x04080000);
        D_800D21D4 = __rmonReadWordAt(0x04001000);
        D_800D21D8 = __rmonReadWordAt(0x04000000);
        D_800D21DC = __rmonReadWordAt(0x04000004);
        D_800D21E0 = __rmonReadWordAt(0x04000008);
        var_s0 = 0;
        var_s1 = 0x10;
        D_800D21E4 = __rmonReadWordAt(0x0400000C);
        do {
            __rmonCopyWords((M2C_UNK *)0x04000000, arg0 + var_s1, 4);
            __rmonWriteWordTo(0x04001000, ((((var_s0 & 0x1F) << 0x10) | 0xC8000000) & 0xFFFF07FF) | 0x2000);
            __rmonWriteWordTo(0x04080000, 0);
            var_s1 += 4;
            __rmonStepRCP();
            var_s0 += 1;
        } while (var_s0 < 0x20);
        __rmonWriteWordTo(0x04000000, D_800D21D8);
        __rmonWriteWordTo(0x04000004, D_800D21DC);
        __rmonWriteWordTo(0x04000008, D_800D21E0);
        __rmonWriteWordTo(0x0400000C, D_800D21E0);
        __rmonWriteWordTo(0x04001000, D_800D21D4);
        __rmonWriteWordTo(0x04080000, D_800D21D0);
        sp1C = M2C_FIELD(arg0, s32 *, 0xC);
        sp16 = 0;
        sp14 = M2C_FIELD(arg0, u8 *, 4);
        __rmonSendHeader(&sp10, 0x10, 1);
        var_v0 = 0;
    }
    return var_v0;
}

s32 __rmonGetRegisterContents(s32 arg0, s32 arg1, s32 arg2) {
    u32 temp_v1;
    u32 var_s0;
    void *temp_v0;

    if (arg0 == 0) {
        temp_v1 = arg2 - 1;
        if (temp_v1 < 0x19U) {
            var_s0 = temp_v1;
            goto block_4;
        }
        var_s0 = arg2 - 3;
        if ((u32) (arg2 - 0x1C) < 4U) {
block_4:
            temp_v0 = __rmonFindThread(arg1);
            if (temp_v0 == NULL) {
                goto block_5;
            }
            return M2C_FIELD((temp_v0 + (var_s0 * 4)), s32 *, 0x20);
        }
block_5:
        return 0;
    }
    return rmonGetRcpRegister(arg2);
}
