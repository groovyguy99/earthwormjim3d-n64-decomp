#include "common.h"

M2C_UNK osRecvMesg(s32, M2C_UNK *, M2C_UNK);     /* extern */
s32 __osSiRawStartDma(M2C_UNK, M2C_UNK *);              /* extern */
void __osPfsRequestOneChannel(s32 arg0, s8 arg1);              /* static */
void __osPfsGetOneChannelData(s32 arg0, M2C_UNK *arg1);        /* static */
extern s8 __osPfsInodeCacheBank;
extern s8 __osContLastCmd;
extern M2C_UNK __osPfsPifRam;
extern s32 __osPfsPifStatus;

s32 __osPfsGetStatus(s32 arg0, s32 arg1) {
    M2C_UNK sp10;
    M2C_UNK sp18;
    s32 temp_s0;
    s32 var_v0;

    __osPfsInodeCacheBank = 0xFA;
    __osPfsRequestOneChannel(arg1, 0);
    __osSiRawStartDma(1, &__osPfsPifRam);
    osRecvMesg(arg0, &sp18, 1);
    temp_s0 = __osSiRawStartDma(0, &__osPfsPifRam);
    osRecvMesg(arg0, &sp18, 1);
    __osPfsGetOneChannelData(arg1, &sp10);
    if (!(sp12 & 1) || (var_v0 = 2, ((sp12 & 2) == 0))) {
        if (((u16) sp12 & 0x1FF) != 0x100) {
            return 1;
        }
        var_v0 = 4;
        if (!(sp12 & 4)) {
            var_v0 = temp_s0;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

void __osPfsRequestOneChannel(s32 arg0, s8 arg1) {
    s8 sp0;
    s8 sp1;
    s8 sp2;
    s8 sp3;
    s8 sp4;
    s8 sp5;
    s32 *var_a2;
    s32 var_a3;

    var_a2 = &__osPfsPifStatus - 0x3C;
    var_a3 = 0;
    __osContLastCmd = 0xFE;
    __osPfsPifStatus = 1;
    sp0 = 1;
    sp1 = 3;
    sp2 = arg1;
    sp3 = 0xFF;
    sp4 = -1;
    sp5 = -1;
    if (arg0 > 0) {
        do {
            *var_a2 = 0;
            var_a3 += 1;
            var_a2 += 1;
        } while (var_a3 < arg0);
    }
    M2C_FIELD(var_a2, M2C_UNK *, 0) = M2C_UNALIGNED32(sp0);
    M2C_FIELD(var_a2, s8 *, 4) = sp4;
    M2C_FIELD(var_a2, s8 *, 5) = sp5;
    M2C_FIELD(var_a2, s8 *, 6) = 0xFE;
}

void __osPfsGetOneChannelData(s32 arg0, M2C_UNK *arg1) {
    M2C_UNK sp0;
    s8 sp4;
    s8 sp5;
    M2C_UNK *var_a2;
    s32 var_v1;
    u32 temp_v0;

    var_a2 = &__osPfsPifRam;
    var_v1 = 0;
    if (arg0 > 0) {
        do {
            var_v1 += 1;
            var_a2 += 1;
        } while (var_v1 < arg0);
    }
    sp0 = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
    sp4 = M2C_FIELD(var_a2, s8 *, 4);
    sp5 = M2C_FIELD(var_a2, s8 *, 5);
    temp_v0 = (u32) (sp1 & 0xC0) >> 4;
    M2C_FIELD(arg1, s8 *, 3) = (s8) temp_v0;
    if (temp_v0 == 0) {
        M2C_FIELD(arg1, s16 *, 0) = (s16) (sp3 | ((u8) sp4 << 8));
        M2C_FIELD(arg1, u8 *, 2) = (u8) sp5;
    }
}
