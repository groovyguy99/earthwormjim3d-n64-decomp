#include "common.h"

#include "m2c_macros.h"
extern s32 D_800B0A68;

u32 osAiGetLength(void) {
    return *(volatile u32 *)0xA4500004;
}

u32 osAiGetStatus(void) {
    return *(volatile u32 *)0xA450000C;
}

s32 osAiSetFrequency(u32 frequency) {
    register u32 dacRate;
    register u8 bitRate;
    register f32 f;
    f = D_800B0A68 / (f32)frequency + .5f;
    dacRate = f;
    if (dacRate < 132) {
        return -1;
    }
    bitRate = dacRate / 66;
    if (bitRate > 16) {
        bitRate = 16;
    }
    *(vu32 *)0xA4500010 = dacRate - 1;
    *(vu32 *)0xA4500014 = bitRate - 1;
    return D_800B0A68 / (s32)dacRate;
}

/* trailing rodata padding present in the original object */
// clang-format off
__asm__(".section .rodata\n.align 3\n.word 0, 0\n.section .text\n");
// clang-format on
