#include "common.h"
typedef struct {
    u32 ramarray[15];
    u32 pifstatus;
} EepPifRam2;
extern EepPifRam2 __osEepPifRam;

typedef struct {
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 address;
    u8 data[8];
} ErFmt;
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} ErStatus;
extern u8 __osContLastCmd;
extern void __osSiGetAccess(void);
extern void __osSiRelAccess(void);
extern s32 __osEepStatus();
extern void __osPackEepReadData(u8);
extern s32 __osSiRawStartDma(s32, void *);
extern s32 osRecvMesg(void *, void **, s32);

s32 osEepromRead(void *mq, u8 address, u8 *buffer) {
    s32 ret = 0;
    s32 i;
    u16 type;
    u8 *ptr = (u8 *)&__osEepPifRam;
    ErStatus sdata;
    ErFmt eepromformat;
    __osSiGetAccess();
    ret = __osEepStatus(mq, &sdata);
    type = sdata.type & 0xC000;
    if (ret == 0) {
        switch (type) {
            case 0x8000:
                if (address >= 0x40) {
                    ret = -1;
                }
                break;
            case 0xC000:
                break;
            default:
                ret = 8;
        }
    }
    if (ret != 0) {
        __osSiRelAccess();
        return ret;
    }
    while (sdata.status & 0x80) {
        __osEepStatus(mq, &sdata);
    }
    __osPackEepReadData(address);
    ret = __osSiRawStartDma(1, &__osEepPifRam);
    osRecvMesg(mq, 0, 1);
    ret = __osSiRawStartDma(0, &__osEepPifRam);
    __osContLastCmd = 4;
    osRecvMesg(mq, 0, 1);
    for (i = 0; i < 4; i++) {
        ptr++;
    }
    eepromformat = *(ErFmt *)ptr;
    ret = (eepromformat.rxsize & 0xC0) >> 4;
    if (ret == 0) {
        for (i = 0; i < 8; i++) {
            *buffer++ = eepromformat.data[i];
        }
    }
    __osSiRelAccess();
    return ret;
}

typedef struct {
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 address;
    u8 data[8];
} EepFmt2;

void __osPackEepReadData(u8 address) {
    u8 *ptr = (u8 *)&__osEepPifRam.ramarray;
    EepFmt2 eepromformat;
    s32 i;
    __osEepPifRam.pifstatus = 1;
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

typedef struct {
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 address;
    u8 data[8];
} EwFmt;
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} EwStatus;
extern void __osPackEepWriteData(u8, u8 *);

s32 osEepromWrite(void *mq, u8 address, u8 *buffer) {
    s32 ret = 0;
    s32 i;
    u16 type;
    u8 *ptr = (u8 *)&__osEepPifRam;
    EwFmt eepromformat;
    EwStatus sdata;
    __osSiGetAccess();
    ret = __osEepStatus(mq, &sdata);
    type = sdata.type & 0xC000;
    if (ret == 0) {
        switch (type) {
            case 0x8000:
                if (address >= 0x40) {
                    ret = -1;
                }
                break;
            case 0xC000:
                break;
            default:
                ret = 8;
        }
    }
    if (ret != 0) {
        __osSiRelAccess();
        return ret;
    }
    while (sdata.status & 0x80) {
        __osEepStatus(mq, &sdata);
    }
    __osPackEepWriteData(address, buffer);
    ret = __osSiRawStartDma(1, &__osEepPifRam);
    osRecvMesg(mq, 0, 1);
    ret = __osSiRawStartDma(0, &__osEepPifRam);
    __osContLastCmd = 5;
    osRecvMesg(mq, 0, 1);
    ptr += 4;
    eepromformat = *(EwFmt *)ptr;
    ret = (eepromformat.rxsize & 0xC0) >> 4;
    __osSiRelAccess();
    return ret;
}

typedef struct {
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 address;
    u8 data[8];
} EepFmt;
typedef struct {
    u32 ramarray[15];
    u32 pifstatus;
} EepPifRam;

void __osPackEepWriteData(u8 address, u8 *buffer) {
    u8 *ptr = (u8 *)&__osEepPifRam.ramarray;
    EepFmt eepromformat;
    s32 i;
    __osEepPifRam.pifstatus = 1;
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

typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 typeh;
    u8 typel;
    u8 status;
    u8 dummy1;
} EsReqFmt;
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} EsStatus;

s32 __osEepStatus(void *mq, EsStatus *data) {
    s32 ret = 0;
    s32 i;
    u8 *ptr;
    EsReqFmt requestformat;
    for (i = 0; i < 16; i++) {
        __osEepPifRam.ramarray[i] = 0;
    }
    __osEepPifRam.pifstatus = 1;
    ptr = (u8 *)__osEepPifRam.ramarray;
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
    ret = __osSiRawStartDma(1, &__osEepPifRam);
    osRecvMesg(mq, 0, 1);
    __osContLastCmd = 0xFE;
    ret = __osSiRawStartDma(0, &__osEepPifRam);
    osRecvMesg(mq, 0, 1);
    if (ret != 0) {
        return ret;
    }
    ptr = (u8 *)&__osEepPifRam;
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
