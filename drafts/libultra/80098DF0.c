#include "common.h"

M2C_UNK osRecvMesg(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK __osSiRawStartDma(M2C_UNK, void *);             /* extern */
M2C_UNK __osSiGetAccess(M2C_UNK *);                   /* extern */
M2C_UNK __osSiRelAccess();                            /* extern */
s32 __osPfsSelectBank(void *, M2C_UNK);                 /* extern */
s32 __osContRamRead(s32, s32, M2C_UNK, M2C_UNK *);    /* extern */
s8 __osContAddressCrc(M2C_UNK);                          /* extern */
extern M2C_UNK D_800CDE30;
extern M2C_UNK D_800CDE6C;
extern s8 D_800E0D68;

s32 __osEepStatus(void *arg0, s8 arg1) {
    s32 var_s0;
    s32 var_v1;
    void *temp_s2;
    void *temp_s2_2;
    void *var_v0;

    temp_s2 = (M2C_FIELD(arg0, s32 *, 8) << 6) + &D_800CDE30;
    if (!(M2C_FIELD(arg0, s32 *, 0) & 8)) {
        return 5;
    }
    __osSiGetAccess(&D_800CDE30);
    *(&D_800CDE6C + (M2C_FIELD(arg0, s32 *, 8) << 6)) = 1;
    var_v1 = 0x1F;
    temp_s2_2 = temp_s2 + M2C_FIELD(arg0, s32 *, 8);
    var_v0 = temp_s2_2 + 0x1F;
    do {
        M2C_FIELD(var_v0, s8 *, 6) = arg1;
        var_v1 -= 1;
        var_v0 -= 1;
    } while (var_v1 >= 0);
    D_800E0D68 = 0xFE;
    __osSiRawStartDma(1, (M2C_FIELD(arg0, s32 *, 8) << 6) + &D_800CDE30);
    osRecvMesg(M2C_FIELD(arg0, s32 *, 4), 0, 1);
    __osSiRawStartDma(0, (M2C_FIELD(arg0, s32 *, 8) << 6) + &D_800CDE30);
    osRecvMesg(M2C_FIELD(arg0, s32 *, 4), 0, 1);
    var_s0 = M2C_FIELD(temp_s2_2, u8 *, 2) & 0xC0;
    if (var_s0 == 0) {
        if (arg1 == 0) {
            if (M2C_FIELD(temp_s2_2, u8 *, 0x26) != 0) {
                var_s0 = 4;
            }
        } else if (M2C_FIELD(temp_s2_2, u8 *, 0x26) != 0xEB) {
            var_s0 = 4;
        }
    }
    __osSiRelAccess();
    return var_s0;
}

s32 __osPfsRWInode(s32 arg0, void *arg1, s32 arg2) {
    M2C_UNK sp10;
    s8 sp30;
    s8 sp31;
    s8 sp32;
    s8 sp33;
    s8 sp34;
    s8 sp35;
    M2C_UNK sp50;
    s32 var_v0;
    s32 var_v1;
    s8 *var_a2;
    s8 *var_a3;
    s8 *var_s0;

    M2C_FIELD(arg1, s32 *, 4) = arg0;
    M2C_FIELD(arg1, s32 *, 8) = arg2;
    M2C_FIELD(arg1, s8 *, 0x65) = 0xFF;
    M2C_FIELD(arg1, s32 *, 0) = 0;
    var_v0 = __osPfsSelectBank(arg1, 0xFE);
    if (var_v0 == 2) {
        var_v0 = __osPfsSelectBank(arg1, 0x80);
    }
    if (var_v0 == 0) {
        var_v0 = __osContRamRead(arg0, arg2, 0x400, &sp10);
        if (var_v0 == 2) {
            var_v0 = 4;
        }
        if (var_v0 == 0) {
            if (sp2F != 0xFE) {
                var_v0 = __osPfsSelectBank(arg1, 0x80);
                if (var_v0 == 2) {
                    var_v0 = 4;
                }
                if (var_v0 == 0) {
                    var_v0 = __osContRamRead(arg0, arg2, 0x400, &sp10);
                    if (var_v0 == 2) {
                        var_v0 = 4;
                    }
                    if (var_v0 == 0) {
                        if (sp2F != 0x80) {
                            goto block_14;
                        }
                        if (!(M2C_FIELD(arg1, s32 *, 0) & 8)) {
                            var_s0 = (arg2 << 6) + &D_800CDE30;
                            sp30 = 0xFF;
                            sp31 = 0x23;
                            sp32 = 1;
                            sp33 = 3;
                            sp34 = 0xC0;
                            sp35 = __osContAddressCrc(0x600);
                            if (arg2 != 0) {
                                var_v1 = 0;
                                if (arg2 > 0) {
                                    do {
                                        *var_s0 = 0;
                                        var_v1 += 1;
                                        var_s0 += 1;
                                    } while (var_v1 < arg2);
                                }
                            }
                            var_a2 = &sp30;
                            var_a3 = var_s0;
                            if (((s32) var_a2 | (s32) var_s0) & 3) {
                                do {
                                    M2C_FIELD(var_a3, s8 *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, s8 *, 0));
                                    M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
                                    M2C_FIELD(var_a3, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 8));
                                    M2C_FIELD(var_a3, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0xC));
                                    var_a2 += 0x10;
                                    var_a3 += 0x10;
                                } while (var_a2 != &sp50);
                            } else {
                                do {
                                    M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
                                    M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                                    M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                                    M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                                    var_a2 += 0x10;
                                    var_a3 += 0x10;
                                } while (var_a2 != &sp50);
                            }
                            M2C_FIELD(var_a3, s8 *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, s8 *, 0));
                            M2C_FIELD(var_a3, s8 *, 4) = (s8) M2C_FIELD(var_a2, s8 *, 4);
                            M2C_FIELD(var_a3, s8 *, 5) = (s8) M2C_FIELD(var_a2, s8 *, 5);
                            M2C_FIELD(var_a3, s8 *, 6) = (s8) M2C_FIELD(var_a2, s8 *, 6);
                            M2C_FIELD(var_s0, s8 *, 0x27) = 0xFE;
                        }
                        M2C_FIELD(arg1, s32 *, 0) = 8;
                        var_v0 = 0;
                        /* Duplicate return node #27. Try simplifying control flow for better match */
                        return var_v0;
                    }
                    /* Duplicate return node #27. Try simplifying control flow for better match */
                    return var_v0;
                }
                /* Duplicate return node #27. Try simplifying control flow for better match */
                return var_v0;
            }
block_14:
            return 0xB;
        }
        /* Duplicate return node #27. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
