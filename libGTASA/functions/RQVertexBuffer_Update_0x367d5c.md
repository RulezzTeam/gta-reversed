# Function: `Update`

> **Qualified Name:** `RQVertexBuffer::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x367d5c` |
| **Signature** | `void Update(RQVertexBuffer * this, void * data, uint size)` |
| **Return Type** | `void` |
| **Namespace** | `RQVertexBuffer` |
| **Class** | `RQVertexBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x367d5c` .. `0x367ec7` |

## Function Metadata

**Comment:**

RQBuffer.cpp:22
DWARF DIE: bd578
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(RQVertexBuffer * this, void * data, uint size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x367d5c
 * Qualified namespace: RQVertexBuffer
 * Class / struct (namespace): RQVertexBuffer
 * Signature: void Update(RQVertexBuffer * this, void * data, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x367ec8 | RQVertexBuffer
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: RQVertexBuffer * | RQVertexBuffer
 */

/* RQBuffer.cpp:22
   DWARF DIE: bd578
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(RQVertexBuffer * this, void * data, uint size) */

void __thiscall RQVertexBuffer::Update(RQVertexBuffer *this,void *data,uint size)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  ulong __n;
  
  Set(this);
                    /* Begin: inline void PrepareFor(RenderQueue * this, uint size)
                       Begin: inline bool HasFree(RenderQueue * this, uint size) */
  if (renderQueue->queueEnd < renderQueue->mainPointer + (ulong)(size + 0x40) + 7) {
    RenderQueue::Flush(renderQueue);
  }
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar5 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqVertexBufferUpdate;
  pcVar5[0] = '\x02';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_2
                       Unresolved local var: RQVertexBuffer * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(RQVertexBuffer **)renderQueue->mainWorkPointer = this;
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
| 0 | `0x367d78` | **CALL** | `` | `(ram, 0x367ec8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x367d78` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x367d84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x40, 4)` | Integer addition |
| 3 | `0x367d84` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x367d8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x367d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x367d90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x367d90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x367d98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x10000073, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x367d98` | **INT_ADD** | `(unique, 0x10000073, 8)` | `(register, 0x4050, 8), (const, 0x7, 8)` | Integer addition |
| 10 | `0x367da0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 11 | `0x367da0` | **CBRANCH** | `` | `(ram, 0x367dac, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x367da4` | **CALL** | `` | `(ram, 0x331790, 8), (ram, 0x99a238, 8)` | Direct function call |
| 13 | `0x367da4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x367dac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x367dac` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x367dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x367dac` | **COPY** | `(unique, 0x1000015b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 18 | `0x367db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 19 | `0x367db4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x367db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x367db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x2, 1)` | Store value to memory address |
| 22 | `0x367db8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x367db8` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x367db8` | **PTRADD** | `(unique, 0x10000143, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x367db8` | **PTRADD** | `(unique, 0x1000014b, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x367db8` | **PTRADD** | `(unique, 0x10000153, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x367db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x367db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x367db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x367dbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x367dbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x367dc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x367dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 34 | `0x367dc4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x367dc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x367dc4` | **COPY** | `(unique, 0x10000163, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 37 | `0x367dcc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x367dcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x367dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (register, 0x4000, 8)` | Store value to memory address |
| 40 | `0x367dd0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x367dd0` | **CAST** | `(unique, 0x10000193, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 42 | `0x367dd4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x367dd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x367dd8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x367ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 46 | `0x367ddc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x367ddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x367ddc` | **COPY** | `(unique, 0x1000016b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 49 | `0x367de4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x367de4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x367de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8), (register, 0x4010, 4)` | Store value to memory address |
| 52 | `0x367de8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x367de8` | **CAST** | `(unique, 0x1000019b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 54 | `0x367dec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x367dec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x367df0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x367df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 58 | `0x367df4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x367df4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x367df4` | **COPY** | `(unique, 0x10000173, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 61 | `0x367df8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x367df8` | **CBRANCH** | `` | `(ram, 0x367e3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x367e00` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x367e0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x367e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x367e10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x367e14` | **INT_AND** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 68 | `0x367e14` | **CAST** | `(unique, 0x100001a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x367e14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001ab, 8)` | Type cast without changing bit representation |
| 70 | `0x367e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 71 | `0x367e18` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x367e18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x367e1c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 74 | `0x367e1c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x367e20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x367e20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000173, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x367e24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x7, 8)` | Integer addition |
| 78 | `0x367e28` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (const, 0x1fffffff8, 8)` | Bitwise AND |
| 79 | `0x367e2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000047, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x367e2c` | **INT_AND** | `(unique, 0x10000047, 4)` | `(register, 0x4010, 4), (const, 0x7, 4)` | Bitwise AND |
| 81 | `0x367e30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x367e30` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000183, 8), (unique, 0x1000018b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x367e30` | **COPY** | `(unique, 0x10000183, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 84 | `0x367e30` | **COPY** | `(unique, 0x1000018b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 85 | `0x367e34` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x367e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 87 | `0x367e38` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x367e38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000173, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x367e3c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x367e3c` | **COPY** | `(unique, 0x1000017b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 91 | `0x367e40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x367e40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x367e44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 94 | `0x367e44` | **CBRANCH** | `` | `(ram, 0x367e50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x367e48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x367e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x367e4c` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 98 | `0x367e4c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x367e50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x367e50` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x367e50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x367e54` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x367e54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x367e58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000017b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x367e5c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100001b3, 8), (unique, 0x100001bb, 8)` | Integer subtraction |
| 106 | `0x367e5c` | **CAST** | `(unique, 0x100001b3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 107 | `0x367e5c` | **CAST** | `(unique, 0x100001bb, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 108 | `0x367e60` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 109 | `0x367e60` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x367e64` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x367e68` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 112 | `0x367e68` | **CALLOTHER** | `(unique, 0x100001c3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 113 | `0x367e68` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x367e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 115 | `0x367e68` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 116 | `0x367e68` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x367e68` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x367e68` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x367e68` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100001c3, 1)` | Type cast without changing bit representation |
| 120 | `0x367e6c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 121 | `0x367e6c` | **CBRANCH** | `` | `(ram, 0x367e60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 122 | `0x367e70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x367e70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017b, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x367e74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 125 | `0x367e74` | **CBRANCH** | `` | `(ram, 0x367e80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 126 | `0x367e78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x367e78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017b, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x367e7c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 129 | `0x367e7c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x367e80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x367e80` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x367e80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017b, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x367e84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 134 | `0x367e84` | **CBRANCH** | `` | `(ram, 0x367e90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 135 | `0x367e8c` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000017b, 8)` | Direct function call |
| 136 | `0x367e8c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x367e90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x367e90` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x367e90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x367e94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x367e94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017b, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x367e98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x367ea0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 144 | `0x367ea0` | **CBRANCH** | `` | `(ram, 0x367eb8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 145 | `0x367eb4` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000017b, 8)` | Direct function call |
| 146 | `0x367eb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 147 | `0x367eb4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x367eb4` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 149 | `0x367ec4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 150 | `0x367ec4` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar4 | (unique, 0x1000015b, 8) | ? | — | 674 | 703 | 29 |
| pRVar4 | (unique, 0x10000163, 8) | ? | — | 677 | 704 | 27 |
| pRVar4 | (unique, 0x1000016b, 8) | ? | — | 680 | 705 | 25 |
| pRVar4 | (unique, 0x10000173, 8) | ? | — | 684 | 706 | 22 |
| pRVar4 | (unique, 0x1000017b, 8) | ? | — | 235 | 707 | 472 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 146 | 713 | 567 |
| pcVar5 | (register, 0x4040, 8) | ? | — | 77 | 699 | 622 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 193 | 715 | 522 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 217 | 332 | 115 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 210 | 332 | 122 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 215 | 332 | 117 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 213 | 716 | 503 |
| data | (register, 0x4008, 8) | ? | — | 148 | 148 | 0 |
| __n | (unique, 0x3b500, 8) | ? | — | 173 | 330 | 157 |
| __n | (unique, 0x10000183, 8) | ? | — | 330 | 708 | 378 |
| __n | (unique, 0x1000018b, 8) | ? | — | 330 | 709 | 379 |
| __n | (register, 0x40a0, 8) | ? | — | 132 | 708 | 576 |
| size | (register, 0x4010, 4) | ? | — | 36 | 560 | 524 |
| this | (register, 0x4000, 8) | ? | — | 29 | 99 | 70 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 202 | 690 | 488 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| size | uint | 1 |
| this | RQVertexBuffer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x367e68 | INT_NOTEQUAL@0x367e6c |
| __n | (unique, 0x3b500, 8) | 0x367e30 | PTRADD@0x367e34 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 63

## Decompiler AST

Nodes: 322 | Edges: 321

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x367d5c | — |
| block_1 | BlockNode | B1 | 0x367da4 | — |
| block_2 | BlockNode | B2 | 0x367dac | — |
| block_3 | BlockNode | B3 | 0x367dfc | — |
| block_4 | BlockNode | B4 | 0x367e30 | — |
| block_5 | BlockNode | B5 | 0x367e30 | — |
| block_6 | BlockNode | B6 | 0x367e3c | — |
| block_7 | BlockNode | B7 | 0x367e48 | — |
| block_8 | BlockNode | B8 | 0x367e50 | — |
| block_9 | BlockNode | B9 | 0x367e60 | — |
| block_10 | BlockNode | B10 | 0x367e68 | — |
| block_11 | BlockNode | B11 | 0x367e68 | — |
| block_12 | BlockNode | B12 | 0x367e70 | — |
| block_13 | BlockNode | B13 | 0x367e78 | — |
| block_14 | BlockNode | B14 | 0x367e80 | — |
| block_15 | BlockNode | B15 | 0x367e88 | — |
| block_16 | BlockNode | B16 | 0x367e90 | — |
| block_17 | BlockNode | B17 | 0x367eb8 | — |
| block_18 | BlockNode | B18 | 0x367ea4 | — |
| stmt_0 | StmtNode | call | 0x367d78 | 0 |
| expr_1 | ExprNode | None (ram, 0x367ec8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x367d78 | 1 |
| expr_3 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x367d84 | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x40, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x367d84 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_8 | StmtNode | load | 0x367d8c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x367d8c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x418, 8) | — | — |
| stmt_12 | StmtNode | load | 0x367d90 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x367d90 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x400, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x367d98 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (unique, 0x10000073, 8), (const, ... | — | — |
| stmt_18 | StmtNode | assignment | 0x367d98 | 9 |
| expr_19 | ExprNode | (unique, 0x10000073, 8) (register, 0x4050, 8), (const, 0x7, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x367da0 | 10 |
| expr_21 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x367da0 | 11 |
| expr_23 | ExprNode | None (ram, 0x367dac, 1), (unique, 0x2000, 1) | — | — |
| stmt_24 | StmtNode | call | 0x367da4 | 12 |
| expr_25 | ExprNode | None (ram, 0x331790, 8), (ram, 0x99a238, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x367da4 | 13 |
| expr_27 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x49, 4) | — | — |
| stmt_28 | StmtNode | load | 0x367dac | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x367dac | 15 |
| expr_31 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x367dac | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x367dac | 17 |
| expr_35 | ExprNode | (unique, 0x1000015b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_36 | StmtNode | store | 0x367db4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x367db4 | 19 |
| expr_39 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x50, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x367db4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_42 | StmtNode | store | 0x367db8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x2, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x367db8 | 22 |
| expr_45 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x52, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x367db8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x367db8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000143, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x367db8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x367db8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000153, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | store | 0x367db8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | store | 0x367db8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | store | 0x367db8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | load | 0x367dbc | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x367dbc | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015b, 8), (const, 0x420, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x367dc0 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | store | 0x367dc4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x367dc4 | 34 |
| expr_69 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x367dc4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015b, 8), (const, 0x420, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x367dc4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000163, 8) (ram, 0x99a238, 8) | — | — |
| stmt_74 | StmtNode | load | 0x367dcc | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x367dcc | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_78 | StmtNode | store | 0x367dd0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x367dd0 | 40 |
| expr_81 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x63, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x367dd0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000193, 8) (register, 0x4048, 8) | — | — |
| stmt_84 | StmtNode | load | 0x367dd4 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x367dd4 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8), (const, 0x420, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x367dd8 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | store | 0x367ddc | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x367ddc | 46 |
| expr_93 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x367ddc | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8), (const, 0x420, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x367ddc | 48 |
| expr_97 | ExprNode | (unique, 0x1000016b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_98 | StmtNode | load | 0x367de4 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x367de4 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_102 | StmtNode | store | 0x367de8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019b, 8), (register, 0x4010, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x367de8 | 52 |
| expr_105 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x74, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x367de8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4048, 8) | — | — |
| stmt_108 | StmtNode | load | 0x367dec | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x367dec | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016b, 8), (const, 0x420, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x367df0 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | store | 0x367df4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x367df4 | 58 |
| expr_117 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x367df4 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016b, 8), (const, 0x420, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x367df4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000173, 8) (ram, 0x99a238, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x367df8 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x367df8 | 62 |
| expr_125 | ExprNode | None (ram, 0x367e3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x367e00 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (register, 0x4010, 4) | — | — |
| stmt_128 | StmtNode | load | 0x367e0c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x367e0c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x367e10 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x367e14 | 67 |
| expr_135 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x367e14 | 68 |
| expr_137 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x367e14 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (unique, 0x100001ab, 8) | — | — |
| stmt_140 | StmtNode | store | 0x367e18 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x367e18 | 71 |
| expr_143 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x92, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x367e18 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_146 | StmtNode | call | 0x367e1c | 73 |
| expr_147 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_148 | StmtNode | assignment | 0x367e1c | 74 |
| expr_149 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x94, 4) | — | — |
| stmt_150 | StmtNode | load | 0x367e20 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x367e20 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000173, 8), (const, 0x420, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x367e24 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x7, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x367e28 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (const, 0x1fffffff8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x367e2c | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x10000047, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x367e2c | 80 |
| expr_161 | ExprNode | (unique, 0x10000047, 4) (register, 0x4010, 4), (const, 0x7, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x367e30 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x367e30 | 82 |
| expr_165 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000183, 8), (unique, 0x1000018b, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x367e30 | 83 |
| expr_167 | ExprNode | (unique, 0x10000183, 8) (register, 0x40a0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x367e30 | 84 |
| expr_169 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x367e34 | 85 |
| expr_171 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1... | — | — |
| stmt_172 | StmtNode | store | 0x367e38 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x367e38 | 87 |
| expr_175 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x367e38 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000173, 8), (const, 0x420, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x367e3c | 89 |
| expr_179 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x367e3c | 90 |
| expr_181 | ExprNode | (unique, 0x1000017b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_182 | StmtNode | load | 0x367e40 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x367e40 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x367e44 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x367e44 | 94 |
| expr_189 | ExprNode | None (ram, 0x367e50, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | load | 0x367e48 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x367e48 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_194 | StmtNode | call | 0x367e4c | 97 |
| expr_195 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x367e4c | 98 |
| expr_197 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xbd, 4) | — | — |
| stmt_198 | StmtNode | load | 0x367e50 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x367e50 | 100 |
| expr_201 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x367e50 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017b, 8), (const, 0x420, 8) | — | — |
| stmt_204 | StmtNode | load | 0x367e54 | 102 |
| expr_205 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x367e54 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017b, 8), (const, 0x418, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x367e58 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017b, 8), (const, 0x418, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x367e5c | 105 |
| expr_211 | ExprNode | (register, 0x4048, 8) (unique, 0x100001b3, 8), (unique, 0x100001bb, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x367e5c | 106 |
| expr_213 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4048, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x367e5c | 107 |
| expr_215 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4050, 8) | — | — |
| stmt_216 | StmtNode | load | 0x367e60 | 108 |
| expr_217 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x367e60 | 109 |
| expr_219 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x367e64 | 110 |
| expr_221 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_222 | StmtNode | assignment | 0x367e68 | 111 |
| expr_223 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | call | 0x367e68 | 112 |
| expr_225 | ExprNode | (unique, 0x100001c3, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x367e68 | 113 |
| expr_227 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_228 | StmtNode | store | 0x367e68 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_230 | StmtNode | call | 0x367e68 | 115 |
| expr_231 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x367e68 | 116 |
| expr_233 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x367e68 | 117 |
| expr_235 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x367e68 | 118 |
| expr_237 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x367e68 | 119 |
| expr_239 | ExprNode | (unique, 0x71b00, 1) (unique, 0x100001c3, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x367e6c | 120 |
| expr_241 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x367e6c | 121 |
| expr_243 | ExprNode | None (ram, 0x367e60, 1), (unique, 0x31300, 1) | — | — |
| stmt_244 | StmtNode | load | 0x367e70 | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x367e70 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017b, 8), (const, 0x3e9, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x367e74 | 124 |
| expr_249 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x367e74 | 125 |
| expr_251 | ExprNode | None (ram, 0x367e80, 1), (unique, 0x31500, 1) | — | — |
| stmt_252 | StmtNode | load | 0x367e78 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x367e78 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017b, 8), (const, 0x3f0, 8) | — | — |
| stmt_256 | StmtNode | call | 0x367e7c | 128 |
| expr_257 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x367e7c | 129 |
| expr_259 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xe3, 4) | — | — |
| stmt_260 | StmtNode | load | 0x367e80 | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x367e80 | 131 |
| expr_263 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x367e80 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017b, 8), (const, 0x3e8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x367e84 | 133 |
| expr_267 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x367e84 | 134 |
| expr_269 | ExprNode | None (ram, 0x367e90, 1), (unique, 0x31300, 1) | — | — |
| stmt_270 | StmtNode | call | 0x367e8c | 135 |
| expr_271 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x1000017b, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x367e8c | 136 |
| expr_273 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xeb, 4) | — | — |
| stmt_274 | StmtNode | load | 0x367e90 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x367e90 | 138 |
| expr_277 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x367e90 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017b, 8), (const, 0x418, 8) | — | — |
| stmt_280 | StmtNode | load | 0x367e94 | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x367e94 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017b, 8), (const, 0x400, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x367e98 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x367ea0 | 143 |
| expr_287 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x367ea0 | 144 |
| expr_289 | ExprNode | None (ram, 0x367eb8, 1), (unique, 0x2000, 1) | — | — |
| stmt_290 | StmtNode | call | 0x367eb4 | 145 |
| expr_291 | ExprNode | None (ram, 0x331790, 8), (unique, 0x1000017b, 8) | — | — |
| stmt_292 | StmtNode | return | 0x367eb4 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x367eb4 | 147 |
| expr_295 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x117, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x367eb4 | 148 |
| expr_297 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_298 | StmtNode | return | 0x367ec4 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x367ec4 | 150 |
| expr_301 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x367d78 | (ram, 0x367ec8, 8)((register, 0x4000, 8)) |  | (ram, 0x367ec8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x367d78 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x367d84 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x40, 4) | exact |
| 3 | 0x367d84 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 4 | 0x367d8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x367d8c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x418, 8) | inferred |
| 6 | 0x367d90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x367d90 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x400, 8) | inferred |
| 8 | 0x367d98 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000073, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x10000073, 8), (const, 0x1, 8) | inferred |
| 9 | 0x367d98 | (unique, 0x10000073, 8) = (register, 0x4050, 8) + (const, 0x7, 8) | (unique, 0x10000073, 8) | (register, 0x4050, 8), (const, 0x7, 8) | exact |
| 10 | 0x367da0 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x367da0 | if ((unique, 0x2000, 1)) goto (ram, 0x367dac, 1) |  | (ram, 0x367dac, 1), (unique, 0x2000, 1) | inferred |
| 12 | 0x367da4 | (ram, 0x331790, 8)((ram, 0x99a238, 8)) |  | (ram, 0x331790, 8), (ram, 0x99a238, 8) | inferred |
| 13 | 0x367da4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x49, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x49, 4) | inferred |
| 14 | 0x367dac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x367dac | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 16 | 0x367dac | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 17 | 0x367dac | (unique, 0x1000015b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000015b, 8) | (ram, 0x99a238, 8) | inferred |
| 18 | 0x367db4 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 19 | 0x367db4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x50, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x50, 4) | inferred |
| 20 | 0x367db4 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 21 | 0x367db8 | *((unique, 0x1000013b, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x2, 1) | exact |
| 22 | 0x367db8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x52, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x52, 4) | inferred |
| 23 | 0x367db8 | (unique, 0x1000013b, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000013b, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 24 | 0x367db8 | (unique, 0x10000143, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000143, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 25 | 0x367db8 | (unique, 0x1000014b, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000014b, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 26 | 0x367db8 | (unique, 0x10000153, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000153, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 27 | 0x367db8 | *((unique, 0x10000143, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 1) | exact |
| 28 | 0x367db8 | *((unique, 0x1000014b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 1) | exact |
| 29 | 0x367db8 | *((unique, 0x10000153, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1) | exact |
| 30 | 0x367dbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x367dbc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015b, 8), (const, 0x420, 8) | inferred |
| 32 | 0x367dc0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 33 | 0x367dc4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 34 | 0x367dc4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5d, 4) | inferred |
| 35 | 0x367dc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015b, 8), (const, 0x420, 8) | inferred |
| 36 | 0x367dc4 | (unique, 0x10000163, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000163, 8) | (ram, 0x99a238, 8) | inferred |
| 37 | 0x367dcc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x367dcc | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 39 | 0x367dd0 | *((unique, 0x10000193, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (register, 0x4000, 8) | exact |
| 40 | 0x367dd0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x63, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x63, 4) | inferred |
| 41 | 0x367dd0 | (unique, 0x10000193, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000193, 8) | (register, 0x4048, 8) | inferred |
| 42 | 0x367dd4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x367dd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8), (const, 0x420, 8) | inferred |
| 44 | 0x367dd8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 45 | 0x367ddc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 46 | 0x367ddc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6e, 4) | inferred |
| 47 | 0x367ddc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8), (const, 0x420, 8) | inferred |
| 48 | 0x367ddc | (unique, 0x1000016b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000016b, 8) | (ram, 0x99a238, 8) | inferred |
| 49 | 0x367de4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x367de4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 51 | 0x367de8 | *((unique, 0x1000019b, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019b, 8), (register, 0x4010, 4) | exact |
| 52 | 0x367de8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x74, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x74, 4) | inferred |
| 53 | 0x367de8 | (unique, 0x1000019b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000019b, 8) | (register, 0x4048, 8) | inferred |
| 54 | 0x367dec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x367dec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016b, 8), (const, 0x420, 8) | inferred |
| 56 | 0x367df0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 57 | 0x367df4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 58 | 0x367df4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7f, 4) | inferred |
| 59 | 0x367df4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016b, 8), (const, 0x420, 8) | inferred |
| 60 | 0x367df4 | (unique, 0x10000173, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000173, 8) | (ram, 0x99a238, 8) | inferred |
| 61 | 0x367df8 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 62 | 0x367df8 | if ((unique, 0x31500, 1)) goto (ram, 0x367e3c, 1) |  | (ram, 0x367e3c, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x367e00 | (register, 0x40a0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40a0, 8) | (register, 0x4010, 4) | inferred |
| 64 | 0x367e0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x367e0c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 66 | 0x367e10 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 67 | 0x367e14 | (unique, 0x100001ab, 8) = int_and((unique, 0x100001a3, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 68 | 0x367e14 | (unique, 0x100001a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a3, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x367e14 | (register, 0x4000, 8) = cast((unique, 0x100001ab, 8)) | (register, 0x4000, 8) | (unique, 0x100001ab, 8) | inferred |
| 70 | 0x367e18 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 71 | 0x367e18 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x92, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x92, 4) | inferred |
| 72 | 0x367e18 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 73 | 0x367e1c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40a0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 74 | 0x367e1c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x94, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x94, 4) | inferred |
| 75 | 0x367e20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x367e20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000173, 8), (const, 0x420, 8) | inferred |
| 77 | 0x367e24 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x7, 8) | exact |
| 78 | 0x367e28 | (register, 0x4040, 8) = int_and((unique, 0x23700, 8), (const, 0x1fffffff8, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (const, 0x1fffffff8, 8) | inferred |
| 79 | 0x367e2c | (register, 0x108, 1) = int_notequal((unique, 0x10000047, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x10000047, 4), (const, 0x0, 4) | inferred |
| 80 | 0x367e2c | (unique, 0x10000047, 4) = int_and((register, 0x4010, 4), (const, 0x7, 4)) | (unique, 0x10000047, 4) | (register, 0x4010, 4), (const, 0x7, 4) | inferred |
| 81 | 0x367e30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x367e30 | (unique, 0x3b500, 8) = phi((unique, 0x10000183, 8), (unique, 0x1000018b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000183, 8), (unique, 0x1000018b, 8) | inferred |
| 83 | 0x367e30 | (unique, 0x10000183, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000183, 8) | (register, 0x40a0, 8) | inferred |
| 84 | 0x367e30 | (unique, 0x1000018b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000018b, 8) | (register, 0x4040, 8) | inferred |
| 85 | 0x367e34 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 86 | 0x367e38 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 87 | 0x367e38 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb2, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb2, 4) | inferred |
| 88 | 0x367e38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000173, 8), (const, 0x420, 8) | inferred |
| 89 | 0x367e3c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 90 | 0x367e3c | (unique, 0x1000017b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000017b, 8) | (ram, 0x99a238, 8) | inferred |
| 91 | 0x367e40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x367e40 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 93 | 0x367e44 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 94 | 0x367e44 | if ((unique, 0x31500, 1)) goto (ram, 0x367e50, 1) |  | (ram, 0x367e50, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x367e48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x367e48 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 97 | 0x367e4c | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x367e4c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xbd, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xbd, 4) | inferred |
| 99 | 0x367e50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x367e50 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 101 | 0x367e50 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017b, 8), (const, 0x420, 8) | inferred |
| 102 | 0x367e54 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x367e54 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017b, 8), (const, 0x418, 8) | inferred |
| 104 | 0x367e58 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017b, 8), (const, 0x418, 8) | inferred |
| 105 | 0x367e5c | (register, 0x4048, 8) = (unique, 0x100001b3, 8) - (unique, 0x100001bb, 8) | (register, 0x4048, 8) | (unique, 0x100001b3, 8), (unique, 0x100001bb, 8) | exact |
| 106 | 0x367e5c | (unique, 0x100001b3, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001b3, 8) | (register, 0x4048, 8) | inferred |
| 107 | 0x367e5c | (unique, 0x100001bb, 8) = cast((register, 0x4050, 8)) | (unique, 0x100001bb, 8) | (register, 0x4050, 8) | inferred |
| 108 | 0x367e60 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 109 | 0x367e60 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 110 | 0x367e64 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 111 | 0x367e68 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 112 | 0x367e68 | (unique, 0x100001c3, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001c3, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 113 | 0x367e68 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 114 | 0x367e68 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 115 | 0x367e68 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 116 | 0x367e68 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 117 | 0x367e68 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd6, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd6, 4) | inferred |
| 118 | 0x367e68 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 119 | 0x367e68 | (unique, 0x71b00, 1) = cast((unique, 0x100001c3, 1)) | (unique, 0x71b00, 1) | (unique, 0x100001c3, 1) | inferred |
| 120 | 0x367e6c | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 121 | 0x367e6c | if ((unique, 0x31300, 1)) goto (ram, 0x367e60, 1) |  | (ram, 0x367e60, 1), (unique, 0x31300, 1) | inferred |
| 122 | 0x367e70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x367e70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017b, 8), (const, 0x3e9, 8) | inferred |
| 124 | 0x367e74 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 125 | 0x367e74 | if ((unique, 0x31500, 1)) goto (ram, 0x367e80, 1) |  | (ram, 0x367e80, 1), (unique, 0x31500, 1) | inferred |
| 126 | 0x367e78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x367e78 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017b, 8), (const, 0x3f0, 8) | inferred |
| 128 | 0x367e7c | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x367e7c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xe3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xe3, 4) | inferred |
| 130 | 0x367e80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x367e80 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 132 | 0x367e80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017b, 8), (const, 0x3e8, 8) | inferred |
| 133 | 0x367e84 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 134 | 0x367e84 | if ((unique, 0x31300, 1)) goto (ram, 0x367e90, 1) |  | (ram, 0x367e90, 1), (unique, 0x31300, 1) | inferred |
| 135 | 0x367e8c | (ram, 0x32a5a0, 8)((unique, 0x1000017b, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x1000017b, 8) | inferred |
| 136 | 0x367e8c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xeb, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xeb, 4) | inferred |
| 137 | 0x367e90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x367e90 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 139 | 0x367e90 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017b, 8), (const, 0x418, 8) | inferred |
| 140 | 0x367e94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x367e94 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017b, 8), (const, 0x400, 8) | inferred |
| 142 | 0x367e98 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 143 | 0x367ea0 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 144 | 0x367ea0 | if ((unique, 0x2000, 1)) goto (ram, 0x367eb8, 1) |  | (ram, 0x367eb8, 1), (unique, 0x2000, 1) | inferred |
| 145 | 0x367eb4 | (ram, 0x331790, 8)((unique, 0x1000017b, 8)) |  | (ram, 0x331790, 8), (unique, 0x1000017b, 8) | inferred |
| 146 | 0x367eb4 | return  |  | (const, 0x0, 8) | inferred |
| 147 | 0x367eb4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x117, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x117, 4) | inferred |
| 148 | 0x367eb4 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 149 | 0x367ec4 | return  |  | (const, 0x0, 8) | inferred |
| 150 | 0x367ec4 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x367d5c\n0x367da0"]
    BB1["Block 1\n0x367da4\n0x367da8"]
    BB2["Block 2\n0x367dac\n0x367df8"]
    BB3["Block 3\n0x367dfc\n0x367e30"]
    BB4["Block 4\n0x367e30\n0x367e30"]
    BB5["Block 5\n0x367e30\n0x367e38"]
    BB6["Block 6\n0x367e3c\n0x367e44"]
    BB7["Block 7\n0x367e48\n0x367e4c"]
    BB8["Block 8\n0x367e50\n0x367e5c"]
    BB9["Block 9\n0x367e60\n0x367e68"]
    BB10["Block 10\n0x367e68\n0x367e68"]
    BB11["Block 11\n0x367e68\n0x367e6c"]
    BB12["Block 12\n0x367e70\n0x367e74"]
    BB13["Block 13\n0x367e78\n0x367e7c"]
    BB14["Block 14\n0x367e80\n0x367e84"]
    BB15["Block 15\n0x367e88\n0x367e8c"]
    BB16["Block 16\n0x367e90\n0x367ea0"]
    BB17["Block 17\n0x367eb8\n0x367ec4"]
    BB18["Block 18\n0x367ea4\n0x367eb4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x367d5c | 0x367da0 | 0 | 2 |
| 1 | 0x367da4 | 0x367da8 | 1 | 1 |
| 2 | 0x367dac | 0x367df8 | 2 | 2 |
| 3 | 0x367dfc | 0x367e30 | 1 | 2 |
| 4 | 0x367e30 | 0x367e30 | 1 | 1 |
| 5 | 0x367e30 | 0x367e38 | 2 | 1 |
| 6 | 0x367e3c | 0x367e44 | 2 | 2 |
| 7 | 0x367e48 | 0x367e4c | 1 | 1 |
| 8 | 0x367e50 | 0x367e5c | 2 | 1 |
| 9 | 0x367e60 | 0x367e68 | 2 | 2 |
| 10 | 0x367e68 | 0x367e68 | 1 | 1 |
| 11 | 0x367e68 | 0x367e6c | 2 | 2 |
| 12 | 0x367e70 | 0x367e74 | 1 | 2 |
| 13 | 0x367e78 | 0x367e7c | 1 | 1 |
| 14 | 0x367e80 | 0x367e84 | 2 | 2 |
| 15 | 0x367e88 | 0x367e8c | 1 | 1 |
| 16 | 0x367e90 | 0x367ea0 | 2 | 2 |
| 17 | 0x367eb8 | 0x367ec4 | 1 | 0 |
| 18 | 0x367ea4 | 0x367eb4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x367d5c\n0x367da3"]
    BB1["Block 1\n0x367da4\n0x367dab"]
    BB2["Block 2\n0x367dac\n0x367dfb"]
    BB3["Block 3\n0x367dfc\n0x367e3b"]
    BB4["Block 4\n0x367e3c\n0x367e47"]
    BB5["Block 5\n0x367e48\n0x367e4f"]
    BB6["Block 6\n0x367e50\n0x367e5f"]
    BB7["Block 7\n0x367e60\n0x367e6f"]
    BB8["Block 8\n0x367e70\n0x367e77"]
    BB9["Block 9\n0x367e78\n0x367e7f"]
    BB10["Block 10\n0x367e80\n0x367e87"]
    BB11["Block 11\n0x367e88\n0x367e8f"]
    BB12["Block 12\n0x367e90\n0x367ea3"]
    BB13["Block 13\n0x367ea4\n0x367eb7"]
    BB14["Block 14\n0x367eb8\n0x367ec7"]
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
| 0 | 0x367d5c | 0x367da3 | 18 |
| 1 | 0x367da4 | 0x367dab | 2 |
| 2 | 0x367dac | 0x367dfb | 20 |
| 3 | 0x367dfc | 0x367e3b | 16 |
| 4 | 0x367e3c | 0x367e47 | 3 |
| 5 | 0x367e48 | 0x367e4f | 2 |
| 6 | 0x367e50 | 0x367e5f | 4 |
| 7 | 0x367e60 | 0x367e6f | 4 |
| 8 | 0x367e70 | 0x367e77 | 2 |
| 9 | 0x367e78 | 0x367e7f | 2 |
| 10 | 0x367e80 | 0x367e87 | 2 |
| 11 | 0x367e88 | 0x367e8f | 2 |
| 12 | 0x367e90 | 0x367ea3 | 5 |
| 13 | 0x367ea4 | 0x367eb7 | 5 |
| 14 | 0x367eb8 | 0x367ec7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 6 | 7 |
| 6 | 8 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | size | uint |
| parameter | this | RQVertexBuffer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x367ec8, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000013b, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| global_write | addr: (unique, 0x1000014b, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000019b, 8) |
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
| `Update` | `RQVertexBuffer` | `0x327300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `RQVertexBuffer` | `0x367ec8` | `0x367d78` | No | No |  |
| `Flush` | `RenderQueue` | `0x331790` | `0x367da4` | No | Yes | Flush |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x367e1c` | No | Yes | memcpy |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x367e4c` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x367e68` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x367e68` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x367e7c` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x367e8c` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x367eb4` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944a30` | — | — | DATA | No | Yes |
| `0x32730c` | RQVertexBuffer::Update | RQVertexBuffer | COMPUTED_CALL | Yes | Yes |
| `0x868610` | — | — | INDIRECTION | No | Yes |
| `0x88e2d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQVertexBuffer::Update | RQVertexBuffer | WRITE | Yes | Yes |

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

