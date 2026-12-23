#include "common.h"

typedef struct OcrHandle {
    struct OcrHandle *next;
    u8 type;
    u8 latency;
    u8 pageSize;
    u8 relDuration;
    u8 pulse;
    u8 domain;
    u32 baseAddress;
    u32 speed;
    u8 transferInfo[0x60];
} OcrHandle;
extern OcrHandle __CartRomHandle __asm__("D_800E01B8");
extern OcrHandle *__osPiTable __asm__("D_800AF51C");
extern s32 ocr_first __asm__("osCartRomInitFirst");
void __osPiGetAccess(void);
void __osPiRelAccess(void);
u32 __osDisableInt(void);
void __osRestoreInt(u32);
void bzero(void *, s32);

OcrHandle *osCartRomInit(void) {
    u32 value = 0;
    u32 saveMask;
    register u32 stat;
    u32 latency;
    u32 pulse;
    u32 pageSize;
    u32 relDuration;

    __osPiGetAccess();
    if (!ocr_first) {
        __osPiRelAccess();
        return &__CartRomHandle;
    }
    {
        ocr_first = 0;
        __CartRomHandle.type = 0;
        __CartRomHandle.baseAddress = 0xB0000000;
        __CartRomHandle.domain = 0;
        __CartRomHandle.speed = 0;
        bzero(&__CartRomHandle.transferInfo, 0x60);
        while ((stat = *(vu32 *)0xA4600010) & 3) {
        }
        latency = *(vu32 *)0xA4600014;
        pageSize = *(vu32 *)0xA460001C;
        relDuration = *(vu32 *)0xA4600020;
        pulse = *(vu32 *)0xA4600018;
        *(vu32 *)0xA4600014 = 0xFF;
        *(vu32 *)0xA460001C = 0;
        *(vu32 *)0xA4600020 = 3;
        *(vu32 *)0xA4600018 = 0xFF;
        value = *(vu32 *)(__CartRomHandle.baseAddress | 0xA0000000);
        *(vu32 *)0xA4600014 = latency;
        *(vu32 *)0xA460001C = pageSize;
        *(vu32 *)0xA4600020 = relDuration;
        *(vu32 *)0xA4600018 = pulse;
        __CartRomHandle.latency = value & 0xFF;
        __CartRomHandle.pageSize = (value >> 0x10) & 0xF;
        __CartRomHandle.relDuration = (value >> 0x14) & 0xF;
        __CartRomHandle.pulse = (value >> 8) & 0xFF;
        saveMask = __osDisableInt();
        __CartRomHandle.next = __osPiTable;
        __osPiTable = &__CartRomHandle;
        __osRestoreInt(saveMask);
    }
    __osPiRelAccess();
    return &__CartRomHandle;
}
