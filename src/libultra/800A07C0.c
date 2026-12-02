#include "common.h"

#include "m2c_macros.h"

extern s32 __osSpDeviceBusy(void);
extern M2C_UNK D_A0000000;
extern s32 D_A4080000;

u32 __osSpGetStatus(void) {
    return *(volatile u32 *)0xA4040010;
}

void __osSpSetStatus(u32 data) {
    *(volatile u32 *)0xA4040010 = data;
}

s32 __osSpSetPc(u32 pc) {
    register u32 stat = *(volatile u32 *)0xA4040010;
    if (!(stat & 1)) {
        return -1;
    }
    *(volatile u32 *)0xA4080000 = pc;
    return 0;
}

s32 __osSpRawReadIo(u32 devAddr, u32 *data) {
    if (__osSpDeviceBusy()) {
        return -1;
    }
    *data = *(volatile u32 *)(devAddr | 0xA0000000);
    return 0;
}
