#include "common.h"

typedef struct {
    u8 p0[4];
    s32 maxVoices;
    u8 p8[4];
    s32 priority;
    u8 p10[0x18];
    s32 maxUpdates;
    s32 freq;
    s32 cmdLen;
    s32 dmaBuf;
    s32 dmaCount;
    s32 dmaSize;
} AcamCfg;
typedef struct {
    s32 maxVVoices;
    s32 maxPVoices;
    s32 maxUpdates;
    s32 pad;
    void *dmaproc;
    void *heap;
    s32 outputRate;
    u8 fxType;
    s32 pad2[2];
} AcamSyn;
typedef struct { void *ptr; s32 len; } AcamBuf;
extern AcamBuf *acam_bufs __asm__("D_800CB3C4");
extern void *acam_cmd __asm__("D_800CB3C8");
extern void *acam_stack __asm__("D_800CB3C0");
extern u8 acam_thread[] __asm__("D_800CB210");
extern u8 gSynth[];
void *amDmaInit(s32, s32);
void *amMalloc(s32);
s32 *amGetHeap(void);
void amSynInit(void *, void *);
s32 amDmaNew(s32, s32, s32, s32);
s32 osAiSetFrequency(u32);
void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
void osStartThread(void *);
void __amHandleFrameMsg(void *);

void amCreateAudioMgr(AcamCfg *c, s32 arg1, u8 fx) {
    AcamSyn s;
    s32 n;
    u32 i;
    u8 *stack;

    s.maxVVoices = s.maxPVoices = c->maxVoices;
    s.maxUpdates = c->maxUpdates;
    s.dmaproc = amDmaInit(c->dmaCount, c->dmaSize);
    s.fxType = fx;
    s.outputRate = osAiSetFrequency(c->freq);
    s.heap = amGetHeap();
    amSynInit(gSynth, &s);
    n = amDmaNew(c->dmaBuf, s.outputRate, arg1, 30);
    acam_cmd = amMalloc(c->cmdLen * 8);
    acam_bufs = amMalloc(sizeof(AcamBuf) * 3);
    for (i = 0; i < 3; i++) {
        acam_bufs[i].ptr = amMalloc(n * 4);
    }
    stack = amMalloc(0x2000);
    acam_stack = stack;
    osCreateThread(acam_thread, 3, __amHandleFrameMsg, NULL, stack + 0x2000, c->priority);
    osStartThread(acam_thread);
}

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

extern AhfIface *gMusSched;
extern AhfBuf *gAudioLastInfo;
extern AhfBuf *D_800CB3C4_b __asm__("D_800CB3C4");
extern s32 *D_800CB3C8_b __asm__("D_800CB3C8");
extern u8 aspMainTextStart[];
extern u8 aspMainDataStart[];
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

    task.ucode = aspMainTextStart;
    task.ucodeData = aspMainDataStart;
    task.data = D_800CB3C8_b;
    frame = 0;
    gMusSched->init(gMusSched);
    for (;;) {
        gMusSched->wait();
        status = osAiGetStatus();
        samples = osAiGetLength() >> 2;
        if (status & 0x80000000) {
            continue;
        }
        __amHandleDoneMsg();
        if ((gAudioLastInfo != NULL) & (cmdLen != 0)) {
            osAiSetNextBuffer(gAudioLastInfo->ptr, gAudioLastInfo->len * 4);
        }
        buf = &D_800CB3C4_b[frame];
        buf->len = __clearAudioDMA(samples);
        end = (u64 *)alAudioFrame(D_800CB3C8_b, &cmdLen, osVirtualToPhysical(buf->ptr), buf->len);
        if (cmdLen != 0) {
            task.size = (end - (u64 *)D_800CB3C8_b) * sizeof(u64);
            gMusSched->submit(&task);
            gAudioLastInfo = buf;
        }
        frame = (frame + 1) % 3;
    }
}
