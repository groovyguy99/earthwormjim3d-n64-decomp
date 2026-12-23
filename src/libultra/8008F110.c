#include "common.h"

typedef struct AmDmaBuf {
    struct AmDmaBuf *prev;
    struct AmDmaBuf *next;
    s32 lastFrame;
    u32 startAddr;
    u8 *ptr;
} AmDmaBuf;
typedef struct {
    u16 type;
    u8 pri;
    u8 status;
    void *retQueue;
    void *dramAddr;
    u32 devAddr;
    u32 size;
    void *piHandle;
} AmIoMsg;
extern AmDmaBuf *gAmDmaUsed;
extern AmDmaBuf *gAmDmaFree;
extern AmIoMsg *gAmDmaIoMesgs;
extern u32 gAmDmaBufSize;
extern s32 gAmDmaPending;
extern u8 gAmDmaQueue[];
extern void *gAmDmaPiHandle;
extern void *gAmDmaAltPiHandle;
extern u32 gAmDmaFlags;
extern s32 osRecvMesg(void *, void **, s32);
extern s32 osEPiStartDma(void *, AmIoMsg *, s32);
extern AmDmaBuf *gAmDmaBufs;
extern void **gAmDmaMesgBuf;
extern void *osCartRomInit(void);
extern void *amMalloc(s32);
extern void amBzero(void *, s32, s32);
extern void osCreateMesgQueue(void *, void **, s32);
extern void *amDmaFrameReset(void);

void *amDmaInit(s32 n, s32 size) {
    s32 i;
    gAmDmaPiHandle = osCartRomInit();
    gAmDmaIoMesgs = amMalloc(n * 2 * sizeof(AmIoMsg));
    gAmDmaMesgBuf = amMalloc(n * 2 * sizeof(void *));
    gAmDmaBufs = amMalloc(n * sizeof(AmDmaBuf));
    amBzero(gAmDmaBufs, 0, n * sizeof(AmDmaBuf));
    for (i = 0; i < n - 1; i++) {
        gAmDmaBufs[i].next = &gAmDmaBufs[i] + 1;
        gAmDmaBufs[i].next->prev = &gAmDmaBufs[i];
        gAmDmaBufs[i].ptr = amMalloc(size);
        gAmDmaBufs[i].startAddr = -1;
    }
    gAmDmaBufs[i].ptr = amMalloc(size);
    gAmDmaBufs[i].startAddr = -1;
    gAmDmaBufSize = size;
    gAmDmaPending = 0;
    gAmDmaUsed = 0;
    gAmDmaFree = gAmDmaBufs;
    osCreateMesgQueue(gAmDmaQueue, gAmDmaMesgBuf, n * 2);
    return amDmaFrameReset;
}

void __amHandleDoneMsg(void) {
    void *msg;
    AmDmaBuf *p;
    AmDmaBuf *n;
    for (; gAmDmaPending != 0; gAmDmaPending--) {
        osRecvMesg(gAmDmaQueue, &msg, 0);
    }
    p = gAmDmaUsed;
    while (p != 0) {
        if (--p->lastFrame == 0) {
            n = p->next;
            if (n != 0) {
                n->prev = p->prev;
            }
            if (p->prev != 0) {
                p->prev->next = p->next;
            } else {
                gAmDmaUsed = p->next;
            }
            p->prev = 0;
            p->next = gAmDmaFree;
            gAmDmaFree = p;
            p = n;
        } else {
            p = p->next;
        }
    }
}

extern u32 __amDmaCallback(u32, s32);

void *amDmaFrameReset(void) {
    return __amDmaCallback;
}

typedef struct {
    u8 pad[0xC];
    u32 base;
    u32 ptr;
} AmDmaSeg;
extern u32 gStreamBuffer;
extern u32 gStreamBufferSize;
extern u32 stream_dma_callback(u16);
extern void *amDmaRead();
extern u32 osVirtualToPhysical(u32);

u32 __amDmaCallback(u32 addr, s32 len) {
    AmDmaSeg *s;
    if (addr >= gStreamBuffer && addr < gStreamBuffer + gStreamBufferSize) {
        return osVirtualToPhysical(stream_dma_callback(len >> 1));
    }
    s = amDmaRead(addr);
    if (s == 0) {
        return osVirtualToPhysical(addr);
    }
    if ((addr & 0xFF000000) == 0xFF000000) {
        addr &= 0xFFFFFF;
        addr += 0x140000;
    }
    return osVirtualToPhysical(s->ptr + addr - s->base);
}

void *amDmaRead(u32 addr, s32 len) {
    void *handle;
    AmDmaBuf *dmaPtr;
    AmDmaBuf *s;
    AmDmaBuf *t;
    AmDmaBuf *lastDmaPtr;
    AmIoMsg *m;
    u32 end;
    if ((addr & 0xFF000000) == 0xFF000000) {
        handle = gAmDmaAltPiHandle;
        addr &= 0xFFFFFF;
        addr += 0x140000;
    } else {
        if (gAmDmaFlags & 1) {
            return 0;
        }
        handle = gAmDmaPiHandle;
    }
    s = gAmDmaUsed;
    lastDmaPtr = 0;
    end = addr + len;
    while (s != 0) {
        if (addr < s->startAddr) {
            break;
        }
        if (end <= s->startAddr + gAmDmaBufSize) {
            s->lastFrame = 2;
            return s;
        }
        lastDmaPtr = s;
        s = s->next;
    }
    dmaPtr = gAmDmaFree;
    if (dmaPtr == 0) {
        return gAmDmaUsed;
    }
    gAmDmaFree = dmaPtr->next;
    if (lastDmaPtr != 0) {
        t = lastDmaPtr->next;
        dmaPtr->next = t;
        if (t != 0) {
            t->prev = dmaPtr;
        }
        dmaPtr->prev = lastDmaPtr;
        lastDmaPtr->next = dmaPtr;
    } else {
        dmaPtr->prev = 0;
        dmaPtr->next = gAmDmaUsed;
        if (gAmDmaUsed != 0) {
            gAmDmaUsed->prev = dmaPtr;
        }
        gAmDmaUsed = dmaPtr;
    }
    dmaPtr->startAddr = addr & ~1;
    dmaPtr->lastFrame = 2;
    m = &gAmDmaIoMesgs[gAmDmaPending++];
    m->pri = 0;
    m->retQueue = gAmDmaQueue;
    m->dramAddr = dmaPtr->ptr;
    m->devAddr = dmaPtr->startAddr;
    m->size = gAmDmaBufSize;
    osEPiStartDma(handle, m, 0);
    return dmaPtr;
}
