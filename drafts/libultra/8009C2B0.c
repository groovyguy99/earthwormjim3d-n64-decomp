#include "common.h"

s32 __osSpDeviceBusy(M2C_UNK);                      /* extern */
s32 __osSpRawStartDma(M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 __osSpSetPc(s32);                               /* extern */
M2C_UNK __osSpSetStatus(M2C_UNK);                   /* extern */
M2C_UNK __osContDataCrc(M2C_UNK *, M2C_UNK);          /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
M2C_UNK osWritebackDCache(M2C_UNK *, M2C_UNK);      /* extern */
extern M2C_UNK D_800CDF80;
extern s32 D_800CDF84;
extern s32 D_800CDF90;
extern s32 D_800CDF98;
extern s32 D_800CDF9C;
extern s32 D_800CDFA0;
extern s32 D_800CDFA8;
extern s32 D_800CDFAC;
extern s32 D_800CDFB0;
extern s32 D_800CDFB8;
extern s32 D_800CDFBC;
extern M2C_UNK D_A0000000;

void osSpTaskLoad(void *arg0) {
    __osContDataCrc(&D_800CDF80, 0x40);
    if (D_800CDF90 != 0) {
        D_800CDF90 = osVirtualToPhysical(D_800CDF90);
    }
    if (D_800CDF98 != 0) {
        D_800CDF98 = osVirtualToPhysical(D_800CDF98);
    }
    if (D_800CDFA0 != 0) {
        D_800CDFA0 = osVirtualToPhysical(D_800CDFA0);
    }
    if (D_800CDFA8 != 0) {
        D_800CDFA8 = osVirtualToPhysical(D_800CDFA8);
    }
    if (D_800CDFAC != 0) {
        D_800CDFAC = osVirtualToPhysical(D_800CDFAC);
    }
    if (D_800CDFB0 != 0) {
        D_800CDFB0 = osVirtualToPhysical(D_800CDFB0);
    }
    if (D_800CDFB8 != 0) {
        D_800CDFB8 = osVirtualToPhysical(D_800CDFB8);
    }
    if (D_800CDF84 & 1) {
        D_800CDF98 = D_800CDFB8;
        D_800CDF9C = D_800CDFBC;
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & ~1);
        if (D_800CDF84 & 4) {
            D_800CDF90 = *((M2C_FIELD(arg0, s32 *, 0x38) + 0xBFC) | (s32) &D_A0000000);
        }
    }
    osWritebackDCache(&D_800CDF80, 0x40);
    __osSpSetStatus(0x2B00);
    do {

    } while (__osSpSetPc(0x04001000) == -1);
    do {

    } while (__osSpRawStartDma(1, 0x04000FC0, &D_800CDF80, 0x40) == -1);
    do {

    } while (__osSpDeviceBusy(1) != 0);
    do {

    } while (__osSpRawStartDma(1, 0x04001000, M2C_FIELD(&D_800CDF80, M2C_UNK **, 8), M2C_FIELD(&D_800CDF80, s32 *, 0xC)) == -1);
}

void osSpTaskStartGo(void) {
    do {

    } while (__osSpDeviceBusy() != 0);
    __osSpSetStatus(0x125);
}
