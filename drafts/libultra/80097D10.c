#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK func_8009A554(void **);                     /* extern */
M2C_UNK func_8009A65C(void **, void *);             /* extern */
void *func_8009A6A4(void **);                       /* extern */
M2C_UNK func_8009A6B4(void *);                      /* extern */
s32 func_8009A840();                                /* extern */
extern void *D_800AF888;
extern void *D_800AF890;

void func_80097D10(void *arg0) {
    s32 temp_s2;
    u16 temp_v1;
    void **temp_v0;
    void *var_a1;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0x10);
    temp_s2 = func_8009A840();
    if (temp_v1 != 1) {
        if (temp_v1 == 8) {
            M2C_FIELD(arg0, u16 *, 0x10) = 2U;
            var_a1 = arg0;
            goto block_7;
        }
    } else {
        temp_v0 = M2C_FIELD(arg0, void ***, 8);
        if ((temp_v0 == NULL) || (temp_v0 == &D_800AF888)) {
            M2C_FIELD(arg0, u16 *, 0x10) = 2U;
            var_a1 = arg0;
        } else {
            M2C_FIELD(arg0, u16 *, 0x10) = 8U;
            func_8009A65C(M2C_FIELD(arg0, void ***, 8), arg0);
            var_a1 = func_8009A6A4(M2C_FIELD(arg0, void ***, 8));
        }
block_7:
        func_8009A65C(&D_800AF888, var_a1);
    }
    if (D_800AF890 == NULL) {
        func_8009A6B4(D_800AF890);
    } else if (M2C_FIELD(D_800AF890, s32 *, 4) < M2C_FIELD(D_800AF888, s32 *, 4)) {
        M2C_FIELD(D_800AF890, s16 *, 0x10) = 2;
        func_8009A554(&D_800AF888);
    }
    __osRestoreInt(temp_s2);
}
