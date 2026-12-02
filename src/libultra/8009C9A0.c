#include "common.h"

INCLUDE_ASM("asm/nonmatchings/libultra/8009C9A0", osPfsIsPlug);

typedef struct { u8 dummy; u8 txsize; u8 rxsize; u8 cmd; u8 typeh; u8 typel; u8 status; u8 dummy1; } PfsReqFmt;
typedef struct { u16 type; u8 status; u8 errno; } PfsContStatus;
typedef struct { u32 ramarray[15]; u32 pifstatus; } PfsPifRam;
extern PfsPifRam D_800E9D50;
extern u8 D_800E0D68;
extern u8 D_800E016C;
extern s32 D_800E9D8C;

void __osPfsRequestData(u8 cmd) {
    u8 *ptr;
    PfsReqFmt requestformat;
    s32 i;
    D_800E0D68 = cmd;
    D_800E9D8C = 1;
    ptr = (u8 *)&D_800E9D50;
    requestformat.dummy = 0xFF;
    requestformat.txsize = 1;
    requestformat.rxsize = 3;
    requestformat.cmd = cmd;
    requestformat.typeh = 0xFF;
    requestformat.typel = 0xFF;
    requestformat.status = 0xFF;
    requestformat.dummy1 = 0xFF;
    for (i = 0; i < D_800E016C; i++) {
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
    ptr = (u8 *)&D_800E9D50;
    for (i = 0; i < D_800E016C; i++, ptr += sizeof(PfsReqFmt), data++) {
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
