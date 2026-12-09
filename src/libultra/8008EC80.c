#include "common.h"

INCLUDE_ASM("asm/nonmatchings/libultra/8008EC80", amCreateAudioMgr);

typedef struct {
    void (*init)(void *);
    void (*wait)(void);
    void (*submit)(void *);
} AhfIface;

typedef struct {
    void *ptr;
    s32 len;
} AhfBuf;

typedef struct {
    s32 *data;
    s32 size;
    void *ucode;
    void *ucodeData;
} AhfTask;

extern AhfIface *D_800AF2EC;
extern AhfBuf *D_800AF2D0;
extern AhfBuf *D_800CB3C4_b __asm__("D_800CB3C4");
extern s32 *D_800CB3C8_b __asm__("D_800CB3C8");
extern u8 D_800A2FE0[];
extern u8 D_800BE2E0[];
u32 osAiGetStatus(void);
u32 osAiGetLength(void);
s32 osAiSetNextBuffer(void *, u32);
u32 osVirtualToPhysical(void *);
void __amHandleDoneMsg(void);
s32 __clearAudioDMA(u32);
s32 *alAudioFrame(s32 *, s32 *, u32, s32);

void __amHandleFrameMsg(void *arg) {
    AhfTask task;
    s32 cmdLen;
    u32 frame;
    u32 status;
    u32 samples;
    AhfBuf *buf;
    u64 *end;

    task.ucode = D_800A2FE0;
    task.ucodeData = D_800BE2E0;
    task.data = D_800CB3C8_b;
    frame = 0;
    D_800AF2EC->init(D_800AF2EC);
    for (;;) {
        D_800AF2EC->wait();
        status = osAiGetStatus();
        samples = osAiGetLength() >> 2;
        if (status & 0x80000000) {
            continue;
        }
        __amHandleDoneMsg();
        if ((D_800AF2D0 != NULL) & (cmdLen != 0)) {
            osAiSetNextBuffer(D_800AF2D0->ptr, D_800AF2D0->len * 4);
        }
        buf = &D_800CB3C4_b[frame];
        buf->len = __clearAudioDMA(samples);
        end = (u64 *)alAudioFrame(D_800CB3C8_b, &cmdLen, osVirtualToPhysical(buf->ptr), buf->len);
        if (cmdLen != 0) {
            task.size = (end - (u64 *)D_800CB3C8_b) * sizeof(u64);
            D_800AF2EC->submit(&task);
            D_800AF2D0 = buf;
        }
        frame = (frame + 1) % 3;
    }
}
