#include "common.h"

typedef struct {
    /* 0x000 */ u8 pad[0x20];
    /* 0x020 */ u64 gregs[25]; /* at..t9 */
    /* 0x0E8 */ u64 gp, sp, s8, ra, lo, hi;
    /* 0x118 */ u32 sr, pc, cause, badvaddr;
    /* 0x128 */ u32 rcp;
    /* 0x12C */ u32 fpcsr;
    /* 0x130 */ u64 fpregs[16];
} RmonThread;

RmonThread *__rmonFindThread(s32);

typedef struct {
    /* 0x00 */ s32 length;
    /* 0x04 */ u8 code;
    /* 0x05 */ u8 type;
    /* 0x06 */ s16 error;
    /* 0x08 */ u8 rev;
    /* 0x09 */ u8 method;
    /* 0x0A */ u8 pad[2];
} KKHeader;

typedef struct {
    KKHeader header;
    s32 object;
} KKObjectRequest;

typedef struct {
    KKHeader header;
    s32 tid;
    u32 fpregs[32];
    u32 fpcsr;
    u32 fir;
} KKFPregsEvent;

typedef struct {
    KKHeader header;
    s32 tid;
    u32 gregs[37];
} KKGregsRequest;

typedef struct {
    KKHeader header;
    s32 object;
} KKObjectEvent;

typedef struct {
    KKHeader header;
    s32 tid;
    u32 fpregs[32];
    u32 fpcsr;
} KKFPregsRequest;

void __rmonSendHeader(KKHeader *, u32, s32);
void __rmonCopyWords(u32 *, u32 *, u32);
s32 __rmonRCPrunning(void);
u32 __rmonReadWordAt(u32);
void __rmonWriteWordTo(u32, u32);
void __rmonStepRCP(void);

extern u32 D_800D21D0; /* saved SP_PC */
extern u32 D_800D21D4; /* saved IMEM word 0 */
extern u32 D_800D21D8; /* saved DMEM word 0 */
extern u32 D_800D21DC; /* saved DMEM word 1 */
extern u32 D_800D21E0; /* saved DMEM word 2 */
extern u32 D_800D21E4; /* saved DMEM word 3 */

s32 __rmonGetGRegisters(KKHeader *req) {
    register KKObjectRequest *request = (KKObjectRequest *)req;
    KKGregsRequest reply;

    reply.tid = request->object;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    if (request->header.method == 0) {
        RmonThread *tptr = __rmonFindThread(request->object);
        u64 *tcbregptr;
        register s32 i;

        if (tptr == NULL) {
            return -2;
        }
        for (i = 1, tcbregptr = tptr->gregs; i < 26; i++, tcbregptr++) {
            reply.gregs[i] = *tcbregptr;
        }
        for (i = 28, tcbregptr = &tptr->gp; i < 34; i++, tcbregptr++) {
            reply.gregs[i] = *tcbregptr;
        }
        reply.gregs[34] = tptr->cause;
        reply.gregs[35] = tptr->pc;
        reply.gregs[36] = tptr->sr;
        reply.gregs[0] = 0;
    } else {
        return -2;
    }
    __rmonSendHeader(&reply.header, sizeof(reply), 1);
    return 0;
}

s32 __rmonSetGRegisters(KKHeader *req) {
    KKGregsRequest *request = (KKGregsRequest *)req;
    KKObjectEvent reply;
    RmonThread *tptr;
    u64 *tcbregptr;
    s32 i;

    if (req->method != 0) {
        return -2;
    }
    tptr = __rmonFindThread(request->tid);
    if (tptr == NULL) {
        return -2;
    }
    for (i = 1, tcbregptr = tptr->gregs; i < 26; i++, tcbregptr++) {
        *tcbregptr = (s32)request->gregs[i];
    }
    for (i = 28, tcbregptr = &tptr->gp; i < 34; i++, tcbregptr++) {
        *tcbregptr = (s32)request->gregs[i];
    }
    tptr->cause = request->gregs[34];
    tptr->pc = request->gregs[35];
    tptr->sr = request->gregs[36];
    reply.object = request->tid;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    __rmonSendHeader(&reply.header, sizeof(reply), 1);
    return 0;
}

s32 __rmonGetFRegisters(KKHeader *req) {
    KKObjectRequest *request = (KKObjectRequest *)req;
    KKFPregsEvent reply;
    RmonThread *tptr;
    volatile f32 f;

    if (req->method != 0) {
        return -2;
    }
    f = 0.0f;
    tptr = __rmonFindThread(request->object);
    if (tptr == NULL) {
        return -2;
    }
    __rmonCopyWords(reply.fpregs, (u32 *)tptr->fpregs, 32);
    reply.fpcsr = tptr->fpcsr;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    reply.tid = request->object;
    __rmonSendHeader(&reply.header, sizeof(reply), 1);
    return 0;
}

s32 __rmonSetFRegisters(KKHeader *req) {
    KKFPregsRequest *request = (KKFPregsRequest *)req;
    KKObjectEvent reply;
    RmonThread *tptr;
    volatile f32 f;

    if (req->method != 0) {
        return -2;
    }
    f = 0.0f;
    tptr = __rmonFindThread(request->tid);
    if (tptr == NULL) {
        return -2;
    }
    __rmonCopyWords((u32 *)tptr->fpregs, request->fpregs, 32);
    tptr->fpcsr = request->fpcsr;
    reply.object = request->tid;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    __rmonSendHeader(&reply.header, sizeof(reply), 1);
    return 0;
}

u32 rmonGetRcpRegister(s32 regNumber) {
    u32 inst;
    u32 pcAddr;
    u32 contents;

    if (__rmonRCPrunning()) {
        return 0;
    }
    D_800D21D0 = __rmonReadWordAt(0x04080000);
    D_800D21D4 = __rmonReadWordAt(0x04001000);
    D_800D21D8 = __rmonReadWordAt(0x04000000);
    pcAddr = 0x04080000; /* SP_PC; kept in a register to match */
    /* step "sw $regNumber, 0($zero)" on the RSP, then read DMEM[0] */
    inst = 0xAC000000;
    inst = inst | ((regNumber & 0x1F) << 16);
    __rmonWriteWordTo(0x04001000, inst);
    __rmonWriteWordTo(0x04080000, 0);
    __rmonStepRCP();
    contents = __rmonReadWordAt(0x04000000);
    __rmonWriteWordTo(0x04000000, D_800D21D8);
    __rmonWriteWordTo(0x04001000, D_800D21D4);
    __rmonWriteWordTo(pcAddr, D_800D21D0);
    return contents;
}

typedef struct {
    KKHeader header;
    s32 tid;
    u32 sregs[40];
} KKCpSregsEvent;

s32 __rmonGetSRegs(KKHeader *req) {
    KKObjectRequest *request = (KKObjectRequest *)req;
    u32 inst;
    KKCpSregsEvent reply;
    s32 i;

    if (__rmonRCPrunning()) {
        return -4;
    }
    reply.tid = request->object;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    D_800D21D0 = __rmonReadWordAt(0x04080000);
    D_800D21D4 = __rmonReadWordAt(0x04001000);
    D_800D21D8 = __rmonReadWordAt(0x04000000);
    for (i = 0; i < 32; i++) {
        /* step "sw $i, 0($zero)" on the RSP to dump scalar register i to DMEM[0] */
        inst = 0xAC000000;
        inst = inst | ((i & 0x1F) << 16);
        __rmonWriteWordTo(0x04001000, inst);
        __rmonWriteWordTo(0x04080000, 0);
        __rmonStepRCP();
        reply.sregs[i] = __rmonReadWordAt(0x04000000);
    }
    __rmonWriteWordTo(0x04000000, D_800D21D8);
    __rmonWriteWordTo(0x04001000, D_800D21D4);
    __rmonWriteWordTo(0x04080000, D_800D21D0);
    reply.sregs[32] = __rmonReadWordAt(0x04040004);
    reply.sregs[33] = __rmonReadWordAt(0x04040000);
    reply.sregs[34] = __rmonReadWordAt(0x04040008);
    reply.sregs[35] = __rmonReadWordAt(0x04080000) + 0x04001000;
    reply.sregs[36] = __rmonReadWordAt(0x0404000C);
    reply.sregs[37] = __rmonReadWordAt(0x04040010);
    reply.sregs[38] = __rmonReadWordAt(0x04040014);
    reply.sregs[39] = __rmonReadWordAt(0x04040018);
    __rmonSendHeader(&reply.header, sizeof(reply), 1);
    return 0;
}

typedef struct {
    KKHeader header;
    s32 tid;
    u32 sregs[40];
} KKCpSregsRequest;

s32 __rmonSetSRegs(KKHeader *req) {
    KKCpSregsRequest *request = (KKCpSregsRequest *)req;
    KKObjectEvent reply;
    u32 inst;
    s32 i;

    if (__rmonRCPrunning()) {
        return -4;
    }
    D_800D21D0 = __rmonReadWordAt(0x04080000);
    D_800D21D4 = __rmonReadWordAt(0x04001000);
    D_800D21D8 = __rmonReadWordAt(0x04000000);
    for (i = 0; i < 32; i++) {
        /* step "lw $i, 0($zero)" on the RSP to load scalar register i from DMEM[0] */
        __rmonWriteWordTo(0x04000000, request->sregs[i]);
        inst = 0x8C000000;
        inst = inst | ((i & 0x1F) << 16);
        __rmonWriteWordTo(0x04001000, inst);
        __rmonWriteWordTo(0x04080000, 0);
        __rmonStepRCP();
    }
    __rmonWriteWordTo(0x04000000, D_800D21D8);
    __rmonWriteWordTo(0x04001000, D_800D21D4);
    __rmonWriteWordTo(0x04080000, D_800D21D0);
    __rmonWriteWordTo(0x04040004, request->sregs[32]);
    __rmonWriteWordTo(0x04040000, request->sregs[33]);
    __rmonWriteWordTo(0x04080000, request->sregs[35] & 0xFFF);
    __rmonWriteWordTo(0x0404000C, request->sregs[36]);
    __rmonWriteWordTo(0x04040010, request->sregs[37]);
    reply.object = request->tid;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    __rmonSendHeader(&reply.header, sizeof(reply), 1);
    return 0;
}

s32 __osRdbSend(u8 *, u32, u32);
void __rmonSendReply(KKHeader *, u32, s32);
void __rmonSendData(u8 *, u32);

typedef struct {
    KKHeader header;
    s32 tid;
    u32 vregs[128];
} KKCpVregsEvent;

s32 __rmonGetVRegs(KKHeader *req) {
    KKObjectRequest *request = (KKObjectRequest *)req;
    KKCpVregsEvent reply;
    u32 *dataSizePtr;
    u32 dataSize;
    s32 sent;
    u32 inst;
    s32 i;
    if (__rmonRCPrunning()) {
        return -4;
    }
    reply.tid = request->object;
    reply.header.code = request->header.code;
    dataSizePtr = &dataSize; /* taken early to match */
    reply.header.error = 0;
    reply.header.length = sizeof(reply);
    dataSize = sizeof(reply);
    sent = 0;
    while (sent < 4) {
        sent += __osRdbSend(((u8 *)dataSizePtr) + sent, 4 - sent, 8);
    }

    __rmonSendReply(&reply.header, 0x10, 1);
    D_800D21D0 = __rmonReadWordAt(0x04080000);
    D_800D21D4 = __rmonReadWordAt(0x04001000);
    D_800D21D8 = __rmonReadWordAt(0x04000000);
    D_800D21DC = __rmonReadWordAt(0x04000004);
    D_800D21E0 = __rmonReadWordAt(0x04000008);
    D_800D21E4 = __rmonReadWordAt(0x0400000C);
    for (i = 0; i < 32; i++) {
        /* step "sqv $vi[0], 0($zero)" on the RSP to dump vector register i to DMEM */
        inst = 0xE8000000;
        inst |= (i & 0x1F) << 16;
        inst &= 0xFFFF07FF;
        inst |= 0x2000;
        __rmonWriteWordTo(0x04001000, inst);
        __rmonWriteWordTo(0x04080000, 0);
        __rmonStepRCP();
        __rmonSendData((u8 *)0x04000000, 16);
    }

    __rmonWriteWordTo(0x04000000, D_800D21D8);
    __rmonWriteWordTo(0x04000004, D_800D21DC);
    __rmonWriteWordTo(0x04000008, D_800D21E0);
    __rmonWriteWordTo(0x0400000C, D_800D21E0); /* sic: restores word 2 into word 3 */
    __rmonWriteWordTo(0x04001000, D_800D21D4);
    __rmonWriteWordTo(0x04080000, D_800D21D0);
    return 0;
}

typedef struct {
    KKHeader header;
    s32 tid;
    u32 vregs[128];
} KKCpVregsRequest;

s32 __rmonSetVRegs(KKHeader *req) {
    KKCpVregsRequest *request = (KKCpVregsRequest *)req;
    KKObjectEvent reply;
    u32 inst;
    s32 i;

    if (__rmonRCPrunning()) {
        return -4;
    }
    D_800D21D0 = __rmonReadWordAt(0x04080000);
    D_800D21D4 = __rmonReadWordAt(0x04001000);
    D_800D21D8 = __rmonReadWordAt(0x04000000);
    D_800D21DC = __rmonReadWordAt(0x04000004);
    D_800D21E0 = __rmonReadWordAt(0x04000008);
    D_800D21E4 = __rmonReadWordAt(0x0400000C);
    for (i = 0; i < 32; i++) {
        /* step "lqv $vi[0], 0($zero)" on the RSP to load vector register i from DMEM[0..15] */
        __rmonCopyWords((u32 *)0x04000000, &request->vregs[i], 4);
        inst = 0xC8000000;
        inst |= (i & 0x1F) << 16;
        inst &= 0xFFFF07FF;
        inst |= 0x2000;
        __rmonWriteWordTo(0x04001000, inst);
        __rmonWriteWordTo(0x04080000, 0);
        __rmonStepRCP();
    }
    __rmonWriteWordTo(0x04000000, D_800D21D8);
    __rmonWriteWordTo(0x04000004, D_800D21DC);
    __rmonWriteWordTo(0x04000008, D_800D21E0);
    __rmonWriteWordTo(0x0400000C, D_800D21E0); /* sic: restores word 2 into word 3 */
    __rmonWriteWordTo(0x04001000, D_800D21D4);
    __rmonWriteWordTo(0x04080000, D_800D21D0);
    reply.object = request->tid;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    __rmonSendHeader(&reply.header, sizeof(reply), 1);
    return 0;
}

u32 rmonGetRcpRegister(s32);
u32 __rmonGetRegisterContents(s32 method, s32 threadNumber, s32 regNumber) {
    u32 *regPointer;
    RmonThread *tptr;

    if (method == 0) {
        if (regNumber >= 1 && regNumber <= 25) {
            regNumber -= 1;
        } else if (regNumber >= 28 && regNumber <= 31) {
            regNumber -= 3;
        } else {
            return 0;
        }
        tptr = __rmonFindThread(threadNumber);
        if (tptr == NULL) {
            return 0;
        }
        regPointer = (u32 *)tptr->gregs;
        regPointer += regNumber;
        return *regPointer;
    }
    return rmonGetRcpRegister(regNumber);
}
