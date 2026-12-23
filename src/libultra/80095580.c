#include "common.h"

#include "m2c_macros.h"

typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u16 button;
    s8 stick_x;
    s8 stick_y;
} ContReadFmt;
typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 errno;
} ContPad;
typedef struct {
    u32 ramarray[15];
    u32 pifstatus;
} PifRam;
extern PifRam __osContPifRam;
M2C_UNK osRecvMesg(s32, M2C_UNK, M2C_UNK); /* extern */
s32 __osSiRawStartDma(M2C_UNK, s8 *);      /* extern */
M2C_UNK __osSiGetAccess();                 /* extern */
M2C_UNK __osSiRelAccess();                 /* extern */
void __osPackReadData();                   /* static */
extern s32 D_800D416C;
extern u8 __osMaxControllers;
extern u8 __osContLastCmd;

s32 osContStartReadData(s32 arg0) {
    s32 temp_v0;

    __osSiGetAccess();
    if (__osContLastCmd != 1) {
        __osPackReadData();
        __osSiRawStartDma(1, &__osContPifRam);
        osRecvMesg(arg0, 0, 1);
    }
    temp_v0 = __osSiRawStartDma(0, &__osContPifRam);
    __osContLastCmd = 1;
    __osSiRelAccess();
    return temp_v0;
}

void osContGetReadData(ContPad *data) {
    u8 *ptr;
    ContReadFmt readformat;
    s32 i;
    ptr = (u8 *)__osContPifRam.ramarray;
    for (i = 0; i < __osMaxControllers; i++, ptr += sizeof(ContReadFmt), data++) {
        readformat = *(ContReadFmt *)ptr;
        data->errno = (readformat.rxsize & 0xC0) >> 4;
        if (data->errno == 0) {
            data->button = readformat.button;
            data->stick_x = readformat.stick_x;
            data->stick_y = readformat.stick_y;
        }
    }
}

void __osPackReadData(void) {
    u8 *ptr;
    ContReadFmt readformat;
    s32 i;
    ptr = (u8 *)__osContPifRam.ramarray;
    for (i = 0; i < 15; i++) {
        __osContPifRam.ramarray[i] = 0;
    }
    __osContPifRam.pifstatus = 1;
    readformat.dummy = 0xFF;
    readformat.txsize = 1;
    readformat.rxsize = 4;
    readformat.cmd = 1;
    readformat.button = 0xFFFF;
    readformat.stick_x = -1;
    readformat.stick_y = -1;
    for (i = 0; i < __osMaxControllers; i++) {
        *(ContReadFmt *)ptr = readformat;
        ptr += sizeof(ContReadFmt);
    }
    *ptr = 0xFE;
}
