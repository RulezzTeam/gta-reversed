# Function: `Delete`

> **Qualified Name:** `RQRenderTarget::Delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x366250` |
| **Signature** | `void Delete(RQRenderTarget * toDelete)` |
| **Return Type** | `void` |
| **Namespace** | `RQRenderTarget` |
| **Class** | `RQRenderTarget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x366250` .. `0x3663f7` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:613
DWARF DIE: b7e8c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x366250
 * Qualified namespace: RQRenderTarget
 * Class / struct (namespace): RQRenderTarget
 * Signature: void Delete(RQRenderTarget * toDelete)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: char * * | char
 * TYPE: bool | bool
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: RQRenderTarget * | RQRenderTarget
 */

/* RQES2Texture.cpp:613
   DWARF DIE: b7e8c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQRenderTarget::Delete(RQRenderTarget *toDelete)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  
  pRVar4 = renderQueue;
  if (selected == toDelete) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar5 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqTargetSelect;
    pcVar5[0] = '\x1b';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
    pRVar4 = renderQueue;
                    /* Begin: lexical_block_1
                       Unresolved local var: ES2RenderTarget * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar5 = renderQueue->mainWorkPointer;
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 8;
    pRVar4 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
    if (renderQueue->useMutex != false) {
      OS_MutexObtain(renderQueue->commandMutex);
    }
    pcVar5 = pRVar4->mainPointer;
    ppcVar1 = &pRVar4->mainPointer;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
      if (bVar3) {
        *ppcVar1 = *ppcVar1 + ((long)pRVar4->mainWorkPointer - (long)pcVar5);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (pRVar4->useMutex != false) {
      OS_MutexRelease(pRVar4->commandMutex);
    }
    if (pRVar4->multiThread == false) {
      RenderQueue::Process(pRVar4);
    }
    if (pRVar4->queueEnd < pRVar4->mainPointer + 0x400) {
      RenderQueue::Flush(pRVar4);
    }
    selected = (RQRenderTarget *)0x0;
  }
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar5 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqTargetDelete;
  pcVar5[0] = '\x1c';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_4
                       Unresolved local var: ES2RenderTarget * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(RQRenderTarget **)renderQueue->mainWorkPointer = toDelete;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 8;
  pRVar4 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
  if (renderQueue->useMutex != false) {
    OS_MutexObtain(renderQueue->commandMutex);
  }
  pcVar5 = pRVar4->mainPointer;
  ppcVar1 = &pRVar4->mainPointer;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar3) {
      *ppcVar1 = *ppcVar1 + ((long)pRVar4->mainWorkPointer - (long)pcVar5);
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (pRVar4->useMutex != false) {
    OS_MutexRelease(pRVar4->commandMutex);
  }
  if (pRVar4->multiThread == false) {
    RenderQueue::Process(pRVar4);
  }
  if (pRVar4->queueEnd < pRVar4->mainPointer + 0x400) {
    RenderQueue::Flush(pRVar4);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x366250` | **COPY** | `(unique, 0x1000020b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1 | `0x366270` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a308, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 2 | `0x366274` | **CBRANCH** | `` | `(ram, 0x36632c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x366288` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x366288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x36628c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1b, 4)` | Store value to memory address |
| 6 | `0x36628c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x36628c` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x36628c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x366290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x1b, 1)` | Store value to memory address |
| 10 | `0x366290` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x366290` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x366290` | **PTRADD** | `(unique, 0x1000018b, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x366290` | **PTRADD** | `(unique, 0x10000193, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x366290` | **PTRADD** | `(unique, 0x1000019b, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x366290` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x366290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x366290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x366290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x366294` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x366294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x366298` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x36629c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 23 | `0x36629c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x36629c` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x36629c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x36629c` | **COPY** | `(unique, 0x10000213, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 27 | `0x3662a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x3662a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3662a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x3662a8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3662a8` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3662a8` | **PTRADD** | `(unique, 0x100001ab, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3662a8` | **PTRADD** | `(unique, 0x100001b3, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3662a8` | **PTRADD** | `(unique, 0x100001bb, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3662a8` | **PTRADD** | `(unique, 0x100001c3, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3662a8` | **PTRADD** | `(unique, 0x100001cb, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3662a8` | **PTRADD** | `(unique, 0x100001d3, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3662a8` | **PTRADD** | `(unique, 0x100001db, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3662a8` | **PTRADD** | `(unique, 0x100001e3, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3662a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x3662a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x3662a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x3662a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x3662a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x3662a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001db, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x3662a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x3662ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x3662ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000213, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3662b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3662b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 51 | `0x3662b4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3662b4` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3662b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000213, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3662b4` | **COPY** | `(unique, 0x1000021b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 55 | `0x3662bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x3662bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3662c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0x3662c0` | **CBRANCH** | `` | `(ram, 0x3662cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3662c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x3662c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3662c8` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x3662c8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3662c8` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3662cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x3662cc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3662cc` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3662cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3662d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x3662d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3662d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000021b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3662d8` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000023b, 8), (unique, 0x10000243, 8)` | Integer subtraction |
| 72 | `0x3662d8` | **CAST** | `(unique, 0x1000023b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 73 | `0x3662d8` | **CAST** | `(unique, 0x10000243, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 74 | `0x3662dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 75 | `0x3662dc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3662dc` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3662e0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3662e4` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 79 | `0x3662e4` | **CALLOTHER** | `(unique, 0x1000024b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 80 | `0x3662e4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3662e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 82 | `0x3662e4` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x3662e4` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3662e4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3662e4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3662e4` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3662e4` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3662e4` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000024b, 1)` | Type cast without changing bit representation |
| 89 | `0x3662e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 90 | `0x3662e8` | **CBRANCH** | `` | `(ram, 0x3662dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 91 | `0x3662ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x3662ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021b, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3662f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 94 | `0x3662f0` | **CBRANCH** | `` | `(ram, 0x3662fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3662f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x3662f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3662f8` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 98 | `0x3662f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3662f8` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3662fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x3662fc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3662fc` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3662fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021b, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x366300` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 105 | `0x366300` | **CBRANCH** | `` | `(ram, 0x36630c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 106 | `0x366308` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000021b, 8)` | Direct function call |
| 107 | `0x366308` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x366308` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x36630c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x36630c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x36630c` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x36630c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x366310` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x366310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x366314` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x36631c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 117 | `0x36631c` | **CBRANCH** | `` | `(ram, 0x366328, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 118 | `0x366324` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000021b, 8)` | Direct function call |
| 119 | `0x366324` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x366324` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x366328` | **COPY** | `(ram, 0x99a308, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 122 | `0x366328` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x36632c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x36632c` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x36632c` | **COPY** | `(unique, 0x10000223, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 126 | `0x36633c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x36633c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x366340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1c, 4)` | Store value to memory address |
| 129 | `0x366340` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x366340` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x366340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x366344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x1c, 1)` | Store value to memory address |
| 133 | `0x366344` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x366344` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x366344` | **PTRADD** | `(unique, 0x100001eb, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x366344` | **PTRADD** | `(unique, 0x100001f3, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x366344` | **PTRADD** | `(unique, 0x100001fb, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x366344` | **PTRADD** | `(unique, 0x10000203, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x366344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 140 | `0x366344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 1)` | Store value to memory address |
| 141 | `0x366344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1)` | Store value to memory address |
| 142 | `0x366348` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x366348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000223, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x36634c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x366350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 146 | `0x366350` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x366350` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x366350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000223, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x366350` | **COPY** | `(unique, 0x1000022b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 150 | `0x366358` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x366358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x36635c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8), (register, 0x4000, 8)` | Store value to memory address |
| 153 | `0x36635c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x36635c` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x36635c` | **CAST** | `(unique, 0x1000024c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 156 | `0x366360` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x366360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x366364` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x366368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 160 | `0x366368` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x366368` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x366368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x366368` | **COPY** | `(unique, 0x10000233, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 164 | `0x366370` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 165 | `0x366370` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x366374` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 167 | `0x366374` | **CBRANCH** | `` | `(ram, 0x366380, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 168 | `0x366378` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x366378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x36637c` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 171 | `0x36637c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x36637c` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x366380` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x366380` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x366380` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x366380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x366384` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x366384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x366388` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000233, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x36638c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000254, 8), (unique, 0x1000025c, 8)` | Integer subtraction |
| 181 | `0x36638c` | **CAST** | `(unique, 0x10000254, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 182 | `0x36638c` | **CAST** | `(unique, 0x1000025c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 183 | `0x366390` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 184 | `0x366390` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x366390` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x366394` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x366398` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 188 | `0x366398` | **CALLOTHER** | `(unique, 0x10000264, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 189 | `0x366398` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x366398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 191 | `0x366398` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 192 | `0x366398` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x366398` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x366398` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x366398` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x366398` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x366398` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000264, 1)` | Type cast without changing bit representation |
| 198 | `0x36639c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 199 | `0x36639c` | **CBRANCH** | `` | `(ram, 0x366390, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 200 | `0x3663a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 201 | `0x3663a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000233, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3663a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 203 | `0x3663a4` | **CBRANCH** | `` | `(ram, 0x3663b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 204 | `0x3663a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x3663a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x3663ac` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 207 | `0x3663ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3663ac` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3663b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 210 | `0x3663b0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3663b0` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3663b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000233, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3663b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 214 | `0x3663b4` | **CBRANCH** | `` | `(ram, 0x3663c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 215 | `0x3663bc` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000233, 8)` | Direct function call |
| 216 | `0x3663bc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3663bc` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3663c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x3663c0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x3663c0` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x3663c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x3663c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x3663c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3663c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x3663d0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 226 | `0x3663d0` | **CBRANCH** | `` | `(ram, 0x3663e8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 227 | `0x3663e4` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000233, 8)` | Direct function call |
| 228 | `0x3663e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 229 | `0x3663e4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3663e4` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 231 | `0x3663e4` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3663e4` | **COPY** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8)` | Direct copy/assignment of a value |
| 233 | `0x3663f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 234 | `0x3663f4` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 235 | `0x3663f4` | **COPY** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 103 | 817 | 714 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 231 | 834 | 603 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 114 | 877 | 763 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 242 | 881 | 639 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 118 | 369 | 251 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 111 | 369 | 258 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 116 | 369 | 253 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 246 | 367 | 121 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 239 | 367 | 128 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 244 | 367 | 123 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 46 | 843 | 797 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 65 | 854 | 789 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 94 | 876 | 782 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 175 | 865 | 690 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 222 | 880 | 658 |
| pRVar4 | (unique, 0x1000020b, 8) | ? | — | 808 | 869 | 61 |
| pRVar4 | (unique, 0x10000213, 8) | ? | — | 811 | 870 | 59 |
| pRVar4 | (unique, 0x1000021b, 8) | ? | — | 136 | 871 | 735 |
| pRVar4 | (unique, 0x10000223, 8) | ? | — | 825 | 872 | 47 |
| pRVar4 | (unique, 0x1000022b, 8) | ? | — | 828 | 873 | 45 |
| pRVar4 | (unique, 0x10000233, 8) | ? | — | 264 | 874 | 610 |
| toDelete | (register, 0x4000, 8) | ? | — | 32 | 196 | 164 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toDelete | RQRenderTarget * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x3662e4 | INT_NOTEQUAL@0x3662e8 |
| cVar2 | (unique, 0x71800, 1) | 0x366398 | INT_NOTEQUAL@0x36639c |

### SSA Def-Use Graph

Nodes: 22 | Edges: 83

## Decompiler AST

Nodes: 500 | Edges: 499

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x366250 | — |
| block_1 | BlockNode | B1 | 0x366278 | — |
| block_2 | BlockNode | B2 | 0x3662c4 | — |
| block_3 | BlockNode | B3 | 0x3662cc | — |
| block_4 | BlockNode | B4 | 0x3662dc | — |
| block_5 | BlockNode | B5 | 0x3662e4 | — |
| block_6 | BlockNode | B6 | 0x3662e4 | — |
| block_7 | BlockNode | B7 | 0x3662ec | — |
| block_8 | BlockNode | B8 | 0x3662f4 | — |
| block_9 | BlockNode | B9 | 0x3662fc | — |
| block_10 | BlockNode | B10 | 0x366304 | — |
| block_11 | BlockNode | B11 | 0x36630c | — |
| block_12 | BlockNode | B12 | 0x366320 | — |
| block_13 | BlockNode | B13 | 0x366328 | — |
| block_14 | BlockNode | B14 | 0x36632c | — |
| block_15 | BlockNode | B15 | 0x366378 | — |
| block_16 | BlockNode | B16 | 0x366380 | — |
| block_17 | BlockNode | B17 | 0x366390 | — |
| block_18 | BlockNode | B18 | 0x366398 | — |
| block_19 | BlockNode | B19 | 0x366398 | — |
| block_20 | BlockNode | B20 | 0x3663a0 | — |
| block_21 | BlockNode | B21 | 0x3663a8 | — |
| block_22 | BlockNode | B22 | 0x3663b0 | — |
| block_23 | BlockNode | B23 | 0x3663b8 | — |
| block_24 | BlockNode | B24 | 0x3663c0 | — |
| block_25 | BlockNode | B25 | 0x3663e8 | — |
| block_26 | BlockNode | B26 | 0x3663d4 | — |
| stmt_0 | StmtNode | assignment | 0x366250 | 0 |
| expr_1 | ExprNode | (unique, 0x1000020b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x366270 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0x99a308, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x366274 | 2 |
| expr_5 | ExprNode | None (ram, 0x36632c, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | load | 0x366288 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x366288 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_10 | StmtNode | store | 0x36628c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36628c | 6 |
| expr_13 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36628c | 7 |
| expr_15 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36628c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_18 | StmtNode | store | 0x366290 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x1b, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x366290 | 10 |
| expr_21 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x366290 | 11 |
| expr_23 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x366290 | 12 |
| expr_25 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x366290 | 13 |
| expr_27 | ExprNode | (unique, 0x10000193, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x366290 | 14 |
| expr_29 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x366290 | 15 |
| expr_31 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | store | 0x366290 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | store | 0x366290 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019b, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | store | 0x366290 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | load | 0x366294 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x366294 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020b, 8), (const, 0x420, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x366298 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | store | 0x36629c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36629c | 23 |
| expr_47 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x36629c | 24 |
| expr_49 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x36629c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020b, 8), (const, 0x420, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36629c | 26 |
| expr_53 | ExprNode | (unique, 0x10000213, 8) (ram, 0x99a238, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3662a4 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3662a4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_58 | StmtNode | store | 0x3662a8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3662a8 | 30 |
| expr_61 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x44, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3662a8 | 31 |
| expr_63 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x44, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3662a8 | 32 |
| expr_65 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3662a8 | 33 |
| expr_67 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3662a8 | 34 |
| expr_69 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3662a8 | 35 |
| expr_71 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3662a8 | 36 |
| expr_73 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3662a8 | 37 |
| expr_75 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3662a8 | 38 |
| expr_77 | ExprNode | (unique, 0x100001db, 8) (register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3662a8 | 39 |
| expr_79 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3662a8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | store | 0x3662a8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | store | 0x3662a8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | store | 0x3662a8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | store | 0x3662a8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | store | 0x3662a8 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001db, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | store | 0x3662a8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | load | 0x3662ac | 47 |
| expr_95 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3662ac | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000213, 8), (const, 0x420, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3662b0 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3662b4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3662b4 | 51 |
| expr_103 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3662b4 | 52 |
| expr_105 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x4f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3662b4 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000213, 8), (const, 0x420, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3662b4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000021b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3662bc | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3662bc | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3662c0 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x3662c0 | 58 |
| expr_117 | ExprNode | None (ram, 0x3662cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | load | 0x3662c4 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3662c4 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_122 | StmtNode | call | 0x3662c8 | 61 |
| expr_123 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3662c8 | 62 |
| expr_125 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3662c8 | 63 |
| expr_127 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x5a, 4) | — | — |
| stmt_128 | StmtNode | load | 0x3662cc | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3662cc | 65 |
| expr_131 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3662cc | 66 |
| expr_133 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3662cc | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021b, 8), (const, 0x420, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3662d0 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3662d0 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021b, 8), (const, 0x418, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3662d4 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021b, 8), (const, 0x418, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3662d8 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (unique, 0x1000023b, 8), (unique, 0x10000243, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3662d8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4048, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3662d8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000243, 8) (register, 0x4050, 8) | — | — |
| stmt_148 | StmtNode | load | 0x3662dc | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3662dc | 75 |
| expr_151 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3662dc | 76 |
| expr_153 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3662e0 | 77 |
| expr_155 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_156 | StmtNode | assignment | 0x3662e4 | 78 |
| expr_157 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | call | 0x3662e4 | 79 |
| expr_159 | ExprNode | (unique, 0x1000024b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x3662e4 | 80 |
| expr_161 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_162 | StmtNode | store | 0x3662e4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_164 | StmtNode | call | 0x3662e4 | 82 |
| expr_165 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3662e4 | 83 |
| expr_167 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3662e4 | 84 |
| expr_169 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x73, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3662e4 | 85 |
| expr_171 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3662e4 | 86 |
| expr_173 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x73, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3662e4 | 87 |
| expr_175 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3662e4 | 88 |
| expr_177 | ExprNode | (unique, 0x71b00, 1) (unique, 0x1000024b, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3662e8 | 89 |
| expr_179 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x3662e8 | 90 |
| expr_181 | ExprNode | None (ram, 0x3662dc, 1), (unique, 0x31300, 1) | — | — |
| stmt_182 | StmtNode | load | 0x3662ec | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3662ec | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021b, 8), (const, 0x3e9, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3662f0 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x3662f0 | 94 |
| expr_189 | ExprNode | None (ram, 0x3662fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | load | 0x3662f4 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3662f4 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021b, 8), (const, 0x3f0, 8) | — | — |
| stmt_194 | StmtNode | call | 0x3662f8 | 97 |
| expr_195 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3662f8 | 98 |
| expr_197 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x80, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3662f8 | 99 |
| expr_199 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x80, 4) | — | — |
| stmt_200 | StmtNode | load | 0x3662fc | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3662fc | 101 |
| expr_203 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3662fc | 102 |
| expr_205 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3662fc | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021b, 8), (const, 0x3e8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x366300 | 104 |
| expr_209 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x366300 | 105 |
| expr_211 | ExprNode | None (ram, 0x36630c, 1), (unique, 0x31300, 1) | — | — |
| stmt_212 | StmtNode | call | 0x366308 | 106 |
| expr_213 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x1000021b, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x366308 | 107 |
| expr_215 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x88, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x366308 | 108 |
| expr_217 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x88, 4) | — | — |
| stmt_218 | StmtNode | load | 0x36630c | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x36630c | 110 |
| expr_221 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x36630c | 111 |
| expr_223 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x36630c | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021b, 8), (const, 0x418, 8) | — | — |
| stmt_226 | StmtNode | load | 0x366310 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x366310 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021b, 8), (const, 0x400, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x366314 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x36631c | 116 |
| expr_233 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x36631c | 117 |
| expr_235 | ExprNode | None (ram, 0x366328, 1), (unique, 0x2000, 1) | — | — |
| stmt_236 | StmtNode | call | 0x366324 | 118 |
| expr_237 | ExprNode | None (ram, 0x331790, 8), (unique, 0x1000021b, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x366324 | 119 |
| expr_239 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa2, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x366324 | 120 |
| expr_241 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0xa2, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x366328 | 121 |
| expr_243 | ExprNode | (ram, 0x99a308, 8) (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x366328 | 122 |
| expr_245 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x36632c | 123 |
| expr_247 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x36632c | 124 |
| expr_249 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x36632c | 125 |
| expr_251 | ExprNode | (unique, 0x10000223, 8) (ram, 0x99a238, 8) | — | — |
| stmt_252 | StmtNode | load | 0x36633c | 126 |
| expr_253 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x36633c | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_256 | StmtNode | store | 0x366340 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x366340 | 129 |
| expr_259 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x366340 | 130 |
| expr_261 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0xb1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x366340 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_264 | StmtNode | store | 0x366344 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x1c, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x366344 | 133 |
| expr_267 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x366344 | 134 |
| expr_269 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0xb3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x366344 | 135 |
| expr_271 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x366344 | 136 |
| expr_273 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x366344 | 137 |
| expr_275 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x366344 | 138 |
| expr_277 | ExprNode | (unique, 0x10000203, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | store | 0x366344 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | store | 0x366344 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | store | 0x366344 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | load | 0x366348 | 142 |
| expr_285 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x366348 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000223, 8), (const, 0x420, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x36634c | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | store | 0x366350 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x366350 | 146 |
| expr_293 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xbe, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x366350 | 147 |
| expr_295 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0xbe, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x366350 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000223, 8), (const, 0x420, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x366350 | 149 |
| expr_299 | ExprNode | (unique, 0x1000022b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_300 | StmtNode | load | 0x366358 | 150 |
| expr_301 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x366358 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_304 | StmtNode | store | 0x36635c | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024c, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x36635c | 153 |
| expr_307 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xc4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x36635c | 154 |
| expr_309 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0xc4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x36635c | 155 |
| expr_311 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4050, 8) | — | — |
| stmt_312 | StmtNode | load | 0x366360 | 156 |
| expr_313 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x366360 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022b, 8), (const, 0x420, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x366364 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_318 | StmtNode | store | 0x366368 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x366368 | 160 |
| expr_321 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xcf, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x366368 | 161 |
| expr_323 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0xcf, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x366368 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022b, 8), (const, 0x420, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x366368 | 163 |
| expr_327 | ExprNode | (unique, 0x10000233, 8) (ram, 0x99a238, 8) | — | — |
| stmt_328 | StmtNode | load | 0x366370 | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x366370 | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x366374 | 166 |
| expr_333 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x366374 | 167 |
| expr_335 | ExprNode | None (ram, 0x366380, 1), (unique, 0x31500, 1) | — | — |
| stmt_336 | StmtNode | load | 0x366378 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x366378 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_340 | StmtNode | call | 0x36637c | 170 |
| expr_341 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x36637c | 171 |
| expr_343 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xda, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x36637c | 172 |
| expr_345 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0xda, 4) | — | — |
| stmt_346 | StmtNode | load | 0x366380 | 173 |
| expr_347 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x366380 | 174 |
| expr_349 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x366380 | 175 |
| expr_351 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x366380 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000233, 8), (const, 0x420, 8) | — | — |
| stmt_354 | StmtNode | load | 0x366384 | 177 |
| expr_355 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x366384 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000233, 8), (const, 0x418, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x366388 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000233, 8), (const, 0x418, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x36638c | 180 |
| expr_361 | ExprNode | (register, 0x4048, 8) (unique, 0x10000254, 8), (unique, 0x1000025c, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x36638c | 181 |
| expr_363 | ExprNode | (unique, 0x10000254, 8) (register, 0x4048, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x36638c | 182 |
| expr_365 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4050, 8) | — | — |
| stmt_366 | StmtNode | load | 0x366390 | 183 |
| expr_367 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x366390 | 184 |
| expr_369 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x366390 | 185 |
| expr_371 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x366394 | 186 |
| expr_373 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_374 | StmtNode | assignment | 0x366398 | 187 |
| expr_375 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_376 | StmtNode | call | 0x366398 | 188 |
| expr_377 | ExprNode | (unique, 0x10000264, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x366398 | 189 |
| expr_379 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_380 | StmtNode | store | 0x366398 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_382 | StmtNode | call | 0x366398 | 191 |
| expr_383 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x366398 | 192 |
| expr_385 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x366398 | 193 |
| expr_387 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xf3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x366398 | 194 |
| expr_389 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x366398 | 195 |
| expr_391 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0xf3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x366398 | 196 |
| expr_393 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x366398 | 197 |
| expr_395 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000264, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x36639c | 198 |
| expr_397 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | branch | 0x36639c | 199 |
| expr_399 | ExprNode | None (ram, 0x366390, 1), (unique, 0x31300, 1) | — | — |
| stmt_400 | StmtNode | load | 0x3663a0 | 200 |
| expr_401 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3663a0 | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000233, 8), (const, 0x3e9, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3663a4 | 202 |
| expr_405 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x3663a4 | 203 |
| expr_407 | ExprNode | None (ram, 0x3663b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_408 | StmtNode | load | 0x3663a8 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3663a8 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000233, 8), (const, 0x3f0, 8) | — | — |
| stmt_412 | StmtNode | call | 0x3663ac | 206 |
| expr_413 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3663ac | 207 |
| expr_415 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x100, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3663ac | 208 |
| expr_417 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x100, 4) | — | — |
| stmt_418 | StmtNode | load | 0x3663b0 | 209 |
| expr_419 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3663b0 | 210 |
| expr_421 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3663b0 | 211 |
| expr_423 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3663b0 | 212 |
| expr_425 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000233, 8), (const, 0x3e8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3663b4 | 213 |
| expr_427 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_428 | StmtNode | branch | 0x3663b4 | 214 |
| expr_429 | ExprNode | None (ram, 0x3663c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_430 | StmtNode | call | 0x3663bc | 215 |
| expr_431 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000233, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3663bc | 216 |
| expr_433 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x108, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3663bc | 217 |
| expr_435 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x108, 4) | — | — |
| stmt_436 | StmtNode | load | 0x3663c0 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3663c0 | 219 |
| expr_439 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3663c0 | 220 |
| expr_441 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3663c0 | 221 |
| expr_443 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000233, 8), (const, 0x418, 8) | — | — |
| stmt_444 | StmtNode | load | 0x3663c4 | 222 |
| expr_445 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3663c4 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000233, 8), (const, 0x400, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3663c8 | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3663d0 | 225 |
| expr_451 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_452 | StmtNode | branch | 0x3663d0 | 226 |
| expr_453 | ExprNode | None (ram, 0x3663e8, 1), (unique, 0x2000, 1) | — | — |
| stmt_454 | StmtNode | call | 0x3663e4 | 227 |
| expr_455 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000233, 8) | — | — |
| stmt_456 | StmtNode | return | 0x3663e4 | 228 |
| expr_457 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3663e4 | 229 |
| expr_459 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x130, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3663e4 | 230 |
| expr_461 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3663e4 | 231 |
| expr_463 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x130, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3663e4 | 232 |
| expr_465 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8) | — | — |
| stmt_466 | StmtNode | return | 0x3663f4 | 233 |
| expr_467 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3663f4 | 234 |
| expr_469 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3663f4 | 235 |
| expr_471 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x366250 | (unique, 0x1000020b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000020b, 8) | (ram, 0x99a238, 8) | inferred |
| 1 | 0x366270 | (register, 0x108, 1) = int_equal((ram, 0x99a308, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x99a308, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x366274 | if ((register, 0x108, 1)) goto (ram, 0x36632c, 1) |  | (ram, 0x36632c, 1), (register, 0x108, 1) | inferred |
| 3 | 0x366288 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x366288 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 5 | 0x36628c | *((unique, 0xc000, 8)) = (const, 0x1b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1b, 4) | exact |
| 6 | 0x36628c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x30, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x30, 4) | inferred |
| 7 | 0x36628c | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x30, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x30, 4) | inferred |
| 8 | 0x36628c | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 9 | 0x366290 | *((unique, 0x1000018b, 8)) = (const, 0x1b, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x1b, 1) | exact |
| 10 | 0x366290 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x32, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x32, 4) | inferred |
| 11 | 0x366290 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x32, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x32, 4) | inferred |
| 12 | 0x366290 | (unique, 0x1000018b, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000018b, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 13 | 0x366290 | (unique, 0x10000193, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000193, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 14 | 0x366290 | (unique, 0x1000019b, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000019b, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 15 | 0x366290 | (unique, 0x100001a3, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001a3, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 16 | 0x366290 | *((unique, 0x10000193, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1) | exact |
| 17 | 0x366290 | *((unique, 0x1000019b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019b, 8), (const, 0x0, 1) | exact |
| 18 | 0x366290 | *((unique, 0x100001a3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1) | exact |
| 19 | 0x366294 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x366294 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020b, 8), (const, 0x420, 8) | inferred |
| 21 | 0x366298 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 22 | 0x36629c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 23 | 0x36629c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3d, 4) | inferred |
| 24 | 0x36629c | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x3d, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x3d, 4) | inferred |
| 25 | 0x36629c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020b, 8), (const, 0x420, 8) | inferred |
| 26 | 0x36629c | (unique, 0x10000213, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000213, 8) | (ram, 0x99a238, 8) | inferred |
| 27 | 0x3662a4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x3662a4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 29 | 0x3662a8 | *((unique, 0x100001ab, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0x0, 1) | exact |
| 30 | 0x3662a8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x44, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x44, 4) | inferred |
| 31 | 0x3662a8 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x44, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x44, 4) | inferred |
| 32 | 0x3662a8 | (unique, 0x100001ab, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001ab, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 33 | 0x3662a8 | (unique, 0x100001b3, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001b3, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3662a8 | (unique, 0x100001bb, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001bb, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 35 | 0x3662a8 | (unique, 0x100001c3, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001c3, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 36 | 0x3662a8 | (unique, 0x100001cb, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100001cb, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 37 | 0x3662a8 | (unique, 0x100001d3, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100001d3, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 38 | 0x3662a8 | (unique, 0x100001db, 8) = ptradd((register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100001db, 8) | (register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 39 | 0x3662a8 | (unique, 0x100001e3, 8) = ptradd((register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100001e3, 8) | (register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 40 | 0x3662a8 | *((unique, 0x100001b3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1) | exact |
| 41 | 0x3662a8 | *((unique, 0x100001bb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0x0, 1) | exact |
| 42 | 0x3662a8 | *((unique, 0x100001c3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1) | exact |
| 43 | 0x3662a8 | *((unique, 0x100001cb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0x0, 1) | exact |
| 44 | 0x3662a8 | *((unique, 0x100001d3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 1) | exact |
| 45 | 0x3662a8 | *((unique, 0x100001db, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001db, 8), (const, 0x0, 1) | exact |
| 46 | 0x3662a8 | *((unique, 0x100001e3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1) | exact |
| 47 | 0x3662ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x3662ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000213, 8), (const, 0x420, 8) | inferred |
| 49 | 0x3662b0 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3662b4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 51 | 0x3662b4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4f, 4) | inferred |
| 52 | 0x3662b4 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x4f, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x4f, 4) | inferred |
| 53 | 0x3662b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000213, 8), (const, 0x420, 8) | inferred |
| 54 | 0x3662b4 | (unique, 0x1000021b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000021b, 8) | (ram, 0x99a238, 8) | inferred |
| 55 | 0x3662bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x3662bc | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 57 | 0x3662c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 58 | 0x3662c0 | if ((unique, 0x31500, 1)) goto (ram, 0x3662cc, 1) |  | (ram, 0x3662cc, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x3662c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x3662c4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 61 | 0x3662c8 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x3662c8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5a, 4) | inferred |
| 63 | 0x3662c8 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x5a, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x5a, 4) | inferred |
| 64 | 0x3662cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x3662cc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 66 | 0x3662cc | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 67 | 0x3662cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8), (const, 0x420, 8) | inferred |
| 68 | 0x3662d0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x3662d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8), (const, 0x418, 8) | inferred |
| 70 | 0x3662d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021b, 8), (const, 0x418, 8) | inferred |
| 71 | 0x3662d8 | (register, 0x4048, 8) = (unique, 0x1000023b, 8) - (unique, 0x10000243, 8) | (register, 0x4048, 8) | (unique, 0x1000023b, 8), (unique, 0x10000243, 8) | exact |
| 72 | 0x3662d8 | (unique, 0x1000023b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000023b, 8) | (register, 0x4048, 8) | inferred |
| 73 | 0x3662d8 | (unique, 0x10000243, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000243, 8) | (register, 0x4050, 8) | inferred |
| 74 | 0x3662dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 75 | 0x3662dc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 76 | 0x3662dc | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 77 | 0x3662e0 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 78 | 0x3662e4 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 79 | 0x3662e4 | (unique, 0x1000024b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000024b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 80 | 0x3662e4 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 81 | 0x3662e4 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 82 | 0x3662e4 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 83 | 0x3662e4 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 84 | 0x3662e4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x73, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x73, 4) | inferred |
| 85 | 0x3662e4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 86 | 0x3662e4 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x73, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x73, 4) | inferred |
| 87 | 0x3662e4 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 88 | 0x3662e4 | (unique, 0x71b00, 1) = cast((unique, 0x1000024b, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000024b, 1) | inferred |
| 89 | 0x3662e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 90 | 0x3662e8 | if ((unique, 0x31300, 1)) goto (ram, 0x3662dc, 1) |  | (ram, 0x3662dc, 1), (unique, 0x31300, 1) | inferred |
| 91 | 0x3662ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x3662ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021b, 8), (const, 0x3e9, 8) | inferred |
| 93 | 0x3662f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 94 | 0x3662f0 | if ((unique, 0x31500, 1)) goto (ram, 0x3662fc, 1) |  | (ram, 0x3662fc, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x3662f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x3662f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8), (const, 0x3f0, 8) | inferred |
| 97 | 0x3662f8 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x3662f8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x80, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x80, 4) | inferred |
| 99 | 0x3662f8 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x80, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x80, 4) | inferred |
| 100 | 0x3662fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x3662fc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 102 | 0x3662fc | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 103 | 0x3662fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021b, 8), (const, 0x3e8, 8) | inferred |
| 104 | 0x366300 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 105 | 0x366300 | if ((unique, 0x31300, 1)) goto (ram, 0x36630c, 1) |  | (ram, 0x36630c, 1), (unique, 0x31300, 1) | inferred |
| 106 | 0x366308 | (ram, 0x32a5a0, 8)((unique, 0x1000021b, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x1000021b, 8) | inferred |
| 107 | 0x366308 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x88, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x88, 4) | inferred |
| 108 | 0x366308 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x88, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x88, 4) | inferred |
| 109 | 0x36630c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x36630c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 111 | 0x36630c | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 112 | 0x36630c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8), (const, 0x418, 8) | inferred |
| 113 | 0x366310 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x366310 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8), (const, 0x400, 8) | inferred |
| 115 | 0x366314 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 116 | 0x36631c | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 117 | 0x36631c | if ((unique, 0x2000, 1)) goto (ram, 0x366328, 1) |  | (ram, 0x366328, 1), (unique, 0x2000, 1) | inferred |
| 118 | 0x366324 | (ram, 0x331790, 8)((unique, 0x1000021b, 8)) |  | (ram, 0x331790, 8), (unique, 0x1000021b, 8) | inferred |
| 119 | 0x366324 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa2, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa2, 4) | inferred |
| 120 | 0x366324 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0xa2, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0xa2, 4) | inferred |
| 121 | 0x366328 | (ram, 0x99a308, 8) = copy((const, 0x0, 8)) | (ram, 0x99a308, 8) | (const, 0x0, 8) | inferred |
| 122 | 0x366328 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 123 | 0x36632c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 124 | 0x36632c | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 125 | 0x36632c | (unique, 0x10000223, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000223, 8) | (ram, 0x99a238, 8) | inferred |
| 126 | 0x36633c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x36633c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 128 | 0x366340 | *((unique, 0xc000, 8)) = (const, 0x1c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1c, 4) | exact |
| 129 | 0x366340 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb1, 4) | inferred |
| 130 | 0x366340 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0xb1, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0xb1, 4) | inferred |
| 131 | 0x366340 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 132 | 0x366344 | *((unique, 0x100001eb, 8)) = (const, 0x1c, 1) |  | (const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x1c, 1) | exact |
| 133 | 0x366344 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb3, 4) | inferred |
| 134 | 0x366344 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0xb3, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0xb3, 4) | inferred |
| 135 | 0x366344 | (unique, 0x100001eb, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001eb, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 136 | 0x366344 | (unique, 0x100001f3, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001f3, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 137 | 0x366344 | (unique, 0x100001fb, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001fb, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 138 | 0x366344 | (unique, 0x10000203, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000203, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 139 | 0x366344 | *((unique, 0x100001f3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1) | exact |
| 140 | 0x366344 | *((unique, 0x100001fb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 1) | exact |
| 141 | 0x366344 | *((unique, 0x10000203, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1) | exact |
| 142 | 0x366348 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x366348 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000223, 8), (const, 0x420, 8) | inferred |
| 144 | 0x36634c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 145 | 0x366350 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 146 | 0x366350 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xbe, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xbe, 4) | inferred |
| 147 | 0x366350 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0xbe, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0xbe, 4) | inferred |
| 148 | 0x366350 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000223, 8), (const, 0x420, 8) | inferred |
| 149 | 0x366350 | (unique, 0x1000022b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000022b, 8) | (ram, 0x99a238, 8) | inferred |
| 150 | 0x366358 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x366358 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 152 | 0x36635c | *((unique, 0x1000024c, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000024c, 8), (register, 0x4000, 8) | exact |
| 153 | 0x36635c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc4, 4) | inferred |
| 154 | 0x36635c | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0xc4, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0xc4, 4) | inferred |
| 155 | 0x36635c | (unique, 0x1000024c, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000024c, 8) | (register, 0x4050, 8) | inferred |
| 156 | 0x366360 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x366360 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022b, 8), (const, 0x420, 8) | inferred |
| 158 | 0x366364 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 159 | 0x366368 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 160 | 0x366368 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xcf, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xcf, 4) | inferred |
| 161 | 0x366368 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0xcf, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0xcf, 4) | inferred |
| 162 | 0x366368 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022b, 8), (const, 0x420, 8) | inferred |
| 163 | 0x366368 | (unique, 0x10000233, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000233, 8) | (ram, 0x99a238, 8) | inferred |
| 164 | 0x366370 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 165 | 0x366370 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 166 | 0x366374 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 167 | 0x366374 | if ((unique, 0x31500, 1)) goto (ram, 0x366380, 1) |  | (ram, 0x366380, 1), (unique, 0x31500, 1) | inferred |
| 168 | 0x366378 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x366378 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 170 | 0x36637c | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x36637c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xda, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xda, 4) | inferred |
| 172 | 0x36637c | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0xda, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0xda, 4) | inferred |
| 173 | 0x366380 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x366380 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 175 | 0x366380 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 176 | 0x366380 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000233, 8), (const, 0x420, 8) | inferred |
| 177 | 0x366384 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x366384 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000233, 8), (const, 0x418, 8) | inferred |
| 179 | 0x366388 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000233, 8), (const, 0x418, 8) | inferred |
| 180 | 0x36638c | (register, 0x4048, 8) = (unique, 0x10000254, 8) - (unique, 0x1000025c, 8) | (register, 0x4048, 8) | (unique, 0x10000254, 8), (unique, 0x1000025c, 8) | exact |
| 181 | 0x36638c | (unique, 0x10000254, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000254, 8) | (register, 0x4048, 8) | inferred |
| 182 | 0x36638c | (unique, 0x1000025c, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000025c, 8) | (register, 0x4050, 8) | inferred |
| 183 | 0x366390 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 184 | 0x366390 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 185 | 0x366390 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 186 | 0x366394 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 187 | 0x366398 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 188 | 0x366398 | (unique, 0x10000264, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000264, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 189 | 0x366398 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 190 | 0x366398 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 191 | 0x366398 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 192 | 0x366398 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 193 | 0x366398 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xf3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xf3, 4) | inferred |
| 194 | 0x366398 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 195 | 0x366398 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0xf3, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0xf3, 4) | inferred |
| 196 | 0x366398 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 197 | 0x366398 | (unique, 0x71b00, 1) = cast((unique, 0x10000264, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000264, 1) | inferred |
| 198 | 0x36639c | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 199 | 0x36639c | if ((unique, 0x31300, 1)) goto (ram, 0x366390, 1) |  | (ram, 0x366390, 1), (unique, 0x31300, 1) | inferred |
| 200 | 0x3663a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 201 | 0x3663a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000233, 8), (const, 0x3e9, 8) | inferred |
| 202 | 0x3663a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 203 | 0x3663a4 | if ((unique, 0x31500, 1)) goto (ram, 0x3663b0, 1) |  | (ram, 0x3663b0, 1), (unique, 0x31500, 1) | inferred |
| 204 | 0x3663a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x3663a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000233, 8), (const, 0x3f0, 8) | inferred |
| 206 | 0x3663ac | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x3663ac | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x100, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x100, 4) | inferred |
| 208 | 0x3663ac | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x100, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x100, 4) | inferred |
| 209 | 0x3663b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 210 | 0x3663b0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 211 | 0x3663b0 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 212 | 0x3663b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000233, 8), (const, 0x3e8, 8) | inferred |
| 213 | 0x3663b4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 214 | 0x3663b4 | if ((unique, 0x31300, 1)) goto (ram, 0x3663c0, 1) |  | (ram, 0x3663c0, 1), (unique, 0x31300, 1) | inferred |
| 215 | 0x3663bc | (ram, 0x32a5a0, 8)((unique, 0x10000233, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000233, 8) | inferred |
| 216 | 0x3663bc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x108, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x108, 4) | inferred |
| 217 | 0x3663bc | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x108, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x108, 4) | inferred |
| 218 | 0x3663c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x3663c0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 220 | 0x3663c0 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 221 | 0x3663c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000233, 8), (const, 0x418, 8) | inferred |
| 222 | 0x3663c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x3663c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000233, 8), (const, 0x400, 8) | inferred |
| 224 | 0x3663c8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 225 | 0x3663d0 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 226 | 0x3663d0 | if ((unique, 0x2000, 1)) goto (ram, 0x3663e8, 1) |  | (ram, 0x3663e8, 1), (unique, 0x2000, 1) | inferred |
| 227 | 0x3663e4 | (ram, 0x331790, 8)((unique, 0x10000233, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000233, 8) | inferred |
| 228 | 0x3663e4 | return  |  | (const, 0x0, 8) | inferred |
| 229 | 0x3663e4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x130, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x130, 4) | inferred |
| 230 | 0x3663e4 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 231 | 0x3663e4 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x130, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x130, 4) | inferred |
| 232 | 0x3663e4 | (ram, 0x99a308, 8) = copy((ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8) | inferred |
| 233 | 0x3663f4 | return  |  | (const, 0x0, 8) | inferred |
| 234 | 0x3663f4 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 235 | 0x3663f4 | (ram, 0x99a308, 8) = copy((ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x366250\n0x366274"]
    BB1["Block 1\n0x366278\n0x3662c0"]
    BB2["Block 2\n0x3662c4\n0x3662c8"]
    BB3["Block 3\n0x3662cc\n0x3662d8"]
    BB4["Block 4\n0x3662dc\n0x3662e4"]
    BB5["Block 5\n0x3662e4\n0x3662e4"]
    BB6["Block 6\n0x3662e4\n0x3662e8"]
    BB7["Block 7\n0x3662ec\n0x3662f0"]
    BB8["Block 8\n0x3662f4\n0x3662f8"]
    BB9["Block 9\n0x3662fc\n0x366300"]
    BB10["Block 10\n0x366304\n0x366308"]
    BB11["Block 11\n0x36630c\n0x36631c"]
    BB12["Block 12\n0x366320\n0x366324"]
    BB13["Block 13\n0x366328\n0x366328"]
    BB14["Block 14\n0x36632c\n0x366374"]
    BB15["Block 15\n0x366378\n0x36637c"]
    BB16["Block 16\n0x366380\n0x36638c"]
    BB17["Block 17\n0x366390\n0x366398"]
    BB18["Block 18\n0x366398\n0x366398"]
    BB19["Block 19\n0x366398\n0x36639c"]
    BB20["Block 20\n0x3663a0\n0x3663a4"]
    BB21["Block 21\n0x3663a8\n0x3663ac"]
    BB22["Block 22\n0x3663b0\n0x3663b4"]
    BB23["Block 23\n0x3663b8\n0x3663bc"]
    BB24["Block 24\n0x3663c0\n0x3663d0"]
    BB25["Block 25\n0x3663e8\n0x3663f4"]
    BB26["Block 26\n0x3663d4\n0x3663e4"]
    BB0 -->|"branch false"| BB14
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
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB17
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x366250 | 0x366274 | 0 | 2 |
| 1 | 0x366278 | 0x3662c0 | 1 | 2 |
| 2 | 0x3662c4 | 0x3662c8 | 1 | 1 |
| 3 | 0x3662cc | 0x3662d8 | 2 | 1 |
| 4 | 0x3662dc | 0x3662e4 | 2 | 2 |
| 5 | 0x3662e4 | 0x3662e4 | 1 | 1 |
| 6 | 0x3662e4 | 0x3662e8 | 2 | 2 |
| 7 | 0x3662ec | 0x3662f0 | 1 | 2 |
| 8 | 0x3662f4 | 0x3662f8 | 1 | 1 |
| 9 | 0x3662fc | 0x366300 | 2 | 2 |
| 10 | 0x366304 | 0x366308 | 1 | 1 |
| 11 | 0x36630c | 0x36631c | 2 | 2 |
| 12 | 0x366320 | 0x366324 | 1 | 1 |
| 13 | 0x366328 | 0x366328 | 2 | 1 |
| 14 | 0x36632c | 0x366374 | 2 | 2 |
| 15 | 0x366378 | 0x36637c | 1 | 1 |
| 16 | 0x366380 | 0x36638c | 2 | 1 |
| 17 | 0x366390 | 0x366398 | 2 | 2 |
| 18 | 0x366398 | 0x366398 | 1 | 1 |
| 19 | 0x366398 | 0x36639c | 2 | 2 |
| 20 | 0x3663a0 | 0x3663a4 | 1 | 2 |
| 21 | 0x3663a8 | 0x3663ac | 1 | 1 |
| 22 | 0x3663b0 | 0x3663b4 | 2 | 2 |
| 23 | 0x3663b8 | 0x3663bc | 1 | 1 |
| 24 | 0x3663c0 | 0x3663d0 | 2 | 2 |
| 25 | 0x3663e8 | 0x3663f4 | 1 | 0 |
| 26 | 0x3663d4 | 0x3663e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x366250\n0x366277"]
    BB1["Block 1\n0x366278\n0x3662c3"]
    BB2["Block 2\n0x3662c4\n0x3662cb"]
    BB3["Block 3\n0x3662cc\n0x3662db"]
    BB4["Block 4\n0x3662dc\n0x3662eb"]
    BB5["Block 5\n0x3662ec\n0x3662f3"]
    BB6["Block 6\n0x3662f4\n0x3662fb"]
    BB7["Block 7\n0x3662fc\n0x366303"]
    BB8["Block 8\n0x366304\n0x36630b"]
    BB9["Block 9\n0x36630c\n0x36631f"]
    BB10["Block 10\n0x366320\n0x366327"]
    BB11["Block 11\n0x366328\n0x36632b"]
    BB12["Block 12\n0x36632c\n0x366377"]
    BB13["Block 13\n0x366378\n0x36637f"]
    BB14["Block 14\n0x366380\n0x36638f"]
    BB15["Block 15\n0x366390\n0x36639f"]
    BB16["Block 16\n0x3663a0\n0x3663a7"]
    BB17["Block 17\n0x3663a8\n0x3663af"]
    BB18["Block 18\n0x3663b0\n0x3663b7"]
    BB19["Block 19\n0x3663b8\n0x3663bf"]
    BB20["Block 20\n0x3663c0\n0x3663d3"]
    BB21["Block 21\n0x3663d4\n0x3663e7"]
    BB22["Block 22\n0x3663e8\n0x3663f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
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
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x366250 | 0x366277 | 10 |
| 1 | 0x366278 | 0x3662c3 | 19 |
| 2 | 0x3662c4 | 0x3662cb | 2 |
| 3 | 0x3662cc | 0x3662db | 4 |
| 4 | 0x3662dc | 0x3662eb | 4 |
| 5 | 0x3662ec | 0x3662f3 | 2 |
| 6 | 0x3662f4 | 0x3662fb | 2 |
| 7 | 0x3662fc | 0x366303 | 2 |
| 8 | 0x366304 | 0x36630b | 2 |
| 9 | 0x36630c | 0x36631f | 5 |
| 10 | 0x366320 | 0x366327 | 2 |
| 11 | 0x366328 | 0x36632b | 1 |
| 12 | 0x36632c | 0x366377 | 19 |
| 13 | 0x366378 | 0x36637f | 2 |
| 14 | 0x366380 | 0x36638f | 4 |
| 15 | 0x366390 | 0x36639f | 4 |
| 16 | 0x3663a0 | 0x3663a7 | 2 |
| 17 | 0x3663a8 | 0x3663af | 2 |
| 18 | 0x3663b0 | 0x3663b7 | 2 |
| 19 | 0x3663b8 | 0x3663bf | 2 |
| 20 | 0x3663c0 | 0x3663d3 | 5 |
| 21 | 0x3663d4 | 0x3663e7 | 5 |
| 22 | 0x3663e8 | 0x3663f7 | 4 |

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
| 14 | 15 |
| 14 | 16 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toDelete | RQRenderTarget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000018b, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| global_write | addr: (unique, 0x1000019b, 8) |
| global_write | addr: (unique, 0x100001a3, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001ab, 8) |
| global_write | addr: (unique, 0x100001b3, 8) |
| global_write | addr: (unique, 0x100001bb, 8) |
| global_write | addr: (unique, 0x100001c3, 8) |
| global_write | addr: (unique, 0x100001cb, 8) |
| global_write | addr: (unique, 0x100001d3, 8) |
| global_write | addr: (unique, 0x100001db, 8) |
| global_write | addr: (unique, 0x100001e3, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001eb, 8) |
| global_write | addr: (unique, 0x100001f3, 8) |
| global_write | addr: (unique, 0x100001fb, 8) |
| global_write | addr: (unique, 0x10000203, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000024c, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    Delete["Delete"]
    Delete_caller["Delete"]
    Delete_caller --> Delete
    OS_MutexObtain_callee["OS_MutexObtain"]
    Delete -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    Delete -->|"call"| None_callee
    None_callee[""]
    Delete -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Delete -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    Delete -->|"call"| Process_callee
    Flush_callee["Flush"]
    Delete -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    Delete -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    Delete -->|"call"| None_callee
    None_callee[""]
    Delete -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Delete -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    Delete -->|"call"| Process_callee
    Flush_callee["Flush"]
    Delete -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Delete` | `RQRenderTarget` | `0x32ae60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3662c8` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3662e4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3662e4` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3662f8` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x366308` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x366324` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x36637c` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x366398` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x366398` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3663ac` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x3663bc` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x3663e4` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9467e0` | — | — | DATA | No | Yes |
| `0x32ae6c` | RQRenderTarget::Delete | RQRenderTarget | COMPUTED_CALL | Yes | Yes |
| `0x868538` | — | — | INDIRECTION | No | Yes |
| `0x88df88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQRenderTarget::Delete | RQRenderTarget | WRITE | Yes | Yes |

## Class Context: `RQRenderTarget`

```mermaid
classDiagram
    class RQRenderTarget {
        RQTexture * targetTexture
        RQTargetColorType colorType
        RQTargetDepthType depthType
        RQRenderTarget * sharedDepth
        Create()
        Viewport()
        Select()
        Clear()
        Delete()
    }
    note "No inheritance relations found"
```

