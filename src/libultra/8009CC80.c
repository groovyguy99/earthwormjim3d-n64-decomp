#include "common.h"

typedef struct {
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 typeh;
    u8 typel;
    u8 status;
} ContReqShort;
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
extern u8 __osPfsInodeCacheBank;
extern void __osPfsRequestOneChannel(s32, u8);
extern void __osPfsGetOneChannelData(s32, PfsContStatus *);
extern s32 __osSiRawStartDma(s32, void *);
extern s32 osRecvMesg(void *, void **, s32);

s32 __osPfsGetStatus(void *queue, s32 channel) {
    s32 ret = 0;
    void *dummy;
    PfsContStatus data;
    __osPfsInodeCacheBank = 0xFA;
    __osPfsRequestOneChannel(channel, 0);
    ret = __osSiRawStartDma(1, &__osPfsPifRam);
    osRecvMesg(queue, &dummy, 1);
    ret = __osSiRawStartDma(0, &__osPfsPifRam);
    osRecvMesg(queue, &dummy, 1);
    __osPfsGetOneChannelData(channel, &data);
    if ((data.status & 1) && (data.status & 2)) {
        return 2;
    }
    if (data.errno != 0 || !(data.status & 1)) {
        return 1;
    }
    if (data.status & 4) {
        return 4;
    }
    return ret;
}

void __osPfsRequestOneChannel(s32 channel, u8 cmd) {
    u8 *ptr;
    ContReqShort requestformat;
    s32 i;
    __osContLastCmd = 0xFE;
    __osPfsPifRam.pifstatus = 1;
    ptr = (u8 *)&__osPfsPifRam;
    requestformat.txsize = 1;
    requestformat.rxsize = 3;
    requestformat.cmd = cmd;
    requestformat.typeh = 0xFF;
    requestformat.typel = 0xFF;
    requestformat.status = 0xFF;
    for (i = 0; i < channel; i++) {
        *ptr++ = 0;
    }
    *(ContReqShort *)ptr = requestformat;
    ptr += sizeof(ContReqShort);
    *ptr = 0xFE;
}

void __osPfsGetOneChannelData(s32 channel, PfsContStatus *data) {
    u8 *ptr = (u8 *)&__osPfsPifRam;
    ContReqShort requestformat;
    s32 i;
    for (i = 0; i < channel; i++) {
        ptr++;
    }
    requestformat = *(ContReqShort *)ptr;
    data->errno = (requestformat.rxsize & 0xC0) >> 4;
    if (data->errno == 0) {
        data->type = (requestformat.typel << 8) | requestformat.typeh;
        data->status = requestformat.status;
    }
}
