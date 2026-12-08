#include "common.h"

#include "m2c_macros.h"
typedef struct {
    u32 type;
    u32 flags;
    u64 *ucode_boot;
    u32 ucode_boot_size;
    u64 *ucode;
    u32 ucode_size;
    u64 *ucode_data;
    u32 ucode_data_size;
    u64 *dram_stack;
    u32 dram_stack_size;
    u64 *output_buff;
    u64 *output_buff_size;
    u64 *data_ptr;
    u32 data_size;
    u64 *yield_data_ptr;
    u32 yield_data_size;
} SpLTask;
extern SpLTask D_800CDF80;
extern void bcopy(void *, void *, s32);
extern u32 osVirtualToPhysical(void *);
extern void osWritebackDCache(void *, s32);
extern void __osSpSetStatus(u32);
extern s32 __osSpSetPc(u32);
extern s32 __osSpRawStartDma(s32, u32, void *, u32);
extern s32 __osSpDeviceBusy(void);

#define _osVirtualToPhysical(ptr)                                                                                      \
    if (ptr != 0) {                                                                                                    \
        ptr = (void *)osVirtualToPhysical(ptr);                                                                        \
    }

static __inline__ SpLTask *_VirtualToPhysicalTask(SpLTask *intp) {
    SpLTask *tp = &D_800CDF80;
    bcopy(intp, tp, sizeof(SpLTask));
    _osVirtualToPhysical(tp->ucode);
    _osVirtualToPhysical(tp->ucode_data);
    _osVirtualToPhysical(tp->dram_stack);
    _osVirtualToPhysical(tp->output_buff);
    _osVirtualToPhysical(tp->output_buff_size);
    _osVirtualToPhysical(tp->data_ptr);
    _osVirtualToPhysical(tp->yield_data_ptr);
    return tp;
}

void osSpTaskLoad(SpLTask *intp) {
    SpLTask *tp = _VirtualToPhysicalTask(intp);
    if (tp->flags & 1) {
        tp->ucode_data = tp->yield_data_ptr;
        tp->ucode_data_size = tp->yield_data_size;
        intp->flags &= ~1;
        if (tp->flags & 4) {
            tp->ucode = (u64 *)*(volatile u32 *)(((u32)intp->yield_data_ptr + 0xC00 - 4) | 0xA0000000);
        }
    }
    osWritebackDCache(tp, sizeof(SpLTask));
    __osSpSetStatus(0x2B00);
    while (__osSpSetPc(0x04001000) == -1) {
    }
    while (__osSpRawStartDma(1, 0x04001000 - sizeof(SpLTask), tp, sizeof(SpLTask)) == -1) {
    }
    while (__osSpDeviceBusy()) {
    }
    while (__osSpRawStartDma(1, 0x04001000, tp->ucode_boot, tp->ucode_boot_size) == -1) {
    }
}

void osSpTaskStartGo(void) {
    do {

    } while (__osSpDeviceBusy() != 0);
    __osSpSetStatus(0x125);
}

// clang-format off
asm(".balign 16");
// clang-format on
