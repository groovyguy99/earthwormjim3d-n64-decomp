#include "common.h"

#include "m2c_macros.h"
M2C_UNK bsp_sort_children(u16 **);                      /* extern */
s32 bsp_compare_children(u16 **);                          /* extern */
M2C_UNK func_800131F4(M2C_UNK, u32, u16 *);         /* extern */
M2C_UNK func_8003E8A8(s32);                         /* extern */
M2C_UNK func_80059BBC(u16 *);                       /* extern */
M2C_UNK func_80059CA0(u16 *, u16 *, u16 *);         /* extern */
M2C_UNK debug_printf(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK heap_select(M2C_UNK);                     /* extern */
M2C_UNK *heap_reserve(s32);                        /* extern */
u16 *heap_reserve_aligned(s32, u16, u16 **, u16);          /* extern */
M2C_UNK heap_clear();                            /* extern */
s32 *heap_get_aligned_top();                               /* extern */
M2C_UNK heap_set_ptr(s32 *);                       /* extern */
s32 heap_contains(s32 *, M2C_UNK);                  /* extern */
M2C_UNK osEPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, u16 *, s32, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(u16 *, s32, M2C_UNK *);       /* extern */
M2C_UNK memcpy(M2C_UNK *, void *, s32);      /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
void func_80009AE4(u16 *arg0, s32 arg1, u16 **arg2, s32 arg3); /* static */
void func_8000A07C(u16 *arg0, u16 arg1, u16 *arg2, u16 **arg3, M2C_UNK *arg4, void *arg6, M2C_UNK *arg7, s32); /* static */
void func_8000CDA0(u16 *arg0);                      /* static */
extern M2C_UNK D_11B3E0;
extern M2C_UNK D_16B1C0;
extern M2C_UNK D_1C1E70;
extern M2C_UNK D_206D20;
extern M2C_UNK D_268CF0;
extern M2C_UNK D_34C600;
extern M2C_UNK D_3955E0;
extern M2C_UNK D_3B38A0;
extern M2C_UNK D_4D3B90;
extern M2C_UNK D_5154B0;
extern M2C_UNK D_650A60;
extern u32 D_800A6830;
extern u8 D_800A6834;
extern M2C_UNK D_800A6838;
extern M2C_UNK D_800A6839;
extern M2C_UNK D_800A683A;
extern s32 D_800A6B2C;
extern u16 D_800A6B2E;
extern void *D_800AF148;
extern s32 D_800B1360;
extern s32 D_800B22E0;
extern s32 D_800B22F0;
extern s32 D_800B25D0;
extern s32 D_800B3790;
extern s32 D_800B57C0;
extern s32 D_800B6B10;
extern s32 D_800B6E30;
extern s32 D_800B6E40;
extern s32 D_800B6E50;
extern s32 D_800B73B0;
extern M2C_UNK D_800B7CE0;
extern u8 D_800B7CE8;
extern M2C_UNK D_800B81CC;
extern u8 D_800B81D4;
extern M2C_UNK D_800B81D8;
extern u8 D_800B81E0;
extern M2C_UNK D_800B8E68;
extern u8 D_800B8E70;
extern M2C_UNK D_800B948C;
extern u8 D_800B9494;
extern M2C_UNK D_800BA878;
extern u8 D_800BA880;
extern M2C_UNK D_800BADF4;
extern u8 D_800BADFC;
extern M2C_UNK D_800BB328;
extern u8 D_800BB330;
extern M2C_UNK D_800BB334;
extern u8 D_800BB33C;
extern M2C_UNK D_800BB340;
extern u8 D_800BB348;
extern M2C_UNK D_800BBCD0;
extern u8 D_800BBCD8;
extern M2C_UNK D_800BC4BC;
extern u8 D_800BC4C4;
extern M2C_UNK D_800BCCC0;
extern M2C_UNK D_800BCCC2;
extern M2C_UNK D_800BCCC4;
extern M2C_UNK D_800BCD40;
extern M2C_UNK D_800BCD44;
extern M2C_UNK D_800BCD48;
extern M2C_UNK D_800BCD4C;
extern M2C_UNK D_800BCD54;
extern M2C_UNK D_800BCD58;
extern M2C_UNK D_800BCDF0;
extern M2C_UNK D_800BCDF1;
extern M2C_UNK D_800BCDFC;
extern M2C_UNK D_800BCE00;
extern M2C_UNK D_800BCE04;
extern u8 D_800BCF88;
extern u8 D_800BCF89;
extern u8 D_800BD169;
extern u8 D_800BD181;
extern s32 D_800BD210;
extern M2C_UNK D_800BD214;
extern u8 D_800BD218;
extern M2C_UNK D_800BD219;
extern M2C_UNK D_800C0124;
extern M2C_UNK D_800D6208;
extern M2C_UNK D_800E0540;
extern u16 D_800E9EF8;
extern M2C_UNK D_C4E90;
extern M2C_UNK D_CD2F0;
extern M2C_UNK D_E6C40;

INCLUDE_ASM("asm/nonmatchings/game/80008960", func_80008960);

INCLUDE_ASM("asm/nonmatchings/game/80008960", func_800089A0);

INCLUDE_ASM("asm/nonmatchings/game/80008960", func_80008A60);

INCLUDE_ASM("asm/nonmatchings/game/80008960", func_80008CA8);

INCLUDE_ASM("asm/nonmatchings/game/80008960", func_80008E24);

INCLUDE_ASM("asm/nonmatchings/game/80008960", func_80009048);

INCLUDE_ASM("asm/nonmatchings/game/80008960", func_80009344);

INCLUDE_ASM("asm/nonmatchings/game/80008960", func_8000951C);

u16 **func_80009634(s32 arg0) {
    u16 **temp_s0;

    temp_s0 = func_80009344(arg0 & 0xFFFF);
    heap_select(1);
    heap_clear();
    heap_select(0);
    return temp_s0;
}

INCLUDE_ASM("asm/nonmatchings/game/80008960", func_80009678);

INCLUDE_ASM("asm/nonmatchings/game/80008960", func_80009AE4);

INCLUDE_ASM("asm/nonmatchings/game/80008960", func_80009C50);

INCLUDE_RODATA("asm/nonmatchings/game/80008960", D_800C0124);

INCLUDE_ASM("asm/nonmatchings/game/80008960", func_8000A07C);

INCLUDE_ASM("asm/nonmatchings/game/80008960", func_8000C2B8);

void func_8000C4EC(void *arg0) {
    u8 *var_a0;

    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        var_a0 = arg0 + 8;
        do {
            M2C_FIELD(var_a0, s32 *, -4) = 0;
            var_a0 += 0xC;
        } while (*var_a0 != 0);
    }
}

void func_8000C518(s32 *arg0) {
    s32 *var_a0;

    var_a0 = arg0;
    if (*var_a0 != 0) {
        do {
            M2C_FIELD(var_a0, s32 *, 0xC) = 0;
            var_a0 += 4;
        } while (*var_a0 != 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game/80008960", func_8000C540);

INCLUDE_ASM("asm/nonmatchings/game/80008960", func_8000C93C);

INCLUDE_ASM("asm/nonmatchings/game/80008960", func_8000CDA0);

INCLUDE_ASM("asm/nonmatchings/game/80008960", func_8000D060);

INCLUDE_ASM("asm/nonmatchings/game/80008960", func_8000D1C8);

s32 func_8000D328(void) {
    return 0;
}

void func_8000D330(void)
{
  s32 temp_s0;
  s32 var_s0;
  u32 var_s1;
  u32 var_s1_2;
  var_s1 = 0x4831;
  if (((*((u8 *) (((s8 *) D_800AF148) + 0x5B0))) != 0) || (D_800E9EF8 == 0x14))
  {
    do
    {
      temp_s0 = var_s1 & 0xFFFF;
      func_80009678(temp_s0, 0, 0);
      func_8003E8A8(temp_s0);
      var_s1 += 1;
    }
    while (var_s1 < 0x4833U);
    func_80009678(0x4834, 0, 0);
    func_8003E8A8(0x4834);
    func_80009678(0x4835, 0, 0);
    func_8003E8A8(0x4835);
  }
  if (((*((u8 *) (((s8 *) D_800AF148) + 0x5B0))) == 0) || (D_800E9EF8 == 0x14))
  {
    var_s1_2 = 0x4826;
    var_s0 = 0x4826 & 0xFFFF;
    do
    {
      var_s0 = var_s1_2 & 0xFFFF;
      func_80009678(var_s0, 0, 0);
      func_8003E8A8(var_s0);
      var_s1_2 += 1;
    }
    while (var_s1_2 < 0x482EU);
  }
}
