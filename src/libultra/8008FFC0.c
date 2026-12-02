#include "common.h"

INCLUDE_ASM("asm/nonmatchings/libultra/8008FFC0", osMotorInit);

typedef struct { u8 txsize; u8 rxsize; u8 cmd; u8 address; u8 data[8]; } EepFmt2;
typedef struct { u32 ramarray[15]; u32 pifstatus; } EepPifRam2;
extern EepPifRam2 D_800E0260;

void __osPackEepReadData(u8 address) {
    u8 *ptr = (u8 *)&D_800E0260.ramarray;
    EepFmt2 eepromformat;
    s32 i;
    D_800E0260.pifstatus = 1;
    eepromformat.txsize = 2;
    eepromformat.rxsize = 8;
    eepromformat.cmd = 4;
    eepromformat.address = address;
    for (i = 0; i < 4; i++) {
        *ptr++ = 0;
    }
    *(EepFmt2 *)ptr = eepromformat;
    ptr += sizeof(EepFmt2);
    *ptr = 0xFE;
}

INCLUDE_ASM("asm/nonmatchings/libultra/8008FFC0", osEepromWrite);

typedef struct { u8 txsize; u8 rxsize; u8 cmd; u8 address; u8 data[8]; } EepFmt;
typedef struct { u32 ramarray[15]; u32 pifstatus; } EepPifRam;

void __osPackEepWriteData(u8 address, u8 *buffer) {
    u8 *ptr = (u8 *)&D_800E0260.ramarray;
    EepFmt eepromformat;
    s32 i;
    D_800E0260.pifstatus = 1;
    eepromformat.txsize = 10;
    eepromformat.rxsize = 1;
    eepromformat.cmd = 5;
    eepromformat.address = address;
    for (i = 0; i < 8; i++) {
        eepromformat.data[i] = *buffer++;
    }
    for (i = 0; i < 4; i++) {
        *ptr++ = 0;
    }
    *(EepFmt *)ptr = eepromformat;
    ptr += sizeof(EepFmt);
    *ptr = 0xFE;
}

typedef struct { u8 dummy; u8 txsize; u8 rxsize; u8 cmd; u8 typeh; u8 typel; u8 status; u8 dummy1; } EsReqFmt;
typedef struct { u16 type; u8 status; u8 errno; } EsStatus;
extern u8 D_800E0D68;
extern s32 __osSiRawStartDma(s32, void *);
extern s32 osRecvMesg(void *, void **, s32);

s32 __osEepStatus(void *mq, EsStatus *data) {
    s32 ret = 0;
    s32 i;
    u8 *ptr;
    EsReqFmt requestformat;
    for (i = 0; i < 16; i++) {
        D_800E0260.ramarray[i] = 0;
    }
    D_800E0260.pifstatus = 1;
    ptr = (u8 *)D_800E0260.ramarray;
    for (i = 0; i < 4; i++) {
        *ptr++ = 0;
    }
    requestformat.dummy = 0xFF;
    requestformat.txsize = 1;
    requestformat.rxsize = 3;
    requestformat.cmd = 0;
    requestformat.typeh = 0xFF;
    requestformat.typel = 0xFF;
    requestformat.status = 0xFF;
    requestformat.dummy1 = 0xFF;
    *(EsReqFmt *)ptr = requestformat;
    ptr += sizeof(EsReqFmt);
    *ptr = 0xFE;
    ret = __osSiRawStartDma(1, &D_800E0260);
    osRecvMesg(mq, 0, 1);
    D_800E0D68 = 0xFE;
    ret = __osSiRawStartDma(0, &D_800E0260);
    osRecvMesg(mq, 0, 1);
    if (ret != 0) {
        return ret;
    }
    ptr = (u8 *)&D_800E0260;
    for (i = 0; i < 4; i++) {
        *ptr++ = 0;
    }
    requestformat = *(EsReqFmt *)ptr;
    data->errno = (requestformat.rxsize & 0xC0) >> 4;
    data->type = (requestformat.typel << 8) | requestformat.typeh;
    data->status = requestformat.status;
    if (data->errno != 0) {
        return data->errno;
    }
    return 0;
}
