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
extern AmDmaBuf *D_800CB3E0;
extern AmDmaBuf *D_800CB3E4;
extern AmIoMsg *D_800CB3EC;
extern u32 D_800CB3F4;
extern s32 D_800CB3F8;
extern u8 D_800CB3FC[];
extern void *D_800CB414;
extern void *D_800D8F78;
extern u32 D_800E1AA4;
extern s32 osRecvMesg(void *, void **, s32);
extern s32 osEPiStartDma(void *, AmIoMsg *, s32);
extern AmDmaBuf *D_800CB3E8;
extern void **D_800CB3F0;
extern void *osCartRomInit(void);
extern void *amMalloc(s32);
extern void amBzero(void *, s32, s32);
extern void osCreateMesgQueue(void *, void **, s32);
extern void *amDmaFrameReset(void);

void *amDmaInit(s32 n, s32 size) {
    s32 i;
    D_800CB414 = osCartRomInit();
    D_800CB3EC = amMalloc(n * 2 * sizeof(AmIoMsg));
    D_800CB3F0 = amMalloc(n * 2 * sizeof(void *));
    D_800CB3E8 = amMalloc(n * sizeof(AmDmaBuf));
    amBzero(D_800CB3E8, 0, n * sizeof(AmDmaBuf));
    for (i = 0; i < n - 1; i++) {
        D_800CB3E8[i].next = &D_800CB3E8[i] + 1;
        D_800CB3E8[i].next->prev = &D_800CB3E8[i];
        D_800CB3E8[i].ptr = amMalloc(size);
        D_800CB3E8[i].startAddr = -1;
    }
    D_800CB3E8[i].ptr = amMalloc(size);
    D_800CB3E8[i].startAddr = -1;
    D_800CB3F4 = size;
    D_800CB3F8 = 0;
    D_800CB3E0 = 0;
    D_800CB3E4 = D_800CB3E8;
    osCreateMesgQueue(D_800CB3FC, D_800CB3F0, n * 2);
    return amDmaFrameReset;
}

void __amHandleDoneMsg(void) {
    void *msg;
    AmDmaBuf *p;
    AmDmaBuf *n;
    for (; D_800CB3F8 != 0; D_800CB3F8--) {
        osRecvMesg(D_800CB3FC, &msg, 0);
    }
    p = D_800CB3E0;
    while (p != 0) {
        if (--p->lastFrame == 0) {
            n = p->next;
            if (n != 0) {
                n->prev = p->prev;
            }
            if (p->prev != 0) {
                p->prev->next = p->next;
            } else {
                D_800CB3E0 = p->next;
            }
            p->prev = 0;
            p->next = D_800CB3E4;
            D_800CB3E4 = p;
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
extern u32 D_800D9C50;
extern u32 D_800D9C54;
extern u32 stream_dma_callback(u16);
extern void *amDmaRead();
extern u32 osVirtualToPhysical(u32);

u32 __amDmaCallback(u32 addr, s32 len) {
    AmDmaSeg *s;
    if (addr >= D_800D9C50 && addr < D_800D9C50 + D_800D9C54) {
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
        handle = D_800D8F78;
        addr &= 0xFFFFFF;
        addr += 0x140000;
    } else {
        if (D_800E1AA4 & 1) {
            return 0;
        }
        handle = D_800CB414;
    }
    s = D_800CB3E0;
    lastDmaPtr = 0;
    end = addr + len;
    while (s != 0) {
        if (addr < s->startAddr) {
            break;
        }
        if (end <= s->startAddr + D_800CB3F4) {
            s->lastFrame = 2;
            return s;
        }
        lastDmaPtr = s;
        s = s->next;
    }
    dmaPtr = D_800CB3E4;
    if (dmaPtr == 0) {
        return D_800CB3E0;
    }
    D_800CB3E4 = dmaPtr->next;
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
        dmaPtr->next = D_800CB3E0;
        if (D_800CB3E0 != 0) {
            D_800CB3E0->prev = dmaPtr;
        }
        D_800CB3E0 = dmaPtr;
    }
    dmaPtr->startAddr = addr & ~1;
    dmaPtr->lastFrame = 2;
    m = &D_800CB3EC[D_800CB3F8++];
    m->pri = 0;
    m->retQueue = D_800CB3FC;
    m->dramAddr = dmaPtr->ptr;
    m->devAddr = dmaPtr->startAddr;
    m->size = D_800CB3F4;
    osEPiStartDma(handle, m, 0);
    return dmaPtr;
}
