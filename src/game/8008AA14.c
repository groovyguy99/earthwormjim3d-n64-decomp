#include "common.h"

#include "m2c_macros.h"

f32 func_8008D1F8(s32 *arg0);                       /* static */

void func_8008BD8C();
void func_8008C154(s32 arg0);                       /* static */
M2C_UNK func_8000C4EC(M2C_UNK *);                   /* extern */
M2C_UNK func_8000C518(M2C_UNK *);                   /* extern */
M2C_UNK func_8000D330();                            /* extern */
M2C_UNK func_80014434(u16);                         /* extern */
M2C_UNK func_800849B0(M2C_UNK *, s32, u32, u32);    /* extern */
M2C_UNK func_8008EB30(s32, s32);                    /* extern */
s32 *func_8008EB80(s32);                            /* extern */
M2C_UNK func_8008EBB4();                            /* extern */
M2C_UNK func_8008EC08(void *, s8 *, M2C_UNK);       /* extern */
M2C_UNK func_8008EC80(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_8008EF50(s32);                         /* extern */
M2C_UNK func_8008FF58(s32);                         /* extern */
M2C_UNK func_80094DB0(M2C_UNK *, s32 *);            /* extern */
M2C_UNK func_80094E00(M2C_UNK *, void *, s16 *);    /* extern */
M2C_UNK func_80094FE0(M2C_UNK *, void *);           /* extern */
M2C_UNK func_80095060(M2C_UNK *, void *, s32);      /* extern */
M2C_UNK func_80095100(M2C_UNK *, void *, f32);      /* extern */
M2C_UNK func_80095190(M2C_UNK *, void *, s16, s32); /* extern */
M2C_UNK func_80095250(M2C_UNK *, void *, s32);      /* extern */
M2C_UNK func_800952F0(M2C_UNK *, void *, u8);       /* extern */
f32 func_80095B30(f32);                             /* extern */
f32 func_80096140(f32);                             /* extern */
M2C_UNK func_80096978(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800A1A80(void *, M2C_UNK, s32);        /* extern */
M2C_UNK osWritebackDCacheAll();                     /* extern */
void func_8008A408();                               /* static */
void func_8008B45C(s32 arg0, u16 arg1);             /* static */
void func_8008BF74(void *arg0);                     /* static */
s32 func_8008C2E8();                                /* static */
void func_8008C5F0(s32 *arg0, s32 arg1);            /* static */
void func_8008CC0C(s32 *arg0, s32 arg1);            /* static */
void func_8008CDA0(s32 *arg0, s32 arg1, f32 arg2);  /* static */
void func_8008CEC0(s32 *arg0, void *);              /* static */
void func_8008CF30(s32 *arg0);                      /* static */
void func_8008D124(s32 *arg0);                      /* static */
void func_8008D140(s32 *arg0);                      /* static */
void func_8008D2C0(s32 *arg0);                      /* static */
void func_8008D384(s32 *arg0);                      /* static */
f32 func_8008D4A0(f32 arg0, u16);                   /* static */
void func_8008D640();
void func_8008D878();
s32 func_8008DC8C(void *arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4); /* static */
s32 func_8008DE38();
void func_8008E0A8(s32 arg0, s32 arg1, s32 arg2);   /* static */
extern s32 D_80000300;
extern void *D_800AF154;
extern u32 D_800AF200;
extern s32 D_800AF204;
extern s32 D_800AF208;
extern u8 D_800AF20C;
extern u8 D_800AF20D;
extern M2C_UNK D_800AF210;
extern s32 D_800AF2EC;
extern M2C_UNK D_800B6E50;
extern M2C_UNK D_800BB340;
extern M2C_UNK D_800BBCD0;
extern M2C_UNK D_800C399C;
extern u32 D_800CB180;
extern u32 D_800CB184;
extern s32 D_800CB190;
extern s32 *D_800CB194;
extern s32 (*D_800CB198)();
extern s32 D_800CB1A4;
extern s32 *D_800CB1A8;
extern s32 *D_800CB1AC;
extern s8 *D_800CB1B0;
extern s32 D_800CB1B4;
extern s32 D_800CB1B8;
extern u16 D_800CB1BC;
extern u16 D_800CB1BE;
extern s32 D_800CB1C0;
extern s32 D_800CB1C4;
extern void *D_800CB1C8;
extern void *D_800CB1CC;
extern s32 D_800CB1D0;
extern s32 D_800CB1D4;
extern void *D_800CB1D8;
extern void *D_800CB1DC;
extern M2C_UNK (*D_800CB1E0)(s32, u8);
extern s32 D_800CB1E4;
extern s32 D_800CB1E8;
extern s32 D_800CB1EC;
extern s32 *D_800CB1F0;
extern u32 D_800D27A4;
extern u32 D_800D4180;
extern s32 D_800D4184;
extern s32 D_800D8F78;
extern u32 D_800DFB00;
extern u32 D_800DFB04;
extern u32 D_800E0528;
extern u32 D_800E052C;
extern s32 D_800E1AA4;
extern M2C_UNK D_800E83A0;
extern M2C_UNK D_80165800;

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008AA14);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008AA40);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008AA58);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008AA90);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008ABC0);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008AC9C);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008AD78);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008ADF8);

f32 *func_8008AEC8(f32 *arg0, f32 *arg1, f32 *arg2) {
    arg0[0] = arg1[1] * arg2[2] - arg1[2] * arg2[1];
    arg0[1] = arg1[2] * arg2[0] - arg1[0] * arg2[2];
    arg0[2] = arg1[0] * arg2[1] - arg1[1] * arg2[0];
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008AF30);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008B050);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008B1A4);

void func_8008B45C(s32 arg0, u16 arg1) {
    if (arg0 & 1) {
        D_800CB1BC = arg1;
    }
    if (arg0 & 2) {
        D_800CB1BE = arg1;
    }
}

s32 func_8008B488(void) {
    s32 temp_v0;

    temp_v0 = func_8008DE38();
    func_8008BEB4(temp_v0);
    return temp_v0;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008B4BC);

s32 func_8008B710(s32 arg0) {
    s32 temp_v0;
    void *var_a0;

    var_a0 = D_800CB1DC;
    if (var_a0 == NULL) {
        var_a0 = D_800CB1D8;
        if (var_a0 == NULL) {
            D_800CB1C8 = NULL;
            return 0;
        }
    } else {
        D_800CB1DC = NULL;
    }
    if (D_800CB1C8 == NULL) {
        D_800CB1C8 = *(void **)((u8 *)var_a0 + 0x10);
    }
    temp_v0 = ((s32 (*)(void *, s32, s32, s32, s32))func_8008DC8C)(var_a0, arg0, 0x80, 0x80, -1);
    D_800CB1C8 = NULL;
    return temp_v0;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008B798);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008B8B8);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008B984);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008BA08);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008BAC0);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008BB1C);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008BB80);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008BBF4);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008BC68);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008BD00);

void func_8008BD8C(void *arg0) {
    func_8008D640();
    if (D_800CB1CC == NULL) {
        D_800CB1CC = arg0;
    }
}

void *func_8008BDCC(void *arg0) {
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0x10) < 0)) {
        D_800CB1C8 = arg0;
    }
    return D_800CB1C8;
}

void func_8008BDF8(void *arg0) {
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0x10) < 0)) {
        D_800CB1CC = arg0;
    }
}

void *func_8008BE1C(void) {
    return D_800CB1CC;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008BE2C);

void func_8008BE8C(s32 arg0) {
    struct { u8 a; s32 b; } s;

    s.b = arg0;
    s.a = 0;
    func_8008C244(&s);
}

void func_8008BEB4(s32 arg0) {
    struct { u8 a; s32 b; } s;

    s.b = arg0;
    s.a = 1;
    func_8008C244(&s);
}

void func_8008BEE0(s32 arg0) {
    struct { u8 a; s32 b; } s;

    s.b = arg0;
    D_800CB1D4 = arg0;
    s.a = 2;
    func_8008C244(&s);
}

void func_8008BF14(s32 arg0) {
    struct { u8 a; s32 b; } s;
    s32 ok = 1;

    if (arg0 == 0) {
        s.a = 2;
        s.b = D_800CB1D4;
        D_800CB1D4 = s.b;
        ok = func_8008C244(&s);
    }
    if (ok != 0) {
        D_800CB1D0 = arg0;
    }
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008BF74);

s32 func_8008BFF8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

void func_8008C004(void *arg0) {
    D_800CB1D8 = arg0;
}

void func_8008C014(void *arg0) {
    D_800CB1DC = arg0;
}

void *func_8008C024(void) {
    return D_800CB1D8;
}

void func_8008C034(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

s32 func_8008C03C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

void func_8008C048(s32 arg0) {
    D_800AF2EC = arg0;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008C058);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008C0C4);

void func_8008C144(M2C_UNK (*arg0)(s32, u8)) {
    D_800CB1E0 = arg0;
}

void func_8008C154(s32 arg0) {
    s32 var_s0;

    var_s0 = arg0;
    if (var_s0 < 0x40) {
        var_s0 = 0x40;
    } else if (var_s0 >= 0x401) {
        var_s0 = 0x400;
    }
    D_800CB1F0 = func_8008EB80(var_s0 * 8);
    D_800CB1EC = var_s0;
    D_800CB1E8 = 0;
    D_800CB1E4 = 0;
}

void func_8008C1BC(void *arg0) {
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0);
    switch (temp_v1) {                              /* irregular */
    case 0:
        func_8008E0A8(M2C_FIELD(arg0, s32 *, 4), -2, 1);
        return;
    case 1:
        func_8008E0A8(M2C_FIELD(arg0, s32 *, 4), -2, 0);
        return;
    case 2:
        func_8008FF58(M2C_FIELD(arg0, s32 *, 4));
        return;
    }
}

s32 func_8008C244(s8 *arg0) {
    s32 next;

    next = (D_800CB1E8 + 1) % D_800CB1EC;
    if (next == D_800CB1E4) {
        return 0;
    }
    func_8008EC08((u8 *)D_800CB1F0 + D_800CB1E8 * 8, arg0, 8);
    D_800CB1E8 = next;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008C2E8);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008C5F0);

void func_8008CB7C(u8 *arg0, s32 arg1) {
    if (arg0[0xC9] != 0) {
        func_80094FE0(&D_800E83A0, (u8 *)D_800CB1A8 + arg1 * 0x1C);
    }
    arg0[0xC9] = 1;
    func_80095060(&D_800E83A0, (u8 *)D_800CB1A8 + arg1 * 0x1C, *(s32 *)(arg0 + 8));
    *(s32 *)(arg0 + 8) = 0;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008CC0C);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008CDA0);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008CEC0);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008CF30);

void func_8008D124(s32 *arg0) {
    M2C_FIELD(arg0, s8 *, 0xD9) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
    M2C_FIELD(arg0, s8 *, 0xDA) = (s8) (M2C_FIELD(arg0, u8 *, 0xBD) & 0x40);
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008D140);

f32 func_8008D1F8(s32 *arg0) {
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0) - 1;
    M2C_FIELD(arg0, u8 *, 0xD0) = temp_v0;
    if (!(temp_v0 & 0xFF)) {
        if (M2C_FIELD(arg0, s8 *, 0xD1) == 0) {
            M2C_FIELD(arg0, s8 *, 0xD1) = (s8) M2C_FIELD(arg0, u8 *, 0xD8);
            M2C_FIELD(arg0, u8 *, 0xD0) = (u8) M2C_FIELD(arg0, u8 *, 0xCE);
        } else {
            M2C_FIELD(arg0, s8 *, 0xD1) = 0;
            M2C_FIELD(arg0, u8 *, 0xD0) = (u8) M2C_FIELD(arg0, u8 *, 0xCF);
        }
    }
    return (f32) M2C_FIELD(arg0, s8 *, 0xD1);
}

f32 func_8008D254(u8 *arg0) {
    s32 v;
    f32 r;

    v = *(u16 *)(arg0 + 0xAA) - arg0[0xB6];
    if (v > 0) {
        r = func_80096140((f32)v * *(f32 *)(arg0 + 0xDC)) * *(f32 *)(arg0 + 0x20);
        *(f32 *)(arg0 + 0x68) = r;
        return r;
    }
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008D2C0);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008D384);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008D4A0);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008D640);

s32 func_8008D7DC(s32 arg0) {
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a2;

    var_a2 = 0;
    do {
        temp_a1 = D_800CB1C4 * 2;
        temp_v0 = D_800CB1C4 & 0x48000000;
        temp_v1 = (temp_v0 == 0x48000000) | (temp_v0 == 0x08000000);
        D_800CB1C4 = temp_a1;
        var_a2 += 1;
        if (temp_v1 != 0) {
            D_800CB1C4 = temp_a1 | 1;
        }
    } while (var_a2 < 8);
    return (s32) ((f32) arg0 * (((f32) D_800CB1C4 / 65536.0f) / 65536.0f));
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008D878);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008D9D0);

void func_8008DBA0(s32 *arg0, s32 arg1, s32 arg2) {
    s32 pad;
    s32 temp;
    s32 i;

    for (i = 0; i < arg2; arg0++) {
        temp = *arg0;
        i++;
        if (temp != 0) {
            *arg0 = temp + arg1;
        }
    }
}

s32 func_8008DBD8(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 t;
    s32 id;

    func_8008D878();
    id = D_800CB1C0;
    *(s16 *)(arg0 + 0xA6) = arg2;
    *(u8 **)(arg0 + 0x78) = arg1;
    *(s16 *)(arg0 + 0x9E) = arg3;
    *(s16 *)(arg0 + 0xB0) = arg4;
    *(s32 *)(arg0 + 0x44) = id;
    *(s32 *)(arg0 + 0x48) = arg5;
    t = *(s32 *)(arg1 + 0x10);
    D_800CB1C0 = id + 1;
    if (t != 0) {
        *(s32 *)(arg0 + 0x7C) = t;
    }
    *(s32 *)(arg0 + 4) = *(s32 *)(arg0 + 0x80) = *(s32 *)((arg2 << 3) + arg1 + 0x18);
    return *(s32 *)(arg0 + 0x44);
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008DC8C);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008DE38);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E0A8);

s32 func_8008E0FC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return 0;
}

u8 *func_8008E11C(u8 *arg0, u8 *arg1) {
    s32 v;

    v = *arg1++;
    if (v & 0x80) {
        v = *arg1++ | ((v & 0x7F) << 8);
    }
    *(s16 *)(arg0 + 0xAE) = v;
    return arg1;
}

u8 *func_8008E14C(u8 *arg0, u8 *arg1) {
    u8 v = *arg1++;

    arg0[0xB8] = v;
    if (v != 0) {
        *(f32 *)(arg0 + 0x50) = *(f32 *)(arg0 + 0x2C);
    }
    return arg1;
}

s32 func_8008E16C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xB8) = 0;
    return arg1;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E178);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E2A8);

void *func_8008E3A4(void *arg0, u8 *arg1) {
    u8 v = *arg1;
    M2C_FIELD(arg0, s16 *, 0xB2) = 0;
    M2C_FIELD(arg0, s16 *, 0xB4) = v;
    return arg1 + 1;
}

u8 *func_8008E3B8(u8 *arg0, u8 *arg1) {
    s32 hi;
    s32 v;

    hi = *arg1++;
    v = *arg1++;
    *(s16 *)(arg0 + 0xB4) = 0;
    *(s16 *)(arg0 + 0xB2) = v | (hi << 8);
    return arg1;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E3DC);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E44C);

s32 func_8008E4C0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD5) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    return arg1;
}

u8 *func_8008E4D0(u8 *arg0, u8 *arg1) {
    s32 v;

    v = *arg1++;
    if (v >= 0x80) {
        v &= 0x7F;
        v <<= 8;
        v |= *arg1++;
    }
    *(s16 *)(arg0 + 0xAC) = v;
    return arg1;
}

s32 func_8008E500(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xB7) = 1;
    return arg1;
}

void *func_8008E510(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, u8 *, 0xB9) = (u8) *arg1;
    return arg1 + 1;
}

s32 func_8008E520(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xBA) = 1;
    return arg1;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E530);

s32 func_8008E588(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD6) = 1;
    return arg1;
}

s32 func_8008E598(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD6) = 0;
    return arg1;
}

s32 func_8008E5A4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD7) = 1;
    return arg1;
}

s32 func_8008E5B4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD7) = 0;
    return arg1;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E5C0);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E62C);

u8 *func_8008E6CC(u8 *arg0, u8 *arg1) {
    arg0[0xD8] = *arg1++;
    arg0[0xCE] = *arg1++;
    arg0[0xCF] = *arg1++;
    return arg1;
}

s32 func_8008E6F4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xCE) = 0;
    return arg1;
}

s32 func_8008E700(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD2) = 1;
    return arg1;
}

s32 func_8008E710(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD2) = 0;
    return arg1;
}

void *func_8008E71C(void *arg0, u8 *arg1) {
    u8 v = *arg1;
    M2C_FIELD(arg0, s8 *, 0xD2) = 0;
    M2C_FIELD(arg0, u8 *, 0xD3) = v;
    return arg1 + 1;
}

void *func_8008E730(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s8 *, 0xBD) = (s8) ((u8) *arg1 >> 1);
    return arg1 + 1;
}

s32 func_8008E744(s32 arg0, s32 arg1) {
    return arg1 + 2;
}

u8 *func_8008E74C(u8 *arg0, u8 *arg1) {
    s32 v;

    v = *arg1++;
    if (v >= 0x80) {
        v &= 0x7F;
        v <<= 8;
        v |= *arg1++;
    }
    *(s32 *)(arg0 + 0x84) = *(s32 *)(*(u8 **)(arg0 + 0x74) + 0x1C) + v * 6;
    return arg1;
}

s32 func_8008E794(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    return arg1;
}

s32 func_8008E7A0(s32 arg0, s32 arg1) {
    return arg1 + 1;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E7A8);

void *func_8008E818(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, u8 *, 0xCA) = (u8) *arg1;
    return arg1 + 1;
}

u8 *func_8008E828(u8 *arg0, u8 *arg1) {
    arg0[0xB9] = func_8008D7DC(*arg1++);
    arg0[0xB9] += *arg1++;
    return arg1;
}

u8 *func_8008E87C(u8 *arg0, u8 *arg1) {
    arg0[188] = func_8008D7DC(*arg1++);
    arg0[188] += *arg1++;
    return arg1;
}

u8 *func_8008E8D0(u8 *arg0, u8 *arg1) {
    arg0[189] = func_8008D7DC(*arg1++);
    arg0[189] += *arg1++;
    return arg1;
}

void *func_8008E924(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, u8 *, 0xBC) = (u8) *arg1;
    return arg1 + 1;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E934);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008EA0C);

void *func_8008EA4C(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, u8 *, 0xD4) = (u8) *arg1;
    return arg1 + 1;
}

u8 *func_8008EA5C(u8 *arg0, u8 *arg1) {
    s32 c = *arg1++;

    if (D_800CB1D0 == 1) {
        func_8008FF58(c);
    }
    return arg1;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008EAA4);

s32 func_8008EB18(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0xAC) = 0;
    return arg1;
}

asm(".balign 16");
