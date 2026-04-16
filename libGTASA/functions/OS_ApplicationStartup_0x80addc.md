# Function: `OS_ApplicationStartup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80addc` |
| **Signature** | `bool OS_ApplicationStartup(int width, int height, int argc, char * * argv)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x80addc` .. `0x80af47` |

## Function Metadata

**Comment:**

osw.cpp:1552
DWARF DIE: 1351401
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80addc
 * Signature: bool OS_ApplicationStartup(int width, int height, int argc, char * * argv)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: mpg123_init @ 0x32d8c0 | (global)
 * CALLEE: RsEventHandler @ 0x3206a0 | (global)
 * CALLEE: MakeControllerActionsBlank @ 0x326fc0 | CControllerConfigManager
 * CALLEE: InitDefaultControlConfiguration @ 0x32a3f0 | CControllerConfigManager
 * CALLEE: GetMouseSetUp @ 0x329070 | CMousePointerStateHelper
 * CALLEE: InitDefaultControlConfigMouse @ 0x32dfc0 | CControllerConfigManager
 * CALLEE: InitDefaultControlConfigJoyPad @ 0x31c280 | CControllerConfigManager
 * CALLEE: OS_ThreadMakeCurrent @ 0x31cb80 | (global)
 * CALLEE: Initialize @ 0x32a840 | RenderQueue
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: SetRendererDefaults @ 0x32d000 | MobileSettings
 * TYPE: RsEventStatus | RsEventStatus
 * TYPE: char * * | char
 * TYPE: int | int
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: bool | bool
 */

/* osw.cpp:1552
   DWARF DIE: 1351401
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool OS_ApplicationStartup(int width,int height,int argc,char **argv)

{
  char **ppcVar1;
  char cVar2;
  RenderQueue *pRVar3;
  bool bVar4;
  RsEventStatus RVar5;
  char *pcVar6;
  CMouseControllerState CStack_38;
  
  mpg123_init();
  RVar5 = RsEventHandler(rsINITIALIZE,(void *)0x0);
  bVar4 = false;
  if (RVar5 != rsEVENTERROR) {
    CControllerConfigManager::MakeControllerActionsBlank(&ControlsManager);
    CControllerConfigManager::InitDefaultControlConfiguration(&ControlsManager);
    CMousePointerStateHelper::GetMouseSetUp(&CStack_38,&MousePointerStateHelper);
    CControllerConfigManager::InitDefaultControlConfigMouse
              (&ControlsManager,&CStack_38,FrontEndMenuManager.m_ControlMethod == '\0');
    CControllerConfigManager::InitDefaultControlConfigJoyPad(&ControlsManager,0x20);
    OS_ThreadMakeCurrent();
    RenderQueue::Initialize();
    pRVar3 = renderQueue;
    WaitForApplicationInit = 1;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar6 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqInit;
    pcVar6[0] = ',';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pRVar3->mainWorkPointer = pRVar3->mainWorkPointer + 4;
    pRVar3 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
    if (renderQueue->useMutex != false) {
      OS_MutexObtain(renderQueue->commandMutex);
    }
    pcVar6 = pRVar3->mainPointer;
    ppcVar1 = &pRVar3->mainPointer;
    do {
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
      if (bVar4) {
        *ppcVar1 = *ppcVar1 + ((long)pRVar3->mainWorkPointer - (long)pcVar6);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (pRVar3->useMutex != false) {
      OS_MutexRelease(pRVar3->commandMutex);
    }
    if (pRVar3->multiThread == false) {
      RenderQueue::Process(pRVar3);
    }
    if (pRVar3->queueEnd < pRVar3->mainPointer + 0x400) {
      RenderQueue::Flush(pRVar3);
    }
    RenderQueue::Flush(renderQueue);
    MobileSettings::SetRendererDefaults();
    RVar5 = RsEventHandler(rsRWINITIALIZE,(void *)0x0);
    if (RVar5 == rsEVENTERROR) {
      RsEventHandler(rsTERMINATE,(void *)0x0);
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
  }
  return bVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80adec` | **CALL** | `` | `(ram, 0x32d8c0, 8)` | Direct function call |
| 1 | `0x80adec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x80adec` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x80adec` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x80adf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3206a0, 8), (const, 0x18, 4), (const, 0x0, 8)` | Direct function call |
| 5 | `0x80adf8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x80adf8` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x80adf8` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x80adfc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x80adfc` | **CBRANCH** | `` | `(ram, 0x80af38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x80adfc` | **COPY** | `(unique, 0x100000bb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x80ae0c` | **CALL** | `` | `(ram, 0x326fc0, 8), (unique, 0x100000bf, 8)` | Direct function call |
| 12 | `0x80ae0c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x80ae0c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x80ae0c` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x80ae0c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x80ae14` | **CALL** | `` | `(ram, 0x32a3f0, 8), (unique, 0x100000c7, 8)` | Direct function call |
| 17 | `0x80ae14` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x80ae14` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x80ae14` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x80ae14` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x80ae20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x80ae24` | **CALL** | `` | `(ram, 0x329070, 8), (unique, 0x23700, 8), (unique, 0x100000df, 8)` | Direct function call |
| 23 | `0x80ae24` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x80ae24` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x80ae24` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x80ae24` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0xd1de3c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x80ae30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x80ae3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1dee0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x80ae44` | **CALL** | `` | `(ram, 0x32dfc0, 8), (unique, 0x100000cf, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 30 | `0x80ae44` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x80ae44` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x80ae44` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x80ae44` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x80ae50` | **CALL** | `` | `(ram, 0x31c280, 8), (unique, 0x100000d7, 8), (const, 0x20, 4)` | Direct function call |
| 35 | `0x80ae50` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x80ae50` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x80ae50` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x80ae50` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x80ae54` | **CALL** | `` | `(ram, 0x31cb80, 8)` | Direct function call |
| 40 | `0x80ae54` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x80ae54` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x80ae54` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x80ae58` | **CALL** | `` | `(ram, 0x32a840, 8)` | Direct function call |
| 44 | `0x80ae58` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x80ae58` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x80ae58` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x80ae58` | **COPY** | `(unique, 0x10000187, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 48 | `0x80ae74` | **COPY** | `(ram, 0xe2d630, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 49 | `0x80ae78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x80ae78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x80ae80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2c, 4)` | Store value to memory address |
| 52 | `0x80ae80` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x80ae80` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x80ae80` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x80ae80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x80ae84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000167, 8), (const, 0x2c, 1)` | Store value to memory address |
| 57 | `0x80ae84` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x80ae84` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x80ae84` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x80ae84` | **PTRADD** | `(unique, 0x10000167, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x80ae84` | **PTRADD** | `(unique, 0x1000016f, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x80ae84` | **PTRADD** | `(unique, 0x10000177, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x80ae84` | **PTRADD** | `(unique, 0x1000017f, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x80ae84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x80ae84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x80ae84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x80ae88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x80ae88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000187, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x80ae8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x80ae90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 71 | `0x80ae90` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x80ae90` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x80ae90` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x80ae90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000187, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x80ae90` | **COPY** | `(unique, 0x1000018f, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 76 | `0x80ae98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x80ae98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x80ae9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x80ae9c` | **CBRANCH** | `` | `(ram, 0x80aea8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x80aea0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x80aea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x80aea4` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x80aea4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x80aea4` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x80aea4` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x80aea8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x80aea8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x80aea8` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x80aea8` | **MULTIEQUAL** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (ram, 0xe2d630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x80aea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018f, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x80aeac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x80aeac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018f, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x80aeb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018f, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x80aeb4` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000197, 8), (unique, 0x1000019f, 8)` | Integer subtraction |
| 95 | `0x80aeb4` | **CAST** | `(unique, 0x10000197, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 96 | `0x80aeb4` | **CAST** | `(unique, 0x1000019f, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 97 | `0x80aeb8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 98 | `0x80aeb8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x80aeb8` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x80aeb8` | **MULTIEQUAL** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (ram, 0xe2d630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x80aebc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x80aec0` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 103 | `0x80aec0` | **CALLOTHER** | `(unique, 0x100001a7, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 104 | `0x80aec0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x80aec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 106 | `0x80aec0` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 107 | `0x80aec0` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x80aec0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x80aec0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x80aec0` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x80aec0` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x80aec0` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x80aec0` | **MULTIEQUAL** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (ram, 0xe2d630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x80aec0` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100001a7, 1)` | Type cast without changing bit representation |
| 115 | `0x80aec4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 116 | `0x80aec4` | **CBRANCH** | `` | `(ram, 0x80aeb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 117 | `0x80aec8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x80aec8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018f, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x80aecc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 120 | `0x80aecc` | **CBRANCH** | `` | `(ram, 0x80aed8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 121 | `0x80aed0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x80aed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018f, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x80aed4` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 124 | `0x80aed4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x80aed4` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x80aed4` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x80aed8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x80aed8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x80aed8` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x80aed8` | **MULTIEQUAL** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (ram, 0xe2d630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x80aed8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018f, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x80aedc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 133 | `0x80aedc` | **CBRANCH** | `` | `(ram, 0x80aee8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 134 | `0x80aee4` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000018f, 8)` | Direct function call |
| 135 | `0x80aee4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x80aee4` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x80aee4` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x80aee8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x80aee8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x80aee8` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x80aee8` | **MULTIEQUAL** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (ram, 0xe2d630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x80aee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018f, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x80aeec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x80aeec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018f, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x80aef0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x80aef8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 147 | `0x80aef8` | **CBRANCH** | `` | `(ram, 0x80af04, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 148 | `0x80af00` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000018f, 8)` | Direct function call |
| 149 | `0x80af00` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x80af00` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x80af00` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x80af04` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x80af04` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x80af04` | **MULTIEQUAL** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (ram, 0xe2d630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x80af08` | **CALL** | `` | `(ram, 0x331790, 8), (ram, 0x99a238, 8)` | Direct function call |
| 156 | `0x80af08` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x80af08` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x80af08` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x80af0c` | **CALL** | `` | `(ram, 0x32d000, 8)` | Direct function call |
| 160 | `0x80af0c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x80af0c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x80af0c` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x80af18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3206a0, 8), (const, 0x15, 4), (const, 0x0, 8)` | Direct function call |
| 164 | `0x80af18` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x80af18` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x80af18` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x80af1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 168 | `0x80af1c` | **CBRANCH** | `` | `(ram, 0x80af28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 169 | `0x80af20` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 170 | `0x80af24` | **BRANCH** | `` | `(ram, 0x80af38, 1)` | Unconditional jump to target address |
| 171 | `0x80af30` | **CALL** | `` | `(ram, 0x3206a0, 8), (const, 0x19, 4), (const, 0x0, 8)` | Direct function call |
| 172 | `0x80af30` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x80af30` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x80af30` | **INDIRECT** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x80af34` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 176 | `0x80af38` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x80af38` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x80af38` | **MULTIEQUAL** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4), (ram, 0xe2d630, 4), (ram, 0xe2d630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x80af38` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x100000bb, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x80af44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 181 | `0x80af44` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 182 | `0x80af44` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 183 | `0x80af44` | **COPY** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1)` | Direct copy/assignment of a value |
| 184 | `0x80af44` | **COPY** | `(ram, 0xe2d630, 4)` | `(ram, 0xe2d630, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar5 | (register, 0x4000, 4) | ? | — | 27 | 28 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 207 | 208 | 1 |
| argv | (register, 0x4018, 8) | ? | — | — | — | — |
| argc | (register, 0x4010, 4) | ? | — | — | — | — |
| pcVar6 | (register, 0x4048, 8) | ? | — | 98 | 957 | 859 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 129 | 964 | 835 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 138 | 948 | 810 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 153 | 304 | 151 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 146 | 304 | 158 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 151 | 304 | 153 |
| height | (register, 0x4008, 4) | ? | — | — | — | — |
| pRVar3 | (unique, 0x10000187, 8) | ? | — | 942 | 961 | 19 |
| pRVar3 | (unique, 0x1000018f, 8) | ? | — | 171 | 962 | 791 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 149 | 965 | 816 |
| bVar4 | (unique, 0x100000bb, 1) | ? | — | 929 | 932 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 514 | 932 | 418 |
| bVar4 | (register, 0x4000, 1) | ? | — | 930 | 932 | 2 |
| bVar4 | (register, 0x4000, 1) | ? | — | 931 | 932 | 1 |
| width | (register, 0x4000, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| argv | char * * | 1 |
| argc | int | 1 |
| height | int | 1 |
| width | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x80aec0 | INT_NOTEQUAL@0x80aec4 |
| bVar4 | (register, 0x4000, 1) | 0x80af38 | COPY@0x80af44 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 45

## Decompiler AST

Nodes: 388 | Edges: 387

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80addc | — |
| block_1 | BlockNode | B1 | 0x80ae00 | — |
| block_2 | BlockNode | B2 | 0x80aea0 | — |
| block_3 | BlockNode | B3 | 0x80aea8 | — |
| block_4 | BlockNode | B4 | 0x80aeb8 | — |
| block_5 | BlockNode | B5 | 0x80aec0 | — |
| block_6 | BlockNode | B6 | 0x80aec0 | — |
| block_7 | BlockNode | B7 | 0x80aec8 | — |
| block_8 | BlockNode | B8 | 0x80aed0 | — |
| block_9 | BlockNode | B9 | 0x80aed8 | — |
| block_10 | BlockNode | B10 | 0x80aee0 | — |
| block_11 | BlockNode | B11 | 0x80aee8 | — |
| block_12 | BlockNode | B12 | 0x80aefc | — |
| block_13 | BlockNode | B13 | 0x80af04 | — |
| block_14 | BlockNode | B14 | 0x80af28 | — |
| block_15 | BlockNode | B15 | 0x80af20 | — |
| block_16 | BlockNode | B16 | 0x80af38 | — |
| stmt_0 | StmtNode | call | 0x80adec | 0 |
| expr_1 | ExprNode | None (ram, 0x32d8c0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x80adec | 1 |
| expr_3 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x80adec | 2 |
| expr_5 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x80adec | 3 |
| expr_7 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | call | 0x80adf8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x3206a0, 8), (const, 0x18, 4), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x80adf8 | 5 |
| expr_11 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x80adf8 | 6 |
| expr_13 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x80adf8 | 7 |
| expr_15 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x80adfc | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x80adfc | 9 |
| expr_19 | ExprNode | None (ram, 0x80af38, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x80adfc | 10 |
| expr_21 | ExprNode | (unique, 0x100000bb, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | call | 0x80ae0c | 11 |
| expr_23 | ExprNode | None (ram, 0x326fc0, 8), (unique, 0x100000bf, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x80ae0c | 12 |
| expr_25 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x80ae0c | 13 |
| expr_27 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x80ae0c | 14 |
| expr_29 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0x23, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x80ae0c | 15 |
| expr_31 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_32 | StmtNode | call | 0x80ae14 | 16 |
| expr_33 | ExprNode | None (ram, 0x32a3f0, 8), (unique, 0x100000c7, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x80ae14 | 17 |
| expr_35 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x26, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x80ae14 | 18 |
| expr_37 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x26, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x80ae14 | 19 |
| expr_39 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0x26, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x80ae14 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x80ae20 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x80ae24 | 22 |
| expr_45 | ExprNode | None (ram, 0x329070, 8), (unique, 0x23700, 8), (unique, 0x100000df, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x80ae24 | 23 |
| expr_47 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x80ae24 | 24 |
| expr_49 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x80ae24 | 25 |
| expr_51 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x80ae24 | 26 |
| expr_53 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0xd1de3c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x80ae30 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x80ae3c | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (ram, 0xd1dee0, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | call | 0x80ae44 | 29 |
| expr_59 | ExprNode | None (ram, 0x32dfc0, 8), (unique, 0x100000cf, 8), (unique, 0x23700, 8), (regi... | — | — |
| stmt_60 | StmtNode | assignment | 0x80ae44 | 30 |
| expr_61 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x80ae44 | 31 |
| expr_63 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x4d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x80ae44 | 32 |
| expr_65 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0x4d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x80ae44 | 33 |
| expr_67 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_68 | StmtNode | call | 0x80ae50 | 34 |
| expr_69 | ExprNode | None (ram, 0x31c280, 8), (unique, 0x100000d7, 8), (const, 0x20, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x80ae50 | 35 |
| expr_71 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x51, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x80ae50 | 36 |
| expr_73 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x51, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x80ae50 | 37 |
| expr_75 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0x51, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x80ae50 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_78 | StmtNode | call | 0x80ae54 | 39 |
| expr_79 | ExprNode | None (ram, 0x31cb80, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x80ae54 | 40 |
| expr_81 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x53, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x80ae54 | 41 |
| expr_83 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x53, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x80ae54 | 42 |
| expr_85 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0x53, 4) | — | — |
| stmt_86 | StmtNode | call | 0x80ae58 | 43 |
| expr_87 | ExprNode | None (ram, 0x32a840, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x80ae58 | 44 |
| expr_89 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x55, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x80ae58 | 45 |
| expr_91 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x55, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x80ae58 | 46 |
| expr_93 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0x55, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x80ae58 | 47 |
| expr_95 | ExprNode | (unique, 0x10000187, 8) (ram, 0x99a238, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x80ae74 | 48 |
| expr_97 | ExprNode | (ram, 0xe2d630, 4) (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | load | 0x80ae78 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x80ae78 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_102 | StmtNode | store | 0x80ae80 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x80ae80 | 52 |
| expr_105 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x65, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x80ae80 | 53 |
| expr_107 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x65, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x80ae80 | 54 |
| expr_109 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0x65, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x80ae80 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_112 | StmtNode | store | 0x80ae84 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000167, 8), (const, 0x2c, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x80ae84 | 57 |
| expr_115 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x67, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x80ae84 | 58 |
| expr_117 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x67, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x80ae84 | 59 |
| expr_119 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0x67, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x80ae84 | 60 |
| expr_121 | ExprNode | (unique, 0x10000167, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x80ae84 | 61 |
| expr_123 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x80ae84 | 62 |
| expr_125 | ExprNode | (unique, 0x10000177, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x80ae84 | 63 |
| expr_127 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | store | 0x80ae84 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016f, 8), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | store | 0x80ae84 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | store | 0x80ae84 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017f, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | load | 0x80ae88 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x80ae88 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000187, 8), (const, 0x420, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x80ae8c | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | store | 0x80ae90 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x80ae90 | 71 |
| expr_143 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x72, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x80ae90 | 72 |
| expr_145 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x72, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x80ae90 | 73 |
| expr_147 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0x72, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x80ae90 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000187, 8), (const, 0x420, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x80ae90 | 75 |
| expr_151 | ExprNode | (unique, 0x1000018f, 8) (ram, 0x99a238, 8) | — | — |
| stmt_152 | StmtNode | load | 0x80ae98 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x80ae98 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x80ae9c | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x80ae9c | 79 |
| expr_159 | ExprNode | None (ram, 0x80aea8, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | load | 0x80aea0 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x80aea0 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_164 | StmtNode | call | 0x80aea4 | 82 |
| expr_165 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x80aea4 | 83 |
| expr_167 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x80aea4 | 84 |
| expr_169 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x7d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x80aea4 | 85 |
| expr_171 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0x7d, 4) | — | — |
| stmt_172 | StmtNode | load | 0x80aea8 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x80aea8 | 87 |
| expr_175 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x80aea8 | 88 |
| expr_177 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x80aea8 | 89 |
| expr_179 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (ram, 0xe2d630, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x80aea8 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018f, 8), (const, 0x420, 8) | — | — |
| stmt_182 | StmtNode | load | 0x80aeac | 91 |
| expr_183 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x80aeac | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018f, 8), (const, 0x418, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x80aeb0 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018f, 8), (const, 0x418, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x80aeb4 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (unique, 0x10000197, 8), (unique, 0x1000019f, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x80aeb4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000197, 8) (register, 0x4048, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x80aeb4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4050, 8) | — | — |
| stmt_194 | StmtNode | load | 0x80aeb8 | 97 |
| expr_195 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x80aeb8 | 98 |
| expr_197 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x80aeb8 | 99 |
| expr_199 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x80aeb8 | 100 |
| expr_201 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (ram, 0xe2d630, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x80aebc | 101 |
| expr_203 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_204 | StmtNode | assignment | 0x80aec0 | 102 |
| expr_205 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | call | 0x80aec0 | 103 |
| expr_207 | ExprNode | (unique, 0x100001a7, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x80aec0 | 104 |
| expr_209 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_210 | StmtNode | store | 0x80aec0 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_212 | StmtNode | call | 0x80aec0 | 106 |
| expr_213 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x80aec0 | 107 |
| expr_215 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x80aec0 | 108 |
| expr_217 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x96, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x80aec0 | 109 |
| expr_219 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x80aec0 | 110 |
| expr_221 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x96, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x80aec0 | 111 |
| expr_223 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x80aec0 | 112 |
| expr_225 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0x96, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x80aec0 | 113 |
| expr_227 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (ram, 0xe2d630, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x80aec0 | 114 |
| expr_229 | ExprNode | (unique, 0x71b00, 1) (unique, 0x100001a7, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x80aec4 | 115 |
| expr_231 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x80aec4 | 116 |
| expr_233 | ExprNode | None (ram, 0x80aeb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_234 | StmtNode | load | 0x80aec8 | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x80aec8 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018f, 8), (const, 0x3e9, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x80aecc | 119 |
| expr_239 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x80aecc | 120 |
| expr_241 | ExprNode | None (ram, 0x80aed8, 1), (unique, 0x31500, 1) | — | — |
| stmt_242 | StmtNode | load | 0x80aed0 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x80aed0 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018f, 8), (const, 0x3f0, 8) | — | — |
| stmt_246 | StmtNode | call | 0x80aed4 | 123 |
| expr_247 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x80aed4 | 124 |
| expr_249 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x80aed4 | 125 |
| expr_251 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xa3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x80aed4 | 126 |
| expr_253 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0xa3, 4) | — | — |
| stmt_254 | StmtNode | load | 0x80aed8 | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x80aed8 | 128 |
| expr_257 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x80aed8 | 129 |
| expr_259 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x80aed8 | 130 |
| expr_261 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (ram, 0xe2d630, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x80aed8 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018f, 8), (const, 0x3e8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x80aedc | 132 |
| expr_265 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x80aedc | 133 |
| expr_267 | ExprNode | None (ram, 0x80aee8, 1), (unique, 0x31300, 1) | — | — |
| stmt_268 | StmtNode | call | 0x80aee4 | 134 |
| expr_269 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x1000018f, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x80aee4 | 135 |
| expr_271 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xab, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x80aee4 | 136 |
| expr_273 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xab, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x80aee4 | 137 |
| expr_275 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0xab, 4) | — | — |
| stmt_276 | StmtNode | load | 0x80aee8 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x80aee8 | 139 |
| expr_279 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x80aee8 | 140 |
| expr_281 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x80aee8 | 141 |
| expr_283 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (ram, 0xe2d630, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x80aee8 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018f, 8), (const, 0x418, 8) | — | — |
| stmt_286 | StmtNode | load | 0x80aeec | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x80aeec | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018f, 8), (const, 0x400, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x80aef0 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x80aef8 | 146 |
| expr_293 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x80aef8 | 147 |
| expr_295 | ExprNode | None (ram, 0x80af04, 1), (unique, 0x2000, 1) | — | — |
| stmt_296 | StmtNode | call | 0x80af00 | 148 |
| expr_297 | ExprNode | None (ram, 0x331790, 8), (unique, 0x1000018f, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x80af00 | 149 |
| expr_299 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xc5, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x80af00 | 150 |
| expr_301 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xc5, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x80af00 | 151 |
| expr_303 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0xc5, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x80af04 | 152 |
| expr_305 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x80af04 | 153 |
| expr_307 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x80af04 | 154 |
| expr_309 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (ram, 0xe2d630, 4) | — | — |
| stmt_310 | StmtNode | call | 0x80af08 | 155 |
| expr_311 | ExprNode | None (ram, 0x331790, 8), (ram, 0x99a238, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x80af08 | 156 |
| expr_313 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xc9, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x80af08 | 157 |
| expr_315 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xc9, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x80af08 | 158 |
| expr_317 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0xc9, 4) | — | — |
| stmt_318 | StmtNode | call | 0x80af0c | 159 |
| expr_319 | ExprNode | None (ram, 0x32d000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x80af0c | 160 |
| expr_321 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xcb, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x80af0c | 161 |
| expr_323 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xcb, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x80af0c | 162 |
| expr_325 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0xcb, 4) | — | — |
| stmt_326 | StmtNode | call | 0x80af18 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 4) (ram, 0x3206a0, 8), (const, 0x15, 4), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x80af18 | 164 |
| expr_329 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xcf, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x80af18 | 165 |
| expr_331 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xcf, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x80af18 | 166 |
| expr_333 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0xcf, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x80af1c | 167 |
| expr_335 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x80af1c | 168 |
| expr_337 | ExprNode | None (ram, 0x80af28, 1), (unique, 0x31500, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x80af20 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_340 | StmtNode | branch | 0x80af24 | 170 |
| expr_341 | ExprNode | None (ram, 0x80af38, 1) | — | — |
| stmt_342 | StmtNode | call | 0x80af30 | 171 |
| expr_343 | ExprNode | None (ram, 0x3206a0, 8), (const, 0x19, 4), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x80af30 | 172 |
| expr_345 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xec, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x80af30 | 173 |
| expr_347 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xec, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x80af30 | 174 |
| expr_349 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (const, 0xec, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x80af34 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x80af38 | 176 |
| expr_353 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x80af38 | 177 |
| expr_355 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x80af38 | 178 |
| expr_357 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4), (ram, 0xe2d630, 4), (ram, 0xe2d630, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x80af38 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 1) (unique, 0x100000bb, 1), (register, 0x4000, 1), (regist... | — | — |
| stmt_360 | StmtNode | return | 0x80af44 | 180 |
| expr_361 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x80af44 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x80af44 | 182 |
| expr_365 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x80af44 | 183 |
| expr_367 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x80af44 | 184 |
| expr_369 | ExprNode | (ram, 0xe2d630, 4) (ram, 0xe2d630, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80adec | (ram, 0x32d8c0, 8)() |  | (ram, 0x32d8c0, 8) | inferred |
| 1 | 0x80adec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x15, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x15, 4) | inferred |
| 2 | 0x80adec | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x15, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x15, 4) | inferred |
| 3 | 0x80adec | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0x15, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0x15, 4) | inferred |
| 4 | 0x80adf8 | (register, 0x4000, 4) = (ram, 0x3206a0, 8)((const, 0x18, 4), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x3206a0, 8), (const, 0x18, 4), (const, 0x0, 8) | inferred |
| 5 | 0x80adf8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1b, 4) | inferred |
| 6 | 0x80adf8 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x1b, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x1b, 4) | inferred |
| 7 | 0x80adf8 | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0x1b, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0x1b, 4) | inferred |
| 8 | 0x80adfc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x80adfc | if ((unique, 0x31500, 1)) goto (ram, 0x80af38, 1) |  | (ram, 0x80af38, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x80adfc | (unique, 0x100000bb, 1) = copy((const, 0x0, 1)) | (unique, 0x100000bb, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x80ae0c | (ram, 0x326fc0, 8)((unique, 0x100000bf, 8)) |  | (ram, 0x326fc0, 8), (unique, 0x100000bf, 8) | inferred |
| 12 | 0x80ae0c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x23, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x23, 4) | inferred |
| 13 | 0x80ae0c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x23, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x23, 4) | inferred |
| 14 | 0x80ae0c | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0x23, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0x23, 4) | inferred |
| 15 | 0x80ae0c | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 16 | 0x80ae14 | (ram, 0x32a3f0, 8)((unique, 0x100000c7, 8)) |  | (ram, 0x32a3f0, 8), (unique, 0x100000c7, 8) | inferred |
| 17 | 0x80ae14 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x26, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x26, 4) | inferred |
| 18 | 0x80ae14 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x26, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x26, 4) | inferred |
| 19 | 0x80ae14 | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0x26, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0x26, 4) | inferred |
| 20 | 0x80ae14 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 21 | 0x80ae20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 22 | 0x80ae24 | (ram, 0x329070, 8)((unique, 0x23700, 8), (unique, 0x100000df, 8)) |  | (ram, 0x329070, 8), (unique, 0x23700, 8), (unique, 0x100000df, 8) | inferred |
| 23 | 0x80ae24 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x32, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x32, 4) | inferred |
| 24 | 0x80ae24 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x32, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x32, 4) | inferred |
| 25 | 0x80ae24 | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0x32, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0x32, 4) | inferred |
| 26 | 0x80ae24 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de3c, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0xd1de3c, 8) | inferred |
| 27 | 0x80ae30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 28 | 0x80ae3c | (register, 0x108, 1) = int_equal((ram, 0xd1dee0, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xd1dee0, 1), (const, 0x0, 1) | inferred |
| 29 | 0x80ae44 | (ram, 0x32dfc0, 8)((unique, 0x100000cf, 8), (unique, 0x23700, 8), (register, 0x108, 1)) |  | (ram, 0x32dfc0, 8), (unique, 0x100000cf, 8), (unique, 0x23700, 8), ... | inferred |
| 30 | 0x80ae44 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4d, 4) | inferred |
| 31 | 0x80ae44 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x4d, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x4d, 4) | inferred |
| 32 | 0x80ae44 | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0x4d, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0x4d, 4) | inferred |
| 33 | 0x80ae44 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 34 | 0x80ae50 | (ram, 0x31c280, 8)((unique, 0x100000d7, 8), (const, 0x20, 4)) |  | (ram, 0x31c280, 8), (unique, 0x100000d7, 8), (const, 0x20, 4) | inferred |
| 35 | 0x80ae50 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x51, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x51, 4) | inferred |
| 36 | 0x80ae50 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x51, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x51, 4) | inferred |
| 37 | 0x80ae50 | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0x51, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0x51, 4) | inferred |
| 38 | 0x80ae50 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 39 | 0x80ae54 | (ram, 0x31cb80, 8)() |  | (ram, 0x31cb80, 8) | inferred |
| 40 | 0x80ae54 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x53, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x53, 4) | inferred |
| 41 | 0x80ae54 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x53, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x53, 4) | inferred |
| 42 | 0x80ae54 | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0x53, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0x53, 4) | inferred |
| 43 | 0x80ae58 | (ram, 0x32a840, 8)() |  | (ram, 0x32a840, 8) | inferred |
| 44 | 0x80ae58 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x55, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x55, 4) | inferred |
| 45 | 0x80ae58 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x55, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x55, 4) | inferred |
| 46 | 0x80ae58 | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0x55, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0x55, 4) | inferred |
| 47 | 0x80ae58 | (unique, 0x10000187, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000187, 8) | (ram, 0x99a238, 8) | inferred |
| 48 | 0x80ae74 | (ram, 0xe2d630, 4) = copy((const, 0x1, 4)) | (ram, 0xe2d630, 4) | (const, 0x1, 4) | inferred |
| 49 | 0x80ae78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x80ae78 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 51 | 0x80ae80 | *((unique, 0xc000, 8)) = (const, 0x2c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2c, 4) | exact |
| 52 | 0x80ae80 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x65, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x65, 4) | inferred |
| 53 | 0x80ae80 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x65, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x65, 4) | inferred |
| 54 | 0x80ae80 | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0x65, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0x65, 4) | inferred |
| 55 | 0x80ae80 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 56 | 0x80ae84 | *((unique, 0x10000167, 8)) = (const, 0x2c, 1) |  | (const, 0x1b1, 4), (unique, 0x10000167, 8), (const, 0x2c, 1) | exact |
| 57 | 0x80ae84 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x67, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x67, 4) | inferred |
| 58 | 0x80ae84 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x67, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x67, 4) | inferred |
| 59 | 0x80ae84 | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0x67, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0x67, 4) | inferred |
| 60 | 0x80ae84 | (unique, 0x10000167, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000167, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 61 | 0x80ae84 | (unique, 0x1000016f, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000016f, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 62 | 0x80ae84 | (unique, 0x10000177, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000177, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 63 | 0x80ae84 | (unique, 0x1000017f, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000017f, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 64 | 0x80ae84 | *((unique, 0x1000016f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016f, 8), (const, 0x0, 1) | exact |
| 65 | 0x80ae84 | *((unique, 0x10000177, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x0, 1) | exact |
| 66 | 0x80ae84 | *((unique, 0x1000017f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017f, 8), (const, 0x0, 1) | exact |
| 67 | 0x80ae88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x80ae88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000187, 8), (const, 0x420, 8) | inferred |
| 69 | 0x80ae8c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 70 | 0x80ae90 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 71 | 0x80ae90 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x72, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x72, 4) | inferred |
| 72 | 0x80ae90 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x72, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x72, 4) | inferred |
| 73 | 0x80ae90 | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0x72, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0x72, 4) | inferred |
| 74 | 0x80ae90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000187, 8), (const, 0x420, 8) | inferred |
| 75 | 0x80ae90 | (unique, 0x1000018f, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000018f, 8) | (ram, 0x99a238, 8) | inferred |
| 76 | 0x80ae98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x80ae98 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 78 | 0x80ae9c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 79 | 0x80ae9c | if ((unique, 0x31500, 1)) goto (ram, 0x80aea8, 1) |  | (ram, 0x80aea8, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x80aea0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x80aea0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 82 | 0x80aea4 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x80aea4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7d, 4) | inferred |
| 84 | 0x80aea4 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x7d, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x7d, 4) | inferred |
| 85 | 0x80aea4 | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0x7d, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0x7d, 4) | inferred |
| 86 | 0x80aea8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x80aea8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 88 | 0x80aea8 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 89 | 0x80aea8 | (ram, 0xe2d630, 4) = phi((ram, 0xe2d630, 4), (ram, 0xe2d630, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (ram, 0xe2d630, 4) | inferred |
| 90 | 0x80aea8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018f, 8), (const, 0x420, 8) | inferred |
| 91 | 0x80aeac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x80aeac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018f, 8), (const, 0x418, 8) | inferred |
| 93 | 0x80aeb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018f, 8), (const, 0x418, 8) | inferred |
| 94 | 0x80aeb4 | (register, 0x4048, 8) = (unique, 0x10000197, 8) - (unique, 0x1000019f, 8) | (register, 0x4048, 8) | (unique, 0x10000197, 8), (unique, 0x1000019f, 8) | exact |
| 95 | 0x80aeb4 | (unique, 0x10000197, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000197, 8) | (register, 0x4048, 8) | inferred |
| 96 | 0x80aeb4 | (unique, 0x1000019f, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000019f, 8) | (register, 0x4050, 8) | inferred |
| 97 | 0x80aeb8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 98 | 0x80aeb8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 99 | 0x80aeb8 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 100 | 0x80aeb8 | (ram, 0xe2d630, 4) = phi((ram, 0xe2d630, 4), (ram, 0xe2d630, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (ram, 0xe2d630, 4) | inferred |
| 101 | 0x80aebc | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 102 | 0x80aec0 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 103 | 0x80aec0 | (unique, 0x100001a7, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001a7, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 104 | 0x80aec0 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 105 | 0x80aec0 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 106 | 0x80aec0 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 107 | 0x80aec0 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 108 | 0x80aec0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x96, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x96, 4) | inferred |
| 109 | 0x80aec0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 110 | 0x80aec0 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x96, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x96, 4) | inferred |
| 111 | 0x80aec0 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 112 | 0x80aec0 | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0x96, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0x96, 4) | inferred |
| 113 | 0x80aec0 | (ram, 0xe2d630, 4) = phi((ram, 0xe2d630, 4), (ram, 0xe2d630, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (ram, 0xe2d630, 4) | inferred |
| 114 | 0x80aec0 | (unique, 0x71b00, 1) = cast((unique, 0x100001a7, 1)) | (unique, 0x71b00, 1) | (unique, 0x100001a7, 1) | inferred |
| 115 | 0x80aec4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 116 | 0x80aec4 | if ((unique, 0x31300, 1)) goto (ram, 0x80aeb8, 1) |  | (ram, 0x80aeb8, 1), (unique, 0x31300, 1) | inferred |
| 117 | 0x80aec8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x80aec8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018f, 8), (const, 0x3e9, 8) | inferred |
| 119 | 0x80aecc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 120 | 0x80aecc | if ((unique, 0x31500, 1)) goto (ram, 0x80aed8, 1) |  | (ram, 0x80aed8, 1), (unique, 0x31500, 1) | inferred |
| 121 | 0x80aed0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x80aed0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018f, 8), (const, 0x3f0, 8) | inferred |
| 123 | 0x80aed4 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x80aed4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa3, 4) | inferred |
| 125 | 0x80aed4 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xa3, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xa3, 4) | inferred |
| 126 | 0x80aed4 | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0xa3, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0xa3, 4) | inferred |
| 127 | 0x80aed8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x80aed8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 129 | 0x80aed8 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 130 | 0x80aed8 | (ram, 0xe2d630, 4) = phi((ram, 0xe2d630, 4), (ram, 0xe2d630, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (ram, 0xe2d630, 4) | inferred |
| 131 | 0x80aed8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018f, 8), (const, 0x3e8, 8) | inferred |
| 132 | 0x80aedc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 133 | 0x80aedc | if ((unique, 0x31300, 1)) goto (ram, 0x80aee8, 1) |  | (ram, 0x80aee8, 1), (unique, 0x31300, 1) | inferred |
| 134 | 0x80aee4 | (ram, 0x32a5a0, 8)((unique, 0x1000018f, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x1000018f, 8) | inferred |
| 135 | 0x80aee4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xab, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xab, 4) | inferred |
| 136 | 0x80aee4 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xab, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xab, 4) | inferred |
| 137 | 0x80aee4 | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0xab, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0xab, 4) | inferred |
| 138 | 0x80aee8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x80aee8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 140 | 0x80aee8 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 141 | 0x80aee8 | (ram, 0xe2d630, 4) = phi((ram, 0xe2d630, 4), (ram, 0xe2d630, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (ram, 0xe2d630, 4) | inferred |
| 142 | 0x80aee8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018f, 8), (const, 0x418, 8) | inferred |
| 143 | 0x80aeec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x80aeec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018f, 8), (const, 0x400, 8) | inferred |
| 145 | 0x80aef0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 146 | 0x80aef8 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 147 | 0x80aef8 | if ((unique, 0x2000, 1)) goto (ram, 0x80af04, 1) |  | (ram, 0x80af04, 1), (unique, 0x2000, 1) | inferred |
| 148 | 0x80af00 | (ram, 0x331790, 8)((unique, 0x1000018f, 8)) |  | (ram, 0x331790, 8), (unique, 0x1000018f, 8) | inferred |
| 149 | 0x80af00 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc5, 4) | inferred |
| 150 | 0x80af00 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xc5, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xc5, 4) | inferred |
| 151 | 0x80af00 | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0xc5, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0xc5, 4) | inferred |
| 152 | 0x80af04 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 153 | 0x80af04 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 154 | 0x80af04 | (ram, 0xe2d630, 4) = phi((ram, 0xe2d630, 4), (ram, 0xe2d630, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (ram, 0xe2d630, 4) | inferred |
| 155 | 0x80af08 | (ram, 0x331790, 8)((ram, 0x99a238, 8)) |  | (ram, 0x331790, 8), (ram, 0x99a238, 8) | inferred |
| 156 | 0x80af08 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc9, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc9, 4) | inferred |
| 157 | 0x80af08 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xc9, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xc9, 4) | inferred |
| 158 | 0x80af08 | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0xc9, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0xc9, 4) | inferred |
| 159 | 0x80af0c | (ram, 0x32d000, 8)() |  | (ram, 0x32d000, 8) | inferred |
| 160 | 0x80af0c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xcb, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xcb, 4) | inferred |
| 161 | 0x80af0c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xcb, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xcb, 4) | inferred |
| 162 | 0x80af0c | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0xcb, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0xcb, 4) | inferred |
| 163 | 0x80af18 | (register, 0x4000, 4) = (ram, 0x3206a0, 8)((const, 0x15, 4), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x3206a0, 8), (const, 0x15, 4), (const, 0x0, 8) | inferred |
| 164 | 0x80af18 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xcf, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xcf, 4) | inferred |
| 165 | 0x80af18 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xcf, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xcf, 4) | inferred |
| 166 | 0x80af18 | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0xcf, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0xcf, 4) | inferred |
| 167 | 0x80af1c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 168 | 0x80af1c | if ((unique, 0x31500, 1)) goto (ram, 0x80af28, 1) |  | (ram, 0x80af28, 1), (unique, 0x31500, 1) | inferred |
| 169 | 0x80af20 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 170 | 0x80af24 | branch((ram, 0x80af38, 1)) |  | (ram, 0x80af38, 1) | inferred |
| 171 | 0x80af30 | (ram, 0x3206a0, 8)((const, 0x19, 4), (const, 0x0, 8)) |  | (ram, 0x3206a0, 8), (const, 0x19, 4), (const, 0x0, 8) | inferred |
| 172 | 0x80af30 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xec, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xec, 4) | inferred |
| 173 | 0x80af30 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xec, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xec, 4) | inferred |
| 174 | 0x80af30 | (ram, 0xe2d630, 4) = indirect((ram, 0xe2d630, 4), (const, 0xec, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (const, 0xec, 4) | inferred |
| 175 | 0x80af34 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 176 | 0x80af38 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 177 | 0x80af38 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 178 | 0x80af38 | (ram, 0xe2d630, 4) = phi((ram, 0xe2d630, 4), (ram, 0xe2d630, 4), (ram, 0xe2d630, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4), (ram, 0xe2d630, 4), (ram, 0xe2d630, 4) | inferred |
| 179 | 0x80af38 | (register, 0x4000, 1) = phi((unique, 0x100000bb, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x100000bb, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 180 | 0x80af44 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 181 | 0x80af44 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 182 | 0x80af44 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 183 | 0x80af44 | (ram, 0xd1dee0, 1) = copy((ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1) | inferred |
| 184 | 0x80af44 | (ram, 0xe2d630, 4) = copy((ram, 0xe2d630, 4)) | (ram, 0xe2d630, 4) | (ram, 0xe2d630, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x80addc\n0x80adfc"]
    BB1["Block 1\n0x80ae00\n0x80ae9c"]
    BB2["Block 2\n0x80aea0\n0x80aea4"]
    BB3["Block 3\n0x80aea8\n0x80aeb4"]
    BB4["Block 4\n0x80aeb8\n0x80aec0"]
    BB5["Block 5\n0x80aec0\n0x80aec0"]
    BB6["Block 6\n0x80aec0\n0x80aec4"]
    BB7["Block 7\n0x80aec8\n0x80aecc"]
    BB8["Block 8\n0x80aed0\n0x80aed4"]
    BB9["Block 9\n0x80aed8\n0x80aedc"]
    BB10["Block 10\n0x80aee0\n0x80aee4"]
    BB11["Block 11\n0x80aee8\n0x80aef8"]
    BB12["Block 12\n0x80aefc\n0x80af00"]
    BB13["Block 13\n0x80af04\n0x80af1c"]
    BB14["Block 14\n0x80af28\n0x80af34"]
    BB15["Block 15\n0x80af20\n0x80af24"]
    BB16["Block 16\n0x80af38\n0x80af44"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80addc | 0x80adfc | 0 | 2 |
| 1 | 0x80ae00 | 0x80ae9c | 1 | 2 |
| 2 | 0x80aea0 | 0x80aea4 | 1 | 1 |
| 3 | 0x80aea8 | 0x80aeb4 | 2 | 1 |
| 4 | 0x80aeb8 | 0x80aec0 | 2 | 2 |
| 5 | 0x80aec0 | 0x80aec0 | 1 | 1 |
| 6 | 0x80aec0 | 0x80aec4 | 2 | 2 |
| 7 | 0x80aec8 | 0x80aecc | 1 | 2 |
| 8 | 0x80aed0 | 0x80aed4 | 1 | 1 |
| 9 | 0x80aed8 | 0x80aedc | 2 | 2 |
| 10 | 0x80aee0 | 0x80aee4 | 1 | 1 |
| 11 | 0x80aee8 | 0x80aef8 | 2 | 2 |
| 12 | 0x80aefc | 0x80af00 | 1 | 1 |
| 13 | 0x80af04 | 0x80af1c | 2 | 2 |
| 14 | 0x80af28 | 0x80af34 | 1 | 1 |
| 15 | 0x80af20 | 0x80af24 | 1 | 1 |
| 16 | 0x80af38 | 0x80af44 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x80addc\n0x80adff"]
    BB1["Block 1\n0x80ae00\n0x80ae9f"]
    BB2["Block 2\n0x80aea0\n0x80aea7"]
    BB3["Block 3\n0x80aea8\n0x80aeb7"]
    BB4["Block 4\n0x80aeb8\n0x80aec7"]
    BB5["Block 5\n0x80aec8\n0x80aecf"]
    BB6["Block 6\n0x80aed0\n0x80aed7"]
    BB7["Block 7\n0x80aed8\n0x80aedf"]
    BB8["Block 8\n0x80aee0\n0x80aee7"]
    BB9["Block 9\n0x80aee8\n0x80aefb"]
    BB10["Block 10\n0x80aefc\n0x80af03"]
    BB11["Block 11\n0x80af04\n0x80af1f"]
    BB12["Block 12\n0x80af20\n0x80af27"]
    BB13["Block 13\n0x80af28\n0x80af37"]
    BB14["Block 14\n0x80af38\n0x80af47"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80addc | 0x80adff | 9 |
| 1 | 0x80ae00 | 0x80ae9f | 40 |
| 2 | 0x80aea0 | 0x80aea7 | 2 |
| 3 | 0x80aea8 | 0x80aeb7 | 4 |
| 4 | 0x80aeb8 | 0x80aec7 | 4 |
| 5 | 0x80aec8 | 0x80aecf | 2 |
| 6 | 0x80aed0 | 0x80aed7 | 2 |
| 7 | 0x80aed8 | 0x80aedf | 2 |
| 8 | 0x80aee0 | 0x80aee7 | 2 |
| 9 | 0x80aee8 | 0x80aefb | 5 |
| 10 | 0x80aefc | 0x80af03 | 2 |
| 11 | 0x80af04 | 0x80af1f | 7 |
| 12 | 0x80af20 | 0x80af27 | 2 |
| 13 | 0x80af28 | 0x80af37 | 4 |
| 14 | 0x80af38 | 0x80af47 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | argv | char * * |
| parameter | argc | int |
| parameter | height | int |
| parameter | width | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8c0, 8) |
| call_arg | callee: (ram, 0x3206a0, 8) |
| call_arg | callee: (ram, 0x326fc0, 8) |
| call_arg | callee: (ram, 0x32a3f0, 8) |
| call_arg | callee: (ram, 0x329070, 8) |
| call_arg | callee: (ram, 0x32dfc0, 8) |
| call_arg | callee: (ram, 0x31c280, 8) |
| call_arg | callee: (ram, 0x31cb80, 8) |
| call_arg | callee: (ram, 0x32a840, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000167, 8) |
| global_write | addr: (unique, 0x1000016f, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| global_write | addr: (unique, 0x1000017f, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| call_arg | callee: (ram, 0x32d000, 8) |
| call_arg | callee: (ram, 0x3206a0, 8) |
| call_arg | callee: (ram, 0x3206a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_ApplicationStartup["OS_ApplicationStartup"]
    OS_ApplicationStartup_caller["OS_ApplicationStartup"]
    OS_ApplicationStartup_caller --> OS_ApplicationStartup
    mpg123_init_callee["mpg123_init"]
    OS_ApplicationStartup -->|"call"| mpg123_init_callee
    RsEventHandler_callee["RsEventHandler"]
    OS_ApplicationStartup -->|"call"| RsEventHandler_callee
    MakeControllerActionsBlank_callee["MakeControllerActionsBlank"]
    OS_ApplicationStartup -->|"call"| MakeControllerActionsBlank_callee
    InitDefaultControlConfiguration_callee["InitDefaultControlConfiguration"]
    OS_ApplicationStartup -->|"call"| InitDefaultControlConfiguration_callee
    GetMouseSetUp_callee["GetMouseSetUp"]
    OS_ApplicationStartup -->|"call"| GetMouseSetUp_callee
    InitDefaultControlConfigMouse_callee["InitDefaultControlConfigMouse"]
    OS_ApplicationStartup -->|"call"| InitDefaultControlConfigMouse_callee
    InitDefaultControlConfigJoyPad_callee["InitDefaultControlConfigJoyPad"]
    OS_ApplicationStartup -->|"call"| InitDefaultControlConfigJoyPad_callee
    OS_ThreadMakeCurrent_callee["OS_ThreadMakeCurrent"]
    OS_ApplicationStartup -->|"call"| OS_ThreadMakeCurrent_callee
    Initialize_callee["Initialize"]
    OS_ApplicationStartup -->|"call"| Initialize_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    OS_ApplicationStartup -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    OS_ApplicationStartup -->|"call"| None_callee
    None_callee[""]
    OS_ApplicationStartup -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    OS_ApplicationStartup -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    OS_ApplicationStartup -->|"call"| Process_callee
    Flush_callee["Flush"]
    OS_ApplicationStartup -->|"call"| Flush_callee
    Flush_callee["Flush"]
    OS_ApplicationStartup -->|"call"| Flush_callee
    SetRendererDefaults_callee["SetRendererDefaults"]
    OS_ApplicationStartup -->|"call"| SetRendererDefaults_callee
    RsEventHandler_callee["RsEventHandler"]
    OS_ApplicationStartup -->|"call"| RsEventHandler_callee
    RsEventHandler_callee["RsEventHandler"]
    OS_ApplicationStartup -->|"call"| RsEventHandler_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ApplicationStartup` | `—` | `0x31e400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `mpg123_init` | `—` | `0x32d8c0` | `0x80adec` | No | Yes | mpg123_init |
| `RsEventHandler` | `—` | `0x3206a0` | `0x80adf8` | No | Yes | RsEventHandler |
| `MakeControllerActionsBlank` | `CControllerConfigManager` | `0x326fc0` | `0x80ae0c` | No | Yes | MakeControllerActionsBlank |
| `InitDefaultControlConfiguration` | `CControllerConfigManager` | `0x32a3f0` | `0x80ae14` | No | Yes | InitDefaultControlConfiguration |
| `GetMouseSetUp` | `CMousePointerStateHelper` | `0x329070` | `0x80ae24` | No | Yes | GetMouseSetUp |
| `InitDefaultControlConfigMouse` | `CControllerConfigManager` | `0x32dfc0` | `0x80ae44` | No | Yes | InitDefaultControlConfigMouse |
| `InitDefaultControlConfigJoyPad` | `CControllerConfigManager` | `0x31c280` | `0x80ae50` | No | Yes | InitDefaultControlConfigJoyPad |
| `OS_ThreadMakeCurrent` | `—` | `0x31cb80` | `0x80ae54` | No | Yes | OS_ThreadMakeCurrent |
| `Initialize` | `RenderQueue` | `0x32a840` | `0x80ae58` | No | Yes | Initialize |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x80aea4` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x80aec0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x80aec0` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x80aed4` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x80aee4` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x80af00` | No | Yes | Flush |
| `Flush` | `RenderQueue` | `0x331790` | `0x80af08` | No | Yes | Flush |
| `SetRendererDefaults` | `MobileSettings` | `0x32d000` | `0x80af0c` | No | Yes | SetRendererDefaults |
| `RsEventHandler` | `—` | `0x3206a0` | `0x80af18` | No | Yes | RsEventHandler |
| `RsEventHandler` | `—` | `0x3206a0` | `0x80af30` | No | Yes | RsEventHandler |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9402b0` | — | — | DATA | No | Yes |
| `0x31e40c` | OS_ApplicationStartup | — | COMPUTED_CALL | Yes | Yes |
| `0x887dd0` | — | — | INDIRECTION | No | Yes |
| `0x910d38` | — | — | DATA | No | Yes |
