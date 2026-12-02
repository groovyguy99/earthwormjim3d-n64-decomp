#include "common.h"

#include "m2c_macros.h"

s32 func_80008150();                                /* static */
M2C_UNK *func_80008920();
M2C_UNK func_800480EC(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_8004C164(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32, void *); /* extern */
M2C_UNK func_80053C70(M2C_UNK, void *);             /* extern */
M2C_UNK func_80063044(void *, s16, M2C_UNK, void *); /* extern */
M2C_UNK func_8007289C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8007333C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_800911A0(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, M2C_UNK *); /* extern */
M2C_UNK func_80095420(s32, s32);                    /* extern */
s32 func_80096658(void *, s8, s32);                 /* extern */
M2C_UNK func_800966B0(void *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_80096C00(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800A2570(M2C_UNK *, s32);              /* extern */
s32 func_80007ACC(M2C_UNK *arg0);                   /* static */
void func_80007D3C(s32 arg0, void *, void *);       /* static */
s32 func_800086D4();                                /* static */
M2C_UNK *func_800087C8(s32 arg0, void *, s8);       /* static */
extern M2C_UNK D_6440B0;
extern M2C_UNK D_800A61C0;
extern u8 D_800A6800;
extern u8 D_800A6808;
extern u8 D_800A6810;
extern u8 D_800A6818;
extern void *D_800A6820;
extern u32 D_800A6824;
extern u8 D_800AF146;
extern void *D_800AF148;
extern void *D_800AF154;
extern M2C_UNK D_800C0060;
extern f32 D_800D2790;
extern s16 D_800D2794;
extern M2C_UNK D_800D2F10;
extern M2C_UNK D_800D2F20;
extern M2C_UNK D_800D3720;
extern M2C_UNK D_800D40D8;
extern s32 D_800D40EC;
extern M2C_UNK D_800D6208;
extern u8 D_800D9C7C;
extern M2C_UNK D_800E0540;
extern M2C_UNK D_800E9A28;
extern M2C_UNK D_800E9BD0;

void func_800074A0(void) {
    if ((D_800A6824 == 0) || ((u32) (D_800A6824 + 0x32) < (u32) M2C_FIELD(D_800AF154, u32 *, 0x250))) {
        D_800A6824 = M2C_FIELD(D_800AF154, u32 *, 0x250);
        func_8007333C(&D_800D3720, 0xCE, 0x7F, 0x64, &D_800E9BD0, 0, 1);
    }
}

void func_80007520(void) {
    M2C_FIELD(D_800A6820, s8 *, 0x908) = 1;
}

INCLUDE_ASM("asm/nonmatchings/game/800074A0", func_80007534);

INCLUDE_ASM("asm/nonmatchings/game/800074A0", func_80007660);

INCLUDE_ASM("asm/nonmatchings/game/800074A0", func_80007784);

INCLUDE_ASM("asm/nonmatchings/game/800074A0", func_800078E4);

s32 func_80007AA8(void) {
    s32 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(D_800A6820, u8 *, 6) != 0) {
        var_v1 = M2C_FIELD(D_800A6820, u8 *, 0xA) != 0;
    }
    return var_v1;
}

INCLUDE_ASM("asm/nonmatchings/game/800074A0", func_80007ACC);

void *func_80007CEC(void) {
    if (M2C_FIELD(D_800A6820, u8 *, 0x894) != 0) {
        if (M2C_FIELD(D_800A6820, u8 *, 0x895) != 0) {
            return &D_800A6818;
        }
        return &D_800A6810;
    }
    if (M2C_FIELD(D_800A6820, u8 *, 0x895) != 0) {
        return &D_800A6808;
    }
    return &D_800A6800;
}

INCLUDE_ASM("asm/nonmatchings/game/800074A0", func_80007D3C);

INCLUDE_ASM("asm/nonmatchings/game/800074A0", func_80007ECC);

INCLUDE_ASM("asm/nonmatchings/game/800074A0", func_8000806C);

s32 func_800080EC(void) {
    s32 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(D_800A6820, u8 *, 6) != 0) {
        var_v1 = M2C_FIELD(D_800A6820, u8 *, 0xA) == 0;
    }
    return var_v1;
}

u8 func_80008110(void) {
    return M2C_FIELD(D_800A6820, u8 *, 7);
}

void func_80008120(void) {
    if (M2C_FIELD(D_800A6820, u8 *, 0xA) == 1) {
        M2C_FIELD(D_800A6820, s8 *, 6) = 0;
        M2C_FIELD(D_800A6820, u8 *, 0xA) = 0U;
    }
}

s32 func_80008150(void) {
    s32 temp_a1;
    s32 var_v0;

    var_v0 = 0;
    if (M2C_FIELD(D_800A6820, u8 *, 0xA) == 1) {
        M2C_FIELD(D_800A6820, u8 *, 0xA) = 0U;
        M2C_FIELD(D_800A6820, s8 *, 0xB) = 1;
        temp_a1 = M2C_FIELD(D_800A6820, s32 *, 0x8F8);
        if (temp_a1 >= 0) {
            func_80063044(D_800AF154 + 0x174, (s16) temp_a1, 1, D_800AF154);
        }
        return 1;
    }
    return 0;
}

INCLUDE_RODATA("asm/nonmatchings/game/800074A0", D_800C0060);

INCLUDE_ASM("asm/nonmatchings/game/800074A0", func_800081C0);

INCLUDE_ASM("asm/nonmatchings/game/800074A0", func_800086D4);

INCLUDE_ASM("asm/nonmatchings/game/800074A0", func_800087C8);

M2C_UNK *func_80008920(s32 arg0) {
    func_800A2570(&D_800D2F10, arg0);
    return &D_800D2F10;
}

asm(".balign 16");
