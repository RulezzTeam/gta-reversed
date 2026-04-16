# Function: `Set`

> **Qualified Name:** `RQIndexBuffer::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x368748` |
| **Signature** | `void Set(void * data, uint size)` |
| **Return Type** | `void` |
| **Namespace** | `RQIndexBuffer` |
| **Class** | `RQIndexBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x368748` .. `0x36897b` |

## Function Metadata

**Comment:**

RQBuffer.cpp:142
DWARF DIE: bdce0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x368748
 * Qualified namespace: RQIndexBuffer
 * Class / struct (namespace): RQIndexBuffer
 * Signature: void Set(void * data, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Apply @ 0x367fd8 | RQVertexState
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: char * * | char
 * TYPE: ulong | ulong
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: bool | bool
 * TYPE: void * | void
 */

/* RQBuffer.cpp:142
   DWARF DIE: bdce0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQIndexBuffer::Set(void *data,uint size)

{
  char **ppcVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  RenderQueue *pRVar5;
  char *pcVar6;
  ulong __n;
  
                    /* Unresolved local var: int newSize@[???] */
  uVar2 = size;
  if ((size & 3) != 0) {
    uVar2 = size + 3 & 0xfffffffc;
  }
  if (RQVertexState::curState != (RQVertexState *)0x0) {
    RQVertexState::Apply((RQVertexState *)0x0);
  }
  pRVar5 = renderQueue;
  if (curBuffer != (RQIndexBuffer *)0x0) {
    curBuffer = (RQIndexBuffer *)0x0;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar6 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqIndexBufferSelect;
    pcVar6[0] = '\x05';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 4;
    pRVar5 = renderQueue;
                    /* Begin: lexical_block_1
                       Unresolved local var: RQIndexBuffer * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar6 = renderQueue->mainWorkPointer;
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 8;
    pRVar5 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
    if (renderQueue->useMutex != false) {
      OS_MutexObtain(renderQueue->commandMutex);
    }
    pcVar6 = pRVar5->mainPointer;
    ppcVar1 = &pRVar5->mainPointer;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
      if (bVar4) {
        *ppcVar1 = *ppcVar1 + ((long)pRVar5->mainWorkPointer - (long)pcVar6);
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (pRVar5->useMutex != false) {
      OS_MutexRelease(pRVar5->commandMutex);
    }
    if (pRVar5->multiThread == false) {
      RenderQueue::Process(pRVar5);
    }
    if (pRVar5->queueEnd < pRVar5->mainPointer + 0x400) {
      RenderQueue::Flush(pRVar5);
    }
  }
                    /* Begin: inline void PrepareFor(RenderQueue * this, uint size)
                       Begin: inline bool HasFree(RenderQueue * this, uint size) */
  if (renderQueue->queueEnd < renderQueue->mainPointer + (ulong)(uVar2 + 0xc) + 7) {
    RenderQueue::Flush(renderQueue);
  }
  pRVar5 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar6 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqIndexBufferCPU;
                    /* Begin: inline void QueueDataAligned(RenderQueue * this, void * data, uint
                       bytes) */
  __n = (ulong)size;
  pcVar6[0] = '\b';
  pcVar6[1] = '\0';
  pcVar6[2] = '\0';
  pcVar6[3] = '\0';
  pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 4;
  pRVar5 = renderQueue;
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(uint *)renderQueue->mainWorkPointer = uVar2;
  pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 4;
  pRVar5 = renderQueue;
  pcVar6 = (char *)((ulong)(renderQueue->mainWorkPointer + 7) & 0xfffffffffffffff8);
  renderQueue->mainWorkPointer = pcVar6;
  memcpy(pcVar6,data,__n);
  if ((size & 7) != 0) {
    __n = __n + 7 & 0x1fffffff8;
  }
  pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + __n;
  pRVar5 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
  if (renderQueue->useMutex != false) {
    OS_MutexObtain(renderQueue->commandMutex);
  }
  pcVar6 = pRVar5->mainPointer;
  ppcVar1 = &pRVar5->mainPointer;
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar4) {
      *ppcVar1 = *ppcVar1 + ((long)pRVar5->mainWorkPointer - (long)pcVar6);
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x368764` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer addition |
| 1 | `0x368768` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 2 | `0x368770` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Bitwise AND |
| 3 | `0x368770` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x368778` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x368778` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000029e, 4), (unique, 0x100002a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x368778` | **COPY** | `(unique, 0x1000029e, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 7 | `0x368778` | **COPY** | `(unique, 0x100002a2, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 8 | `0x36877c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99a248, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x36877c` | **CBRANCH** | `` | `(ram, 0x368788, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x368784` | **CALL** | `` | `(ram, 0x367fd8, 8), (const, 0x0, 8)` | Direct function call |
| 11 | `0x368784` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x368784` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x368784` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x368788` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x368788` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x368788` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x368788` | **COPY** | `(unique, 0x10000266, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 18 | `0x368794` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99a250, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x368794` | **CBRANCH** | `` | `(ram, 0x36884c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3687a0` | **COPY** | `(ram, 0x99a250, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x3687ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x3687ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3687b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4)` | Store value to memory address |
| 24 | `0x3687b0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3687b0` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3687b0` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3687b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3687b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x5, 1)` | Store value to memory address |
| 29 | `0x3687b4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3687b4` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3687b4` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3687b4` | **PTRADD** | `(unique, 0x100001e6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3687b4` | **PTRADD** | `(unique, 0x100001ee, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3687b4` | **PTRADD** | `(unique, 0x100001f6, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3687b4` | **PTRADD** | `(unique, 0x100001fe, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3687b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x3687b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x3687b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x3687b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x3687b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000266, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3687bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3687c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 43 | `0x3687c0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3687c0` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3687c0` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3687c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000266, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3687c0` | **COPY** | `(unique, 0x1000026e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 48 | `0x3687c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x3687c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3687cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x3687cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3687cc` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3687cc` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3687cc` | **PTRADD** | `(unique, 0x10000206, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x3687cc` | **PTRADD** | `(unique, 0x1000020e, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3687cc` | **PTRADD** | `(unique, 0x10000216, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3687cc` | **PTRADD** | `(unique, 0x1000021e, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3687cc` | **PTRADD** | `(unique, 0x10000226, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3687cc` | **PTRADD** | `(unique, 0x1000022e, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3687cc` | **PTRADD** | `(unique, 0x10000236, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3687cc` | **PTRADD** | `(unique, 0x1000023e, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3687cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x3687cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000216, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x3687cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x3687cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x3687cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022e, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x3687cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000236, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x3687cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x3687d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x3687d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3687d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x3687d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 73 | `0x3687d8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3687d8` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3687d8` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3687d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3687d8` | **COPY** | `(unique, 0x10000276, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 78 | `0x3687e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x3687e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3687e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x3687e4` | **CBRANCH** | `` | `(ram, 0x3687f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3687e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x3687e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3687ec` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x3687ec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3687ec` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3687ec` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3687f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x3687f0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3687f0` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3687f0` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3687f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000276, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3687f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x3687f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000276, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3687f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000276, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3687fc` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100002b6, 8), (unique, 0x100002be, 8)` | Integer subtraction |
| 97 | `0x3687fc` | **CAST** | `(unique, 0x100002b6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 98 | `0x3687fc` | **CAST** | `(unique, 0x100002be, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 99 | `0x368800` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 100 | `0x368800` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x368800` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x368800` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x368804` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x368808` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 105 | `0x368808` | **CALLOTHER** | `(unique, 0x100002c6, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 106 | `0x368808` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x368808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 108 | `0x368808` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 109 | `0x368808` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x368808` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x368808` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x368808` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x368808` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x368808` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x368808` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x368808` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100002c6, 1)` | Type cast without changing bit representation |
| 117 | `0x36880c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 118 | `0x36880c` | **CBRANCH** | `` | `(ram, 0x368800, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 119 | `0x368810` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x368810` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000276, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x368814` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 122 | `0x368814` | **CBRANCH** | `` | `(ram, 0x368820, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 123 | `0x368818` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x368818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000276, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x36881c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 126 | `0x36881c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x36881c` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x36881c` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x368820` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 130 | `0x368820` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x368820` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x368820` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x368820` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000276, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x368824` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 135 | `0x368824` | **CBRANCH** | `` | `(ram, 0x368830, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 136 | `0x36882c` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000276, 8)` | Direct function call |
| 137 | `0x36882c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x36882c` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x36882c` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x368830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x368830` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x368830` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x368830` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x368830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000276, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x368834` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x368834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000276, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x368838` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x368840` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 149 | `0x368840` | **CBRANCH** | `` | `(ram, 0x36884c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 150 | `0x368848` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000276, 8)` | Direct function call |
| 151 | `0x368848` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x368848` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x368848` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x36884c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x36884c` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x36884c` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x368854` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0xc, 4)` | Integer addition |
| 158 | `0x368854` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 159 | `0x36885c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x36885c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x368860` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x368860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x368868` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x10000136, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x368868` | **INT_ADD** | `(unique, 0x10000136, 8)` | `(register, 0x4050, 8), (const, 0x7, 8)` | Integer addition |
| 165 | `0x368870` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 166 | `0x368870` | **CBRANCH** | `` | `(ram, 0x36887c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 167 | `0x368874` | **CALL** | `` | `(ram, 0x331790, 8), (ram, 0x99a238, 8)` | Direct function call |
| 168 | `0x368874` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x368874` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x368874` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x36887c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x36887c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x36887c` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x36887c` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x36887c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x36887c` | **COPY** | `(unique, 0x1000027e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 177 | `0x368884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 178 | `0x368884` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x368884` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x368884` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x368884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x368888` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 183 | `0x36888c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000246, 8), (const, 0x8, 1)` | Store value to memory address |
| 184 | `0x36888c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x36888c` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x36888c` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x36888c` | **PTRADD** | `(unique, 0x10000246, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x36888c` | **PTRADD** | `(unique, 0x1000024e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x36888c` | **PTRADD** | `(unique, 0x10000256, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x36888c` | **PTRADD** | `(unique, 0x1000025e, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x36888c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8), (const, 0x0, 1)` | Store value to memory address |
| 192 | `0x36888c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x0, 1)` | Store value to memory address |
| 193 | `0x36888c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 1)` | Store value to memory address |
| 194 | `0x368890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x368890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x36889c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x3688a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 198 | `0x3688a0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3688a0` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3688a0` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3688a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3688a0` | **COPY** | `(unique, 0x10000286, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 203 | `0x3688a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x3688a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3688ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c7, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 206 | `0x3688ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3688ac` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3688ac` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3688ac` | **CAST** | `(unique, 0x100002c7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 210 | `0x3688b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x3688b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000286, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x3688b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x3688b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 214 | `0x3688b8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3688b8` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3688b8` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3688b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000286, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3688b8` | **COPY** | `(unique, 0x1000028e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 219 | `0x3688c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x3688c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3688c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x3688c8` | **INT_AND** | `(unique, 0x100002d7, 8)` | `(unique, 0x100002cf, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 223 | `0x3688c8` | **CAST** | `(unique, 0x100002cf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 224 | `0x3688c8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002d7, 8)` | Type cast without changing bit representation |
| 225 | `0x3688cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 226 | `0x3688cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3688cc` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3688cc` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3688cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x3688d0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 231 | `0x3688d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3688d0` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3688d0` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3688d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x3688d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3688d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x7, 8)` | Integer addition |
| 237 | `0x3688dc` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (const, 0x1fffffff8, 8)` | Bitwise AND |
| 238 | `0x3688e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000007b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 239 | `0x3688e0` | **INT_AND** | `(unique, 0x1000007b, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Bitwise AND |
| 240 | `0x3688e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 241 | `0x3688e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a6, 8), (unique, 0x100002ae, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3688e4` | **COPY** | `(unique, 0x100002a6, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 243 | `0x3688e4` | **COPY** | `(unique, 0x100002ae, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 244 | `0x3688e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x3688ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 246 | `0x3688ec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3688ec` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3688ec` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3688ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3688ec` | **COPY** | `(unique, 0x10000296, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 251 | `0x3688f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 252 | `0x3688f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x3688f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 254 | `0x3688f8` | **CBRANCH** | `` | `(ram, 0x368904, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 255 | `0x3688fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x3688fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x368900` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 258 | `0x368900` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x368900` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x368900` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x368904` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x368904` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x368904` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x368904` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x368904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000296, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x368908` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x368908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000296, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x36890c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000296, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x368910` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100002df, 8), (unique, 0x100002e7, 8)` | Integer subtraction |
| 270 | `0x368910` | **CAST** | `(unique, 0x100002df, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 271 | `0x368910` | **CAST** | `(unique, 0x100002e7, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 272 | `0x368914` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 273 | `0x368914` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x368914` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x368914` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x368918` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x36891c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 278 | `0x36891c` | **CALLOTHER** | `(unique, 0x100002ef, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 279 | `0x36891c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 280 | `0x36891c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 281 | `0x36891c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 282 | `0x36891c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x36891c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x36891c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x36891c` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x36891c` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x36891c` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x36891c` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x36891c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100002ef, 1)` | Type cast without changing bit representation |
| 290 | `0x368920` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 291 | `0x368920` | **CBRANCH** | `` | `(ram, 0x368914, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 292 | `0x368924` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 293 | `0x368924` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000296, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x368928` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 295 | `0x368928` | **CBRANCH** | `` | `(ram, 0x368934, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 296 | `0x36892c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 297 | `0x36892c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000296, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x368930` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 299 | `0x368930` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x368930` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x368930` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x368934` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 303 | `0x368934` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x368934` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x368934` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x368934` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000296, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x368938` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 308 | `0x368938` | **CBRANCH** | `` | `(ram, 0x368944, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 309 | `0x368940` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000296, 8)` | Direct function call |
| 310 | `0x368940` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x368940` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x368940` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x368944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 314 | `0x368944` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x368944` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x368944` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x368944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000296, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x368948` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x368948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000296, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x36894c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x368954` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 322 | `0x368954` | **CBRANCH** | `` | `(ram, 0x36896c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 323 | `0x368968` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000296, 8)` | Direct function call |
| 324 | `0x368968` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 325 | `0x368968` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x368968` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 327 | `0x368968` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x368968` | **COPY** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8)` | Direct copy/assignment of a value |
| 329 | `0x368968` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x368968` | **COPY** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8)` | Direct copy/assignment of a value |
| 331 | `0x368978` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 332 | `0x368978` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 333 | `0x368978` | **COPY** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8)` | Direct copy/assignment of a value |
| 334 | `0x368978` | **COPY** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 197 | 495 | 298 |
| uVar2 | (unique, 0x1000029e, 4) | ? | — | 495 | 1224 | 729 |
| uVar2 | (unique, 0x100002a2, 4) | ? | — | 495 | 1225 | 730 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 131 | 1158 | 1027 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 344 | 1182 | 838 |
| __n | (unique, 0x3b500, 8) | ? | — | 315 | 496 | 181 |
| __n | (unique, 0x100002a6, 8) | ? | — | 496 | 1226 | 730 |
| __n | (unique, 0x100002ae, 8) | ? | — | 496 | 1227 | 731 |
| __n | (register, 0x40a0, 8) | ? | — | 242 | 1226 | 984 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 288 | 1233 | 945 |
| pcVar6 | (register, 0x4040, 8) | ? | — | 74 | 1191 | 1117 |
| pcVar6 | (register, 0x4040, 8) | ? | — | 238 | 1213 | 975 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 93 | 1202 | 1109 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 122 | 1229 | 1107 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 335 | 1235 | 900 |
| pRVar5 | (unique, 0x10000266, 8) | ? | — | 1149 | 1217 | 68 |
| pRVar5 | (unique, 0x1000026e, 8) | ? | — | 1152 | 1218 | 66 |
| pRVar5 | (unique, 0x10000276, 8) | ? | — | 164 | 1219 | 1055 |
| pRVar5 | (unique, 0x1000027e, 8) | ? | — | 1169 | 1220 | 51 |
| pRVar5 | (unique, 0x10000286, 8) | ? | — | 1172 | 1221 | 49 |
| pRVar5 | (unique, 0x1000028e, 8) | ? | — | 1176 | 1222 | 46 |
| pRVar5 | (unique, 0x10000296, 8) | ? | — | 377 | 1223 | 846 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 142 | 1230 | 1088 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 355 | 1236 | 881 |
| data | (register, 0x4000, 8) | ? | — | 290 | 290 | 0 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 146 | 500 | 354 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 139 | 500 | 361 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 144 | 500 | 356 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 359 | 498 | 139 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 352 | 498 | 146 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 357 | 498 | 141 |
| size | (register, 0x4008, 4) | ? | — | 32 | 1224 | 1192 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| size | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x368778 | INT_ADD@0x368854, STORE@0x3688ac |
| __n | (unique, 0x3b500, 8) | 0x3688e4 | PTRADD@0x3688e8 |
| cVar3 | (unique, 0x71800, 1) | 0x368808 | INT_NOTEQUAL@0x36880c |
| cVar3 | (unique, 0x71800, 1) | 0x36891c | INT_NOTEQUAL@0x368920 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 110

## Decompiler AST

Nodes: 705 | Edges: 704

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x368748 | — |
| block_1 | BlockNode | B1 | 0x368778 | — |
| block_2 | BlockNode | B2 | 0x368778 | — |
| block_3 | BlockNode | B3 | 0x368780 | — |
| block_4 | BlockNode | B4 | 0x368788 | — |
| block_5 | BlockNode | B5 | 0x368798 | — |
| block_6 | BlockNode | B6 | 0x3687e8 | — |
| block_7 | BlockNode | B7 | 0x3687f0 | — |
| block_8 | BlockNode | B8 | 0x368800 | — |
| block_9 | BlockNode | B9 | 0x368808 | — |
| block_10 | BlockNode | B10 | 0x368808 | — |
| block_11 | BlockNode | B11 | 0x368810 | — |
| block_12 | BlockNode | B12 | 0x368818 | — |
| block_13 | BlockNode | B13 | 0x368820 | — |
| block_14 | BlockNode | B14 | 0x368828 | — |
| block_15 | BlockNode | B15 | 0x368830 | — |
| block_16 | BlockNode | B16 | 0x368844 | — |
| block_17 | BlockNode | B17 | 0x36884c | — |
| block_18 | BlockNode | B18 | 0x368874 | — |
| block_19 | BlockNode | B19 | 0x36887c | — |
| block_20 | BlockNode | B20 | 0x3688e4 | — |
| block_21 | BlockNode | B21 | 0x3688e4 | — |
| block_22 | BlockNode | B22 | 0x3688fc | — |
| block_23 | BlockNode | B23 | 0x368904 | — |
| block_24 | BlockNode | B24 | 0x368914 | — |
| block_25 | BlockNode | B25 | 0x36891c | — |
| block_26 | BlockNode | B26 | 0x36891c | — |
| block_27 | BlockNode | B27 | 0x368924 | — |
| block_28 | BlockNode | B28 | 0x36892c | — |
| block_29 | BlockNode | B29 | 0x368934 | — |
| block_30 | BlockNode | B30 | 0x36893c | — |
| block_31 | BlockNode | B31 | 0x368944 | — |
| block_32 | BlockNode | B32 | 0x36896c | — |
| block_33 | BlockNode | B33 | 0x368958 | — |
| stmt_0 | StmtNode | assignment | 0x368764 | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x368768 | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x368770 | 2 |
| expr_5 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x368770 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x368778 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x368778 | 5 |
| expr_11 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000029e, 4), (unique, 0x100002a2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x368778 | 6 |
| expr_13 | ExprNode | (unique, 0x1000029e, 4) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x368778 | 7 |
| expr_15 | ExprNode | (unique, 0x100002a2, 4) (unique, 0x24300, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36877c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (ram, 0x99a248, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x36877c | 9 |
| expr_19 | ExprNode | None (ram, 0x368788, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x368784 | 10 |
| expr_21 | ExprNode | None (ram, 0x367fd8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x368784 | 11 |
| expr_23 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x368784 | 12 |
| expr_25 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x368784 | 13 |
| expr_27 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x368788 | 14 |
| expr_29 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x368788 | 15 |
| expr_31 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x368788 | 16 |
| expr_33 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x368788 | 17 |
| expr_35 | ExprNode | (unique, 0x10000266, 8) (ram, 0x99a238, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x368794 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (ram, 0x99a250, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x368794 | 19 |
| expr_39 | ExprNode | None (ram, 0x36884c, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3687a0 | 20 |
| expr_41 | ExprNode | (ram, 0x99a250, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3687ac | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3687ac | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3687b0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3687b0 | 24 |
| expr_49 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3687b0 | 25 |
| expr_51 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x4c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3687b0 | 26 |
| expr_53 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x4c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3687b0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3687b4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x5, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3687b4 | 29 |
| expr_59 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3687b4 | 30 |
| expr_61 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x4e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3687b4 | 31 |
| expr_63 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x4e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3687b4 | 32 |
| expr_65 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3687b4 | 33 |
| expr_67 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3687b4 | 34 |
| expr_69 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3687b4 | 35 |
| expr_71 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3687b4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | store | 0x3687b4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | store | 0x3687b4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | load | 0x3687b8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3687b8 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000266, 8), (const, 0x420, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3687bc | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3687c0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3687c0 | 43 |
| expr_87 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x59, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3687c0 | 44 |
| expr_89 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x59, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3687c0 | 45 |
| expr_91 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x59, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3687c0 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000266, 8), (const, 0x420, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3687c0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000026e, 8) (ram, 0x99a238, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3687c8 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3687c8 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3687cc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3687cc | 51 |
| expr_103 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x60, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3687cc | 52 |
| expr_105 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x60, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3687cc | 53 |
| expr_107 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x60, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3687cc | 54 |
| expr_109 | ExprNode | (unique, 0x10000206, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3687cc | 55 |
| expr_111 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3687cc | 56 |
| expr_113 | ExprNode | (unique, 0x10000216, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3687cc | 57 |
| expr_115 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3687cc | 58 |
| expr_117 | ExprNode | (unique, 0x10000226, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3687cc | 59 |
| expr_119 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3687cc | 60 |
| expr_121 | ExprNode | (unique, 0x10000236, 8) (register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3687cc | 61 |
| expr_123 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | store | 0x3687cc | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020e, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | store | 0x3687cc | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000216, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | store | 0x3687cc | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | store | 0x3687cc | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | store | 0x3687cc | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022e, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | store | 0x3687cc | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000236, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | store | 0x3687cc | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | load | 0x3687d0 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3687d0 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026e, 8), (const, 0x420, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3687d4 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | store | 0x3687d8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3687d8 | 73 |
| expr_147 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3687d8 | 74 |
| expr_149 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x6b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3687d8 | 75 |
| expr_151 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x6b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3687d8 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026e, 8), (const, 0x420, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3687d8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000276, 8) (ram, 0x99a238, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3687e0 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3687e0 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3687e4 | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x3687e4 | 81 |
| expr_163 | ExprNode | None (ram, 0x3687f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | load | 0x3687e8 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3687e8 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_168 | StmtNode | call | 0x3687ec | 84 |
| expr_169 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3687ec | 85 |
| expr_171 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x76, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3687ec | 86 |
| expr_173 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x76, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3687ec | 87 |
| expr_175 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x76, 4) | — | — |
| stmt_176 | StmtNode | load | 0x3687f0 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3687f0 | 89 |
| expr_179 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3687f0 | 90 |
| expr_181 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3687f0 | 91 |
| expr_183 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3687f0 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000276, 8), (const, 0x420, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3687f4 | 93 |
| expr_187 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3687f4 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000276, 8), (const, 0x418, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3687f8 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000276, 8), (const, 0x418, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3687fc | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (unique, 0x100002b6, 8), (unique, 0x100002be, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3687fc | 97 |
| expr_195 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4048, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3687fc | 98 |
| expr_197 | ExprNode | (unique, 0x100002be, 8) (register, 0x4050, 8) | — | — |
| stmt_198 | StmtNode | load | 0x368800 | 99 |
| expr_199 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x368800 | 100 |
| expr_201 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x368800 | 101 |
| expr_203 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x368800 | 102 |
| expr_205 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x368804 | 103 |
| expr_207 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_208 | StmtNode | assignment | 0x368808 | 104 |
| expr_209 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | call | 0x368808 | 105 |
| expr_211 | ExprNode | (unique, 0x100002c6, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x368808 | 106 |
| expr_213 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_214 | StmtNode | store | 0x368808 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_216 | StmtNode | call | 0x368808 | 108 |
| expr_217 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x368808 | 109 |
| expr_219 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x368808 | 110 |
| expr_221 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x368808 | 111 |
| expr_223 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x368808 | 112 |
| expr_225 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x8f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x368808 | 113 |
| expr_227 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x368808 | 114 |
| expr_229 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x8f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x368808 | 115 |
| expr_231 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x368808 | 116 |
| expr_233 | ExprNode | (unique, 0x71b00, 1) (unique, 0x100002c6, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x36880c | 117 |
| expr_235 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x36880c | 118 |
| expr_237 | ExprNode | None (ram, 0x368800, 1), (unique, 0x31300, 1) | — | — |
| stmt_238 | StmtNode | load | 0x368810 | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x368810 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000276, 8), (const, 0x3e9, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x368814 | 121 |
| expr_243 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x368814 | 122 |
| expr_245 | ExprNode | None (ram, 0x368820, 1), (unique, 0x31500, 1) | — | — |
| stmt_246 | StmtNode | load | 0x368818 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x368818 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000276, 8), (const, 0x3f0, 8) | — | — |
| stmt_250 | StmtNode | call | 0x36881c | 125 |
| expr_251 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x36881c | 126 |
| expr_253 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x9c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x36881c | 127 |
| expr_255 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x9c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x36881c | 128 |
| expr_257 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x9c, 4) | — | — |
| stmt_258 | StmtNode | load | 0x368820 | 129 |
| expr_259 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x368820 | 130 |
| expr_261 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x368820 | 131 |
| expr_263 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x368820 | 132 |
| expr_265 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x368820 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000276, 8), (const, 0x3e8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x368824 | 134 |
| expr_269 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x368824 | 135 |
| expr_271 | ExprNode | None (ram, 0x368830, 1), (unique, 0x31300, 1) | — | — |
| stmt_272 | StmtNode | call | 0x36882c | 136 |
| expr_273 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000276, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x36882c | 137 |
| expr_275 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x36882c | 138 |
| expr_277 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0xa4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x36882c | 139 |
| expr_279 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0xa4, 4) | — | — |
| stmt_280 | StmtNode | load | 0x368830 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x368830 | 141 |
| expr_283 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x368830 | 142 |
| expr_285 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x368830 | 143 |
| expr_287 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x368830 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000276, 8), (const, 0x418, 8) | — | — |
| stmt_290 | StmtNode | load | 0x368834 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x368834 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000276, 8), (const, 0x400, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x368838 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x368840 | 148 |
| expr_297 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x368840 | 149 |
| expr_299 | ExprNode | None (ram, 0x36884c, 1), (unique, 0x2000, 1) | — | — |
| stmt_300 | StmtNode | call | 0x368848 | 150 |
| expr_301 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000276, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x368848 | 151 |
| expr_303 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xbe, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x368848 | 152 |
| expr_305 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0xbe, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x368848 | 153 |
| expr_307 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0xbe, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x36884c | 154 |
| expr_309 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x36884c | 155 |
| expr_311 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x36884c | 156 |
| expr_313 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x368854 | 157 |
| expr_315 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0xc, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x368854 | 158 |
| expr_317 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_318 | StmtNode | load | 0x36885c | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x36885c | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x418, 8) | — | — |
| stmt_322 | StmtNode | load | 0x368860 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x368860 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x400, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x368868 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (unique, 0x10000136, 8), (const, ... | — | — |
| stmt_328 | StmtNode | assignment | 0x368868 | 164 |
| expr_329 | ExprNode | (unique, 0x10000136, 8) (register, 0x4050, 8), (const, 0x7, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x368870 | 165 |
| expr_331 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x368870 | 166 |
| expr_333 | ExprNode | None (ram, 0x36887c, 1), (unique, 0x2000, 1) | — | — |
| stmt_334 | StmtNode | call | 0x368874 | 167 |
| expr_335 | ExprNode | None (ram, 0x331790, 8), (ram, 0x99a238, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x368874 | 168 |
| expr_337 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xea, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x368874 | 169 |
| expr_339 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0xea, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x368874 | 170 |
| expr_341 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0xea, 4) | — | — |
| stmt_342 | StmtNode | load | 0x36887c | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x36887c | 172 |
| expr_345 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x36887c | 173 |
| expr_347 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x36887c | 174 |
| expr_349 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x36887c | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x36887c | 176 |
| expr_353 | ExprNode | (unique, 0x1000027e, 8) (ram, 0x99a238, 8) | — | — |
| stmt_354 | StmtNode | store | 0x368884 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x368884 | 178 |
| expr_357 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xf1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x368884 | 179 |
| expr_359 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0xf1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x368884 | 180 |
| expr_361 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0xf1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x368884 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x368888 | 182 |
| expr_365 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_366 | StmtNode | store | 0x36888c | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000246, 8), (const, 0x8, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x36888c | 184 |
| expr_369 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xf4, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x36888c | 185 |
| expr_371 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0xf4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x36888c | 186 |
| expr_373 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0xf4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x36888c | 187 |
| expr_375 | ExprNode | (unique, 0x10000246, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x36888c | 188 |
| expr_377 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x36888c | 189 |
| expr_379 | ExprNode | (unique, 0x10000256, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x36888c | 190 |
| expr_381 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | store | 0x36888c | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024e, 8), (const, 0x0, 1) | — | — |
| stmt_384 | StmtNode | store | 0x36888c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | store | 0x36888c | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | load | 0x368890 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x368890 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027e, 8), (const, 0x420, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x36889c | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_394 | StmtNode | store | 0x3688a0 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3688a0 | 198 |
| expr_397 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x101, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3688a0 | 199 |
| expr_399 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x101, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3688a0 | 200 |
| expr_401 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x101, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3688a0 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027e, 8), (const, 0x420, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3688a0 | 202 |
| expr_405 | ExprNode | (unique, 0x10000286, 8) (ram, 0x99a238, 8) | — | — |
| stmt_406 | StmtNode | load | 0x3688a8 | 203 |
| expr_407 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3688a8 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_410 | StmtNode | store | 0x3688ac | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c7, 8), (unique, 0x3b200, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3688ac | 206 |
| expr_413 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x107, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3688ac | 207 |
| expr_415 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x107, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3688ac | 208 |
| expr_417 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x107, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3688ac | 209 |
| expr_419 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4048, 8) | — | — |
| stmt_420 | StmtNode | load | 0x3688b0 | 210 |
| expr_421 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3688b0 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000286, 8), (const, 0x420, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3688b4 | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_426 | StmtNode | store | 0x3688b8 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3688b8 | 214 |
| expr_429 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x112, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3688b8 | 215 |
| expr_431 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x112, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3688b8 | 216 |
| expr_433 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x112, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3688b8 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000286, 8), (const, 0x420, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3688b8 | 218 |
| expr_437 | ExprNode | (unique, 0x1000028e, 8) (ram, 0x99a238, 8) | — | — |
| stmt_438 | StmtNode | load | 0x3688c0 | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3688c0 | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3688c4 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3688c8 | 222 |
| expr_445 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x100002cf, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3688c8 | 223 |
| expr_447 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x23700, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3688c8 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 8) (unique, 0x100002d7, 8) | — | — |
| stmt_450 | StmtNode | store | 0x3688cc | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3688cc | 226 |
| expr_453 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x120, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3688cc | 227 |
| expr_455 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x120, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3688cc | 228 |
| expr_457 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x120, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3688cc | 229 |
| expr_459 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_460 | StmtNode | call | 0x3688d0 | 230 |
| expr_461 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_462 | StmtNode | assignment | 0x3688d0 | 231 |
| expr_463 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x122, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3688d0 | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x368764 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x3, 4) | exact |
| 1 | 0x368768 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffffc, 4) | inferred |
| 2 | 0x368770 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 3 | 0x368770 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 4 | 0x368778 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 5 | 0x368778 | (unique, 0x3b200, 4) = phi((unique, 0x1000029e, 4), (unique, 0x100002a2, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000029e, 4), (unique, 0x100002a2, 4) | inferred |
| 6 | 0x368778 | (unique, 0x1000029e, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000029e, 4) | (register, 0x4008, 4) | inferred |
| 7 | 0x368778 | (unique, 0x100002a2, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100002a2, 4) | (unique, 0x24300, 4) | inferred |
| 8 | 0x36877c | (unique, 0x31600, 1) = int_notequal((ram, 0x99a248, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99a248, 8), (const, 0x0, 8) | inferred |
| 9 | 0x36877c | if ((unique, 0x31600, 1)) goto (ram, 0x368788, 1) |  | (ram, 0x368788, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x368784 | (ram, 0x367fd8, 8)((const, 0x0, 8)) |  | (ram, 0x367fd8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x368784 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x38, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x38, 4) | inferred |
| 12 | 0x368784 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x38, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x38, 4) | inferred |
| 13 | 0x368784 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x38, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x38, 4) | inferred |
| 14 | 0x368788 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 15 | 0x368788 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 16 | 0x368788 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 17 | 0x368788 | (unique, 0x10000266, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000266, 8) | (ram, 0x99a238, 8) | inferred |
| 18 | 0x368794 | (unique, 0x31600, 1) = int_notequal((ram, 0x99a250, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99a250, 8), (const, 0x0, 8) | inferred |
| 19 | 0x368794 | if ((unique, 0x31600, 1)) goto (ram, 0x36884c, 1) |  | (ram, 0x36884c, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x3687a0 | (ram, 0x99a250, 8) = copy((const, 0x0, 8)) | (ram, 0x99a250, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x3687ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x3687ac | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 23 | 0x3687b0 | *((unique, 0xc000, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4) | exact |
| 24 | 0x3687b0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4c, 4) | inferred |
| 25 | 0x3687b0 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x4c, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x4c, 4) | inferred |
| 26 | 0x3687b0 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x4c, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x4c, 4) | inferred |
| 27 | 0x3687b0 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 28 | 0x3687b4 | *((unique, 0x100001e6, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x5, 1) | exact |
| 29 | 0x3687b4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4e, 4) | inferred |
| 30 | 0x3687b4 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x4e, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x4e, 4) | inferred |
| 31 | 0x3687b4 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x4e, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x4e, 4) | inferred |
| 32 | 0x3687b4 | (unique, 0x100001e6, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001e6, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 33 | 0x3687b4 | (unique, 0x100001ee, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001ee, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3687b4 | (unique, 0x100001f6, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001f6, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 35 | 0x3687b4 | (unique, 0x100001fe, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001fe, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 36 | 0x3687b4 | *((unique, 0x100001ee, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x0, 1) | exact |
| 37 | 0x3687b4 | *((unique, 0x100001f6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 1) | exact |
| 38 | 0x3687b4 | *((unique, 0x100001fe, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 1) | exact |
| 39 | 0x3687b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x3687b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000266, 8), (const, 0x420, 8) | inferred |
| 41 | 0x3687bc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 42 | 0x3687c0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 43 | 0x3687c0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x59, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x59, 4) | inferred |
| 44 | 0x3687c0 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x59, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x59, 4) | inferred |
| 45 | 0x3687c0 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x59, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x59, 4) | inferred |
| 46 | 0x3687c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000266, 8), (const, 0x420, 8) | inferred |
| 47 | 0x3687c0 | (unique, 0x1000026e, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000026e, 8) | (ram, 0x99a238, 8) | inferred |
| 48 | 0x3687c8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x3687c8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 50 | 0x3687cc | *((unique, 0x10000206, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 1) | exact |
| 51 | 0x3687cc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x60, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x60, 4) | inferred |
| 52 | 0x3687cc | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x60, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x60, 4) | inferred |
| 53 | 0x3687cc | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x60, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x60, 4) | inferred |
| 54 | 0x3687cc | (unique, 0x10000206, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000206, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 55 | 0x3687cc | (unique, 0x1000020e, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000020e, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 56 | 0x3687cc | (unique, 0x10000216, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000216, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 57 | 0x3687cc | (unique, 0x1000021e, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000021e, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 58 | 0x3687cc | (unique, 0x10000226, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000226, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 59 | 0x3687cc | (unique, 0x1000022e, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x1000022e, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 60 | 0x3687cc | (unique, 0x10000236, 8) = ptradd((register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000236, 8) | (register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 61 | 0x3687cc | (unique, 0x1000023e, 8) = ptradd((register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x1000023e, 8) | (register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3687cc | *((unique, 0x1000020e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000020e, 8), (const, 0x0, 1) | exact |
| 63 | 0x3687cc | *((unique, 0x10000216, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000216, 8), (const, 0x0, 1) | exact |
| 64 | 0x3687cc | *((unique, 0x1000021e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0x0, 1) | exact |
| 65 | 0x3687cc | *((unique, 0x10000226, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x0, 1) | exact |
| 66 | 0x3687cc | *((unique, 0x1000022e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022e, 8), (const, 0x0, 1) | exact |
| 67 | 0x3687cc | *((unique, 0x10000236, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000236, 8), (const, 0x0, 1) | exact |
| 68 | 0x3687cc | *((unique, 0x1000023e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x0, 1) | exact |
| 69 | 0x3687d0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x3687d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026e, 8), (const, 0x420, 8) | inferred |
| 71 | 0x3687d4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 72 | 0x3687d8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 73 | 0x3687d8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6b, 4) | inferred |
| 74 | 0x3687d8 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x6b, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x6b, 4) | inferred |
| 75 | 0x3687d8 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x6b, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x6b, 4) | inferred |
| 76 | 0x3687d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026e, 8), (const, 0x420, 8) | inferred |
| 77 | 0x3687d8 | (unique, 0x10000276, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000276, 8) | (ram, 0x99a238, 8) | inferred |
| 78 | 0x3687e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x3687e0 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 80 | 0x3687e4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 81 | 0x3687e4 | if ((unique, 0x31500, 1)) goto (ram, 0x3687f0, 1) |  | (ram, 0x3687f0, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x3687e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x3687e8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 84 | 0x3687ec | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x3687ec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x76, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x76, 4) | inferred |
| 86 | 0x3687ec | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x76, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x76, 4) | inferred |
| 87 | 0x3687ec | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x76, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x76, 4) | inferred |
| 88 | 0x3687f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x3687f0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 90 | 0x3687f0 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 91 | 0x3687f0 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 92 | 0x3687f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000276, 8), (const, 0x420, 8) | inferred |
| 93 | 0x3687f4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x3687f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000276, 8), (const, 0x418, 8) | inferred |
| 95 | 0x3687f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000276, 8), (const, 0x418, 8) | inferred |
| 96 | 0x3687fc | (register, 0x4048, 8) = (unique, 0x100002b6, 8) - (unique, 0x100002be, 8) | (register, 0x4048, 8) | (unique, 0x100002b6, 8), (unique, 0x100002be, 8) | exact |
| 97 | 0x3687fc | (unique, 0x100002b6, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002b6, 8) | (register, 0x4048, 8) | inferred |
| 98 | 0x3687fc | (unique, 0x100002be, 8) = cast((register, 0x4050, 8)) | (unique, 0x100002be, 8) | (register, 0x4050, 8) | inferred |
| 99 | 0x368800 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 100 | 0x368800 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 101 | 0x368800 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 102 | 0x368800 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 103 | 0x368804 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 104 | 0x368808 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 105 | 0x368808 | (unique, 0x100002c6, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002c6, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 106 | 0x368808 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 107 | 0x368808 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 108 | 0x368808 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 109 | 0x368808 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 110 | 0x368808 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8f, 4) | inferred |
| 111 | 0x368808 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 112 | 0x368808 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x8f, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x8f, 4) | inferred |
| 113 | 0x368808 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 114 | 0x368808 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x8f, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x8f, 4) | inferred |
| 115 | 0x368808 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 116 | 0x368808 | (unique, 0x71b00, 1) = cast((unique, 0x100002c6, 1)) | (unique, 0x71b00, 1) | (unique, 0x100002c6, 1) | inferred |
| 117 | 0x36880c | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 118 | 0x36880c | if ((unique, 0x31300, 1)) goto (ram, 0x368800, 1) |  | (ram, 0x368800, 1), (unique, 0x31300, 1) | inferred |
| 119 | 0x368810 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x368810 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000276, 8), (const, 0x3e9, 8) | inferred |
| 121 | 0x368814 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 122 | 0x368814 | if ((unique, 0x31500, 1)) goto (ram, 0x368820, 1) |  | (ram, 0x368820, 1), (unique, 0x31500, 1) | inferred |
| 123 | 0x368818 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x368818 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000276, 8), (const, 0x3f0, 8) | inferred |
| 125 | 0x36881c | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x36881c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x9c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x9c, 4) | inferred |
| 127 | 0x36881c | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x9c, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x9c, 4) | inferred |
| 128 | 0x36881c | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x9c, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x9c, 4) | inferred |
| 129 | 0x368820 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 130 | 0x368820 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 131 | 0x368820 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 132 | 0x368820 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 133 | 0x368820 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000276, 8), (const, 0x3e8, 8) | inferred |
| 134 | 0x368824 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 135 | 0x368824 | if ((unique, 0x31300, 1)) goto (ram, 0x368830, 1) |  | (ram, 0x368830, 1), (unique, 0x31300, 1) | inferred |
| 136 | 0x36882c | (ram, 0x32a5a0, 8)((unique, 0x10000276, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000276, 8) | inferred |
| 137 | 0x36882c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa4, 4) | inferred |
| 138 | 0x36882c | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0xa4, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0xa4, 4) | inferred |
| 139 | 0x36882c | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0xa4, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0xa4, 4) | inferred |
| 140 | 0x368830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x368830 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 142 | 0x368830 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 143 | 0x368830 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 144 | 0x368830 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000276, 8), (const, 0x418, 8) | inferred |
| 145 | 0x368834 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x368834 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000276, 8), (const, 0x400, 8) | inferred |
| 147 | 0x368838 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 148 | 0x368840 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 149 | 0x368840 | if ((unique, 0x2000, 1)) goto (ram, 0x36884c, 1) |  | (ram, 0x36884c, 1), (unique, 0x2000, 1) | inferred |
| 150 | 0x368848 | (ram, 0x331790, 8)((unique, 0x10000276, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000276, 8) | inferred |
| 151 | 0x368848 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xbe, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xbe, 4) | inferred |
| 152 | 0x368848 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0xbe, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0xbe, 4) | inferred |
| 153 | 0x368848 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0xbe, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0xbe, 4) | inferred |
| 154 | 0x36884c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 155 | 0x36884c | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 156 | 0x36884c | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 157 | 0x368854 | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0xc, 4) | exact |
| 158 | 0x368854 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 159 | 0x36885c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x36885c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x418, 8) | inferred |
| 161 | 0x368860 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x368860 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x400, 8) | inferred |
| 163 | 0x368868 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000136, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x10000136, 8), (const, 0x1, 8) | inferred |
| 164 | 0x368868 | (unique, 0x10000136, 8) = (register, 0x4050, 8) + (const, 0x7, 8) | (unique, 0x10000136, 8) | (register, 0x4050, 8), (const, 0x7, 8) | exact |
| 165 | 0x368870 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 166 | 0x368870 | if ((unique, 0x2000, 1)) goto (ram, 0x36887c, 1) |  | (ram, 0x36887c, 1), (unique, 0x2000, 1) | inferred |
| 167 | 0x368874 | (ram, 0x331790, 8)((ram, 0x99a238, 8)) |  | (ram, 0x331790, 8), (ram, 0x99a238, 8) | inferred |
| 168 | 0x368874 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xea, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xea, 4) | inferred |
| 169 | 0x368874 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0xea, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0xea, 4) | inferred |
| 170 | 0x368874 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0xea, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0xea, 4) | inferred |
| 171 | 0x36887c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x36887c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 173 | 0x36887c | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 174 | 0x36887c | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 175 | 0x36887c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 176 | 0x36887c | (unique, 0x1000027e, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000027e, 8) | (ram, 0x99a238, 8) | inferred |
| 177 | 0x368884 | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 178 | 0x368884 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xf1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xf1, 4) | inferred |
| 179 | 0x368884 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0xf1, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0xf1, 4) | inferred |
| 180 | 0x368884 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0xf1, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0xf1, 4) | inferred |
| 181 | 0x368884 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 182 | 0x368888 | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 183 | 0x36888c | *((unique, 0x10000246, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000246, 8), (const, 0x8, 1) | exact |
| 184 | 0x36888c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xf4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xf4, 4) | inferred |
| 185 | 0x36888c | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0xf4, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0xf4, 4) | inferred |
| 186 | 0x36888c | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0xf4, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0xf4, 4) | inferred |
| 187 | 0x36888c | (unique, 0x10000246, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000246, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 188 | 0x36888c | (unique, 0x1000024e, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000024e, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 189 | 0x36888c | (unique, 0x10000256, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000256, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 190 | 0x36888c | (unique, 0x1000025e, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000025e, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 191 | 0x36888c | *((unique, 0x1000024e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000024e, 8), (const, 0x0, 1) | exact |
| 192 | 0x36888c | *((unique, 0x10000256, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x0, 1) | exact |
| 193 | 0x36888c | *((unique, 0x1000025e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 1) | exact |
| 194 | 0x368890 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x368890 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027e, 8), (const, 0x420, 8) | inferred |
| 196 | 0x36889c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 197 | 0x3688a0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 198 | 0x3688a0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x101, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x101, 4) | inferred |
| 199 | 0x3688a0 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x101, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x101, 4) | inferred |
| 200 | 0x3688a0 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x101, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x101, 4) | inferred |
| 201 | 0x3688a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027e, 8), (const, 0x420, 8) | inferred |
| 202 | 0x3688a0 | (unique, 0x10000286, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000286, 8) | (ram, 0x99a238, 8) | inferred |
| 203 | 0x3688a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x3688a8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 205 | 0x3688ac | *((unique, 0x100002c7, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c7, 8), (unique, 0x3b200, 4) | exact |
| 206 | 0x3688ac | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x107, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x107, 4) | inferred |
| 207 | 0x3688ac | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x107, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x107, 4) | inferred |
| 208 | 0x3688ac | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x107, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x107, 4) | inferred |
| 209 | 0x3688ac | (unique, 0x100002c7, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002c7, 8) | (register, 0x4048, 8) | inferred |
| 210 | 0x3688b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x3688b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000286, 8), (const, 0x420, 8) | inferred |
| 212 | 0x3688b4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 213 | 0x3688b8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 214 | 0x3688b8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x112, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x112, 4) | inferred |
| 215 | 0x3688b8 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x112, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x112, 4) | inferred |
| 216 | 0x3688b8 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x112, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x112, 4) | inferred |
| 217 | 0x3688b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000286, 8), (const, 0x420, 8) | inferred |
| 218 | 0x3688b8 | (unique, 0x1000028e, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000028e, 8) | (ram, 0x99a238, 8) | inferred |
| 219 | 0x3688c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x3688c0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 221 | 0x3688c4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 222 | 0x3688c8 | (unique, 0x100002d7, 8) = int_and((unique, 0x100002cf, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100002cf, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 223 | 0x3688c8 | (unique, 0x100002cf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002cf, 8) | (unique, 0x23700, 8) | inferred |
| 224 | 0x3688c8 | (register, 0x4000, 8) = cast((unique, 0x100002d7, 8)) | (register, 0x4000, 8) | (unique, 0x100002d7, 8) | inferred |
| 225 | 0x3688cc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 226 | 0x3688cc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x120, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x120, 4) | inferred |
| 227 | 0x3688cc | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x120, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x120, 4) | inferred |
| 228 | 0x3688cc | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x120, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x120, 4) | inferred |
| 229 | 0x3688cc | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 230 | 0x3688d0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 231 | 0x3688d0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x122, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x122, 4) | inferred |
| 232 | 0x3688d0 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x122, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x122, 4) | inferred |
| 233 | 0x3688d0 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x122, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x122, 4) | inferred |
| 234 | 0x3688d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x3688d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028e, 8), (const, 0x420, 8) | inferred |
| 236 | 0x3688d8 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x7, 8) | exact |
| 237 | 0x3688dc | (register, 0x4040, 8) = int_and((unique, 0x23700, 8), (const, 0x1fffffff8, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (const, 0x1fffffff8, 8) | inferred |
| 238 | 0x3688e0 | (register, 0x108, 1) = int_notequal((unique, 0x1000007b, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x1000007b, 4), (const, 0x0, 4) | inferred |
| 239 | 0x3688e0 | (unique, 0x1000007b, 4) = int_and((register, 0x4008, 4), (const, 0x7, 4)) | (unique, 0x1000007b, 4) | (register, 0x4008, 4), (const, 0x7, 4) | inferred |
| 240 | 0x3688e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 241 | 0x3688e4 | (unique, 0x3b500, 8) = phi((unique, 0x100002a6, 8), (unique, 0x100002ae, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a6, 8), (unique, 0x100002ae, 8) | inferred |
| 242 | 0x3688e4 | (unique, 0x100002a6, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100002a6, 8) | (register, 0x40a0, 8) | inferred |
| 243 | 0x3688e4 | (unique, 0x100002ae, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002ae, 8) | (register, 0x4040, 8) | inferred |
| 244 | 0x3688e8 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 245 | 0x3688ec | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 246 | 0x3688ec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x140, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x140, 4) | inferred |
| 247 | 0x3688ec | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x140, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x140, 4) | inferred |
| 248 | 0x3688ec | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x140, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x140, 4) | inferred |
| 249 | 0x3688ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028e, 8), (const, 0x420, 8) | inferred |
| 250 | 0x3688ec | (unique, 0x10000296, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000296, 8) | (ram, 0x99a238, 8) | inferred |
| 251 | 0x3688f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 252 | 0x3688f4 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 253 | 0x3688f8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 254 | 0x3688f8 | if ((unique, 0x31500, 1)) goto (ram, 0x368904, 1) |  | (ram, 0x368904, 1), (unique, 0x31500, 1) | inferred |
| 255 | 0x3688fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x3688fc | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 257 | 0x368900 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 258 | 0x368900 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x14b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x14b, 4) | inferred |
| 259 | 0x368900 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x14b, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x14b, 4) | inferred |
| 260 | 0x368900 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x14b, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x14b, 4) | inferred |
| 261 | 0x368904 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x368904 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 263 | 0x368904 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 264 | 0x368904 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 265 | 0x368904 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000296, 8), (const, 0x420, 8) | inferred |
| 266 | 0x368908 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x368908 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000296, 8), (const, 0x418, 8) | inferred |
| 268 | 0x36890c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000296, 8), (const, 0x418, 8) | inferred |
| 269 | 0x368910 | (register, 0x4048, 8) = (unique, 0x100002df, 8) - (unique, 0x100002e7, 8) | (register, 0x4048, 8) | (unique, 0x100002df, 8), (unique, 0x100002e7, 8) | exact |
| 270 | 0x368910 | (unique, 0x100002df, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002df, 8) | (register, 0x4048, 8) | inferred |
| 271 | 0x368910 | (unique, 0x100002e7, 8) = cast((register, 0x4050, 8)) | (unique, 0x100002e7, 8) | (register, 0x4050, 8) | inferred |
| 272 | 0x368914 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 273 | 0x368914 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 274 | 0x368914 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 275 | 0x368914 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 276 | 0x368918 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 277 | 0x36891c | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 278 | 0x36891c | (unique, 0x100002ef, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002ef, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 279 | 0x36891c | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 280 | 0x36891c | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 281 | 0x36891c | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 282 | 0x36891c | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 283 | 0x36891c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x164, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x164, 4) | inferred |
| 284 | 0x36891c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 285 | 0x36891c | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x164, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x164, 4) | inferred |
| 286 | 0x36891c | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 287 | 0x36891c | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x164, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x164, 4) | inferred |
| 288 | 0x36891c | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 289 | 0x36891c | (unique, 0x71b00, 1) = cast((unique, 0x100002ef, 1)) | (unique, 0x71b00, 1) | (unique, 0x100002ef, 1) | inferred |
| 290 | 0x368920 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 291 | 0x368920 | if ((unique, 0x31300, 1)) goto (ram, 0x368914, 1) |  | (ram, 0x368914, 1), (unique, 0x31300, 1) | inferred |
| 292 | 0x368924 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 293 | 0x368924 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000296, 8), (const, 0x3e9, 8) | inferred |
| 294 | 0x368928 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 295 | 0x368928 | if ((unique, 0x31500, 1)) goto (ram, 0x368934, 1) |  | (ram, 0x368934, 1), (unique, 0x31500, 1) | inferred |
| 296 | 0x36892c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 297 | 0x36892c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000296, 8), (const, 0x3f0, 8) | inferred |
| 298 | 0x368930 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 299 | 0x368930 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x171, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x171, 4) | inferred |
| 300 | 0x368930 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x171, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x171, 4) | inferred |
| 301 | 0x368930 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x171, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x171, 4) | inferred |
| 302 | 0x368934 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 303 | 0x368934 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 304 | 0x368934 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 305 | 0x368934 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 306 | 0x368934 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000296, 8), (const, 0x3e8, 8) | inferred |
| 307 | 0x368938 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 308 | 0x368938 | if ((unique, 0x31300, 1)) goto (ram, 0x368944, 1) |  | (ram, 0x368944, 1), (unique, 0x31300, 1) | inferred |
| 309 | 0x368940 | (ram, 0x32a5a0, 8)((unique, 0x10000296, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000296, 8) | inferred |
| 310 | 0x368940 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x179, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x179, 4) | inferred |
| 311 | 0x368940 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x179, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x179, 4) | inferred |
| 312 | 0x368940 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x179, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x179, 4) | inferred |
| 313 | 0x368944 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 314 | 0x368944 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 315 | 0x368944 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 316 | 0x368944 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 317 | 0x368944 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000296, 8), (const, 0x418, 8) | inferred |
| 318 | 0x368948 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 319 | 0x368948 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000296, 8), (const, 0x400, 8) | inferred |
| 320 | 0x36894c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 321 | 0x368954 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 322 | 0x368954 | if ((unique, 0x2000, 1)) goto (ram, 0x36896c, 1) |  | (ram, 0x36896c, 1), (unique, 0x2000, 1) | inferred |
| 323 | 0x368968 | (ram, 0x331790, 8)((unique, 0x10000296, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000296, 8) | inferred |
| 324 | 0x368968 | return  |  | (const, 0x0, 8) | inferred |
| 325 | 0x368968 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1a5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1a5, 4) | inferred |
| 326 | 0x368968 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 327 | 0x368968 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x1a5, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x1a5, 4) | inferred |
| 328 | 0x368968 | (ram, 0x99a248, 8) = copy((ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8) | inferred |
| 329 | 0x368968 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x1a5, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x1a5, 4) | inferred |
| 330 | 0x368968 | (ram, 0x99a250, 8) = copy((ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8) | inferred |
| 331 | 0x368978 | return  |  | (const, 0x0, 8) | inferred |
| 332 | 0x368978 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 333 | 0x368978 | (ram, 0x99a248, 8) = copy((ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8) | inferred |
| 334 | 0x368978 | (ram, 0x99a250, 8) = copy((ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x368748\n0x368778"]
    BB1["Block 1\n0x368778\n0x368778"]
    BB2["Block 2\n0x368778\n0x36877c"]
    BB3["Block 3\n0x368780\n0x368784"]
    BB4["Block 4\n0x368788\n0x368794"]
    BB5["Block 5\n0x368798\n0x3687e4"]
    BB6["Block 6\n0x3687e8\n0x3687ec"]
    BB7["Block 7\n0x3687f0\n0x3687fc"]
    BB8["Block 8\n0x368800\n0x368808"]
    BB9["Block 9\n0x368808\n0x368808"]
    BB10["Block 10\n0x368808\n0x36880c"]
    BB11["Block 11\n0x368810\n0x368814"]
    BB12["Block 12\n0x368818\n0x36881c"]
    BB13["Block 13\n0x368820\n0x368824"]
    BB14["Block 14\n0x368828\n0x36882c"]
    BB15["Block 15\n0x368830\n0x368840"]
    BB16["Block 16\n0x368844\n0x368848"]
    BB17["Block 17\n0x36884c\n0x368870"]
    BB18["Block 18\n0x368874\n0x368878"]
    BB19["Block 19\n0x36887c\n0x3688e4"]
    BB20["Block 20\n0x3688e4\n0x3688e4"]
    BB21["Block 21\n0x3688e4\n0x3688f8"]
    BB22["Block 22\n0x3688fc\n0x368900"]
    BB23["Block 23\n0x368904\n0x368910"]
    BB24["Block 24\n0x368914\n0x36891c"]
    BB25["Block 25\n0x36891c\n0x36891c"]
    BB26["Block 26\n0x36891c\n0x368920"]
    BB27["Block 27\n0x368924\n0x368928"]
    BB28["Block 28\n0x36892c\n0x368930"]
    BB29["Block 29\n0x368934\n0x368938"]
    BB30["Block 30\n0x36893c\n0x368940"]
    BB31["Block 31\n0x368944\n0x368954"]
    BB32["Block 32\n0x36896c\n0x368978"]
    BB33["Block 33\n0x368958\n0x368968"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB24
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x368748 | 0x368778 | 0 | 2 |
| 1 | 0x368778 | 0x368778 | 1 | 1 |
| 2 | 0x368778 | 0x36877c | 2 | 2 |
| 3 | 0x368780 | 0x368784 | 1 | 1 |
| 4 | 0x368788 | 0x368794 | 2 | 2 |
| 5 | 0x368798 | 0x3687e4 | 1 | 2 |
| 6 | 0x3687e8 | 0x3687ec | 1 | 1 |
| 7 | 0x3687f0 | 0x3687fc | 2 | 1 |
| 8 | 0x368800 | 0x368808 | 2 | 2 |
| 9 | 0x368808 | 0x368808 | 1 | 1 |
| 10 | 0x368808 | 0x36880c | 2 | 2 |
| 11 | 0x368810 | 0x368814 | 1 | 2 |
| 12 | 0x368818 | 0x36881c | 1 | 1 |
| 13 | 0x368820 | 0x368824 | 2 | 2 |
| 14 | 0x368828 | 0x36882c | 1 | 1 |
| 15 | 0x368830 | 0x368840 | 2 | 2 |
| 16 | 0x368844 | 0x368848 | 1 | 1 |
| 17 | 0x36884c | 0x368870 | 3 | 2 |
| 18 | 0x368874 | 0x368878 | 1 | 1 |
| 19 | 0x36887c | 0x3688e4 | 2 | 2 |
| 20 | 0x3688e4 | 0x3688e4 | 1 | 1 |
| 21 | 0x3688e4 | 0x3688f8 | 2 | 2 |
| 22 | 0x3688fc | 0x368900 | 1 | 1 |
| 23 | 0x368904 | 0x368910 | 2 | 1 |
| 24 | 0x368914 | 0x36891c | 2 | 2 |
| 25 | 0x36891c | 0x36891c | 1 | 1 |
| 26 | 0x36891c | 0x368920 | 2 | 2 |
| 27 | 0x368924 | 0x368928 | 1 | 2 |
| 28 | 0x36892c | 0x368930 | 1 | 1 |
| 29 | 0x368934 | 0x368938 | 2 | 2 |
| 30 | 0x36893c | 0x368940 | 1 | 1 |
| 31 | 0x368944 | 0x368954 | 2 | 2 |
| 32 | 0x36896c | 0x368978 | 1 | 0 |
| 33 | 0x368958 | 0x368968 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x368748\n0x36877f"]
    BB1["Block 1\n0x368780\n0x368787"]
    BB2["Block 2\n0x368788\n0x368797"]
    BB3["Block 3\n0x368798\n0x3687e7"]
    BB4["Block 4\n0x3687e8\n0x3687ef"]
    BB5["Block 5\n0x3687f0\n0x3687ff"]
    BB6["Block 6\n0x368800\n0x36880f"]
    BB7["Block 7\n0x368810\n0x368817"]
    BB8["Block 8\n0x368818\n0x36881f"]
    BB9["Block 9\n0x368820\n0x368827"]
    BB10["Block 10\n0x368828\n0x36882f"]
    BB11["Block 11\n0x368830\n0x368843"]
    BB12["Block 12\n0x368844\n0x36884b"]
    BB13["Block 13\n0x36884c\n0x368873"]
    BB14["Block 14\n0x368874\n0x36887b"]
    BB15["Block 15\n0x36887c\n0x3688fb"]
    BB16["Block 16\n0x3688fc\n0x368903"]
    BB17["Block 17\n0x368904\n0x368913"]
    BB18["Block 18\n0x368914\n0x368923"]
    BB19["Block 19\n0x368924\n0x36892b"]
    BB20["Block 20\n0x36892c\n0x368933"]
    BB21["Block 21\n0x368934\n0x36893b"]
    BB22["Block 22\n0x36893c\n0x368943"]
    BB23["Block 23\n0x368944\n0x368957"]
    BB24["Block 24\n0x368958\n0x36896b"]
    BB25["Block 25\n0x36896c\n0x36897b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x368748 | 0x36877f | 14 |
| 1 | 0x368780 | 0x368787 | 2 |
| 2 | 0x368788 | 0x368797 | 4 |
| 3 | 0x368798 | 0x3687e7 | 20 |
| 4 | 0x3687e8 | 0x3687ef | 2 |
| 5 | 0x3687f0 | 0x3687ff | 4 |
| 6 | 0x368800 | 0x36880f | 4 |
| 7 | 0x368810 | 0x368817 | 2 |
| 8 | 0x368818 | 0x36881f | 2 |
| 9 | 0x368820 | 0x368827 | 2 |
| 10 | 0x368828 | 0x36882f | 2 |
| 11 | 0x368830 | 0x368843 | 5 |
| 12 | 0x368844 | 0x36884b | 2 |
| 13 | 0x36884c | 0x368873 | 10 |
| 14 | 0x368874 | 0x36887b | 2 |
| 15 | 0x36887c | 0x3688fb | 32 |
| 16 | 0x3688fc | 0x368903 | 2 |
| 17 | 0x368904 | 0x368913 | 4 |
| 18 | 0x368914 | 0x368923 | 4 |
| 19 | 0x368924 | 0x36892b | 2 |
| 20 | 0x36892c | 0x368933 | 2 |
| 21 | 0x368934 | 0x36893b | 2 |
| 22 | 0x36893c | 0x368943 | 2 |
| 23 | 0x368944 | 0x368957 | 5 |
| 24 | 0x368958 | 0x36896b | 5 |
| 25 | 0x36896c | 0x36897b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 17 | 18 |
| 17 | 19 |
| 21 | 22 |
| 21 | 23 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | size | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x367fd8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001e6, 8) |
| global_write | addr: (unique, 0x100001ee, 8) |
| global_write | addr: (unique, 0x100001f6, 8) |
| global_write | addr: (unique, 0x100001fe, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000206, 8) |
| global_write | addr: (unique, 0x1000020e, 8) |
| global_write | addr: (unique, 0x10000216, 8) |
| global_write | addr: (unique, 0x1000021e, 8) |
| global_write | addr: (unique, 0x10000226, 8) |
| global_write | addr: (unique, 0x1000022e, 8) |
| global_write | addr: (unique, 0x10000236, 8) |
| global_write | addr: (unique, 0x1000023e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000246, 8) |
| global_write | addr: (unique, 0x1000024e, 8) |
| global_write | addr: (unique, 0x10000256, 8) |
| global_write | addr: (unique, 0x1000025e, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    Set["Set"]
    Set_caller["Set"]
    Set_caller --> Set
    Apply_callee["Apply"]
    Set -->|"call"| Apply_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    Set -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    Set -->|"call"| None_callee
    None_callee[""]
    Set -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Set -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    Set -->|"call"| Process_callee
    Flush_callee["Flush"]
    Set -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Set -->|"call"| Flush_callee
    memcpy_callee["memcpy"]
    Set -->|"call"| memcpy_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    Set -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    Set -->|"call"| None_callee
    None_callee[""]
    Set -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Set -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    Set -->|"call"| Process_callee
    Flush_callee["Flush"]
    Set -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Set` | `RQIndexBuffer` | `0x32bd70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Apply` | `RQVertexState` | `0x367fd8` | `0x368784` | No | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3687ec` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x368808` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x368808` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x36881c` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x36882c` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x368848` | No | Yes | Flush |
| `Flush` | `RenderQueue` | `0x331790` | `0x368874` | No | Yes | Flush |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3688d0` | No | Yes | memcpy |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x368900` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x36891c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x36891c` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x368930` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x368940` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x368968` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946f68` | — | — | DATA | No | Yes |
| `0x32bd7c` | RQIndexBuffer::Set | RQIndexBuffer | COMPUTED_CALL | Yes | Yes |
| `0x868648` | — | — | INDIRECTION | No | Yes |
| `0x88e3c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQIndexBuffer::Set | RQIndexBuffer | WRITE | Yes | Yes |

## Class Context: `RQIndexBuffer`

```mermaid
classDiagram
    class RQIndexBuffer {
        _func_int * * _vptr$RQIndexBuffer
        RQIndexBufferFormat format
        Delete()
        Create()
        SetSafe()
        Set()
        Set()
    }
    note "No inheritance relations found"
```

