#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
s32 __osDisableInt();                                /* extern */
extern void *__osViNext;

void osViSetSpecialFeatures(s32 arg0) {
    s32 temp_a2;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;

    temp_a2 = __osDisableInt();
    var_v0 = arg0 & 2;
    if (arg0 & 1) {
        M2C_FIELD(__osViNext, s32 *, 0xC) = (s32) (M2C_FIELD(__osViNext, s32 *, 0xC) | 8);
        var_v0 = arg0 & 2;
    }
    if (var_v0 != 0) {
        M2C_FIELD(__osViNext, s32 *, 0xC) = (s32) (M2C_FIELD(__osViNext, s32 *, 0xC) & ~8);
    }
    var_v0_2 = arg0 & 8;
    if (arg0 & 4) {
        M2C_FIELD(__osViNext, s32 *, 0xC) = (s32) (M2C_FIELD(__osViNext, s32 *, 0xC) | 4);
        var_v0_2 = arg0 & 8;
    }
    if (var_v0_2 != 0) {
        M2C_FIELD(__osViNext, s32 *, 0xC) = (s32) (M2C_FIELD(__osViNext, s32 *, 0xC) & ~4);
    }
    var_v0_3 = arg0 & 0x20;
    if (arg0 & 0x10) {
        M2C_FIELD(__osViNext, s32 *, 0xC) = (s32) (M2C_FIELD(__osViNext, s32 *, 0xC) | 0x10);
        var_v0_3 = arg0 & 0x20;
    }
    if (var_v0_3 != 0) {
        M2C_FIELD(__osViNext, s32 *, 0xC) = (s32) (M2C_FIELD(__osViNext, s32 *, 0xC) & ~0x10);
    }
    if (arg0 & 0x40) {
        M2C_FIELD(__osViNext, s32 *, 0xC) = (s32) ((M2C_FIELD(__osViNext, s32 *, 0xC) | 0x10000) & ~0x300);
    }
    if (arg0 & 0x80) {
        temp_v1 = M2C_FIELD(__osViNext, s32 *, 0xC) & 0xFFFEFFFF;
        M2C_FIELD(__osViNext, s32 *, 0xC) = temp_v1;
        M2C_FIELD(__osViNext, s32 *, 0xC) = (s32) (temp_v1 | (M2C_FIELD(M2C_FIELD(__osViNext, void **, 8), s32 *, 4) & 0x300));
    }
    M2C_FIELD(__osViNext, u16 *, 0) = (u16) (M2C_FIELD(__osViNext, u16 *, 0) | 8);
    __osRestoreInt(temp_a2);
}
