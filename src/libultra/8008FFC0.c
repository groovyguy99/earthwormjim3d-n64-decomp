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

INCLUDE_ASM("asm/nonmatchings/libultra/8008FFC0", __osEepStatus);
