#include "common.h"

#include "m2c_macros.h"

typedef struct {
    /* 0x00 */ s32 length;
    /* 0x04 */ u8 code;
    /* 0x05 */ u8 type;
    /* 0x06 */ s16 error;
    /* 0x08 */ u8 rev;
    /* 0x09 */ u8 method;
    /* 0x0A */ u8 pad[2];
} KKHeader;

typedef struct {
    KKHeader header;
    s32 object;
    u32 addr;
    u32 nbytes;
} KKReadRequest;

typedef struct {
    KKHeader header;
    s32 object;
} KKBufferEvent; /* followed by the data */

s32 __osSpRawReadIo(u32, void *);
s32 __osSpRawWriteIo(u32, u32);
s32 __osRdbSend(u8 *, u32, u32);
void __rmonSendReply(KKHeader *, u32, s32);
void __rmonSendHeader(void *, u32, s32);
void __rmonSendData(u8 *, u32);
u32 osVirtualToPhysical(void *);
extern u8 D_800E0428[]; /* rmon reply buffer */
extern u8 D_800E042C;
extern s16 D_800E042E;
extern s32 D_800E0434;
extern s32 D_800E0438;
extern s32 D_800E043C;
extern s32 D_800E0440;
extern s16 D_800E0444;
extern s32 D_800E0448;
extern s32 D_800E044C;
extern s32 D_800E0450;
extern s16 D_800E0454;
extern s32 D_800E0458;
extern s32 D_800E045C;
extern s32 D_800E0460;
extern s16 D_800E0464;
extern s32 D_800E0468;
extern s32 D_800E046C;
extern s32 D_800E0470;
extern s16 D_800E0474;
extern s32 D_800E0478;
extern s32 D_800E047C;
extern s32 D_800E0480;
extern s16 D_800E0484;
extern s32 D_800E0488;
extern s32 D_800E048C;
extern s32 D_800E0490;
extern s16 D_800E0494;
extern s32 D_800E0498;

inline void __rmonWriteWordTo(u32 arg0, s32 arg1) {
    do {

    } while (__osSpRawWriteIo(arg0, arg1) != 0);
}

inline s32 __rmonReadWordAt(s32 arg0) {
    s32 sp10;
    if ((u32)(arg0 + 0xFC000000) <= 0xFFFFFFU) {
        __osSpRawReadIo(arg0, &sp10);
        return sp10;
    }
    return 0;
}

inline void __rmonMemcpy(u8 *arg0, u8 *arg1, s32 arg2) {
    while (arg2-- != 0) {
        *arg0++ = *arg1++;
    }
}

void __rmonCopyWords(s32 *arg0, s32 *arg1, s32 arg2) {
    while (arg2-- != 0) {
        *arg0 = *arg1;
        arg0++;
        arg1++;
    }
}

s32 __rmonReadMem(KKHeader *req) {
    u8 *blockStart;
    s32 sent;
    s32 dataSize;
    KKReadRequest *request = (KKReadRequest *)req;
    s32 *dataSizePtr;
    KKBufferEvent *reply = (KKBufferEvent *)D_800E0428;
    reply->header.code = request->header.code;
    reply->object = request->object;
    reply->header.error = 0;
    if (request->addr == ((u32)(-1))) {
        return -5;
    }
    if (request->nbytes > 1024) {
        sent = -8; /* via a local to match */
        return sent;
    }
    if (req->method == 1) {
        if (((request->addr < 0x04001000) || ((request->addr + request->nbytes) > 0x04001FFF)) &&
            ((request->addr < 0x04000000) || ((request->addr + request->nbytes) > 0x04000FFF))) {
            return -5;
        }
    } else if (osVirtualToPhysical((void *)request->addr) == ((u32)(-1))) {
        return -5;
    }
    blockStart = (u8 *)request->addr;
    dataSizePtr = &dataSize; /* taken early to match */
    reply->header.length = request->nbytes + (sizeof(KKBufferEvent));
    dataSize = request->nbytes + (sizeof(KKBufferEvent));
    sent = 0;
    while (sent < ((s32)(sizeof(dataSize)))) {
        sent += __osRdbSend(((u8 *)dataSizePtr) + sent, (sizeof(dataSize)) - sent, 8);
    }

    __rmonSendReply(&reply->header, sizeof(KKBufferEvent), 1);
    __rmonSendData(blockStart, request->nbytes);
    return 0;
}

typedef struct {
    KKHeader header;
    s32 object;
    struct {
        u32 addr;
        u32 nbytes;
    } writeHeader;
    u8 buffer[1];
} KKWriteRequest;

typedef struct {
    KKHeader header;
    s32 object;
} KKObjectEvent;

s32 __rmonWriteMem(KKHeader *req) {
    register KKWriteRequest *request = (KKWriteRequest *)req;
    KKObjectEvent reply;

    if (req->method == 0 && osVirtualToPhysical((void *)request->writeHeader.addr) == (u32)-1) {
        return -5;
    }
    if (request->writeHeader.nbytes > 1024) {
        return -8;
    }
    if (request->writeHeader.addr >= 0x04000000 &&
        request->writeHeader.addr + request->writeHeader.nbytes <= 0x04FFFFFF) {
        register s32 align;
        register u32 word;

        if ((align = request->writeHeader.addr & 3) != 0) {
            if (request->writeHeader.nbytes != 1) {
                return -5;
            }
            word = __rmonReadWordAt(request->writeHeader.addr & ~3);
            if (align == 1) {
                word = (word & ~0xFF0000) | (request->buffer[0] << 16);
            } else if (align == 2) {
                word = (word & ~0xFF00) | (request->buffer[0] << 8);
            } else {
                word = (word & ~0xFF) | request->buffer[0];
            }
            __rmonWriteWordTo(request->writeHeader.addr & ~3, word);
        } else {
            u32 wordCount = request->writeHeader.nbytes / 4;
            u32 *wordPointer = (u32 *)request->buffer;

            if (request->writeHeader.nbytes % 4 != 0) {
                return -5;
            }
            while (--wordCount != (u32)-1) {
                __rmonWriteWordTo(request->writeHeader.addr, *wordPointer++);
                request->writeHeader.addr += 4;
            }
        }
    } else {
        __rmonMemcpy((u8 *)request->writeHeader.addr, request->buffer, request->writeHeader.nbytes);
    }
    reply.header.code = request->header.code;
    reply.header.error = 0;
    reply.object = request->object;
    __rmonSendHeader(&reply.header, sizeof(reply), 1);
    return 0;
}

s32 __rmonListProcesses(u8 *arg0) {
    struct {
        s32 h;
        u8 b;
        u8 p;
        s16 c;
        s32 x8;
        s32 xC;
        s16 x10;
        s32 x14;
    } s;
    s.xC = 0;
    s.x10 = 1;
    s.x14 = (arg0[9] == 1) ? 0x3E9 : 0x3EA;
    s.b = arg0[4];
    s.c = 0;
    __rmonSendHeader(&s, 0x18, 1);
    return 0;
}

s32 __rmonLoadProgram(void) {
    return -1;
}

/* rodata used by __rmonGetExeName (splat does not migrate it) */
const char D_800C4130[] = "imem";
const char D_800C4138[] = "rmon";

typedef struct {
    KKHeader header;
    s32 object;
} KKObjectRequest;

static inline void rmonStrcpy(char *dst, const char *src) {
    while ((*dst++ = *src++) != '\0') {
    }
}

s32 __rmonGetExeName(KKHeader *req) {
    KKObjectRequest *request = (KKObjectRequest *)req;
    KKBufferEvent *reply = (KKBufferEvent *)D_800E0428;

    reply->header.code = request->header.code;
    reply->header.error = 0;
    reply->object = request->object;
    if (req->method == 1) {
        rmonStrcpy((char *)(reply + 1), D_800C4130);
    } else {
        rmonStrcpy((char *)(reply + 1), D_800C4138);
    }
    __rmonSendHeader(&reply->header, 0x18, 1);
    return 0;
}

s32 __rmonGetRegionCount(u8 *arg0) {
    struct {
        s32 h;
        u8 b;
        u8 p;
        s16 c;
        s32 x8;
        s32 xC;
        s32 x10;
        s32 x14;
    } s;
    s.b = arg0[4];
    s.c = 0;
    s.xC = *(s32 *)(arg0 + 0xC);
    s.x10 = (arg0[9] == 1) ? 2 : 5;
    __rmonSendHeader(&s, 0x14, 1);
    return 0;
}

typedef struct {
    u32 vaddr;
    u32 size;
    s16 flags; /* 1 = read, 2 = write, 4 = execute */
    u32 paddr;
} KKRegion;

typedef struct {
    KKHeader header;
    s32 object;
    s32 number;
    KKRegion regions[1];
} KKRegionEvent;

s32 __rmonGetRegions(KKHeader *req) {
    KKObjectRequest *request = (KKObjectRequest *)req;
    KKRegionEvent *reply = (KKRegionEvent *)D_800E0428;
    s32 numRegions;

    numRegions = (req->method == 1) ? 2 : 6;
    reply->header.length = numRegions * sizeof(reply->regions[0]) + sizeof(*reply);
    reply->header.code = request->header.code;
    reply->header.error = 0;
    reply->object = request->object;
    reply->number = numRegions;

    reply->regions[1].vaddr = 0x04001000;
    reply->regions[1].size = 0x1000;
    reply->regions[1].flags = 1 | 2 | 4;
    reply->regions[1].paddr = 0x04001000;

    reply->regions[0].vaddr = 0x04000000;
    reply->regions[0].size = 0x1000;
    reply->regions[0].flags = 1 | 2;
    reply->regions[0].paddr = 0x04000000;

    if (numRegions > 2) {
        reply->regions[2].vaddr = 0x88200000;
        reply->regions[2].size = 0x6130;
        reply->regions[2].flags = 1 | 4;
        reply->regions[2].paddr = 0;

        reply->regions[3].vaddr = 4;
        reply->regions[3].size = 0x200000;
        reply->regions[3].flags = 1 | 2;
        reply->regions[3].paddr = 0;

        reply->regions[4].vaddr = 0x04002000;
        reply->regions[4].size = 0x800000;
        reply->regions[4].flags = 1 | 2;
        reply->regions[4].paddr = 0;

        reply->regions[5].vaddr = 0x88206130;
        reply->regions[5].size = 0x9000;
        reply->regions[5].flags = 1 | 2;
        reply->regions[5].paddr = 0;
    }
    __rmonSendHeader(&reply->header, reply->header.length, 1);
    return 0;
}
