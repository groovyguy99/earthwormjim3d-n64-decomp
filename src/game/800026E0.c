#include "common.h"

#include "m2c_macros.h"
s32 func_800080EC();                                /* extern */
s32 func_800089A0(s32);                             /* extern */
s32 func_80025D54(M2C_UNK);                         /* extern */
M2C_UNK func_80025EB8(f32 *, void *);               /* extern */
M2C_UNK func_8004349C(M2C_UNK, s16, f32 *, f32 *, s32, M2C_UNK32, M2C_UNK32, M2C_UNK32, s32); /* extern */
s32 func_8004DBA4(void *, s16);                     /* extern */
M2C_UNK func_80050650(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80063044(s32, s16, M2C_UNK, s32);      /* extern */
s32 func_800724C8(void *, u16);                     /* extern */
s32 func_80072764(M2C_UNK *, void *, u16);          /* extern */
M2C_UNK func_80072C8C(M2C_UNK *, u16, M2C_UNK, f32 *, f32 *, f32 *, void *, s32); /* extern */
M2C_UNK func_800753C8(f32, M2C_UNK, s32, f32 *, f32 *, s32); /* extern */
f32 func_80082720(f32);                             /* extern */
f32 func_800828D8(f32);                             /* extern */
f32 func_80082C7C();                                /* extern */
s32 func_80082D78();                                /* extern */
M2C_UNK func_8008ADF8(f32 *, void *, f32 *, s32);   /* extern */
f32 func_8008AF30(f32 *, s32);                      /* extern */
M2C_UNK func_8008BBF4(s32, M2C_UNK);                /* extern */
f64 func_800A2190(f64);                             /* extern */
void func_80004E5C(u8 arg0, u32 arg1, u32 arg2, void *arg3); /* static */
void func_80005008(u8 arg0, u32 arg1, u32 arg2, void *arg3); /* static */
extern void *D_800AF148;
extern s32 D_800AF154;
extern M2C_UNK D_800BD2D0;
extern M2C_UNK D_800BD308;
extern M2C_UNK D_800BD314;
extern M2C_UNK D_800BD316;
extern M2C_UNK D_800BD31A;
extern M2C_UNK D_800D3720;
extern M2C_UNK D_800E748C;
extern f32 D_800E9BD0;
extern u16 D_800E9D98;
extern s32 D_800E9D9C;

s32 func_800026E0(void)
{
  s32 var_v0;
  var_v0 = 0;
  if ((*((u8 *) (((s8 *) D_800AF148) + 0x2A3))) == 0)
  {
    var_v0 = 0;
    if (func_800080EC() == 0)
    {
      var_v0 = (*((u8 *) (((s8 *) D_800AF148) + 0xC0))) == 0;
      goto block_3;
    }
  }
  else
  {
    block_3:
    var_v0 = var_v0;

  }
  return var_v0;
}

void func_80002734(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x9C) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
    M2C_FIELD(arg0, f32 *, 0xA0) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(arg0, f32 *, 0x3C);
}

void func_80002750(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x9C) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x34) + 4.0f);
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(D_800AF148, f32 *, 0x38);
}

void func_80002780(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x9C) = (f32) ((2.0f * M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x70)) - M2C_FIELD(D_800AF148, f32 *, 0x30));
    M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x34) + 4.0f);
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) ((2.0f * M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x78)) - M2C_FIELD(D_800AF148, f32 *, 0x38));
}

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_800027D0);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80002850);

void func_800028F8(void *arg0, void *arg1, s16 *arg2) {
    void *temp_v0;

    if (arg1 != NULL) {
        temp_v0 = M2C_FIELD(arg1, void **, 0x10);
        if (temp_v0 != NULL) {
            M2C_FIELD(arg0, f32 *, 0x9C) = (f32) (*M2C_FIELD(temp_v0, f32 **, 0x98) / 8.0f);
            M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0x10), f32 **, 0x98), f32 *, 4) / 8.0f);
            M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0x10), f32 **, 0x98), f32 *, 8) / 8.0f);
            *arg2 = 0;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80002958);

f32 func_800029D4(s32 argU, void *arg1, u16 *arg2) {
    void *temp_a1;

    if (arg1 != NULL) {
        temp_a1 = M2C_FIELD(arg1, void **, 0x10);
        if (temp_a1 != NULL) {
            return M2C_FIELD((((*arg2 & 0x7FFF) * 0x38) + M2C_FIELD(temp_a1, s32 *, 0x98)), f32 *, 0x10);
        }
    }
    return 0.0f;
}

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80002A18);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80002BFC);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80002D60);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80002DE8);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80002E48);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80002FBC);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80003064);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_8000310C);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_8000324C);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_800032EC);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80003338);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_800034D8);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80003540);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_800035D8);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_800036C8);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_8000379C);

void func_800037F8(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0xAA) = arg1;
}

void func_80003800(void *arg0) {
    s16 temp_a1;

    temp_a1 = M2C_FIELD(arg0, s16 *, 8);
    if (temp_a1 >= 0) {
        func_80063044(D_800AF154 + 0x174, temp_a1, 1, D_800AF154);
    }
}

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80003830);

void func_80003920(u8 *arg0) {
    if (func_8004DBA4(D_800AF148, (s16)(*(u16 *)(*(u8 **)(arg0 + 0xB8) + 6) * -1)) & 0xFF) {
        ((void (*)(void *, f32, f32, f32))func_80050650)(D_800AF148, 0.0f, 4.5f, 0.0f);
    }
}

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80003984);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_800039C4);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80003C90);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80003D0C);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80003EC4);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80004054);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_800041EC);

void func_80004448(void *arg0, f32 arg1) {
    f32 temp_fs0;
    f32 temp_fv1;

    temp_fs0 = func_80082C7C() * 6.2832f;
    temp_fv1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x70) + (func_800828D8(temp_fs0) * arg1);
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, f32 *, 0x9C) = temp_fv1;
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x78) + (func_80082720(temp_fs0) * arg1));
}

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_800044D8);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80004594);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_8000466C);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_800047EC);

void func_80004900(void *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s16 *, 0xC8) = 0;
    }
}

void func_80004910(void *arg0) {
    void *temp_a0;

    if (arg0 != NULL) {
        temp_a0 = M2C_FIELD(arg0, void **, 0x10);
        if (temp_a0 != NULL) {
            M2C_FIELD(temp_a0, u8 *, 0xCC) = (u8) (M2C_FIELD(temp_a0, u8 *, 0xCC) & 0xDF);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80004938);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80004C90);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80004D50);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80004E5C);

INCLUDE_ASM("asm/nonmatchings/game/800026E0", func_80005008);
