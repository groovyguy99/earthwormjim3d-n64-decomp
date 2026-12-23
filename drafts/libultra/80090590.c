#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
void __osDevMgrMain();                               /* extern */
M2C_UNK __osPiCreateAccessQueue();                            /* extern */
M2C_UNK __osPiGetAccess();                            /* extern */
M2C_UNK __osPiRelAccess();                            /* extern */
s32 __osRdbSend(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, void (*)(), s32 *, M2C_UNK *, s32); /* extern */
s32 osGetThreadPri(M2C_UNK);                         /* extern */
M2C_UNK osSetThreadPri(M2C_UNK, s32);                /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
s32 __osDisableInt();                                /* extern */
void osReadHost();                               /* static */
extern s32 D_800AF500;
extern M2C_UNK *D_800AF504;
extern M2C_UNK *D_800AF508;
extern M2C_UNK *D_800AF50C;
extern M2C_UNK *D_800AF510;
extern M2C_UNK *D_800AF514;
extern M2C_UNK *D_800AF518;
extern s32 D_800AF540;
extern u32 D_800B0A70;
extern M2C_UNK D_800C3B10;
extern M2C_UNK D_800CB430;
extern M2C_UNK D_800CC5E0;
extern M2C_UNK osReadHostQueue;
extern M2C_UNK osReadHostMsg;
extern M2C_UNK osReadHostDoneQueue;
extern M2C_UNK osReadHostDoneMsg;
extern M2C_UNK D_800CCBD0;
extern M2C_UNK D_800CCBE8;
extern M2C_UNK D_800E0328;
extern s32 D_A430000C;
extern M2C_UNK __osEPiRawStartDma;
extern M2C_UNK __osPiRawStartDma;

s32 osSetIntMask(s32 arg0) {
    s32 var_t2;

    var_t2 = D_A430000C;
    if (var_t2 != 0) {
        var_t2 |= (((u32) D_800B0A70 >> 0x10) ^ -1) & 0x3F;
    }
    D_A430000C = (s32) *(&D_800C3B10 + ((u32) (arg0 & 0x3F0000 & D_800B0A70) >> 0xF));
    M2C_ERROR(/* mtc0 $t4, $12 */);
    return (M2C_ERROR(/* mfc0 $12 */) & 0xFF01) | ((D_800B0A70 ^ -1) & 0xFF00) | (var_t2 << 0x10);
}

void osCreatePiManager(s32 arg0, M2C_UNK *arg1, M2C_UNK *arg2, M2C_UNK arg3) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s3;

    if (D_800AF500 == 0) {
        osCreateMesgQueue(arg1, arg2, arg3);
        osCreateMesgQueue(&D_800CCBD0, &D_800CCBE8, 1);
        if (D_800AF540 == 0) {
            __osPiCreateAccessQueue();
        }
        osSetEventMesg(8, &D_800CCBD0, 0x22222222);
        var_s3 = -1;
        temp_v0 = osGetThreadPri(0);
        if (temp_v0 < arg0) {
            var_s3 = temp_v0;
            osSetThreadPri(0, arg0);
        }
        temp_v0_2 = __osDisableInt();
        D_800AF500 = 1;
        D_800AF510 = &D_800E0328;
        D_800AF514 = &__osPiRawStartDma;
        D_800AF518 = &__osEPiRawStartDma;
        D_800AF50C = &D_800CCBD0;
        D_800AF504 = &D_800CB430;
        D_800AF508 = arg1;
        osCreateThread(&D_800CB430, 0, __osDevMgrMain, &D_800AF500, &D_800CC5E0, arg0);
        osStartThread(&D_800CB430);
        osCreateThread(&D_800CC5E0, 0, osReadHost, NULL, &osReadHostQueue, arg0 - 1);
        osStartThread(&D_800CC5E0);
        __osRestoreInt(temp_v0_2);
        if (var_s3 != -1) {
            osSetThreadPri(0, var_s3);
        }
    }
}

void osReadHost(void) {
    M2C_UNK sp10;
    s32 var_s0;

    osCreateMesgQueue(&osReadHostQueue, &osReadHostMsg, 1);
    osCreateMesgQueue(&osReadHostDoneQueue, &osReadHostDoneMsg, 1);
    osSetEventMesg(0x12, &osReadHostQueue, 0);
    osSetEventMesg(0x13, &osReadHostDoneQueue, 0);
loop_1:
    osRecvMesg(&osReadHostQueue, 0, 1);
    var_s0 = 0;
    __osPiGetAccess();
    do {
        var_s0 += __osRdbSend(&sp10, 1, 9);
    } while (var_s0 == 0);
    osRecvMesg(&osReadHostDoneQueue, 0, 1);
    __osPiRelAccess();
    goto loop_1;
}
