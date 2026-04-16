# Function: `Select`

> **Qualified Name:** `RQRenderTarget::Select`

| Property | Value |
| -------- | ----- |
| **Address** | `0x366024` |
| **Signature** | `void Select(RQRenderTarget * toSelect, bool force)` |
| **Return Type** | `void` |
| **Namespace** | `RQRenderTarget` |
| **Class** | `RQRenderTarget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 139 |
| **Body Range** | `0x366024` .. `0x36624f` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:596
DWARF DIE: b7ca4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x366024
 * Qualified namespace: RQRenderTarget
 * Class / struct (namespace): RQRenderTarget
 * Signature: void Select(RQRenderTarget * toSelect, bool force)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: char * | char
 * TYPE: RQRenderTarget * | RQRenderTarget
 * TYPE: bool | bool
 */

/* RQES2Texture.cpp:596
   DWARF DIE: b7ca4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQRenderTarget::Select(RQRenderTarget *toSelect,bool force)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  RenderQueue *pRVar5;
  
  pRVar5 = renderQueue;
  if ((selected != toSelect) || (force)) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar4 = renderQueue->mainWorkPointer;
    selected = toSelect;
    renderQueue->curQueueingCommand = rqTargetSelect;
    pcVar4[0] = '\x1b';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 4;
    pRVar5 = renderQueue;
                    /* Begin: lexical_block_1
                       Unresolved local var: ES2RenderTarget * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    *(RQRenderTarget **)renderQueue->mainWorkPointer = toSelect;
    pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 8;
    pRVar5 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
    if (renderQueue->useMutex != false) {
      OS_MutexObtain(renderQueue->commandMutex);
    }
    pcVar4 = pRVar5->mainPointer;
    ppcVar1 = &pRVar5->mainPointer;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
      if (bVar3) {
        *ppcVar1 = *ppcVar1 + ((long)pRVar5->mainWorkPointer - (long)pcVar4);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (pRVar5->useMutex != false) {
      OS_MutexRelease(pRVar5->commandMutex);
    }
    if (pRVar5->multiThread == false) {
      RenderQueue::Process(pRVar5);
    }
    if (pRVar5->queueEnd < pRVar5->mainPointer + 0x400) {
      RenderQueue::Flush(pRVar5);
    }
    pRVar5 = renderQueue;
                    /* Begin: inline uint GetWidth(RQRenderTarget * this) */
    if ((toSelect == (RQRenderTarget *)0x0) ||
       (toSelect->targetTexture->width != toSelect->targetTexture->height)) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar4 = renderQueue->mainWorkPointer;
      renderQueue->curQueueingCommand = rqDisableCull;
      pcVar4[0] = '&';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 4;
      pRVar5 = renderQueue;
                    /* Begin: lexical_block_8
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      pcVar4 = renderQueue->mainWorkPointer;
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 4;
      pRVar5 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
      if (renderQueue->useMutex != false) {
        OS_MutexObtain(renderQueue->commandMutex);
      }
      pcVar4 = pRVar5->mainPointer;
      ppcVar1 = &pRVar5->mainPointer;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar3) {
          *ppcVar1 = *ppcVar1 + ((long)pRVar5->mainWorkPointer - (long)pcVar4);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar4 = renderQueue->mainWorkPointer;
      renderQueue->curQueueingCommand = rqDisableCull;
      pcVar4[0] = '&';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 4;
      pRVar5 = renderQueue;
                    /* Begin: lexical_block_5
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      pcVar4 = renderQueue->mainWorkPointer;
      pcVar4[0] = '\x01';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 4;
      pRVar5 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
      if (renderQueue->useMutex != false) {
        OS_MutexObtain(renderQueue->commandMutex);
      }
      pcVar4 = pRVar5->mainPointer;
      ppcVar1 = &pRVar5->mainPointer;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar3) {
          *ppcVar1 = *ppcVar1 + ((long)pRVar5->mainWorkPointer - (long)pcVar4);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    if (pRVar5->useMutex != false) {
      OS_MutexRelease(pRVar5->commandMutex);
    }
    if (pRVar5->multiThread == false) {
      RenderQueue::Process(pRVar5);
    }
    if (pRVar5->queueEnd < pRVar5->mainPointer + 0x400) {
      RenderQueue::Flush(pRVar5);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x366024` | **COPY** | `(unique, 0x100002c3, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1 | `0x366044` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a308, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 2 | `0x366048` | **CBRANCH** | `` | `(ram, 0x366050, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x36604c` | **CBRANCH** | `` | `(ram, 0x366240, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 4 | `0x366064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x366064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x366068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1b, 4)` | Store value to memory address |
| 7 | `0x366068` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x366068` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(unique, 0x10000303, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x366068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x366068` | **COPY** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x36606c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x1b, 1)` | Store value to memory address |
| 12 | `0x36606c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x36606c` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x36606c` | **PTRADD** | `(unique, 0x10000223, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x36606c` | **PTRADD** | `(unique, 0x1000022b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x36606c` | **PTRADD** | `(unique, 0x10000233, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x36606c` | **PTRADD** | `(unique, 0x1000023b, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x36606c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x36606c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x36606c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x366070` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x366070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x366074` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x366078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 25 | `0x366078` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x366078` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x366078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x366078` | **COPY** | `(unique, 0x100002cb, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 29 | `0x366080` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x366080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x366084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030b, 8), (register, 0x4000, 8)` | Store value to memory address |
| 32 | `0x366084` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x366084` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x366084` | **CAST** | `(unique, 0x1000030b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 35 | `0x366088` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x366088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x36608c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x366090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 39 | `0x366090` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x366090` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x366090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x366090` | **COPY** | `(unique, 0x100002d3, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 43 | `0x366098` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x366098` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x36609c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x36609c` | **CBRANCH** | `` | `(ram, 0x3660a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3660a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x3660a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3660a4` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x3660a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3660a4` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3660a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x3660a8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3660a8` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3660a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3660ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x3660ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d3, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3660b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002d3, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3660b4` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000313, 8), (unique, 0x1000031b, 8)` | Integer subtraction |
| 60 | `0x3660b4` | **CAST** | `(unique, 0x10000313, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 61 | `0x3660b4` | **CAST** | `(unique, 0x1000031b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 62 | `0x3660b8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 63 | `0x3660b8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3660b8` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3660bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3660c0` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 67 | `0x3660c0` | **CALLOTHER** | `(unique, 0x10000323, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 68 | `0x3660c0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x3660c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 70 | `0x3660c0` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 71 | `0x3660c0` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3660c0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3660c0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3660c0` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3660c0` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3660c0` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000323, 1)` | Type cast without changing bit representation |
| 77 | `0x3660c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x3660c4` | **CBRANCH** | `` | `(ram, 0x3660b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3660c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x3660c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d3, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3660cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x3660cc` | **CBRANCH** | `` | `(ram, 0x3660d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3660d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x3660d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d3, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3660d4` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 86 | `0x3660d4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3660d4` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3660d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x3660d8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3660d8` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3660d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d3, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3660dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 93 | `0x3660dc` | **CBRANCH** | `` | `(ram, 0x3660e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3660e4` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x100002d3, 8)` | Direct function call |
| 95 | `0x3660e4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3660e4` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3660e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x3660e8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3660e8` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3660e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d3, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3660ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x3660ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d3, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3660f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x3660f8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 105 | `0x3660f8` | **CBRANCH** | `` | `(ram, 0x366104, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 106 | `0x366100` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x100002d3, 8)` | Direct function call |
| 107 | `0x366100` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x366100` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x366104` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 110 | `0x366104` | **CBRANCH** | `` | `(ram, 0x36618c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 111 | `0x366104` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x366104` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x366104` | **COPY** | `(unique, 0x100002db, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 114 | `0x366108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 115 | `0x366108` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x36610c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 117 | `0x36610c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 118 | `0x36610c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x36610c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x366110` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 121 | `0x366114` | **CBRANCH** | `` | `(ram, 0x36618c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x366120` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x366120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x366124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x26, 4)` | Store value to memory address |
| 125 | `0x366124` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x366124` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x366124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x366128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x26, 1)` | Store value to memory address |
| 129 | `0x366128` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x366128` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x366128` | **PTRADD** | `(unique, 0x10000243, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x366128` | **PTRADD** | `(unique, 0x1000024b, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x366128` | **PTRADD** | `(unique, 0x10000253, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x366128` | **PTRADD** | `(unique, 0x1000025b, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x366128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8), (const, 0x0, 1)` | Store value to memory address |
| 136 | `0x366128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 1)` | Store value to memory address |
| 137 | `0x366128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x0, 1)` | Store value to memory address |
| 138 | `0x36612c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x36612c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002db, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x366134` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x366138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 142 | `0x366138` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x366138` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x366138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002db, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x366138` | **COPY** | `(unique, 0x100002e3, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 146 | `0x366140` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x366140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x366144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x1, 1)` | Store value to memory address |
| 149 | `0x366144` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x366144` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x366144` | **PTRADD** | `(unique, 0x10000263, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x366144` | **PTRADD** | `(unique, 0x1000026b, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x366144` | **PTRADD** | `(unique, 0x10000273, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x366144` | **PTRADD** | `(unique, 0x1000027b, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x366144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8), (const, 0x0, 1)` | Store value to memory address |
| 156 | `0x366144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 1)` | Store value to memory address |
| 157 | `0x366144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0x0, 1)` | Store value to memory address |
| 158 | `0x366148` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x366148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x36614c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x366150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 162 | `0x366150` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x366150` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x366150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x366150` | **COPY** | `(unique, 0x100002eb, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 166 | `0x366158` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x366158` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x36615c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 169 | `0x36615c` | **CBRANCH** | `` | `(ram, 0x366168, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 170 | `0x366160` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x366160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x366164` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 173 | `0x366164` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x366164` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x366168` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x366168` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x366168` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x366168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002eb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x36616c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x36616c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002eb, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x366170` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002eb, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x366174` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000335, 8), (unique, 0x1000033d, 8)` | Integer subtraction |
| 183 | `0x366174` | **CAST** | `(unique, 0x10000335, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 184 | `0x366174` | **CAST** | `(unique, 0x1000033d, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 185 | `0x366178` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 186 | `0x366178` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x366178` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x36617c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x366180` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 190 | `0x366180` | **CALLOTHER** | `(unique, 0x10000345, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 191 | `0x366180` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 192 | `0x366180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 193 | `0x366180` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 194 | `0x366180` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x366180` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x366180` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x366180` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x366180` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x366180` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000345, 1)` | Type cast without changing bit representation |
| 200 | `0x366184` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 201 | `0x366184` | **CBRANCH** | `` | `(ram, 0x366178, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 202 | `0x366194` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x366194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x366198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x26, 4)` | Store value to memory address |
| 205 | `0x366198` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x366198` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x366198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x36619c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x26, 1)` | Store value to memory address |
| 209 | `0x36619c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x36619c` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x36619c` | **PTRADD** | `(unique, 0x10000283, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x36619c` | **PTRADD** | `(unique, 0x1000028b, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x36619c` | **PTRADD** | `(unique, 0x10000293, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x36619c` | **PTRADD** | `(unique, 0x1000029b, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x36619c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 1)` | Store value to memory address |
| 216 | `0x36619c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x0, 1)` | Store value to memory address |
| 217 | `0x36619c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029b, 8), (const, 0x0, 1)` | Store value to memory address |
| 218 | `0x3661a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x3661a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002db, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x3661a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x3661a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 222 | `0x3661a8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3661a8` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3661a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002db, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3661a8` | **COPY** | `(unique, 0x100002f3, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 226 | `0x3661b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x3661b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3661b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x0, 1)` | Store value to memory address |
| 229 | `0x3661b4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3661b4` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3661b4` | **PTRADD** | `(unique, 0x100002a3, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x3661b4` | **PTRADD** | `(unique, 0x100002ab, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x3661b4` | **PTRADD** | `(unique, 0x100002b3, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x3661b4` | **PTRADD** | `(unique, 0x100002bb, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x3661b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8), (const, 0x0, 1)` | Store value to memory address |
| 236 | `0x3661b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8), (const, 0x0, 1)` | Store value to memory address |
| 237 | `0x3661b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8), (const, 0x0, 1)` | Store value to memory address |
| 238 | `0x3661b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 239 | `0x3661b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3661bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x3661c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 242 | `0x3661c0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3661c0` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3661c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3661c0` | **COPY** | `(unique, 0x100002fb, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 246 | `0x3661c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 247 | `0x3661c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3661cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 249 | `0x3661cc` | **CBRANCH** | `` | `(ram, 0x3661d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 250 | `0x3661d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x3661d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x3661d4` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 253 | `0x3661d4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3661d4` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3661d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x3661d8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3661d8` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3661d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3661dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x3661dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fb, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3661e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002fb, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x3661e4` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000324, 8), (unique, 0x1000032c, 8)` | Integer subtraction |
| 263 | `0x3661e4` | **CAST** | `(unique, 0x10000324, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 264 | `0x3661e4` | **CAST** | `(unique, 0x1000032c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 265 | `0x3661e8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 266 | `0x3661e8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x3661e8` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x3661ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x3661f0` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 270 | `0x3661f0` | **CALLOTHER** | `(unique, 0x10000334, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 271 | `0x3661f0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 272 | `0x3661f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 273 | `0x3661f0` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 274 | `0x3661f0` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x3661f0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3661f0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x3661f0` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3661f0` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x3661f0` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000334, 1)` | Type cast without changing bit representation |
| 280 | `0x3661f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 281 | `0x3661f4` | **CBRANCH** | `` | `(ram, 0x3661e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 282 | `0x3661f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 283 | `0x3661f8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100002fb, 8), (unique, 0x100002eb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x3661f8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3661f8` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3661f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3661fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 288 | `0x3661fc` | **CBRANCH** | `` | `(ram, 0x366208, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 289 | `0x366200` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x366200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x366204` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 292 | `0x366204` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x366204` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x366208` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 295 | `0x366208` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x366208` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x366208` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x36620c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 299 | `0x36620c` | **CBRANCH** | `` | `(ram, 0x366218, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 300 | `0x366214` | **CALL** | `` | `(ram, 0x32a5a0, 8), (register, 0x4098, 8)` | Direct function call |
| 301 | `0x366214` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x366214` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x366218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x366218` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x366218` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x366218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x36621c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x36621c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x366220` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x366228` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 311 | `0x366228` | **CBRANCH** | `` | `(ram, 0x366240, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 312 | `0x36623c` | **CALL** | `` | `(ram, 0x331790, 8), (register, 0x4098, 8)` | Direct function call |
| 313 | `0x36623c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 314 | `0x36623c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x36623c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 316 | `0x36623c` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x36623c` | **COPY** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8)` | Direct copy/assignment of a value |
| 318 | `0x366240` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x366240` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x36624c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 321 | `0x36624c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 322 | `0x36624c` | **COPY** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar5 | (unique, 0x100002c3, 8) | ? | — | 1111 | 1193 | 82 |
| pRVar5 | (unique, 0x100002cb, 8) | ? | — | 1114 | 1194 | 80 |
| pRVar5 | (unique, 0x100002d3, 8) | ? | — | 142 | 1195 | 1053 |
| pRVar5 | (unique, 0x100002db, 8) | ? | — | 1129 | 1196 | 67 |
| pRVar5 | (unique, 0x100002e3, 8) | ? | — | 1132 | 1197 | 65 |
| pRVar5 | (unique, 0x100002eb, 8) | ? | — | 884 | 1198 | 314 |
| pRVar5 | (unique, 0x100002f3, 8) | ? | — | 1144 | 1199 | 55 |
| pRVar5 | (unique, 0x100002fb, 8) | ? | — | 884 | 1200 | 316 |
| pRVar5 | (register, 0x4098, 8) | ? | — | 287 | 1155 | 868 |
| pcVar4 | (register, 0x4040, 8) | ? | — | 53 | 1161 | 1108 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 350 | 1182 | 832 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 369 | 1189 | 820 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 196 | 1168 | 972 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 216 | 1175 | 959 |
| pcVar4 | (register, 0x4050, 8) | ? | — | 100 | 1204 | 1104 |
| pcVar4 | (register, 0x4050, 8) | ? | — | 398 | 1207 | 809 |
| pcVar4 | (register, 0x4050, 8) | ? | — | 244 | 1210 | 966 |
| toSelect | (register, 0x4000, 8) | ? | — | 32 | 1201 | 1169 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 120 | 1205 | 1085 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 418 | 1208 | 790 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 264 | 1211 | 947 |
| force | (register, 0x4008, 1) | ? | — | 43 | 43 | 0 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 124 | 526 | 402 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 117 | 526 | 409 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 122 | 526 | 404 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 422 | 523 | 101 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 415 | 523 | 108 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 420 | 523 | 103 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 268 | 520 | 252 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 261 | 520 | 259 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 266 | 520 | 254 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 109 | 1120 | 1011 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 407 | 1150 | 743 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 253 | 1138 | 885 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toSelect | RQRenderTarget * | 1 |
| force | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar5 | (register, 0x4098, 8) | 0x3661f8 | PTRSUB@0x3661f8, PTRSUB@0x366200, PTRSUB@0x366208, CALL@0x366214, PTRSUB@0x366218, PTRS... |
| cVar2 | (unique, 0x71800, 1) | 0x3660c0 | INT_NOTEQUAL@0x3660c4 |
| cVar2 | (unique, 0x71800, 1) | 0x3661f0 | INT_NOTEQUAL@0x3661f4 |
| cVar2 | (unique, 0x71800, 1) | 0x366180 | INT_NOTEQUAL@0x366184 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 119

## Decompiler AST

Nodes: 682 | Edges: 681

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x366024 | — |
| block_1 | BlockNode | B1 | 0x36604c | — |
| block_2 | BlockNode | B2 | 0x366050 | — |
| block_3 | BlockNode | B3 | 0x3660a0 | — |
| block_4 | BlockNode | B4 | 0x3660a8 | — |
| block_5 | BlockNode | B5 | 0x3660b8 | — |
| block_6 | BlockNode | B6 | 0x3660c0 | — |
| block_7 | BlockNode | B7 | 0x3660c0 | — |
| block_8 | BlockNode | B8 | 0x3660c8 | — |
| block_9 | BlockNode | B9 | 0x3660d0 | — |
| block_10 | BlockNode | B10 | 0x3660d8 | — |
| block_11 | BlockNode | B11 | 0x3660e0 | — |
| block_12 | BlockNode | B12 | 0x3660e8 | — |
| block_13 | BlockNode | B13 | 0x3660fc | — |
| block_14 | BlockNode | B14 | 0x366104 | — |
| block_15 | BlockNode | B15 | 0x366108 | — |
| block_16 | BlockNode | B16 | 0x36618c | — |
| block_17 | BlockNode | B17 | 0x3661d0 | — |
| block_18 | BlockNode | B18 | 0x3661d8 | — |
| block_19 | BlockNode | B19 | 0x3661e8 | — |
| block_20 | BlockNode | B20 | 0x3661f0 | — |
| block_21 | BlockNode | B21 | 0x3661f0 | — |
| block_22 | BlockNode | B22 | 0x366118 | — |
| block_23 | BlockNode | B23 | 0x366160 | — |
| block_24 | BlockNode | B24 | 0x366168 | — |
| block_25 | BlockNode | B25 | 0x366178 | — |
| block_26 | BlockNode | B26 | 0x366180 | — |
| block_27 | BlockNode | B27 | 0x366180 | — |
| block_28 | BlockNode | B28 | 0x3661f8 | — |
| block_29 | BlockNode | B29 | 0x366200 | — |
| block_30 | BlockNode | B30 | 0x366208 | — |
| block_31 | BlockNode | B31 | 0x366210 | — |
| block_32 | BlockNode | B32 | 0x366218 | — |
| block_33 | BlockNode | B33 | 0x36622c | — |
| block_34 | BlockNode | B34 | 0x366240 | — |
| stmt_0 | StmtNode | assignment | 0x366024 | 0 |
| expr_1 | ExprNode | (unique, 0x100002c3, 8) (ram, 0x99a238, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x366044 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0x99a308, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x366048 | 2 |
| expr_5 | ExprNode | None (ram, 0x366050, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x36604c | 3 |
| expr_7 | ExprNode | None (ram, 0x366240, 1), (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | load | 0x366064 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x366064 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_12 | StmtNode | store | 0x366068 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x366068 | 7 |
| expr_15 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x366068 | 8 |
| expr_17 | ExprNode | (ram, 0x99a308, 8) (unique, 0x10000303, 8), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x366068 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x366068 | 10 |
| expr_21 | ExprNode | (unique, 0x10000303, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x36606c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x1b, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x36606c | 12 |
| expr_25 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x39, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36606c | 13 |
| expr_27 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36606c | 14 |
| expr_29 | ExprNode | (unique, 0x10000223, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x36606c | 15 |
| expr_31 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36606c | 16 |
| expr_33 | ExprNode | (unique, 0x10000233, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36606c | 17 |
| expr_35 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | store | 0x36606c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022b, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | store | 0x36606c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | store | 0x36606c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | load | 0x366070 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x366070 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c3, 8), (const, 0x420, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x366074 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | store | 0x366078 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x366078 | 25 |
| expr_51 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x44, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x366078 | 26 |
| expr_53 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x44, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x366078 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c3, 8), (const, 0x420, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x366078 | 28 |
| expr_57 | ExprNode | (unique, 0x100002cb, 8) (ram, 0x99a238, 8) | — | — |
| stmt_58 | StmtNode | load | 0x366080 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x366080 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_62 | StmtNode | store | 0x366084 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030b, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x366084 | 32 |
| expr_65 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x366084 | 33 |
| expr_67 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x4a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x366084 | 34 |
| expr_69 | ExprNode | (unique, 0x1000030b, 8) (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | load | 0x366088 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x366088 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cb, 8), (const, 0x420, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x36608c | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | store | 0x366090 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x366090 | 39 |
| expr_79 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x55, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x366090 | 40 |
| expr_81 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x55, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x366090 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cb, 8), (const, 0x420, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x366090 | 42 |
| expr_85 | ExprNode | (unique, 0x100002d3, 8) (ram, 0x99a238, 8) | — | — |
| stmt_86 | StmtNode | load | 0x366098 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x366098 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x36609c | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x36609c | 46 |
| expr_93 | ExprNode | None (ram, 0x3660a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | load | 0x3660a0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3660a0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_98 | StmtNode | call | 0x3660a4 | 49 |
| expr_99 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3660a4 | 50 |
| expr_101 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x60, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3660a4 | 51 |
| expr_103 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x60, 4) | — | — |
| stmt_104 | StmtNode | load | 0x3660a8 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3660a8 | 53 |
| expr_107 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3660a8 | 54 |
| expr_109 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3660a8 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d3, 8), (const, 0x420, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3660ac | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3660ac | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d3, 8), (const, 0x418, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3660b0 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d3, 8), (const, 0x418, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3660b4 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (unique, 0x10000313, 8), (unique, 0x1000031b, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3660b4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000313, 8) (register, 0x4048, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3660b4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4050, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3660b8 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3660b8 | 63 |
| expr_127 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3660b8 | 64 |
| expr_129 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3660bc | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_132 | StmtNode | assignment | 0x3660c0 | 66 |
| expr_133 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | call | 0x3660c0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000323, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x3660c0 | 68 |
| expr_137 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_138 | StmtNode | store | 0x3660c0 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_140 | StmtNode | call | 0x3660c0 | 70 |
| expr_141 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3660c0 | 71 |
| expr_143 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3660c0 | 72 |
| expr_145 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x79, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3660c0 | 73 |
| expr_147 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3660c0 | 74 |
| expr_149 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x79, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3660c0 | 75 |
| expr_151 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3660c0 | 76 |
| expr_153 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000323, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3660c4 | 77 |
| expr_155 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x3660c4 | 78 |
| expr_157 | ExprNode | None (ram, 0x3660b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_158 | StmtNode | load | 0x3660c8 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3660c8 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d3, 8), (const, 0x3e9, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3660cc | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x3660cc | 82 |
| expr_165 | ExprNode | None (ram, 0x3660d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | load | 0x3660d0 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3660d0 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d3, 8), (const, 0x3f0, 8) | — | — |
| stmt_170 | StmtNode | call | 0x3660d4 | 85 |
| expr_171 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3660d4 | 86 |
| expr_173 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x86, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3660d4 | 87 |
| expr_175 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x86, 4) | — | — |
| stmt_176 | StmtNode | load | 0x3660d8 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3660d8 | 89 |
| expr_179 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3660d8 | 90 |
| expr_181 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3660d8 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d3, 8), (const, 0x3e8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3660dc | 92 |
| expr_185 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x3660dc | 93 |
| expr_187 | ExprNode | None (ram, 0x3660e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_188 | StmtNode | call | 0x3660e4 | 94 |
| expr_189 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x100002d3, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3660e4 | 95 |
| expr_191 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3660e4 | 96 |
| expr_193 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x8e, 4) | — | — |
| stmt_194 | StmtNode | load | 0x3660e8 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3660e8 | 98 |
| expr_197 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3660e8 | 99 |
| expr_199 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3660e8 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d3, 8), (const, 0x418, 8) | — | — |
| stmt_202 | StmtNode | load | 0x3660ec | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3660ec | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d3, 8), (const, 0x400, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3660f0 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3660f8 | 104 |
| expr_209 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x3660f8 | 105 |
| expr_211 | ExprNode | None (ram, 0x366104, 1), (unique, 0x2000, 1) | — | — |
| stmt_212 | StmtNode | call | 0x366100 | 106 |
| expr_213 | ExprNode | None (ram, 0x331790, 8), (unique, 0x100002d3, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x366100 | 107 |
| expr_215 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x366100 | 108 |
| expr_217 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0xa8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x366104 | 109 |
| expr_219 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x366104 | 110 |
| expr_221 | ExprNode | None (ram, 0x36618c, 1), (unique, 0x31600, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x366104 | 111 |
| expr_223 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x366104 | 112 |
| expr_225 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x366104 | 113 |
| expr_227 | ExprNode | (unique, 0x100002db, 8) (ram, 0x99a238, 8) | — | — |
| stmt_228 | StmtNode | load | 0x366108 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x366108 | 115 |
| expr_231 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | load | 0x36610c | 116 |
| expr_233 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_234 | StmtNode | load | 0x36610c | 117 |
| expr_235 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x36610c | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x36610c | 119 |
| expr_239 | ExprNode | (unique, 0x47f00, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x366110 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x366114 | 121 |
| expr_243 | ExprNode | None (ram, 0x36618c, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | load | 0x366120 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x366120 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_248 | StmtNode | store | 0x366124 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x26, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x366124 | 125 |
| expr_251 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xc6, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x366124 | 126 |
| expr_253 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0xc6, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x366124 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_256 | StmtNode | store | 0x366128 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x26, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x366128 | 129 |
| expr_259 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xc8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x366128 | 130 |
| expr_261 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0xc8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x366128 | 131 |
| expr_263 | ExprNode | (unique, 0x10000243, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x366128 | 132 |
| expr_265 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x366128 | 133 |
| expr_267 | ExprNode | (unique, 0x10000253, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x366128 | 134 |
| expr_269 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | store | 0x366128 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024b, 8), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | store | 0x366128 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | store | 0x366128 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | load | 0x36612c | 138 |
| expr_277 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x36612c | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002db, 8), (const, 0x420, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x366134 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | store | 0x366138 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x366138 | 142 |
| expr_285 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x366138 | 143 |
| expr_287 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0xd4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x366138 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002db, 8), (const, 0x420, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x366138 | 145 |
| expr_291 | ExprNode | (unique, 0x100002e3, 8) (ram, 0x99a238, 8) | — | — |
| stmt_292 | StmtNode | load | 0x366140 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x366140 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_296 | StmtNode | store | 0x366144 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x1, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x366144 | 149 |
| expr_299 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xda, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x366144 | 150 |
| expr_301 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0xda, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x366144 | 151 |
| expr_303 | ExprNode | (unique, 0x10000263, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x366144 | 152 |
| expr_305 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x366144 | 153 |
| expr_307 | ExprNode | (unique, 0x10000273, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x366144 | 154 |
| expr_309 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | store | 0x366144 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026b, 8), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | store | 0x366144 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | store | 0x366144 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | load | 0x366148 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x366148 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e3, 8), (const, 0x420, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x36614c | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_322 | StmtNode | store | 0x366150 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x366150 | 162 |
| expr_325 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xe5, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x366150 | 163 |
| expr_327 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0xe5, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x366150 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e3, 8), (const, 0x420, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x366150 | 165 |
| expr_331 | ExprNode | (unique, 0x100002eb, 8) (ram, 0x99a238, 8) | — | — |
| stmt_332 | StmtNode | load | 0x366158 | 166 |
| expr_333 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x366158 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x36615c | 168 |
| expr_337 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x36615c | 169 |
| expr_339 | ExprNode | None (ram, 0x366168, 1), (unique, 0x31500, 1) | — | — |
| stmt_340 | StmtNode | load | 0x366160 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x366160 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_344 | StmtNode | call | 0x366164 | 172 |
| expr_345 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x366164 | 173 |
| expr_347 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xf0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x366164 | 174 |
| expr_349 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0xf0, 4) | — | — |
| stmt_350 | StmtNode | load | 0x366168 | 175 |
| expr_351 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x366168 | 176 |
| expr_353 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x366168 | 177 |
| expr_355 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x366168 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002eb, 8), (const, 0x420, 8) | — | — |
| stmt_358 | StmtNode | load | 0x36616c | 179 |
| expr_359 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x36616c | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002eb, 8), (const, 0x418, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x366170 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002eb, 8), (const, 0x418, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x366174 | 182 |
| expr_365 | ExprNode | (register, 0x4048, 8) (unique, 0x10000335, 8), (unique, 0x1000033d, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x366174 | 183 |
| expr_367 | ExprNode | (unique, 0x10000335, 8) (register, 0x4048, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x366174 | 184 |
| expr_369 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4050, 8) | — | — |
| stmt_370 | StmtNode | load | 0x366178 | 185 |
| expr_371 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x366178 | 186 |
| expr_373 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x366178 | 187 |
| expr_375 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x36617c | 188 |
| expr_377 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_378 | StmtNode | assignment | 0x366180 | 189 |
| expr_379 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_380 | StmtNode | call | 0x366180 | 190 |
| expr_381 | ExprNode | (unique, 0x10000345, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x366180 | 191 |
| expr_383 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_384 | StmtNode | store | 0x366180 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_386 | StmtNode | call | 0x366180 | 193 |
| expr_387 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x366180 | 194 |
| expr_389 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x366180 | 195 |
| expr_391 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x109, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x366180 | 196 |
| expr_393 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x366180 | 197 |
| expr_395 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x109, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x366180 | 198 |
| expr_397 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x366180 | 199 |
| expr_399 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000345, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x366184 | 200 |
| expr_401 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_402 | StmtNode | branch | 0x366184 | 201 |
| expr_403 | ExprNode | None (ram, 0x366178, 1), (unique, 0x31300, 1) | — | — |
| stmt_404 | StmtNode | load | 0x366194 | 202 |
| expr_405 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x366194 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_408 | StmtNode | store | 0x366198 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x26, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x366198 | 205 |
| expr_411 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x160, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x366198 | 206 |
| expr_413 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x160, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x366198 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_416 | StmtNode | store | 0x36619c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x26, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x36619c | 209 |
| expr_419 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x162, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x36619c | 210 |
| expr_421 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x162, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x36619c | 211 |
| expr_423 | ExprNode | (unique, 0x10000283, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x36619c | 212 |
| expr_425 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x36619c | 213 |
| expr_427 | ExprNode | (unique, 0x10000293, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x36619c | 214 |
| expr_429 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_430 | StmtNode | store | 0x36619c | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | store | 0x36619c | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x0, 1) | — | — |
| stmt_434 | StmtNode | store | 0x36619c | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029b, 8), (const, 0x0, 1) | — | — |
| stmt_436 | StmtNode | load | 0x3661a0 | 218 |
| expr_437 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3661a0 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002db, 8), (const, 0x420, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3661a4 | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_442 | StmtNode | store | 0x3661a8 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3661a8 | 222 |
| expr_445 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x16d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3661a8 | 223 |
| expr_447 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x16d, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3661a8 | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002db, 8), (const, 0x420, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3661a8 | 225 |
| expr_451 | ExprNode | (unique, 0x100002f3, 8) (ram, 0x99a238, 8) | — | — |
| stmt_452 | StmtNode | load | 0x3661b0 | 226 |
| expr_453 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3661b0 | 227 |
| expr_455 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_456 | StmtNode | store | 0x3661b4 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x0, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x3661b4 | 229 |
| expr_459 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x174, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3661b4 | 230 |
| expr_461 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x174, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3661b4 | 231 |
| expr_463 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x366024 | (unique, 0x100002c3, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100002c3, 8) | (ram, 0x99a238, 8) | inferred |
| 1 | 0x366044 | (register, 0x108, 1) = int_notequal((ram, 0x99a308, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x99a308, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x366048 | if ((register, 0x108, 1)) goto (ram, 0x366050, 1) |  | (ram, 0x366050, 1), (register, 0x108, 1) | inferred |
| 3 | 0x36604c | if ((register, 0x4008, 1)) goto (ram, 0x366240, 1) |  | (ram, 0x366240, 1), (register, 0x4008, 1) | inferred |
| 4 | 0x366064 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x366064 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 6 | 0x366068 | *((unique, 0xc000, 8)) = (const, 0x1b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1b, 4) | exact |
| 7 | 0x366068 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x37, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x37, 4) | inferred |
| 8 | 0x366068 | (ram, 0x99a308, 8) = indirect((unique, 0x10000303, 8), (const, 0x37, 4)) | (ram, 0x99a308, 8) | (unique, 0x10000303, 8), (const, 0x37, 4) | inferred |
| 9 | 0x366068 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 10 | 0x366068 | (unique, 0x10000303, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000303, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x36606c | *((unique, 0x10000223, 8)) = (const, 0x1b, 1) |  | (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x1b, 1) | exact |
| 12 | 0x36606c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x39, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x39, 4) | inferred |
| 13 | 0x36606c | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x39, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x39, 4) | inferred |
| 14 | 0x36606c | (unique, 0x10000223, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000223, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 15 | 0x36606c | (unique, 0x1000022b, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000022b, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 16 | 0x36606c | (unique, 0x10000233, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000233, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 17 | 0x36606c | (unique, 0x1000023b, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000023b, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 18 | 0x36606c | *((unique, 0x1000022b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022b, 8), (const, 0x0, 1) | exact |
| 19 | 0x36606c | *((unique, 0x10000233, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 1) | exact |
| 20 | 0x36606c | *((unique, 0x1000023b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 1) | exact |
| 21 | 0x366070 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x366070 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c3, 8), (const, 0x420, 8) | inferred |
| 23 | 0x366074 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 24 | 0x366078 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 25 | 0x366078 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x44, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x44, 4) | inferred |
| 26 | 0x366078 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x44, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x44, 4) | inferred |
| 27 | 0x366078 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c3, 8), (const, 0x420, 8) | inferred |
| 28 | 0x366078 | (unique, 0x100002cb, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100002cb, 8) | (ram, 0x99a238, 8) | inferred |
| 29 | 0x366080 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x366080 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 31 | 0x366084 | *((unique, 0x1000030b, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000030b, 8), (register, 0x4000, 8) | exact |
| 32 | 0x366084 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4a, 4) | inferred |
| 33 | 0x366084 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x4a, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x4a, 4) | inferred |
| 34 | 0x366084 | (unique, 0x1000030b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000030b, 8) | (register, 0x4048, 8) | inferred |
| 35 | 0x366088 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x366088 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cb, 8), (const, 0x420, 8) | inferred |
| 37 | 0x36608c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 38 | 0x366090 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 39 | 0x366090 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x55, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x55, 4) | inferred |
| 40 | 0x366090 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x55, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x55, 4) | inferred |
| 41 | 0x366090 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cb, 8), (const, 0x420, 8) | inferred |
| 42 | 0x366090 | (unique, 0x100002d3, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100002d3, 8) | (ram, 0x99a238, 8) | inferred |
| 43 | 0x366098 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x366098 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 45 | 0x36609c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 46 | 0x36609c | if ((unique, 0x31500, 1)) goto (ram, 0x3660a8, 1) |  | (ram, 0x3660a8, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x3660a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x3660a0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 49 | 0x3660a4 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x3660a4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x60, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x60, 4) | inferred |
| 51 | 0x3660a4 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x60, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x60, 4) | inferred |
| 52 | 0x3660a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x3660a8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 54 | 0x3660a8 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 55 | 0x3660a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d3, 8), (const, 0x420, 8) | inferred |
| 56 | 0x3660ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x3660ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d3, 8), (const, 0x418, 8) | inferred |
| 58 | 0x3660b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d3, 8), (const, 0x418, 8) | inferred |
| 59 | 0x3660b4 | (register, 0x4048, 8) = (unique, 0x10000313, 8) - (unique, 0x1000031b, 8) | (register, 0x4048, 8) | (unique, 0x10000313, 8), (unique, 0x1000031b, 8) | exact |
| 60 | 0x3660b4 | (unique, 0x10000313, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000313, 8) | (register, 0x4048, 8) | inferred |
| 61 | 0x3660b4 | (unique, 0x1000031b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000031b, 8) | (register, 0x4050, 8) | inferred |
| 62 | 0x3660b8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 63 | 0x3660b8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 64 | 0x3660b8 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 65 | 0x3660bc | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 66 | 0x3660c0 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 67 | 0x3660c0 | (unique, 0x10000323, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000323, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 68 | 0x3660c0 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 69 | 0x3660c0 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 70 | 0x3660c0 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 71 | 0x3660c0 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 72 | 0x3660c0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x79, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x79, 4) | inferred |
| 73 | 0x3660c0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 74 | 0x3660c0 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x79, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x79, 4) | inferred |
| 75 | 0x3660c0 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 76 | 0x3660c0 | (unique, 0x71b00, 1) = cast((unique, 0x10000323, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000323, 1) | inferred |
| 77 | 0x3660c4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 78 | 0x3660c4 | if ((unique, 0x31300, 1)) goto (ram, 0x3660b8, 1) |  | (ram, 0x3660b8, 1), (unique, 0x31300, 1) | inferred |
| 79 | 0x3660c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x3660c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d3, 8), (const, 0x3e9, 8) | inferred |
| 81 | 0x3660cc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 82 | 0x3660cc | if ((unique, 0x31500, 1)) goto (ram, 0x3660d8, 1) |  | (ram, 0x3660d8, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x3660d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x3660d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d3, 8), (const, 0x3f0, 8) | inferred |
| 85 | 0x3660d4 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x3660d4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x86, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x86, 4) | inferred |
| 87 | 0x3660d4 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x86, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x86, 4) | inferred |
| 88 | 0x3660d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x3660d8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 90 | 0x3660d8 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 91 | 0x3660d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d3, 8), (const, 0x3e8, 8) | inferred |
| 92 | 0x3660dc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 93 | 0x3660dc | if ((unique, 0x31300, 1)) goto (ram, 0x3660e8, 1) |  | (ram, 0x3660e8, 1), (unique, 0x31300, 1) | inferred |
| 94 | 0x3660e4 | (ram, 0x32a5a0, 8)((unique, 0x100002d3, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x100002d3, 8) | inferred |
| 95 | 0x3660e4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8e, 4) | inferred |
| 96 | 0x3660e4 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x8e, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x8e, 4) | inferred |
| 97 | 0x3660e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x3660e8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 99 | 0x3660e8 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 100 | 0x3660e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d3, 8), (const, 0x418, 8) | inferred |
| 101 | 0x3660ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x3660ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d3, 8), (const, 0x400, 8) | inferred |
| 103 | 0x3660f0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 104 | 0x3660f8 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 105 | 0x3660f8 | if ((unique, 0x2000, 1)) goto (ram, 0x366104, 1) |  | (ram, 0x366104, 1), (unique, 0x2000, 1) | inferred |
| 106 | 0x366100 | (ram, 0x331790, 8)((unique, 0x100002d3, 8)) |  | (ram, 0x331790, 8), (unique, 0x100002d3, 8) | inferred |
| 107 | 0x366100 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa8, 4) | inferred |
| 108 | 0x366100 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0xa8, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0xa8, 4) | inferred |
| 109 | 0x366104 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x366104 | if ((unique, 0x31600, 1)) goto (ram, 0x36618c, 1) |  | (ram, 0x36618c, 1), (unique, 0x31600, 1) | inferred |
| 111 | 0x366104 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 112 | 0x366104 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 113 | 0x366104 | (unique, 0x100002db, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100002db, 8) | (ram, 0x99a238, 8) | inferred |
| 114 | 0x366108 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 115 | 0x366108 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x36610c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 117 | 0x36610c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 118 | 0x36610c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 119 | 0x36610c | (unique, 0x47f00, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 120 | 0x366110 | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 121 | 0x366114 | if ((register, 0x108, 1)) goto (ram, 0x36618c, 1) |  | (ram, 0x36618c, 1), (register, 0x108, 1) | inferred |
| 122 | 0x366120 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x366120 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 124 | 0x366124 | *((unique, 0xc000, 8)) = (const, 0x26, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x26, 4) | exact |
| 125 | 0x366124 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc6, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc6, 4) | inferred |
| 126 | 0x366124 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0xc6, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0xc6, 4) | inferred |
| 127 | 0x366124 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 128 | 0x366128 | *((unique, 0x10000243, 8)) = (const, 0x26, 1) |  | (const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x26, 1) | exact |
| 129 | 0x366128 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc8, 4) | inferred |
| 130 | 0x366128 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0xc8, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0xc8, 4) | inferred |
| 131 | 0x366128 | (unique, 0x10000243, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000243, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 132 | 0x366128 | (unique, 0x1000024b, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000024b, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 133 | 0x366128 | (unique, 0x10000253, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000253, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 134 | 0x366128 | (unique, 0x1000025b, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000025b, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 135 | 0x366128 | *((unique, 0x1000024b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000024b, 8), (const, 0x0, 1) | exact |
| 136 | 0x366128 | *((unique, 0x10000253, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 1) | exact |
| 137 | 0x366128 | *((unique, 0x1000025b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x0, 1) | exact |
| 138 | 0x36612c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x36612c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100002db, 8), (const, 0x420, 8) | inferred |
| 140 | 0x366134 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 141 | 0x366138 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 142 | 0x366138 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd4, 4) | inferred |
| 143 | 0x366138 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0xd4, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0xd4, 4) | inferred |
| 144 | 0x366138 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100002db, 8), (const, 0x420, 8) | inferred |
| 145 | 0x366138 | (unique, 0x100002e3, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100002e3, 8) | (ram, 0x99a238, 8) | inferred |
| 146 | 0x366140 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x366140 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 148 | 0x366144 | *((unique, 0x10000263, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x1, 1) | exact |
| 149 | 0x366144 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xda, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xda, 4) | inferred |
| 150 | 0x366144 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0xda, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0xda, 4) | inferred |
| 151 | 0x366144 | (unique, 0x10000263, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000263, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 152 | 0x366144 | (unique, 0x1000026b, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000026b, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 153 | 0x366144 | (unique, 0x10000273, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000273, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 154 | 0x366144 | (unique, 0x1000027b, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000027b, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 155 | 0x366144 | *((unique, 0x1000026b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000026b, 8), (const, 0x0, 1) | exact |
| 156 | 0x366144 | *((unique, 0x10000273, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 1) | exact |
| 157 | 0x366144 | *((unique, 0x1000027b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0x0, 1) | exact |
| 158 | 0x366148 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x366148 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e3, 8), (const, 0x420, 8) | inferred |
| 160 | 0x36614c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 161 | 0x366150 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 162 | 0x366150 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xe5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xe5, 4) | inferred |
| 163 | 0x366150 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0xe5, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0xe5, 4) | inferred |
| 164 | 0x366150 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e3, 8), (const, 0x420, 8) | inferred |
| 165 | 0x366150 | (unique, 0x100002eb, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100002eb, 8) | (ram, 0x99a238, 8) | inferred |
| 166 | 0x366158 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x366158 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 168 | 0x36615c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 169 | 0x36615c | if ((unique, 0x31500, 1)) goto (ram, 0x366168, 1) |  | (ram, 0x366168, 1), (unique, 0x31500, 1) | inferred |
| 170 | 0x366160 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x366160 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 172 | 0x366164 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 173 | 0x366164 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xf0, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xf0, 4) | inferred |
| 174 | 0x366164 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0xf0, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0xf0, 4) | inferred |
| 175 | 0x366168 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x366168 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 177 | 0x366168 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 178 | 0x366168 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100002eb, 8), (const, 0x420, 8) | inferred |
| 179 | 0x36616c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x36616c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100002eb, 8), (const, 0x418, 8) | inferred |
| 181 | 0x366170 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x100002eb, 8), (const, 0x418, 8) | inferred |
| 182 | 0x366174 | (register, 0x4048, 8) = (unique, 0x10000335, 8) - (unique, 0x1000033d, 8) | (register, 0x4048, 8) | (unique, 0x10000335, 8), (unique, 0x1000033d, 8) | exact |
| 183 | 0x366174 | (unique, 0x10000335, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000335, 8) | (register, 0x4048, 8) | inferred |
| 184 | 0x366174 | (unique, 0x1000033d, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000033d, 8) | (register, 0x4050, 8) | inferred |
| 185 | 0x366178 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 186 | 0x366178 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 187 | 0x366178 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 188 | 0x36617c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 189 | 0x366180 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 190 | 0x366180 | (unique, 0x10000345, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000345, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 191 | 0x366180 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 192 | 0x366180 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 193 | 0x366180 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 194 | 0x366180 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 195 | 0x366180 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x109, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x109, 4) | inferred |
| 196 | 0x366180 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 197 | 0x366180 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x109, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x109, 4) | inferred |
| 198 | 0x366180 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 199 | 0x366180 | (unique, 0x71b00, 1) = cast((unique, 0x10000345, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000345, 1) | inferred |
| 200 | 0x366184 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 201 | 0x366184 | if ((unique, 0x31300, 1)) goto (ram, 0x366178, 1) |  | (ram, 0x366178, 1), (unique, 0x31300, 1) | inferred |
| 202 | 0x366194 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x366194 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 204 | 0x366198 | *((unique, 0xc000, 8)) = (const, 0x26, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x26, 4) | exact |
| 205 | 0x366198 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x160, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x160, 4) | inferred |
| 206 | 0x366198 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x160, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x160, 4) | inferred |
| 207 | 0x366198 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 208 | 0x36619c | *((unique, 0x10000283, 8)) = (const, 0x26, 1) |  | (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x26, 1) | exact |
| 209 | 0x36619c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x162, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x162, 4) | inferred |
| 210 | 0x36619c | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x162, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x162, 4) | inferred |
| 211 | 0x36619c | (unique, 0x10000283, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000283, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 212 | 0x36619c | (unique, 0x1000028b, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000028b, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 213 | 0x36619c | (unique, 0x10000293, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000293, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 214 | 0x36619c | (unique, 0x1000029b, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000029b, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 215 | 0x36619c | *((unique, 0x1000028b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 1) | exact |
| 216 | 0x36619c | *((unique, 0x10000293, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x0, 1) | exact |
| 217 | 0x36619c | *((unique, 0x1000029b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000029b, 8), (const, 0x0, 1) | exact |
| 218 | 0x3661a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x3661a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100002db, 8), (const, 0x420, 8) | inferred |
| 220 | 0x3661a4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 221 | 0x3661a8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 222 | 0x3661a8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x16d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x16d, 4) | inferred |
| 223 | 0x3661a8 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x16d, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x16d, 4) | inferred |
| 224 | 0x3661a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100002db, 8), (const, 0x420, 8) | inferred |
| 225 | 0x3661a8 | (unique, 0x100002f3, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100002f3, 8) | (ram, 0x99a238, 8) | inferred |
| 226 | 0x3661b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x3661b0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 228 | 0x3661b4 | *((unique, 0x100002a3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x0, 1) | exact |
| 229 | 0x3661b4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x174, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x174, 4) | inferred |
| 230 | 0x3661b4 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x174, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x174, 4) | inferred |
| 231 | 0x3661b4 | (unique, 0x100002a3, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100002a3, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 232 | 0x3661b4 | (unique, 0x100002ab, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100002ab, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 233 | 0x3661b4 | (unique, 0x100002b3, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100002b3, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 234 | 0x3661b4 | (unique, 0x100002bb, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100002bb, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 235 | 0x3661b4 | *((unique, 0x100002ab, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ab, 8), (const, 0x0, 1) | exact |
| 236 | 0x3661b4 | *((unique, 0x100002b3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002b3, 8), (const, 0x0, 1) | exact |
| 237 | 0x3661b4 | *((unique, 0x100002bb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002bb, 8), (const, 0x0, 1) | exact |
| 238 | 0x3661b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 239 | 0x3661b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f3, 8), (const, 0x420, 8) | inferred |
| 240 | 0x3661bc | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 241 | 0x3661c0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 242 | 0x3661c0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x17f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x17f, 4) | inferred |
| 243 | 0x3661c0 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x17f, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x17f, 4) | inferred |
| 244 | 0x3661c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f3, 8), (const, 0x420, 8) | inferred |
| 245 | 0x3661c0 | (unique, 0x100002fb, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100002fb, 8) | (ram, 0x99a238, 8) | inferred |
| 246 | 0x3661c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 247 | 0x3661c8 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 248 | 0x3661cc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 249 | 0x3661cc | if ((unique, 0x31500, 1)) goto (ram, 0x3661d8, 1) |  | (ram, 0x3661d8, 1), (unique, 0x31500, 1) | inferred |
| 250 | 0x3661d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x3661d0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 252 | 0x3661d4 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 253 | 0x3661d4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x18a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x18a, 4) | inferred |
| 254 | 0x3661d4 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x18a, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x18a, 4) | inferred |
| 255 | 0x3661d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x3661d8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 257 | 0x3661d8 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 258 | 0x3661d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fb, 8), (const, 0x420, 8) | inferred |
| 259 | 0x3661dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x3661dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fb, 8), (const, 0x418, 8) | inferred |
| 261 | 0x3661e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x100002fb, 8), (const, 0x418, 8) | inferred |
| 262 | 0x3661e4 | (register, 0x4048, 8) = (unique, 0x10000324, 8) - (unique, 0x1000032c, 8) | (register, 0x4048, 8) | (unique, 0x10000324, 8), (unique, 0x1000032c, 8) | exact |
| 263 | 0x3661e4 | (unique, 0x10000324, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000324, 8) | (register, 0x4048, 8) | inferred |
| 264 | 0x3661e4 | (unique, 0x1000032c, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000032c, 8) | (register, 0x4050, 8) | inferred |
| 265 | 0x3661e8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 266 | 0x3661e8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 267 | 0x3661e8 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 268 | 0x3661ec | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 269 | 0x3661f0 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 270 | 0x3661f0 | (unique, 0x10000334, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000334, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 271 | 0x3661f0 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 272 | 0x3661f0 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 273 | 0x3661f0 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 274 | 0x3661f0 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 275 | 0x3661f0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1a3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1a3, 4) | inferred |
| 276 | 0x3661f0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 277 | 0x3661f0 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x1a3, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x1a3, 4) | inferred |
| 278 | 0x3661f0 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 279 | 0x3661f0 | (unique, 0x71b00, 1) = cast((unique, 0x10000334, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000334, 1) | inferred |
| 280 | 0x3661f4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 281 | 0x3661f4 | if ((unique, 0x31300, 1)) goto (ram, 0x3661e8, 1) |  | (ram, 0x3661e8, 1), (unique, 0x31300, 1) | inferred |
| 282 | 0x3661f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 283 | 0x3661f8 | (register, 0x4098, 8) = phi((unique, 0x100002fb, 8), (unique, 0x100002eb, 8)) | (register, 0x4098, 8) | (unique, 0x100002fb, 8), (unique, 0x100002eb, 8) | inferred |
| 284 | 0x3661f8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 285 | 0x3661f8 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 286 | 0x3661f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x3e9, 8) | inferred |
| 287 | 0x3661fc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 288 | 0x3661fc | if ((unique, 0x31500, 1)) goto (ram, 0x366208, 1) |  | (ram, 0x366208, 1), (unique, 0x31500, 1) | inferred |
| 289 | 0x366200 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x366200 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x3f0, 8) | inferred |
| 291 | 0x366204 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 292 | 0x366204 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x117, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x117, 4) | inferred |
| 293 | 0x366204 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x117, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x117, 4) | inferred |
| 294 | 0x366208 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 295 | 0x366208 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 296 | 0x366208 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 297 | 0x366208 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x3e8, 8) | inferred |
| 298 | 0x36620c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 299 | 0x36620c | if ((unique, 0x31300, 1)) goto (ram, 0x366218, 1) |  | (ram, 0x366218, 1), (unique, 0x31300, 1) | inferred |
| 300 | 0x366214 | (ram, 0x32a5a0, 8)((register, 0x4098, 8)) |  | (ram, 0x32a5a0, 8), (register, 0x4098, 8) | inferred |
| 301 | 0x366214 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x11f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x11f, 4) | inferred |
| 302 | 0x366214 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x11f, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x11f, 4) | inferred |
| 303 | 0x366218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x366218 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 305 | 0x366218 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 306 | 0x366218 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x418, 8) | inferred |
| 307 | 0x36621c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x36621c | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x400, 8) | inferred |
| 309 | 0x366220 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 310 | 0x366228 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 311 | 0x366228 | if ((unique, 0x2000, 1)) goto (ram, 0x366240, 1) |  | (ram, 0x366240, 1), (unique, 0x2000, 1) | inferred |
| 312 | 0x36623c | (ram, 0x331790, 8)((register, 0x4098, 8)) |  | (ram, 0x331790, 8), (register, 0x4098, 8) | inferred |
| 313 | 0x36623c | return  |  | (const, 0x0, 8) | inferred |
| 314 | 0x36623c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x147, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x147, 4) | inferred |
| 315 | 0x36623c | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 316 | 0x36623c | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x147, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x147, 4) | inferred |
| 317 | 0x36623c | (ram, 0x99a308, 8) = copy((ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8) | inferred |
| 318 | 0x366240 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 319 | 0x366240 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 320 | 0x36624c | return  |  | (const, 0x0, 8) | inferred |
| 321 | 0x36624c | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 322 | 0x36624c | (ram, 0x99a308, 8) = copy((ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x366024\n0x366048"]
    BB1["Block 1\n0x36604c\n0x36604c"]
    BB2["Block 2\n0x366050\n0x36609c"]
    BB3["Block 3\n0x3660a0\n0x3660a4"]
    BB4["Block 4\n0x3660a8\n0x3660b4"]
    BB5["Block 5\n0x3660b8\n0x3660c0"]
    BB6["Block 6\n0x3660c0\n0x3660c0"]
    BB7["Block 7\n0x3660c0\n0x3660c4"]
    BB8["Block 8\n0x3660c8\n0x3660cc"]
    BB9["Block 9\n0x3660d0\n0x3660d4"]
    BB10["Block 10\n0x3660d8\n0x3660dc"]
    BB11["Block 11\n0x3660e0\n0x3660e4"]
    BB12["Block 12\n0x3660e8\n0x3660f8"]
    BB13["Block 13\n0x3660fc\n0x366100"]
    BB14["Block 14\n0x366104\n0x366104"]
    BB15["Block 15\n0x366108\n0x366114"]
    BB16["Block 16\n0x36618c\n0x3661cc"]
    BB17["Block 17\n0x3661d0\n0x3661d4"]
    BB18["Block 18\n0x3661d8\n0x3661e4"]
    BB19["Block 19\n0x3661e8\n0x3661f0"]
    BB20["Block 20\n0x3661f0\n0x3661f0"]
    BB21["Block 21\n0x3661f0\n0x3661f4"]
    BB22["Block 22\n0x366118\n0x36615c"]
    BB23["Block 23\n0x366160\n0x366164"]
    BB24["Block 24\n0x366168\n0x366174"]
    BB25["Block 25\n0x366178\n0x366180"]
    BB26["Block 26\n0x366180\n0x366180"]
    BB27["Block 27\n0x366180\n0x366184"]
    BB28["Block 28\n0x3661f8\n0x3661fc"]
    BB29["Block 29\n0x366200\n0x366204"]
    BB30["Block 30\n0x366208\n0x36620c"]
    BB31["Block 31\n0x366210\n0x366214"]
    BB32["Block 32\n0x366218\n0x366228"]
    BB33["Block 33\n0x36622c\n0x36623c"]
    BB34["Block 34\n0x366240\n0x36624c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB34
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB19
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB25
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x366024 | 0x366048 | 0 | 2 |
| 1 | 0x36604c | 0x36604c | 1 | 2 |
| 2 | 0x366050 | 0x36609c | 2 | 2 |
| 3 | 0x3660a0 | 0x3660a4 | 1 | 1 |
| 4 | 0x3660a8 | 0x3660b4 | 2 | 1 |
| 5 | 0x3660b8 | 0x3660c0 | 2 | 2 |
| 6 | 0x3660c0 | 0x3660c0 | 1 | 1 |
| 7 | 0x3660c0 | 0x3660c4 | 2 | 2 |
| 8 | 0x3660c8 | 0x3660cc | 1 | 2 |
| 9 | 0x3660d0 | 0x3660d4 | 1 | 1 |
| 10 | 0x3660d8 | 0x3660dc | 2 | 2 |
| 11 | 0x3660e0 | 0x3660e4 | 1 | 1 |
| 12 | 0x3660e8 | 0x3660f8 | 2 | 2 |
| 13 | 0x3660fc | 0x366100 | 1 | 1 |
| 14 | 0x366104 | 0x366104 | 2 | 2 |
| 15 | 0x366108 | 0x366114 | 1 | 2 |
| 16 | 0x36618c | 0x3661cc | 2 | 2 |
| 17 | 0x3661d0 | 0x3661d4 | 1 | 1 |
| 18 | 0x3661d8 | 0x3661e4 | 2 | 1 |
| 19 | 0x3661e8 | 0x3661f0 | 2 | 2 |
| 20 | 0x3661f0 | 0x3661f0 | 1 | 1 |
| 21 | 0x3661f0 | 0x3661f4 | 2 | 2 |
| 22 | 0x366118 | 0x36615c | 1 | 2 |
| 23 | 0x366160 | 0x366164 | 1 | 1 |
| 24 | 0x366168 | 0x366174 | 2 | 1 |
| 25 | 0x366178 | 0x366180 | 2 | 2 |
| 26 | 0x366180 | 0x366180 | 1 | 1 |
| 27 | 0x366180 | 0x366184 | 2 | 2 |
| 28 | 0x3661f8 | 0x3661fc | 2 | 2 |
| 29 | 0x366200 | 0x366204 | 1 | 1 |
| 30 | 0x366208 | 0x36620c | 2 | 2 |
| 31 | 0x366210 | 0x366214 | 1 | 1 |
| 32 | 0x366218 | 0x366228 | 2 | 2 |
| 33 | 0x36622c | 0x36623c | 1 | 0 |
| 34 | 0x366240 | 0x36624c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x366024\n0x36604b"]
    BB1["Block 1\n0x36604c\n0x36604f"]
    BB2["Block 2\n0x366050\n0x36609f"]
    BB3["Block 3\n0x3660a0\n0x3660a7"]
    BB4["Block 4\n0x3660a8\n0x3660b7"]
    BB5["Block 5\n0x3660b8\n0x3660c7"]
    BB6["Block 6\n0x3660c8\n0x3660cf"]
    BB7["Block 7\n0x3660d0\n0x3660d7"]
    BB8["Block 8\n0x3660d8\n0x3660df"]
    BB9["Block 9\n0x3660e0\n0x3660e7"]
    BB10["Block 10\n0x3660e8\n0x3660fb"]
    BB11["Block 11\n0x3660fc\n0x366103"]
    BB12["Block 12\n0x366104\n0x366107"]
    BB13["Block 13\n0x366108\n0x366117"]
    BB14["Block 14\n0x366118\n0x36615f"]
    BB15["Block 15\n0x366160\n0x366167"]
    BB16["Block 16\n0x366168\n0x366177"]
    BB17["Block 17\n0x366178\n0x366187"]
    BB18["Block 18\n0x366188\n0x36618b"]
    BB19["Block 19\n0x36618c\n0x3661cf"]
    BB20["Block 20\n0x3661d0\n0x3661d7"]
    BB21["Block 21\n0x3661d8\n0x3661e7"]
    BB22["Block 22\n0x3661e8\n0x3661f7"]
    BB23["Block 23\n0x3661f8\n0x3661ff"]
    BB24["Block 24\n0x366200\n0x366207"]
    BB25["Block 25\n0x366208\n0x36620f"]
    BB26["Block 26\n0x366210\n0x366217"]
    BB27["Block 27\n0x366218\n0x36622b"]
    BB28["Block 28\n0x36622c\n0x36623f"]
    BB29["Block 29\n0x366240\n0x36624f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB29
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x366024 | 0x36604b | 10 |
| 1 | 0x36604c | 0x36604f | 1 |
| 2 | 0x366050 | 0x36609f | 20 |
| 3 | 0x3660a0 | 0x3660a7 | 2 |
| 4 | 0x3660a8 | 0x3660b7 | 4 |
| 5 | 0x3660b8 | 0x3660c7 | 4 |
| 6 | 0x3660c8 | 0x3660cf | 2 |
| 7 | 0x3660d0 | 0x3660d7 | 2 |
| 8 | 0x3660d8 | 0x3660df | 2 |
| 9 | 0x3660e0 | 0x3660e7 | 2 |
| 10 | 0x3660e8 | 0x3660fb | 5 |
| 11 | 0x3660fc | 0x366103 | 2 |
| 12 | 0x366104 | 0x366107 | 1 |
| 13 | 0x366108 | 0x366117 | 4 |
| 14 | 0x366118 | 0x36615f | 18 |
| 15 | 0x366160 | 0x366167 | 2 |
| 16 | 0x366168 | 0x366177 | 4 |
| 17 | 0x366178 | 0x366187 | 4 |
| 18 | 0x366188 | 0x36618b | 1 |
| 19 | 0x36618c | 0x3661cf | 17 |
| 20 | 0x3661d0 | 0x3661d7 | 2 |
| 21 | 0x3661d8 | 0x3661e7 | 4 |
| 22 | 0x3661e8 | 0x3661f7 | 4 |
| 23 | 0x3661f8 | 0x3661ff | 2 |
| 24 | 0x366200 | 0x366207 | 2 |
| 25 | 0x366208 | 0x36620f | 2 |
| 26 | 0x366210 | 0x366217 | 2 |
| 27 | 0x366218 | 0x36622b | 5 |
| 28 | 0x36622c | 0x36623f | 5 |
| 29 | 0x366240 | 0x36624f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 22 |
| 22 | 23 |
| 22 | 24 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toSelect | RQRenderTarget * |
| parameter | force | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000223, 8) |
| global_write | addr: (unique, 0x1000022b, 8) |
| global_write | addr: (unique, 0x10000233, 8) |
| global_write | addr: (unique, 0x1000023b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000030b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000243, 8) |
| global_write | addr: (unique, 0x1000024b, 8) |
| global_write | addr: (unique, 0x10000253, 8) |
| global_write | addr: (unique, 0x1000025b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000263, 8) |
| global_write | addr: (unique, 0x1000026b, 8) |
| global_write | addr: (unique, 0x10000273, 8) |
| global_write | addr: (unique, 0x1000027b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |

## Call Graph

```mermaid
flowchart LR
    Select["Select"]
    Select_caller["Select"]
    Select_caller --> Select
    OS_MutexObtain_callee["OS_MutexObtain"]
    Select -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    Select -->|"call"| None_callee
    None_callee[""]
    Select -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Select -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    Select -->|"call"| Process_callee
    Flush_callee["Flush"]
    Select -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    Select -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    Select -->|"call"| None_callee
    None_callee[""]
    Select -->|"call"| None_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    Select -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    Select -->|"call"| None_callee
    None_callee[""]
    Select -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Select -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    Select -->|"call"| Process_callee
    Flush_callee["Flush"]
    Select -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Select` | `RQRenderTarget` | `0x324f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3660a4` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3660c0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3660c0` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3660d4` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x3660e4` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x366100` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x366164` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x366180` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x366180` | No | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3661d4` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3661f0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3661f0` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x366204` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x366214` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x36623c` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943868` | — | — | DATA | No | Yes |
| `0x324f7c` | RQRenderTarget::Select | RQRenderTarget | COMPUTED_CALL | Yes | Yes |
| `0x868530` | — | — | INDIRECTION | No | Yes |
| `0x88df68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQRenderTarget::Select | RQRenderTarget | WRITE | Yes | Yes |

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

