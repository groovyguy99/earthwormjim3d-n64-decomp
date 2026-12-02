#include "common.h"

M2C_UNK osStartThread(void *);                      /* extern */
M2C_UNK __rmonWriteWordTo(M2C_UNK, s32);                /* extern */
s32 __rmonReadWordAt(s32 *);                           /* extern */
M2C_UNK __rmonSendHeader(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK osStopThread(void *);                      /* extern */
void *__osGetActiveQueue();                              /* extern */
s32 __rmonRCPrunning();                                /* extern */
M2C_UNK __rmonIdleRCP();                            /* extern */
M2C_UNK __rmonStepRCP();                            /* extern */
M2C_UNK __rmonRunRCP();                            /* extern */
s32 __rmonGetBranchTarget(M2C_UNK, M2C_UNK, s32);           /* extern */
s32 __rmonSetSingleStepBreak(s32, s32);                        /* extern */
M2C_UNK __rmonInitBreakReply(M2C_UNK *);                   /* extern */
extern M2C_UNK D_800E0428;
extern s32 D_800E0434;
extern s16 D_800E0438;
extern s32 D_800E043C;
extern u8 D_800EADD0;

void __rmonGetTCB(void) {
    s32 var_v0;
    void *var_a0;

    var_a0 = __osGetActiveQueue();
    if (M2C_FIELD(var_a0, s32 *, 4) != -1) {
        var_v0 = M2C_FIELD(var_a0, s32 *, 4);
loop_2:
        if (var_v0 == 0) {
            M2C_FIELD(var_a0, s32 *, 0x118) = (s32) ((M2C_FIELD(var_a0, s32 *, 0x118) & 0xFFFF00FE) | 0x6C01);
            return;
        }
        var_a0 = M2C_FIELD(var_a0, void **, 0xC);
        var_v0 = M2C_FIELD(var_a0, s32 *, 4);
        if (var_v0 == -1) {

        } else {
            goto loop_2;
        }
    }
}

void *__rmonFindThread(s32 arg0) {
    void *var_a0;
    void *var_v0;

    var_a0 = __osGetActiveQueue();
    if (arg0 <= 0) {
        return NULL;
    }
    var_v0 = NULL;
    if (M2C_FIELD(var_a0, s32 *, 4) != -1) {
loop_4:
        var_v0 = var_a0;
        if (M2C_FIELD(var_a0, s32 *, 0x14) != arg0) {
            var_a0 = M2C_FIELD(var_a0, void **, 0xC);
            var_v0 = NULL;
            if (M2C_FIELD(var_a0, s32 *, 4) != -1) {
                goto loop_4;
            }
        }
    }
    return var_v0;
}

s32 __rmonStopUserThreads(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s2;
    s32 var_v0;
    u32 var_v0_2;
    void *var_s0;

    var_s2 = 0;
    var_s0 = __osGetActiveQueue();
    if (arg0 != 0) {
        if (M2C_FIELD(var_s0, s32 *, 4) != -1) {
loop_2:
            if (M2C_FIELD(var_s0, s32 *, 0x14) != arg0) {
                var_s0 = M2C_FIELD(var_s0, void **, 0xC);
                if (M2C_FIELD(var_s0, s32 *, 4) != -1) {
                    goto loop_2;
                }
            }
            temp_v1 = M2C_FIELD(var_s0, s32 *, 4);
            if (temp_v1 == -1) {
                goto block_5;
            }
            var_v0 = 0;
            if ((u32) (temp_v1 - 1) < 0x7FU) {
                osStopThread(var_s0);
                var_s2 = arg0;
                goto block_13;
            }
            /* Duplicate return node #14. Try simplifying control flow for better match */
            return var_v0;
        }
block_5:
        return 0;
    }
    var_v0 = 0;
    if (M2C_FIELD(var_s0, s32 *, 4) != -1) {
        var_v0_2 = M2C_FIELD(var_s0, s32 *, 4) - 1;
        do {
            if (var_v0_2 < 0x7FU) {
                osStopThread(var_s0);
                var_s2 = -1;
            }
            var_s0 = M2C_FIELD(var_s0, void **, 0xC);
            temp_v0 = M2C_FIELD(var_s0, s32 *, 4);
            var_v0_2 = temp_v0 - 1;
        } while (temp_v0 != -1);
block_13:
        var_v0 = var_s2;
    }
    return var_v0;
}

s32 __rmonListThreads(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v1;
    void *var_a0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    var_v1 = 0x3EA;
    if (temp_v0 != -1) {
        var_v1 = temp_v0;
    }
    D_800E0434 = var_v1;
    if (M2C_FIELD(arg0, u8 *, 9) == 1) {
        D_800E0438 = 1;
        D_800E043C = 0x3E8;
    } else {
        var_a0 = __osGetActiveQueue();
        D_800E0438 = 0;
        if (M2C_FIELD(var_a0, s32 *, 4) != -1) {
            do {
                temp_v1 = M2C_FIELD(var_a0, s32 *, 0x14);
                if (temp_v1 != 0) {
                    M2C_FIELD(((M2C_FIELD(&D_800E0428, u16 *, 0x10) * 4) + &D_800E0428), s32 *, 0x14) = temp_v1;
                    M2C_FIELD(&D_800E0428, u16 *, 0x10) = (u16) (M2C_FIELD(&D_800E0428, u16 *, 0x10) + 1);
                }
                var_a0 = M2C_FIELD(var_a0, void **, 0xC);
            } while (M2C_FIELD(var_a0, s32 *, 4) != -1);
        }
    }
    M2C_FIELD(&D_800E0428, s16 *, 6) = 0;
    M2C_FIELD(&D_800E0428, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 4);
    __rmonSendHeader(&D_800E0428, (M2C_FIELD(&D_800E0428, u16 *, 0x10) * 4) + 0x14, 1);
    return 0;
}

s32 __rmonGetThreadStatus(s32 arg0, s32 arg1, M2C_UNK *arg2) {
    s32 *temp_a0;
    s32 temp_v1;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_v0;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 var_v0_2;
    void *var_a0;

    M2C_FIELD(arg2, s32 *, 0x14) = arg1;
    if (arg0 == 1) {
        var_v0 = 0x3E9;
    } else {
        var_v0 = 0x3EA;
    }
    M2C_FIELD(arg2, s32 *, 0x18) = var_v0;
    M2C_FIELD(arg2, s16 *, 0x10) = 1;
    M2C_FIELD(arg2, s16 *, 0x12) = 0;
    M2C_FIELD(arg2, s16 *, 0x24) = 0;
    M2C_FIELD(arg2, s16 *, 0x26) = 0;
    M2C_FIELD(arg2, s32 *, 0x30) = 0;
    if (arg0 == 1) {
        M2C_FIELD(arg2, void **, 0x2C) = (void *)0x04001000;
        M2C_FIELD(arg2, s32 *, 0x28) = 0x2A;
        if (__rmonRCPrunning() != 0) {
            M2C_FIELD(arg2, s32 *, 0xC) = 4;
            M2C_FIELD(arg2, s32 **, 0x20) = NULL;
            M2C_FIELD(arg2, s32 *, 0x1C) = 0;
        } else {
            M2C_FIELD(arg2, s32 *, 0xC) = arg0;
            temp_a0 = __rmonReadWordAt((s32 *)0x04080000) + 0x04001000;
            M2C_FIELD(arg2, s32 **, 0x20) = temp_a0;
            var_a1 = __rmonReadWordAt(temp_a0);
            if ((var_a1 & 0xFC00003F) == 0xD) {
                var_a1 = 0xD;
            }
            if (D_800EADD0 != 0) {
                M2C_FIELD(arg2, s16 *, 0x10) = 2;
                M2C_FIELD(arg2, s16 *, 0x24) = 2;
                M2C_FIELD(arg2, s16 *, 0x26) = 4;
            }
            M2C_FIELD(arg2, s32 *, 0x1C) = var_a1;
        }
        goto block_26;
    }
    var_a0 = __osGetActiveQueue();
    if (M2C_FIELD(var_a0, s32 *, 4) != -1) {
loop_12:
        if (M2C_FIELD(var_a0, s32 *, 0x14) != arg1) {
            var_a0 = M2C_FIELD(var_a0, void **, 0xC);
            if (M2C_FIELD(var_a0, s32 *, 4) != -1) {
                goto loop_12;
            }
        }
        temp_v1 = M2C_FIELD(var_a0, s32 *, 4);
        if (temp_v1 != -1) {
            M2C_FIELD(arg2, s32 *, 0x28) = temp_v1;
            temp_v1_2 = M2C_FIELD(var_a0, u16 *, 0x10);
            var_v0_2 = 1;
            if (temp_v1_2 != 0) {
                var_v0_2 = temp_v1_2;
            }
            M2C_FIELD(arg2, s32 *, 0xC) = (s32) var_v0_2;
            M2C_FIELD(arg2, s32 **, 0x20) = (s32 *) M2C_FIELD(var_a0, s32 **, 0x11C);
            var_a1_2 = *M2C_FIELD(var_a0, s32 **, 0x11C);
            if ((var_a1_2 & 0xFC00003F) == 0xD) {
                var_a1_2 = 0xD;
            }
            M2C_FIELD(arg2, s32 *, 0x1C) = var_a1_2;
            M2C_FIELD(arg2, void **, 0x2C) = var_a0;
            temp_v1_3 = M2C_FIELD(var_a0, u16 *, 0x12);
            if (temp_v1_3 & 1) {
                M2C_FIELD(arg2, s16 *, 0x10) = 2;
                M2C_FIELD(arg2, s16 *, 0x24) = 2;
                M2C_FIELD(arg2, s16 *, 0x26) = 4;
            } else if (temp_v1_3 & 2) {
                M2C_FIELD(arg2, s16 *, 0x10) = 2;
                M2C_FIELD(arg2, s16 *, 0x24) = 1;
                M2C_FIELD(arg2, s16 *, 0x26) = 2;
            }
block_26:
            return 0;
        }
        goto block_17;
    }
block_17:
    return -2;
}

s32 __rmonThreadStatus(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;

    if (__rmonGetThreadStatus((s32) M2C_FIELD(arg0, u8 *, 9), M2C_FIELD(arg0, s32 *, 0xC), &sp10) != 0) {
        return -2;
    }
    sp16 = 0;
    sp14 = M2C_FIELD(arg0, u8 *, 4);
    __rmonSendHeader(&sp10, 0x4C, 1);
    return 0;
}

s32 __rmonStopThread(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_2;
    s32 var_v0;
    u32 var_v0_2;
    u8 temp_v1;
    void *var_s0;

    temp_v1 = M2C_FIELD(arg0, u8 *, 9);
    switch (temp_v1) {                              /* irregular */
    case 0:
        temp_s1 = M2C_FIELD(arg0, s32 *, 0xC);
        var_s0 = __osGetActiveQueue();
        if (temp_s1 != 0) {
            if (M2C_FIELD(var_s0, s32 *, 4) != -1) {
loop_5:
                if (M2C_FIELD(var_s0, s32 *, 0x14) != temp_s1) {
                    var_s0 = M2C_FIELD(var_s0, void **, 0xC);
                    if (M2C_FIELD(var_s0, s32 *, 4) != -1) {
                        goto loop_5;
                    }
                }
                temp_v1_2 = M2C_FIELD(var_s0, s32 *, 4);
                if ((temp_v1_2 != -1) && ((u32) (temp_v1_2 - 1) < 0x7FU)) {
                    osStopThread(var_s0);
                }
            }
        } else if (M2C_FIELD(var_s0, s32 *, 4) != -1) {
            var_v0_2 = M2C_FIELD(var_s0, s32 *, 4) - 1;
            do {
                if (var_v0_2 < 0x7FU) {
                    osStopThread(var_s0);
                }
                var_s0 = M2C_FIELD(var_s0, void **, 0xC);
                temp_v0 = M2C_FIELD(var_s0, s32 *, 4);
                var_v0_2 = temp_v0 - 1;
            } while (temp_v0 != -1);
        }
block_20:
        var_v0 = -2;
        if (__rmonGetThreadStatus((s32) M2C_FIELD(arg0, u8 *, 9), M2C_FIELD(arg0, s32 *, 0xC), &sp10) == 0) {
            sp16 = 0;
            sp14 = M2C_FIELD(arg0, u8 *, 4);
            __rmonSendHeader(&sp10, 0x4C, 1);
            var_v0 = 0;
            if (sp1C == 1) {
                sp14 = 4;
                __rmonSendHeader(&sp10, 0x4C, 2);
                var_v0 = 0;
            }
        }
        return var_v0;
    case 1:
        if (__rmonRCPrunning() != 0) {
            __rmonIdleRCP();
            temp_v0_2 = __rmonReadWordAt((s32 *)0x04080000);
            if ((temp_v0_2 != 0) && !(__rmonGetBranchTarget(1, 0x3E8, temp_v0_2 + 0x04000FFC) & 3)) {
                __rmonStepRCP();
            }
        }
        goto block_20;
    default:
        return -4;
    }
}

s32 __rmonRunThread(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    M2C_UNK sp20;
    s32 var_v0;
    u8 temp_v1;
    void *var_s0;

    temp_v1 = M2C_FIELD(arg0, u8 *, 9);
    switch (temp_v1) {                              /* irregular */
    case 0:
        var_s0 = __osGetActiveQueue();
        if (M2C_FIELD(var_s0, s32 *, 4) != -1) {
loop_5:
            if (M2C_FIELD(var_s0, s32 *, 0x14) != M2C_FIELD(arg0, s32 *, 0xC)) {
                var_s0 = M2C_FIELD(var_s0, void **, 0xC);
                if (M2C_FIELD(var_s0, s32 *, 4) != -1) {
                    goto loop_5;
                }
            }
            if (M2C_FIELD(var_s0, s32 *, 4) == -1) {
                goto block_8;
            }
            var_v0 = -4;
            if (M2C_FIELD(var_s0, u16 *, 0x10) == 1) {
                M2C_FIELD(var_s0, u16 *, 0x12) = (u16) (M2C_FIELD(var_s0, u16 *, 0x12) & 0xFFFC);
                if (M2C_FIELD(arg0, s32 *, 0x10) & 2) {
                    M2C_FIELD(var_s0, s32 *, 0x11C) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
                }
                if (M2C_FIELD(arg0, s32 *, 0x10) & 1) {
                    var_v0 = -4;
                    if (__rmonSetSingleStepBreak(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(var_s0, s32 *, 0x11C)) != 0) {
                        goto block_26;
                    }
                } else {
block_26:
                    sp16 = 0;
                    sp14 = M2C_FIELD(arg0, u8 *, 4);
                    sp1C = M2C_FIELD(arg0, s32 *, 0xC);
                    __rmonSendHeader(&sp10, 0x10, 1);
                    var_v0 = 1;
                    if (1 != 0) {
                        osStartThread(var_s0);
                        var_v0 = 1;
                    }
                }
            }
            return var_v0;
        }
block_8:
        return -2;
    case 1:
        var_v0 = -4;
        if (__rmonRCPrunning() == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x10) & 2) {
                __rmonWriteWordTo(0x04080000, M2C_FIELD(arg0, s32 *, 0x14) + 0xFBFFF000);
            }
            if (M2C_FIELD(arg0, s32 *, 0x10) & 1) {
                if (!(__rmonGetBranchTarget(1, 0x3E8, __rmonReadWordAt((s32 *)0x04080000) + 0x04001000) & 3)) {
                    __rmonStepRCP();
                }
                __rmonStepRCP();
                D_800EADD0 = 1;
            } else {
                D_800EADD0 = 0;
                __rmonRunRCP();
            }
            sp16 = 0;
            sp14 = M2C_FIELD(arg0, u8 *, 4);
            sp1C = M2C_FIELD(arg0, s32 *, 0xC);
            __rmonSendHeader(&sp10, 0x10, 1);
            if (M2C_FIELD(arg0, s32 *, 0x10) & 1) {
                __rmonGetThreadStatus(1, 0x3E8, &sp20);
                __rmonInitBreakReply(&sp20);
                __rmonSendHeader(&sp20, 0x4C, 2);
            }
            return 0;
        }
        /* Duplicate return node #28. Try simplifying control flow for better match */
        return var_v0;
    default:
        return -4;
    }
}
