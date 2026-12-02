#include "common.h"

s32 __osSpDeviceBusy(void) {
    register u32 stat = *(volatile u32 *)0xA4040010;
    if (stat & 0x1C) {
        return 1;
    }
    return 0;
}
