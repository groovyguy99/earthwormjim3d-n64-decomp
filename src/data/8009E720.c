#include "common.h"

extern void __rmonLoadProgram();
extern void __rmonListProcesses();
extern void __rmonGetExeName();
extern void __rmonListThreads();
extern void __rmonThreadStatus();
extern void __rmonSetSingleStep();
extern void __rmonStopThread();
extern void __rmonRunThread();
extern void __rmonSendFault();
extern void __rmonGetRegionCount();
extern void __rmonGetRegions();
extern void __rmonGetGRegisters();
extern void __rmonSetGRegisters();
extern void __rmonGetFRegisters();
extern void __rmonSetFRegisters();
extern void __rmonReadMem();
extern void __rmonWriteMem();
extern void __rmonSetBreak();
extern void __rmonClearBreak();
extern void __rmonListBreak();
extern void __rmonSetComm();
extern void __rmonGetSRegs();
extern void __rmonSetSRegs();
extern void __rmonGetVRegs();
extern void __rmonSetVRegs();

void *rmonDispatchTable[] = {
    __rmonLoadProgram, __rmonListProcesses, __rmonGetExeName, __rmonListThreads,
    __rmonThreadStatus, __rmonSetSingleStep, __rmonStopThread, __rmonRunThread,
    __rmonSetSingleStep, __rmonSetSingleStep, __rmonSendFault, __rmonSetSingleStep,
    __rmonGetRegionCount, __rmonGetRegions, __rmonGetGRegisters, __rmonSetGRegisters,
    __rmonGetFRegisters, __rmonSetFRegisters, __rmonReadMem, __rmonWriteMem,
    __rmonSetBreak, __rmonClearBreak, __rmonListBreak, __rmonSetSingleStep,
    __rmonSetSingleStep, __rmonSetSingleStep, __rmonSetSingleStep, __rmonSetSingleStep,
    __rmonSetSingleStep, __rmonSetSingleStep, __rmonSetComm, __rmonSetSingleStep,
    __rmonSetSingleStep, __rmonSetSingleStep, __rmonSetSingleStep, __rmonSetSingleStep,
    __rmonSetSingleStep, __rmonSetSingleStep, __rmonSetSingleStep, __rmonSetSingleStep,
    __rmonSetSingleStep, __rmonSetSingleStep, __rmonSetSingleStep, __rmonSetSingleStep,
    __rmonSetSingleStep, __rmonSetSingleStep, __rmonSetSingleStep, __rmonSetSingleStep,
    __rmonSetSingleStep, __rmonGetSRegs, __rmonSetSRegs, __rmonGetVRegs,
    __rmonSetVRegs, __rmonSetSingleStep, 0, 0,
};
