#include "common.h"

typedef struct { u32 i1, i2, i3, i4; } OsiVec;
extern OsiVec __osException_v[] __asm__("__osException");
extern u32 D_80099A60[];
extern u64 osClockRate;
extern s32 osViClock;
extern u32 gIsvEnabled;
extern s32 osTvType;
extern s32 osResetType;
extern u8 osAppNMIBuffer[];
u32 __osGetSR(void);
void __osSetSR(u32);
void __osSetFpcCsr(u32);
s32 __osSiRawReadIo(u32, u32 *);
s32 __osSiRawWriteIo(u32, u32);
void osWritebackDCache(void *, s32);
void osInvalICache(void *, s32);
void __osPiDomainInit(void);
void osUnmapTLBAll(void);
void osMapTLBRdb(void);
u32 __osGetCause(void);
void bzero(void *, s32);

void osInitialize(void) {
    u32 pifdata;

    __osSetSR(__osGetSR() | 0x20000000);
    __osSetFpcCsr(0x01000800);
    while (__osSiRawReadIo(0x1FC007FC, &pifdata)) {
    }
    while (__osSiRawWriteIo(0x1FC007FC, pifdata | 8)) {
    }
    *(OsiVec *)0x80000000 = *__osException_v;
    *(OsiVec *)0x80000080 = *__osException_v;
    *(OsiVec *)0x80000100 = *__osException_v;
    *(OsiVec *)0x80000180 = *__osException_v;
    osWritebackDCache((void *)0x80000000, 0x190);
    osInvalICache((void *)0x80000000, 0x190);
    __osPiDomainInit();
    osUnmapTLBAll();
    osMapTLBRdb();
    osClockRate = osClockRate * 3 / 4;
    if (osResetType == 0) {
        bzero(osAppNMIBuffer, 0x40);
    }
    if (osTvType == 0) {
        osViClock = 0x2F5B2D2;
    } else if (osTvType == 2) {
        osViClock = 0x2E6025C;
    } else {
        osViClock = 0x2E6D354;
    }
    if (__osGetCause() & 0x1000) {
        while (1) {
        }
    }
    *(vu32 *)0xA4500008 = 1;
    *(vu32 *)0xA4500010 = 0x3FFF;
    *(vu32 *)0xA4500014 = 0xF;
    if (!gIsvEnabled) {
        int (*fnc)();
        unsigned int *src;
        unsigned int *dst;
        unsigned int monadr;
        volatile unsigned int *mon;
        volatile unsigned int *stat;

        stat = (unsigned *)0xBFF08004;
        mon = (unsigned *)0xBFF00000;
        if (*mon != 0x4B4D4300) {
            return;
        }
        src = D_80099A60;
        dst = (unsigned *)0x80000180;
        *dst++ = *src++;
        *dst++ = *src++;
        *dst++ = *src++;
        src += 2;
        dst += 2;
        *dst++ = *src++;
        *dst++ = *src++;
        *dst++ = *src++;
        osWritebackDCache((void *)0x80000180, 0x24);
        osInvalICache((void *)0x80000180, 0x24);
        gIsvEnabled = 1;
        if ((*stat & 0x10) == 0) {
            monadr = *(mon + 1);
            if (monadr != 0xBFF00000) {
                unsigned int *src;
                unsigned int *dst = (unsigned int *)(monadr | 0x20000000);
                unsigned int ct = 0x2000 / 4;

                src = (unsigned int *)0xBFF00000;
                while (ct != 0) {
                    *dst++ = *src++;
                    ct--;
                }
            }
            fnc = (int (*)())(monadr + 8);
            fnc(0x4B4D4300, 0);
        }
    }
}

typedef struct {
    u8 type;
    u8 latency;
    u8 pageSize;
    u8 relDuration;
    u8 pulse;
} PiDomL;
extern PiDomL __Dom1SpeedParam;
extern PiDomL __Dom2SpeedParam;
void __osPiDomainInit(void) {
    u32 lat1 = *(vu32 *)0xA4600014;
    u32 pwd1 = *(vu32 *)0xA4600018;
    u32 pgs1 = *(vu32 *)0xA460001C;
    u32 rls1 = *(vu32 *)0xA4600020;
    u32 lat2 = *(vu32 *)0xA4600024;
    u32 pwd2 = *(vu32 *)0xA4600028;
    u32 pgs2 = *(vu32 *)0xA460002C;
    u32 rls2 = *(vu32 *)0xA4600030;
    __Dom1SpeedParam.type = 7;
    __Dom2SpeedParam.type = 7;
    __Dom1SpeedParam.latency = lat1;
    __Dom1SpeedParam.pulse = pwd1;
    __Dom1SpeedParam.pageSize = pgs1;
    __Dom1SpeedParam.relDuration = rls1;
    __Dom2SpeedParam.latency = lat2;
    __Dom2SpeedParam.pulse = pwd2;
    __Dom2SpeedParam.pageSize = pgs2;
    __Dom2SpeedParam.relDuration = rls2;
}
