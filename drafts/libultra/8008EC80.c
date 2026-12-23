#include "common.h"

s32 amMalloc(s32);                             /* extern */
s32 amGetHeap();                                /* extern */
s32 amDmaInit(s32, s32);                        /* extern */
M2C_UNK __amHandleDoneMsg();                            /* extern */
s32 amDmaNew(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
s32 __clearAudioDMA(u32);                             /* extern */
M2C_UNK amSynInit(M2C_UNK *, s32 *);            /* extern */
s32 osAiSetFrequency(s32);                             /* extern */
M2C_UNK osAiSetNextBuffer(s32, s32);                    /* extern */
s32 alAudioFrame(s32, s32 *, s32, s32);            /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, void (*)(), M2C_UNK, s32, s32); /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
u32 osAiGetLength();                                /* extern */
s32 osAiGetStatus();                                /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
void __amHandleFrameMsg();                               /* static */
extern M2C_UNK aspMainTextStart;
extern void *gAudioLastInfo;
extern void *gMusSched;
extern M2C_UNK aspMainDataStart;
extern M2C_UNK D_800CB210;
extern s32 D_800CB3C0;
extern s32 D_800CB3C4;
extern s32 D_800CB3C8;
extern M2C_UNK D_800E83A0;

void amCreateAudioMgr(void *arg0, M2C_UNK arg1, s8 arg2) {
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s8 sp34;
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    u32 var_s0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    sp1C = temp_v0;
    sp18 = temp_v0;
    sp20 = M2C_FIELD(arg0, s32 *, 0x28);
    sp28 = amDmaInit(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x3C));
    sp34 = arg2;
    var_s0 = 0;
    sp30 = osAiSetFrequency(M2C_FIELD(arg0, s32 *, 0x2C));
    sp2C = amGetHeap();
    amSynInit(&D_800E83A0, &sp18);
    temp_s1 = amDmaNew(M2C_FIELD(arg0, s32 *, 0x34), sp30, arg1, 0x1E);
    D_800CB3C8 = amMalloc(M2C_FIELD(arg0, s32 *, 0x30) * 8);
    D_800CB3C4 = amMalloc(0x18);
    do {
        temp_a0 = var_s0 * 8;
        var_s0 += 1;
        *(temp_a0 + D_800CB3C4) = amMalloc(temp_s1 * 4);
    } while (var_s0 < 3U);
    temp_v0_2 = amMalloc(0x2000);
    D_800CB3C0 = temp_v0_2;
    osCreateThread(&D_800CB210, 3, __amHandleFrameMsg, 0, temp_v0_2 + 0x2000, M2C_FIELD(arg0, s32 *, 0xC));
    osStartThread(&D_800CB210);
}

void __amHandleFrameMsg(void) {
    s32 sp10;
    s32 sp14;
    M2C_UNK *sp18;
    M2C_UNK *sp1C;
    s32 sp20;
    s32 temp_a0;
    s32 temp_s0;
    s32 var_s1;
    u32 temp_s2;
    void *temp_s0_2;

    sp18 = &aspMainTextStart;
    sp1C = &aspMainDataStart;
    sp10 = D_800CB3C8;
    var_s1 = 0;
    M2C_FIELD(gMusSched, M2C_UNK (**)(void *), 0)(gMusSched);
loop_1:
    M2C_FIELD(gMusSched, M2C_UNK (**)(), 4)();
    temp_s0 = osAiGetStatus();
    temp_s2 = osAiGetLength() >> 2;
    if (temp_s0 & 0x80000000) {
        goto loop_1;
    }
    __amHandleDoneMsg();
    if ((gAudioLastInfo != NULL) & (sp20 != 0)) {
        osAiSetNextBuffer(M2C_FIELD(gAudioLastInfo, s32 *, 0), M2C_FIELD(gAudioLastInfo, s32 *, 4) * 4);
    }
    temp_s0_2 = D_800CB3C4 + (var_s1 * 8);
    M2C_FIELD(temp_s0_2, s32 *, 4) = __clearAudioDMA(temp_s2);
    temp_a0 = alAudioFrame(D_800CB3C8, &sp20, osVirtualToPhysical(M2C_FIELD(temp_s0_2, s32 *, 0)), M2C_FIELD(temp_s0_2, s32 *, 4));
    if (sp20 != 0) {
        sp14 = ((s32) (temp_a0 - D_800CB3C8) >> 3) * 8;
        M2C_FIELD(gMusSched, M2C_UNK (**)(s32 *), 8)(&sp10);
        gAudioLastInfo = temp_s0_2;
    }
    var_s1 = (var_s1 + 1) % 3;
    goto loop_1;
}
