#include "common.h"

INCLUDE_ASM("asm/nonmatchings/libultra/80092770", alMainBusPull);

s32 alAuxBusParam(s32 *arg0, s32 arg1, s32 arg2) {
    s32 *buf = (s32 *)arg0[7];
    if (arg1 == 2) {
        buf[arg0[5]++] = arg2;
    }
    return 0;
}
