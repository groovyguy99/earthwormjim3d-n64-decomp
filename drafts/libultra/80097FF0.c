#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK __osSetCompare(s32, s32);                   /* extern */
M2C_UNK osSendMesg(s32, s32, M2C_UNK, u32);      /* extern */
s32 __osDisableInt();                                /* extern */
s32 osGetCount();                                   /* extern */
void __osSetTimerIntr(u32 arg0, u32 arg1, M2C_UNK, u32); /* static */
u32 __osInsertTimer(M2C_UNK *arg0);                   /* static */
extern void *D_800AF888;
extern M2C_UNK *D_800AF8A0;
extern s32 D_800D27A8;
extern s32 __osProfileOverflowBin;
extern u32 __osProfileList;
extern s32 __osViIntrCount;
extern s32 D_800E0180;
extern s32 D_800E0184;
extern s32 D_800E1AA0;
extern u32 __osProfileListEnd;
extern M2C_UNK __osProfTimerQ;

void __osTimerServicesInit(void) {
    D_800E0180 = 0;
    D_800E0184 = 0;
    D_800D27A8 = 0;
    __osViIntrCount = 0;
    M2C_FIELD(D_800AF8A0, s32 *, 0x10) = 0;
    M2C_FIELD(D_800AF8A0, s32 *, 0x14) = 0;
    M2C_FIELD(D_800AF8A0, s32 *, 8) = 0;
    M2C_FIELD(D_800AF8A0, s32 *, 0xC) = 0;
    M2C_FIELD(D_800AF8A0, M2C_UNK **, 4) = (M2C_UNK *) D_800AF8A0;
    M2C_FIELD(D_800AF8A0, M2C_UNK **, 0) = D_800AF8A0;
    M2C_FIELD(D_800AF8A0, s32 *, 0x18) = 0;
    M2C_FIELD(D_800AF8A0, s32 *, 0x1C) = 0;
}

void __osTimerInterrupt(void) {
    M2C_UNK *temp_s0;
    s32 temp_a0_2;
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_3;
    u16 *temp_v1_4;
    u32 temp_a0;
    u32 temp_a1;
    u32 temp_a1_2;
    u32 temp_v0_2;
    u32 temp_v1_2;
    u32 var_a1;
    void *var_a0;

    if (*D_800AF8A0 != D_800AF8A0) {
loop_1:
        temp_s0 = *D_800AF8A0;
        if (temp_s0 == D_800AF8A0) {
            __osSetCompare(0);
            D_800E1AA0 = 0;
            return;
        }
        temp_v0 = osGetCount();
        temp_v1 = D_800E1AA0;
        D_800E1AA0 = temp_v0;
        temp_v0_2 = temp_v0 - temp_v1;
        temp_v1_2 = M2C_FIELD(temp_s0, u32 *, 0x10);
        if ((temp_v1_2 > 0U) || ((temp_v1_2 == 0) && (temp_v0_2 < (u32) M2C_FIELD(temp_s0, u32 *, 0x14)))) {
            temp_a1 = M2C_FIELD(temp_s0, u32 *, 0x14);
            temp_a1_2 = temp_a1 - temp_v0_2;
            temp_a0 = (M2C_FIELD(temp_s0, u32 *, 0x10) - 0) - (temp_a1 < temp_v0_2);
            M2C_FIELD(temp_s0, u32 *, 0x10) = temp_a0;
            M2C_FIELD(temp_s0, u32 *, 0x14) = temp_a1_2;
            __osSetTimerIntr(temp_a0, temp_a1_2, 0, temp_v0_2);
            return;
        }
        *M2C_FIELD(temp_s0, M2C_UNK ***, 4) = M2C_FIELD(temp_s0, M2C_UNK **, 0);
        M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0), M2C_UNK ***, 4) = (M2C_UNK **) M2C_FIELD(temp_s0, M2C_UNK ***, 4);
        temp_a0_2 = M2C_FIELD(temp_s0, s32 *, 0x18);
        M2C_FIELD(temp_s0, M2C_UNK **, 0) = NULL;
        M2C_FIELD(temp_s0, M2C_UNK ***, 4) = NULL;
        if (temp_a0_2 != 0) {
            if (temp_a0_2 != &__osProfTimerQ) {
                osSendMesg(temp_a0_2, M2C_FIELD(temp_s0, s32 *, 0x1C), 0, temp_v0_2);
            } else {
                var_a1 = __osProfileList;
                temp_a2 = M2C_FIELD(D_800AF888, s32 *, 0x11C);
                if (var_a1 < (u32) __osProfileListEnd) {
                    var_a0 = var_a1 + 0xC;
loop_13:
                    temp_v1_3 = temp_a2 - M2C_FIELD(var_a0, s32 *, -4);
                    if (temp_v1_3 >= 0) {
                        if ((M2C_FIELD(var_a0, s32 *, 0) - temp_a2) > 0) {
                            temp_v1_4 = ((temp_v1_3 >> 2) * 2) + *var_a1;
                            *temp_v1_4 += 1;
                        } else {
                            goto block_17;
                        }
                    } else {
block_17:
                        var_a1 += 0x10;
                        var_a0 += 0x10;
                        if (var_a1 >= (u32) __osProfileListEnd) {
                            goto block_18;
                        }
                        goto loop_13;
                    }
                } else {
block_18:
                    __osProfileOverflowBin += 1;
                }
            }
        }
        if ((M2C_FIELD(temp_s0, u32 *, 8) != 0) || (M2C_FIELD(temp_s0, u32 *, 0xC) != 0)) {
            M2C_FIELD(temp_s0, u32 *, 0x10) = (u32) M2C_FIELD(temp_s0, u32 *, 8);
            M2C_FIELD(temp_s0, u32 *, 0x14) = (u32) M2C_FIELD(temp_s0, u32 *, 0xC);
            __osInsertTimer(temp_s0);
        }
        goto loop_1;
    }
}

void __osSetTimerIntr(u32 arg0, u32 arg1) {
    s32 temp_s2;
    s32 temp_v0;

    temp_s2 = __osDisableInt();
    temp_v0 = osGetCount();
    D_800E1AA0 = temp_v0;
    __osSetCompare(arg1 + temp_v0, temp_v0);
    __osRestoreInt(temp_s2);
}

u32 __osInsertTimer(M2C_UNK *arg0) {
    M2C_UNK *var_a2;
    s32 temp_a1;
    s32 temp_a3;
    u32 temp_v0;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 var_s0;
    u32 var_s1;

    var_a2 = *D_800AF8A0;
    var_s0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_s1 = M2C_FIELD(arg0, u32 *, 0x14);
    temp_a3 = __osDisableInt();
    if (var_a2 != D_800AF8A0) {
loop_3:
        temp_v1 = M2C_FIELD(var_a2, u32 *, 0x10);
        if ((temp_v1 < var_s0) || ((var_s0 == temp_v1) && ((u32) M2C_FIELD(var_a2, u32 *, 0x14) < var_s1))) {
            temp_v0 = M2C_FIELD(var_a2, u32 *, 0x10);
            temp_v1_2 = M2C_FIELD(var_a2, u32 *, 0x14);
            var_a2 = M2C_FIELD(var_a2, M2C_UNK **, 0);
            temp_a1 = var_s1 < temp_v1_2;
            var_s1 -= temp_v1_2;
            var_s0 = (var_s0 - temp_v0) - temp_a1;
            if (var_a2 != D_800AF8A0) {
                goto loop_3;
            }
        }
    }
    M2C_FIELD(arg0, u32 *, 0x10) = var_s0;
    M2C_FIELD(arg0, u32 *, 0x14) = var_s1;
    if (var_a2 != D_800AF8A0) {
        temp_v1_3 = M2C_FIELD(var_a2, u32 *, 0x14);
        M2C_FIELD(var_a2, s32 *, 0x10) = (s32) ((M2C_FIELD(var_a2, s32 *, 0x10) - var_s0) - (temp_v1_3 < var_s1));
        M2C_FIELD(var_a2, u32 *, 0x14) = (u32) (temp_v1_3 - var_s1);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = var_a2;
    M2C_FIELD(arg0, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(var_a2, M2C_UNK **, 4);
    *M2C_FIELD(var_a2, M2C_UNK **, 4) = arg0;
    M2C_FIELD(var_a2, M2C_UNK **, 4) = arg0;
    __osRestoreInt(temp_a3);
    return var_s0;
}

s32 __osProbeTLB(s32 arg0) {
    s32 var_v0;
    u32 temp_t3;

    M2C_ERROR(/* mtc0 $t1, $10 */);
    M2C_ERROR(/* unknown instruction: tlbp */);
    if (!(M2C_ERROR(/* mfc0 $0 */) & 0x80000000)) {
        M2C_ERROR(/* unknown instruction: tlbr */);
        temp_t3 = (u32) (M2C_ERROR(/* mfc0 $5 */) + 0x2000) >> 1;
        if (!(temp_t3 & arg0)) {
            var_v0 = M2C_ERROR(/* mfc0 $2 */);
        } else {
            var_v0 = M2C_ERROR(/* mfc0 $3 */);
        }
        if (var_v0 & 2) {
            M2C_ERROR(/* mtc0 $t0, $10 */);
            return ((var_v0 & 0x3FFFFFC0) << 6) + (arg0 & (temp_t3 - 1));
        }
        goto block_6;
    }
block_6:
    M2C_ERROR(/* mtc0 $t0, $10 */);
    return -1;
}
