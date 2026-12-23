#include "common.h"

s32 osSetIntMask(s32);                             /* extern */
M2C_UNK osCreateMesgQueue(void *, void *, M2C_UNK);     /* extern */
s32 osRecvMesg(void *, s32 *, M2C_UNK);          /* extern */
M2C_UNK osSendMesg(s32, void *, M2C_UNK, u32);   /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, void *, M2C_UNK);    /* extern */
M2C_UNK osCreateThread(void *, M2C_UNK, void (*)(void *), void *, s32, s32); /* extern */
M2C_UNK osStartThread(void *);                      /* extern */
u64 osGetTime(void *);                          /* extern */
s32 osViGetCurrentFramebuffer();                                /* extern */
s32 osViGetNextFramebuffer();                                /* extern */
M2C_UNK osCreateViManager(M2C_UNK);                     /* extern */
M2C_UNK osViSetEvent(void *, M2C_UNK, u8);         /* extern */
M2C_UNK osViSetMode(void *);                      /* extern */
M2C_UNK osViSwapBuffer(s32);                         /* extern */
M2C_UNK osViBlack(M2C_UNK);                     /* extern */
M2C_UNK osDpSetNextBuffer(s32);                         /* extern */
M2C_UNK osSpTaskLoad(void *);                      /* extern */
M2C_UNK osSpTaskStartGo(void *);                      /* extern */
M2C_UNK osSpTaskYield(void *);                      /* extern */
s32 osSpTaskYielded(void *);                          /* extern */
M2C_UNK osWritebackDCacheAll();                     /* extern */
void __scMain(void *arg0);                     /* static */
void __scHandleRetrace(void *arg0);                     /* static */
void __scHandleRSP(void *arg0);                     /* static */
void __scHandleRDP(void *arg0);                     /* static */
s32 __scTaskComplete(void *arg1, void *);              /* static */
void __scAppendList(void *arg0, s32 arg1);           /* static */
void __scExec(void *arg0, M2C_UNK *arg1, s32 arg2); /* static */
void __scYield(void *arg0);                     /* static */
s32 __scSchedule(void *arg0, M2C_UNK **arg1, s32 *arg2, s32 arg3); /* static */
extern s32 gSchedDpBusy;
extern s32 gSchedDpCount;
extern s32 gSchedFirstSwap;
extern M2C_UNK D_800AF8D0;

void osCreateScheduler(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    void *temp_s1;
    void *temp_s2;

    temp_s2 = arg0 + 0x40;
    M2C_FIELD(arg0, s16 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 0x274) = 0;
    M2C_FIELD(arg0, s32 *, 0x278) = 0;
    M2C_FIELD(arg0, s32 *, 0x260) = 0;
    M2C_FIELD(arg0, s32 *, 0x27C) = 0;
    M2C_FIELD(arg0, s32 *, 0x264) = 0;
    M2C_FIELD(arg0, s32 *, 0x268) = 0;
    M2C_FIELD(arg0, s32 *, 0x26C) = 0;
    M2C_FIELD(arg0, s32 *, 0x270) = 0;
    M2C_FIELD(arg0, s16 *, 0x20) = 4;
    osCreateMesgQueue(temp_s2, arg0 + 0x58, 8);
    osCreateMesgQueue(arg0 + 0x78, arg0 + 0x90, 8);
    osCreateViManager(0xFE);
    osViSetMode(((arg3 & 0xFF) * 0x50) + &D_800AF8D0);
    osViBlack(1);
    osSetEventMesg(4, temp_s2, 0x29B);
    osSetEventMesg(9, temp_s2, 0x29C);
    osSetEventMesg(0xE, temp_s2, 0x29D);
    osViSetEvent(temp_s2, 0x29A, arg4);
    temp_s1 = arg0 + 0xB0;
    osCreateThread(temp_s1, 4, __scMain, arg0, arg1, arg2);
    osStartThread(temp_s1);
}

void osScAddClient(void *arg0, void *arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = osSetIntMask(1);
    M2C_FIELD(arg1, s32 *, 4) = arg2;
    M2C_FIELD(arg1, void **, 0) = (void *) M2C_FIELD(arg0, void **, 0x260);
    M2C_FIELD(arg0, void **, 0x260) = arg1;
    osSetIntMask(temp_v0);
}

void osScRemoveClient(void *arg0, s32 arg1) {
    M2C_UNK *var_s0;
    M2C_UNK *var_s1;
    s32 temp_a0;

    var_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x260);
    var_s1 = NULL;
    temp_a0 = osSetIntMask(1);
    if (var_s0 != NULL) {
loop_1:
        if (var_s0 != arg1) {
            var_s1 = var_s0;
            var_s0 = *var_s0;
            if (var_s0 != NULL) {
                goto loop_1;
            }
        } else if (var_s1 != NULL) {
            *var_s1 = *var_s0;
        } else {
            M2C_FIELD(arg0, M2C_UNK **, 0x260) = (M2C_UNK *) *var_s0;
        }
    }
    osSetIntMask(temp_a0);
}

s32 osScGetCmdQ(s32 arg0) {
    return arg0 + 0x78;
}

void __scMain(void *arg0) {
    s32 sp10;
    void *var_a0;
    void *var_s0;

    var_a0 = arg0 + 0x40;
loop_1:
    osRecvMesg(var_a0, &sp10, 1);
    if (sp10 == 0x29B) {
        __scHandleRSP(arg0);
        var_a0 = arg0 + 0x40;
        goto loop_1;
    }
    if (sp10 < 0x29C) {
        var_a0 = arg0 + 0x40;
        if (sp10 != 0x29A) {

        } else {
            __scHandleRetrace(arg0);
            var_a0 = arg0 + 0x40;
        }
        goto loop_1;
    }
    if (sp10 == 0x29C) {
        __scHandleRDP(arg0);
        var_a0 = arg0 + 0x40;
        goto loop_1;
    }
    var_a0 = arg0 + 0x40;
    if (sp10 != 0x29D) {
        goto loop_1;
    }
    var_s0 = M2C_FIELD(arg0, void **, 0x260);
    if (var_s0 == NULL) {
        goto loop_1;
    }
    do {
        osSendMesg(M2C_FIELD(var_s0, s32 *, 4), arg0 + 0x20, 0);
        var_s0 = M2C_FIELD(var_s0, void **, 0);
        var_a0 = arg0 + 0x40;
    } while (var_s0 != NULL);
    goto loop_1;
}

void __scHandleRetrace(void *arg0) {
    s32 sp10;
    M2C_UNK *sp14;
    s32 sp18;
    s32 var_s0;
    void *var_a0;
    void *var_s0_2;

    sp14 = NULL;
    sp18 = 0;
    M2C_FIELD(arg0, s32 *, 0x27C) = (s32) (M2C_FIELD(arg0, s32 *, 0x27C) + 1);
    var_a0 = arg0 + 0x78;
loop_1:
    if (osRecvMesg(var_a0, &sp10, 0) != -1) {
        __scAppendList(arg0, sp10);
        var_a0 = arg0 + 0x78;
        goto loop_1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x280) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x274) != 0) {
            __scYield(arg0);
        } else {
            goto block_7;
        }
    } else {
block_7:
        var_s0 = (M2C_FIELD(arg0, s32 *, 0x274) == 0) * 2;
        if (M2C_FIELD(arg0, s32 *, 0x278) == 0) {
            var_s0 |= 1;
        }
        if (__scSchedule(arg0, &sp14, &sp18, var_s0) != var_s0) {
            __scExec(arg0, sp14, sp18);
        }
    }
    var_s0_2 = M2C_FIELD(arg0, void **, 0x260);
    if (var_s0_2 != NULL) {
        do {
            osSendMesg(M2C_FIELD(var_s0_2, s32 *, 4), arg0, 0);
            var_s0_2 = M2C_FIELD(var_s0_2, void **, 0);
        } while (var_s0_2 != NULL);
    }
}

void __scHandleRSP(void *arg0) {
    M2C_UNK *sp10;
    s32 sp14;
    s32 var_s0;
    u32 temp_a1;
    u32 temp_a3;
    u32 temp_v1;
    u32 temp_v1_2;
    u64 temp_ret;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x274);
    M2C_FIELD(arg0, void **, 0x274) = NULL;
    sp10 = NULL;
    sp14 = 0;
    if (M2C_FIELD(temp_s0, s32 *, 4) & 0x10) {
        if (osSpTaskYielded(temp_s0 + 0x10) != 0) {
            M2C_FIELD(temp_s0, s32 *, 4) = (s32) (M2C_FIELD(temp_s0, s32 *, 4) | 0x20);
            temp_ret = osGetTime(arg0);
            temp_v1 = (u32) temp_ret;
            temp_a3 = M2C_FIELD(temp_s0, u32 *, 0x5C);
            temp_v1_2 = temp_v1 - temp_a3;
            temp_a1 = M2C_FIELD(temp_s0, u32 *, 0x64) + temp_v1_2;
            M2C_FIELD(temp_s0, s32 *, 0x60) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x60) + ((temp_ret - M2C_FIELD(temp_s0, s32 *, 0x58)) - (temp_v1 < temp_a3)) + (temp_a1 < temp_v1_2));
            M2C_FIELD(temp_s0, u32 *, 0x64) = temp_a1;
            if ((M2C_FIELD(temp_s0, s32 *, 8) & 7) == 3) {
                M2C_FIELD(temp_s0, void **, 0) = (void *) M2C_FIELD(arg0, void **, 0x268);
                M2C_FIELD(arg0, void **, 0x268) = temp_s0;
                if (M2C_FIELD(arg0, void **, 0x270) == NULL) {
                    M2C_FIELD(arg0, void **, 0x270) = temp_s0;
                }
            }
        } else {
            goto block_6;
        }
    } else {
block_6:
        M2C_FIELD(temp_s0, s32 *, 4) = (s32) (M2C_FIELD(temp_s0, s32 *, 4) & ~2);
        __scTaskComplete(arg0, temp_s0);
    }
    var_s0 = (M2C_FIELD(arg0, void **, 0x274) == NULL) * 2;
    if (M2C_FIELD(arg0, s32 *, 0x278) == 0) {
        var_s0 |= 1;
    }
    if (__scSchedule(arg0, &sp10, &sp14, var_s0) != var_s0) {
        __scExec(arg0, sp10, sp14);
    }
}

void __scHandleRDP(void *arg0) {
    M2C_UNK *sp10;
    s32 sp14;
    s32 var_s0;
    void *temp_a1;

    temp_a1 = M2C_FIELD(arg0, void **, 0x278);
    sp10 = NULL;
    sp14 = 0;
    M2C_FIELD(arg0, void **, 0x278) = NULL;
    M2C_FIELD(temp_a1, s32 *, 4) = (s32) (M2C_FIELD(temp_a1, s32 *, 4) & ~1);
    __scTaskComplete(temp_a1);
    var_s0 = (M2C_FIELD(arg0, s32 *, 0x274) == 0) * 2;
    if (M2C_FIELD(arg0, void **, 0x278) == NULL) {
        var_s0 |= 1;
    }
    if (__scSchedule(arg0, &sp10, &sp14, var_s0) != var_s0) {
        __scExec(arg0, sp10, sp14);
    }
}

s32 __scTaskReady(s32 arg0) {
    s32 temp_s0;

    if (arg0 != 0) {
        temp_s0 = osViGetCurrentFramebuffer();
        return arg0 & -(temp_s0 == osViGetNextFramebuffer());
    }
    return 0;
}

s32 __scTaskComplete(void *arg1) {
    s32 var_v0;
    u32 temp_a3;
    u32 temp_t1;
    u32 temp_v1;
    u32 temp_v1_2;
    u64 temp_ret;

    var_v0 = 0;
    if (!(M2C_FIELD(arg1, s32 *, 4) & 3)) {
        temp_ret = osGetTime();
        temp_v1 = (u32) temp_ret;
        temp_t1 = M2C_FIELD(arg1, u32 *, 0x5C);
        temp_v1_2 = temp_v1 - temp_t1;
        temp_a3 = M2C_FIELD(arg1, u32 *, 0x64) + temp_v1_2;
        M2C_FIELD(arg1, s32 *, 0x60) = (s32) (M2C_FIELD(arg1, s32 *, 0x60) + ((temp_ret - M2C_FIELD(arg1, s32 *, 0x58)) - (temp_v1 < temp_t1)) + (temp_a3 < temp_v1_2));
        M2C_FIELD(arg1, u32 *, 0x64) = temp_a3;
        osSendMesg(M2C_FIELD(arg1, s32 *, 0x50), M2C_FIELD(arg1, void **, 0x54), 1, temp_a3);
        var_v0 = 1;
        if (M2C_FIELD(arg1, s32 *, 0x10) == 1) {
            var_v0 = 1;
            if ((M2C_FIELD(arg1, s32 *, 8) & 0x60) == 0x60) {
                if (gSchedFirstSwap != 0) {
                    osViBlack(0);
                    gSchedFirstSwap = 0;
                }
                osViSwapBuffer(M2C_FIELD(arg1, s32 *, 0xC));
                var_v0 = 1;
            }
        }
    }
    return var_v0;
}

void __scAppendList(void *arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v0_2;

    if (M2C_FIELD(arg1, s32 *, 0x10) == 2) {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x26C);
        if (temp_v0 == NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 0x264) = arg1;
        } else {
            *temp_v0 = arg1;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x26C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x280) = 1;
    } else {
        temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x270);
        if (temp_v0_2 == NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 0x268) = arg1;
        } else {
            *temp_v0_2 = arg1;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x270) = arg1;
    }
    M2C_FIELD(arg1, M2C_UNK **, 0) = NULL;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 8) & 3);
}

void __scExec(void *arg0, M2C_UNK *arg1, s32 arg2) {
    u64 temp_ret;
    void *temp_s0;

    if (arg1 != NULL) {
        if (M2C_FIELD(arg1, s32 *, 0x10) == 2) {
            osWritebackDCacheAll();
        }
        M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) & ~0x30);
        temp_ret = osGetTime();
        temp_s0 = arg1 + 0x10;
        M2C_FIELD(arg1, s32 *, 0x58) = temp_ret;
        M2C_FIELD(arg1, u32 *, 0x5C) = (u32) temp_ret;
        osSpTaskLoad(temp_s0);
        osSpTaskStartGo(temp_s0);
        M2C_FIELD(arg0, M2C_UNK **, 0x274) = arg1;
        if (arg1 == arg2) {
            M2C_FIELD(arg0, s32 *, 0x278) = arg2;
        }
    }
    if ((arg2 != 0) & (arg2 != (s32) arg1)) {
        osDpSetNextBuffer(M2C_FIELD(arg2, s32 *, 0x38));
        gSchedDpBusy = 1;
        gSchedDpCount = 0;
        M2C_FIELD(arg0, s32 *, 0x278) = arg2;
    }
}

void __scYield(void *arg0) {
    void *temp_a0;

    temp_a0 = M2C_FIELD(arg0, void **, 0x274);
    if (M2C_FIELD(temp_a0, s32 *, 0x10) == 1) {
        M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(temp_a0, s32 *, 4) | 0x10);
        osSpTaskYield(temp_a0);
    }
}

s32 __scSchedule(void *arg0, M2C_UNK **arg1, s32 *arg2, s32 arg3) {
    M2C_UNK *temp_s1;
    M2C_UNK *temp_v0_2;
    M2C_UNK *temp_v0_3;
    M2C_UNK *temp_v1;
    M2C_UNK *temp_v1_3;
    s32 temp_s0;
    s32 temp_s6;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 var_s2;
    s32 var_v0;

    var_s2 = arg3;
    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x268);
    temp_s6 = var_s2;
    if ((M2C_FIELD(arg0, s32 *, 0x280) != 0) && (var_s2 & 2)) {
        if ((temp_s1 == NULL) || !(M2C_FIELD(temp_s1, s32 *, 8) & 0x10)) {
            *arg1 = M2C_FIELD(arg0, M2C_UNK **, 0x264);
            M2C_FIELD(arg0, s32 *, 0x280) = 0;
            temp_v1 = *M2C_FIELD(arg0, M2C_UNK **, 0x264);
            var_s2 &= ~2;
            M2C_FIELD(arg0, M2C_UNK **, 0x264) = temp_v1;
            if (temp_v1 == NULL) {
                M2C_FIELD(arg0, s32 *, 0x26C) = 0;
            }
        } else {
            goto block_24;
        }
    } else {
        if (temp_s1 == NULL) {
            var_v0 = 0;
        } else {
            temp_s0 = osViGetCurrentFramebuffer();
            var_v0 = (s32) temp_s1 & -(temp_s0 == osViGetNextFramebuffer());
        }
        if (var_v0 != 0) {
            temp_v0 = M2C_FIELD(temp_s1, s32 *, 8) & 7;
            switch (temp_v0) {
            case 1:
            case 4:
            case 5:
                break;
            case 3:
                if (M2C_FIELD(temp_s1, s32 *, 4) & 0x20) {
                    if (var_s2 & 2) {
                        *arg1 = temp_s1;
                        var_s2 &= ~2;
                        if (M2C_FIELD(temp_s1, s32 *, 4) & 1) {
                            *arg2 = temp_s1;
                            var_s2 &= ~1;
                        }
                        temp_v0_2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x268), M2C_UNK **, 0);
                        M2C_FIELD(arg0, M2C_UNK **, 0x268) = temp_v0_2;
                        if (temp_v0_2 == NULL) {
                            M2C_FIELD(arg0, s32 *, 0x270) = 0;
                        }
                    }
                } else if (var_s2 == 3) {
                    *arg2 = temp_s1;
                    *arg1 = temp_s1;
                    temp_v0_3 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x268), M2C_UNK **, 0);
                    var_s2 = 0;
                    M2C_FIELD(arg0, M2C_UNK **, 0x268) = temp_v0_3;
                    if (temp_v0_3 == NULL) {
                        M2C_FIELD(arg0, s32 *, 0x270) = 0;
                    }
                }
                break;
            case 2:
            case 6:
            case 7:
                temp_v1_2 = M2C_FIELD(temp_s1, s32 *, 4);
                if (temp_v1_2 & 2) {
                    if (var_s2 & 2) {
block_24:
                        *arg1 = temp_s1;
                        var_s2 &= ~2;
                    }
                } else if ((temp_v1_2 & 1) && (var_s2 & 1)) {
                    *arg2 = temp_s1;
                    temp_v1_3 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x268), M2C_UNK **, 0);
                    var_s2 &= ~1;
                    M2C_FIELD(arg0, M2C_UNK **, 0x268) = temp_v1_3;
                    if (temp_v1_3 == NULL) {
                        M2C_FIELD(arg0, s32 *, 0x270) = 0;
                    }
                }
                break;
            }
        }
    }
    if (var_s2 != temp_s6) {
        var_s2 = __scSchedule(arg0, arg1, arg2, var_s2);
    }
    return var_s2;
}
