#include "common.h"
typedef struct OSPiHandleL {
    struct OSPiHandleL *next;
    u8 type;
    u8 latency;
    u8 pageSize;
    u8 relDuration;
    u8 pulse;
    u8 domain;
    u32 baseAddress;
} OSPiHandleL;
extern OSPiHandleL *__osCurrentHandle[];
extern u32 osVirtualToPhysical(void *);
#define IO_READ(a) (*(vu32 *)(a))
#define IO_WRITE(a, v) (*(vu32 *)(a) = (v))
s32 __osEPiRawStartDma(OSPiHandleL *pihandle, s32 direction, u32 devAddr, void *dramAddr, u32 size) {
    u32 stat;
    u32 domain;
    while (stat = IO_READ(0xA4600010), stat & 3) {
    }
    domain = pihandle->domain;
    if (__osCurrentHandle[domain]->type != pihandle->type) {
        OSPiHandleL *cHandle = __osCurrentHandle[domain];
        if (domain == 0) {
            if (cHandle->latency != pihandle->latency) {
                IO_WRITE(0xA4600014, pihandle->latency);
            }
            if (cHandle->pageSize != pihandle->pageSize) {
                IO_WRITE(0xA460001C, pihandle->pageSize);
            }
            if (cHandle->relDuration != pihandle->relDuration) {
                IO_WRITE(0xA4600020, pihandle->relDuration);
            }
            if (cHandle->pulse != pihandle->pulse) {
                IO_WRITE(0xA4600018, pihandle->pulse);
            }
        } else {
            if (cHandle->latency != pihandle->latency) {
                IO_WRITE(0xA4600024, pihandle->latency);
            }
            if (cHandle->pageSize != pihandle->pageSize) {
                IO_WRITE(0xA460002C, pihandle->pageSize);
            }
            if (cHandle->relDuration != pihandle->relDuration) {
                IO_WRITE(0xA4600030, pihandle->relDuration);
            }
            if (cHandle->pulse != pihandle->pulse) {
                IO_WRITE(0xA4600028, pihandle->pulse);
            }
        }
        cHandle->type = pihandle->type;
        cHandle->latency = pihandle->latency;
        cHandle->pageSize = pihandle->pageSize;
        cHandle->relDuration = pihandle->relDuration;
        cHandle->pulse = pihandle->pulse;
    }
    IO_WRITE(0xA4600000, osVirtualToPhysical(dramAddr));
    IO_WRITE(0xA4600004, (pihandle->baseAddress | devAddr) & 0x1FFFFFFF);
    switch (direction) {
        case 0:
            IO_WRITE(0xA460000C, size - 1);
            break;
        case 1:
            IO_WRITE(0xA4600008, size - 1);
            break;
        default:
            return -1;
    }
    return 0;
}
