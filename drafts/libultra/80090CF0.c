#include "common.h"

M2C_UNK osRecvMesg(s32, u16 **, M2C_UNK);        /* extern */
M2C_UNK osSendMesg(s32, u16 *, M2C_UNK);         /* extern */
M2C_UNK osYieldThread();                            /* extern */
M2C_UNK __osSetGlobalIntMask(M2C_UNK);                     /* extern */
M2C_UNK __osResetGlobalIntMask(M2C_UNK);                     /* extern */
M2C_UNK osEPiRawReadIo(void *, M2C_UNK, s32 *);      /* extern */
M2C_UNK osEPiRawWriteIo(void *, M2C_UNK, s32);        /* extern */

void __osDevMgrMain(void *arg0) {
    u16 *sp18;
    u16 *sp1C;
    u16 *sp20;
    s32 sp24;
    s32 var_s3;
    s32 var_v0;
    u16 temp_v0_2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_v0;

    sp18 = NULL;
loop_1:
    osRecvMesg(M2C_FIELD(arg0, s32 *, 8), &sp18, 1);
    temp_s0 = M2C_FIELD(sp18, void **, 0x14);
    if (temp_s0 != NULL) {
        if ((M2C_FIELD(temp_s0, u8 *, 4) == 2) && ((u32) M2C_FIELD(temp_s0, u32 *, 0x14) < 2U)) {
            M2C_FIELD(temp_s0, s32 *, 0x1C) = -1;
            temp_s1 = temp_s0 + (M2C_FIELD(temp_s0, u16 *, 0x1A) * 0x24) + 0x2C;
            if (M2C_FIELD(temp_s0, u16 *, 0x18) != 3) {
                M2C_FIELD(temp_s1, s32 *, 4) = (s32) (M2C_FIELD(temp_s1, s32 *, 4) - M2C_FIELD(temp_s1, s32 *, 0xC));
            }
            var_s3 = 0;
            if (M2C_FIELD(temp_s0, u16 *, 0x18) == 2) {
                var_s3 = M2C_FIELD(M2C_FIELD(sp18, void **, 0x14), s32 *, 0x14) == 0;
            }
            osRecvMesg(M2C_FIELD(arg0, s32 *, 0x10), &sp1C, 1);
            __osResetGlobalIntMask(0x100401);
            osEPiRawWriteIo(M2C_FIELD(sp18, void **, 0x14), 0x05000510, M2C_FIELD(temp_s0, s32 *, 0x24) | 0x80000000);
loop_9:
            osRecvMesg(M2C_FIELD(arg0, s32 *, 0xC), &sp20, 1);
            temp_s0_2 = M2C_FIELD(sp18, void **, 0x14);
            temp_v0 = temp_s0_2 + (M2C_FIELD(temp_s0_2, u16 *, 0x1A) * 0x24);
            if (M2C_FIELD(temp_v0, s32 *, 0x2C) == 0x1D) {
                osEPiRawWriteIo(temp_s0_2, 0x05000510, M2C_FIELD(temp_s0_2, s32 *, 0x24) | 0x10000000);
                osEPiRawWriteIo(M2C_FIELD(sp18, void **, 0x14), 0x05000510, M2C_FIELD(temp_s0_2, s32 *, 0x24));
                osEPiRawReadIo(M2C_FIELD(sp18, void **, 0x14), 0x05000508, &sp24);
                if (sp24 & 0x02000000) {
                    osEPiRawWriteIo(M2C_FIELD(sp18, void **, 0x14), 0x05000510, M2C_FIELD(temp_s0_2, s32 *, 0x24) | 0x01000000);
                }
                M2C_FIELD(temp_v0, s32 *, 0x2C) = 4;
                *(s32 *)0xA4600010 = 2;
                __osSetGlobalIntMask(0x100C01);
            }
            osSendMesg(M2C_FIELD(sp18, s32 *, 4), sp18, 0);
            if (var_s3 == 1) {
                var_s3 = 0;
                if (M2C_FIELD(M2C_FIELD(sp18, void **, 0x14), s32 *, 0x2C) == 0) {
                    goto loop_9;
                }
            }
            osSendMesg(M2C_FIELD(arg0, s32 *, 0x10), NULL, 0);
            if (M2C_FIELD(M2C_FIELD(sp18, void **, 0x14), u16 *, 0x1A) == 1) {
                osYieldThread();
            }
            goto loop_1;
        }
    }
    temp_v0_2 = M2C_FIELD(sp18, u16 *, 0);
    switch (temp_v0_2) {
    case 11:
        osRecvMesg(M2C_FIELD(arg0, s32 *, 0x10), &sp1C, 1);
        var_v0 = M2C_FIELD(arg0, s32 (**)(M2C_UNK, s32, s32, s32), 0x14)(0, M2C_FIELD(sp18, s32 *, 0xC), M2C_FIELD(sp18, s32 *, 8), M2C_FIELD(sp18, s32 *, 0x10));
        break;
    case 12:
        osRecvMesg(M2C_FIELD(arg0, s32 *, 0x10), &sp1C, 1);
        var_v0 = M2C_FIELD(arg0, s32 (**)(M2C_UNK, s32, s32, s32), 0x14)(1, M2C_FIELD(sp18, s32 *, 0xC), M2C_FIELD(sp18, s32 *, 8), M2C_FIELD(sp18, s32 *, 0x10));
        break;
    case 15:
        osRecvMesg(M2C_FIELD(arg0, s32 *, 0x10), &sp1C, 1);
        var_v0 = M2C_FIELD(arg0, s32 (**)(void *, M2C_UNK, s32, s32, s32), 0x18)(M2C_FIELD(sp18, void **, 0x14), 0, M2C_FIELD(sp18, s32 *, 0xC), M2C_FIELD(sp18, s32 *, 8), M2C_FIELD(sp18, s32 *, 0x10));
        break;
    case 16:
        osRecvMesg(M2C_FIELD(arg0, s32 *, 0x10), &sp1C, 1);
        var_v0 = M2C_FIELD(arg0, s32 (**)(void *, M2C_UNK, s32, s32, s32), 0x18)(M2C_FIELD(sp18, void **, 0x14), 1, M2C_FIELD(sp18, s32 *, 0xC), M2C_FIELD(sp18, s32 *, 8), M2C_FIELD(sp18, s32 *, 0x10));
        break;
    case 10:
        osSendMesg(M2C_FIELD(sp18, s32 *, 4), sp18, 0);
        /* fallthrough */
    default:
        var_v0 = -1;
        break;
    }
    if (var_v0 != 0) {
        goto loop_1;
    }
    osRecvMesg(M2C_FIELD(arg0, s32 *, 0xC), &sp20, 1);
    osSendMesg(M2C_FIELD(sp18, s32 *, 4), sp18, 0);
    osSendMesg(M2C_FIELD(arg0, s32 *, 0x10), NULL, 0);
    goto loop_1;
}
