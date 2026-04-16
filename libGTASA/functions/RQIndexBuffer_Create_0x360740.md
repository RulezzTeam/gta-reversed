# Function: `Create`

> **Qualified Name:** `RQIndexBuffer::Create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x360740` |
| **Signature** | `RQIndexBuffer * Create(RQIndexBufferFormat format, void * data, uint size)` |
| **Return Type** | `RQIndexBuffer *` |
| **Namespace** | `RQIndexBuffer` |
| **Class** | `RQIndexBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x360740` .. `0x36085f` |

## Function Metadata

**Comment:**

RQES2Buffer.cpp:192
DWARF DIE: a3698
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x360740
 * Qualified namespace: RQIndexBuffer
 * Class / struct (namespace): RQIndexBuffer
 * Signature: RQIndexBuffer * Create(RQIndexBufferFormat format, void * data, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: Update @ 0x3316d0 | RQIndexBuffer
 * TYPE: char | char
 * TYPE: RQIndexBufferFormat | RQIndexBufferFormat
 * TYPE: void * | void
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: RQIndexBuffer * | RQIndexBuffer
 */

/* RQES2Buffer.cpp:192
   DWARF DIE: a3698
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RQIndexBuffer * RQIndexBuffer::Create(RQIndexBufferFormat format,void *data,uint size)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  RQIndexBuffer *this;
  char *pcVar5;
  
                    /* Unresolved local var: ES2IndexBuffer * ret@[???] */
  this = operator_new(0x18);
                    /* Begin: inline void ES2IndexBuffer(ES2IndexBuffer * this, RQIndexBufferFormat
                       format) */
  this->format = format;
  *(undefined8 *)&this->field_0xc = 0;
  this->_vptr_RQIndexBuffer = (_func_int **)&PTR__RQIndexBuffer_00922120;
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar5 = renderQueue->mainWorkPointer;
  curBuffer = this;
  renderQueue->curQueueingCommand = rqIndexBufferCreate;
  pcVar5[0] = '\x06';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_2
                       Unresolved local var: ES2IndexBuffer * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(RQIndexBuffer **)renderQueue->mainWorkPointer = this;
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
| 0 | `0x360760` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x18, 8)` | Direct function call |
| 1 | `0x360760` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x360760` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x360768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 4 | `0x360768` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x360768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36077c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x36077c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x36077c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x36077c` | **CAST** | `(unique, 0x10000133, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 10 | `0x360784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x1000013b, 8)` | Store value to memory address |
| 11 | `0x360784` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x360784` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0x922120, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x360784` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x360784` | **COPY** | `(unique, 0x10000113, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 15 | `0x360784` | **CAST** | `(unique, 0x1000013b, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 16 | `0x36079c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x36079c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3607a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 19 | `0x3607a0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3607a0` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(unique, 0x1000012b, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3607a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3607a0` | **COPY** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x3607a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x6, 1)` | Store value to memory address |
| 24 | `0x3607a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3607a4` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3607a4` | **PTRADD** | `(unique, 0x100000f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3607a4` | **PTRADD** | `(unique, 0x100000fb, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3607a4` | **PTRADD** | `(unique, 0x10000103, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3607a4` | **PTRADD** | `(unique, 0x1000010b, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3607a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x3607a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x3607a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x3607a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x3607a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000113, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3607ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3607b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 37 | `0x3607b0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3607b0` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3607b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000113, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3607b0` | **COPY** | `(unique, 0x1000011b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 41 | `0x3607b8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x3607b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3607bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (register, 0x4000, 8)` | Store value to memory address |
| 44 | `0x3607bc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3607bc` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3607bc` | **CAST** | `(unique, 0x10000143, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 47 | `0x3607c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x3607c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3607c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3607c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 51 | `0x3607c8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3607c8` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3607c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3607c8` | **COPY** | `(unique, 0x10000123, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 55 | `0x3607d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x3607d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3607d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0x3607d4` | **CBRANCH** | `` | `(ram, 0x3607e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3607d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x3607d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3607dc` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x3607dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3607dc` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3607e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x3607e0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3607e0` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3607e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3607e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x3607e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3607e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000123, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3607ec` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000014b, 8), (unique, 0x10000153, 8)` | Integer subtraction |
| 72 | `0x3607ec` | **CAST** | `(unique, 0x1000014b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 73 | `0x3607ec` | **CAST** | `(unique, 0x10000153, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 74 | `0x3607f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 75 | `0x3607f0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3607f0` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3607f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3607f8` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 79 | `0x3607f8` | **CALLOTHER** | `(unique, 0x1000015b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 80 | `0x3607f8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3607f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 82 | `0x3607f8` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x3607f8` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3607f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3607f8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3607f8` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3607f8` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3607f8` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000015b, 1)` | Type cast without changing bit representation |
| 89 | `0x3607fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 90 | `0x3607fc` | **CBRANCH** | `` | `(ram, 0x3607f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 91 | `0x360800` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x360800` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000123, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x360804` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 94 | `0x360804` | **CBRANCH** | `` | `(ram, 0x360810, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x360808` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x360808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x36080c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 98 | `0x36080c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x36080c` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x360810` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x360810` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x360810` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x360810` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000123, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x360814` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 105 | `0x360814` | **CBRANCH** | `` | `(ram, 0x360820, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 106 | `0x36081c` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000123, 8)` | Direct function call |
| 107 | `0x36081c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x36081c` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x360820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x360820` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x360820` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x360820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x360824` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x360824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x360828` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x360830` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 117 | `0x360830` | **CBRANCH** | `` | `(ram, 0x36083c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 118 | `0x360838` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000123, 8)` | Direct function call |
| 119 | `0x360838` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x360838` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x36083c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x36083c` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x360848` | **CALL** | `` | `(ram, 0x3316d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 124 | `0x360848` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x360848` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x360854` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 127 | `0x36085c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 128 | `0x36085c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 129 | `0x36085c` | **COPY** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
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
| cVar2 | (unique, 0x71800, 1) | ? | — | 137 | 229 | 92 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 130 | 229 | 99 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 135 | 229 | 94 |
| format | (register, 0x4000, 4) | ? | — | 35 | 35 | 0 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 122 | 547 | 425 |
| data | (register, 0x4008, 8) | ? | — | 186 | 186 | 0 |
| pRVar4 | (unique, 0x10000113, 8) | ? | — | 538 | 560 | 22 |
| pRVar4 | (unique, 0x1000011b, 8) | ? | — | 541 | 561 | 20 |
| pRVar4 | (unique, 0x10000123, 8) | ? | — | 155 | 562 | 407 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 133 | 569 | 436 |
| size | (register, 0x4010, 4) | ? | — | 186 | 186 | 0 |
| pcVar5 | (register, 0x4040, 8) | ? | — | 66 | 556 | 490 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 113 | 568 | 455 |
| this | (register, 0x4000, 8) | ? | — | 32 | 563 | 531 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| format | RQIndexBufferFormat | 1 |
| data | void * | 1 |
| size | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | RQIndexBuffer * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x3607f8 | INT_NOTEQUAL@0x3607fc |

### SSA Def-Use Graph

Nodes: 14 | Edges: 47

## Decompiler AST

Nodes: 274 | Edges: 273

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x360740 | — |
| block_1 | BlockNode | B1 | 0x3607d8 | — |
| block_2 | BlockNode | B2 | 0x3607e0 | — |
| block_3 | BlockNode | B3 | 0x3607f0 | — |
| block_4 | BlockNode | B4 | 0x3607f8 | — |
| block_5 | BlockNode | B5 | 0x3607f8 | — |
| block_6 | BlockNode | B6 | 0x360800 | — |
| block_7 | BlockNode | B7 | 0x360808 | — |
| block_8 | BlockNode | B8 | 0x360810 | — |
| block_9 | BlockNode | B9 | 0x360818 | — |
| block_10 | BlockNode | B10 | 0x360820 | — |
| block_11 | BlockNode | B11 | 0x360834 | — |
| block_12 | BlockNode | B12 | 0x36083c | — |
| stmt_0 | StmtNode | call | 0x360760 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x360760 | 1 |
| expr_3 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x20, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x360760 | 2 |
| expr_5 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x20, 4) | — | — |
| stmt_6 | StmtNode | store | 0x360768 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x360768 | 4 |
| expr_9 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x360768 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x36077c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36077c | 7 |
| expr_15 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36077c | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36077c | 9 |
| expr_19 | ExprNode | (unique, 0x10000133, 8) (unique, 0xcb00, 8) | — | — |
| stmt_20 | StmtNode | store | 0x360784 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x1000013b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x360784 | 11 |
| expr_23 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x360784 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0x922120, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x360784 | 13 |
| expr_27 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x360784 | 14 |
| expr_29 | ExprNode | (unique, 0x10000113, 8) (ram, 0x99a238, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x360784 | 15 |
| expr_31 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_32 | StmtNode | load | 0x36079c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36079c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3607a0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3607a0 | 19 |
| expr_39 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x44, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3607a0 | 20 |
| expr_41 | ExprNode | (ram, 0x99a250, 8) (unique, 0x1000012b, 8), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3607a0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3607a0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3607a4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x6, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3607a4 | 24 |
| expr_49 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3607a4 | 25 |
| expr_51 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3607a4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3607a4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3607a4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000103, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3607a4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | store | 0x3607a4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | store | 0x3607a4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | store | 0x3607a4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | load | 0x3607a8 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3607a8 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000113, 8), (const, 0x420, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3607ac | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3607b0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3607b0 | 37 |
| expr_75 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x51, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3607b0 | 38 |
| expr_77 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x51, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3607b0 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000113, 8), (const, 0x420, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3607b0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000011b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3607b8 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3607b8 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3607bc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3607bc | 44 |
| expr_89 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x57, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3607bc | 45 |
| expr_91 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x57, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3607bc | 46 |
| expr_93 | ExprNode | (unique, 0x10000143, 8) (register, 0x4050, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3607c0 | 47 |
| expr_95 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3607c0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011b, 8), (const, 0x420, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3607c4 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3607c8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3607c8 | 51 |
| expr_103 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x62, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3607c8 | 52 |
| expr_105 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x62, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3607c8 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011b, 8), (const, 0x420, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3607c8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000123, 8) (ram, 0x99a238, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3607d0 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3607d0 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3607d4 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x3607d4 | 58 |
| expr_117 | ExprNode | None (ram, 0x3607e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | load | 0x3607d8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3607d8 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_122 | StmtNode | call | 0x3607dc | 61 |
| expr_123 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3607dc | 62 |
| expr_125 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3607dc | 63 |
| expr_127 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x6d, 4) | — | — |
| stmt_128 | StmtNode | load | 0x3607e0 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3607e0 | 65 |
| expr_131 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3607e0 | 66 |
| expr_133 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3607e0 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x420, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3607e4 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3607e4 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x418, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3607e8 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000123, 8), (const, 0x418, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3607ec | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (unique, 0x1000014b, 8), (unique, 0x10000153, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3607ec | 72 |
| expr_145 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4048, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3607ec | 73 |
| expr_147 | ExprNode | (unique, 0x10000153, 8) (register, 0x4050, 8) | — | — |
| stmt_148 | StmtNode | load | 0x3607f0 | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3607f0 | 75 |
| expr_151 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3607f0 | 76 |
| expr_153 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3607f4 | 77 |
| expr_155 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_156 | StmtNode | assignment | 0x3607f8 | 78 |
| expr_157 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | call | 0x3607f8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000015b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x3607f8 | 80 |
| expr_161 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_162 | StmtNode | store | 0x3607f8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_164 | StmtNode | call | 0x3607f8 | 82 |
| expr_165 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3607f8 | 83 |
| expr_167 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3607f8 | 84 |
| expr_169 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x86, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3607f8 | 85 |
| expr_171 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3607f8 | 86 |
| expr_173 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x86, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3607f8 | 87 |
| expr_175 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3607f8 | 88 |
| expr_177 | ExprNode | (unique, 0x71b00, 1) (unique, 0x1000015b, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3607fc | 89 |
| expr_179 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x3607fc | 90 |
| expr_181 | ExprNode | None (ram, 0x3607f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_182 | StmtNode | load | 0x360800 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x360800 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000123, 8), (const, 0x3e9, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x360804 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x360804 | 94 |
| expr_189 | ExprNode | None (ram, 0x360810, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | load | 0x360808 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x360808 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x3f0, 8) | — | — |
| stmt_194 | StmtNode | call | 0x36080c | 97 |
| expr_195 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x36080c | 98 |
| expr_197 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x93, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x36080c | 99 |
| expr_199 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x93, 4) | — | — |
| stmt_200 | StmtNode | load | 0x360810 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x360810 | 101 |
| expr_203 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x360810 | 102 |
| expr_205 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x360810 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000123, 8), (const, 0x3e8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x360814 | 104 |
| expr_209 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x360814 | 105 |
| expr_211 | ExprNode | None (ram, 0x360820, 1), (unique, 0x31300, 1) | — | — |
| stmt_212 | StmtNode | call | 0x36081c | 106 |
| expr_213 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000123, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x36081c | 107 |
| expr_215 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x9b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x36081c | 108 |
| expr_217 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x9b, 4) | — | — |
| stmt_218 | StmtNode | load | 0x360820 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x360820 | 110 |
| expr_221 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x360820 | 111 |
| expr_223 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x360820 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x418, 8) | — | — |
| stmt_226 | StmtNode | load | 0x360824 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x360824 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x400, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x360828 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x360830 | 116 |
| expr_233 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x360830 | 117 |
| expr_235 | ExprNode | None (ram, 0x36083c, 1), (unique, 0x2000, 1) | — | — |
| stmt_236 | StmtNode | call | 0x360838 | 118 |
| expr_237 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000123, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x360838 | 119 |
| expr_239 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb5, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x360838 | 120 |
| expr_241 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0xb5, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x36083c | 121 |
| expr_243 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x36083c | 122 |
| expr_245 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_246 | StmtNode | call | 0x360848 | 123 |
| expr_247 | ExprNode | None (ram, 0x3316d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_248 | StmtNode | assignment | 0x360848 | 124 |
| expr_249 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xba, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x360848 | 125 |
| expr_251 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0xba, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x360854 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | return | 0x36085c | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x36085c | 128 |
| expr_257 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x36085c | 129 |
| expr_259 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x360760 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x18, 8) | inferred |
| 1 | 0x360760 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x20, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x20, 4) | inferred |
| 2 | 0x360760 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x20, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x20, 4) | inferred |
| 3 | 0x360768 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 4 | 0x360768 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x23, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x23, 4) | inferred |
| 5 | 0x360768 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x36077c | *((unique, 0x10000133, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 8) | exact |
| 7 | 0x36077c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2d, 4) | inferred |
| 8 | 0x36077c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 9 | 0x36077c | (unique, 0x10000133, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000133, 8) | (unique, 0xcb00, 8) | inferred |
| 10 | 0x360784 | *((unique, 0x10000063, 8)) = (unique, 0x1000013b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x1000013b, 8) | exact |
| 11 | 0x360784 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x36, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x36, 4) | inferred |
| 12 | 0x360784 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0x922120, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0x922120, 8) | inferred |
| 13 | 0x360784 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x360784 | (unique, 0x10000113, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000113, 8) | (ram, 0x99a238, 8) | inferred |
| 15 | 0x360784 | (unique, 0x1000013b, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0x1000013b, 8) | (unique, 0x1000004b, 8) | inferred |
| 16 | 0x36079c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x36079c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 18 | 0x3607a0 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 19 | 0x3607a0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x44, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x44, 4) | inferred |
| 20 | 0x3607a0 | (ram, 0x99a250, 8) = indirect((unique, 0x1000012b, 8), (const, 0x44, 4)) | (ram, 0x99a250, 8) | (unique, 0x1000012b, 8), (const, 0x44, 4) | inferred |
| 21 | 0x3607a0 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 22 | 0x3607a0 | (unique, 0x1000012b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x3607a4 | *((unique, 0x100000f3, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x6, 1) | exact |
| 24 | 0x3607a4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x46, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x46, 4) | inferred |
| 25 | 0x3607a4 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x46, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x46, 4) | inferred |
| 26 | 0x3607a4 | (unique, 0x100000f3, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000f3, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 27 | 0x3607a4 | (unique, 0x100000fb, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000fb, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 28 | 0x3607a4 | (unique, 0x10000103, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000103, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 29 | 0x3607a4 | (unique, 0x1000010b, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000010b, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3607a4 | *((unique, 0x100000fb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 1) | exact |
| 31 | 0x3607a4 | *((unique, 0x10000103, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1) | exact |
| 32 | 0x3607a4 | *((unique, 0x1000010b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1) | exact |
| 33 | 0x3607a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x3607a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000113, 8), (const, 0x420, 8) | inferred |
| 35 | 0x3607ac | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 36 | 0x3607b0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 37 | 0x3607b0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x51, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x51, 4) | inferred |
| 38 | 0x3607b0 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x51, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x51, 4) | inferred |
| 39 | 0x3607b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000113, 8), (const, 0x420, 8) | inferred |
| 40 | 0x3607b0 | (unique, 0x1000011b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000011b, 8) | (ram, 0x99a238, 8) | inferred |
| 41 | 0x3607b8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x3607b8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 43 | 0x3607bc | *((unique, 0x10000143, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (register, 0x4000, 8) | exact |
| 44 | 0x3607bc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x57, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x57, 4) | inferred |
| 45 | 0x3607bc | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x57, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x57, 4) | inferred |
| 46 | 0x3607bc | (unique, 0x10000143, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000143, 8) | (register, 0x4050, 8) | inferred |
| 47 | 0x3607c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x3607c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011b, 8), (const, 0x420, 8) | inferred |
| 49 | 0x3607c4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3607c8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 51 | 0x3607c8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x62, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x62, 4) | inferred |
| 52 | 0x3607c8 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x62, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x62, 4) | inferred |
| 53 | 0x3607c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011b, 8), (const, 0x420, 8) | inferred |
| 54 | 0x3607c8 | (unique, 0x10000123, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000123, 8) | (ram, 0x99a238, 8) | inferred |
| 55 | 0x3607d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x3607d0 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 57 | 0x3607d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 58 | 0x3607d4 | if ((unique, 0x31500, 1)) goto (ram, 0x3607e0, 1) |  | (ram, 0x3607e0, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x3607d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x3607d8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 61 | 0x3607dc | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x3607dc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6d, 4) | inferred |
| 63 | 0x3607dc | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x6d, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x6d, 4) | inferred |
| 64 | 0x3607e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x3607e0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 66 | 0x3607e0 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 67 | 0x3607e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x420, 8) | inferred |
| 68 | 0x3607e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x3607e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x418, 8) | inferred |
| 70 | 0x3607e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000123, 8), (const, 0x418, 8) | inferred |
| 71 | 0x3607ec | (register, 0x4048, 8) = (unique, 0x1000014b, 8) - (unique, 0x10000153, 8) | (register, 0x4048, 8) | (unique, 0x1000014b, 8), (unique, 0x10000153, 8) | exact |
| 72 | 0x3607ec | (unique, 0x1000014b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000014b, 8) | (register, 0x4048, 8) | inferred |
| 73 | 0x3607ec | (unique, 0x10000153, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000153, 8) | (register, 0x4050, 8) | inferred |
| 74 | 0x3607f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 75 | 0x3607f0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 76 | 0x3607f0 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 77 | 0x3607f4 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 78 | 0x3607f8 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 79 | 0x3607f8 | (unique, 0x1000015b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000015b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 80 | 0x3607f8 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 81 | 0x3607f8 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 82 | 0x3607f8 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 83 | 0x3607f8 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 84 | 0x3607f8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x86, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x86, 4) | inferred |
| 85 | 0x3607f8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 86 | 0x3607f8 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x86, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x86, 4) | inferred |
| 87 | 0x3607f8 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 88 | 0x3607f8 | (unique, 0x71b00, 1) = cast((unique, 0x1000015b, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000015b, 1) | inferred |
| 89 | 0x3607fc | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 90 | 0x3607fc | if ((unique, 0x31300, 1)) goto (ram, 0x3607f0, 1) |  | (ram, 0x3607f0, 1), (unique, 0x31300, 1) | inferred |
| 91 | 0x360800 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x360800 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000123, 8), (const, 0x3e9, 8) | inferred |
| 93 | 0x360804 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 94 | 0x360804 | if ((unique, 0x31500, 1)) goto (ram, 0x360810, 1) |  | (ram, 0x360810, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x360808 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x360808 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x3f0, 8) | inferred |
| 97 | 0x36080c | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x36080c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x93, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x93, 4) | inferred |
| 99 | 0x36080c | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x93, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x93, 4) | inferred |
| 100 | 0x360810 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x360810 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 102 | 0x360810 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 103 | 0x360810 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000123, 8), (const, 0x3e8, 8) | inferred |
| 104 | 0x360814 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 105 | 0x360814 | if ((unique, 0x31300, 1)) goto (ram, 0x360820, 1) |  | (ram, 0x360820, 1), (unique, 0x31300, 1) | inferred |
| 106 | 0x36081c | (ram, 0x32a5a0, 8)((unique, 0x10000123, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000123, 8) | inferred |
| 107 | 0x36081c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x9b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x9b, 4) | inferred |
| 108 | 0x36081c | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x9b, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x9b, 4) | inferred |
| 109 | 0x360820 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x360820 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 111 | 0x360820 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 112 | 0x360820 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x418, 8) | inferred |
| 113 | 0x360824 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x360824 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x400, 8) | inferred |
| 115 | 0x360828 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 116 | 0x360830 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 117 | 0x360830 | if ((unique, 0x2000, 1)) goto (ram, 0x36083c, 1) |  | (ram, 0x36083c, 1), (unique, 0x2000, 1) | inferred |
| 118 | 0x360838 | (ram, 0x331790, 8)((unique, 0x10000123, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000123, 8) | inferred |
| 119 | 0x360838 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb5, 4) | inferred |
| 120 | 0x360838 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0xb5, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0xb5, 4) | inferred |
| 121 | 0x36083c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 122 | 0x36083c | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 123 | 0x360848 | (ram, 0x3316d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x3316d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 124 | 0x360848 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xba, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xba, 4) | inferred |
| 125 | 0x360848 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0xba, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0xba, 4) | inferred |
| 126 | 0x360854 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 127 | 0x36085c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x36085c | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 129 | 0x36085c | (ram, 0x99a250, 8) = copy((ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8) | inferred |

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
    BB0["Block 0\n0x360740\n0x3607d4"]
    BB1["Block 1\n0x3607d8\n0x3607dc"]
    BB2["Block 2\n0x3607e0\n0x3607ec"]
    BB3["Block 3\n0x3607f0\n0x3607f8"]
    BB4["Block 4\n0x3607f8\n0x3607f8"]
    BB5["Block 5\n0x3607f8\n0x3607fc"]
    BB6["Block 6\n0x360800\n0x360804"]
    BB7["Block 7\n0x360808\n0x36080c"]
    BB8["Block 8\n0x360810\n0x360814"]
    BB9["Block 9\n0x360818\n0x36081c"]
    BB10["Block 10\n0x360820\n0x360830"]
    BB11["Block 11\n0x360834\n0x360838"]
    BB12["Block 12\n0x36083c\n0x36085c"]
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
| 0 | 0x360740 | 0x3607d4 | 0 | 2 |
| 1 | 0x3607d8 | 0x3607dc | 1 | 1 |
| 2 | 0x3607e0 | 0x3607ec | 2 | 1 |
| 3 | 0x3607f0 | 0x3607f8 | 2 | 2 |
| 4 | 0x3607f8 | 0x3607f8 | 1 | 1 |
| 5 | 0x3607f8 | 0x3607fc | 2 | 2 |
| 6 | 0x360800 | 0x360804 | 1 | 2 |
| 7 | 0x360808 | 0x36080c | 1 | 1 |
| 8 | 0x360810 | 0x360814 | 2 | 2 |
| 9 | 0x360818 | 0x36081c | 1 | 1 |
| 10 | 0x360820 | 0x360830 | 2 | 2 |
| 11 | 0x360834 | 0x360838 | 1 | 1 |
| 12 | 0x36083c | 0x36085c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x360740\n0x3607d7"]
    BB1["Block 1\n0x3607d8\n0x3607df"]
    BB2["Block 2\n0x3607e0\n0x3607ef"]
    BB3["Block 3\n0x3607f0\n0x3607ff"]
    BB4["Block 4\n0x360800\n0x360807"]
    BB5["Block 5\n0x360808\n0x36080f"]
    BB6["Block 6\n0x360810\n0x360817"]
    BB7["Block 7\n0x360818\n0x36081f"]
    BB8["Block 8\n0x360820\n0x360833"]
    BB9["Block 9\n0x360834\n0x36083b"]
    BB10["Block 10\n0x36083c\n0x36085f"]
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
| 0 | 0x360740 | 0x3607d7 | 38 |
| 1 | 0x3607d8 | 0x3607df | 2 |
| 2 | 0x3607e0 | 0x3607ef | 4 |
| 3 | 0x3607f0 | 0x3607ff | 4 |
| 4 | 0x360800 | 0x360807 | 2 |
| 5 | 0x360808 | 0x36080f | 2 |
| 6 | 0x360810 | 0x360817 | 2 |
| 7 | 0x360818 | 0x36081f | 2 |
| 8 | 0x360820 | 0x360833 | 5 |
| 9 | 0x360834 | 0x36083b | 2 |
| 10 | 0x36083c | 0x36085f | 9 |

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
| parameter | format | RQIndexBufferFormat |
| parameter | data | void * |
| parameter | size | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000133, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| global_write | addr: (unique, 0x100000fb, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| call_arg | callee: (ram, 0x3316d0, 8) |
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
| `Create` | `RQIndexBuffer` | `0x31e4a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x360760` | No | Yes | operator.new |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3607dc` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3607f8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3607f8` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x36080c` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x36081c` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x360838` | No | Yes | Flush |
| `Update` | `RQIndexBuffer` | `0x3316d0` | `0x360848` | No | Yes | Update |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940300` | — | — | DATA | No | Yes |
| `0x31e4ac` | RQIndexBuffer::Create | RQIndexBuffer | COMPUTED_CALL | Yes | Yes |
| `0x868270` | — | — | INDIRECTION | No | Yes |
| `0x88d430` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQIndexBuffer::Create | RQIndexBuffer | WRITE | Yes | Yes |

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

