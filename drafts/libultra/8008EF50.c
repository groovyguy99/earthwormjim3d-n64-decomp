#include "common.h"

s32 amMalloc(M2C_UNK);                         /* extern */
M2C_UNK osCreateMesgQueue(s32, s32, M2C_UNK);           /* extern */
M2C_UNK osRecvMesg(s32, s16 **, M2C_UNK);        /* extern */
M2C_UNK osSendMesg(s32, s32 *, M2C_UNK);         /* extern */
M2C_UNK osScAddClient(s32, s32, s32);               /* extern */
s32 osScGetCmdQ(s32, void *, M2C_UNK, s32);       /* extern */
extern M2C_UNK rspbootTextStart;
extern M2C_UNK rspbootTextEnd;
extern s32 D_800CB3D0;
extern s32 D_800CB3D4;

void amGetOutputRate(s32 arg0) {
    D_800CB3D0 = arg0;
}

void amSchedInit(void) {
    s32 temp_v0;

    temp_v0 = amMalloc(0x58);
    D_800CB3D4 = temp_v0;
    osCreateMesgQueue(temp_v0 + 8, temp_v0 + 0x20, 4);
    osCreateMesgQueue(D_800CB3D4 + 0x30, D_800CB3D4 + 0x48, 4);
    osScAddClient(D_800CB3D0, D_800CB3D4, D_800CB3D4 + 8);
}

void amWaitFrame(void) {
    s16 *sp10;

    do {
        osRecvMesg(D_800CB3D4 + 8, &sp10, 1);
        osRecvMesg(D_800CB3D4 + 8, NULL, 0);
    } while (*sp10 != 1);
}

void amSendTask(void *arg0) {
    s32 sp10;
    s32 sp18;
    s32 sp20;
    s32 sp24;
    M2C_UNK *sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    s32 sp60;
    M2C_UNK *sp64;
    M2C_UNK sp78;
    s32 temp_a3;

    sp10 = 0;
    sp64 = &sp78;
    sp18 = 2;
    sp60 = D_800CB3D4 + 0x30;
    sp50 = M2C_FIELD(arg0, s32 *, 0);
    temp_a3 = M2C_FIELD(arg0, s32 *, 4);
    sp20 = 2;
    sp28 = &rspbootTextStart;
    sp2C = &rspbootTextEnd - &rspbootTextStart;
    sp24 = 0;
    sp54 = temp_a3;
    sp30 = M2C_FIELD(arg0, s32 *, 8);
    sp34 = 0x1000;
    sp3C = 0x800;
    sp40 = 0;
    sp44 = 0;
    sp48 = 0;
    sp4C = 0;
    sp58 = 0;
    sp5C = 0;
    sp38 = M2C_FIELD(arg0, s32 *, 0xC);
    osSendMesg(osScGetCmdQ(D_800CB3D0, arg0, 2, temp_a3), &sp10, 1);
    osRecvMesg(D_800CB3D4 + 0x30, NULL, 1);
}
