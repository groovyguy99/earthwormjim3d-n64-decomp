#include "common.h"

#include "m2c_macros.h"
s32 func_80005514(void *);                          /* extern */
M2C_UNK func_80005520(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_80007ACC(void *);                          /* extern */
M2C_UNK func_8004D3AC(void *, s32 *, s32);          /* extern */
M2C_UNK func_8004D98C(void *);                      /* extern */
M2C_UNK func_8004DFF0(void *);                      /* extern */
M2C_UNK func_8004E140(void *);                      /* extern */
M2C_UNK func_8004E394(void *, s32);                 /* extern */
M2C_UNK func_8004E774(void *);                      /* extern */
M2C_UNK func_8004E974(void *);                      /* extern */
M2C_UNK func_8004EA84(void *);                      /* extern */
M2C_UNK func_8004F2A0(void *, f32, f32);            /* extern */
s32 func_8004F2E8(void *, M2C_UNK);                 /* extern */
M2C_UNK func_8005089C(void *);                      /* extern */
M2C_UNK func_8005172C(f32, f32, f32, void *);       /* extern */
M2C_UNK func_8005EA74(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_800742D0(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800849B0(M2C_UNK *, M2C_UNK *, u64, u32); /* extern */
M2C_UNK func_80084D94(s32);                         /* extern */
M2C_UNK func_800911A0(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, M2C_UNK *); /* extern */
M2C_UNK func_80095420(s32, M2C_UNK);                /* extern */
M2C_UNK func_80095580(M2C_UNK *, s32, M2C_UNK *);   /* extern */
M2C_UNK func_80095608(u8 *);                        /* extern */
M2C_UNK func_80095760(M2C_UNK *, u8 *, M2C_UNK *);  /* extern */
M2C_UNK func_80095A70(s32);                         /* extern */
M2C_UNK func_80095B30(f32);                         /* extern */
s32 func_80096658(M2C_UNK *);                       /* extern */
M2C_UNK func_800966B0(M2C_UNK *, M2C_UNK *, s32, u32); /* extern */
M2C_UNK func_80096978(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_80096C00(M2C_UNK *, s32 *, M2C_UNK);       /* extern */
s32 func_80097EC0(s32, M2C_UNK);                    /* extern */
f64 func_800A1714(f64, s32);                        /* extern */
f64 func_800A1790(f64);                             /* extern */
M2C_UNK func_800A1810(s32, s8 *, M2C_UNK);          /* extern */
M2C_UNK func_800A1A80(u8 *, M2C_UNK, M2C_UNK);      /* extern */
s32 func_800A1CE0();                                /* extern */
f64 func_800A2190(f64, f64);                        /* extern */
M2C_UNK func_800A23B0(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_800A2720(u64, u32, M2C_UNK, M2C_UNK);      /* extern */
u64 func_800A2B00(s32, u32, u64, u32);              /* extern */
f32 func_800A2E70(u64, u32, s32);                   /* extern */
f32 func_800813AC(u32 arg0);                        /* static */
void func_800834E8(u8 arg0);                        /* static */
extern M2C_UNK D_64FB90;
extern s32 D_80000300;
extern u16 D_800AEEE0;
extern M2C_UNK D_800AEF88;
extern M2C_UNK D_800AEFD8;
extern M2C_UNK D_800AEFE0;
extern M2C_UNK D_800AEFE4;
extern M2C_UNK D_800AEFE8;
extern f32 D_800AF0F8;
extern s32 D_800AF0FC;
extern M2C_UNK D_800AF100;
extern M2C_UNK D_800AF104;
extern u8 D_800AF120;
extern s32 D_800AF124;
extern s32 D_800AF128;
extern s32 D_800AF12C;
extern s32 D_800AF130;
extern u8 D_800AF141;
extern void *D_800AF148;
extern void *D_800AF154;
extern u8 D_800AF158;
extern u8 D_800AF15A;
extern u8 D_800AF15B;
extern u8 D_800AF15C;
extern u8 D_800AF161;
extern f32 D_800AF164;
extern f32 D_800AF168;
extern M2C_UNK D_800C3090;
extern M2C_UNK D_800C3094;
extern M2C_UNK D_800C30A0;
extern M2C_UNK D_800C30AC;
extern M2C_UNK D_800C30F0;
extern M2C_UNK D_800C33F8;
extern M2C_UNK D_800C3440;
extern M2C_UNK D_800C63C0;
extern u8 D_800C67D0;
extern u8 D_800C67E8;
extern u8 D_800C67EE;
extern M2C_UNK D_800C67F0;
extern s32 D_800C6808;
extern f32 D_800D2790;
extern M2C_UNK D_800D3720;
extern u8 D_800D3F98;
extern s32 D_800D3FA0;
extern u32 D_800D3FA4;
extern s32 D_800D3FA8;
extern u32 D_800D3FAC;
extern M2C_UNK *D_800D3FB0;
extern s32 D_800D40E8;
extern s32 D_800D40EC;
extern M2C_UNK D_800D40F4;
extern M2C_UNK D_800D6208;
extern u8 D_800D9C7C;
extern M2C_UNK D_800DFAEC;
extern u8 D_800E022D;
extern f32 D_800E03D4;
extern f32 D_800E03D8;
extern f32 D_800E03DC;
extern u16 D_800E03E0;
extern u8 D_800E03E2;
extern M2C_UNK D_800E0540;
extern s32 D_800E8428;
extern u8 D_800E951C;
extern s32 D_800E9520;
extern f32 D_800E9B98;
extern f32 D_800E9BB8;
extern f32 D_800E9C10;
extern f32 D_800E9C18;
extern f32 D_800E9C30;
extern f32 D_800E9C38;

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_80081200);

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_80081290);

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_800813AC);

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_8008146C);

void func_800814D0(M2C_UNK *arg0, s32 arg1) {
    s32 var_s0;

    var_s0 = arg1;
    if (var_s0 > 0) {
        do {
            func_800A23B0(arg0, &D_800C3090);
            var_s0 -= 1;
        } while (var_s0 > 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_8008151C);

INCLUDE_RODATA("asm/nonmatchings/game/80081200", D_800C3090);

INCLUDE_RODATA("asm/nonmatchings/game/80081200", D_800C3094);

INCLUDE_RODATA("asm/nonmatchings/game/80081200", D_800C30A0);

INCLUDE_RODATA("asm/nonmatchings/game/80081200", D_800C30AC);

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_8008177C);

void func_8008196C(s32 arg0, s32 arg1) {
    *(u64 *)((u8 *)&D_800D3F98 + (arg0 << 5) + 0x10) = 0;
    *((u8 *)&D_800D3F98 + (arg0 << 5)) = 0;
    *(s32 *)((u8 *)&D_800D3F98 + (arg0 << 5) + 0x18) = arg1;
}

void func_800819AC(s32 arg0) {
    *(u64 *)((u8 *)&D_800D3FA0 + (arg0 << 5)) = ((u64 (*)(void))func_80097EC0)();
}

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_800819EC);

void func_80081A7C(void) {
    func_800A1A80(&D_800D3F98, 0, 0x140);
}

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_80081AA4);

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_80081D04);

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_80081DA0);

void func_80081EA0(void) {
    u16 *p = (u16 *)&D_800AEEE0;
    *((u8 *)&D_800AEFE8 + *p * 0x108) = 0;
    *p = 1 - *p;
}

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_80081ED8);

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_8008227C);

INCLUDE_RODATA("asm/nonmatchings/game/80081200", D_800C30F0);

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_80082720);

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_800828D8);

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_80082AA0);

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_80082B08);

f32 func_80082C7C(void) {
    return (f32) (func_800A1CE0() & 0x7FFF) / 32767.0f;
}

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_80082CB8);

s32 func_80082D78(void) {
    return func_800A1CE0() & 0xFF;
}

f32 func_80082D98(void) {
    s32 v = func_800A1CE0() & 0xFF;
    if (v == 0x80) {
        return 1.0f;
    }
    return (f32) (v - 0x80) / 128.0f;
}

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_80082DE8);

s32 func_80082F18(void *arg0) {
    s16 *p = M2C_FIELD(arg0, s16 **, 8);
    if (p[0x20 / 2] == p[0x26 / 2] || p[0x22 / 2] == p[0x28 / 2] || p[0x24 / 2] == p[0x2A / 2]) {
        return 1;
    }
    return 0;
}

s32 func_80082F58(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10) == 0;
}

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_80082F64);

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_800830D8);

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_800831E4);

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_80083470);

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_800834E8);

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_800835BC);

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_8008364C);

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_800836FC);

INCLUDE_RODATA("asm/nonmatchings/game/80081200", D_800C33F8);

INCLUDE_RODATA("asm/nonmatchings/game/80081200", D_800C3440);

INCLUDE_ASM("asm/nonmatchings/game/80081200", func_80083C34);
