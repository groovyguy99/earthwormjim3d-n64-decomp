#include "common.h"

typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 typeh;
    u8 typel;
    u8 status;
    u8 dummy1;
} PfsReqFmt;
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} PfsContStatus;
typedef struct {
    u32 ramarray[15];
    u32 pifstatus;
} PfsPifRam;
extern PfsPifRam __osPfsPifRam;
extern u8 __osContLastCmd;
extern u8 __osMaxControllers;
extern s32 __osPfsPifStatus;

void __osPfsRequestData(u8 cmd);
void __osPfsGetInitData(u8 *pattern, PfsContStatus *data);
extern void __osSiGetAccess(void);
extern void __osSiRelAccess(void);
extern s32 __osSiRawStartDma(s32, void *);
extern s32 osRecvMesg(void *, void *, s32);
s32 osPfsIsPlug(void *queue, u8 *pattern) {
    s32 ret = 0;
    void *dummy;
    u8 bitpattern;
    PfsContStatus data[4];
    s32 channel;
    u8 bits = 0;
    s32 crcErrorCount = 3;
    __osSiGetAccess();
    do {
        __osPfsRequestData(0);
        ret = __osSiRawStartDma(1, &__osPfsPifRam);
        osRecvMesg(queue, &dummy, 1);
        ret = __osSiRawStartDma(0, &__osPfsPifRam);
        osRecvMesg(queue, &dummy, 1);
        __osPfsGetInitData(&bitpattern, data);
        for (channel = 0; channel < __osMaxControllers; channel++) {
            if ((data[channel].status & 4) == 0) {
                crcErrorCount--;
                break;
            }
        }
        if (channel == __osMaxControllers) {
            crcErrorCount = 0;
        }
    } while (crcErrorCount > 0);
    for (channel = 0; channel < __osMaxControllers; channel++) {
        if (data[channel].errno == 0 && (data[channel].status & 1) != 0) {
            bits |= 1 << channel;
        }
    }
    __osSiRelAccess();
    *pattern = bits;
    return ret;
}

void __osPfsRequestData(u8 cmd) {
    u8 *ptr;
    PfsReqFmt requestformat;
    s32 i;
    __osContLastCmd = cmd;
    __osPfsPifStatus = 1;
    ptr = (u8 *)&__osPfsPifRam;
    requestformat.dummy = 0xFF;
    requestformat.txsize = 1;
    requestformat.rxsize = 3;
    requestformat.cmd = cmd;
    requestformat.typeh = 0xFF;
    requestformat.typel = 0xFF;
    requestformat.status = 0xFF;
    requestformat.dummy1 = 0xFF;
    for (i = 0; i < __osMaxControllers; i++) {
        *(PfsReqFmt *)ptr = requestformat;
        ptr += sizeof(PfsReqFmt);
    }
    *ptr = 0xFE;
}

void __osPfsGetInitData(u8 *pattern, PfsContStatus *data) {
    u8 *ptr;
    PfsReqFmt requestformat;
    s32 i;
    u8 bits = 0;
    ptr = (u8 *)&__osPfsPifRam;
    for (i = 0; i < __osMaxControllers; i++, ptr += sizeof(PfsReqFmt), data++) {
        requestformat = *(PfsReqFmt *)ptr;
        data->errno = (requestformat.rxsize & 0xC0) >> 4;
        if (data->errno == 0) {
            data->type = (requestformat.typel << 8) | requestformat.typeh;
            data->status = requestformat.status;
            bits |= 1 << i;
        }
    }
    *pattern = bits;
}
