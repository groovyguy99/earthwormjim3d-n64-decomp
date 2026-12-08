#include "common.h"

typedef struct {
    u32 ctrl, width, burst, vSync, hSync, leap, hStart, xScale, vCurrent;
} ViComRegsL;
typedef struct {
    u32 origin, yScale, vStart, vBurst, vIntr;
} ViFldRegsL;
typedef struct {
    u8 type;
    ViComRegsL comRegs;
    ViFldRegsL fldRegs[2];
} OSViModeL;
typedef struct {
    f32 factor;
    u16 offset;
    u32 scale;
} ViScaleL;
typedef struct {
    u16 state;
    u16 retraceCount;
    void *framep;
    OSViModeL *modep;
    u32 control;
    void *msgq;
    void *msg;
    ViScaleL x;
    ViScaleL y;
} ViContextL;
extern ViContextL *__osViCurr;
extern ViContextL *__osViNext;
extern u32 __additional_scanline;
extern u32 osVirtualToPhysical(void *);
#define IO_READ(a) (*(vu32 *)(0xA0000000 | (a)))
#define IO_WRITE(a, v) (*(vu32 *)(0xA0000000 | (a)) = (v))
void __osViSwapContext(void) {
    register OSViModeL *vm;
    register ViContextL *vc;
    u32 origin;
    u32 hStart;
    u32 vstart;
    u32 nomValue;
    u32 field;
    field = 0;
    vc = __osViNext;
    vm = vc->modep;
    field = IO_READ(0x04400010) & 1;
    origin = osVirtualToPhysical(vc->framep) + vm->fldRegs[field].origin;
    if (vc->state & 2) {
        vc->x.scale |= vm->comRegs.xScale & ~0xFFF;
    } else {
        vc->x.scale = vm->comRegs.xScale;
    }
    if (vc->state & 4) {
        nomValue = vm->fldRegs[field].yScale & 0xFFF;
        vc->y.scale = vc->y.factor * nomValue;
        vc->y.scale |= vm->fldRegs[field].yScale & ~0xFFF;
    } else {
        vc->y.scale = vm->fldRegs[field].yScale;
    }
    vstart = (vm->fldRegs[field].vStart - (__additional_scanline << 16)) + __additional_scanline;
    hStart = vm->comRegs.hStart;
    if (vc->state & 0x20) {
        hStart = 0;
    }
    if (vc->state & 0x40) {
        vc->y.scale = 0;
        origin = osVirtualToPhysical(vc->framep);
    }
    if (vc->state & 0x80) {
        vc->y.scale = (vc->y.offset << 16) & 0x3FF0000;
        origin = osVirtualToPhysical(vc->framep);
    }
    IO_WRITE(0x04400004, origin);
    IO_WRITE(0x04400008, vm->comRegs.width);
    IO_WRITE(0x04400014, vm->comRegs.burst);
    IO_WRITE(0x04400018, vm->comRegs.vSync);
    IO_WRITE(0x0440001C, vm->comRegs.hSync);
    IO_WRITE(0x04400020, vm->comRegs.leap);
    IO_WRITE(0x04400024, hStart);
    IO_WRITE(0x04400028, vstart);
    IO_WRITE(0x0440002C, vm->fldRegs[field].vBurst);
    IO_WRITE(0x0440000C, vm->fldRegs[field].vIntr);
    IO_WRITE(0x04400030, vc->x.scale);
    IO_WRITE(0x04400034, vc->y.scale);
    IO_WRITE(0x04400000, vc->control);
    __osViNext = __osViCurr;
    __osViCurr = vc;
    *__osViNext = *__osViCurr;
}

// clang-format off
__asm__(".section .rodata
.word 0,0
.section .text
");
// clang-format on

INCLUDE_RODATA("asm/nonmatchings/libultra/80098A80", D_800C3E60);

INCLUDE_RODATA("asm/nonmatchings/libultra/80098A80", jtbl_800C3E80);

INCLUDE_RODATA("asm/nonmatchings/libultra/80098A80", D_800C3EA4);
