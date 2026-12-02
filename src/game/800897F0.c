#include "common.h"

#include "m2c_macros.h"

extern char D_800C39CC[];
M2C_UNK func_8000C4EC(M2C_UNK *);                   /* extern */
M2C_UNK func_8000C518(M2C_UNK *);                   /* extern */
M2C_UNK func_8000D330();                            /* extern */
M2C_UNK func_80014434(u16);                         /* extern */
M2C_UNK func_800849B0();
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

void func_8008A884(void) {
    s32 i;
    u32 *dst;
    u32 *src;

    i = 0;
    dst = &D_800D4180;
    src = &D_800DFB00;
    do {
        *dst++ = *src++;
        i++;
    } while (i < 2);
}

__asm__(
    ".section .rodata\n"
    ".align 2\n"
    ".globl D_800C39CC\n"
    "D_800C39CC:\n"
    ".asciz \"%s %d\\n\"\n"
    ".align 2\n"
    ".section .text\n"
);

void func_8008A8BC(s32 arg0) {
    func_800849B0(D_800C39CC, arg0, (D_800DFB00 - D_800D4180) + (D_800D4184 - D_800DFB04));
}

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
