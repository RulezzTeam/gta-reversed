# Function: `Update`

> **Qualified Name:** `RQIndexBuffer::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3684c0` |
| **Signature** | `void Update(RQIndexBuffer * this, void * data, uint size)` |
| **Return Type** | `void` |
| **Namespace** | `RQIndexBuffer` |
| **Class** | `RQIndexBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x3684c0` .. `0x368643` |

## Function Metadata

**Comment:**

RQBuffer.cpp:108
DWARF DIE: bdae0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(RQIndexBuffer * this, void * data, uint size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3684c0
 * Qualified namespace: RQIndexBuffer
 * Class / struct (namespace): RQIndexBuffer
 * Signature: void Update(RQIndexBuffer * this, void * data, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x368644 | RQIndexBuffer
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * TYPE: bool | bool
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: char * * | char
 * TYPE: ulong | ulong
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: RQIndexBuffer * | RQIndexBuffer
 */

/* RQBuffer.cpp:108
   DWARF DIE: bdae0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(RQIndexBuffer * this, void * data, uint size) */

void __thiscall RQIndexBuffer::Update(RQIndexBuffer *this,void *data,uint size)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  ulong __n;
  
  if ((size & 3) != 0) {
    size = size + 3 & 0xfffffffc;
  }
  Set(this);
                    /* Begin: inline void PrepareFor(RenderQueue * this, uint size)
                       Begin: inline bool HasFree(RenderQueue * this, uint size) */
  if (renderQueue->queueEnd < renderQueue->mainPointer + (ulong)(size + 0x40) + 7) {
    RenderQueue::Flush(renderQueue);
  }
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar5 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqIndexBufferUpdate;
  pcVar5[0] = '\a';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_2
                       Unresolved local var: RQIndexBuffer * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(RQIndexBuffer **)renderQueue->mainWorkPointer = this;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 8;
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(uint *)renderQueue->mainWorkPointer = size;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
  if (size != 0) {
                    /* Begin: inline void QueueDataAligned(RenderQueue * this, void * data, uint
                       bytes) */
    __n = (ulong)size;
    pcVar5 = (char *)((ulong)(renderQueue->mainWorkPointer + 7) & 0xfffffffffffffff8);
    renderQueue->mainWorkPointer = pcVar5;
    memcpy(pcVar5,data,__n);
    if ((size & 7) != 0) {
      __n = __n + 7 & 0x1fffffff8;
    }
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + __n;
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
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3684d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer addition |
| 1 | `0x3684d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 2 | `0x3684dc` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Bitwise AND |
| 3 | `0x3684dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x3684e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3684e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000184, 4), (unique, 0x10000188, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x3684e8` | **COPY** | `(unique, 0x10000184, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 7 | `0x3684e8` | **COPY** | `(unique, 0x10000188, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 8 | `0x3684ec` | **CALL** | `` | `(ram, 0x368644, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x3684ec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3684f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x40, 4)` | Integer addition |
| 11 | `0x3684f8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x368500` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x368500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x368504` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x368504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x36850c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x10000074, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x36850c` | **INT_ADD** | `(unique, 0x10000074, 8)` | `(register, 0x4050, 8), (const, 0x7, 8)` | Integer addition |
| 18 | `0x368514` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 19 | `0x368514` | **CBRANCH** | `` | `(ram, 0x368520, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 20 | `0x368518` | **CALL** | `` | `(ram, 0x331790, 8), (ram, 0x99a238, 8)` | Direct function call |
| 21 | `0x368518` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x368520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x368520` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x368520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x368520` | **COPY** | `(unique, 0x1000015c, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 26 | `0x368528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 27 | `0x368528` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x368528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36852c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x7, 1)` | Store value to memory address |
| 30 | `0x36852c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x36852c` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x36852c` | **PTRADD** | `(unique, 0x10000144, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x36852c` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x36852c` | **PTRADD** | `(unique, 0x10000154, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x36852c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x36852c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x36852c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x368530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x368530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015c, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x368534` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x368538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 42 | `0x368538` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x368538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015c, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x368538` | **COPY** | `(unique, 0x10000164, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 45 | `0x368540` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x368540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x368544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (register, 0x4000, 8)` | Store value to memory address |
| 48 | `0x368544` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x368544` | **CAST** | `(unique, 0x1000019c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 50 | `0x368548` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x368548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x36854c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x368550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 54 | `0x368550` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x368550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x368550` | **COPY** | `(unique, 0x1000016c, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 57 | `0x368558` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x368558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x36855c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 60 | `0x36855c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x36855c` | **CAST** | `(unique, 0x100001a4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 62 | `0x368560` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x368560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016c, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x368564` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x368568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 66 | `0x368568` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x368568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016c, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x368568` | **COPY** | `(unique, 0x10000174, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 69 | `0x36856c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x36856c` | **CBRANCH** | `` | `(ram, 0x3685b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x368574` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x368580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x368580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x368584` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x368588` | **INT_AND** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 76 | `0x368588` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x368588` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 78 | `0x36858c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 79 | `0x36858c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x36858c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x368590` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 82 | `0x368590` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x368594` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x368594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000174, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x368598` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x7, 8)` | Integer addition |
| 86 | `0x36859c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (const, 0x1fffffff8, 8)` | Bitwise AND |
| 87 | `0x3685a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000047, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x3685a0` | **INT_AND** | `(unique, 0x10000047, 4)` | `(unique, 0x3b200, 4), (const, 0x7, 4)` | Bitwise AND |
| 89 | `0x3685a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3685a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000018c, 8), (unique, 0x10000194, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3685a4` | **COPY** | `(unique, 0x1000018c, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 92 | `0x3685a4` | **COPY** | `(unique, 0x10000194, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 93 | `0x3685a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3685ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 95 | `0x3685ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3685ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000174, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3685b0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3685b0` | **COPY** | `(unique, 0x1000017c, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 99 | `0x3685b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x3685b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3685b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x3685b8` | **CBRANCH** | `` | `(ram, 0x3685c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3685bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x3685bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3685c0` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 106 | `0x3685c0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3685c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x3685c4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3685c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017c, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3685c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x3685c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017c, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3685cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000017c, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3685d0` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100001bc, 8), (unique, 0x100001c4, 8)` | Integer subtraction |
| 114 | `0x3685d0` | **CAST** | `(unique, 0x100001bc, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 115 | `0x3685d0` | **CAST** | `(unique, 0x100001c4, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 116 | `0x3685d4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 117 | `0x3685d4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3685d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3685dc` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 120 | `0x3685dc` | **CALLOTHER** | `(unique, 0x100001cc, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 121 | `0x3685dc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x3685dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 123 | `0x3685dc` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 124 | `0x3685dc` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3685dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3685dc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3685dc` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100001cc, 1)` | Type cast without changing bit representation |
| 128 | `0x3685e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 129 | `0x3685e0` | **CBRANCH** | `` | `(ram, 0x3685d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3685e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x3685e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017c, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3685e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 133 | `0x3685e8` | **CBRANCH** | `` | `(ram, 0x3685f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3685ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x3685ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017c, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3685f0` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 137 | `0x3685f0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3685f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x3685f4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3685f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017c, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3685f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 142 | `0x3685f8` | **CBRANCH** | `` | `(ram, 0x368604, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 143 | `0x368600` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000017c, 8)` | Direct function call |
| 144 | `0x368600` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x368604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x368604` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x368604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017c, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x368608` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x368608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017c, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x36860c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x368614` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 152 | `0x368614` | **CBRANCH** | `` | `(ram, 0x368630, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 153 | `0x36862c` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000017c, 8)` | Direct function call |
| 154 | `0x36862c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 155 | `0x36862c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x36862c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 157 | `0x368640` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 158 | `0x368640` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 237 | 770 | 533 |
| pRVar4 | (unique, 0x1000015c, 8) | ? | — | 726 | 755 | 29 |
| pRVar4 | (unique, 0x10000164, 8) | ? | — | 729 | 756 | 27 |
| pRVar4 | (unique, 0x1000016c, 8) | ? | — | 732 | 757 | 25 |
| pRVar4 | (unique, 0x10000174, 8) | ? | — | 736 | 758 | 22 |
| pRVar4 | (unique, 0x1000017c, 8) | ? | — | 259 | 759 | 500 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 226 | 742 | 516 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 241 | 361 | 120 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 234 | 361 | 127 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 239 | 361 | 122 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 170 | 767 | 597 |
| pcVar5 | (register, 0x4040, 8) | ? | — | 99 | 751 | 652 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 217 | 769 | 552 |
| __n | (unique, 0x3b500, 8) | ? | — | 197 | 359 | 162 |
| __n | (unique, 0x1000018c, 8) | ? | — | 359 | 762 | 403 |
| __n | (unique, 0x10000194, 8) | ? | — | 359 | 763 | 404 |
| __n | (register, 0x40a0, 8) | ? | — | 156 | 762 | 606 |
| data | (register, 0x4008, 8) | ? | — | 172 | 172 | 0 |
| size | (unique, 0x3b200, 4) | ? | — | 58 | 599 | 541 |
| size | (unique, 0x10000184, 4) | ? | — | 358 | 760 | 402 |
| size | (unique, 0x10000188, 4) | ? | — | 358 | 761 | 403 |
| size | (register, 0x4010, 4) | ? | — | 31 | 760 | 729 |
| this | (register, 0x4000, 8) | ? | — | 51 | 123 | 72 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| size | uint | 4 |
| this | RQIndexBuffer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x3685dc | INT_NOTEQUAL@0x3685e0 |
| __n | (unique, 0x3b500, 8) | 0x3685a4 | PTRADD@0x3685a8 |
| size | (unique, 0x3b200, 4) | 0x3684e8 | INT_ADD@0x3684f8, STORE@0x36855c, INT_NOTEQUAL@0x36856c, INT_ZEXT@0x368574, INT_AND@0x3... |

### SSA Def-Use Graph

Nodes: 23 | Edges: 71

## Decompiler AST

Nodes: 340 | Edges: 339

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3684c0 | — |
| block_1 | BlockNode | B1 | 0x3684e8 | — |
| block_2 | BlockNode | B2 | 0x3684e8 | — |
| block_3 | BlockNode | B3 | 0x368518 | — |
| block_4 | BlockNode | B4 | 0x368520 | — |
| block_5 | BlockNode | B5 | 0x368570 | — |
| block_6 | BlockNode | B6 | 0x3685a4 | — |
| block_7 | BlockNode | B7 | 0x3685a4 | — |
| block_8 | BlockNode | B8 | 0x3685b0 | — |
| block_9 | BlockNode | B9 | 0x3685bc | — |
| block_10 | BlockNode | B10 | 0x3685c4 | — |
| block_11 | BlockNode | B11 | 0x3685d4 | — |
| block_12 | BlockNode | B12 | 0x3685dc | — |
| block_13 | BlockNode | B13 | 0x3685dc | — |
| block_14 | BlockNode | B14 | 0x3685e4 | — |
| block_15 | BlockNode | B15 | 0x3685ec | — |
| block_16 | BlockNode | B16 | 0x3685f4 | — |
| block_17 | BlockNode | B17 | 0x3685fc | — |
| block_18 | BlockNode | B18 | 0x368604 | — |
| block_19 | BlockNode | B19 | 0x368630 | — |
| block_20 | BlockNode | B20 | 0x368618 | — |
| stmt_0 | StmtNode | assignment | 0x3684d4 | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3684d8 | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3684dc | 2 |
| expr_5 | ExprNode | (unique, 0x7e200, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3684dc | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3684e8 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3684e8 | 5 |
| expr_11 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000184, 4), (unique, 0x10000188, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3684e8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000184, 4) (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3684e8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000188, 4) (unique, 0x24300, 4) | — | — |
| stmt_16 | StmtNode | call | 0x3684ec | 8 |
| expr_17 | ExprNode | None (ram, 0x368644, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3684ec | 9 |
| expr_19 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3684f8 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x40, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3684f8 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | load | 0x368500 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x368500 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x418, 8) | — | — |
| stmt_28 | StmtNode | load | 0x368504 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x368504 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x400, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36850c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (unique, 0x10000074, 8), (const, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x36850c | 17 |
| expr_35 | ExprNode | (unique, 0x10000074, 8) (register, 0x4050, 8), (const, 0x7, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x368514 | 18 |
| expr_37 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x368514 | 19 |
| expr_39 | ExprNode | None (ram, 0x368520, 1), (unique, 0x2000, 1) | — | — |
| stmt_40 | StmtNode | call | 0x368518 | 20 |
| expr_41 | ExprNode | None (ram, 0x331790, 8), (ram, 0x99a238, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x368518 | 21 |
| expr_43 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5f, 4) | — | — |
| stmt_44 | StmtNode | load | 0x368520 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x368520 | 23 |
| expr_47 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x368520 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x368520 | 25 |
| expr_51 | ExprNode | (unique, 0x1000015c, 8) (ram, 0x99a238, 8) | — | — |
| stmt_52 | StmtNode | store | 0x368528 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x368528 | 27 |
| expr_55 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x68, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x368528 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_58 | StmtNode | store | 0x36852c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x7, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x36852c | 30 |
| expr_61 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36852c | 31 |
| expr_63 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x36852c | 32 |
| expr_65 | ExprNode | (unique, 0x10000144, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x36852c | 33 |
| expr_67 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x36852c | 34 |
| expr_69 | ExprNode | (unique, 0x10000154, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | store | 0x36852c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | store | 0x36852c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | store | 0x36852c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | load | 0x368530 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x368530 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015c, 8), (const, 0x420, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x368534 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | store | 0x368538 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x368538 | 42 |
| expr_85 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x75, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x368538 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015c, 8), (const, 0x420, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x368538 | 44 |
| expr_89 | ExprNode | (unique, 0x10000164, 8) (ram, 0x99a238, 8) | — | — |
| stmt_90 | StmtNode | load | 0x368540 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x368540 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_94 | StmtNode | store | 0x368544 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x368544 | 48 |
| expr_97 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x368544 | 49 |
| expr_99 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4048, 8) | — | — |
| stmt_100 | StmtNode | load | 0x368548 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x368548 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8), (const, 0x420, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x36854c | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | store | 0x368550 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x368550 | 54 |
| expr_109 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x86, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x368550 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8), (const, 0x420, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x368550 | 56 |
| expr_113 | ExprNode | (unique, 0x1000016c, 8) (ram, 0x99a238, 8) | — | — |
| stmt_114 | StmtNode | load | 0x368558 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x368558 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_118 | StmtNode | store | 0x36855c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x3b200, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x36855c | 60 |
| expr_121 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x36855c | 61 |
| expr_123 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4048, 8) | — | — |
| stmt_124 | StmtNode | load | 0x368560 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x368560 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016c, 8), (const, 0x420, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x368564 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | store | 0x368568 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x368568 | 66 |
| expr_133 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x97, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x368568 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016c, 8), (const, 0x420, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x368568 | 68 |
| expr_137 | ExprNode | (unique, 0x10000174, 8) (ram, 0x99a238, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x36856c | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x36856c | 70 |
| expr_141 | ExprNode | None (ram, 0x3685b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x368574 | 71 |
| expr_143 | ExprNode | (register, 0x40a0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_144 | StmtNode | load | 0x368580 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x368580 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x368584 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x368588 | 75 |
| expr_151 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x368588 | 76 |
| expr_153 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x368588 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_156 | StmtNode | store | 0x36858c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x36858c | 79 |
| expr_159 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xaa, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x36858c | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_162 | StmtNode | call | 0x368590 | 81 |
| expr_163 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_164 | StmtNode | assignment | 0x368590 | 82 |
| expr_165 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xac, 4) | — | — |
| stmt_166 | StmtNode | load | 0x368594 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x368594 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000174, 8), (const, 0x420, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x368598 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x7, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x36859c | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (const, 0x1fffffff8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3685a0 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x10000047, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3685a0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000047, 4) (unique, 0x3b200, 4), (const, 0x7, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x3685a4 | 89 |
| expr_179 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3685a4 | 90 |
| expr_181 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000018c, 8), (unique, 0x10000194, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3685a4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000018c, 8) (register, 0x40a0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3685a4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000194, 8) (register, 0x4040, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3685a8 | 93 |
| expr_187 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1... | — | — |
| stmt_188 | StmtNode | store | 0x3685ac | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3685ac | 95 |
| expr_191 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xca, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3685ac | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000174, 8), (const, 0x420, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3685b0 | 97 |
| expr_195 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3685b0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000017c, 8) (ram, 0x99a238, 8) | — | — |
| stmt_198 | StmtNode | load | 0x3685b4 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3685b4 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3685b8 | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x3685b8 | 102 |
| expr_205 | ExprNode | None (ram, 0x3685c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | load | 0x3685bc | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3685bc | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_210 | StmtNode | call | 0x3685c0 | 105 |
| expr_211 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3685c0 | 106 |
| expr_213 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd5, 4) | — | — |
| stmt_214 | StmtNode | load | 0x3685c4 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3685c4 | 108 |
| expr_217 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3685c4 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017c, 8), (const, 0x420, 8) | — | — |
| stmt_220 | StmtNode | load | 0x3685c8 | 110 |
| expr_221 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3685c8 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017c, 8), (const, 0x418, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3685cc | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017c, 8), (const, 0x418, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3685d0 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (unique, 0x100001bc, 8), (unique, 0x100001c4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3685d0 | 114 |
| expr_229 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4048, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3685d0 | 115 |
| expr_231 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4050, 8) | — | — |
| stmt_232 | StmtNode | load | 0x3685d4 | 116 |
| expr_233 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3685d4 | 117 |
| expr_235 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3685d8 | 118 |
| expr_237 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_238 | StmtNode | assignment | 0x3685dc | 119 |
| expr_239 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_240 | StmtNode | call | 0x3685dc | 120 |
| expr_241 | ExprNode | (unique, 0x100001cc, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x3685dc | 121 |
| expr_243 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_244 | StmtNode | store | 0x3685dc | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_246 | StmtNode | call | 0x3685dc | 123 |
| expr_247 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3685dc | 124 |
| expr_249 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x3685dc | 125 |
| expr_251 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xee, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3685dc | 126 |
| expr_253 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3685dc | 127 |
| expr_255 | ExprNode | (unique, 0x71b00, 1) (unique, 0x100001cc, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3685e0 | 128 |
| expr_257 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x3685e0 | 129 |
| expr_259 | ExprNode | None (ram, 0x3685d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_260 | StmtNode | load | 0x3685e4 | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3685e4 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017c, 8), (const, 0x3e9, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3685e8 | 132 |
| expr_265 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x3685e8 | 133 |
| expr_267 | ExprNode | None (ram, 0x3685f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_268 | StmtNode | load | 0x3685ec | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3685ec | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017c, 8), (const, 0x3f0, 8) | — | — |
| stmt_272 | StmtNode | call | 0x3685f0 | 136 |
| expr_273 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3685f0 | 137 |
| expr_275 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xfb, 4) | — | — |
| stmt_276 | StmtNode | load | 0x3685f4 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3685f4 | 139 |
| expr_279 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3685f4 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017c, 8), (const, 0x3e8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3685f8 | 141 |
| expr_283 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x3685f8 | 142 |
| expr_285 | ExprNode | None (ram, 0x368604, 1), (unique, 0x31300, 1) | — | — |
| stmt_286 | StmtNode | call | 0x368600 | 143 |
| expr_287 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x1000017c, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x368600 | 144 |
| expr_289 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x103, 4) | — | — |
| stmt_290 | StmtNode | load | 0x368604 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x368604 | 146 |
| expr_293 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x368604 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017c, 8), (const, 0x418, 8) | — | — |
| stmt_296 | StmtNode | load | 0x368608 | 148 |
| expr_297 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x368608 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017c, 8), (const, 0x400, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x36860c | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x368614 | 151 |
| expr_303 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x368614 | 152 |
| expr_305 | ExprNode | None (ram, 0x368630, 1), (unique, 0x2000, 1) | — | — |
| stmt_306 | StmtNode | call | 0x36862c | 153 |
| expr_307 | ExprNode | None (ram, 0x331790, 8), (unique, 0x1000017c, 8) | — | — |
| stmt_308 | StmtNode | return | 0x36862c | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x36862c | 155 |
| expr_311 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x131, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x36862c | 156 |
| expr_313 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_314 | StmtNode | return | 0x368640 | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x368640 | 158 |
| expr_317 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3684d4 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x3, 4) | exact |
| 1 | 0x3684d8 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffffc, 4) | inferred |
| 2 | 0x3684dc | (unique, 0x7e200, 4) = int_and((register, 0x4010, 4), (const, 0x3, 4)) | (unique, 0x7e200, 4) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 3 | 0x3684dc | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3684e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 5 | 0x3684e8 | (unique, 0x3b200, 4) = phi((unique, 0x10000184, 4), (unique, 0x10000188, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000184, 4), (unique, 0x10000188, 4) | inferred |
| 6 | 0x3684e8 | (unique, 0x10000184, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000184, 4) | (register, 0x4010, 4) | inferred |
| 7 | 0x3684e8 | (unique, 0x10000188, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000188, 4) | (unique, 0x24300, 4) | inferred |
| 8 | 0x3684ec | (ram, 0x368644, 8)((register, 0x4000, 8)) |  | (ram, 0x368644, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x3684ec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x33, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x33, 4) | inferred |
| 10 | 0x3684f8 | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x40, 4) | exact |
| 11 | 0x3684f8 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 12 | 0x368500 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x368500 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x418, 8) | inferred |
| 14 | 0x368504 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x368504 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x400, 8) | inferred |
| 16 | 0x36850c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000074, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x10000074, 8), (const, 0x1, 8) | inferred |
| 17 | 0x36850c | (unique, 0x10000074, 8) = (register, 0x4050, 8) + (const, 0x7, 8) | (unique, 0x10000074, 8) | (register, 0x4050, 8), (const, 0x7, 8) | exact |
| 18 | 0x368514 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x368514 | if ((unique, 0x2000, 1)) goto (ram, 0x368520, 1) |  | (ram, 0x368520, 1), (unique, 0x2000, 1) | inferred |
| 20 | 0x368518 | (ram, 0x331790, 8)((ram, 0x99a238, 8)) |  | (ram, 0x331790, 8), (ram, 0x99a238, 8) | inferred |
| 21 | 0x368518 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5f, 4) | inferred |
| 22 | 0x368520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x368520 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 24 | 0x368520 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 25 | 0x368520 | (unique, 0x1000015c, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000015c, 8) | (ram, 0x99a238, 8) | inferred |
| 26 | 0x368528 | *((unique, 0xc000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | exact |
| 27 | 0x368528 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x68, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x68, 4) | inferred |
| 28 | 0x368528 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 29 | 0x36852c | *((unique, 0x1000013c, 8)) = (const, 0x7, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x7, 1) | exact |
| 30 | 0x36852c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6a, 4) | inferred |
| 31 | 0x36852c | (unique, 0x1000013c, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000013c, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 32 | 0x36852c | (unique, 0x10000144, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000144, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 33 | 0x36852c | (unique, 0x1000014c, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000014c, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 34 | 0x36852c | (unique, 0x10000154, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000154, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 35 | 0x36852c | *((unique, 0x10000144, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 1) | exact |
| 36 | 0x36852c | *((unique, 0x1000014c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 1) | exact |
| 37 | 0x36852c | *((unique, 0x10000154, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 1) | exact |
| 38 | 0x368530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x368530 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015c, 8), (const, 0x420, 8) | inferred |
| 40 | 0x368534 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 41 | 0x368538 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 42 | 0x368538 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x75, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x75, 4) | inferred |
| 43 | 0x368538 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015c, 8), (const, 0x420, 8) | inferred |
| 44 | 0x368538 | (unique, 0x10000164, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000164, 8) | (ram, 0x99a238, 8) | inferred |
| 45 | 0x368540 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x368540 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 47 | 0x368544 | *((unique, 0x1000019c, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (register, 0x4000, 8) | exact |
| 48 | 0x368544 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7b, 4) | inferred |
| 49 | 0x368544 | (unique, 0x1000019c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000019c, 8) | (register, 0x4048, 8) | inferred |
| 50 | 0x368548 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x368548 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8), (const, 0x420, 8) | inferred |
| 52 | 0x36854c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 53 | 0x368550 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 54 | 0x368550 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x86, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x86, 4) | inferred |
| 55 | 0x368550 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8), (const, 0x420, 8) | inferred |
| 56 | 0x368550 | (unique, 0x1000016c, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000016c, 8) | (ram, 0x99a238, 8) | inferred |
| 57 | 0x368558 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x368558 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 59 | 0x36855c | *((unique, 0x100001a4, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x3b200, 4) | exact |
| 60 | 0x36855c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8c, 4) | inferred |
| 61 | 0x36855c | (unique, 0x100001a4, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001a4, 8) | (register, 0x4048, 8) | inferred |
| 62 | 0x368560 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x368560 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016c, 8), (const, 0x420, 8) | inferred |
| 64 | 0x368564 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 65 | 0x368568 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 66 | 0x368568 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x97, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x97, 4) | inferred |
| 67 | 0x368568 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016c, 8), (const, 0x420, 8) | inferred |
| 68 | 0x368568 | (unique, 0x10000174, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000174, 8) | (ram, 0x99a238, 8) | inferred |
| 69 | 0x36856c | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 70 | 0x36856c | if ((unique, 0x31500, 1)) goto (ram, 0x3685b0, 1) |  | (ram, 0x3685b0, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x368574 | (register, 0x40a0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a0, 8) | (unique, 0x3b200, 4) | inferred |
| 72 | 0x368580 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x368580 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 74 | 0x368584 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 75 | 0x368588 | (unique, 0x100001b4, 8) = int_and((unique, 0x100001ac, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 76 | 0x368588 | (unique, 0x100001ac, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ac, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x368588 | (register, 0x4000, 8) = cast((unique, 0x100001b4, 8)) | (register, 0x4000, 8) | (unique, 0x100001b4, 8) | inferred |
| 78 | 0x36858c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 79 | 0x36858c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xaa, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xaa, 4) | inferred |
| 80 | 0x36858c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 81 | 0x368590 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40a0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 82 | 0x368590 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xac, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xac, 4) | inferred |
| 83 | 0x368594 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x368594 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000174, 8), (const, 0x420, 8) | inferred |
| 85 | 0x368598 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x7, 8) | exact |
| 86 | 0x36859c | (register, 0x4040, 8) = int_and((unique, 0x23700, 8), (const, 0x1fffffff8, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (const, 0x1fffffff8, 8) | inferred |
| 87 | 0x3685a0 | (register, 0x108, 1) = int_notequal((unique, 0x10000047, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x10000047, 4), (const, 0x0, 4) | inferred |
| 88 | 0x3685a0 | (unique, 0x10000047, 4) = int_and((unique, 0x3b200, 4), (const, 0x7, 4)) | (unique, 0x10000047, 4) | (unique, 0x3b200, 4), (const, 0x7, 4) | inferred |
| 89 | 0x3685a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 90 | 0x3685a4 | (unique, 0x3b500, 8) = phi((unique, 0x1000018c, 8), (unique, 0x10000194, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000018c, 8), (unique, 0x10000194, 8) | inferred |
| 91 | 0x3685a4 | (unique, 0x1000018c, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000018c, 8) | (register, 0x40a0, 8) | inferred |
| 92 | 0x3685a4 | (unique, 0x10000194, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000194, 8) | (register, 0x4040, 8) | inferred |
| 93 | 0x3685a8 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 94 | 0x3685ac | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 95 | 0x3685ac | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xca, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xca, 4) | inferred |
| 96 | 0x3685ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000174, 8), (const, 0x420, 8) | inferred |
| 97 | 0x3685b0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 98 | 0x3685b0 | (unique, 0x1000017c, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000017c, 8) | (ram, 0x99a238, 8) | inferred |
| 99 | 0x3685b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x3685b4 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 101 | 0x3685b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 102 | 0x3685b8 | if ((unique, 0x31500, 1)) goto (ram, 0x3685c4, 1) |  | (ram, 0x3685c4, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x3685bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x3685bc | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 105 | 0x3685c0 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x3685c0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd5, 4) | inferred |
| 107 | 0x3685c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x3685c4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 109 | 0x3685c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017c, 8), (const, 0x420, 8) | inferred |
| 110 | 0x3685c8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x3685c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017c, 8), (const, 0x418, 8) | inferred |
| 112 | 0x3685cc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017c, 8), (const, 0x418, 8) | inferred |
| 113 | 0x3685d0 | (register, 0x4048, 8) = (unique, 0x100001bc, 8) - (unique, 0x100001c4, 8) | (register, 0x4048, 8) | (unique, 0x100001bc, 8), (unique, 0x100001c4, 8) | exact |
| 114 | 0x3685d0 | (unique, 0x100001bc, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001bc, 8) | (register, 0x4048, 8) | inferred |
| 115 | 0x3685d0 | (unique, 0x100001c4, 8) = cast((register, 0x4050, 8)) | (unique, 0x100001c4, 8) | (register, 0x4050, 8) | inferred |
| 116 | 0x3685d4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 117 | 0x3685d4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 118 | 0x3685d8 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 119 | 0x3685dc | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 120 | 0x3685dc | (unique, 0x100001cc, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001cc, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 121 | 0x3685dc | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 122 | 0x3685dc | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 123 | 0x3685dc | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 124 | 0x3685dc | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 125 | 0x3685dc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xee, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xee, 4) | inferred |
| 126 | 0x3685dc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 127 | 0x3685dc | (unique, 0x71b00, 1) = cast((unique, 0x100001cc, 1)) | (unique, 0x71b00, 1) | (unique, 0x100001cc, 1) | inferred |
| 128 | 0x3685e0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 129 | 0x3685e0 | if ((unique, 0x31300, 1)) goto (ram, 0x3685d4, 1) |  | (ram, 0x3685d4, 1), (unique, 0x31300, 1) | inferred |
| 130 | 0x3685e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x3685e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017c, 8), (const, 0x3e9, 8) | inferred |
| 132 | 0x3685e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 133 | 0x3685e8 | if ((unique, 0x31500, 1)) goto (ram, 0x3685f4, 1) |  | (ram, 0x3685f4, 1), (unique, 0x31500, 1) | inferred |
| 134 | 0x3685ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x3685ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017c, 8), (const, 0x3f0, 8) | inferred |
| 136 | 0x3685f0 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 137 | 0x3685f0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xfb, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xfb, 4) | inferred |
| 138 | 0x3685f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x3685f4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 140 | 0x3685f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017c, 8), (const, 0x3e8, 8) | inferred |
| 141 | 0x3685f8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 142 | 0x3685f8 | if ((unique, 0x31300, 1)) goto (ram, 0x368604, 1) |  | (ram, 0x368604, 1), (unique, 0x31300, 1) | inferred |
| 143 | 0x368600 | (ram, 0x32a5a0, 8)((unique, 0x1000017c, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x1000017c, 8) | inferred |
| 144 | 0x368600 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x103, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x103, 4) | inferred |
| 145 | 0x368604 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x368604 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 147 | 0x368604 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017c, 8), (const, 0x418, 8) | inferred |
| 148 | 0x368608 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x368608 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017c, 8), (const, 0x400, 8) | inferred |
| 150 | 0x36860c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 151 | 0x368614 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 152 | 0x368614 | if ((unique, 0x2000, 1)) goto (ram, 0x368630, 1) |  | (ram, 0x368630, 1), (unique, 0x2000, 1) | inferred |
| 153 | 0x36862c | (ram, 0x331790, 8)((unique, 0x1000017c, 8)) |  | (ram, 0x331790, 8), (unique, 0x1000017c, 8) | inferred |
| 154 | 0x36862c | return  |  | (const, 0x0, 8) | inferred |
| 155 | 0x36862c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x131, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x131, 4) | inferred |
| 156 | 0x36862c | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 157 | 0x368640 | return  |  | (const, 0x0, 8) | inferred |
| 158 | 0x368640 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x3684c0\n0x3684e8"]
    BB1["Block 1\n0x3684e8\n0x3684e8"]
    BB2["Block 2\n0x3684e8\n0x368514"]
    BB3["Block 3\n0x368518\n0x36851c"]
    BB4["Block 4\n0x368520\n0x36856c"]
    BB5["Block 5\n0x368570\n0x3685a4"]
    BB6["Block 6\n0x3685a4\n0x3685a4"]
    BB7["Block 7\n0x3685a4\n0x3685ac"]
    BB8["Block 8\n0x3685b0\n0x3685b8"]
    BB9["Block 9\n0x3685bc\n0x3685c0"]
    BB10["Block 10\n0x3685c4\n0x3685d0"]
    BB11["Block 11\n0x3685d4\n0x3685dc"]
    BB12["Block 12\n0x3685dc\n0x3685dc"]
    BB13["Block 13\n0x3685dc\n0x3685e0"]
    BB14["Block 14\n0x3685e4\n0x3685e8"]
    BB15["Block 15\n0x3685ec\n0x3685f0"]
    BB16["Block 16\n0x3685f4\n0x3685f8"]
    BB17["Block 17\n0x3685fc\n0x368600"]
    BB18["Block 18\n0x368604\n0x368614"]
    BB19["Block 19\n0x368630\n0x368640"]
    BB20["Block 20\n0x368618\n0x36862c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3684c0 | 0x3684e8 | 0 | 2 |
| 1 | 0x3684e8 | 0x3684e8 | 1 | 1 |
| 2 | 0x3684e8 | 0x368514 | 2 | 2 |
| 3 | 0x368518 | 0x36851c | 1 | 1 |
| 4 | 0x368520 | 0x36856c | 2 | 2 |
| 5 | 0x368570 | 0x3685a4 | 1 | 2 |
| 6 | 0x3685a4 | 0x3685a4 | 1 | 1 |
| 7 | 0x3685a4 | 0x3685ac | 2 | 1 |
| 8 | 0x3685b0 | 0x3685b8 | 2 | 2 |
| 9 | 0x3685bc | 0x3685c0 | 1 | 1 |
| 10 | 0x3685c4 | 0x3685d0 | 2 | 1 |
| 11 | 0x3685d4 | 0x3685dc | 2 | 2 |
| 12 | 0x3685dc | 0x3685dc | 1 | 1 |
| 13 | 0x3685dc | 0x3685e0 | 2 | 2 |
| 14 | 0x3685e4 | 0x3685e8 | 1 | 2 |
| 15 | 0x3685ec | 0x3685f0 | 1 | 1 |
| 16 | 0x3685f4 | 0x3685f8 | 2 | 2 |
| 17 | 0x3685fc | 0x368600 | 1 | 1 |
| 18 | 0x368604 | 0x368614 | 2 | 2 |
| 19 | 0x368630 | 0x368640 | 1 | 0 |
| 20 | 0x368618 | 0x36862c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3684c0\n0x368517"]
    BB1["Block 1\n0x368518\n0x36851f"]
    BB2["Block 2\n0x368520\n0x36856f"]
    BB3["Block 3\n0x368570\n0x3685af"]
    BB4["Block 4\n0x3685b0\n0x3685bb"]
    BB5["Block 5\n0x3685bc\n0x3685c3"]
    BB6["Block 6\n0x3685c4\n0x3685d3"]
    BB7["Block 7\n0x3685d4\n0x3685e3"]
    BB8["Block 8\n0x3685e4\n0x3685eb"]
    BB9["Block 9\n0x3685ec\n0x3685f3"]
    BB10["Block 10\n0x3685f4\n0x3685fb"]
    BB11["Block 11\n0x3685fc\n0x368603"]
    BB12["Block 12\n0x368604\n0x368617"]
    BB13["Block 13\n0x368618\n0x36862f"]
    BB14["Block 14\n0x368630\n0x368643"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3684c0 | 0x368517 | 22 |
| 1 | 0x368518 | 0x36851f | 2 |
| 2 | 0x368520 | 0x36856f | 20 |
| 3 | 0x368570 | 0x3685af | 16 |
| 4 | 0x3685b0 | 0x3685bb | 3 |
| 5 | 0x3685bc | 0x3685c3 | 2 |
| 6 | 0x3685c4 | 0x3685d3 | 4 |
| 7 | 0x3685d4 | 0x3685e3 | 4 |
| 8 | 0x3685e4 | 0x3685eb | 2 |
| 9 | 0x3685ec | 0x3685f3 | 2 |
| 10 | 0x3685f4 | 0x3685fb | 2 |
| 11 | 0x3685fc | 0x368603 | 2 |
| 12 | 0x368604 | 0x368617 | 5 |
| 13 | 0x368618 | 0x36862f | 6 |
| 14 | 0x368630 | 0x368643 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 8 | 9 |
| 8 | 10 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | size | uint |
| parameter | this | RQIndexBuffer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x368644, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0x1000014c, 8) |
| global_write | addr: (unique, 0x10000154, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    Set_callee["Set"]
    Update -->|"call"| Set_callee
    Flush_callee["Flush"]
    Update -->|"call"| Flush_callee
    memcpy_callee["memcpy"]
    Update -->|"call"| memcpy_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    Update -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Update -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    Update -->|"call"| Process_callee
    Flush_callee["Flush"]
    Update -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `RQIndexBuffer` | `0x3316d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `RQIndexBuffer` | `0x368644` | `0x3684ec` | No | No |  |
| `Flush` | `RenderQueue` | `0x331790` | `0x368518` | No | Yes | Flush |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x368590` | No | Yes | memcpy |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3685c0` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3685dc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3685dc` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3685f0` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x368600` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x36862c` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949c18` | — | — | DATA | No | Yes |
| `0x3316dc` | RQIndexBuffer::Update | RQIndexBuffer | COMPUTED_CALL | Yes | Yes |
| `0x868638` | — | — | INDIRECTION | No | Yes |
| `0x88e380` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RQIndexBuffer::Update | RQIndexBuffer | WRITE | Yes | Yes |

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

