#include "common.h"

#include "m2c_macros.h"
u8 func_80037904(M2C_UNK, s32);                     /* extern */
M2C_UNK func_80037AB0(M2C_UNK, s32, u8);            /* extern */
M2C_UNK func_8007333C(M2C_UNK *, s32, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
extern M2C_UNK D_800A5FE0;
extern s16 D_800D2794;
extern M2C_UNK D_800D3720;
extern M2C_UNK D_800E9BD0;

INCLUDE_ASM("asm/nonmatchings/game/8003D4D0", func_8003D4D0);

INCLUDE_ASM("asm/nonmatchings/game/8003D4D0", func_8003D580);

INCLUDE_ASM("asm/nonmatchings/game/8003D4D0", func_8003D628);

INCLUDE_ASM("asm/nonmatchings/game/8003D4D0", func_8003D6E0);

s32 func_8003D73C(s32 arg0) {
    s32 temp_s0;

    temp_s0 = func_8003D580(arg0 & 0xFF);
    return (temp_s0 - ((s32 (*)(s32, s32))func_80037904)(7, 0)) & 0xFFFF;
}

s32 func_8003D778(void) {
    s32 temp_s0;
    u32 v;
    s32 temp_v0;

    temp_v0 = ((s32 (*)(s32, s32))func_80037904)(7, 0);
    if (temp_v0 == 0) {
        return 0;
    }
    temp_s0 = func_8003D628(temp_v0);
    v = temp_v0;
    return ((temp_s0 ^ func_8003D628(v - 1)) & 0xFF) != 0;
}

void func_8003D7CC(u8 *arg0) {
    s32 i;

    if (arg0 != NULL) {
        if (*(u8 **)(arg0 + 0x178) != NULL) {
            for (i = 0; i < 0x88; i++) {
                func_80037AB0(3, i & 0xFFFF, *(u8 *)(i * 8 + *(u8 **)(arg0 + 0x178)));
            }
        }
    }
}

void func_8003D830(void *arg0) {
    s32 temp_a0;
    s32 var_s0;
    u8 temp_v0;

    if (arg0 != NULL) {
        var_s0 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x178) != 0) {
            do {
                temp_v0 = func_80037904(3, var_s0 & 0xFFFF);
                temp_a0 = var_s0 * 8;
                var_s0 += 1;
                *(u8 *)(temp_a0 + M2C_FIELD(arg0, s32 *, 0x178)) = temp_v0;
            } while (var_s0 < 0x88);
        }
    }
}

void func_8003D894(void *arg0, s32 arg1) {
    s32 temp_a1;
    u16 temp_v0;
    u8 *temp_a0;

    temp_a1 = arg1 & 0xFF;
    if (temp_a1 != 0) {
        temp_v0 = M2C_FIELD(arg0, u16 *, 6);
        temp_a0 = M2C_FIELD(arg0, s32 *, 0) + (temp_v0 >> 3);
        *temp_a0 |= temp_a1 << (temp_v0 & 7);
    }
    M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) + 1);
}

s32 func_8003D8D4(u8 *arg0) {
    u16 n = *(u16 *)(arg0 + 6);
    s32 one = 1;
    *(u16 *)(arg0 + 6) = n + 1;
    return (*(*(u8 **)arg0 + ((s32)((u16)(n + 1) - 1) >> 3)) & (one << (n & 7))) != 0;
}

INCLUDE_ASM("asm/nonmatchings/game/8003D4D0", func_8003D910);

INCLUDE_ASM("asm/nonmatchings/game/8003D4D0", func_8003D9C0);
