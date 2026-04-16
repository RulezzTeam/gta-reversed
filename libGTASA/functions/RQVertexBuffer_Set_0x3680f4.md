# Function: `Set`

> **Qualified Name:** `RQVertexBuffer::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3680f4` |
| **Signature** | `void Set(void * data, uint size, _func_void * QueueCPUData)` |
| **Return Type** | `void` |
| **Namespace** | `RQVertexBuffer` |
| **Class** | `RQVertexBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x3680f4` .. `0x368327` |

## Function Metadata

**Comment:**

RQBuffer.cpp:58
DWARF DIE: bd81d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3680f4
 * Qualified namespace: RQVertexBuffer
 * Class / struct (namespace): RQVertexBuffer
 * Signature: void Set(void * data, uint size, _func_void * QueueCPUData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Apply @ 0x367fd8 | RQVertexState
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: _func_void * | _func_void
 * TYPE: char | char
 * TYPE: ulong | ulong
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: bool | bool
 * TYPE: void * | void
 */

/* RQBuffer.cpp:58
   DWARF DIE: bd81d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQVertexBuffer::Set(void *data,uint size,_func_void *QueueCPUData)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  ulong __n;
  
  __n = (ulong)size;
  if (RQVertexState::curState != (RQVertexState *)0x0) {
    RQVertexState::Apply((RQVertexState *)0x0);
  }
  pRVar4 = renderQueue;
  if (curBuffer != (RQVertexBuffer *)0x0) {
    curBuffer = (RQVertexBuffer *)0x0;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar5 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqVertexBufferSelect;
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
    pRVar4 = renderQueue;
                    /* Begin: lexical_block_1
                       Unresolved local var: RQVertexBuffer * send@[???] */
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
  }
                    /* Begin: inline void PrepareFor(RenderQueue * this, uint size)
                       Begin: inline bool HasFree(RenderQueue * this, uint size) */
  if (renderQueue->queueEnd < renderQueue->mainPointer + (ulong)(size + 0x18) + 7) {
    RenderQueue::Flush(renderQueue);
  }
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar5 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqVertexBufferCPU;
  pcVar5[0] = '\x03';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(uint *)renderQueue->mainWorkPointer = size;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
  if (QueueCPUData == (_func_void *)0x0) {
                    /* Begin: inline void QueueDataAligned(RenderQueue * this, void * data, uint
                       bytes) */
    pcVar5 = (char *)((ulong)(renderQueue->mainWorkPointer + 7) & 0xfffffffffffffff8);
    renderQueue->mainWorkPointer = pcVar5;
    memcpy(pcVar5,data,__n);
    if ((size & 7) != 0) {
      __n = __n + 7 & 0x1fffffff8;
    }
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + __n;
  }
  else {
    (*QueueCPUData)();
  }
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
  bufferChanged = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x368110` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x36811c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99a248, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x36811c` | **CBRANCH** | `` | `(ram, 0x368128, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x368124` | **CALL** | `` | `(ram, 0x367fd8, 8), (const, 0x0, 8)` | Direct function call |
| 4 | `0x368124` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x368124` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x368124` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x368124` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x368128` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x368128` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x368128` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x368128` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x368128` | **COPY** | `(unique, 0x1000026e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 13 | `0x368134` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99a240, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x368134` | **CBRANCH** | `` | `(ram, 0x3681e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x368140` | **COPY** | `(ram, 0x99a240, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x368148` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x368148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x36814c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x36814c` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x36814c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x36814c` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x36814c` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x36814c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x368150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x368150` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x368150` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x368150` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x368150` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x368150` | **PTRADD** | `(unique, 0x100001ee, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x368150` | **PTRADD** | `(unique, 0x100001f6, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x368150` | **PTRADD** | `(unique, 0x100001fe, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x368150` | **PTRADD** | `(unique, 0x10000206, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x368150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x368150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x368150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x368154` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x368154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x368158` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x36815c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 40 | `0x36815c` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x36815c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x36815c` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x36815c` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x36815c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x36815c` | **COPY** | `(unique, 0x10000276, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 46 | `0x368164` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x368164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x368168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x368168` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x368168` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x368168` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x368168` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x368168` | **PTRADD** | `(unique, 0x1000020e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x368168` | **PTRADD** | `(unique, 0x10000216, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x368168` | **PTRADD** | `(unique, 0x1000021e, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x368168` | **PTRADD** | `(unique, 0x10000226, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x368168` | **PTRADD** | `(unique, 0x1000022e, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x368168` | **PTRADD** | `(unique, 0x10000236, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x368168` | **PTRADD** | `(unique, 0x1000023e, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x368168` | **PTRADD** | `(unique, 0x10000246, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x368168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000216, 8), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x368168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x368168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x368168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022e, 8), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x368168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000236, 8), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x368168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x368168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000246, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x36816c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x36816c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000276, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x368170` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x368174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 72 | `0x368174` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x368174` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x368174` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x368174` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x368174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000276, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x368174` | **COPY** | `(unique, 0x1000027e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 78 | `0x36817c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x36817c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x368180` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x368180` | **CBRANCH** | `` | `(ram, 0x36818c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x368184` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x368184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x368188` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x368188` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x368188` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x368188` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x368188` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x36818c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x36818c` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x36818c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x36818c` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x36818c` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x36818c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x368190` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x368190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027e, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x368194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000027e, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x368198` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100002b6, 8), (unique, 0x100002be, 8)` | Integer subtraction |
| 99 | `0x368198` | **CAST** | `(unique, 0x100002b6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 100 | `0x368198` | **CAST** | `(unique, 0x100002be, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 101 | `0x36819c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 102 | `0x36819c` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x36819c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x36819c` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x36819c` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3681a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3681a4` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 108 | `0x3681a4` | **CALLOTHER** | `(unique, 0x100002c6, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 109 | `0x3681a4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3681a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 111 | `0x3681a4` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 112 | `0x3681a4` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3681a4` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3681a4` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3681a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3681a4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3681a4` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3681a4` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3681a4` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3681a4` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3681a4` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100002c6, 1)` | Type cast without changing bit representation |
| 122 | `0x3681a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 123 | `0x3681a8` | **CBRANCH** | `` | `(ram, 0x36819c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 124 | `0x3681ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x3681ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027e, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3681b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 127 | `0x3681b0` | **CBRANCH** | `` | `(ram, 0x3681bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 128 | `0x3681b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x3681b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027e, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3681b8` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x3681b8` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3681b8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3681b8` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3681b8` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3681bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x3681bc` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3681bc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3681bc` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3681bc` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3681bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027e, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3681c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 142 | `0x3681c0` | **CBRANCH** | `` | `(ram, 0x3681cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 143 | `0x3681c8` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000027e, 8)` | Direct function call |
| 144 | `0x3681c8` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3681c8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3681c8` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3681c8` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3681cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x3681cc` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3681cc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3681cc` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3681cc` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3681cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027e, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3681d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x3681d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027e, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3681d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3681dc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 158 | `0x3681dc` | **CBRANCH** | `` | `(ram, 0x3681e8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 159 | `0x3681e4` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000027e, 8)` | Direct function call |
| 160 | `0x3681e4` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3681e4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3681e4` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3681e4` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3681e8` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3681e8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3681e8` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3681e8` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3681f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x18, 4)` | Integer addition |
| 169 | `0x3681f0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 170 | `0x3681f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x3681f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3681fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x3681fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x368204` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x1000013e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x368204` | **INT_ADD** | `(unique, 0x1000013e, 8)` | `(register, 0x4050, 8), (const, 0x7, 8)` | Integer addition |
| 176 | `0x36820c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 177 | `0x36820c` | **CBRANCH** | `` | `(ram, 0x368218, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 178 | `0x368210` | **CALL** | `` | `(ram, 0x331790, 8), (ram, 0x99a238, 8)` | Direct function call |
| 179 | `0x368210` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x368210` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x368210` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x368210` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x368218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x368218` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x368218` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x368218` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x368218` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x368218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x368218` | **COPY** | `(unique, 0x10000286, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 190 | `0x368220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 191 | `0x368220` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x368220` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x368220` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x368220` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x368220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x368224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8), (const, 0x3, 1)` | Store value to memory address |
| 197 | `0x368224` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x368224` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x368224` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x368224` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x368224` | **PTRADD** | `(unique, 0x1000024e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x368224` | **PTRADD** | `(unique, 0x10000256, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x368224` | **PTRADD** | `(unique, 0x1000025e, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x368224` | **PTRADD** | `(unique, 0x10000266, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x368224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x0, 1)` | Store value to memory address |
| 206 | `0x368224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 1)` | Store value to memory address |
| 207 | `0x368224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000266, 8), (const, 0x0, 1)` | Store value to memory address |
| 208 | `0x368228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x368228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000286, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x36822c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x368230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 212 | `0x368230` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x368230` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x368230` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x368230` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x368230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000286, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x368230` | **COPY** | `(unique, 0x1000028e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 218 | `0x368238` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x368238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x36823c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c7, 8), (register, 0x4008, 4)` | Store value to memory address |
| 221 | `0x36823c` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x36823c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x36823c` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x36823c` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x36823c` | **CAST** | `(unique, 0x100002c7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 226 | `0x368240` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x368240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x368244` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x368248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 230 | `0x368248` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x368248` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x368248` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x368248` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x368248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x368248` | **COPY** | `(unique, 0x10000296, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 236 | `0x36824c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 237 | `0x36824c` | **CBRANCH** | `` | `(ram, 0x368258, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 238 | `0x368250` | **CALLIND** | `` | `(register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 239 | `0x368250` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x368250` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x368250` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x368250` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x368254` | **BRANCH** | `` | `(ram, 0x368298, 1)` | Unconditional jump to target address |
| 244 | `0x368268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x368268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x36826c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x368270` | **INT_AND** | `(unique, 0x100002d7, 8)` | `(unique, 0x100002cf, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 248 | `0x368270` | **CAST** | `(unique, 0x100002cf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 249 | `0x368270` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002d7, 8)` | Type cast without changing bit representation |
| 250 | `0x368274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 251 | `0x368274` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x368274` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x368274` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x368274` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x368274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x368278` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 257 | `0x368278` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x368278` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x368278` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x368278` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x36827c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x36827c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000296, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x368280` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x7, 8)` | Integer addition |
| 264 | `0x368284` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (const, 0x1fffffff8, 8)` | Bitwise AND |
| 265 | `0x368288` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000084, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 266 | `0x368288` | **INT_AND** | `(unique, 0x10000084, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Bitwise AND |
| 267 | `0x36828c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 268 | `0x36828c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a6, 8), (unique, 0x100002ae, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x36828c` | **COPY** | `(unique, 0x100002a6, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 270 | `0x36828c` | **COPY** | `(unique, 0x100002ae, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 271 | `0x368290` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x368294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 273 | `0x368294` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x368294` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x368294` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x368294` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x368294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000296, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x368298` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x368298` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x368298` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x368298` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x368298` | **COPY** | `(unique, 0x1000029e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 283 | `0x36829c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 284 | `0x36829c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3682a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 286 | `0x3682a0` | **CBRANCH** | `` | `(ram, 0x3682ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 287 | `0x3682a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x3682a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x3682a8` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 290 | `0x3682a8` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3682a8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3682a8` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3682a8` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3682ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 295 | `0x3682ac` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3682ac` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3682ac` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3682ac` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3682ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x3682b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x3682b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029e, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x3682b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000029e, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3682b8` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100002df, 8), (unique, 0x100002e7, 8)` | Integer subtraction |
| 304 | `0x3682b8` | **CAST** | `(unique, 0x100002df, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 305 | `0x3682b8` | **CAST** | `(unique, 0x100002e7, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 306 | `0x3682bc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 307 | `0x3682bc` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3682bc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3682bc` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x3682bc` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3682c0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x3682c4` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 313 | `0x3682c4` | **CALLOTHER** | `(unique, 0x100002ef, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 314 | `0x3682c4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 315 | `0x3682c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 316 | `0x3682c4` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 317 | `0x3682c4` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x3682c4` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3682c4` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x3682c4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3682c4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x3682c4` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3682c4` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x3682c4` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3682c4` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x3682c4` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100002ef, 1)` | Type cast without changing bit representation |
| 327 | `0x3682c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 328 | `0x3682c8` | **CBRANCH** | `` | `(ram, 0x3682bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 329 | `0x3682cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 330 | `0x3682cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029e, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x3682d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 332 | `0x3682d0` | **CBRANCH** | `` | `(ram, 0x3682dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 333 | `0x3682d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 334 | `0x3682d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029e, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x3682d8` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 336 | `0x3682d8` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3682d8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3682d8` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3682d8` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3682dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 341 | `0x3682dc` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3682dc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3682dc` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x3682dc` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3682dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029e, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x3682e0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 347 | `0x3682e0` | **CBRANCH** | `` | `(ram, 0x3682ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 348 | `0x3682e8` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000029e, 8)` | Direct function call |
| 349 | `0x3682e8` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3682e8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3682e8` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3682e8` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3682ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 354 | `0x3682ec` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x3682ec` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x3682ec` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x3682ec` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3682ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029e, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x3682f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x3682f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029e, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x3682f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x3682fc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 363 | `0x3682fc` | **CBRANCH** | `` | `(ram, 0x368308, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 364 | `0x368304` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000029e, 8)` | Direct function call |
| 365 | `0x368304` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x368304` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x368304` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x368304` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x368308` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x368308` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x368308` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x36831c` | **COPY** | `(ram, 0x952498, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 373 | `0x368324` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 374 | `0x368324` | **COPY** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1)` | Direct copy/assignment of a value |
| 375 | `0x368324` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 376 | `0x368324` | **COPY** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8)` | Direct copy/assignment of a value |
| 377 | `0x368324` | **COPY** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4008, 4) | ? | — | 29 | 920 | 891 |
| QueueCPUData | (register, 0x4010, 8) | ? | — | 256 | 260 | 4 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 128 | 487 | 359 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 121 | 487 | 366 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 126 | 487 | 361 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 300 | 485 | 185 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 293 | 485 | 192 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 298 | 485 | 187 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 113 | 1257 | 1144 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 285 | 1281 | 996 |
| __n | (unique, 0x3b500, 8) | ? | — | 416 | 482 | 66 |
| __n | (unique, 0x100002a6, 8) | ? | — | 482 | 1323 | 841 |
| __n | (unique, 0x100002ae, 8) | ? | — | 482 | 1324 | 842 |
| __n | (register, 0x40a0, 8) | ? | — | 29 | 1323 | 1294 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 389 | 1330 | 941 |
| pcVar5 | (register, 0x4040, 8) | ? | — | 54 | 1290 | 1236 |
| pcVar5 | (register, 0x4040, 8) | ? | — | 220 | 1312 | 1092 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 75 | 1301 | 1226 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 104 | 1326 | 1222 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 276 | 1332 | 1056 |
| pRVar4 | (unique, 0x1000026e, 8) | ? | — | 1248 | 1316 | 68 |
| pRVar4 | (unique, 0x10000276, 8) | ? | — | 1251 | 1317 | 66 |
| pRVar4 | (unique, 0x1000027e, 8) | ? | — | 146 | 1318 | 1172 |
| pRVar4 | (unique, 0x10000286, 8) | ? | — | 1268 | 1319 | 51 |
| pRVar4 | (unique, 0x1000028e, 8) | ? | — | 1271 | 1320 | 49 |
| pRVar4 | (unique, 0x10000296, 8) | ? | — | 1275 | 1321 | 46 |
| pRVar4 | (unique, 0x1000029e, 8) | ? | — | 318 | 1322 | 1004 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 124 | 1327 | 1203 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 296 | 1333 | 1037 |
| data | (register, 0x4000, 8) | ? | — | 391 | 391 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | uint | 1 |
| QueueCPUData | _func_void * | 1 |
| data | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x3681a4 | INT_NOTEQUAL@0x3681a8 |
| cVar2 | (unique, 0x71800, 1) | 0x3682c4 | INT_NOTEQUAL@0x3682c8 |
| __n | (unique, 0x3b500, 8) | 0x36828c | PTRADD@0x368290 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 104

## Decompiler AST

Nodes: 792 | Edges: 791

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3680f4 | — |
| block_1 | BlockNode | B1 | 0x368120 | — |
| block_2 | BlockNode | B2 | 0x368128 | — |
| block_3 | BlockNode | B3 | 0x368138 | — |
| block_4 | BlockNode | B4 | 0x368184 | — |
| block_5 | BlockNode | B5 | 0x36818c | — |
| block_6 | BlockNode | B6 | 0x36819c | — |
| block_7 | BlockNode | B7 | 0x3681a4 | — |
| block_8 | BlockNode | B8 | 0x3681a4 | — |
| block_9 | BlockNode | B9 | 0x3681ac | — |
| block_10 | BlockNode | B10 | 0x3681b4 | — |
| block_11 | BlockNode | B11 | 0x3681bc | — |
| block_12 | BlockNode | B12 | 0x3681c4 | — |
| block_13 | BlockNode | B13 | 0x3681cc | — |
| block_14 | BlockNode | B14 | 0x3681e0 | — |
| block_15 | BlockNode | B15 | 0x3681e8 | — |
| block_16 | BlockNode | B16 | 0x368210 | — |
| block_17 | BlockNode | B17 | 0x368218 | — |
| block_18 | BlockNode | B18 | 0x368258 | — |
| block_19 | BlockNode | B19 | 0x36828c | — |
| block_20 | BlockNode | B20 | 0x36828c | — |
| block_21 | BlockNode | B21 | 0x368250 | — |
| block_22 | BlockNode | B22 | 0x368298 | — |
| block_23 | BlockNode | B23 | 0x3682a4 | — |
| block_24 | BlockNode | B24 | 0x3682ac | — |
| block_25 | BlockNode | B25 | 0x3682bc | — |
| block_26 | BlockNode | B26 | 0x3682c4 | — |
| block_27 | BlockNode | B27 | 0x3682c4 | — |
| block_28 | BlockNode | B28 | 0x3682cc | — |
| block_29 | BlockNode | B29 | 0x3682d4 | — |
| block_30 | BlockNode | B30 | 0x3682dc | — |
| block_31 | BlockNode | B31 | 0x3682e4 | — |
| block_32 | BlockNode | B32 | 0x3682ec | — |
| block_33 | BlockNode | B33 | 0x368300 | — |
| block_34 | BlockNode | B34 | 0x368308 | — |
| stmt_0 | StmtNode | assignment | 0x368110 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x36811c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0x99a248, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x36811c | 2 |
| expr_5 | ExprNode | None (ram, 0x368128, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x368124 | 3 |
| expr_7 | ExprNode | None (ram, 0x367fd8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x368124 | 4 |
| expr_9 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x368124 | 5 |
| expr_11 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x368124 | 6 |
| expr_13 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x368124 | 7 |
| expr_15 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x368128 | 8 |
| expr_17 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x368128 | 9 |
| expr_19 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x368128 | 10 |
| expr_21 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x368128 | 11 |
| expr_23 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x368128 | 12 |
| expr_25 | ExprNode | (unique, 0x1000026e, 8) (ram, 0x99a238, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x368134 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (ram, 0x99a240, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x368134 | 14 |
| expr_29 | ExprNode | None (ram, 0x3681e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x368140 | 15 |
| expr_31 | ExprNode | (ram, 0x99a240, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x368148 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x368148 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_36 | StmtNode | store | 0x36814c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36814c | 19 |
| expr_39 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x39, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36814c | 20 |
| expr_41 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x39, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x36814c | 21 |
| expr_43 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x39, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36814c | 22 |
| expr_45 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x39, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36814c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_48 | StmtNode | store | 0x368150 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x368150 | 25 |
| expr_51 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x368150 | 26 |
| expr_53 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x368150 | 27 |
| expr_55 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x3c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x368150 | 28 |
| expr_57 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x3c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x368150 | 29 |
| expr_59 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x368150 | 30 |
| expr_61 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x368150 | 31 |
| expr_63 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x368150 | 32 |
| expr_65 | ExprNode | (unique, 0x10000206, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | store | 0x368150 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | store | 0x368150 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | store | 0x368150 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | load | 0x368154 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x368154 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026e, 8), (const, 0x420, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x368158 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | store | 0x36815c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x36815c | 40 |
| expr_81 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x47, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x36815c | 41 |
| expr_83 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x47, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x36815c | 42 |
| expr_85 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x47, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x36815c | 43 |
| expr_87 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x47, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x36815c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026e, 8), (const, 0x420, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x36815c | 45 |
| expr_91 | ExprNode | (unique, 0x10000276, 8) (ram, 0x99a238, 8) | — | — |
| stmt_92 | StmtNode | load | 0x368164 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x368164 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_96 | StmtNode | store | 0x368168 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020e, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x368168 | 49 |
| expr_99 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x4e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x368168 | 50 |
| expr_101 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x368168 | 51 |
| expr_103 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x4e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x368168 | 52 |
| expr_105 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x4e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x368168 | 53 |
| expr_107 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x368168 | 54 |
| expr_109 | ExprNode | (unique, 0x10000216, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x368168 | 55 |
| expr_111 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x368168 | 56 |
| expr_113 | ExprNode | (unique, 0x10000226, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x368168 | 57 |
| expr_115 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x368168 | 58 |
| expr_117 | ExprNode | (unique, 0x10000236, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x368168 | 59 |
| expr_119 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x368168 | 60 |
| expr_121 | ExprNode | (unique, 0x10000246, 8) (register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | store | 0x368168 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000216, 8), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | store | 0x368168 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | store | 0x368168 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | store | 0x368168 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022e, 8), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | store | 0x368168 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000236, 8), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | store | 0x368168 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | store | 0x368168 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000246, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | load | 0x36816c | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x36816c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000276, 8), (const, 0x420, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x368170 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | store | 0x368174 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x368174 | 72 |
| expr_145 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x59, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x368174 | 73 |
| expr_147 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x59, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x368174 | 74 |
| expr_149 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x59, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x368174 | 75 |
| expr_151 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x59, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x368174 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000276, 8), (const, 0x420, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x368174 | 77 |
| expr_155 | ExprNode | (unique, 0x1000027e, 8) (ram, 0x99a238, 8) | — | — |
| stmt_156 | StmtNode | load | 0x36817c | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x36817c | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x368180 | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x368180 | 81 |
| expr_163 | ExprNode | None (ram, 0x36818c, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | load | 0x368184 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x368184 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_168 | StmtNode | call | 0x368188 | 84 |
| expr_169 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x368188 | 85 |
| expr_171 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x64, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x368188 | 86 |
| expr_173 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x64, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x368188 | 87 |
| expr_175 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x64, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x368188 | 88 |
| expr_177 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x64, 4) | — | — |
| stmt_178 | StmtNode | load | 0x36818c | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x36818c | 90 |
| expr_181 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x36818c | 91 |
| expr_183 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x36818c | 92 |
| expr_185 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x36818c | 93 |
| expr_187 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x36818c | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027e, 8), (const, 0x420, 8) | — | — |
| stmt_190 | StmtNode | load | 0x368190 | 95 |
| expr_191 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x368190 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027e, 8), (const, 0x418, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x368194 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000027e, 8), (const, 0x418, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x368198 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (unique, 0x100002b6, 8), (unique, 0x100002be, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x368198 | 99 |
| expr_199 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4048, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x368198 | 100 |
| expr_201 | ExprNode | (unique, 0x100002be, 8) (register, 0x4050, 8) | — | — |
| stmt_202 | StmtNode | load | 0x36819c | 101 |
| expr_203 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x36819c | 102 |
| expr_205 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x36819c | 103 |
| expr_207 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x36819c | 104 |
| expr_209 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x36819c | 105 |
| expr_211 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3681a0 | 106 |
| expr_213 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_214 | StmtNode | assignment | 0x3681a4 | 107 |
| expr_215 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_216 | StmtNode | call | 0x3681a4 | 108 |
| expr_217 | ExprNode | (unique, 0x100002c6, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x3681a4 | 109 |
| expr_219 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_220 | StmtNode | store | 0x3681a4 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_222 | StmtNode | call | 0x3681a4 | 111 |
| expr_223 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3681a4 | 112 |
| expr_225 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3681a4 | 113 |
| expr_227 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x7d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3681a4 | 114 |
| expr_229 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x3681a4 | 115 |
| expr_231 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3681a4 | 116 |
| expr_233 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3681a4 | 117 |
| expr_235 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x7d, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3681a4 | 118 |
| expr_237 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3681a4 | 119 |
| expr_239 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x7d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3681a4 | 120 |
| expr_241 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3681a4 | 121 |
| expr_243 | ExprNode | (unique, 0x71b00, 1) (unique, 0x100002c6, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3681a8 | 122 |
| expr_245 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x3681a8 | 123 |
| expr_247 | ExprNode | None (ram, 0x36819c, 1), (unique, 0x31300, 1) | — | — |
| stmt_248 | StmtNode | load | 0x3681ac | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3681ac | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027e, 8), (const, 0x3e9, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3681b0 | 126 |
| expr_253 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x3681b0 | 127 |
| expr_255 | ExprNode | None (ram, 0x3681bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_256 | StmtNode | load | 0x3681b4 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3681b4 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027e, 8), (const, 0x3f0, 8) | — | — |
| stmt_260 | StmtNode | call | 0x3681b8 | 130 |
| expr_261 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3681b8 | 131 |
| expr_263 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x8a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3681b8 | 132 |
| expr_265 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3681b8 | 133 |
| expr_267 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x8a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3681b8 | 134 |
| expr_269 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x8a, 4) | — | — |
| stmt_270 | StmtNode | load | 0x3681bc | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3681bc | 136 |
| expr_273 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3681bc | 137 |
| expr_275 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3681bc | 138 |
| expr_277 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3681bc | 139 |
| expr_279 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3681bc | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027e, 8), (const, 0x3e8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3681c0 | 141 |
| expr_283 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x3681c0 | 142 |
| expr_285 | ExprNode | None (ram, 0x3681cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_286 | StmtNode | call | 0x3681c8 | 143 |
| expr_287 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x1000027e, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3681c8 | 144 |
| expr_289 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x92, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3681c8 | 145 |
| expr_291 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x92, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3681c8 | 146 |
| expr_293 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x92, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3681c8 | 147 |
| expr_295 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x92, 4) | — | — |
| stmt_296 | StmtNode | load | 0x3681cc | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3681cc | 149 |
| expr_299 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3681cc | 150 |
| expr_301 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3681cc | 151 |
| expr_303 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3681cc | 152 |
| expr_305 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3681cc | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027e, 8), (const, 0x418, 8) | — | — |
| stmt_308 | StmtNode | load | 0x3681d0 | 154 |
| expr_309 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3681d0 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027e, 8), (const, 0x400, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3681d4 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3681dc | 157 |
| expr_315 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x3681dc | 158 |
| expr_317 | ExprNode | None (ram, 0x3681e8, 1), (unique, 0x2000, 1) | — | — |
| stmt_318 | StmtNode | call | 0x3681e4 | 159 |
| expr_319 | ExprNode | None (ram, 0x331790, 8), (unique, 0x1000027e, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3681e4 | 160 |
| expr_321 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0xac, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3681e4 | 161 |
| expr_323 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xac, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3681e4 | 162 |
| expr_325 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0xac, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3681e4 | 163 |
| expr_327 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0xac, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3681e8 | 164 |
| expr_329 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3681e8 | 165 |
| expr_331 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3681e8 | 166 |
| expr_333 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3681e8 | 167 |
| expr_335 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3681f0 | 168 |
| expr_337 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x18, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3681f0 | 169 |
| expr_339 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_340 | StmtNode | load | 0x3681f8 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3681f8 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x418, 8) | — | — |
| stmt_344 | StmtNode | load | 0x3681fc | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3681fc | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x400, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x368204 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (unique, 0x1000013e, 8), (const, ... | — | — |
| stmt_350 | StmtNode | assignment | 0x368204 | 175 |
| expr_351 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4050, 8), (const, 0x7, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x36820c | 176 |
| expr_353 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x36820c | 177 |
| expr_355 | ExprNode | None (ram, 0x368218, 1), (unique, 0x2000, 1) | — | — |
| stmt_356 | StmtNode | call | 0x368210 | 178 |
| expr_357 | ExprNode | None (ram, 0x331790, 8), (ram, 0x99a238, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x368210 | 179 |
| expr_359 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0xd8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x368210 | 180 |
| expr_361 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x368210 | 181 |
| expr_363 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0xd8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x368210 | 182 |
| expr_365 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0xd8, 4) | — | — |
| stmt_366 | StmtNode | load | 0x368218 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x368218 | 184 |
| expr_369 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x368218 | 185 |
| expr_371 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x368218 | 186 |
| expr_373 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x368218 | 187 |
| expr_375 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x368218 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x368218 | 189 |
| expr_379 | ExprNode | (unique, 0x10000286, 8) (ram, 0x99a238, 8) | — | — |
| stmt_380 | StmtNode | store | 0x368220 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x368220 | 191 |
| expr_383 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0xe1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x368220 | 192 |
| expr_385 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xe1, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x368220 | 193 |
| expr_387 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0xe1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x368220 | 194 |
| expr_389 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0xe1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x368220 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_392 | StmtNode | store | 0x368224 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024e, 8), (const, 0x3, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x368224 | 197 |
| expr_395 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0xe3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x368224 | 198 |
| expr_397 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xe3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x368224 | 199 |
| expr_399 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0xe3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x368224 | 200 |
| expr_401 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0xe3, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x368224 | 201 |
| expr_403 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x368224 | 202 |
| expr_405 | ExprNode | (unique, 0x10000256, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x368224 | 203 |
| expr_407 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x368224 | 204 |
| expr_409 | ExprNode | (unique, 0x10000266, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_410 | StmtNode | store | 0x368224 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x0, 1) | — | — |
| stmt_412 | StmtNode | store | 0x368224 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 1) | — | — |
| stmt_414 | StmtNode | store | 0x368224 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000266, 8), (const, 0x0, 1) | — | — |
| stmt_416 | StmtNode | load | 0x368228 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x368228 | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000286, 8), (const, 0x420, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x36822c | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_422 | StmtNode | store | 0x368230 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x368230 | 212 |
| expr_425 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0xee, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x368230 | 213 |
| expr_427 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xee, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x368230 | 214 |
| expr_429 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0xee, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x368230 | 215 |
| expr_431 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0xee, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x368230 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000286, 8), (const, 0x420, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x368230 | 217 |
| expr_435 | ExprNode | (unique, 0x1000028e, 8) (ram, 0x99a238, 8) | — | — |
| stmt_436 | StmtNode | load | 0x368238 | 218 |
| expr_437 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x368238 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_440 | StmtNode | store | 0x36823c | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c7, 8), (register, 0x4008, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x36823c | 221 |
| expr_443 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0xf4, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x36823c | 222 |
| expr_445 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xf4, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x36823c | 223 |
| expr_447 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0xf4, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x36823c | 224 |
| expr_449 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0xf4, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x36823c | 225 |
| expr_451 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4048, 8) | — | — |
| stmt_452 | StmtNode | load | 0x368240 | 226 |
| expr_453 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x368240 | 227 |
| expr_455 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028e, 8), (const, 0x420, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x368244 | 228 |
| expr_457 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_458 | StmtNode | store | 0x368248 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x368248 | 230 |
| expr_461 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0xff, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x368248 | 231 |
| expr_463 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x368110 | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x36811c | (unique, 0x31600, 1) = int_notequal((ram, 0x99a248, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99a248, 8), (const, 0x0, 8) | inferred |
| 2 | 0x36811c | if ((unique, 0x31600, 1)) goto (ram, 0x368128, 1) |  | (ram, 0x368128, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x368124 | (ram, 0x367fd8, 8)((const, 0x0, 8)) |  | (ram, 0x367fd8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x368124 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x25, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x25, 4) | inferred |
| 5 | 0x368124 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x25, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x25, 4) | inferred |
| 6 | 0x368124 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x25, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x25, 4) | inferred |
| 7 | 0x368124 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x25, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x25, 4) | inferred |
| 8 | 0x368128 | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 9 | 0x368128 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 10 | 0x368128 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 11 | 0x368128 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 12 | 0x368128 | (unique, 0x1000026e, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000026e, 8) | (ram, 0x99a238, 8) | inferred |
| 13 | 0x368134 | (unique, 0x31600, 1) = int_notequal((ram, 0x99a240, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99a240, 8), (const, 0x0, 8) | inferred |
| 14 | 0x368134 | if ((unique, 0x31600, 1)) goto (ram, 0x3681e8, 1) |  | (ram, 0x3681e8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x368140 | (ram, 0x99a240, 8) = copy((const, 0x0, 8)) | (ram, 0x99a240, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x368148 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x368148 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 18 | 0x36814c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 19 | 0x36814c | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x39, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x39, 4) | inferred |
| 20 | 0x36814c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x39, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x39, 4) | inferred |
| 21 | 0x36814c | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x39, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x39, 4) | inferred |
| 22 | 0x36814c | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x39, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x39, 4) | inferred |
| 23 | 0x36814c | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 24 | 0x368150 | *((unique, 0x100001ee, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x0, 1) | exact |
| 25 | 0x368150 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x3c, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x3c, 4) | inferred |
| 26 | 0x368150 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3c, 4) | inferred |
| 27 | 0x368150 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x3c, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x3c, 4) | inferred |
| 28 | 0x368150 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x3c, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x3c, 4) | inferred |
| 29 | 0x368150 | (unique, 0x100001ee, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001ee, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 30 | 0x368150 | (unique, 0x100001f6, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001f6, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 31 | 0x368150 | (unique, 0x100001fe, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001fe, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 32 | 0x368150 | (unique, 0x10000206, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000206, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 33 | 0x368150 | *((unique, 0x100001f6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 1) | exact |
| 34 | 0x368150 | *((unique, 0x100001fe, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 1) | exact |
| 35 | 0x368150 | *((unique, 0x10000206, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 1) | exact |
| 36 | 0x368154 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x368154 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026e, 8), (const, 0x420, 8) | inferred |
| 38 | 0x368158 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 39 | 0x36815c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 40 | 0x36815c | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x47, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x47, 4) | inferred |
| 41 | 0x36815c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x47, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x47, 4) | inferred |
| 42 | 0x36815c | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x47, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x47, 4) | inferred |
| 43 | 0x36815c | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x47, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x47, 4) | inferred |
| 44 | 0x36815c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026e, 8), (const, 0x420, 8) | inferred |
| 45 | 0x36815c | (unique, 0x10000276, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000276, 8) | (ram, 0x99a238, 8) | inferred |
| 46 | 0x368164 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x368164 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 48 | 0x368168 | *((unique, 0x1000020e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000020e, 8), (const, 0x0, 1) | exact |
| 49 | 0x368168 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x4e, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x4e, 4) | inferred |
| 50 | 0x368168 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4e, 4) | inferred |
| 51 | 0x368168 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x4e, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x4e, 4) | inferred |
| 52 | 0x368168 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x4e, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x4e, 4) | inferred |
| 53 | 0x368168 | (unique, 0x1000020e, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000020e, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 54 | 0x368168 | (unique, 0x10000216, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000216, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 55 | 0x368168 | (unique, 0x1000021e, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000021e, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 56 | 0x368168 | (unique, 0x10000226, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000226, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 57 | 0x368168 | (unique, 0x1000022e, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1000022e, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 58 | 0x368168 | (unique, 0x10000236, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000236, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 59 | 0x368168 | (unique, 0x1000023e, 8) = ptradd((register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x1000023e, 8) | (register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 60 | 0x368168 | (unique, 0x10000246, 8) = ptradd((register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000246, 8) | (register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 61 | 0x368168 | *((unique, 0x10000216, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000216, 8), (const, 0x0, 1) | exact |
| 62 | 0x368168 | *((unique, 0x1000021e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0x0, 1) | exact |
| 63 | 0x368168 | *((unique, 0x10000226, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x0, 1) | exact |
| 64 | 0x368168 | *((unique, 0x1000022e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022e, 8), (const, 0x0, 1) | exact |
| 65 | 0x368168 | *((unique, 0x10000236, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000236, 8), (const, 0x0, 1) | exact |
| 66 | 0x368168 | *((unique, 0x1000023e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x0, 1) | exact |
| 67 | 0x368168 | *((unique, 0x10000246, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000246, 8), (const, 0x0, 1) | exact |
| 68 | 0x36816c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x36816c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000276, 8), (const, 0x420, 8) | inferred |
| 70 | 0x368170 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 71 | 0x368174 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 72 | 0x368174 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x59, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x59, 4) | inferred |
| 73 | 0x368174 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x59, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x59, 4) | inferred |
| 74 | 0x368174 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x59, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x59, 4) | inferred |
| 75 | 0x368174 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x59, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x59, 4) | inferred |
| 76 | 0x368174 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000276, 8), (const, 0x420, 8) | inferred |
| 77 | 0x368174 | (unique, 0x1000027e, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000027e, 8) | (ram, 0x99a238, 8) | inferred |
| 78 | 0x36817c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x36817c | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 80 | 0x368180 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 81 | 0x368180 | if ((unique, 0x31500, 1)) goto (ram, 0x36818c, 1) |  | (ram, 0x36818c, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x368184 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x368184 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 84 | 0x368188 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x368188 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x64, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x64, 4) | inferred |
| 86 | 0x368188 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x64, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x64, 4) | inferred |
| 87 | 0x368188 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x64, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x64, 4) | inferred |
| 88 | 0x368188 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x64, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x64, 4) | inferred |
| 89 | 0x36818c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x36818c | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 91 | 0x36818c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 92 | 0x36818c | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 93 | 0x36818c | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 94 | 0x36818c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027e, 8), (const, 0x420, 8) | inferred |
| 95 | 0x368190 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x368190 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027e, 8), (const, 0x418, 8) | inferred |
| 97 | 0x368194 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027e, 8), (const, 0x418, 8) | inferred |
| 98 | 0x368198 | (register, 0x4048, 8) = (unique, 0x100002b6, 8) - (unique, 0x100002be, 8) | (register, 0x4048, 8) | (unique, 0x100002b6, 8), (unique, 0x100002be, 8) | exact |
| 99 | 0x368198 | (unique, 0x100002b6, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002b6, 8) | (register, 0x4048, 8) | inferred |
| 100 | 0x368198 | (unique, 0x100002be, 8) = cast((register, 0x4050, 8)) | (unique, 0x100002be, 8) | (register, 0x4050, 8) | inferred |
| 101 | 0x36819c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 102 | 0x36819c | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 103 | 0x36819c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 104 | 0x36819c | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 105 | 0x36819c | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 106 | 0x3681a0 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 107 | 0x3681a4 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 108 | 0x3681a4 | (unique, 0x100002c6, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002c6, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 109 | 0x3681a4 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 110 | 0x3681a4 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 111 | 0x3681a4 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 112 | 0x3681a4 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 113 | 0x3681a4 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x7d, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x7d, 4) | inferred |
| 114 | 0x3681a4 | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 115 | 0x3681a4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7d, 4) | inferred |
| 116 | 0x3681a4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 117 | 0x3681a4 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x7d, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x7d, 4) | inferred |
| 118 | 0x3681a4 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 119 | 0x3681a4 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x7d, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x7d, 4) | inferred |
| 120 | 0x3681a4 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 121 | 0x3681a4 | (unique, 0x71b00, 1) = cast((unique, 0x100002c6, 1)) | (unique, 0x71b00, 1) | (unique, 0x100002c6, 1) | inferred |
| 122 | 0x3681a8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 123 | 0x3681a8 | if ((unique, 0x31300, 1)) goto (ram, 0x36819c, 1) |  | (ram, 0x36819c, 1), (unique, 0x31300, 1) | inferred |
| 124 | 0x3681ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x3681ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027e, 8), (const, 0x3e9, 8) | inferred |
| 126 | 0x3681b0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 127 | 0x3681b0 | if ((unique, 0x31500, 1)) goto (ram, 0x3681bc, 1) |  | (ram, 0x3681bc, 1), (unique, 0x31500, 1) | inferred |
| 128 | 0x3681b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x3681b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027e, 8), (const, 0x3f0, 8) | inferred |
| 130 | 0x3681b8 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x3681b8 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x8a, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x8a, 4) | inferred |
| 132 | 0x3681b8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8a, 4) | inferred |
| 133 | 0x3681b8 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x8a, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x8a, 4) | inferred |
| 134 | 0x3681b8 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x8a, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x8a, 4) | inferred |
| 135 | 0x3681bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x3681bc | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 137 | 0x3681bc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 138 | 0x3681bc | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 139 | 0x3681bc | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 140 | 0x3681bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027e, 8), (const, 0x3e8, 8) | inferred |
| 141 | 0x3681c0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 142 | 0x3681c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3681cc, 1) |  | (ram, 0x3681cc, 1), (unique, 0x31300, 1) | inferred |
| 143 | 0x3681c8 | (ram, 0x32a5a0, 8)((unique, 0x1000027e, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x1000027e, 8) | inferred |
| 144 | 0x3681c8 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x92, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x92, 4) | inferred |
| 145 | 0x3681c8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x92, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x92, 4) | inferred |
| 146 | 0x3681c8 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x92, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x92, 4) | inferred |
| 147 | 0x3681c8 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x92, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x92, 4) | inferred |
| 148 | 0x3681cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x3681cc | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 150 | 0x3681cc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 151 | 0x3681cc | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 152 | 0x3681cc | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 153 | 0x3681cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027e, 8), (const, 0x418, 8) | inferred |
| 154 | 0x3681d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x3681d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027e, 8), (const, 0x400, 8) | inferred |
| 156 | 0x3681d4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 157 | 0x3681dc | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 158 | 0x3681dc | if ((unique, 0x2000, 1)) goto (ram, 0x3681e8, 1) |  | (ram, 0x3681e8, 1), (unique, 0x2000, 1) | inferred |
| 159 | 0x3681e4 | (ram, 0x331790, 8)((unique, 0x1000027e, 8)) |  | (ram, 0x331790, 8), (unique, 0x1000027e, 8) | inferred |
| 160 | 0x3681e4 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0xac, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0xac, 4) | inferred |
| 161 | 0x3681e4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xac, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xac, 4) | inferred |
| 162 | 0x3681e4 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0xac, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0xac, 4) | inferred |
| 163 | 0x3681e4 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0xac, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0xac, 4) | inferred |
| 164 | 0x3681e8 | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 165 | 0x3681e8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 166 | 0x3681e8 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 167 | 0x3681e8 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 168 | 0x3681f0 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x18, 4) | exact |
| 169 | 0x3681f0 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 170 | 0x3681f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x3681f8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x418, 8) | inferred |
| 172 | 0x3681fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x3681fc | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x400, 8) | inferred |
| 174 | 0x368204 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000013e, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x1000013e, 8), (const, 0x1, 8) | inferred |
| 175 | 0x368204 | (unique, 0x1000013e, 8) = (register, 0x4050, 8) + (const, 0x7, 8) | (unique, 0x1000013e, 8) | (register, 0x4050, 8), (const, 0x7, 8) | exact |
| 176 | 0x36820c | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 177 | 0x36820c | if ((unique, 0x2000, 1)) goto (ram, 0x368218, 1) |  | (ram, 0x368218, 1), (unique, 0x2000, 1) | inferred |
| 178 | 0x368210 | (ram, 0x331790, 8)((ram, 0x99a238, 8)) |  | (ram, 0x331790, 8), (ram, 0x99a238, 8) | inferred |
| 179 | 0x368210 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0xd8, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0xd8, 4) | inferred |
| 180 | 0x368210 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd8, 4) | inferred |
| 181 | 0x368210 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0xd8, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0xd8, 4) | inferred |
| 182 | 0x368210 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0xd8, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0xd8, 4) | inferred |
| 183 | 0x368218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x368218 | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 185 | 0x368218 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 186 | 0x368218 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 187 | 0x368218 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 188 | 0x368218 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 189 | 0x368218 | (unique, 0x10000286, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000286, 8) | (ram, 0x99a238, 8) | inferred |
| 190 | 0x368220 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 191 | 0x368220 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0xe1, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0xe1, 4) | inferred |
| 192 | 0x368220 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xe1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xe1, 4) | inferred |
| 193 | 0x368220 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0xe1, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0xe1, 4) | inferred |
| 194 | 0x368220 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0xe1, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0xe1, 4) | inferred |
| 195 | 0x368220 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 196 | 0x368224 | *((unique, 0x1000024e, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0x1000024e, 8), (const, 0x3, 1) | exact |
| 197 | 0x368224 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0xe3, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0xe3, 4) | inferred |
| 198 | 0x368224 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xe3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xe3, 4) | inferred |
| 199 | 0x368224 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0xe3, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0xe3, 4) | inferred |
| 200 | 0x368224 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0xe3, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0xe3, 4) | inferred |
| 201 | 0x368224 | (unique, 0x1000024e, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000024e, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 202 | 0x368224 | (unique, 0x10000256, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000256, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 203 | 0x368224 | (unique, 0x1000025e, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000025e, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 204 | 0x368224 | (unique, 0x10000266, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000266, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 205 | 0x368224 | *((unique, 0x10000256, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x0, 1) | exact |
| 206 | 0x368224 | *((unique, 0x1000025e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 1) | exact |
| 207 | 0x368224 | *((unique, 0x10000266, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000266, 8), (const, 0x0, 1) | exact |
| 208 | 0x368228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x368228 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000286, 8), (const, 0x420, 8) | inferred |
| 210 | 0x36822c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 211 | 0x368230 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 212 | 0x368230 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0xee, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0xee, 4) | inferred |
| 213 | 0x368230 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xee, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xee, 4) | inferred |
| 214 | 0x368230 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0xee, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0xee, 4) | inferred |
| 215 | 0x368230 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0xee, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0xee, 4) | inferred |
| 216 | 0x368230 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000286, 8), (const, 0x420, 8) | inferred |
| 217 | 0x368230 | (unique, 0x1000028e, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000028e, 8) | (ram, 0x99a238, 8) | inferred |
| 218 | 0x368238 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x368238 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 220 | 0x36823c | *((unique, 0x100002c7, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c7, 8), (register, 0x4008, 4) | exact |
| 221 | 0x36823c | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0xf4, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0xf4, 4) | inferred |
| 222 | 0x36823c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xf4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xf4, 4) | inferred |
| 223 | 0x36823c | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0xf4, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0xf4, 4) | inferred |
| 224 | 0x36823c | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0xf4, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0xf4, 4) | inferred |
| 225 | 0x36823c | (unique, 0x100002c7, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002c7, 8) | (register, 0x4048, 8) | inferred |
| 226 | 0x368240 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x368240 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028e, 8), (const, 0x420, 8) | inferred |
| 228 | 0x368244 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 229 | 0x368248 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 230 | 0x368248 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0xff, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0xff, 4) | inferred |
| 231 | 0x368248 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xff, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xff, 4) | inferred |
| 232 | 0x368248 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0xff, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0xff, 4) | inferred |
| 233 | 0x368248 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0xff, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0xff, 4) | inferred |
| 234 | 0x368248 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028e, 8), (const, 0x420, 8) | inferred |
| 235 | 0x368248 | (unique, 0x10000296, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000296, 8) | (ram, 0x99a238, 8) | inferred |
| 236 | 0x36824c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 237 | 0x36824c | if ((unique, 0x31600, 1)) goto (ram, 0x368258, 1) |  | (ram, 0x368258, 1), (unique, 0x31600, 1) | inferred |
| 238 | 0x368250 | (register, 0x4010, 8)() |  | (register, 0x4010, 8) | inferred |
| 239 | 0x368250 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x104, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x104, 4) | inferred |
| 240 | 0x368250 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x104, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x104, 4) | inferred |
| 241 | 0x368250 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x104, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x104, 4) | inferred |
| 242 | 0x368250 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x104, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x104, 4) | inferred |
| 243 | 0x368254 | branch((ram, 0x368298, 1)) |  | (ram, 0x368298, 1) | inferred |
| 244 | 0x368268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x368268 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 246 | 0x36826c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 247 | 0x368270 | (unique, 0x100002d7, 8) = int_and((unique, 0x100002cf, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100002cf, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 248 | 0x368270 | (unique, 0x100002cf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002cf, 8) | (unique, 0x23700, 8) | inferred |
| 249 | 0x368270 | (register, 0x4000, 8) = cast((unique, 0x100002d7, 8)) | (register, 0x4000, 8) | (unique, 0x100002d7, 8) | inferred |
| 250 | 0x368274 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 251 | 0x368274 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x185, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x185, 4) | inferred |
| 252 | 0x368274 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x185, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x185, 4) | inferred |
| 253 | 0x368274 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x185, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x185, 4) | inferred |
| 254 | 0x368274 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x185, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x185, 4) | inferred |
| 255 | 0x368274 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 256 | 0x368278 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 257 | 0x368278 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x187, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x187, 4) | inferred |
| 258 | 0x368278 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x187, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x187, 4) | inferred |
| 259 | 0x368278 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x187, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x187, 4) | inferred |
| 260 | 0x368278 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x187, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x187, 4) | inferred |
| 261 | 0x36827c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x36827c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000296, 8), (const, 0x420, 8) | inferred |
| 263 | 0x368280 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x7, 8) | exact |
| 264 | 0x368284 | (register, 0x4040, 8) = int_and((unique, 0x23700, 8), (const, 0x1fffffff8, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (const, 0x1fffffff8, 8) | inferred |
| 265 | 0x368288 | (register, 0x108, 1) = int_notequal((unique, 0x10000084, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x10000084, 4), (const, 0x0, 4) | inferred |
| 266 | 0x368288 | (unique, 0x10000084, 4) = int_and((register, 0x4008, 4), (const, 0x7, 4)) | (unique, 0x10000084, 4) | (register, 0x4008, 4), (const, 0x7, 4) | inferred |
| 267 | 0x36828c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 268 | 0x36828c | (unique, 0x3b500, 8) = phi((unique, 0x100002a6, 8), (unique, 0x100002ae, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a6, 8), (unique, 0x100002ae, 8) | inferred |
| 269 | 0x36828c | (unique, 0x100002a6, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100002a6, 8) | (register, 0x40a0, 8) | inferred |
| 270 | 0x36828c | (unique, 0x100002ae, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002ae, 8) | (register, 0x4040, 8) | inferred |
| 271 | 0x368290 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 272 | 0x368294 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 273 | 0x368294 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x1a5, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x1a5, 4) | inferred |
| 274 | 0x368294 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1a5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1a5, 4) | inferred |
| 275 | 0x368294 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x1a5, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x1a5, 4) | inferred |
| 276 | 0x368294 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x1a5, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x1a5, 4) | inferred |
| 277 | 0x368294 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000296, 8), (const, 0x420, 8) | inferred |
| 278 | 0x368298 | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 279 | 0x368298 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 280 | 0x368298 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 281 | 0x368298 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 282 | 0x368298 | (unique, 0x1000029e, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000029e, 8) | (ram, 0x99a238, 8) | inferred |
| 283 | 0x36829c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 284 | 0x36829c | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 285 | 0x3682a0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 286 | 0x3682a0 | if ((unique, 0x31500, 1)) goto (ram, 0x3682ac, 1) |  | (ram, 0x3682ac, 1), (unique, 0x31500, 1) | inferred |
| 287 | 0x3682a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x3682a4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 289 | 0x3682a8 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 290 | 0x3682a8 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x110, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x110, 4) | inferred |
| 291 | 0x3682a8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x110, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x110, 4) | inferred |
| 292 | 0x3682a8 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x110, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x110, 4) | inferred |
| 293 | 0x3682a8 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x110, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x110, 4) | inferred |
| 294 | 0x3682ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 295 | 0x3682ac | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 296 | 0x3682ac | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 297 | 0x3682ac | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 298 | 0x3682ac | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 299 | 0x3682ac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029e, 8), (const, 0x420, 8) | inferred |
| 300 | 0x3682b0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 301 | 0x3682b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029e, 8), (const, 0x418, 8) | inferred |
| 302 | 0x3682b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029e, 8), (const, 0x418, 8) | inferred |
| 303 | 0x3682b8 | (register, 0x4048, 8) = (unique, 0x100002df, 8) - (unique, 0x100002e7, 8) | (register, 0x4048, 8) | (unique, 0x100002df, 8), (unique, 0x100002e7, 8) | exact |
| 304 | 0x3682b8 | (unique, 0x100002df, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002df, 8) | (register, 0x4048, 8) | inferred |
| 305 | 0x3682b8 | (unique, 0x100002e7, 8) = cast((register, 0x4050, 8)) | (unique, 0x100002e7, 8) | (register, 0x4050, 8) | inferred |
| 306 | 0x3682bc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 307 | 0x3682bc | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 308 | 0x3682bc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 309 | 0x3682bc | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 310 | 0x3682bc | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 311 | 0x3682c0 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 312 | 0x3682c4 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 313 | 0x3682c4 | (unique, 0x100002ef, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002ef, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 314 | 0x3682c4 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 315 | 0x3682c4 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 316 | 0x3682c4 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 317 | 0x3682c4 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 318 | 0x3682c4 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x129, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x129, 4) | inferred |
| 319 | 0x3682c4 | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 320 | 0x3682c4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x129, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x129, 4) | inferred |
| 321 | 0x3682c4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 322 | 0x3682c4 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x129, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x129, 4) | inferred |
| 323 | 0x3682c4 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 324 | 0x3682c4 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x129, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x129, 4) | inferred |
| 325 | 0x3682c4 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 326 | 0x3682c4 | (unique, 0x71b00, 1) = cast((unique, 0x100002ef, 1)) | (unique, 0x71b00, 1) | (unique, 0x100002ef, 1) | inferred |
| 327 | 0x3682c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 328 | 0x3682c8 | if ((unique, 0x31300, 1)) goto (ram, 0x3682bc, 1) |  | (ram, 0x3682bc, 1), (unique, 0x31300, 1) | inferred |
| 329 | 0x3682cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 330 | 0x3682cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029e, 8), (const, 0x3e9, 8) | inferred |
| 331 | 0x3682d0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 332 | 0x3682d0 | if ((unique, 0x31500, 1)) goto (ram, 0x3682dc, 1) |  | (ram, 0x3682dc, 1), (unique, 0x31500, 1) | inferred |
| 333 | 0x3682d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 334 | 0x3682d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029e, 8), (const, 0x3f0, 8) | inferred |
| 335 | 0x3682d8 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 336 | 0x3682d8 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x136, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x136, 4) | inferred |
| 337 | 0x3682d8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x136, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x136, 4) | inferred |
| 338 | 0x3682d8 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x136, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x136, 4) | inferred |
| 339 | 0x3682d8 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x136, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x136, 4) | inferred |
| 340 | 0x3682dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 341 | 0x3682dc | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 342 | 0x3682dc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 343 | 0x3682dc | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 344 | 0x3682dc | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 345 | 0x3682dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029e, 8), (const, 0x3e8, 8) | inferred |
| 346 | 0x3682e0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 347 | 0x3682e0 | if ((unique, 0x31300, 1)) goto (ram, 0x3682ec, 1) |  | (ram, 0x3682ec, 1), (unique, 0x31300, 1) | inferred |
| 348 | 0x3682e8 | (ram, 0x32a5a0, 8)((unique, 0x1000029e, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x1000029e, 8) | inferred |
| 349 | 0x3682e8 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x13e, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x13e, 4) | inferred |
| 350 | 0x3682e8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x13e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x13e, 4) | inferred |
| 351 | 0x3682e8 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x13e, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x13e, 4) | inferred |
| 352 | 0x3682e8 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x13e, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x13e, 4) | inferred |
| 353 | 0x3682ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 354 | 0x3682ec | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 355 | 0x3682ec | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 356 | 0x3682ec | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 357 | 0x3682ec | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 358 | 0x3682ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029e, 8), (const, 0x418, 8) | inferred |
| 359 | 0x3682f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x3682f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029e, 8), (const, 0x400, 8) | inferred |
| 361 | 0x3682f4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 362 | 0x3682fc | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 363 | 0x3682fc | if ((unique, 0x2000, 1)) goto (ram, 0x368308, 1) |  | (ram, 0x368308, 1), (unique, 0x2000, 1) | inferred |
| 364 | 0x368304 | (ram, 0x331790, 8)((unique, 0x1000029e, 8)) |  | (ram, 0x331790, 8), (unique, 0x1000029e, 8) | inferred |
| 365 | 0x368304 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x158, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x158, 4) | inferred |
| 366 | 0x368304 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x158, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x158, 4) | inferred |
| 367 | 0x368304 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x158, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x158, 4) | inferred |
| 368 | 0x368304 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x158, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x158, 4) | inferred |
| 369 | 0x368308 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 370 | 0x368308 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 371 | 0x368308 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 372 | 0x36831c | (ram, 0x952498, 1) = copy((const, 0x1, 1)) | (ram, 0x952498, 1) | (const, 0x1, 1) | inferred |
| 373 | 0x368324 | return  |  | (const, 0x0, 8) | inferred |
| 374 | 0x368324 | (ram, 0x952498, 1) = copy((ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1) | inferred |
| 375 | 0x368324 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 376 | 0x368324 | (ram, 0x99a240, 8) = copy((ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8) | inferred |
| 377 | 0x368324 | (ram, 0x99a248, 8) = copy((ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x3680f4\n0x36811c"]
    BB1["Block 1\n0x368120\n0x368124"]
    BB2["Block 2\n0x368128\n0x368134"]
    BB3["Block 3\n0x368138\n0x368180"]
    BB4["Block 4\n0x368184\n0x368188"]
    BB5["Block 5\n0x36818c\n0x368198"]
    BB6["Block 6\n0x36819c\n0x3681a4"]
    BB7["Block 7\n0x3681a4\n0x3681a4"]
    BB8["Block 8\n0x3681a4\n0x3681a8"]
    BB9["Block 9\n0x3681ac\n0x3681b0"]
    BB10["Block 10\n0x3681b4\n0x3681b8"]
    BB11["Block 11\n0x3681bc\n0x3681c0"]
    BB12["Block 12\n0x3681c4\n0x3681c8"]
    BB13["Block 13\n0x3681cc\n0x3681dc"]
    BB14["Block 14\n0x3681e0\n0x3681e4"]
    BB15["Block 15\n0x3681e8\n0x36820c"]
    BB16["Block 16\n0x368210\n0x368214"]
    BB17["Block 17\n0x368218\n0x36824c"]
    BB18["Block 18\n0x368258\n0x36828c"]
    BB19["Block 19\n0x36828c\n0x36828c"]
    BB20["Block 20\n0x36828c\n0x368294"]
    BB21["Block 21\n0x368250\n0x368254"]
    BB22["Block 22\n0x368298\n0x3682a0"]
    BB23["Block 23\n0x3682a4\n0x3682a8"]
    BB24["Block 24\n0x3682ac\n0x3682b8"]
    BB25["Block 25\n0x3682bc\n0x3682c4"]
    BB26["Block 26\n0x3682c4\n0x3682c4"]
    BB27["Block 27\n0x3682c4\n0x3682c8"]
    BB28["Block 28\n0x3682cc\n0x3682d0"]
    BB29["Block 29\n0x3682d4\n0x3682d8"]
    BB30["Block 30\n0x3682dc\n0x3682e0"]
    BB31["Block 31\n0x3682e4\n0x3682e8"]
    BB32["Block 32\n0x3682ec\n0x3682fc"]
    BB33["Block 33\n0x368300\n0x368304"]
    BB34["Block 34\n0x368308\n0x368324"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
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
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3680f4 | 0x36811c | 0 | 2 |
| 1 | 0x368120 | 0x368124 | 1 | 1 |
| 2 | 0x368128 | 0x368134 | 2 | 2 |
| 3 | 0x368138 | 0x368180 | 1 | 2 |
| 4 | 0x368184 | 0x368188 | 1 | 1 |
| 5 | 0x36818c | 0x368198 | 2 | 1 |
| 6 | 0x36819c | 0x3681a4 | 2 | 2 |
| 7 | 0x3681a4 | 0x3681a4 | 1 | 1 |
| 8 | 0x3681a4 | 0x3681a8 | 2 | 2 |
| 9 | 0x3681ac | 0x3681b0 | 1 | 2 |
| 10 | 0x3681b4 | 0x3681b8 | 1 | 1 |
| 11 | 0x3681bc | 0x3681c0 | 2 | 2 |
| 12 | 0x3681c4 | 0x3681c8 | 1 | 1 |
| 13 | 0x3681cc | 0x3681dc | 2 | 2 |
| 14 | 0x3681e0 | 0x3681e4 | 1 | 1 |
| 15 | 0x3681e8 | 0x36820c | 3 | 2 |
| 16 | 0x368210 | 0x368214 | 1 | 1 |
| 17 | 0x368218 | 0x36824c | 2 | 2 |
| 18 | 0x368258 | 0x36828c | 1 | 2 |
| 19 | 0x36828c | 0x36828c | 1 | 1 |
| 20 | 0x36828c | 0x368294 | 2 | 1 |
| 21 | 0x368250 | 0x368254 | 1 | 1 |
| 22 | 0x368298 | 0x3682a0 | 2 | 2 |
| 23 | 0x3682a4 | 0x3682a8 | 1 | 1 |
| 24 | 0x3682ac | 0x3682b8 | 2 | 1 |
| 25 | 0x3682bc | 0x3682c4 | 2 | 2 |
| 26 | 0x3682c4 | 0x3682c4 | 1 | 1 |
| 27 | 0x3682c4 | 0x3682c8 | 2 | 2 |
| 28 | 0x3682cc | 0x3682d0 | 1 | 2 |
| 29 | 0x3682d4 | 0x3682d8 | 1 | 1 |
| 30 | 0x3682dc | 0x3682e0 | 2 | 2 |
| 31 | 0x3682e4 | 0x3682e8 | 1 | 1 |
| 32 | 0x3682ec | 0x3682fc | 2 | 2 |
| 33 | 0x368300 | 0x368304 | 1 | 1 |
| 34 | 0x368308 | 0x368324 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x3680f4\n0x36811f"]
    BB1["Block 1\n0x368120\n0x368127"]
    BB2["Block 2\n0x368128\n0x368137"]
    BB3["Block 3\n0x368138\n0x368183"]
    BB4["Block 4\n0x368184\n0x36818b"]
    BB5["Block 5\n0x36818c\n0x36819b"]
    BB6["Block 6\n0x36819c\n0x3681ab"]
    BB7["Block 7\n0x3681ac\n0x3681b3"]
    BB8["Block 8\n0x3681b4\n0x3681bb"]
    BB9["Block 9\n0x3681bc\n0x3681c3"]
    BB10["Block 10\n0x3681c4\n0x3681cb"]
    BB11["Block 11\n0x3681cc\n0x3681df"]
    BB12["Block 12\n0x3681e0\n0x3681e7"]
    BB13["Block 13\n0x3681e8\n0x36820f"]
    BB14["Block 14\n0x368210\n0x368217"]
    BB15["Block 15\n0x368218\n0x36824f"]
    BB16["Block 16\n0x368250\n0x368257"]
    BB17["Block 17\n0x368258\n0x368297"]
    BB18["Block 18\n0x368298\n0x3682a3"]
    BB19["Block 19\n0x3682a4\n0x3682ab"]
    BB20["Block 20\n0x3682ac\n0x3682bb"]
    BB21["Block 21\n0x3682bc\n0x3682cb"]
    BB22["Block 22\n0x3682cc\n0x3682d3"]
    BB23["Block 23\n0x3682d4\n0x3682db"]
    BB24["Block 24\n0x3682dc\n0x3682e3"]
    BB25["Block 25\n0x3682e4\n0x3682eb"]
    BB26["Block 26\n0x3682ec\n0x3682ff"]
    BB27["Block 27\n0x368300\n0x368307"]
    BB28["Block 28\n0x368308\n0x368327"]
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
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3680f4 | 0x36811f | 11 |
| 1 | 0x368120 | 0x368127 | 2 |
| 2 | 0x368128 | 0x368137 | 4 |
| 3 | 0x368138 | 0x368183 | 19 |
| 4 | 0x368184 | 0x36818b | 2 |
| 5 | 0x36818c | 0x36819b | 4 |
| 6 | 0x36819c | 0x3681ab | 4 |
| 7 | 0x3681ac | 0x3681b3 | 2 |
| 8 | 0x3681b4 | 0x3681bb | 2 |
| 9 | 0x3681bc | 0x3681c3 | 2 |
| 10 | 0x3681c4 | 0x3681cb | 2 |
| 11 | 0x3681cc | 0x3681df | 5 |
| 12 | 0x3681e0 | 0x3681e7 | 2 |
| 13 | 0x3681e8 | 0x36820f | 10 |
| 14 | 0x368210 | 0x368217 | 2 |
| 15 | 0x368218 | 0x36824f | 14 |
| 16 | 0x368250 | 0x368257 | 2 |
| 17 | 0x368258 | 0x368297 | 16 |
| 18 | 0x368298 | 0x3682a3 | 3 |
| 19 | 0x3682a4 | 0x3682ab | 2 |
| 20 | 0x3682ac | 0x3682bb | 4 |
| 21 | 0x3682bc | 0x3682cb | 4 |
| 22 | 0x3682cc | 0x3682d3 | 2 |
| 23 | 0x3682d4 | 0x3682db | 2 |
| 24 | 0x3682dc | 0x3682e3 | 2 |
| 25 | 0x3682e4 | 0x3682eb | 2 |
| 26 | 0x3682ec | 0x3682ff | 5 |
| 27 | 0x368300 | 0x368307 | 2 |
| 28 | 0x368308 | 0x368327 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 21 |
| 22 | 23 |
| 22 | 24 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | uint |
| parameter | QueueCPUData | _func_void * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x367fd8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001ee, 8) |
| global_write | addr: (unique, 0x100001f6, 8) |
| global_write | addr: (unique, 0x100001fe, 8) |
| global_write | addr: (unique, 0x10000206, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000020e, 8) |
| global_write | addr: (unique, 0x10000216, 8) |
| global_write | addr: (unique, 0x1000021e, 8) |
| global_write | addr: (unique, 0x10000226, 8) |
| global_write | addr: (unique, 0x1000022e, 8) |
| global_write | addr: (unique, 0x10000236, 8) |
| global_write | addr: (unique, 0x1000023e, 8) |
| global_write | addr: (unique, 0x10000246, 8) |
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
| global_write | addr: (unique, 0x1000024e, 8) |
| global_write | addr: (unique, 0x10000256, 8) |
| global_write | addr: (unique, 0x1000025e, 8) |
| global_write | addr: (unique, 0x10000266, 8) |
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
    None_callee[""]
    Set --->|"indirect"| None_callee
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
| `Set` | `RQVertexBuffer` | `0x324eb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Apply` | `RQVertexState` | `0x367fd8` | `0x368124` | No | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x368188` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3681a4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3681a4` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3681b8` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x3681c8` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x3681e4` | No | Yes | Flush |
| `Flush` | `RenderQueue` | `0x331790` | `0x368210` | No | Yes | Flush |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x368250` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x368278` | No | Yes | memcpy |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3682a8` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3682c4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3682c4` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3682d8` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x3682e8` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x368304` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943808` | — | — | DATA | No | Yes |
| `0x324ebc` | RQVertexBuffer::Set | RQVertexBuffer | COMPUTED_CALL | Yes | Yes |
| `0x868628` | — | — | INDIRECTION | No | Yes |
| `0x88e338` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQVertexBuffer::Set | RQVertexBuffer | WRITE | Yes | Yes |

## Class Context: `RQVertexBuffer`

```mermaid
classDiagram
    class RQVertexBuffer {
        _func_int * * _vptr$RQVertexBuffer
        Delete()
        Set()
        Set()
        Update()
        Create()
    }
    note "No inheritance relations found"
```

