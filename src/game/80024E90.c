#include "common.h"

#include "m2c_macros.h"
M2C_UNK func_80023E30(s32, M2C_UNK32, s32, f32, s32, f32, void *, void *, s32); /* extern */
M2C_UNK func_80024090();                            /* extern */
M2C_UNK func_800242D8(s32);                         /* extern */
M2C_UNK func_8002456C(s32, u16, u16, s32);          /* extern */
M2C_UNK func_80024CBC(void **, void *, f32, M2C_UNK); /* extern */
s32 func_80088944(void *, M2C_UNK);                 /* extern */
M2C_UNK func_80088A54(void *, M2C_UNK, s32);        /* extern */
void *func_8008A454(s32, u8 *);                     /* extern */
void *func_8008A64C(s32, u8 *);                     /* extern */
s32 func_8008AF30(f32 *, s32, M2C_UNK *, void *);   /* extern */
M2C_UNK func_800911A0(M2C_UNK *, M2C_UNK, M2C_UNK, void *, void *, s32, M2C_UNK *); /* extern */
M2C_UNK func_80095420(void *, M2C_UNK);             /* extern */
M2C_UNK func_80095B40(f32, f32, f32 *, void *, void *, f32 *); /* extern */
M2C_UNK func_80096C00(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800A1A80(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
f64 func_800A2190(f64, void *, s32, u16);           /* extern */
void func_80025318(s32 arg0);                       /* static */
s32 func_80025A0C(void *arg0);                      /* static */
extern M2C_UNK D_13D50;
extern s32 D_800A6F08;
extern s32 D_800A6F0C;
extern s32 D_800A6F10;
extern void *D_800AF154;
extern f32 D_800AF164;
extern M2C_UNK D_800AF1C0;
extern M2C_UNK D_800BD2D0;
extern M2C_UNK D_800BD2D2;
extern M2C_UNK D_800BD2D4;
extern M2C_UNK D_800BD2D8;
extern M2C_UNK D_800BD2DC;
extern M2C_UNK D_800BD2DE;
extern M2C_UNK D_800BD2E0;
extern M2C_UNK D_800BD304;
extern M2C_UNK D_800BD308;
extern M2C_UNK D_800D6208;
extern s8 D_800E022C;
extern s8 D_800E022D;
extern s8 D_800E022E;
extern s8 D_800E022F;
extern s8 D_800E0230;
extern s8 D_800E0231;
extern s8 D_800E0232;
extern M2C_UNK D_800E0540;
extern M2C_UNK D_CD2F0;

INCLUDE_ASM("asm/nonmatchings/game/80024E90", func_80024E90);

s32 func_800252B0(s32 arg0) {
    if (arg0 != 0) {
        return 0;
    }
    func_800A1A80(0, 0, 0x1124);
    return 1;
}

s32 func_800252E4(s32 arg0) {
    if (arg0 != 0) {
        return 0;
    }
    func_800A1A80(0, 0, 0x158);
    return 1;
}

void func_80025318(s32 arg0) {
    func_80024090();
    func_800242D8(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game/80024E90", func_80025344);

INCLUDE_ASM("asm/nonmatchings/game/80024E90", func_80025A0C);

INCLUDE_ASM("asm/nonmatchings/game/80024E90", func_80025CFC);

INCLUDE_ASM("asm/nonmatchings/game/80024E90", func_80025D54);

INCLUDE_ASM("asm/nonmatchings/game/80024E90", func_80025DC0);

INCLUDE_ASM("asm/nonmatchings/game/80024E90", func_80025EB8);

s32 func_80026018(f32 arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0xA4) = arg0;
    return 1;
}

s32 func_80026024(void) {
    return 1;
}

s32 func_8002602C(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0xB0) = (f32) (((M2C_FIELD(arg0, f32 *, 0xB0) * 5.0f) + (M2C_FIELD(arg0, f32 *, 0x80) * M2C_FIELD(arg0, f32 *, 0xA4))) / 6.0f);
    M2C_FIELD(arg0, f32 *, 0xB8) = (f32) (((M2C_FIELD(arg0, f32 *, 0xB8) * 5.0f) + (M2C_FIELD(arg0, f32 *, 0x88) * M2C_FIELD(arg0, f32 *, 0xA4))) / 6.0f);
    return 1;
}

void func_8002608C(void *arg0, f32 arg1) {
    M2C_FIELD(arg0, f32 *, 0xA4) = arg1;
    M2C_FIELD(arg0, f32 *, 0xB0) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) * arg1);
    M2C_FIELD(arg0, f32 *, 0xB8) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) * M2C_FIELD(arg0, f32 *, 0xA4));
}

INCLUDE_ASM("asm/nonmatchings/game/80024E90", func_800260B8);

INCLUDE_ASM("asm/nonmatchings/game/80024E90", func_800261B8);

s32 func_8002640C(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game/80024E90", func_80026414);

INCLUDE_ASM("asm/nonmatchings/game/80024E90", func_80026550);

INCLUDE_ASM("asm/nonmatchings/game/80024E90", func_800266B4);

void func_80026820(void) {
    D_800E022C = 1;
    D_800E022D = 1;
    D_800E022E = 1;
    D_800E022F = 1;
    D_800E0230 = 1;
    D_800E0231 = 1;
}

void func_80026858(void) {
    D_800E022C = 0;
    D_800E022D = 0;
    D_800E022E = 0;
    D_800E022F = 0;
    D_800E0230 = 0;
    D_800E0231 = 0;
    D_800E0232 = 0;
}

asm(".balign 16");
