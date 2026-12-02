#include "common.h"

#include "m2c_macros.h"
s32 func_8000324C(void *, void *, f32 *);           /* extern */
M2C_UNK func_80006B30(void **, M2C_UNK, s16);       /* extern */
s32 func_80007AA8(f32 *);                           /* extern */
s32 func_800080EC();                                /* extern */
M2C_UNK func_800081C0(void **);                     /* extern */
void *func_8000951C(u16, void *, s32, s32);         /* extern */
void *func_80009634(u16, M2C_UNK);                  /* extern */
s32 func_80016094(void *);                          /* extern */
M2C_UNK func_80016168(void **, s16, s32, M2C_UNK);  /* extern */
M2C_UNK func_80025DC0(M2C_UNK, s32);                /* extern */
s32 func_8002BA48(M2C_UNK);                         /* extern */
f32 func_8002BFF8(f32, f32, f32 *, M2C_UNK);        /* extern */
s32 func_8002F0E0(f32 *, f32, f32 *, s16 *, s32, void *, s32, s32); /* extern */
void **func_8003008C(f32 *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80030484(M2C_UNK, f32 *, f32 *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_8003F124(void **, void *, M2C_UNK *);  /* extern */
M2C_UNK func_8003F214(void **, void *, M2C_UNK *);  /* extern */
s32 func_8004DBA4(f32 *, s16);                      /* extern */
M2C_UNK func_8004F5E0(f32 *, f32, f32);             /* extern */
M2C_UNK func_8004F71C(f32 *);                       /* extern */
M2C_UNK func_80050650(f32 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_800554E8(f32 *);                           /* extern */
M2C_UNK func_80055A14(f32 *);                       /* extern */
M2C_UNK func_80058D3C(f32 *, s32, s32, s32, s32, f32); /* extern */
M2C_UNK func_8005924C(M2C_UNK);                     /* extern */
s32 func_80071924();                                /* extern */
M2C_UNK func_8007289C(M2C_UNK *, M2C_UNK, s32, s32, void *, s32); /* extern */
M2C_UNK func_80072C8C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, f32 *, s32, s32); /* extern */
M2C_UNK func_80074F64(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
void *func_800753C8(s32, u16, f32 *, f32, f32 *, s32); /* extern */
M2C_UNK func_8007598C(void *, s32, M2C_UNK, M2C_UNK); /* extern */
f32 func_80082720(f32);                             /* extern */
f32 func_800828D8(f32);                             /* extern */
f32 func_80082C7C();                                /* extern */
s32 func_80082CB8(M2C_UNK);                         /* extern */
s32 func_80082D78(f32);                             /* extern */
f32 func_80082D98(f32);                             /* extern */
s32 func_80082F64(s8 *, M2C_UNK *, s32 *, M2C_UNK); /* extern */
M2C_UNK func_80088240(M2C_UNK *, f64);              /* extern */
M2C_UNK func_80088284(void *, f32 *);               /* extern */
M2C_UNK func_8008835C(void *, f64);                 /* extern */
M2C_UNK func_800883A0(void *, M2C_UNK *, void *);   /* extern */
s16 *func_8008A454(s32);                            /* extern */
M2C_UNK func_8008A98C(M2C_UNK);                     /* extern */
f32 func_8008AF30(f32 *, void *, f32 *, void *);    /* extern */
f32 func_80095B30(f32, f32, f32);                   /* extern */
s32 func_80096658(s8 *);                            /* extern */
M2C_UNK func_800966B0(M2C_UNK *, M2C_UNK *, s32, s32, s32); /* extern */
M2C_UNK func_800A1A80(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
f64 func_800A2190(f64, f32, f32 *);                 /* extern */
void func_800445E4(void *arg0, u16 arg1);           /* static */
void func_800480EC(void **arg0, s32 arg1, s32 arg2, u16 arg3, s32 arg4); /* static */
void func_80049064(void **arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, s32 arg5); /* static */
void func_8004A40C(void **arg1, u16 arg2, s16 arg3, s16); /* static */
void func_8004B464(s8 *arg0);                       /* static */
s32 func_8004B550(void **arg0, void *arg1);         /* static */
u8 func_8004B9FC(void **arg0, u8 arg1, s32 arg2, s32 arg3, f32 arg4); /* static */
void func_8004C040(void **arg0, f32 arg1, f32 arg2, s32 arg3, s32 arg4, M2C_UNK *arg5, s32 arg6, s32); /* static */
void func_8004C164(void **arg0, f32 arg1, f32 arg2, s32 arg3, s32 arg4, M2C_UNK *arg5, s32 arg6, s32); /* static */
extern u16 D_800A6E42;
extern u16 D_800A6F02;
extern u16 D_800A6F04;
extern u8 D_800A8591;
extern u8 D_800A8592;
extern s32 D_800A8594;
extern M2C_UNK D_800A85A0;
extern M2C_UNK D_800A85A1;
extern M2C_UNK D_800A85A2;
extern M2C_UNK D_800A85B4;
extern u8 D_800A87A0;
extern M2C_UNK D_800AED24;
extern M2C_UNK D_800AED26;
extern u8 D_800AF141;
extern u8 D_800AF146;
extern f32 *D_800AF148;
extern void *D_800AF154;
extern u8 D_800AF158;
extern u8 D_800AF159;
extern u8 D_800AF160;
extern f32 D_800AF164;
extern M2C_UNK D_800C2090;
extern M2C_UNK D_800D3720;
extern u16 D_800D3C4C;
extern M2C_UNK D_800D40D8;
extern u16 D_800D6EA0;
extern u8 D_800D9C7C;
extern s32 D_800D9C80;
extern u8 D_800D9C8D;
extern M2C_UNK D_800D9C8E;
extern M2C_UNK D_800DFAEC;
extern s32 D_800DFB00;
extern s32 D_800DFB04;
extern u8 D_800E03E2;
extern M2C_UNK D_800E0400;
extern u8 D_800E0D60;
extern u8 D_800E0D70;
extern M2C_UNK D_800E7478;
extern s32 D_800E747C;
extern s16 D_800E7480;
extern s16 D_800E7482;
extern s16 D_800E7484;
extern f32 D_800E7488;
extern f32 D_800E748C;
extern f32 D_800E7490;
extern s16 D_800E7494;
extern M2C_UNK D_800E7498;
extern s16 D_800E74A0;
extern s16 D_800E74A2;
extern s16 D_800E74A4;
extern f32 D_800E74A8;
extern f32 D_800E74AC;
extern s16 D_800E74B4;
extern s32 D_800E74BC;
extern s16 D_800E74C0;
extern s16 D_800E74C2;
extern s16 D_800E74C4;
extern s32 D_800E74C8;
extern f32 D_800E74CC;
extern s16 D_800E74D4;
extern s32 D_800E74DC;
extern s16 D_800E74E0;
extern s16 D_800E74E2;
extern s16 D_800E74E4;
extern s32 D_800E74E8;
extern f32 D_800E74EC;
extern s16 D_800E74F4;
extern s32 D_800E74FC;
extern s16 D_800E7500;
extern s16 D_800E7502;
extern s16 D_800E7504;
extern f32 D_800E7508;
extern f32 D_800E750C;
extern f32 D_800E7510;
extern s16 D_800E7514;
extern s32 D_800E751C;
extern s16 D_800E7520;
extern s16 D_800E7522;
extern s16 D_800E7524;
extern f32 D_800E7528;
extern f32 D_800E752C;
extern f32 D_800E7530;
extern s16 D_800E7534;
extern s32 D_800E753C;
extern s16 D_800E7540;
extern s16 D_800E7542;
extern s16 D_800E7544;
extern f32 D_800E7548;
extern f32 D_800E754C;
extern s16 D_800E7554;
extern s16 D_800E7574;
extern s32 D_800E759C;
extern s16 D_800E75A0;
extern s16 D_800E75A2;
extern s16 D_800E75A4;
extern f32 D_800E75A8;
extern f32 D_800E75AC;
extern f32 D_800E75B0;
extern s16 D_800E75B4;
extern s32 D_800E75BC;
extern s16 D_800E75C0;
extern s16 D_800E75C2;
extern s16 D_800E75C4;
extern f32 D_800E75C8;
extern f32 D_800E75CC;
extern s16 D_800E75D4;
extern s32 D_800E75DC;
extern s16 D_800E75E0;
extern s16 D_800E75E2;
extern s16 D_800E75E4;
extern f32 D_800E75E8;
extern f32 D_800E75EC;
extern f32 D_800E75F0;
extern s16 D_800E75F4;
extern s32 D_800E75FC;
extern s16 D_800E7600;
extern s16 D_800E7602;
extern s16 D_800E7604;
extern f32 D_800E7608;
extern f32 D_800E760C;
extern f32 D_800E7610;
extern s16 D_800E7614;
extern s32 D_800E763C;
extern s16 D_800E7640;
extern s16 D_800E7642;
extern s16 D_800E7644;
extern f32 D_800E7648;
extern f32 D_800E764C;
extern f32 D_800E7650;
extern s16 D_800E7654;
extern s32 D_800E765C;
extern s16 D_800E7660;
extern s16 D_800E7662;
extern f32 D_800E7668;
extern f32 D_800E766C;
extern s16 D_800E7674;
extern s32 D_800E767C;
extern s16 D_800E7680;
extern s16 D_800E7682;
extern s16 D_800E7684;
extern f32 D_800E7688;
extern f32 D_800E768C;
extern s16 D_800E7694;
extern s32 D_800E769C;
extern s16 D_800E76A0;
extern s16 D_800E76A2;
extern s16 D_800E76A4;
extern f32 D_800E76A8;
extern f32 D_800E76AC;
extern f32 D_800E76B0;
extern s16 D_800E76B4;
extern s32 D_800E76BC;
extern s16 D_800E76C0;
extern s16 D_800E76C2;
extern s16 D_800E76C4;
extern f32 D_800E76C8;
extern f32 D_800E76CC;
extern s16 D_800E76D4;
extern s32 D_800E76DC;
extern f32 D_800E76EC;
extern s16 D_800E76F4;
extern s32 D_800E76FC;
extern s16 D_800E7700;
extern s16 D_800E7702;
extern s16 D_800E7704;
extern f32 D_800E7708;
extern f32 D_800E770C;
extern s16 D_800E7714;
extern s32 D_800E771C;
extern s16 D_800E7720;
extern s16 D_800E7722;
extern s16 D_800E7724;
extern f32 D_800E7728;
extern f32 D_800E772C;
extern s16 D_800E7734;
extern s32 D_800E773C;
extern s16 D_800E7740;
extern s16 D_800E7742;
extern s16 D_800E7744;
extern f32 D_800E7748;
extern f32 D_800E774C;
extern f32 D_800E7750;
extern s16 D_800E7754;
extern s32 D_800E775C;
extern s16 D_800E7760;
extern s16 D_800E7762;
extern s16 D_800E7764;
extern f32 D_800E7768;
extern f32 D_800E776C;
extern f32 D_800E7770;
extern s16 D_800E7774;
extern s32 D_800E777C;
extern s16 D_800E7780;
extern s16 D_800E7782;
extern s16 D_800E7784;
extern f32 D_800E7788;
extern f32 D_800E778C;
extern f32 D_800E7790;
extern s16 D_800E7794;
extern M2C_UNK D_800E8430;
extern s8 D_800E951C;
extern s32 D_800E9520;
extern s16 D_800E9526;
extern s16 D_800E96EC;
extern u8 D_800E96F0;
extern s16 D_800E970C;
extern u8 D_800E9710;
extern s16 D_800E971C;
extern u8 D_800E9720;
extern s16 D_800E972C;
extern u8 D_800E9730;
extern s16 D_800E973C;
extern u8 D_800E9740;
extern s16 D_800E976C;
extern u8 D_800E9770;
extern s16 D_800E978C;
extern u8 D_800E9790;
extern s16 D_800E979C;
extern u8 D_800E97A0;
extern M2C_UNK D_800E9BD0;
extern f32 D_800E9C00;
extern f32 D_800E9C08;
extern f32 D_800E9C18;
extern f32 D_800E9C38;
extern s32 D_800E9D3C;
extern s32 D_800E9FE0;

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_80042D30);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_80042F0C);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_8004349C);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_800445E4);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_80044744);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_80044C5C);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_800454A8);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_8004550C);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_800455C0);

INCLUDE_RODATA("asm/nonmatchings/game/80042D30", D_800C2090);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_800463DC);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_800466A4);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_80046BD0);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_80046C4C);

void func_80046CDC(void) {
    func_800A1A80(&D_800E8430, 0, 0x1378);
    D_800E951C = 1;
    D_800E9526 = 0;
    D_800E9520 = 0;
    func_8008A98C(1);
}

s32 func_80046D28(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_80046D30);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_80046DA4);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_80046E30);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_80046E64);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_80047050);

s32 func_800480E4(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_800480EC);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_80048930);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_80049064);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_8004A334);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_8004A394);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_8004A40C);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_8004A4B0);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_8004B0BC);

void func_8004B3FC(u8 *arg0, s32 arg1, s32 arg2) {
    func_8004B464(arg0 + 0x4C);
    *(s16 *)(arg0 + 0x50) = arg2;
    func_8004B0BC(arg0, arg0 + 0x4C, arg1);
    *(s32 *)(arg0 + 0x54) = 1;
}

void func_8004B464(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s16 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 2) = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
}

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_8004B478);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_8004B550);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_8004B8CC);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_8004B9AC);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_8004B9FC);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_8004C040);

INCLUDE_ASM("asm/nonmatchings/game/80042D30", func_8004C164);
