#include "common.h"

u32 func_80002004(s32);                             /* extern */
M2C_UNK *func_8008EB80(s32);                        /* extern */
M2C_UNK func_8008EBDC(M2C_UNK *, M2C_UNK, s32);     /* extern */
M2C_UNK osPiStartDma(s32, void *, M2C_UNK, M2C_UNK *); /* extern */
s32 osCartRomInit();                                /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, s32, void *); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osVirtualToPhysical(u32);                   /* extern */
void (*func_8008F360())(u32, s32);                  /* static */
void func_8008F370(u32 arg0, s32 arg1);             /* static */
M2C_UNK *func_8008F41C(u32 arg0, s32 arg1);         /* static */
extern M2C_UNK *D_800CB3E0;
extern M2C_UNK *D_800CB3E4;
extern M2C_UNK *D_800CB3E8;
extern M2C_UNK *D_800CB3EC;
extern M2C_UNK *D_800CB3F0;
extern s32 D_800CB3F4;
extern s32 D_800CB3F8;
extern M2C_UNK D_800CB3FC;
extern s32 D_800CB414;
extern s32 D_800D8F78;
extern u32 D_800D9C50;
extern s32 D_800D9C54;
extern s32 D_800E1AA4;

void (*(*func_8008F110(s32 arg0, s32 arg1))())(u32, s32) {
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v0_4;
    s32 temp_s0;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s1;
    void *temp_a3;
    void *temp_v0_3;
    void *temp_v1;

    D_800CB414 = osCartRomInit();
    D_800CB3EC = func_8008EB80(arg0 * 0x30);
    temp_s0 = arg0 * 0x14;
    D_800CB3F0 = func_8008EB80(arg0 * 8);
    temp_v0 = func_8008EB80(temp_s0);
    D_800CB3E8 = temp_v0;
    func_8008EBDC(temp_v0, 0, temp_s0);
    temp_v0_2 = arg0 - 1;
    var_s1 = 0;
    if (temp_v0_2 > 0) {
        var_s0 = 0;
        do {
            temp_v0_3 = var_s0 + D_800CB3E8;
            M2C_FIELD(temp_v0_3, void **, 4) = (void *) (temp_v0_3 + 0x14);
            M2C_FIELD(temp_v0_3, void **, 0x14) = temp_v0_3;
            var_s1 += 1;
            temp_v1 = var_s0 + D_800CB3E8;
            var_s0 += 0x14;
            M2C_FIELD(temp_v1, M2C_UNK **, 0x10) = func_8008EB80(arg1);
            M2C_FIELD(temp_v1, s32 *, 0xC) = -1;
        } while (var_s1 < temp_v0_2);
    }
    temp_v0_4 = func_8008EB80(arg1);
    D_800CB3F4 = arg1;
    D_800CB3F8 = 0;
    D_800CB3E0 = NULL;
    temp_a3 = (var_s1 * 0x14) + D_800CB3E8;
    M2C_FIELD(temp_a3, M2C_UNK **, 0x10) = temp_v0_4;
    M2C_FIELD(temp_a3, s32 *, 0xC) = -1;
    D_800CB3E4 = D_800CB3E8;
    osCreateMesgQueue(&D_800CB3FC, D_800CB3F0, arg0 * 2, temp_a3);
    return func_8008F360;
}

void func_8008F288(void) {
    M2C_UNK sp10;
    M2C_UNK *temp_a0;
    M2C_UNK *temp_a1;
    M2C_UNK *temp_v0_3;
    M2C_UNK *var_v1;
    s32 temp_v0;
    s32 temp_v0_2;

    if (D_800CB3F8 != 0) {
        do {
            osRecvMesg(&D_800CB3FC, &sp10, 0);
            temp_v0 = D_800CB3F8 - 1;
            D_800CB3F8 = temp_v0;
        } while (temp_v0 != 0);
    }
    var_v1 = D_800CB3E0;
    if (var_v1 != NULL) {
        do {
            temp_v0_2 = M2C_FIELD(var_v1, s32 *, 8) - 1;
            M2C_FIELD(var_v1, s32 *, 8) = temp_v0_2;
            if (temp_v0_2 == 0) {
                temp_a1 = M2C_FIELD(var_v1, M2C_UNK **, 4);
                if (temp_a1 != NULL) {
                    *temp_a1 = M2C_FIELD(var_v1, M2C_UNK **, 0);
                }
                temp_a0 = M2C_FIELD(var_v1, M2C_UNK **, 0);
                if (temp_a0 != NULL) {
                    M2C_FIELD(temp_a0, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(var_v1, M2C_UNK **, 4);
                } else {
                    D_800CB3E0 = M2C_FIELD(var_v1, M2C_UNK **, 4);
                }
                temp_v0_3 = D_800CB3E4;
                M2C_FIELD(var_v1, M2C_UNK **, 0) = NULL;
                D_800CB3E4 = var_v1;
                M2C_FIELD(var_v1, M2C_UNK **, 4) = temp_v0_3;
                var_v1 = temp_a1;
            } else {
                var_v1 = M2C_FIELD(var_v1, M2C_UNK **, 4);
            }
        } while (var_v1 != NULL);
    }
}

void (*func_8008F360(void))(u32, s32) {
    return func_8008F370;
}

void func_8008F370(u32 arg0, s32 arg1) {
    M2C_UNK *temp_v0;
    u32 var_a0;
    u32 var_s0;

    var_s0 = arg0;
    if ((var_s0 >= (u32) D_800D9C50) && (var_s0 < (u32) (D_800D9C50 + D_800D9C54))) {
        var_a0 = func_80002004((arg1 >> 1) & 0xFFFF);
    } else {
        temp_v0 = func_8008F41C(var_s0);
        if (temp_v0 == NULL) {
            var_a0 = var_s0;
        } else {
            if ((var_s0 & 0xFF000000) == 0xFF000000) {
                var_s0 = (var_s0 & 0xFFFFFF) + 0x140000;
            }
            var_a0 = (M2C_FIELD(temp_v0, s32 *, 0x10) + var_s0) - M2C_FIELD(temp_v0, s32 *, 0xC);
        }
    }
    osVirtualToPhysical(var_a0);
}

M2C_UNK *func_8008F41C(u32 arg0, s32 arg1) {
    M2C_UNK *temp_s0;
    M2C_UNK *temp_v0;
    M2C_UNK *var_a2;
    M2C_UNK *var_a3;
    M2C_UNK *var_v0;
    s32 temp_v1_2;
    s32 var_t1;
    u32 temp_v1;
    u32 var_a0;
    void *temp_a1;

    var_a0 = arg0;
    if ((var_a0 & 0xFF000000) == 0xFF000000) {
        var_t1 = D_800D8F78;
        var_a0 = (var_a0 & 0xFFFFFF) + 0x140000;
        goto block_4;
    }
    var_v0 = NULL;
    if (!(D_800E1AA4 & 1)) {
        var_t1 = D_800CB414;
block_4:
        var_a2 = D_800CB3E0;
        var_a3 = NULL;
        if (var_a2 != NULL) {
loop_6:
            temp_v1 = M2C_FIELD(var_a2, u32 *, 0xC);
            if (var_a0 >= temp_v1) {
                var_a3 = var_a2;
                if ((u32) (temp_v1 + D_800CB3F4) < (u32) (var_a0 + arg1)) {
                    var_a2 = M2C_FIELD(var_a2, M2C_UNK **, 4);
                    if (var_a2 == NULL) {
                        goto block_9;
                    }
                    goto loop_6;
                }
                M2C_FIELD(var_a2, s32 *, 8) = 2;
                return var_a2;
            }
            goto block_9;
        }
block_9:
        temp_s0 = D_800CB3E4;
        if (temp_s0 == NULL) {
            return D_800CB3E0;
        }
        D_800CB3E4 = M2C_FIELD(temp_s0, M2C_UNK **, 4);
        if (var_a3 != NULL) {
            temp_v0 = M2C_FIELD(var_a3, M2C_UNK **, 4);
            M2C_FIELD(temp_s0, M2C_UNK **, 4) = temp_v0;
            if (temp_v0 != NULL) {
                *temp_v0 = temp_s0;
            }
            M2C_FIELD(temp_s0, M2C_UNK **, 0) = var_a3;
            M2C_FIELD(var_a3, M2C_UNK **, 4) = temp_s0;
        } else {
            M2C_FIELD(temp_s0, M2C_UNK **, 0) = NULL;
            M2C_FIELD(temp_s0, M2C_UNK **, 4) = (M2C_UNK *) D_800CB3E0;
            if (D_800CB3E0 != NULL) {
                *D_800CB3E0 = temp_s0;
            }
            D_800CB3E0 = temp_s0;
        }
        temp_v1_2 = D_800CB3F8;
        M2C_FIELD(temp_s0, s32 *, 0xC) = (s32) (var_a0 & ~1);
        M2C_FIELD(temp_s0, s32 *, 8) = 2;
        D_800CB3F8 = temp_v1_2 + 1;
        temp_a1 = D_800CB3EC + (temp_v1_2 * 0x18);
        M2C_FIELD(temp_a1, s8 *, 2) = 0;
        M2C_FIELD(temp_a1, M2C_UNK **, 4) = &D_800CB3FC;
        M2C_FIELD(temp_a1, s32 *, 8) = (s32) M2C_FIELD(temp_s0, s32 *, 0x10);
        M2C_FIELD(temp_a1, s32 *, 0x10) = (s32) D_800CB3F4;
        M2C_FIELD(temp_a1, s32 *, 0xC) = (s32) M2C_FIELD(temp_s0, s32 *, 0xC);
        osPiStartDma(var_t1, temp_a1, 0, var_a3);
        var_v0 = temp_s0;
        /* Duplicate return node #20. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
