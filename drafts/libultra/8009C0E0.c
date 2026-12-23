#include "common.h"

s32 __osRdbSend(s32 *, s32, M2C_UNK);             /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK __rmonExecute(M2C_UNK *);                   /* extern */
extern M2C_UNK D_800CDF60;
extern M2C_UNK D_800CDF78;
extern M2C_UNK *rdbDbgReadBuf;
extern M2C_UNK rmonCmdBuf;

s32 __osSetFpcCsr(void) {
    return M2C_ERROR(/* cfc1 */);
}

void __osSetSR(void) {
    M2C_ERROR(/* mtc0 $a0, $12 */);
}

void __rmonIOflush(s32 *arg0) {
    s32 *var_a0;
    u32 var_s0;

    var_s0 = 0;
    var_a0 = arg0;
    do {
        var_s0 += __osRdbSend(var_a0, 0x1B0 - var_s0, 2);
        var_a0 = arg0 + var_s0;
    } while (var_s0 < 0x1B0U);
}

void __rmonIOgetc(void) {
    s32 sp10;
    s32 var_s0;

    var_s0 = 0;
    do {
        var_s0 += __osRdbSend(&sp10, 1, 0xA);
    } while (var_s0 <= 0);
}

void __rmonIOputw(s32 arg0) {
    s32 *var_a0;
    s32 var_s0;

    var_s0 = 0;
    var_a0 = &arg0;
    do {
        var_s0 += __osRdbSend(var_a0, 4 - var_s0, 8);
        var_a0 = &arg0 + var_s0;
    } while (var_s0 < 4);
}

void __rmonIOhandler(void) {
    s32 sp10;
    s32 var_s0;

    osCreateMesgQueue(&D_800CDF60, &D_800CDF78, 1);
    osSetEventMesg(0x14, &D_800CDF60, 0);
    rdbDbgReadBuf = &rmonCmdBuf;
loop_1:
    osRecvMesg(&D_800CDF60, 0, 1);
    __rmonExecute(&rmonCmdBuf);
    rdbDbgReadBuf = &rmonCmdBuf;
    var_s0 = 0;
    do {
        var_s0 += __osRdbSend(&sp10, 1, 0xB);
    } while (var_s0 <= 0);
    goto loop_1;
}
