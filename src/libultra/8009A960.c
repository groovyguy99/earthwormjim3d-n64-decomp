#include "common.h"

#include "m2c_macros.h"

extern u32 D_80000308;
extern u32 osVirtualToPhysical(void *);

typedef struct EpiHandle {
    struct EpiHandle *next;
    u8 type;
    u8 latency;
    u8 pageSize;
    u8 relDuration;
    u8 pulse;
    u8 domain;
    u32 baseAddress;
} EpiHandle;
extern EpiHandle *__osCurrentHandle[];
#define WAIT_ON_IOBUSY(stat)                                                                                           \
    stat = *(volatile u32 *)0xA4600010;                                                                                \
    while (stat & 3)                                                                                                   \
        stat = *(volatile u32 *)0xA4600010;
#define EPI_SYNC(pihandle, stat, domain)                                                                               \
    WAIT_ON_IOBUSY(stat)                                                                                               \
    domain = pihandle->domain;                                                                                         \
    if (__osCurrentHandle[domain]->type != pihandle->type) {                                                                  \
        EpiHandle *cHandle = __osCurrentHandle[domain];                                                                       \
        if (domain == 0) {                                                                                             \
            if (cHandle->latency != pihandle->latency)                                                                 \
                *(volatile u32 *)0xA4600014 = pihandle->latency;                                                       \
            if (cHandle->pageSize != pihandle->pageSize)                                                               \
                *(volatile u32 *)0xA460001C = pihandle->pageSize;                                                      \
            if (cHandle->relDuration != pihandle->relDuration)                                                         \
                *(volatile u32 *)0xA4600020 = pihandle->relDuration;                                                   \
            if (cHandle->pulse != pihandle->pulse)                                                                     \
                *(volatile u32 *)0xA4600018 = pihandle->pulse;                                                         \
        } else {                                                                                                       \
            if (cHandle->latency != pihandle->latency)                                                                 \
                *(volatile u32 *)0xA4600024 = pihandle->latency;                                                       \
            if (cHandle->pageSize != pihandle->pageSize)                                                               \
                *(volatile u32 *)0xA460002C = pihandle->pageSize;                                                      \
            if (cHandle->relDuration != pihandle->relDuration)                                                         \
                *(volatile u32 *)0xA4600030 = pihandle->relDuration;                                                   \
            if (cHandle->pulse != pihandle->pulse)                                                                     \
                *(volatile u32 *)0xA4600028 = pihandle->pulse;                                                         \
        }                                                                                                              \
        cHandle->type = pihandle->type;                                                                                \
        cHandle->latency = pihandle->latency;                                                                          \
        cHandle->pageSize = pihandle->pageSize;                                                                        \
        cHandle->relDuration = pihandle->relDuration;                                                                  \
        cHandle->pulse = pihandle->pulse;                                                                              \
    }
extern s32 __osPiDevMgr;
extern s32 D_800AF508;
extern M2C_UNK D_A0000000;
extern s32 D_A4600000;

s32 __osPiRawStartDma(s32 direction, u32 devAddr, void *dramAddr, u32 size) {
    register u32 stat;
    stat = *(volatile u32 *)0xA4600010;
    while (stat & 3) {
        stat = *(volatile u32 *)0xA4600010;
    }
    *(volatile u32 *)0xA4600000 = osVirtualToPhysical(dramAddr);
    *(volatile u32 *)0xA4600004 = (D_80000308 | devAddr) & 0x1FFFFFFF;
    switch (direction) {
        case 0:
            *(volatile u32 *)0xA460000C = size - 1;
            break;
        case 1:
            *(volatile u32 *)0xA4600008 = size - 1;
            break;
        default:
            return -1;
    }
    return 0;
}

s32 osPiGetCmdQueue(void) {
    s32 var_v0;
    var_v0 = 0;
    if (__osPiDevMgr != 0) {
        if (__osPiDevMgr || var_v0) {
            var_v0 = D_800AF508;
        } else {
            var_v0 = D_800AF508;
        }
    }
    return var_v0;
}

s32 osEPiRawReadIo(EpiHandle *pihandle, u32 devAddr, u32 *data) {
    register u32 stat;
    register u32 domain;
    EPI_SYNC(pihandle, stat, domain)
    *data = *(volatile u32 *)((pihandle->baseAddress | devAddr) | 0xA0000000);
    return 0;
}
