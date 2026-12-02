#include "common.h"

extern s32 D_A4040010;

s32 __rmonRCPrunning(void) {
    s32 var_v0;

    var_v0 = 0;
    if (!(D_A4040010 & 3)) {
        var_v0 = 1;
    }
    return var_v0;
}

void __rmonIdleRCP(void) {
    do {

    } while (*(s32 *)0xA4040018 != 0);
    *(s32 *)0xA4040010 = 0x82;
    do {

    } while (!(*(void *)0xA4040010 & 3));
}

/* m2c failed on __rmonStepRCP:  */

void __rmonRunRCP(void) {
    *(s32 *)0xA430000C = 2;
    *(s32 *)0xA4040010 = 0x125;
}

M2C_UNK __rmonWriteWordTo(s32 *, s32);                  /* extern */
s32 __rmonReadWordAt(s32 *, void *);                   /* extern */
M2C_UNK __rmonSendHeader(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK osInvalICache(s32 *, M2C_UNK);              /* extern */
M2C_UNK osWritebackDCache(s32 *, M2C_UNK);          /* extern */
extern M2C_UNK D_800D2670;
extern M2C_UNK D_800D26F8;

s32 __rmonSetBreak(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    M2C_UNK *var_s2;
    s32 **var_s0;
    s32 *temp_v1;
    s32 var_v0;
    void *temp_a0;

    var_s2 = &D_800D2670;
    if (M2C_FIELD(arg0, u8 *, 9) == 1) {
        var_s2 = &D_800D26F8;
    }
    var_s0 = var_s2 + 8;
    temp_a0 = var_s2 + 0x80;
    if ((u32) var_s0 < (u32) temp_a0) {
loop_3:
        temp_v1 = *var_s0;
        if ((temp_v1 != 0) && (temp_v1 != M2C_FIELD(arg0, s32 **, 0x10))) {
            var_s0 += 8;
            if ((u32) var_s0 < (u32) temp_a0) {
                goto loop_3;
            }
        }
    }
    var_v0 = -0xA;
    if (var_s0 != temp_a0) {
        if (M2C_FIELD(var_s0, s32 **, 0) == NULL) {
            if (M2C_FIELD(arg0, u8 *, 9) == 1) {
                M2C_FIELD(var_s0, s32 *, 4) = __rmonReadWordAt(M2C_FIELD(arg0, s32 **, 0x10), arg0);
                __rmonWriteWordTo(M2C_FIELD(arg0, s32 **, 0x10), (((((s32) (var_s0 - var_s2) >> 3) + 0x10) & 0xFFFFF) << 6) | 0xD);
            } else {
                M2C_FIELD(var_s0, s32 *, 4) = (s32) *M2C_FIELD(arg0, s32 **, 0x10);
                *M2C_FIELD(arg0, s32 **, 0x10) = (((((s32) (var_s0 - var_s2) >> 3) + 0x10) & 0xFFFFF) << 6) | 0xD;
                osWritebackDCache(M2C_FIELD(arg0, s32 **, 0x10), 4);
                osInvalICache(M2C_FIELD(arg0, s32 **, 0x10), 4);
            }
            M2C_FIELD(var_s0, s32 **, 0) = M2C_FIELD(arg0, s32 **, 0x10);
        }
        sp16 = 0;
        sp14 = M2C_FIELD(arg0, u8 *, 4);
        sp20 = (s32) (var_s0 - var_s2) >> 3;
        sp1C = M2C_FIELD(arg0, s32 *, 0xC);
        sp24 = M2C_FIELD(var_s0, s32 *, 4);
        __rmonSendHeader(&sp10, 0x18, 1);
        var_v0 = 0;
    }
    return var_v0;
}

s32 __rmonListBreak(void) {
    return -1;
}

M2C_UNK __rmonWriteWordTo(s32 *, s32);                  /* extern */
s32 __rmonReadWordAt(s32 *);                           /* extern */
M2C_UNK __rmonSendHeader(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK osInvalICache(s32 *, M2C_UNK);              /* extern */
M2C_UNK osWritebackDCache(s32 *, M2C_UNK);          /* extern */
extern M2C_UNK D_800D2670;
extern M2C_UNK D_800D26F8;

s32 __rmonClearBreak(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    s32 sp20;
    s32 **var_s0;
    s32 *temp_a0_2;
    s32 *temp_a0_3;
    s32 temp_a0;
    s32 temp_v1;
    s32 var_v0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_a0 < 0x10) {
        temp_v1 = temp_a0 * 8;
        if (M2C_FIELD(arg0, u8 *, 9) == 1) {
            var_s0 = temp_v1 + &D_800D26F8;
            temp_a0_2 = M2C_FIELD(var_s0, s32 **, 0);
            var_v0 = -2;
            if (temp_a0_2 != NULL) {
                if ((__rmonReadWordAt(temp_a0_2) & 0xFC00003F) == 0xD) {
                    __rmonWriteWordTo(M2C_FIELD(var_s0, s32 **, 0), M2C_FIELD(var_s0, s32 *, 4));
                    M2C_FIELD(var_s0, s32 **, 0) = NULL;
                } else {
                    goto block_9;
                }
                goto block_10;
            }
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return var_v0;
        }
        var_s0 = temp_v1 + &D_800D2670;
        temp_a0_3 = M2C_FIELD(var_s0, s32 **, 0);
        if (temp_a0_3 == NULL) {
            goto block_6;
        }
        if ((*temp_a0_3 & 0xFC00003F) == 0xD) {
            *temp_a0_3 = M2C_FIELD(var_s0, s32 *, 4);
            osWritebackDCache(M2C_FIELD(var_s0, s32 **, 0), 4);
            osInvalICache(M2C_FIELD(var_s0, s32 **, 0), 4);
        }
block_9:
        *var_s0 = NULL;
block_10:
        sp16 = 0;
        sp14 = M2C_FIELD(arg0, u8 *, 4);
        sp1C = M2C_FIELD(arg0, s32 *, 0xC);
        sp20 = M2C_FIELD(arg0, s32 *, 0x10);
        __rmonSendHeader(&sp10, 0x18, 1);
        var_v0 = 0;
        return var_v0;
    }
block_6:
    return -2;
}

u32 __rmonReadWordAt(u32 *);                           /* extern */
s32 __rmonGetRegisterContents(s32, M2C_UNK, s32);               /* extern */

s32 __rmonGetBranchTarget(s32 arg0, M2C_UNK arg1, u32 *arg2) {
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_v0;
    s32 var_v0_2;
    u32 temp_v1;
    u32 var_a2;

    if (arg0 == 1) {
        var_a2 = __rmonReadWordAt(arg2);
    } else {
        var_a2 = *arg2;
    }
    temp_v1 = var_a2 >> 0x1A;
    switch (temp_v1) {
    case 0:
        var_v0_2 = (s32) var_a2 >> 0x10;
        if ((!(((s32) var_a2 >> 5) & 0x7FFF) && (var_v0_2 = (s32) var_a2 >> 0x10, ((var_a2 & 0x3F) == 8))) || (!(var_v0_2 & 0x1F) && ((var_a2 & 0x7FF) == 9))) {
            return __rmonGetRegisterContents(arg0, arg1, ((s32) var_a2 >> 0x15) & 0x1F);
        }
        return -1;
    case 1:
        temp_v1_2 = ((s32) var_a2 >> 0x10) & 0x1F;
        if (temp_v1_2 >= 0) {
            var_v0 = var_a2 << 0x10;
            if (temp_v1_2 >= 4) {
                if ((temp_v1_2 < 0x14) && (temp_v1_2 >= 0x10)) {
                    var_v0 = var_a2 << 0x10;
                    goto block_22;
                }
                goto block_23;
            }
block_22:
            return (s32) (arg2 + (var_v0 >> 0xE) + 4);
        }
    default:
block_23:
        /* Duplicate return node #24. Try simplifying control flow for better match */
        return -1;
    case 2:
    case 3:
        return ((u32) (var_a2 << 6) >> 4) | (((s32) (arg2 + 4) >> 0x1C) << 0x1C);
    case 6:
    case 7:
    case 22:
    case 23:
        if (!(((s32) var_a2 >> 0x10) & 0x1F)) {
            var_v0 = var_a2 << 0x10;
            goto block_22;
        }
        goto block_23;
    case 16:
    case 17:
    case 18:
    case 19:
        if ((((s32) var_a2 >> 0x15) & 0x1F) == 8) {
            temp_v1_3 = ((s32) var_a2 >> 0x10) & 0x1F;
            if ((temp_v1_3 < 4) && (temp_v1_3 >= 0)) {
            case 4:
            case 5:
            case 20:
            case 21:
                var_v0 = var_a2 << 0x10;
                goto block_22;
            }
            goto block_23;
        }
        /* Duplicate return node #24. Try simplifying control flow for better match */
        return -1;
    }
}

s32 __rmonGetBranchTarget(M2C_UNK, s32, void *);            /* extern */
M2C_UNK osInvalICache(s32, M2C_UNK);                /* extern */
M2C_UNK osWritebackDCache(s32, M2C_UNK);            /* extern */
extern s32 D_800D2670;
extern s32 D_800D2674;
extern void *D_800D26F0;
extern s32 D_800D26F4;

s32 __rmonSetSingleStepBreak(s32 arg0, void *arg1) {
    s32 var_a0;
    s32 var_s0;
    s32 var_v0;
    s32 var_v0_2;
    u32 temp_a0;
    u32 temp_v1;
    u32 var_v0_3;
    void *temp_s1;

    var_s0 = __rmonGetBranchTarget(0, arg0, arg1);
    if (var_s0 & 3) {
        var_s0 = (s32) (arg1 + 4);
        var_a0 = var_s0;
        D_800D2674 = M2C_FIELD(arg1, s32 *, 4);
        M2C_FIELD(arg1, s32 *, 4) = 0x40D;
        goto block_16;
    }
    var_v0 = 0;
    if (var_s0 != arg1) {
        temp_a0 = M2C_FIELD(arg1, u32 *, 0);
        temp_v1 = temp_a0 >> 0x1A;
        if (temp_v1 != 0) {
            if (temp_v1 < 4U) {
                var_v0_2 = 0;
                if (temp_v1 >= 2U) {
                    var_v0_2 = 1;
                }
            } else {
                var_v0_2 = 0;
            }
        } else {
            var_v0_3 = temp_a0 >> 0x10;
            if ((!((temp_a0 >> 5) & 0x7FFF) && (var_v0_3 = temp_a0 >> 0x10, ((temp_a0 & 0x3F) == 8))) || ((var_v0_2 = 0, ((var_v0_3 & 0x1F) == 0)) && (var_v0_2 = 0, ((temp_a0 & 0x7FF) == 9)))) {
                var_v0_2 = 1;
            }
        }
        temp_s1 = arg1 + 8;
        if ((var_v0_2 != 0) || (var_s0 == temp_s1)) {
            var_a0 = var_s0;
            D_800D2674 = *var_s0;
            *var_s0 = 0x40D;
block_16:
            osWritebackDCache(var_a0, 4);
            osInvalICache(var_s0, 4);
            D_800D2670 = var_s0;
            return 1;
        }
        D_800D2674 = *var_s0;
        *var_s0 = 0x40D;
        osWritebackDCache(var_s0, 4);
        osInvalICache(var_s0, 4);
        D_800D2670 = var_s0;
        if (temp_s1 != NULL) {
            D_800D26F4 = M2C_FIELD(arg1, s32 *, 8);
            M2C_FIELD(arg1, s32 *, 8) = 0x40D;
            osWritebackDCache((s32) temp_s1, 4);
            osInvalICache((s32) temp_s1, 4);
            D_800D26F0 = temp_s1;
        }
        var_v0 = 1;
        /* Duplicate return node #20. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

void __rmonInitBreakReply(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    M2C_FIELD(arg0, s16 *, 0x10) = 2;
    M2C_FIELD(arg0, s16 *, 0x24) = 2;
    M2C_FIELD(arg0, s16 *, 0x26) = 4;
    M2C_FIELD(arg0, s8 *, 4) = 4;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s16 *, 6) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0x4C;
}

M2C_UNK __rmonStopUserThreads(M2C_UNK);                     /* extern */
M2C_UNK __rmonCheckFaultedThreads();                            /* extern */
M2C_UNK osInvalICache(s32 *, M2C_UNK);              /* extern */
M2C_UNK osWritebackDCache(s32 *, M2C_UNK);          /* extern */
extern s32 *D_800D2670;
extern s32 D_800D2674;
extern s32 *D_800D26F0;
extern s32 D_800D26F4;

void __rmonHitBreak(void) {
    if (D_800D2670 != NULL) {
        if ((*D_800D2670 & 0xFC00003F) == 0xD) {
            *D_800D2670 = D_800D2674;
            osWritebackDCache(D_800D2670, 4);
            osInvalICache(D_800D2670, 4);
        }
        D_800D2670 = NULL;
    }
    if (D_800D26F0 != NULL) {
        if ((*D_800D26F0 & 0xFC00003F) == 0xD) {
            *D_800D26F0 = D_800D26F4;
            osWritebackDCache(D_800D26F0, 4);
            osInvalICache(D_800D26F0, 4);
        }
        D_800D26F0 = NULL;
    }
    __rmonStopUserThreads(0);
    __rmonCheckFaultedThreads();
}

M2C_UNK __rmonWriteWordTo(M2C_UNK, s32);                /* extern */
s32 __rmonReadWordAt(M2C_UNK);                         /* extern */
M2C_UNK __rmonGetThreadStatus(M2C_UNK, M2C_UNK, s32 *);     /* extern */
M2C_UNK __rmonSendHeader(s32 *, M2C_UNK, M2C_UNK);     /* extern */
extern s8 D_800EADD0;

void __rmonHitSpBreak(void) {
    s32 sp10;
    s8 sp14;
    s16 sp16;
    s32 sp1C;
    s16 sp20;
    s16 sp22;
    s16 sp34;
    s16 sp36;
    s32 sp40;

    __rmonWriteWordTo(0x04080000, __rmonReadWordAt(0x04080000) - 4);
    __rmonGetThreadStatus(1, 0x3E8, &sp10);
    sp1C = 1;
    sp20 = 2;
    sp34 = 2;
    sp36 = 4;
    sp14 = 4;
    sp22 = 0;
    sp40 = 0;
    sp16 = 0;
    sp10 = 0x4C;
    __rmonSendHeader(&sp10, 0x4C, 2);
    D_800EADD0 = 1;
}

M2C_UNK __rmonGetTCB();                            /* extern */
M2C_UNK __rmonStopUserThreads(M2C_UNK);                     /* extern */
M2C_UNK __rmonCheckFaultedThreads();                            /* extern */

void __rmonHitCpuFault(void) {
    __rmonGetTCB();
    __rmonStopUserThreads(0);
    __rmonCheckFaultedThreads();
}

M2C_UNK __rmonIOflush(void *);                      /* extern */
M2C_UNK __rmonGetThreadStatus(M2C_UNK, s32, s32 *);         /* extern */
M2C_UNK __rmonSendHeader(s32 *, M2C_UNK, M2C_UNK);     /* extern */
void *__osGetActiveQueue();                              /* extern */

void __rmonCheckFaultedThreads(void) {
    s32 sp10;
    s8 sp14;
    s16 sp16;
    s32 sp1C;
    s16 sp20;
    s16 sp22;
    s32 sp2C;
    s16 sp34;
    s16 sp36;
    s32 sp40;
    s32 temp_s0;
    s32 temp_v1;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_s0;
    void *var_s1;

    var_s1 = __osGetActiveQueue();
    if (M2C_FIELD(var_s1, s32 *, 4) != -1) {
        do {
            if ((u32) (M2C_FIELD(var_s1, s32 *, 4) - 1) < 0x7FU) {
                if (M2C_FIELD(var_s1, u16 *, 0x12) & 1) {
                    temp_v1 = *M2C_FIELD(var_s1, s32 **, 0x11C);
                    if ((temp_v1 & 0xFC00003F) == 0xD) {
                        var_a1 = M2C_FIELD(var_s1, s32 *, 0x14);
                        temp_s0 = temp_v1 >> 6;
                        if (var_a1 == 0) {
                            var_a1 = 0x3EB;
                        }
                        __rmonGetThreadStatus(0, var_a1, &sp10);
                        sp1C = 1;
                        sp20 = 2;
                        sp22 = 0;
                        sp40 = 0;
                        sp34 = 2;
                        sp36 = 4;
                        sp14 = 4;
                        sp16 = 0;
                        sp10 = 0x4C;
                        if (temp_s0 == 0xF) {
                            sp34 = 1;
                            sp36 = 2;
                        }
                        var_s0 = temp_s0 - 0x10;
                        if (temp_s0 < 0x10) {
                            var_s0 = 0;
                        }
                        if (var_s0 != 0) {
                            sp2C = 0xD;
                        }
                    } else {
                        var_a1_2 = M2C_FIELD(var_s1, s32 *, 0x14);
                        if (var_a1_2 == 0) {
                            var_a1_2 = 0x3EB;
                        }
                        __rmonGetThreadStatus(0, var_a1_2, &sp10);
                        sp1C = 1;
                        sp20 = 2;
                        sp22 = 0;
                        sp40 = 0;
                        sp34 = 2;
                        sp36 = 4;
                        sp14 = 4;
                        sp16 = 0;
                        sp10 = 0x4C;
                    }
                    __rmonSendHeader(&sp10, 0x4C, 2);
                }
                if (M2C_FIELD(var_s1, u16 *, 0x12) & 2) {
                    __rmonIOflush(var_s1);
                    var_a1_3 = M2C_FIELD(var_s1, s32 *, 0x14);
                    if (var_a1_3 == 0) {
                        var_a1_3 = 0x3EB;
                    }
                    __rmonGetThreadStatus(0, var_a1_3, &sp10);
                    sp1C = 1;
                    sp20 = 2;
                    sp22 = 0;
                    sp40 = 0;
                    sp34 = 2;
                    sp36 = 4;
                    sp14 = 4;
                    sp16 = 0;
                    sp10 = 0x4C;
                    sp34 = 1;
                    sp36 = 2;
                    __rmonSendHeader(&sp10, 0x4C, 2);
                }
            }
            var_s1 = M2C_FIELD(var_s1, void **, 0xC);
        } while (M2C_FIELD(var_s1, s32 *, 4) != -1);
    }
}
