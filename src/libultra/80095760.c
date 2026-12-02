#include "common.h"



typedef struct { u8 dummy; u8 txsize; u8 rxsize; u8 cmd; u8 typeh; u8 typel; u8 status; u8 dummy1; } ContReqFmt;
typedef struct { u8 dummy; u8 txsize; u8 rxsize; u8 cmd; u16 button; s8 stick_x; s8 stick_y; } ContReadFmt;
typedef struct { u16 type; u8 status; u8 errno; } ContStatus;
typedef struct { u32 ramarray[15]; u32 pifstatus; } PifRam;
extern PifRam D_800D4130;
extern u8 D_800E016C;

INCLUDE_ASM("asm/nonmatchings/libultra/80095760", osContInit);

void __osContGetInitData(u8 *pattern, ContStatus *data) {
    u8 *ptr;
    ContReqFmt requestformat;
    s32 i;
    u8 bits = 0;
    ptr = (u8 *)D_800D4130.ramarray;
    for (i = 0; i < D_800E016C; i++, ptr += sizeof(ContReqFmt), data++) {
        requestformat = *(ContReqFmt *)ptr;
        data->errno = (requestformat.rxsize & 0xC0) >> 4;
        if (data->errno == 0) {
            data->type = (requestformat.typel << 8) | requestformat.typeh;
            data->status = requestformat.status;
            bits |= 1 << i;
        }
    }
    *pattern = bits;
}

void __osPackRequestData(u8 cmd) {
    u8 *ptr;
    ContReqFmt requestformat;
    s32 i;
    for (i = 0; i < 15; i++) {
        D_800D4130.ramarray[i] = 0;
    }
    D_800D4130.pifstatus = 1;
    ptr = (u8 *)D_800D4130.ramarray;
    requestformat.dummy = 0xFF;
    requestformat.txsize = 1;
    requestformat.rxsize = 3;
    requestformat.cmd = cmd;
    requestformat.typeh = 0xFF;
    requestformat.typel = 0xFF;
    requestformat.status = 0xFF;
    requestformat.dummy1 = 0xFF;
    for (i = 0; i < D_800E016C; i++) {
        *(ContReqFmt *)ptr = requestformat;
        ptr += sizeof(ContReqFmt);
    }
    *ptr = 0xFE;
}
