#include "common.h"

s32 __osRdbSend(void *, s32, M2C_UNK);            /* extern */
M2C_UNK __rmonSendReply(s32 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK __rmonSendHeader(s32 *, s32, M2C_UNK, s32);    /* extern */
M2C_UNK __rmonSendData(u32, u32);                    /* extern */
M2C_UNK __osSpRawReadIo(s32 *, s32 *);                /* extern */
s32 __osSpRawWriteIo(u32, s32);                        /* extern */
s32 osVirtualToPhysical(u32, u32, M2C_UNK);         /* extern */
extern s32 D_800E0428;
extern u8 D_800E042C;
extern s16 D_800E042E;
extern s32 D_800E0434;
extern s32 D_800E0438;
extern s32 D_800E043C;
extern s32 D_800E0440;
extern s16 D_800E0444;
extern s32 D_800E0448;
extern s32 D_800E044C;
extern s32 D_800E0450;
extern s16 D_800E0454;
extern s32 D_800E0458;
extern s32 D_800E045C;
extern s32 D_800E0460;
extern s16 D_800E0464;
extern s32 D_800E0468;
extern s32 D_800E046C;
extern s32 D_800E0470;
extern s16 D_800E0474;
extern s32 D_800E0478;
extern s32 D_800E047C;
extern s32 D_800E0480;
extern s16 D_800E0484;
extern s32 D_800E0488;
extern s32 D_800E048C;
extern s32 D_800E0490;
extern s16 D_800E0494;
extern s32 D_800E0498;

void __rmonWriteWordTo(u32 arg0, s32 arg1) {
    do {

    } while (__osSpRawWriteIo(arg0, arg1) != 0);
}

s32 __rmonReadWordAt(s32 arg0) {
    s32 sp10;

    if ((u32) (arg0 + 0xFC000000) > 0xFFFFFFU) {
        return 0;
    }
    __osSpRawReadIo(&sp10);
    return sp10;
}

void __rmonMemcpy(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_v1;
    s32 var_a2;
    u8 *var_a0;
    u8 *var_a1;
    u8 temp_v0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2 - 1;
    if (arg2 != 0) {
        do {
            temp_v0 = *var_a1;
            var_a1 += 1;
            temp_v1 = var_a2;
            var_a2 -= 1;
            *var_a0 = temp_v0;
            var_a0 += 1;
        } while (temp_v1 != 0);
    }
}

void __rmonCopyWords(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 *var_a0;
    s32 *var_a1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a2;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2 - 1;
    if (arg2 != 0) {
        do {
            temp_v0 = *var_a1;
            var_a1 += 4;
            temp_v1 = var_a2;
            var_a2 -= 1;
            *var_a0 = temp_v0;
            var_a0 += 4;
        } while (temp_v1 != 0);
    }
}

s32 __rmonReadMem(void *arg0) {
    s32 sp10;
    s32 var_s0;
    s32 var_v0;
    u32 temp_a0;
    u32 temp_a1;
    u32 temp_s4;

    D_800E042C = M2C_FIELD(arg0, u8 *, 4);
    D_800E042E = 0;
    D_800E0434 = M2C_FIELD(arg0, s32 *, 0xC);
    temp_a0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_v0 = -5;
    if (temp_a0 != -1U) {
        temp_a1 = M2C_FIELD(arg0, u32 *, 0x14);
        if (temp_a1 >= 0x401U) {
            return -8;
        }
        if (M2C_FIELD(arg0, u8 *, 9) == 1) {
            if ((temp_a0 <= 0x04000FFFU) || ((u32) (temp_a0 + temp_a1) > 0x04001FFFU)) {
                if (temp_a0 > 0x03FFFFFFU) {
                    if ((u32) (temp_a0 + temp_a1) > 0x04000FFFU) {
                        return -5;
                    }
                    goto block_11;
                }
                goto block_10;
            }
            goto block_11;
        }
        if (osVirtualToPhysical(temp_a0, temp_a1, 0x04000000) == -1) {
block_10:
            return -5;
        }
block_11:
        temp_s4 = M2C_FIELD(arg0, u32 *, 0x10);
        D_800E0428 = M2C_FIELD(arg0, u32 *, 0x14) + 0x10;
        var_s0 = 0;
        sp10 = M2C_FIELD(arg0, u32 *, 0x14) + 0x10;
        do {
            var_s0 += __osRdbSend(&sp10 + var_s0, 4 - var_s0, 8);
        } while (var_s0 < 4);
        __rmonSendReply(&D_800E0428, 0x10, 1);
        __rmonSendData(temp_s4, M2C_FIELD(arg0, u32 *, 0x14));
        var_v0 = 0;
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

s32 __rmonWriteMem(void *arg0) {
    s32 sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    s32 sp20;
    s32 *var_s4;
    s32 temp_a0_2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v1;
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    u32 temp_a0;
    u32 temp_a0_3;
    u32 temp_a0_4;
    u32 temp_a1;
    u32 temp_s1_2;
    u32 temp_s2;
    u32 temp_v0;
    u32 var_a2;
    u8 *var_a1;
    u8 temp_v0_2;
    u8 var_v1;

    if ((M2C_FIELD(arg0, u8 *, 9) != 0) || (var_v0 = -5, (osVirtualToPhysical(M2C_FIELD(arg0, u32 *, 0x10)) != -1))) {
        temp_a1 = M2C_FIELD(arg0, u32 *, 0x14);
        if (temp_a1 >= 0x401U) {
            return -8;
        }
        temp_a0 = M2C_FIELD(arg0, u32 *, 0x10);
        if (temp_a0 > 0x03FFFFFFU) {
            temp_s1 = temp_a0 & 3;
            if ((u32) (temp_a0 + temp_a1) <= 0x04FFFFFFU) {
                if (temp_s1 != 0) {
                    var_v0 = -5;
                    if (temp_a1 == 1) {
                        temp_a0_2 = temp_a0 & ~3;
                        var_s0 = 0;
                        if ((u32) (temp_a0_2 + 0xFC000000) <= 0xFFFFFFU) {
                            __osSpRawReadIo((s32 *) temp_a0_2, &sp20);
                            var_s0 = sp20;
                        }
                        switch (temp_s1) {          /* irregular */
                        case 1:
                            var_v1 = var_s0 & 0xFF00FFFF;
                            var_v0_2 = M2C_FIELD(arg0, u8 *, 0x18) << 0x10;
                            break;
                        case 2:
                            var_v1 = var_s0 & 0xFFFF00FF;
                            var_v0_2 = M2C_FIELD(arg0, u8 *, 0x18) << 8;
                            break;
                        default:
                            var_v1 = M2C_FIELD(arg0, u8 *, 0x18);
                            var_v0_2 = var_s0 & ~0xFF;
                            break;
                        }
                        temp_s1_2 = M2C_FIELD(arg0, u32 *, 0x10) & ~3;
                        temp_a0_3 = temp_s1_2;
                        do {

                        } while (__osSpRawWriteIo(temp_a0_3, var_v0_2 | var_v1) != 0);
                        goto block_32;
                    }
                    /* Duplicate return node #33. Try simplifying control flow for better match */
                    return var_v0;
                }
                var_s4 = arg0 + 0x18;
                if (temp_a1 & 3) {
                    return -5;
                }
                var_s1 = (temp_a1 >> 2) - 1;
                if (var_s1 != -1) {
                    do {
                        temp_s2 = M2C_FIELD(arg0, u32 *, 0x10);
                        temp_s0 = *var_s4;
                        var_s4 += 4;
                        temp_a0_4 = temp_s2;
loop_27:
                        if (__osSpRawWriteIo(temp_a0_4, temp_s0) != 0) {
                            goto loop_27;
                        }
                        var_s1 -= 1;
                        M2C_FIELD(arg0, u32 *, 0x10) = (u32) (M2C_FIELD(arg0, u32 *, 0x10) + 4);
                    } while (var_s1 != -1);
                }
                goto block_32;
            }
        }
        temp_v0 = M2C_FIELD(arg0, u32 *, 0x14);
        var_a2 = M2C_FIELD(arg0, u32 *, 0x10);
        var_a1 = arg0 + 0x18;
        var_a0 = temp_v0 - 1;
        if (temp_v0 != 0) {
            do {
                temp_v0_2 = *var_a1;
                var_a1 += 1;
                temp_v1 = var_a0;
                var_a0 -= 1;
                *var_a2 = temp_v0_2;
                var_a2 += 1;
            } while (temp_v1 != 0);
        }
block_32:
        sp16 = 0;
        sp14 = M2C_FIELD(arg0, u8 *, 4);
        sp1C = M2C_FIELD(arg0, s32 *, 0xC);
        __rmonSendHeader(&sp10, 0x10, 1);
        var_v0 = 0;
        /* Duplicate return node #33. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

s32 __rmonListProcesses(void *arg0) {
    s32 sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    s16 sp20;
    s32 sp24;
    s32 var_a1;

    sp1C = 0;
    sp20 = 1;
    var_a1 = 0x3EA;
    if (M2C_FIELD(arg0, u8 *, 9) == 1) {
        var_a1 = 0x3E9;
    }
    sp24 = var_a1;
    sp16 = 0;
    sp14 = M2C_FIELD(arg0, u8 *, 4);
    __rmonSendHeader(&sp10, 0x18, 1);
    return 0;
}

s32 __rmonLoadProgram(void) {
    return -1;
}

s32 __rmonGetExeName(void *arg0) {
    u8 *temp_v1;
    u8 *temp_v1_2;
    u8 *var_a1;
    u8 *var_v1;
    u8 *var_v1_2;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;

    D_800E042E = 0;
    D_800E042C = M2C_FIELD(arg0, u8 *, 4);
    D_800E0434 = M2C_FIELD(arg0, s32 *, 0xC);
    var_a1 = &D_800E0428 + 0x11;
    if (M2C_FIELD(arg0, u8 *, 9) == 1) {
        temp_v1 = "imem";
        temp_v0 = *temp_v1;
        var_v1 = &temp_v1[1];
        M2C_FIELD(&D_800E0428, u8 *, 0x10) = temp_v0;
        if (temp_v0 != 0) {
            do {
                temp_v0_2 = *var_v1;
                var_v1 += 1;
                *var_a1 = temp_v0_2;
                var_a1 += 1;
            } while (temp_v0_2 != 0);
        }
    } else {
        temp_v1_2 = "rmon";
        temp_v0_3 = *temp_v1_2;
        var_v1_2 = &temp_v1_2[1];
        M2C_FIELD(&D_800E0428, u8 *, 0x10) = temp_v0_3;
        if (temp_v0_3 != 0) {
            do {
                temp_v0_4 = *var_v1_2;
                var_v1_2 += 1;
                *var_a1 = temp_v0_4;
                var_a1 += 1;
            } while (temp_v0_4 != 0);
        }
    }
    __rmonSendHeader(&D_800E0428, 0x18, 1);
    return 0;
}

s32 __rmonGetRegionCount(void *arg0) {
    s32 sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    s32 sp20;
    s32 var_a0;

    sp16 = 0;
    sp14 = M2C_FIELD(arg0, u8 *, 4);
    sp1C = M2C_FIELD(arg0, s32 *, 0xC);
    var_a0 = 5;
    if (M2C_FIELD(arg0, u8 *, 9) == 1) {
        var_a0 = 2;
    }
    sp20 = var_a0;
    __rmonSendHeader(&sp10, 0x14, 1);
    return 0;
}

s32 __rmonGetRegions(void *arg0) {
    s32 temp_a3;
    s32 temp_v0;

    temp_v0 = (-(M2C_FIELD(arg0, u8 *, 9) != 1) & 6) | 2;
    temp_a3 = (temp_v0 * 0x10) + 0x24;
    D_800E0428 = temp_a3;
    D_800E042E = 0;
    D_800E042C = M2C_FIELD(arg0, u8 *, 4);
    D_800E0454 = 7;
    D_800E044C = 0x04001000;
    D_800E0458 = 0x04001000;
    D_800E0438 = temp_v0;
    D_800E0450 = 0x1000;
    D_800E043C = 0x04000000;
    D_800E0440 = 0x1000;
    D_800E0444 = 3;
    D_800E0448 = 0x04000000;
    D_800E0434 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 >= 3) {
        D_800E045C = 0x88200000;
        D_800E0460 = 0x6130;
        D_800E0464 = 5;
        D_800E046C = 4;
        D_800E0470 = 0x200000;
        D_800E0480 = 0x800000;
        D_800E0468 = 0;
        D_800E0474 = 3;
        D_800E0478 = 0;
        D_800E047C = 0x04002000;
        D_800E0484 = 3;
        D_800E0488 = 0;
        D_800E048C = 0x88206130;
        D_800E0490 = 0x9000;
        D_800E0494 = 3;
        D_800E0498 = 0;
    }
    __rmonSendHeader(&D_800E0428, temp_a3, 1, temp_a3);
    return 0;
}
