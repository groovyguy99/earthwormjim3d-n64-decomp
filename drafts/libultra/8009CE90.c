#include "common.h"

s32 __osPfsSelectBank(void *, s32);                     /* extern */
s32 __osContRamRead(s32, s32, u16, u8 *);             /* extern */
s32 __osContRamWrite(s32, s32, u16, u8 *, s32);        /* extern */
M2C_UNK __osContDataCrc(u8 *, u8 *, M2C_UNK);         /* extern */
s32 bcmp(void *, u8 *, M2C_UNK);           /* extern */
s32 osGetCount();                                   /* extern */
extern s32 D_800B0C90;
extern u8 D_800B0C94;
extern u8 D_800E9818;

s32 __osSumcalc(u8 *arg0, s32 arg1) {
    s32 var_a2;
    s32 var_v1;
    u8 *var_a0;

    var_a0 = arg0;
    var_v1 = 0;
    var_a2 = 0;
    if (arg1 > 0) {
        do {
            var_v1 += 1;
            var_a2 += *var_a0;
            var_a0 += 1;
        } while (var_v1 < arg1);
    }
    return var_a2 & 0xFFFF;
}

s32 __osIdCheckSum(u16 *arg0, u16 *arg1, u16 *arg2) {
    u16 *var_a0;
    u16 temp_v1;
    u32 temp_a3;

    var_a0 = arg0;
    temp_a3 = var_a0 + 0x1C;
    *arg2 = 0;
    *arg1 = 0;
    do {
        temp_v1 = *var_a0;
        *arg1 += temp_v1;
        var_a0 += 2;
        *arg2 += ~temp_v1;
    } while ((u32) var_a0 < temp_a3);
    return 0;
}

s32 __osRepairPackId(void *arg0, u8 *arg1, u8 *arg2) {
    u8 sp18;
    u8 sp38;
    s16 sp58;
    s16 sp5A;
    s16 sp5C;
    s16 sp5E;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_v0;
    s8 var_s2;
    u16 temp_v1;
    u8 *temp_a1;
    u8 *var_a0;
    u8 *var_a0_2;
    u8 *var_a0_3;
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_s2_2;
    u8 *var_v1;

    M2C_FIELD(arg2, s32 *, 0) = -1;
    M2C_FIELD(arg2, s32 *, 4) = osGetCount();
    M2C_FIELD(arg2, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg2, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg2, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg2, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    var_s2 = 0;
    if ((M2C_FIELD(arg0, u8 *, 0x65) == 0) || (var_v0 = __osPfsSelectBank(arg0, 0), (var_v0 == 0))) {
loop_3:
        var_v0 = __osPfsSelectBank(arg0, var_s2 & 0xFF);
        if (var_v0 == 0) {
            var_v0 = __osContRamRead(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0U, &sp18);
            var_v1 = &sp18 + 1;
            if (var_v0 == 0) {
                sp18 = var_s2 | 0x80;
                do {
                    *var_v1 = ~*var_v1;
                    var_v1 += 1;
                } while ((s32) var_v1 < (s32) (&sp18 + 0x20));
                var_v0 = __osContRamWrite(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0U, &sp18, 0);
                if (var_v0 == 0) {
                    var_v0 = __osContRamRead(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0U, &sp38);
                    var_s0 = 0;
                    if (var_v0 == 0) {
                        var_a1 = &sp18;
                        var_a0 = &sp38;
loop_10:
                        if (*var_a0 == *var_a1) {
                            var_a1 += 1;
                            var_s0 += 1;
                            var_a0 += 1;
                            if (var_s0 >= 0x20) {

                            } else {
                                goto loop_10;
                            }
                        }
                        if (var_s0 == 0x20) {
                            if (var_s2 > 0) {
                                var_v0 = __osPfsSelectBank(arg0, 0);
                                if (var_v0 == 0) {
                                    var_v0 = __osContRamRead(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0U, &sp18);
                                    if (var_v0 == 0) {
                                        if (sp18 == 0x80) {
                                            goto block_18;
                                        }
                                        goto block_19;
                                    }
                                }
                                /* Duplicate return node #33. Try simplifying control flow for better match */
                                return var_v0;
                            }
block_18:
                            var_s2 += 1;
                            if (var_s2 >= 0x3E) {
                                goto block_19;
                            }
                            goto loop_3;
                        }
block_19:
                        if ((M2C_FIELD(arg0, u8 *, 0x65) == 0) || (var_v0 = __osPfsSelectBank(arg0, 0), (var_v0 == 0))) {
                            var_a0_2 = arg2;
                            M2C_FIELD(arg2, s8 *, 0x1A) = var_s2;
                            M2C_FIELD(arg2, s16 *, 0x18) = (s16) ((var_s2 > 0) | (M2C_FIELD(arg1, u16 *, 0x18) & 0xFFFE));
                            M2C_FIELD(arg2, u16 *, 0x1E) = 0U;
                            M2C_FIELD(arg2, u16 *, 0x1C) = 0U;
                            M2C_FIELD(arg2, u8 *, 0x1B) = (u8) M2C_FIELD(arg1, u8 *, 0x1B);
                            do {
                                temp_v1 = *var_a0_2;
                                M2C_FIELD(arg2, u16 *, 0x1C) = (u16) (M2C_FIELD(arg2, u16 *, 0x1C) + temp_v1);
                                var_a0_2 += 2;
                                M2C_FIELD(arg2, u16 *, 0x1E) = (u16) (M2C_FIELD(arg2, u16 *, 0x1E) + ~temp_v1);
                                var_s0_2 = 0;
                            } while ((u32) var_a0_2 < (u32) (arg2 + 0x1C));
                            var_s2_2 = &sp18;
                            sp58 = 1;
                            sp5A = 3;
                            sp5C = 4;
                            sp5E = 6;
loop_24:
                            var_v0 = __osContRamWrite(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(var_s2_2, u16 *, 0x40), arg2, 1);
                            var_s0_2 += 1;
                            if (var_v0 == 0) {
                                var_s2_2 += 2;
                                if (var_s0_2 >= 4) {
                                    temp_v0 = __osContRamRead(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 1U, &sp18);
                                    var_a2 = arg2;
                                    if (temp_v0 != 0) {
                                        return temp_v0;
                                    }
                                    var_a0_3 = &sp18;
                                    temp_a1 = var_a2 + 0x20;
loop_30:
                                    var_a2 += 1;
                                    if (*var_a0_3 == *var_a2) {
                                        var_a0_3 += 1;
                                        if ((s32) var_a2 >= (s32) temp_a1) {
                                            var_v0 = 0;
                                            /* Duplicate return node #33. Try simplifying control flow for better match */
                                            return var_v0;
                                        }
                                        goto loop_30;
                                    }
                                    return 0xB;
                                }
                                goto loop_24;
                            }
                            /* Duplicate return node #33. Try simplifying control flow for better match */
                            return var_v0;
                        }
                        /* Duplicate return node #33. Try simplifying control flow for better match */
                        return var_v0;
                    }
                }
                /* Duplicate return node #33. Try simplifying control flow for better match */
                return var_v0;
            }
        }
        /* Duplicate return node #33. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

s32 __osCheckPackId(void *arg0, u8 *arg1) {
    u16 sp18;
    u16 sp1A;
    s16 sp1C;
    s16 sp1E;
    u16 sp20;
    u16 sp22;
    s32 temp_v0;
    s32 var_s0_2;
    s32 var_s3;
    s32 var_v0;
    u16 *var_s0;
    u16 *var_s1;
    u16 temp_a0;
    u16 temp_a2;
    u16 temp_v0_2;
    u8 *var_a1;

    if ((M2C_FIELD(arg0, u8 *, 0x65) == 0) || (var_v0 = __osPfsSelectBank(NULL), (var_v0 == 0))) {
        var_s3 = 1;
        var_s0 = &sp1A;
        sp18 = 1;
        sp1A = 3;
        sp1C = 4;
        sp1E = 6;
loop_3:
        var_v0 = __osContRamRead(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), *var_s0, arg1);
        var_a1 = arg1;
        if (var_v0 == 0) {
            sp22 = 0;
            sp20 = 0;
            do {
                temp_v0_2 = *var_a1;
                var_a1 += 2;
                temp_a2 = sp20 + temp_v0_2;
                temp_a0 = sp22 + ~temp_v0_2;
                sp20 = temp_a2;
                sp22 = temp_a0;
            } while ((u32) var_a1 < (u32) (arg1 + 0x1C));
            if ((M2C_FIELD(arg1, u16 *, 0x1C) != (temp_a2 & 0xFFFF)) || (M2C_FIELD(arg1, u16 *, 0x1E) != (temp_a0 & 0xFFFF))) {
                var_s3 += 1;
                var_s0 += 2;
                if (var_s3 >= 4) {
                    goto block_10;
                }
                goto loop_3;
            }
block_10:
            var_s0_2 = 0;
            if (var_s3 == 4) {
                return 0xA;
            }
            var_s1 = &sp18;
loop_13:
            if (var_s0_2 != var_s3) {
                temp_v0 = __osContRamWrite(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), *var_s1, arg1, 1);
                if (temp_v0 == 0) {
                    goto block_17;
                }
                return temp_v0;
            }
block_17:
            var_s0_2 += 1;
            var_s1 += 2;
            if (var_s0_2 >= 4) {
                var_v0 = 0;
                /* Duplicate return node #19. Try simplifying control flow for better match */
                return var_v0;
            }
            goto loop_13;
        }
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

s32 __osGetId(void *arg0) {
    u8 sp10;
    u16 sp2C;
    u8 sp30;
    u16 sp50;
    u16 sp52;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_v0;
    u16 temp_a0;
    u16 temp_a2;
    u16 temp_v0_2;
    u8 *temp_a1;
    u8 *temp_a1_2;
    u8 *var_a0;
    u8 *var_a1;
    u8 *var_s1;
    u8 temp_v1;

    if ((M2C_FIELD(arg0, u8 *, 0x65) == 0) || (var_v0 = __osPfsSelectBank(NULL), (var_v0 == 0))) {
        var_v0 = __osContRamRead(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 1U, &sp10);
        var_a1 = &sp10;
        if (var_v0 == 0) {
            sp52 = 0;
            sp50 = 0;
            do {
                temp_v0_2 = *var_a1;
                var_a1 += 2;
                temp_a2 = sp50 + temp_v0_2;
                temp_a0 = sp52 + ~temp_v0_2;
                sp50 = temp_a2;
                sp52 = temp_a0;
            } while ((u32) var_a1 < (u32) &sp2C);
            var_s1 = &sp10;
            if ((sp2C != (temp_a2 & 0xFFFF)) || (sp2E != (temp_a0 & 0xFFFF))) {
                temp_v0_3 = __osCheckPackId(arg0, var_s1, temp_a2, &sp2C);
                if (temp_v0_3 == 0xA) {
                    temp_a1 = var_s1;
                    var_s1 = &sp30;
                    temp_v0 = __osRepairPackId(arg0, temp_a1, var_s1);
                    if (temp_v0 != 0) {
                        return temp_v0;
                    }
                    goto block_11;
                }
                var_v0 = temp_v0_3;
                if (temp_v0_3 == 0) {
                    goto block_11;
                }
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return var_v0;
            }
block_11:
            var_a0 = var_s1;
            if (!(M2C_FIELD(var_s1, u16 *, 0x18) & 1)) {
                temp_a1_2 = var_s1;
                var_s1 = &sp30;
                var_v0 = __osRepairPackId(arg0, temp_a1_2, var_s1);
                if (var_v0 == 0) {
                    var_a0 = var_s1;
                    if (!(sp48 & 1)) {
                        return 0xB;
                    }
                    goto block_15;
                }
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return var_v0;
            }
block_15:
            __osContDataCrc(var_a0, arg0 + 0xC, 0x20);
            M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(var_s1, u8 *, 0x1B);
            temp_v1 = M2C_FIELD(var_s1, u8 *, 0x1A);
            M2C_FIELD(arg0, s32 *, 0x50) = 0x10;
            M2C_FIELD(arg0, s32 *, 0x54) = 8;
            M2C_FIELD(arg0, u8 *, 0x64) = temp_v1;
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) ((temp_v1 * 2) + 3);
            temp_v0_4 = (M2C_FIELD(arg0, u8 *, 0x64) + 1) * 8;
            M2C_FIELD(arg0, s32 *, 0x58) = temp_v0_4;
            M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (temp_v0_4 + (M2C_FIELD(arg0, u8 *, 0x64) * 8));
            temp_v0_5 = __osContRamRead(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 7U, arg0 + 0x2C);
            var_v0 = temp_v0_5 & -(temp_v0_5 != 0);
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return var_v0;
        }
    }
    return var_v0;
}

s32 __osCheckId(void *arg0) {
    u8 sp10;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    if (M2C_FIELD(arg0, u8 *, 0x65) != 0) {
        var_v1 = __osPfsSelectBank(NULL);
        if (var_v1 == 2) {
            var_v1 = __osPfsSelectBank(arg0, 0);
        }
        var_v0 = var_v1;
        if (var_v1 == 0) {
            goto block_4;
        }
    } else {
block_4:
        temp_v0 = __osContRamRead(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 1U, &sp10);
        if ((temp_v0 == 0) || ((var_v0 = temp_v0, (temp_v0 == 2)) && (var_v0 = __osContRamRead(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 1U, &sp10), (var_v0 == 0)))) {
            var_v0 = (bcmp(arg0 + 0xC, &sp10, 0x20) != 0) * 2;
        }
    }
    return var_v0;
}

s32 __osPfsReadWriteFile(void *arg0, u8 *arg1, s32 arg2, u8 arg3) {
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_s3;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a1_3;
    s32 var_a3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s5;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u8 *temp_a3;
    u8 *temp_a3_2;
    u8 *temp_s1;
    u8 *var_a1;
    u8 *var_a1_2;
    u8 *var_a2;
    u8 *var_s1;
    u8 *var_s1_2;
    u8 var_v1_2;

    if (!(arg2 & 0xFF) && ((arg3 & 0xFF) == D_800B0C94) && (M2C_FIELD(arg0, s32 *, 8) == D_800B0C90)) {
        __osContDataCrc(&D_800E9818, (u8 *)0x100);
        return 0;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x65) == 0) || (var_v0 = __osPfsSelectBank(arg0, 0), (var_v0 == 0))) {
        var_s5 = 1;
        if (!(arg3 & 0xFF)) {
            var_s5 = M2C_FIELD(arg0, s32 *, 0x60);
        }
        var_s0 = 0;
        if ((arg2 & 0xFF) == 1) {
            var_a1 = (var_s5 * 2) + arg1;
            var_a0 = 0;
            temp_a2 = (0x80 - var_s5) * 2;
            var_v1_2 = 0;
            if (temp_a2 > 0) {
                do {
                    var_a0 += 1;
                    var_v1_2 += *var_a1;
                    var_a1 += 1;
                } while (var_a0 < temp_a2);
            }
            M2C_FIELD(arg1, u8 *, 1) = var_v1_2;
            var_s0 = 0;
        }
        temp_s3 = (arg3 & 0xFF) * 8;
        var_v0_2 = 0 << 5;
loop_13:
        temp_s1 = arg1 + var_v0_2;
        if ((arg2 & 0xFF) == 1) {
            __osContRamWrite(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x54) + temp_s3 + var_s0) & 0xFFFF, temp_s1, 0);
            var_v1 = __osContRamWrite(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x58) + temp_s3 + var_s0) & 0xFFFF, temp_s1, 0);
        } else {
            var_v1 = __osContRamRead(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x54) + temp_s3 + var_s0) & 0xFFFF, temp_s1);
        }
        var_s0 += 1;
        if (var_v1 == 0) {
            var_v0_2 = var_s0 << 5;
            if (var_s0 >= 8) {
                if (!(arg2 & 0xFF)) {
                    var_a3 = 0;
                    var_a1_2 = (var_s5 * 2) + arg1;
                    temp_a2_2 = (0x80 - var_s5) * 2;
                    var_a0_2 = 0;
                    if (var_v1 < temp_a2_2) {
                        do {
                            var_a0_2 += 1;
                            var_a3 += *var_a1_2;
                            var_a1_2 += 1;
                        } while (var_a0_2 < temp_a2_2);
                    }
                    if ((var_a3 & 0xFF) != M2C_FIELD(arg1, u8 *, 1)) {
                        var_s0_2 = 0;
                        var_s1 = arg1;
                        do {
                            temp_a3 = var_s1;
                            var_s1 += 0x20;
                            __osContRamRead(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x58) + ((arg3 & 0xFF) * 8) + var_s0_2) & 0xFFFF, temp_a3);
                            var_s0_2 += 1;
                        } while (var_s0_2 < 8);
                        var_a2 = (var_s5 * 2) + arg1;
                        var_a0_3 = 0;
                        temp_v1 = (0x80 - var_s5) * 2;
                        var_a1_3 = 0;
                        if (temp_v1 > 0) {
                            do {
                                var_a0_3 += 1;
                                var_a1_3 += *var_a2;
                                var_a2 += 1;
                            } while (var_a0_3 < temp_v1);
                        }
                        if ((var_a1_3 & 0xFF) != M2C_FIELD(arg1, u8 *, 1)) {
                            return 3;
                        }
                        var_s0_3 = 0;
                        var_s1_2 = arg1;
                        do {
                            temp_a3_2 = var_s1_2;
                            var_s1_2 += 0x20;
                            __osContRamWrite(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x54) + ((arg3 & 0xFF) * 8) + var_s0_3) & 0xFFFF, temp_a3_2, 0);
                            var_s0_3 += 1;
                        } while (var_s0_3 < 8);
                        goto block_31;
                    }
                    goto block_31;
                }
block_31:
                D_800B0C94 = arg3;
                __osContDataCrc(arg1, &D_800E9818, 0x100);
                var_v0 = 0;
                D_800B0C90 = M2C_FIELD(arg0, s32 *, 8);
                /* Duplicate return node #32. Try simplifying control flow for better match */
                return var_v0;
            }
            goto loop_13;
        }
        return var_v1;
    }
    return var_v0;
}
