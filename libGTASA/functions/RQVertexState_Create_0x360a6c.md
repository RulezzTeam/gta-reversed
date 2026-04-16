# Function: `Create`

> **Qualified Name:** `RQVertexState::Create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x360a6c` |
| **Signature** | `RQVertexState * Create(RQVertexBuffer * vBuffer, RQIndexBuffer * iBuffer, RQVertexBufferDescription * usingDesc)` |
| **Return Type** | `RQVertexState *` |
| **Namespace** | `RQVertexState` |
| **Class** | `RQVertexState` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x360a6c` .. `0x360bc3` |

## Function Metadata

**Comment:**

RQES2Buffer.cpp:290
DWARF DIE: a3bbe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x360a6c
 * Qualified namespace: RQVertexState
 * Class / struct (namespace): RQVertexState
 * Signature: RQVertexState * Create(RQVertexBuffer * vBuffer, RQIndexBuffer * iBuffer, RQVertexBufferDescription * usingDesc)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: bool | bool
 * TYPE: RQVertexBufferDescription * | RQVertexBufferDescription
 * TYPE: char | char
 * TYPE: RQVertexState * | RQVertexState
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: RQVertexBuffer * | RQVertexBuffer
 * TYPE: RQIndexBuffer * | RQIndexBuffer
 */

/* RQES2Buffer.cpp:290
   DWARF DIE: a3bbe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RQVertexState *
RQVertexState::Create
          (RQVertexBuffer *vBuffer,RQIndexBuffer *iBuffer,RQVertexBufferDescription *usingDesc)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  RQVertexState *pRVar5;
  char *pcVar6;
  
                    /* Unresolved local var: ES2VertexState * newState@[???] */
  pRVar5 = operator_new(0x10);
                    /* Begin: inline void ES2VertexState(ES2VertexState * this) */
  *(undefined4 *)&pRVar5[1]._vptr_RQVertexState = 0;
  pRVar4 = renderQueue;
  pRVar5->_vptr_RQVertexState = (_func_int **)&PTR__RQVertexState_00922140;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  pcVar6 = pRVar4->mainWorkPointer;
  pRVar4->curQueueingCommand = rqVertexStateCreate;
  pcVar6[0] = '\n';
  pcVar6[1] = '\0';
  pcVar6[2] = '\0';
  pcVar6[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(RQVertexState **)renderQueue->mainWorkPointer = pRVar5;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 8;
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(RQVertexBuffer **)renderQueue->mainWorkPointer = vBuffer;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 8;
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(RQIndexBuffer **)renderQueue->mainWorkPointer = iBuffer;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 8;
  pRVar4 = renderQueue;
  memcpy(renderQueue->mainWorkPointer,usingDesc,0x8c);
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 0x8c;
  pRVar4 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
  if (renderQueue->useMutex != false) {
    OS_MutexObtain(renderQueue->commandMutex);
  }
  pcVar6 = pRVar4->mainPointer;
  ppcVar1 = &pRVar4->mainPointer;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar3) {
      *ppcVar1 = *ppcVar1 + ((long)pRVar4->mainWorkPointer - (long)pcVar6);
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
  return pRVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x360a90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x10, 8)` | Direct function call |
| 1 | `0x360a90` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x360aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x360aa8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x360aa8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x360aa8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x360aa8` | **COPY** | `(unique, 0x1000015b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 7 | `0x360aa8` | **CAST** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 8 | `0x360ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000193, 8)` | Store value to memory address |
| 9 | `0x360ab4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x360ab4` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0x922140, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x360ab4` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x360ab4` | **CAST** | `(unique, 0x10000193, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 13 | `0x360ac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x360ac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x360ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4)` | Store value to memory address |
| 16 | `0x360ac4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x360ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015b, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x360acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0xa, 1)` | Store value to memory address |
| 19 | `0x360acc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x360acc` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x360acc` | **PTRADD** | `(unique, 0x10000143, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x360acc` | **PTRADD** | `(unique, 0x1000014b, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x360acc` | **PTRADD** | `(unique, 0x10000153, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x360acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x360acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x360acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x360ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x360ad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x360ad4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x360ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 31 | `0x360ad8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x360ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x360ad8` | **COPY** | `(unique, 0x10000163, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 34 | `0x360ae0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x360ae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x360ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8), (register, 0x4000, 8)` | Store value to memory address |
| 37 | `0x360ae4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x360ae4` | **CAST** | `(unique, 0x1000019b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 39 | `0x360ae8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x360ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x360aec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x360af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 43 | `0x360af0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x360af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x360af0` | **COPY** | `(unique, 0x1000016b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 46 | `0x360af8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x360af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x360afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (register, 0x4000, 8)` | Store value to memory address |
| 49 | `0x360afc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x360afc` | **CAST** | `(unique, 0x100001a3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 51 | `0x360b00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x360b00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x360b04` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x360b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 55 | `0x360b08` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x360b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x360b08` | **COPY** | `(unique, 0x10000173, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 58 | `0x360b10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x360b10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x360b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8), (register, 0x4008, 8)` | Store value to memory address |
| 61 | `0x360b14` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x360b14` | **CAST** | `(unique, 0x100001ab, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 63 | `0x360b18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x360b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000173, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x360b1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x360b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 67 | `0x360b20` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x360b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000173, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x360b20` | **COPY** | `(unique, 0x1000017b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 70 | `0x360b28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x360b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x360b2c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (co...` | Direct function call |
| 73 | `0x360b2c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x360b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x360b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x360b34` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x360b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 78 | `0x360b38` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x360b38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x360b38` | **COPY** | `(unique, 0x10000183, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 81 | `0x360b40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x360b40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x360b44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x360b44` | **CBRANCH** | `` | `(ram, 0x360b50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x360b48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x360b48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x360b4c` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 88 | `0x360b4c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x360b50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x360b50` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x360b50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000183, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x360b54` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x360b54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000183, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x360b58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000183, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x360b5c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100001b3, 8), (unique, 0x100001bb, 8)` | Integer subtraction |
| 96 | `0x360b5c` | **CAST** | `(unique, 0x100001b3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 97 | `0x360b5c` | **CAST** | `(unique, 0x100001bb, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 98 | `0x360b60` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 99 | `0x360b60` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x360b64` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x360b68` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 102 | `0x360b68` | **CALLOTHER** | `(unique, 0x100001c3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 103 | `0x360b68` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x360b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 105 | `0x360b68` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 106 | `0x360b68` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x360b68` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x360b68` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x360b68` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100001c3, 1)` | Type cast without changing bit representation |
| 110 | `0x360b6c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 111 | `0x360b6c` | **CBRANCH** | `` | `(ram, 0x360b60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 112 | `0x360b70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x360b70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000183, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x360b74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 115 | `0x360b74` | **CBRANCH** | `` | `(ram, 0x360b80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 116 | `0x360b78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x360b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000183, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x360b7c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 119 | `0x360b7c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x360b80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x360b80` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x360b80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000183, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x360b84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 124 | `0x360b84` | **CBRANCH** | `` | `(ram, 0x360b90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 125 | `0x360b8c` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000183, 8)` | Direct function call |
| 126 | `0x360b8c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x360b90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x360b90` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x360b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000183, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x360b94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x360b94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000183, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x360b98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x360ba0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 134 | `0x360ba0` | **CBRANCH** | `` | `(ram, 0x360bac, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 135 | `0x360ba8` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000183, 8)` | Direct function call |
| 136 | `0x360ba8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x360bac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 138 | `0x360bac` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x360bc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 140 | `0x360bc0` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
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
| bVar3 | (unique, 0x71b00, 1) | ? | — | 177 | 602 | 425 |
| usingDesc | (register, 0x4010, 8) | ? | — | 131 | 131 | 0 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 181 | 268 | 87 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 174 | 268 | 94 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 179 | 268 | 89 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 33 | 555 | 522 |
| pRVar4 | (unique, 0x1000015b, 8) | ? | — | 556 | 589 | 33 |
| pRVar4 | (unique, 0x10000163, 8) | ? | — | 561 | 590 | 29 |
| pRVar4 | (unique, 0x1000016b, 8) | ? | — | 564 | 591 | 27 |
| pRVar4 | (unique, 0x10000173, 8) | ? | — | 567 | 592 | 25 |
| pRVar4 | (unique, 0x1000017b, 8) | ? | — | 570 | 593 | 23 |
| pRVar4 | (unique, 0x10000183, 8) | ? | — | 199 | 594 | 395 |
| pcVar6 | (register, 0x4040, 8) | ? | — | 58 | 585 | 527 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 157 | 601 | 444 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 166 | 576 | 410 |
| vBuffer | (register, 0x4000, 8) | ? | — | 97 | 97 | 0 |
| iBuffer | (register, 0x4008, 8) | ? | — | 114 | 114 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| usingDesc | RQVertexBufferDescription * | 1 |
| vBuffer | RQVertexBuffer * | 1 |
| iBuffer | RQIndexBuffer * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar5 | RQVertexState * | (register, 0x4000, 8) |
| vBuffer | RQVertexBuffer * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x360b68 | INT_NOTEQUAL@0x360b6c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 55

## Decompiler AST

Nodes: 296 | Edges: 295

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x360a6c | — |
| block_1 | BlockNode | B1 | 0x360b48 | — |
| block_2 | BlockNode | B2 | 0x360b50 | — |
| block_3 | BlockNode | B3 | 0x360b60 | — |
| block_4 | BlockNode | B4 | 0x360b68 | — |
| block_5 | BlockNode | B5 | 0x360b68 | — |
| block_6 | BlockNode | B6 | 0x360b70 | — |
| block_7 | BlockNode | B7 | 0x360b78 | — |
| block_8 | BlockNode | B8 | 0x360b80 | — |
| block_9 | BlockNode | B9 | 0x360b88 | — |
| block_10 | BlockNode | B10 | 0x360b90 | — |
| block_11 | BlockNode | B11 | 0x360ba4 | — |
| block_12 | BlockNode | B12 | 0x360bac | — |
| stmt_0 | StmtNode | call | 0x360a90 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x360a90 | 1 |
| expr_3 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x21, 4) | — | — |
| stmt_4 | StmtNode | store | 0x360aa8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x360aa8 | 3 |
| expr_7 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x360aa8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x360aa8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x360aa8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000015b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x360aa8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_16 | StmtNode | store | 0x360ab4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000193, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x360ab4 | 9 |
| expr_19 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x360ab4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0x922140, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x360ab4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x360ab4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_26 | StmtNode | load | 0x360ac0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x360ac0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015b, 8), (const, 0x420, 8) | — | — |
| stmt_30 | StmtNode | store | 0x360ac4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x360ac4 | 16 |
| expr_33 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x360ac4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015b, 8), (const, 0x428, 8) | — | — |
| stmt_36 | StmtNode | store | 0x360acc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0xa, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x360acc | 19 |
| expr_39 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x360acc | 20 |
| expr_41 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x360acc | 21 |
| expr_43 | ExprNode | (unique, 0x10000143, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x360acc | 22 |
| expr_45 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x360acc | 23 |
| expr_47 | ExprNode | (unique, 0x10000153, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | store | 0x360acc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | store | 0x360acc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | store | 0x360acc | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | load | 0x360ad0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x360ad0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015b, 8), (const, 0x420, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x360ad4 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | store | 0x360ad8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x360ad8 | 31 |
| expr_63 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x360ad8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015b, 8), (const, 0x420, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x360ad8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000163, 8) (ram, 0x99a238, 8) | — | — |
| stmt_68 | StmtNode | load | 0x360ae0 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x360ae0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_72 | StmtNode | store | 0x360ae4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019b, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x360ae4 | 37 |
| expr_75 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x50, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x360ae4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4048, 8) | — | — |
| stmt_78 | StmtNode | load | 0x360ae8 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x360ae8 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8), (const, 0x420, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x360aec | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | store | 0x360af0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x360af0 | 43 |
| expr_87 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x360af0 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8), (const, 0x420, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x360af0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000016b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_92 | StmtNode | load | 0x360af8 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x360af8 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_96 | StmtNode | store | 0x360afc | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a3, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x360afc | 49 |
| expr_99 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x61, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x360afc | 50 |
| expr_101 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4048, 8) | — | — |
| stmt_102 | StmtNode | load | 0x360b00 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x360b00 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016b, 8), (const, 0x420, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x360b04 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | store | 0x360b08 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x360b08 | 55 |
| expr_111 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x360b08 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016b, 8), (const, 0x420, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x360b08 | 57 |
| expr_115 | ExprNode | (unique, 0x10000173, 8) (ram, 0x99a238, 8) | — | — |
| stmt_116 | StmtNode | load | 0x360b10 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x360b10 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_120 | StmtNode | store | 0x360b14 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ab, 8), (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x360b14 | 61 |
| expr_123 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x72, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x360b14 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4048, 8) | — | — |
| stmt_126 | StmtNode | load | 0x360b18 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x360b18 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000173, 8), (const, 0x420, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x360b1c | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | store | 0x360b20 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x360b20 | 67 |
| expr_135 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x360b20 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000173, 8), (const, 0x420, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x360b20 | 69 |
| expr_139 | ExprNode | (unique, 0x1000017b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_140 | StmtNode | load | 0x360b28 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x360b28 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_144 | StmtNode | call | 0x360b2c | 72 |
| expr_145 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (const... | — | — |
| stmt_146 | StmtNode | assignment | 0x360b2c | 73 |
| expr_147 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x83, 4) | — | — |
| stmt_148 | StmtNode | load | 0x360b30 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x360b30 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017b, 8), (const, 0x420, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x360b34 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8c, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | store | 0x360b38 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x360b38 | 78 |
| expr_157 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x360b38 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017b, 8), (const, 0x420, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x360b38 | 80 |
| expr_161 | ExprNode | (unique, 0x10000183, 8) (ram, 0x99a238, 8) | — | — |
| stmt_162 | StmtNode | load | 0x360b40 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x360b40 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x360b44 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x360b44 | 84 |
| expr_169 | ExprNode | None (ram, 0x360b50, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | load | 0x360b48 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x360b48 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_174 | StmtNode | call | 0x360b4c | 87 |
| expr_175 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x360b4c | 88 |
| expr_177 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x99, 4) | — | — |
| stmt_178 | StmtNode | load | 0x360b50 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x360b50 | 90 |
| expr_181 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x360b50 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000183, 8), (const, 0x420, 8) | — | — |
| stmt_184 | StmtNode | load | 0x360b54 | 92 |
| expr_185 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x360b54 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000183, 8), (const, 0x418, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x360b58 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000183, 8), (const, 0x418, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x360b5c | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (unique, 0x100001b3, 8), (unique, 0x100001bb, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x360b5c | 96 |
| expr_193 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4048, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x360b5c | 97 |
| expr_195 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4050, 8) | — | — |
| stmt_196 | StmtNode | load | 0x360b60 | 98 |
| expr_197 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x360b60 | 99 |
| expr_199 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x360b64 | 100 |
| expr_201 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_202 | StmtNode | assignment | 0x360b68 | 101 |
| expr_203 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_204 | StmtNode | call | 0x360b68 | 102 |
| expr_205 | ExprNode | (unique, 0x100001c3, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x360b68 | 103 |
| expr_207 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_208 | StmtNode | store | 0x360b68 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_210 | StmtNode | call | 0x360b68 | 105 |
| expr_211 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x360b68 | 106 |
| expr_213 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x360b68 | 107 |
| expr_215 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x360b68 | 108 |
| expr_217 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x360b68 | 109 |
| expr_219 | ExprNode | (unique, 0x71b00, 1) (unique, 0x100001c3, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x360b6c | 110 |
| expr_221 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x360b6c | 111 |
| expr_223 | ExprNode | None (ram, 0x360b60, 1), (unique, 0x31300, 1) | — | — |
| stmt_224 | StmtNode | load | 0x360b70 | 112 |
| expr_225 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x360b70 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000183, 8), (const, 0x3e9, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x360b74 | 114 |
| expr_229 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x360b74 | 115 |
| expr_231 | ExprNode | None (ram, 0x360b80, 1), (unique, 0x31500, 1) | — | — |
| stmt_232 | StmtNode | load | 0x360b78 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x360b78 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000183, 8), (const, 0x3f0, 8) | — | — |
| stmt_236 | StmtNode | call | 0x360b7c | 118 |
| expr_237 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x360b7c | 119 |
| expr_239 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xbf, 4) | — | — |
| stmt_240 | StmtNode | load | 0x360b80 | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x360b80 | 121 |
| expr_243 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x360b80 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000183, 8), (const, 0x3e8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x360b84 | 123 |
| expr_247 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x360b84 | 124 |
| expr_249 | ExprNode | None (ram, 0x360b90, 1), (unique, 0x31300, 1) | — | — |
| stmt_250 | StmtNode | call | 0x360b8c | 125 |
| expr_251 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000183, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x360b8c | 126 |
| expr_253 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xc7, 4) | — | — |
| stmt_254 | StmtNode | load | 0x360b90 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x360b90 | 128 |
| expr_257 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x360b90 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000183, 8), (const, 0x418, 8) | — | — |
| stmt_260 | StmtNode | load | 0x360b94 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x360b94 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000183, 8), (const, 0x400, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x360b98 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x360ba0 | 133 |
| expr_267 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x360ba0 | 134 |
| expr_269 | ExprNode | None (ram, 0x360bac, 1), (unique, 0x2000, 1) | — | — |
| stmt_270 | StmtNode | call | 0x360ba8 | 135 |
| expr_271 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000183, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x360ba8 | 136 |
| expr_273 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xe1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x360bac | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x360bac | 138 |
| expr_277 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_278 | StmtNode | return | 0x360bc0 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x360bc0 | 140 |
| expr_281 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x360a90 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x10, 8) | inferred |
| 1 | 0x360a90 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x21, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x21, 4) | inferred |
| 2 | 0x360aa8 | *((unique, 0x1000018b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 4) | exact |
| 3 | 0x360aa8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2b, 4) | inferred |
| 4 | 0x360aa8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 5 | 0x360aa8 | (unique, 0x1000005b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x360aa8 | (unique, 0x1000015b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000015b, 8) | (ram, 0x99a238, 8) | inferred |
| 7 | 0x360aa8 | (unique, 0x1000018b, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000005b, 8) | inferred |
| 8 | 0x360ab4 | *((unique, 0x10000063, 8)) = (unique, 0x10000193, 8) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000193, 8) | exact |
| 9 | 0x360ab4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x36, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x36, 4) | inferred |
| 10 | 0x360ab4 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0x922140, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0x922140, 8) | inferred |
| 11 | 0x360ab4 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x360ab4 | (unique, 0x10000193, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000004b, 8) | inferred |
| 13 | 0x360ac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x360ac0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015b, 8), (const, 0x420, 8) | inferred |
| 15 | 0x360ac4 | *((unique, 0xc000, 8)) = (const, 0xa, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | exact |
| 16 | 0x360ac4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3c, 4) | inferred |
| 17 | 0x360ac4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015b, 8), (const, 0x428, 8) | inferred |
| 18 | 0x360acc | *((unique, 0x1000013b, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0xa, 1) | exact |
| 19 | 0x360acc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3f, 4) | inferred |
| 20 | 0x360acc | (unique, 0x1000013b, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000013b, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 21 | 0x360acc | (unique, 0x10000143, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000143, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 22 | 0x360acc | (unique, 0x1000014b, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000014b, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 23 | 0x360acc | (unique, 0x10000153, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000153, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 24 | 0x360acc | *((unique, 0x10000143, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 1) | exact |
| 25 | 0x360acc | *((unique, 0x1000014b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 1) | exact |
| 26 | 0x360acc | *((unique, 0x10000153, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1) | exact |
| 27 | 0x360ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x360ad0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015b, 8), (const, 0x420, 8) | inferred |
| 29 | 0x360ad4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 30 | 0x360ad8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 31 | 0x360ad8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4a, 4) | inferred |
| 32 | 0x360ad8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015b, 8), (const, 0x420, 8) | inferred |
| 33 | 0x360ad8 | (unique, 0x10000163, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000163, 8) | (ram, 0x99a238, 8) | inferred |
| 34 | 0x360ae0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x360ae0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 36 | 0x360ae4 | *((unique, 0x1000019b, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019b, 8), (register, 0x4000, 8) | exact |
| 37 | 0x360ae4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x50, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x50, 4) | inferred |
| 38 | 0x360ae4 | (unique, 0x1000019b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000019b, 8) | (register, 0x4048, 8) | inferred |
| 39 | 0x360ae8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x360ae8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8), (const, 0x420, 8) | inferred |
| 41 | 0x360aec | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 42 | 0x360af0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 43 | 0x360af0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5b, 4) | inferred |
| 44 | 0x360af0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8), (const, 0x420, 8) | inferred |
| 45 | 0x360af0 | (unique, 0x1000016b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000016b, 8) | (ram, 0x99a238, 8) | inferred |
| 46 | 0x360af8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x360af8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 48 | 0x360afc | *((unique, 0x100001a3, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (register, 0x4000, 8) | exact |
| 49 | 0x360afc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x61, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x61, 4) | inferred |
| 50 | 0x360afc | (unique, 0x100001a3, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001a3, 8) | (register, 0x4048, 8) | inferred |
| 51 | 0x360b00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x360b00 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016b, 8), (const, 0x420, 8) | inferred |
| 53 | 0x360b04 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 54 | 0x360b08 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 55 | 0x360b08 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6c, 4) | inferred |
| 56 | 0x360b08 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016b, 8), (const, 0x420, 8) | inferred |
| 57 | 0x360b08 | (unique, 0x10000173, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000173, 8) | (ram, 0x99a238, 8) | inferred |
| 58 | 0x360b10 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x360b10 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 60 | 0x360b14 | *((unique, 0x100001ab, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ab, 8), (register, 0x4008, 8) | exact |
| 61 | 0x360b14 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x72, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x72, 4) | inferred |
| 62 | 0x360b14 | (unique, 0x100001ab, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001ab, 8) | (register, 0x4048, 8) | inferred |
| 63 | 0x360b18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x360b18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000173, 8), (const, 0x420, 8) | inferred |
| 65 | 0x360b1c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 66 | 0x360b20 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 67 | 0x360b20 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7d, 4) | inferred |
| 68 | 0x360b20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000173, 8), (const, 0x420, 8) | inferred |
| 69 | 0x360b20 | (unique, 0x1000017b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000017b, 8) | (ram, 0x99a238, 8) | inferred |
| 70 | 0x360b28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x360b28 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 72 | 0x360b2c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4010, 8), (const, 0x8c, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 73 | 0x360b2c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x83, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x83, 4) | inferred |
| 74 | 0x360b30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x360b30 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017b, 8), (const, 0x420, 8) | inferred |
| 76 | 0x360b34 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x8c, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8c, 8), (const, 0x1, 8) | inferred |
| 77 | 0x360b38 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 78 | 0x360b38 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8e, 4) | inferred |
| 79 | 0x360b38 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017b, 8), (const, 0x420, 8) | inferred |
| 80 | 0x360b38 | (unique, 0x10000183, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000183, 8) | (ram, 0x99a238, 8) | inferred |
| 81 | 0x360b40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x360b40 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 83 | 0x360b44 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 84 | 0x360b44 | if ((unique, 0x31500, 1)) goto (ram, 0x360b50, 1) |  | (ram, 0x360b50, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x360b48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x360b48 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 87 | 0x360b4c | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x360b4c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x99, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x99, 4) | inferred |
| 89 | 0x360b50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x360b50 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 91 | 0x360b50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000183, 8), (const, 0x420, 8) | inferred |
| 92 | 0x360b54 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x360b54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000183, 8), (const, 0x418, 8) | inferred |
| 94 | 0x360b58 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000183, 8), (const, 0x418, 8) | inferred |
| 95 | 0x360b5c | (register, 0x4048, 8) = (unique, 0x100001b3, 8) - (unique, 0x100001bb, 8) | (register, 0x4048, 8) | (unique, 0x100001b3, 8), (unique, 0x100001bb, 8) | exact |
| 96 | 0x360b5c | (unique, 0x100001b3, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001b3, 8) | (register, 0x4048, 8) | inferred |
| 97 | 0x360b5c | (unique, 0x100001bb, 8) = cast((register, 0x4050, 8)) | (unique, 0x100001bb, 8) | (register, 0x4050, 8) | inferred |
| 98 | 0x360b60 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 99 | 0x360b60 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 100 | 0x360b64 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 101 | 0x360b68 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 102 | 0x360b68 | (unique, 0x100001c3, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001c3, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 103 | 0x360b68 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 104 | 0x360b68 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 105 | 0x360b68 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 106 | 0x360b68 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 107 | 0x360b68 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb2, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb2, 4) | inferred |
| 108 | 0x360b68 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 109 | 0x360b68 | (unique, 0x71b00, 1) = cast((unique, 0x100001c3, 1)) | (unique, 0x71b00, 1) | (unique, 0x100001c3, 1) | inferred |
| 110 | 0x360b6c | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 111 | 0x360b6c | if ((unique, 0x31300, 1)) goto (ram, 0x360b60, 1) |  | (ram, 0x360b60, 1), (unique, 0x31300, 1) | inferred |
| 112 | 0x360b70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x360b70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000183, 8), (const, 0x3e9, 8) | inferred |
| 114 | 0x360b74 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 115 | 0x360b74 | if ((unique, 0x31500, 1)) goto (ram, 0x360b80, 1) |  | (ram, 0x360b80, 1), (unique, 0x31500, 1) | inferred |
| 116 | 0x360b78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x360b78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000183, 8), (const, 0x3f0, 8) | inferred |
| 118 | 0x360b7c | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x360b7c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xbf, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xbf, 4) | inferred |
| 120 | 0x360b80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x360b80 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 122 | 0x360b80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000183, 8), (const, 0x3e8, 8) | inferred |
| 123 | 0x360b84 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 124 | 0x360b84 | if ((unique, 0x31300, 1)) goto (ram, 0x360b90, 1) |  | (ram, 0x360b90, 1), (unique, 0x31300, 1) | inferred |
| 125 | 0x360b8c | (ram, 0x32a5a0, 8)((unique, 0x10000183, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000183, 8) | inferred |
| 126 | 0x360b8c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc7, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc7, 4) | inferred |
| 127 | 0x360b90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x360b90 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 129 | 0x360b90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000183, 8), (const, 0x418, 8) | inferred |
| 130 | 0x360b94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x360b94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000183, 8), (const, 0x400, 8) | inferred |
| 132 | 0x360b98 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 133 | 0x360ba0 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 134 | 0x360ba0 | if ((unique, 0x2000, 1)) goto (ram, 0x360bac, 1) |  | (ram, 0x360bac, 1), (unique, 0x2000, 1) | inferred |
| 135 | 0x360ba8 | (ram, 0x331790, 8)((unique, 0x10000183, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000183, 8) | inferred |
| 136 | 0x360ba8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xe1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xe1, 4) | inferred |
| 137 | 0x360bac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x360bac | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 139 | 0x360bc0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 140 | 0x360bc0 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x360a6c\n0x360b44"]
    BB1["Block 1\n0x360b48\n0x360b4c"]
    BB2["Block 2\n0x360b50\n0x360b5c"]
    BB3["Block 3\n0x360b60\n0x360b68"]
    BB4["Block 4\n0x360b68\n0x360b68"]
    BB5["Block 5\n0x360b68\n0x360b6c"]
    BB6["Block 6\n0x360b70\n0x360b74"]
    BB7["Block 7\n0x360b78\n0x360b7c"]
    BB8["Block 8\n0x360b80\n0x360b84"]
    BB9["Block 9\n0x360b88\n0x360b8c"]
    BB10["Block 10\n0x360b90\n0x360ba0"]
    BB11["Block 11\n0x360ba4\n0x360ba8"]
    BB12["Block 12\n0x360bac\n0x360bc0"]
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
| 0 | 0x360a6c | 0x360b44 | 0 | 2 |
| 1 | 0x360b48 | 0x360b4c | 1 | 1 |
| 2 | 0x360b50 | 0x360b5c | 2 | 1 |
| 3 | 0x360b60 | 0x360b68 | 2 | 2 |
| 4 | 0x360b68 | 0x360b68 | 1 | 1 |
| 5 | 0x360b68 | 0x360b6c | 2 | 2 |
| 6 | 0x360b70 | 0x360b74 | 1 | 2 |
| 7 | 0x360b78 | 0x360b7c | 1 | 1 |
| 8 | 0x360b80 | 0x360b84 | 2 | 2 |
| 9 | 0x360b88 | 0x360b8c | 1 | 1 |
| 10 | 0x360b90 | 0x360ba0 | 2 | 2 |
| 11 | 0x360ba4 | 0x360ba8 | 1 | 1 |
| 12 | 0x360bac | 0x360bc0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x360a6c\n0x360b47"]
    BB1["Block 1\n0x360b48\n0x360b4f"]
    BB2["Block 2\n0x360b50\n0x360b5f"]
    BB3["Block 3\n0x360b60\n0x360b6f"]
    BB4["Block 4\n0x360b70\n0x360b77"]
    BB5["Block 5\n0x360b78\n0x360b7f"]
    BB6["Block 6\n0x360b80\n0x360b87"]
    BB7["Block 7\n0x360b88\n0x360b8f"]
    BB8["Block 8\n0x360b90\n0x360ba3"]
    BB9["Block 9\n0x360ba4\n0x360bab"]
    BB10["Block 10\n0x360bac\n0x360bc3"]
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
| 0 | 0x360a6c | 0x360b47 | 55 |
| 1 | 0x360b48 | 0x360b4f | 2 |
| 2 | 0x360b50 | 0x360b5f | 4 |
| 3 | 0x360b60 | 0x360b6f | 4 |
| 4 | 0x360b70 | 0x360b77 | 2 |
| 5 | 0x360b78 | 0x360b7f | 2 |
| 6 | 0x360b80 | 0x360b87 | 2 |
| 7 | 0x360b88 | 0x360b8f | 2 |
| 8 | 0x360b90 | 0x360ba3 | 5 |
| 9 | 0x360ba4 | 0x360bab | 2 |
| 10 | 0x360bac | 0x360bc3 | 6 |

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
| parameter | usingDesc | RQVertexBufferDescription * |
| parameter | vBuffer | RQVertexBuffer * |
| parameter | iBuffer | RQIndexBuffer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x1000018b, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000013b, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| global_write | addr: (unique, 0x1000014b, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000019b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001a3, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001ab, 8) |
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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Create["Create"]
    operator_new_callee["operator.new"]
    Create -->|"call"| operator_new_callee
    memcpy_callee["memcpy"]
    Create -->|"call"| memcpy_callee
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x360a90` | No | Yes | operator.new |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x360b2c` | No | Yes | memcpy |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x360b4c` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x360b68` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x360b68` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x360b7c` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x360b8c` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x360ba8` | No | Yes | Flush |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8682a8` | — | — | INDIRECTION | No | Yes |
| `0x88d510` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RQVertexState::Create | RQVertexState | WRITE | Yes | Yes |

## Class Context: `RQVertexState`

```mermaid
classDiagram
    class RQVertexState {
        _func_int * * _vptr$RQVertexState
        Delete()
        Create()
        ~RQVertexState()
        Apply()
        Delete()
    }
    note "No inheritance relations found"
```

