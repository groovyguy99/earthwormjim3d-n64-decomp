#include "common.h"

#include "m2c_macros.h"
M2C_UNK __osRestoreInt(s32);                                                   /* extern */
void __osDevMgrMain();                                                         /* extern */
M2C_UNK __osPiCreateAccessQueue();                                             /* extern */
M2C_UNK __osPiGetAccess();                                                     /* extern */
M2C_UNK __osPiRelAccess();                                                     /* extern */
s32 __osRdbSend(M2C_UNK *, M2C_UNK, M2C_UNK);                                  /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK);                      /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK);                               /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK);                           /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, void (*)(), s32 *, M2C_UNK *, s32); /* extern */
s32 osGetThreadPri(M2C_UNK);                                                   /* extern */
M2C_UNK osSetThreadPri(M2C_UNK, s32);                                          /* extern */
M2C_UNK osStartThread(M2C_UNK *);                                              /* extern */
s32 __osDisableInt();                                                          /* extern */
void osReadHost();                                                             /* static */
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
extern M2C_UNK D_800CCB90;
extern M2C_UNK D_800CCBA8;
extern M2C_UNK D_800CCBB0;
extern M2C_UNK D_800CCBC8;
extern M2C_UNK D_800CCBD0;
extern M2C_UNK D_800CCBE8;
extern M2C_UNK D_800E0328;
extern s32 D_A430000C;
extern M2C_UNK __osEPiRawStartDma;
extern M2C_UNK __osPiRawStartDma;

INCLUDE_ASM("asm/nonmatchings/libultra/80090590", osSetIntMask);

INCLUDE_ASM("asm/nonmatchings/libultra/80090590", osCreatePiManager);

void osReadHost(void) {
    M2C_UNK sp10;
    s32 var_s0;

    osCreateMesgQueue(&D_800CCB90, &D_800CCBA8, 1);
    osCreateMesgQueue(&D_800CCBB0, &D_800CCBC8, 1);
    osSetEventMesg(0x12, &D_800CCB90, 0);
    osSetEventMesg(0x13, &D_800CCBB0, 0);
loop_1:
    osRecvMesg(&D_800CCB90, 0, 1);
    var_s0 = 0;
    __osPiGetAccess();
    do {
        var_s0 += __osRdbSend(&sp10, 1, 9);
    } while (var_s0 == 0);
    osRecvMesg(&D_800CCBB0, 0, 1);
    __osPiRelAccess();
    goto loop_1;
}

// clang-format off
asm(".balign 16");
// clang-format on

INCLUDE_RODATA("asm/nonmatchings/libultra/80090590", D_800C3B10);
