#include "common.h"

INCLUDE_ASM("asm/nonmatchings/libultra/8009CC80", __osPfsGetStatus);

typedef struct { u8 txsize; u8 rxsize; u8 cmd; u8 typeh; u8 typel; u8 status; } ContReqShort;
typedef struct { u16 type; u8 status; u8 errno; } PfsContStatus;
typedef struct { u32 ramarray[15]; u32 pifstatus; } PfsPifRam;
extern PfsPifRam D_800E9D50;
extern u8 D_800E0D68;

void __osPfsRequestOneChannel(s32 channel, u8 cmd) {
    u8 *ptr;
    ContReqShort requestformat;
    s32 i;
    D_800E0D68 = 0xFE;
    D_800E9D50.pifstatus = 1;
    ptr = (u8 *)&D_800E9D50;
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
    u8 *ptr = (u8 *)&D_800E9D50;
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
