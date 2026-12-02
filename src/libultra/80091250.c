#include "common.h"

#include "m2c_macros.h"
extern s32 D_800B0A68;

u32 osAiGetLength(void) {
    return *(volatile u32 *)0xA4500004;
}

u32 osAiGetStatus(void) {
    return *(volatile u32 *)0xA450000C;
}

INCLUDE_ASM("asm/nonmatchings/libultra/80091250", osAiSetFrequency);
