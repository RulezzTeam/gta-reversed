# Function: `Create`

> **Qualified Name:** `RQVertexBuffer::Create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x360420` |
| **Signature** | `RQVertexBuffer * Create(void * data, uint size)` |
| **Return Type** | `RQVertexBuffer *` |
| **Namespace** | `RQVertexBuffer` |
| **Class** | `RQVertexBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x360420` .. `0x360533` |

## Function Metadata

**Comment:**

RQES2Buffer.cpp:68
DWARF DIE: a31f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x360420
 * Qualified namespace: RQVertexBuffer
 * Class / struct (namespace): RQVertexBuffer
 * Signature: RQVertexBuffer * Create(void * data, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: Update @ 0x327300 | RQVertexBuffer
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: RQVertexBuffer * | RQVertexBuffer
 * TYPE: char * | char
 */

/* RQES2Buffer.cpp:68
   DWARF DIE: a31f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RQVertexBuffer * RQVertexBuffer::Create(void *data,uint size)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  RQVertexBuffer *this;
  char *pcVar5;
  
                    /* Unresolved local var: ES2VertexBuffer * ret@[???] */
  this = operator_new(0x10);
                    /* Begin: inline void ES2VertexBuffer(ES2VertexBuffer * this) */
  this->_vptr_RQVertexBuffer = (_func_int **)&PTR__RQVertexBuffer_00922100;
  this[1]._vptr_RQVertexBuffer = (_func_int **)0x0;
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar5 = renderQueue->mainWorkPointer;
  curBuffer = this;
  renderQueue->curQueueingCommand = rqVertexBufferCreate;
  pcVar5[0] = '\x01';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_2
                       Unresolved local var: ES2VertexBuffer * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(RQVertexBuffer **)renderQueue->mainWorkPointer = this;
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
  Update(this,data,size);
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36043c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x10, 8)` | Direct function call |
| 1 | `0x36043c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x36043c` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x360458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x10000133, 8)` | Store value to memory address |
| 4 | `0x360458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x360458` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x360458` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x360458` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0x922100, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x360458` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x360458` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x360458` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x360458` | **COPY** | `(unique, 0x10000113, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 12 | `0x360458` | **CAST** | `(unique, 0x10000133, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 13 | `0x360470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x360470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x360474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 16 | `0x360474` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x360474` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(unique, 0x1000012b, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x360474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x360474` | **COPY** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x360478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x1, 1)` | Store value to memory address |
| 21 | `0x360478` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x360478` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x360478` | **PTRADD** | `(unique, 0x100000f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x360478` | **PTRADD** | `(unique, 0x100000fb, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x360478` | **PTRADD** | `(unique, 0x10000103, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x360478` | **PTRADD** | `(unique, 0x1000010b, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x360478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x360478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x360478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x36047c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x36047c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000113, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x360480` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x360484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 34 | `0x360484` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x360484` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x360484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000113, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x360484` | **COPY** | `(unique, 0x1000011b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 38 | `0x36048c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x36048c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x360490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8), (register, 0x4000, 8)` | Store value to memory address |
| 41 | `0x360490` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x360490` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x360490` | **CAST** | `(unique, 0x1000013b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 44 | `0x360494` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x360494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x360498` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x36049c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 48 | `0x36049c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x36049c` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x36049c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x36049c` | **COPY** | `(unique, 0x10000123, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 52 | `0x3604a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x3604a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3604a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 55 | `0x3604a8` | **CBRANCH** | `` | `(ram, 0x3604b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3604ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x3604ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3604b0` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x3604b0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3604b0` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3604b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x3604b4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3604b4` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3604b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3604b8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x3604b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3604bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000123, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3604c0` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000143, 8), (unique, 0x1000014b, 8)` | Integer subtraction |
| 69 | `0x3604c0` | **CAST** | `(unique, 0x10000143, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 70 | `0x3604c0` | **CAST** | `(unique, 0x1000014b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 71 | `0x3604c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 72 | `0x3604c4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3604c4` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3604c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3604cc` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 76 | `0x3604cc` | **CALLOTHER** | `(unique, 0x10000153, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 77 | `0x3604cc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3604cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 79 | `0x3604cc` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 80 | `0x3604cc` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3604cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3604cc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3604cc` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3604cc` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3604cc` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000153, 1)` | Type cast without changing bit representation |
| 86 | `0x3604d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x3604d0` | **CBRANCH** | `` | `(ram, 0x3604c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3604d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x3604d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000123, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3604d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 91 | `0x3604d8` | **CBRANCH** | `` | `(ram, 0x3604e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3604dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x3604dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3604e0` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x3604e0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3604e0` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3604e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x3604e4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3604e4` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3604e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000123, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3604e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 102 | `0x3604e8` | **CBRANCH** | `` | `(ram, 0x3604f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3604f0` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000123, 8)` | Direct function call |
| 104 | `0x3604f0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3604f0` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3604f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x3604f4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3604f4` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3604f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3604f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x3604f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3604fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x360504` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 114 | `0x360504` | **CBRANCH** | `` | `(ram, 0x360510, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 115 | `0x36050c` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000123, 8)` | Direct function call |
| 116 | `0x36050c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x36050c` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x360510` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x360510` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x36051c` | **CALL** | `` | `(ram, 0x327300, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 121 | `0x36051c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x36051c` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x360528` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 124 | `0x360530` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 125 | `0x360530` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 126 | `0x360530` | **COPY** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4000, 8) | ? | — | 180 | 180 | 0 |
| size | (register, 0x4008, 4) | ? | — | 180 | 180 | 0 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 127 | 554 | 427 |
| pRVar4 | (unique, 0x10000113, 8) | ? | — | 524 | 546 | 22 |
| pRVar4 | (unique, 0x1000011b, 8) | ? | — | 527 | 547 | 20 |
| pRVar4 | (unique, 0x10000123, 8) | ? | — | 149 | 548 | 399 |
| this | (register, 0x4000, 8) | ? | — | 29 | 549 | 520 |
| pcVar5 | (register, 0x4040, 8) | ? | — | 60 | 542 | 482 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 107 | 553 | 446 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 116 | 533 | 417 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 131 | 222 | 91 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 124 | 222 | 98 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 129 | 222 | 93 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| size | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| data | void * | (register, 0x4000, 8) |
| this | RQVertexBuffer * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x3604cc | INT_NOTEQUAL@0x3604d0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 45

## Decompiler AST

Nodes: 268 | Edges: 267

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x360420 | — |
| block_1 | BlockNode | B1 | 0x3604ac | — |
| block_2 | BlockNode | B2 | 0x3604b4 | — |
| block_3 | BlockNode | B3 | 0x3604c4 | — |
| block_4 | BlockNode | B4 | 0x3604cc | — |
| block_5 | BlockNode | B5 | 0x3604cc | — |
| block_6 | BlockNode | B6 | 0x3604d4 | — |
| block_7 | BlockNode | B7 | 0x3604dc | — |
| block_8 | BlockNode | B8 | 0x3604e4 | — |
| block_9 | BlockNode | B9 | 0x3604ec | — |
| block_10 | BlockNode | B10 | 0x3604f4 | — |
| block_11 | BlockNode | B11 | 0x360508 | — |
| block_12 | BlockNode | B12 | 0x360510 | — |
| stmt_0 | StmtNode | call | 0x36043c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36043c | 1 |
| expr_3 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x36043c | 2 |
| expr_5 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | store | 0x360458 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x10000133, 8) | — | — |
| stmt_8 | StmtNode | store | 0x360458 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x360458 | 5 |
| expr_11 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x360458 | 6 |
| expr_13 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x360458 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0x922100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x360458 | 8 |
| expr_17 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x360458 | 9 |
| expr_19 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x360458 | 10 |
| expr_21 | ExprNode | (unique, 0x10000063, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x360458 | 11 |
| expr_23 | ExprNode | (unique, 0x10000113, 8) (ram, 0x99a238, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x360458 | 12 |
| expr_25 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_26 | StmtNode | load | 0x360470 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x360470 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_30 | StmtNode | store | 0x360474 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x360474 | 16 |
| expr_33 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x360474 | 17 |
| expr_35 | ExprNode | (ram, 0x99a240, 8) (unique, 0x1000012b, 8), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x360474 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x360474 | 19 |
| expr_39 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | store | 0x360478 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x360478 | 21 |
| expr_43 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x360478 | 22 |
| expr_45 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x360478 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x360478 | 24 |
| expr_49 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x360478 | 25 |
| expr_51 | ExprNode | (unique, 0x10000103, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x360478 | 26 |
| expr_53 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | store | 0x360478 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | store | 0x360478 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | store | 0x360478 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | load | 0x36047c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36047c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000113, 8), (const, 0x420, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x360480 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | store | 0x360484 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x360484 | 34 |
| expr_69 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x360484 | 35 |
| expr_71 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x360484 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000113, 8), (const, 0x420, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x360484 | 37 |
| expr_75 | ExprNode | (unique, 0x1000011b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_76 | StmtNode | load | 0x36048c | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x36048c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_80 | StmtNode | store | 0x360490 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013b, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x360490 | 41 |
| expr_83 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x51, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x360490 | 42 |
| expr_85 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x51, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x360490 | 43 |
| expr_87 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4050, 8) | — | — |
| stmt_88 | StmtNode | load | 0x360494 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x360494 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011b, 8), (const, 0x420, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x360498 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | store | 0x36049c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x36049c | 48 |
| expr_97 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x36049c | 49 |
| expr_99 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x5c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x36049c | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011b, 8), (const, 0x420, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x36049c | 51 |
| expr_103 | ExprNode | (unique, 0x10000123, 8) (ram, 0x99a238, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3604a4 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3604a4 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3604a8 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x3604a8 | 55 |
| expr_111 | ExprNode | None (ram, 0x3604b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | load | 0x3604ac | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3604ac | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_116 | StmtNode | call | 0x3604b0 | 58 |
| expr_117 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3604b0 | 59 |
| expr_119 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x67, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3604b0 | 60 |
| expr_121 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x67, 4) | — | — |
| stmt_122 | StmtNode | load | 0x3604b4 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3604b4 | 62 |
| expr_125 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3604b4 | 63 |
| expr_127 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3604b4 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x420, 8) | — | — |
| stmt_130 | StmtNode | load | 0x3604b8 | 65 |
| expr_131 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3604b8 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x418, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3604bc | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000123, 8), (const, 0x418, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3604c0 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (unique, 0x10000143, 8), (unique, 0x1000014b, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3604c0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000143, 8) (register, 0x4048, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3604c0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4050, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3604c4 | 71 |
| expr_143 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3604c4 | 72 |
| expr_145 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3604c4 | 73 |
| expr_147 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3604c8 | 74 |
| expr_149 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_150 | StmtNode | assignment | 0x3604cc | 75 |
| expr_151 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | call | 0x3604cc | 76 |
| expr_153 | ExprNode | (unique, 0x10000153, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x3604cc | 77 |
| expr_155 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_156 | StmtNode | store | 0x3604cc | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_158 | StmtNode | call | 0x3604cc | 79 |
| expr_159 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3604cc | 80 |
| expr_161 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3604cc | 81 |
| expr_163 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x80, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3604cc | 82 |
| expr_165 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3604cc | 83 |
| expr_167 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x80, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3604cc | 84 |
| expr_169 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3604cc | 85 |
| expr_171 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000153, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3604d0 | 86 |
| expr_173 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x3604d0 | 87 |
| expr_175 | ExprNode | None (ram, 0x3604c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_176 | StmtNode | load | 0x3604d4 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3604d4 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000123, 8), (const, 0x3e9, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3604d8 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x3604d8 | 91 |
| expr_183 | ExprNode | None (ram, 0x3604e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | load | 0x3604dc | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3604dc | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x3f0, 8) | — | — |
| stmt_188 | StmtNode | call | 0x3604e0 | 94 |
| expr_189 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3604e0 | 95 |
| expr_191 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3604e0 | 96 |
| expr_193 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x8d, 4) | — | — |
| stmt_194 | StmtNode | load | 0x3604e4 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3604e4 | 98 |
| expr_197 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3604e4 | 99 |
| expr_199 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3604e4 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000123, 8), (const, 0x3e8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3604e8 | 101 |
| expr_203 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x3604e8 | 102 |
| expr_205 | ExprNode | None (ram, 0x3604f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_206 | StmtNode | call | 0x3604f0 | 103 |
| expr_207 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000123, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3604f0 | 104 |
| expr_209 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x95, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3604f0 | 105 |
| expr_211 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x95, 4) | — | — |
| stmt_212 | StmtNode | load | 0x3604f4 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3604f4 | 107 |
| expr_215 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3604f4 | 108 |
| expr_217 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3604f4 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x418, 8) | — | — |
| stmt_220 | StmtNode | load | 0x3604f8 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3604f8 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x400, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3604fc | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x360504 | 113 |
| expr_227 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x360504 | 114 |
| expr_229 | ExprNode | None (ram, 0x360510, 1), (unique, 0x2000, 1) | — | — |
| stmt_230 | StmtNode | call | 0x36050c | 115 |
| expr_231 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000123, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x36050c | 116 |
| expr_233 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xaf, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x36050c | 117 |
| expr_235 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0xaf, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x360510 | 118 |
| expr_237 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x360510 | 119 |
| expr_239 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_240 | StmtNode | call | 0x36051c | 120 |
| expr_241 | ExprNode | None (ram, 0x327300, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_242 | StmtNode | assignment | 0x36051c | 121 |
| expr_243 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x36051c | 122 |
| expr_245 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0xb4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x360528 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | return | 0x360530 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x360530 | 125 |
| expr_251 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x360530 | 126 |
| expr_253 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36043c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x10, 8) | inferred |
| 1 | 0x36043c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x36043c | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x1d, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x1d, 4) | inferred |
| 3 | 0x360458 | *((unique, 0x10000053, 8)) = (unique, 0x10000133, 8) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x10000133, 8) | exact |
| 4 | 0x360458 | *((unique, 0x10000063, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 8) | exact |
| 5 | 0x360458 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x30, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x30, 4) | inferred |
| 6 | 0x360458 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x32, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x32, 4) | inferred |
| 7 | 0x360458 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0x922100, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0x922100, 8) | inferred |
| 8 | 0x360458 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x360458 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 10 | 0x360458 | (unique, 0x10000063, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 11 | 0x360458 | (unique, 0x10000113, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000113, 8) | (ram, 0x99a238, 8) | inferred |
| 12 | 0x360458 | (unique, 0x10000133, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000004b, 8) | inferred |
| 13 | 0x360470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x360470 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 15 | 0x360474 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 16 | 0x360474 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3e, 4) | inferred |
| 17 | 0x360474 | (ram, 0x99a240, 8) = indirect((unique, 0x1000012b, 8), (const, 0x3e, 4)) | (ram, 0x99a240, 8) | (unique, 0x1000012b, 8), (const, 0x3e, 4) | inferred |
| 18 | 0x360474 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 19 | 0x360474 | (unique, 0x1000012b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x360478 | *((unique, 0x100000f3, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x1, 1) | exact |
| 21 | 0x360478 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x40, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x40, 4) | inferred |
| 22 | 0x360478 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x40, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x40, 4) | inferred |
| 23 | 0x360478 | (unique, 0x100000f3, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000f3, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 24 | 0x360478 | (unique, 0x100000fb, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000fb, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 25 | 0x360478 | (unique, 0x10000103, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000103, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 26 | 0x360478 | (unique, 0x1000010b, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000010b, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 27 | 0x360478 | *((unique, 0x100000fb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 1) | exact |
| 28 | 0x360478 | *((unique, 0x10000103, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1) | exact |
| 29 | 0x360478 | *((unique, 0x1000010b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1) | exact |
| 30 | 0x36047c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x36047c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000113, 8), (const, 0x420, 8) | inferred |
| 32 | 0x360480 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 33 | 0x360484 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 34 | 0x360484 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4b, 4) | inferred |
| 35 | 0x360484 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x4b, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x4b, 4) | inferred |
| 36 | 0x360484 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000113, 8), (const, 0x420, 8) | inferred |
| 37 | 0x360484 | (unique, 0x1000011b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000011b, 8) | (ram, 0x99a238, 8) | inferred |
| 38 | 0x36048c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x36048c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 40 | 0x360490 | *((unique, 0x1000013b, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013b, 8), (register, 0x4000, 8) | exact |
| 41 | 0x360490 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x51, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x51, 4) | inferred |
| 42 | 0x360490 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x51, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x51, 4) | inferred |
| 43 | 0x360490 | (unique, 0x1000013b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000013b, 8) | (register, 0x4050, 8) | inferred |
| 44 | 0x360494 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x360494 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011b, 8), (const, 0x420, 8) | inferred |
| 46 | 0x360498 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 47 | 0x36049c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 48 | 0x36049c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5c, 4) | inferred |
| 49 | 0x36049c | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x5c, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x5c, 4) | inferred |
| 50 | 0x36049c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011b, 8), (const, 0x420, 8) | inferred |
| 51 | 0x36049c | (unique, 0x10000123, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000123, 8) | (ram, 0x99a238, 8) | inferred |
| 52 | 0x3604a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x3604a4 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 54 | 0x3604a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 55 | 0x3604a8 | if ((unique, 0x31500, 1)) goto (ram, 0x3604b4, 1) |  | (ram, 0x3604b4, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x3604ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x3604ac | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 58 | 0x3604b0 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x3604b0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x67, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x67, 4) | inferred |
| 60 | 0x3604b0 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x67, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x67, 4) | inferred |
| 61 | 0x3604b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x3604b4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 63 | 0x3604b4 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 64 | 0x3604b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x420, 8) | inferred |
| 65 | 0x3604b8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x3604b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x418, 8) | inferred |
| 67 | 0x3604bc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000123, 8), (const, 0x418, 8) | inferred |
| 68 | 0x3604c0 | (register, 0x4048, 8) = (unique, 0x10000143, 8) - (unique, 0x1000014b, 8) | (register, 0x4048, 8) | (unique, 0x10000143, 8), (unique, 0x1000014b, 8) | exact |
| 69 | 0x3604c0 | (unique, 0x10000143, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000143, 8) | (register, 0x4048, 8) | inferred |
| 70 | 0x3604c0 | (unique, 0x1000014b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000014b, 8) | (register, 0x4050, 8) | inferred |
| 71 | 0x3604c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 72 | 0x3604c4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 73 | 0x3604c4 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 74 | 0x3604c8 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3604cc | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 76 | 0x3604cc | (unique, 0x10000153, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000153, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 77 | 0x3604cc | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 78 | 0x3604cc | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 79 | 0x3604cc | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 80 | 0x3604cc | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 81 | 0x3604cc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x80, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x80, 4) | inferred |
| 82 | 0x3604cc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 83 | 0x3604cc | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x80, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x80, 4) | inferred |
| 84 | 0x3604cc | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 85 | 0x3604cc | (unique, 0x71b00, 1) = cast((unique, 0x10000153, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000153, 1) | inferred |
| 86 | 0x3604d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 87 | 0x3604d0 | if ((unique, 0x31300, 1)) goto (ram, 0x3604c4, 1) |  | (ram, 0x3604c4, 1), (unique, 0x31300, 1) | inferred |
| 88 | 0x3604d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x3604d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000123, 8), (const, 0x3e9, 8) | inferred |
| 90 | 0x3604d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 91 | 0x3604d8 | if ((unique, 0x31500, 1)) goto (ram, 0x3604e4, 1) |  | (ram, 0x3604e4, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x3604dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x3604dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x3f0, 8) | inferred |
| 94 | 0x3604e0 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x3604e0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8d, 4) | inferred |
| 96 | 0x3604e0 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x8d, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x8d, 4) | inferred |
| 97 | 0x3604e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x3604e4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 99 | 0x3604e4 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 100 | 0x3604e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000123, 8), (const, 0x3e8, 8) | inferred |
| 101 | 0x3604e8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 102 | 0x3604e8 | if ((unique, 0x31300, 1)) goto (ram, 0x3604f4, 1) |  | (ram, 0x3604f4, 1), (unique, 0x31300, 1) | inferred |
| 103 | 0x3604f0 | (ram, 0x32a5a0, 8)((unique, 0x10000123, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000123, 8) | inferred |
| 104 | 0x3604f0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x95, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x95, 4) | inferred |
| 105 | 0x3604f0 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x95, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x95, 4) | inferred |
| 106 | 0x3604f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x3604f4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 108 | 0x3604f4 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 109 | 0x3604f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x418, 8) | inferred |
| 110 | 0x3604f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x3604f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x400, 8) | inferred |
| 112 | 0x3604fc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 113 | 0x360504 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x360504 | if ((unique, 0x2000, 1)) goto (ram, 0x360510, 1) |  | (ram, 0x360510, 1), (unique, 0x2000, 1) | inferred |
| 115 | 0x36050c | (ram, 0x331790, 8)((unique, 0x10000123, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000123, 8) | inferred |
| 116 | 0x36050c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xaf, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xaf, 4) | inferred |
| 117 | 0x36050c | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0xaf, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0xaf, 4) | inferred |
| 118 | 0x360510 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 119 | 0x360510 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 120 | 0x36051c | (ram, 0x327300, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x327300, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 121 | 0x36051c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb4, 4) | inferred |
| 122 | 0x36051c | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0xb4, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0xb4, 4) | inferred |
| 123 | 0x360528 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 124 | 0x360530 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x360530 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 126 | 0x360530 | (ram, 0x99a240, 8) = copy((ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x360420\n0x3604a8"]
    BB1["Block 1\n0x3604ac\n0x3604b0"]
    BB2["Block 2\n0x3604b4\n0x3604c0"]
    BB3["Block 3\n0x3604c4\n0x3604cc"]
    BB4["Block 4\n0x3604cc\n0x3604cc"]
    BB5["Block 5\n0x3604cc\n0x3604d0"]
    BB6["Block 6\n0x3604d4\n0x3604d8"]
    BB7["Block 7\n0x3604dc\n0x3604e0"]
    BB8["Block 8\n0x3604e4\n0x3604e8"]
    BB9["Block 9\n0x3604ec\n0x3604f0"]
    BB10["Block 10\n0x3604f4\n0x360504"]
    BB11["Block 11\n0x360508\n0x36050c"]
    BB12["Block 12\n0x360510\n0x360530"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x360420 | 0x3604a8 | 0 | 2 |
| 1 | 0x3604ac | 0x3604b0 | 1 | 1 |
| 2 | 0x3604b4 | 0x3604c0 | 2 | 1 |
| 3 | 0x3604c4 | 0x3604cc | 2 | 2 |
| 4 | 0x3604cc | 0x3604cc | 1 | 1 |
| 5 | 0x3604cc | 0x3604d0 | 2 | 2 |
| 6 | 0x3604d4 | 0x3604d8 | 1 | 2 |
| 7 | 0x3604dc | 0x3604e0 | 1 | 1 |
| 8 | 0x3604e4 | 0x3604e8 | 2 | 2 |
| 9 | 0x3604ec | 0x3604f0 | 1 | 1 |
| 10 | 0x3604f4 | 0x360504 | 2 | 2 |
| 11 | 0x360508 | 0x36050c | 1 | 1 |
| 12 | 0x360510 | 0x360530 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x360420\n0x3604ab"]
    BB1["Block 1\n0x3604ac\n0x3604b3"]
    BB2["Block 2\n0x3604b4\n0x3604c3"]
    BB3["Block 3\n0x3604c4\n0x3604d3"]
    BB4["Block 4\n0x3604d4\n0x3604db"]
    BB5["Block 5\n0x3604dc\n0x3604e3"]
    BB6["Block 6\n0x3604e4\n0x3604eb"]
    BB7["Block 7\n0x3604ec\n0x3604f3"]
    BB8["Block 8\n0x3604f4\n0x360507"]
    BB9["Block 9\n0x360508\n0x36050f"]
    BB10["Block 10\n0x360510\n0x360533"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x360420 | 0x3604ab | 35 |
| 1 | 0x3604ac | 0x3604b3 | 2 |
| 2 | 0x3604b4 | 0x3604c3 | 4 |
| 3 | 0x3604c4 | 0x3604d3 | 4 |
| 4 | 0x3604d4 | 0x3604db | 2 |
| 5 | 0x3604dc | 0x3604e3 | 2 |
| 6 | 0x3604e4 | 0x3604eb | 2 |
| 7 | 0x3604ec | 0x3604f3 | 2 |
| 8 | 0x3604f4 | 0x360507 | 5 |
| 9 | 0x360508 | 0x36050f | 2 |
| 10 | 0x360510 | 0x360533 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | size | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x10000053, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| global_write | addr: (unique, 0x100000fb, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000013b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| call_arg | callee: (ram, 0x327300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Create["Create"]
    Create_caller["Create"]
    Create_caller --> Create
    operator_new_callee["operator.new"]
    Create -->|"call"| operator_new_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    Create -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    Create -->|"call"| None_callee
    None_callee[""]
    Create -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Create -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    Create -->|"call"| Process_callee
    Flush_callee["Flush"]
    Create -->|"call"| Flush_callee
    Update_callee["Update"]
    Create -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Create` | `RQVertexBuffer` | `0x327840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x36043c` | No | Yes | operator.new |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3604b0` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3604cc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3604cc` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3604e0` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x3604f0` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x36050c` | No | Yes | Flush |
| `Update` | `RQVertexBuffer` | `0x327300` | `0x36051c` | No | Yes | Update |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944cd0` | — | — | DATA | No | Yes |
| `0x32784c` | RQVertexBuffer::Create | RQVertexBuffer | COMPUTED_CALL | Yes | Yes |
| `0x868238` | — | — | INDIRECTION | No | Yes |
| `0x88d350` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQVertexBuffer::Create | RQVertexBuffer | WRITE | Yes | Yes |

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

