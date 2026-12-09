#include "common.h"

s32 __osDpDeviceBusy(void) {
    return (*(s32 *)0xA410000C & 0x100) != 0;
}
