#include "common.h"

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

s32 osEPiRawWriteIo(EpiHandle *pihandle, u32 devAddr, u32 data) {
    register u32 stat;
    register u32 domain;
    EPI_SYNC(pihandle, stat, domain)
    *(volatile u32 *)((pihandle->baseAddress | devAddr) | 0xA0000000) = data;
    return 0;
}
