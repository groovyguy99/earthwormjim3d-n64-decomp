#include "common.h"

M2C_UNK osRecvMesg(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 __osSiRawStartDma(M2C_UNK, s8 *);                   /* extern */
M2C_UNK __osSiGetAccess();                            /* extern */
M2C_UNK __osSiRelAccess();                            /* extern */
void __osPackReadData();                               /* static */
extern s8 D_800D4130;
extern s32 D_800D416C;
extern u8 D_800E016C;
extern u8 __osContLastCmd;

s32 osContStartReadData(s32 arg0) {
    s32 temp_v0;

    __osSiGetAccess();
    if (__osContLastCmd != 1) {
        __osPackReadData();
        __osSiRawStartDma(1, &D_800D4130);
        osRecvMesg(arg0, 0, 1);
    }
    temp_v0 = __osSiRawStartDma(0, &D_800D4130);
    __osContLastCmd = 1;
    __osSiRelAccess();
    return temp_v0;
}

void osContGetReadData(u16 *arg0) {
    M2C_UNK sp0;
    u16 sp4;
    s32 var_a3;
    s8 *var_t0;
    u16 *var_t1;
    u32 temp_v0;
    void *var_a2;

    var_t1 = arg0;
    var_t0 = &D_800D4130;
    var_a3 = 0;
    if ((s32) D_800E016C > 0) {
        var_a2 = arg0 + 3;
        do {
            sp0 = M2C_UNALIGNED32(M2C_FIELD(var_t0, s8 *, 0));
            sp4 = M2C_UNALIGNED32(M2C_FIELD(var_t0, M2C_UNK *, 4));
            temp_v0 = (u32) (sp2 & 0xC0) >> 4;
            M2C_FIELD(var_a2, s8 *, 1) = (s8) temp_v0;
            if (temp_v0 == 0) {
                *var_t1 = sp4;
                M2C_FIELD(var_a2, u8 *, -1) = sp6;
                M2C_FIELD(var_a2, u8 *, 0) = sp7;
            }
            var_a3 += 1;
            var_t0 += 8;
            var_a2 += 6;
            var_t1 += 6;
        } while (var_a3 < (s32) D_800E016C);
    }
}

void __osPackReadData(void) {
    s8 sp0;
    s8 sp1;
    s8 sp2;
    s8 sp3;
    s16 sp4;
    s8 sp6;
    s8 sp7;
    s32 var_a2;
    s32 var_a2_2;
    s8 *var_a3;
    s8 *var_v0;

    var_a3 = &D_800D4130;
    var_a2 = 0xE;
    var_v0 = &D_800D4130 + 0x38;
    do {
        *var_v0 = 0;
        var_a2 -= 1;
        var_v0 -= 4;
    } while (var_a2 >= 0);
    var_a2_2 = 0;
    D_800D416C = 1;
    sp0 = 0xFF;
    sp2 = 4;
    sp4 = 0xFFFF;
    sp1 = 1;
    sp3 = 1;
    sp6 = -1;
    sp7 = -1;
    if ((s32) D_800E016C > 0) {
        do {
            M2C_FIELD(var_a3, s8 *, 0) = M2C_UNALIGNED32(sp0);
            M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(sp4);
            var_a2_2 += 1;
            var_a3 += 8;
        } while (var_a2_2 < (s32) D_800E016C);
    }
    *var_a3 = 0xFE;
}
