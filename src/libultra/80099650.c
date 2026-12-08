#include "common.h"

INCLUDE_ASM("asm/nonmatchings/libultra/80099650", osInitialize);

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
