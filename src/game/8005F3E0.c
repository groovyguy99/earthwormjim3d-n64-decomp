#include "common.h"

s64 texanim_stub_a(s64 bits, u8 n) {
    s64 r = 0;
    s16 i;
    for (i = 0; i < n; i++) {
        if (bits & (s32)(1 << (n - i))) {
            r |= (s32)(1 << i);
        }
    }
    return r;
}

s32 texanim_stub_b(s32 *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return (*arg0 & 0xE0000000) == 0x20000000;
}

s32 texanim_set_a(s32 *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return (*arg0 & 0xE1000000) == 0x01000000;
}

s32 texanim_set_b(u32 *arg0) { s32 r; u32 v; if (arg0 == NULL) { return 0; } v = *arg0; r = 0; if (!(v & 0xE0000000)) { if ((v >> 0xD) & 0xC000) r = 1; } return r; }

INCLUDE_ASM("asm/nonmatchings/game/8005F3E0", texanim_build);

INCLUDE_ASM("asm/nonmatchings/game/8005F3E0", texanim_alloc);

INCLUDE_ASM("asm/nonmatchings/game/8005F3E0", level_calc_normals);

INCLUDE_ASM("asm/nonmatchings/game/8005F3E0", level_calc_edges);

typedef struct { u8 p0[2]; u8 flags; u8 type; } LvKInfo;
typedef struct { u8 p0[0xC]; LvKInfo *info; u8 p10[0xC0]; } LvKObj;
typedef struct { u8 p0[8]; u16 count; u8 pA[2]; LvKObj *objs; } LvKList;
extern LvKList *D_800AF154;
static __inline__ int lvobj_has_info(LvKObj *arg0)
{
  return arg0->info != 0;
}

LvKObj *level_find_nth_type4_obj(u16 n)
{
  s32 k = 0;
  s32 i;
  for (i = 0; i < D_800AF154->count; i++)
  {
    LvKObj *o = &D_800AF154->objs[i];
    if ((lvobj_has_info(o) && (o->info->type == 4)) && (o->info->flags & 1))
    {
      if (((u16) (k++)) == n)
      {
        if (o)
        {
          return o;
        }
        return o;
      }
    }
  }

  return 0;
}
__asm__(".text
.word 0
");
