#include "common.h"

s32 __osGetCause();                                 /* extern */
s32 __osGetSR();                                    /* extern */
M2C_UNK __osSetFpcCsr(M2C_UNK);                     /* extern */
M2C_UNK __osSetSR(s32);                             /* extern */
s32 __osSiRawReadIo(s32, s32 *);                    /* extern */
s32 __osSiRawWriteIo(M2C_UNK, s32);                 /* extern */
M2C_UNK bzero(M2C_UNK *, M2C_UNK);          /* extern */
s32 __udivdi3(s32, u32, M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK osInvalICache(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK osMapTLBRdb();                              /* extern */
M2C_UNK osUnmapTLBAll();                            /* extern */
M2C_UNK osWritebackDCache(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void __osPiDomainInit();                               /* static */
extern s32 D_80000000;
extern s32 D_80000180;
extern s32 D_80000184;
extern s32 D_80000188;
extern s32 D_80000194;
extern s32 D_80000198;
extern s32 D_8000019C;
extern s32 D_80000300;
extern s32 D_8000030C;
extern M2C_UNK D_8000031C;
extern M2C_UNK D_80099A60;
extern s32 osClockRate;
extern u32 D_800B0A64;
extern s32 D_800B0A68;
extern s32 gIsvEnabled;
extern s8 __Dom2SpeedParam;
extern s8 D_800D4195;
extern s8 D_800D4196;
extern s8 D_800D4197;
extern s8 D_800D4198;
extern s8 __Dom1SpeedParam;
extern s8 D_800E0345;
extern s8 D_800E0346;
extern s8 D_800E0347;
extern s8 D_800E0348;
extern s32 D_BFF00000;
extern s32 D_BFF00004;
extern M2C_UNK __osException;

void osInitialize(void) {
    s32 sp10;
    s32 *var_v1;
    s32 temp_ret;
    s32 temp_v0_4;
    s32 var_a0;
    s32 var_a1;
    s32 var_v0;
    u32 temp_a1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    __osSetSR(__osGetSR() | 0x20000000);
    __osSetFpcCsr(0x01000800);
    do {

    } while (__osSiRawReadIo(0x1FC007FC, &sp10) != 0);
    do {

    } while (__osSiRawWriteIo(0x1FC007FC, sp10 | 8) != 0);
    D_80000000 = M2C_FIELD(&__osException, s32 *, 0);
    D_80000000 = M2C_FIELD(&__osException, s32 *, 4);
    D_80000000 = M2C_FIELD(&__osException, s32 *, 8);
    D_80000000 = M2C_FIELD(&__osException, s32 *, 0xC);
    M2C_FIELD((void *)0x80000080, s32 *, 0) = (s32) M2C_FIELD(&__osException, s32 *, 0);
    M2C_FIELD((void *)0x80000080, s32 *, 4) = (s32) M2C_FIELD(&__osException, s32 *, 4);
    M2C_FIELD((void *)0x80000080, s32 *, 8) = (s32) M2C_FIELD(&__osException, s32 *, 8);
    M2C_FIELD((void *)0x80000080, s32 *, 0xC) = (s32) M2C_FIELD(&__osException, s32 *, 0xC);
    M2C_FIELD((void *)0x80000100, s32 *, 0) = (s32) M2C_FIELD(&__osException, s32 *, 0);
    M2C_FIELD((void *)0x80000100, s32 *, 4) = (s32) M2C_FIELD(&__osException, s32 *, 4);
    M2C_FIELD((void *)0x80000100, s32 *, 8) = (s32) M2C_FIELD(&__osException, s32 *, 8);
    M2C_FIELD((void *)0x80000100, s32 *, 0xC) = (s32) M2C_FIELD(&__osException, s32 *, 0xC);
    M2C_FIELD((void *)0x80000180, s32 *, 0) = (s32) M2C_FIELD(&__osException, s32 *, 0);
    M2C_FIELD((void *)0x80000180, s32 *, 4) = (s32) M2C_FIELD(&__osException, s32 *, 4);
    M2C_FIELD((void *)0x80000180, s32 *, 8) = (s32) M2C_FIELD(&__osException, s32 *, 8);
    M2C_FIELD((void *)0x80000180, s32 *, 0xC) = (s32) M2C_FIELD(&__osException, s32 *, 0xC);
    osWritebackDCache(0x80000000, 0x190, 0x80000180);
    osInvalICache(0x80000000, 0x190);
    __osPiDomainInit();
    osUnmapTLBAll();
    osMapTLBRdb();
    temp_a1 = D_800B0A64 * 3;
    temp_ret = __udivdi3(((osClockRate * 2) | ((u32) D_800B0A64 >> 0x1F)) + osClockRate + (temp_a1 < (u32) D_800B0A64), temp_a1, 0, 4);
    osClockRate = temp_ret;
    D_800B0A64 = (u32) (u64) temp_ret;
    if (D_8000030C == 0) {
        bzero(&D_8000031C, 0x40);
    }
    switch (D_80000300) {                           /* irregular */
    case 0:
        var_v0 = 0x02F5B2D2;
        break;
    case 2:
        var_v0 = 0x02E6025C;
        break;
    default:
        var_v0 = 0x02E6D354;
        break;
    }
    D_800B0A68 = var_v0;
    if (__osGetCause() & 0x1000) {
loop_13:
        goto loop_13;
    }
    *(s32 *)0xA4500008 = 1;
    *(s32 *)0xA4500010 = 0x3FFF;
    *(s32 *)0xA4500014 = 0xF;
    if ((gIsvEnabled == 0) && (D_BFF00000 == 0x4B4D4300)) {
        temp_v0 = &D_80099A60 + 4;
        D_80000180 = M2C_FIELD(&D_80099A60, s32 *, 0);
        temp_v0_2 = temp_v0 + 4;
        D_80000184 = M2C_FIELD(&D_80099A60, s32 *, 4);
        temp_v0_3 = temp_v0_2 + 0xC;
        D_80000188 = M2C_FIELD(temp_v0, s32 *, 4);
        D_80000194 = M2C_FIELD(temp_v0_2, s32 *, 0xC);
        D_80000198 = M2C_FIELD(temp_v0_3, s32 *, 4);
        D_8000019C = M2C_FIELD((temp_v0_3 + 4), s32 *, 4);
        osWritebackDCache(0x80000180, 0x24);
        osInvalICache(0x80000180, 0x24);
        gIsvEnabled = 1;
        if (!(*(s32 *)0xBFF08004 & 0x10)) {
            if (D_BFF00004 != &D_BFF00000) {
                var_a1 = D_BFF00004 | 0x20000000;
                var_a0 = 0x800;
                var_v1 = &D_BFF00000;
                do {
                    temp_v0_4 = *var_v1;
                    var_a0 -= 1;
                    *var_a1 = temp_v0_4;
                    var_a1 += 4;
                } while (var_a0 != 0);
            }
            (D_BFF00004 + 8)(0x4B4D4300, 0, D_BFF00004);
        }
    }
}

void __osPiDomainInit(void) {
    __Dom1SpeedParam = 7;
    __Dom2SpeedParam = 7;
    D_800E0345 = (s8) *(s32 *)0xA4600014;
    D_800E0348 = (s8) *(s32 *)0xA4600018;
    D_800E0346 = (s8) *(s32 *)0xA460001C;
    D_800E0347 = (s8) *(s32 *)0xA4600020;
    D_800D4195 = (s8) *(s32 *)0xA4600024;
    D_800D4198 = (s8) *(s32 *)0xA4600028;
    D_800D4196 = (s8) *(s32 *)0xA460002C;
    D_800D4197 = (s8) *(s32 *)0xA4600030;
}
