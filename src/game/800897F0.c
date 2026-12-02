#include "common.h"

#include "m2c_macros.h"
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
void func_8008BD8C(void *arg0, s32);                /* static */
void func_8008BEB4(s32 arg0);                       /* static */
void func_8008BF74(void *arg0);                     /* static */
void func_8008C154(s32 arg0);                       /* static */
s32 func_8008C244(s8 *arg0);                        /* static */
s32 func_8008C2E8();                                /* static */
void func_8008C5F0(s32 *arg0, s32 arg1);            /* static */
void func_8008CB7C(s32 *arg0, s32 arg1);            /* static */
void func_8008CC0C(s32 *arg0, s32 arg1);            /* static */
void func_8008CDA0(s32 *arg0, s32 arg1, f32 arg2);  /* static */
void func_8008CEC0(s32 *arg0, void *);              /* static */
void func_8008CF30(s32 *arg0);                      /* static */
void func_8008D124(s32 *arg0);                      /* static */
void func_8008D140(s32 *arg0);                      /* static */
f32 func_8008D1F8(s32 *arg0);                       /* static */
f32 func_8008D254(s32 *arg0);                       /* static */
void func_8008D2C0(s32 *arg0);                      /* static */
void func_8008D384(s32 *arg0);                      /* static */
f32 func_8008D4A0(f32 arg0, u16);                   /* static */
void func_8008D640(void *arg0, s32 arg1);           /* static */
void func_8008D878(s8 *arg0, s32, s32);             /* static */
void func_8008DBA0(s32 *arg0, void *arg1, s32 arg2); /* static */
s32 func_8008DBD8(s8 *arg0, void *arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5); /* static */
s32 func_8008DC8C(void *arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4); /* static */
s32 func_8008DE38(void *arg0);                      /* static */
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

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_800897F0);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_80089874);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_80089964);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_80089CA0);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_80089E98);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008A08C);

void func_8008A380(void) {
    if ((u32) (D_800DFB04 - D_800DFB00) < 0x4E20U) {
        func_8008A408();
        func_8000C4EC(&D_800BBCD0);
        func_8000C4EC(&D_800BB340);
        func_8000C518(&D_800B6E50);
        func_80014434(M2C_FIELD(D_800AF154, u16 *, 0x168));
        func_8000D330();
    }
}

void func_8008A3F4(void) {
    D_800D27A4 = D_800DFB00;
}

void func_8008A408(void) {
    D_800DFB00 = D_800D27A4;
}

void func_8008A41C(void) {
    D_800DFB00 = 0;
    D_800E0528 = 0;
    D_800E052C = 0;
    D_800DFB04 = D_800AF200;
}

void func_8008A448(s32 arg0) {
    D_800AF204 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008A454);

INCLUDE_RODATA("asm/nonmatchings/game/800897F0", D_800C399C);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008A64C);

void func_8008A844(void) {
}

void func_8008A84C(void) {
    if (D_800AF204 == 0) {
        D_800DFB00 = 0;
        return;
    }
    (&D_800DFB00)[D_800AF204] = D_800AF200;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008A884);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008A8BC);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008A90C);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008A96C);

void func_8008A98C(s32 arg0) {
    if (arg0 & 0xFF) {
        if (D_800AF20D == 0) {
            D_800AF20D = 1;
            D_800CB180 = D_800DFB00;
            D_800CB184 = D_800DFB04;
        }
    } else if (D_800AF20D != 0) {
        D_800AF20D = 0;
        D_800DFB00 = D_800CB180;
        D_800DFB04 = D_800CB184;
    }
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008AA14);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008AA40);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008AA58);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008AA90);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008ABC0);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008AC9C);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008AD78);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008ADF8);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008AEC8);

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

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008B488);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008B4BC);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008B710);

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

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008BD8C);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008BDCC);

void func_8008BDF8(void *arg0) {
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0x10) < 0)) {
        D_800CB1CC = arg0;
    }
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008BE1C);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008BE2C);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008BE8C);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008BEB4);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008BEE0);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008BF14);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008BF74);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008BFF8);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008C004);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008C014);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008C024);

void func_8008C034(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008C03C);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008C048);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008C058);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008C0C4);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008C144);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008C154);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008C1BC);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008C244);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008C2E8);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008C5F0);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008CB7C);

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

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008D1F8);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008D254);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008D2C0);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008D384);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008D4A0);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008D640);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008D7DC);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008D878);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008D9D0);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008DBA0);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008DBD8);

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

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E11C);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E14C);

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

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E3B8);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E3DC);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E44C);

s32 func_8008E4C0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD5) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    return arg1;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E4D0);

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

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E6CC);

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

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E74C);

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

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E828);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E87C);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008E8D0);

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

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008EA5C);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008EAA4);

s32 func_8008EB18(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0xAC) = 0;
    return arg1;
}

asm(".balign 16");
