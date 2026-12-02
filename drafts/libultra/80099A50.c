#include "common.h"

/* m2c failed on __osException:  */

/* m2c failed on send_mesg:  */

M2C_UNK __osEnqueueThread(void *);                      /* extern */
M2C_UNK __osDispatchThread();                            /* extern */
extern s32 D_A430000C;
static void *D_800AF890 = NULL;
static u32 D_800B0A70 = 0x3FFF01;

void __osEnqueueAndYield(s32 arg0) {
    s32 temp_k1;
    s32 temp_t1;
    s32 var_k1;

    M2C_FIELD(D_800AF890, s32 *, 0x118) = (s32) (M2C_ERROR(/* mfc0 $12 */) | 2);
    M2C_FIELD(D_800AF890, s64 *, 0x98) = (s64) saved_reg_s0;
    M2C_FIELD(D_800AF890, s64 *, 0xA0) = (s64) saved_reg_s1;
    M2C_FIELD(D_800AF890, s64 *, 0xA8) = (s64) saved_reg_s2;
    M2C_FIELD(D_800AF890, s64 *, 0xB0) = (s64) saved_reg_s3;
    M2C_FIELD(D_800AF890, s64 *, 0xB8) = (s64) saved_reg_s4;
    M2C_FIELD(D_800AF890, s64 *, 0xC0) = (s64) saved_reg_s5;
    M2C_FIELD(D_800AF890, s64 *, 0xC8) = (s64) saved_reg_s6;
    M2C_FIELD(D_800AF890, s64 *, 0xD0) = (s64) saved_reg_s7;
    M2C_FIELD(D_800AF890, s64 *, 0xE8) = (s64) saved_reg_gp;
    M2C_FIELD(D_800AF890, s64 *, 0xF0) = (s64) sp;
    M2C_FIELD(D_800AF890, s64 *, 0xF8) = (s64) saved_reg_fp;
    M2C_FIELD(D_800AF890, s64 *, 0x100) = (s64) saved_reg_ra;
    M2C_FIELD(D_800AF890, s32 *, 0x11C) = (s32) saved_reg_ra;
    if (M2C_FIELD(D_800AF890, s32 *, 0x18) != 0) {
        M2C_FIELD(D_800AF890, s32 *, 0x12C) = (s32) M2C_ERROR(/* cfc1 */);
        M2C_FIELD(D_800AF890, f64 *, 0x180) = (f64) saved_reg_f20;
        M2C_FIELD(D_800AF890, f64 *, 0x188) = (f64) saved_reg_f22;
        M2C_FIELD(D_800AF890, f64 *, 0x190) = (f64) saved_reg_f24;
        M2C_FIELD(D_800AF890, f64 *, 0x198) = (f64) saved_reg_f26;
        M2C_FIELD(D_800AF890, f64 *, 0x1A0) = (f64) saved_reg_f28;
        M2C_FIELD(D_800AF890, f64 *, 0x1A8) = (f64) saved_reg_f30;
    }
    temp_k1 = M2C_FIELD(D_800AF890, s32 *, 0x118);
    temp_t1 = temp_k1 & 0xFF00;
    if (temp_t1 != 0) {
        M2C_FIELD(D_800AF890, s32 *, 0x118) = (s32) ((temp_k1 & 0xFFFF00FF) | (temp_t1 | ((D_800B0A70 ^ -1) & 0xFF00)));
    }
    var_k1 = D_A430000C;
    if (var_k1 != 0) {
        var_k1 |= (((u32) D_800B0A70 >> 0x10) ^ -1) & 0x3F & M2C_FIELD(D_800AF890, s32 *, 0x128);
    }
    M2C_FIELD(D_800AF890, s32 *, 0x128) = var_k1;
    if (arg0 != 0) {
        __osEnqueueThread(D_800AF890);
    }
    __osDispatchThread();
}

void __osEnqueueThread(M2C_UNK *arg0, M2C_UNK *arg1) {
    M2C_UNK *var_t8;
    M2C_UNK *var_t9;
    s32 temp_t7;

    var_t9 = arg0;
    var_t8 = *arg0;
    temp_t7 = M2C_FIELD(arg1, s32 *, 4);
    if (M2C_FIELD(var_t8, s32 *, 4) >= temp_t7) {
        do {
            var_t9 = var_t8;
            var_t8 = *var_t8;
        } while (M2C_FIELD(var_t8, s32 *, 4) >= temp_t7);
    }
    M2C_FIELD(arg1, M2C_UNK **, 0) = *var_t9;
    *var_t9 = arg1;
    M2C_FIELD(arg1, M2C_UNK **, 8) = arg0;
}

void __osPopThread(M2C_UNK **arg0) {
    *arg0 = **arg0;
}

/* Warning: missing "jr $ra" in last block of __osDispatchThread (.L8009A7E4). */

void *__osPopThread(M2C_UNK *);                     /* extern */
M2C_UNK osDestroyThread(M2C_UNK, s64, s64, s64);      /* extern */
extern M2C_UNK D_800C3B10;
static M2C_UNK D_800AF888;                          /* unable to generate initializer: unknown type */
static void *D_800AF890 = NULL;
static u32 D_800B0A70 = 0x3FFF01;

void __osDispatchThread(void) {
    void *temp_v0;

    temp_v0 = __osPopThread(&D_800AF888);
    D_800AF890 = temp_v0;
    M2C_FIELD(temp_v0, s16 *, 0x10) = 4;
    M2C_ERROR(/* mtc0 $k1, $12 */);
    M2C_ERROR(/* mtc0 $k1, $14 */);
    if (M2C_FIELD(temp_v0, s32 *, 0x18) != 0) {

    }
    *(s32 *)0xA430000C = (s32) *(((M2C_FIELD(temp_v0, s32 *, 0x128) & ((u32) D_800B0A70 >> 0x10)) * 2) + &D_800C3B10);
    M2C_ERROR(/* unknown instruction: eret */);
    osDestroyThread(0, M2C_FIELD(temp_v0, s64 *, 0x40), M2C_FIELD(temp_v0, s64 *, 0x48), M2C_FIELD(temp_v0, s64 *, 0x50));
}
