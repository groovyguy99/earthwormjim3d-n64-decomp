#include "common.h"

#include "m2c_macros.h"

typedef struct { u8 dummy; u8 txsize; u8 rxsize; u8 cmd; u16 button; s8 stick_x; s8 stick_y; } ContReadFmt;
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errno; } ContPad;
extern u8 D_800D4130[];
M2C_UNK osRecvMesg(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 __osSiRawStartDma(M2C_UNK, s8 *);                   /* extern */
M2C_UNK __osSiGetAccess();                            /* extern */
M2C_UNK __osSiRelAccess();                            /* extern */
void __osPackReadData();                               /* static */
extern s32 D_800D416C;
extern u8 D_800E016C;
extern u8 D_800E0D68;

s32 osContStartReadData(s32 arg0) {
    s32 temp_v0;

    __osSiGetAccess();
    if (D_800E0D68 != 1) {
        __osPackReadData();
        __osSiRawStartDma(1, &D_800D4130);
        osRecvMesg(arg0, 0, 1);
    }
    temp_v0 = __osSiRawStartDma(0, &D_800D4130);
    D_800E0D68 = 1;
    __osSiRelAccess();
    return temp_v0;
}

void osContGetReadData(ContPad *data) {
    u8 *ptr;
    ContReadFmt readformat;
    s32 i;
    ptr = D_800D4130;
    for (i = 0; i < D_800E016C; i++, ptr += sizeof(ContReadFmt), data++) {
        readformat = *(ContReadFmt *)ptr;
        data->errno = (readformat.rxsize & 0xC0) >> 4;
        if (data->errno == 0) {
            data->button = readformat.button;
            data->stick_x = readformat.stick_x;
            data->stick_y = readformat.stick_y;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/libultra/80095580", __osPackReadData);
