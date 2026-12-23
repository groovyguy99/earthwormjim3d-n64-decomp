#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(s32, u16 **, M2C_UNK);        /* extern */
M2C_UNK osSendMesg(s32, s32, M2C_UNK);           /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, s16 *);   /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, void (*)(void *), s32 *, M2C_UNK *, s32); /* extern */
s32 osGetThreadPri(M2C_UNK);                         /* extern */
M2C_UNK osSetThreadPri(M2C_UNK, s32);                /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
M2C_UNK __osTimerServicesInit();                            /* extern */
M2C_UNK __osTimerInterrupt();                            /* extern */
M2C_UNK __osViSwapContext();                            /* extern */
s32 __osDisableInt();                                /* extern */
M2C_UNK __osViInit();                            /* extern */
void *__osViGetCurrentContext();                              /* extern */
u32 osGetCount();                                   /* extern */
void viMgrMain(void *arg0);                     /* static */
extern s32 D_800AF8B0;
extern M2C_UNK *D_800AF8B4;
extern M2C_UNK *D_800AF8B8;
extern M2C_UNK *D_800AF8BC;
extern s32 D_800AF8C0;
extern s32 D_800AF8C4;
extern s32 D_800AF8C8;
extern s32 __additional_scanline;
extern u16 D_800CCC10;
extern M2C_UNK D_800CCC18;
extern M2C_UNK D_800CDDD0;
extern M2C_UNK D_800CDDE8;
extern s16 D_800CDE00;
extern s8 D_800CDE02;
extern s32 D_800CDE04;
extern s16 D_800CDE18;
extern s8 D_800CDE1A;
extern s32 D_800CDE1C;
extern u32 D_800D27A8;
extern s32 __osViIntrCount;
extern s32 D_800E0180;
extern u32 D_800E0184;

void osCreateViManager(s32 arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s2;

    if (D_800AF8B0 == 0) {
        var_s2 = -1;
        __osTimerServicesInit();
        __additional_scanline = 0;
        osCreateMesgQueue(&D_800CDDD0, &D_800CDDE8, 5);
        D_800CDE00 = 0xD;
        D_800CDE02 = 0;
        D_800CDE04 = 0;
        D_800CDE18 = 0xE;
        D_800CDE1A = 0;
        D_800CDE1C = 0;
        osSetEventMesg(7, &D_800CDDD0, &D_800CDE00);
        osSetEventMesg(3, &D_800CDDD0, &D_800CDE18);
        temp_v0 = osGetThreadPri(0);
        if (temp_v0 < arg0) {
            var_s2 = temp_v0;
            osSetThreadPri(0, arg0);
        }
        temp_v0_2 = __osDisableInt();
        D_800AF8B0 = 1;
        D_800AF8B4 = &D_800CCC18;
        D_800AF8B8 = &D_800CDDD0;
        D_800AF8BC = &D_800CDDD0;
        D_800AF8C0 = 0;
        D_800AF8C4 = 0;
        D_800AF8C8 = 0;
        osCreateThread(&D_800CCC18, 0, viMgrMain, &D_800AF8B0, &D_800CDDD0, arg0);
        __osViInit();
        osStartThread(&D_800CCC18);
        __osRestoreInt(temp_v0_2);
        if (var_s2 != -1) {
            osSetThreadPri(0, var_s2);
        }
    }
}

void viMgrMain(void *arg0) {
    u16 *sp10;
    s32 temp_a0;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u32 temp_s0;
    u32 temp_s0_2;
    u32 temp_v0_5;
    u32 temp_v1;
    u32 temp_v1_2;
    void *temp_v0_4;

    sp10 = NULL;
    temp_v0 = M2C_FIELD(__osViGetCurrentContext(), u16 *, 2);
    D_800CCC10 = temp_v0;
    if (temp_v0 == 0) {
        D_800CCC10 = 1;
    }
loop_3:
    osRecvMesg(M2C_FIELD(arg0, s32 *, 0xC), &sp10, 1);
    temp_v0_2 = *sp10;
    if (temp_v0_2 == 0xD) {
        __osViSwapContext();
        temp_v0_3 = D_800CCC10 - 1;
        D_800CCC10 = temp_v0_3;
        if (!(temp_v0_3 & 0xFFFF)) {
            temp_v0_4 = __osViGetCurrentContext();
            temp_a0 = M2C_FIELD(temp_v0_4, s32 *, 0x10);
            if (temp_a0 != 0) {
                osSendMesg(temp_a0, M2C_FIELD(temp_v0_4, s32 *, 0x14), 0);
            }
            D_800CCC10 = M2C_FIELD(temp_v0_4, u16 *, 2);
        }
        __osViIntrCount += 1;
        if (0 != 0) {
            temp_v1 = osGetCount();
            D_800E0180 = 0;
            D_800E0184 = temp_v1;
        }
        temp_s0 = D_800D27A8;
        temp_v0_5 = osGetCount();
        D_800D27A8 = temp_v0_5;
        temp_s0_2 = temp_v0_5 - temp_s0;
        temp_v1_2 = D_800E0184 + temp_s0_2;
        D_800E0180 += temp_v1_2 < temp_s0_2;
        D_800E0184 = temp_v1_2;
        goto loop_3;
    }
    if (temp_v0_2 != 0xE) {
        goto loop_3;
    }
    __osTimerInterrupt();
    goto loop_3;
}
