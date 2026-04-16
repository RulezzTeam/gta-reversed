# Function: `RQSetDescription`

| Property | Value |
| -------- | ----- |
| **Address** | `0x368b18` |
| **Signature** | `void RQSetDescription(RQVertexBufferDescription * desc)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x368b18` .. `0x368c63` |

## Function Metadata

**Comment:**

RQBuffer.cpp:185
DWARF DIE: bdfa2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x368b18
 * Signature: void RQSetDescription(RQVertexBufferDescription * desc)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Apply @ 0x367fd8 | RQVertexState
 * CALLEE: memcmp @ 0x32c6e0 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: bool | bool
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: RQVertexBufferDescription * | RQVertexBufferDescription
 */

/* RQBuffer.cpp:185
   DWARF DIE: bdfa2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQSetDescription(RQVertexBufferDescription *desc)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  
  if (RQVertexState::curState != (RQVertexState *)0x0) {
    RQVertexState::Apply((RQVertexState *)0x0);
  }
                    /* Begin: inline bool operator!=(RQVertexBufferDescription * this,
                       RQVertexBufferDescription * other) */
  iVar5 = memcmp(desc,&cachedDescription,0x8c);
  uVar7 = (uint)bufferChanged;
  if ((iVar5 != 0) || (uVar7 != 0)) {
    memcpy(&cachedDescription,desc,0x8c);
    pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar6 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqSetVertexDescription;
    pcVar6[0] = '\r';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
    pRVar4 = renderQueue;
                    /* Begin: lexical_block_3
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    *(uint *)renderQueue->mainWorkPointer = uVar7;
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
    pRVar4 = renderQueue;
    memcpy(renderQueue->mainWorkPointer,desc,0x8c);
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
    bufferChanged = false;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x368b38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99a248, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x368b38` | **CBRANCH** | `` | `(ram, 0x368b44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x368b40` | **CALL** | `` | `(ram, 0x367fd8, 8), (const, 0x0, 8)` | Direct function call |
| 3 | `0x368b40` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x368b40` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x368b40` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x368b44` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x368b44` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x368b44` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x368b54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c6e0, 8), (register, 0x4000, 8), (unique, 0x1000005f, 8), (...` | Direct function call |
| 10 | `0x368b54` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x368b54` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x368b54` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x368b54` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0x99a258, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x368b64` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x368b64` | **CBRANCH** | `` | `(ram, 0x368b6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x368b64` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(ram, 0x952498, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x368b68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x368b68` | **CBRANCH** | `` | `(ram, 0x368c54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x368b7c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x10000067, 8), (register, 0x4000, 8), (...` | Direct function call |
| 20 | `0x368b7c` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x368b7c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x368b7c` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x368b7c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0x99a258, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x368b7c` | **COPY** | `(unique, 0x1000012f, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 25 | `0x368b98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x368b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x368b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd, 4)` | Store value to memory address |
| 28 | `0x368b9c` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x368b9c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x368b9c` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x368b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x368ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0xd, 1)` | Store value to memory address |
| 33 | `0x368ba0` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x368ba0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x368ba0` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x368ba0` | **PTRADD** | `(unique, 0x1000010f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x368ba0` | **PTRADD** | `(unique, 0x10000117, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x368ba0` | **PTRADD** | `(unique, 0x1000011f, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x368ba0` | **PTRADD** | `(unique, 0x10000127, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x368ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x368ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x368ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x368ba4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x368ba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012f, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x368ba8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x368bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 47 | `0x368bac` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x368bac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x368bac` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x368bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012f, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x368bac` | **COPY** | `(unique, 0x10000137, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 52 | `0x368bb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x368bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x368bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 55 | `0x368bb8` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x368bb8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x368bb8` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x368bb8` | **CAST** | `(unique, 0x1000014f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 59 | `0x368bbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x368bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000137, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x368bc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x368bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 63 | `0x368bc4` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x368bc4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x368bc4` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x368bc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000137, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x368bc4` | **COPY** | `(unique, 0x1000013f, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 68 | `0x368bcc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x368bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x368bd0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 71 | `0x368bd0` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x368bd0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x368bd0` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x368bd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x368bd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013f, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x368bd8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x368bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 78 | `0x368bdc` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x368bdc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x368bdc` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x368bdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013f, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x368bdc` | **COPY** | `(unique, 0x10000147, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 83 | `0x368be4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x368be4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x368be8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 86 | `0x368be8` | **CBRANCH** | `` | `(ram, 0x368bf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x368bec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x368bec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x368bf0` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x368bf0` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x368bf0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x368bf0` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x368bf4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x368bf4` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x368bf4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x368bf4` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x368bf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000147, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x368bf8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x368bf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000147, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x368bfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000147, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x368c00` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000157, 8), (unique, 0x1000015f, 8)` | Integer subtraction |
| 102 | `0x368c00` | **CAST** | `(unique, 0x10000157, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 103 | `0x368c00` | **CAST** | `(unique, 0x1000015f, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 104 | `0x368c04` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 105 | `0x368c04` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x368c04` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x368c04` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x368c08` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x368c0c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 110 | `0x368c0c` | **CALLOTHER** | `(unique, 0x10000167, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 111 | `0x368c0c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x368c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 113 | `0x368c0c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 114 | `0x368c0c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x368c0c` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x368c0c` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x368c0c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x368c0c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x368c0c` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x368c0c` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x368c0c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000167, 1)` | Type cast without changing bit representation |
| 122 | `0x368c10` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 123 | `0x368c10` | **CBRANCH** | `` | `(ram, 0x368c04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 124 | `0x368c14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x368c14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000147, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x368c18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 127 | `0x368c18` | **CBRANCH** | `` | `(ram, 0x368c24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 128 | `0x368c1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x368c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000147, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x368c20` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x368c20` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x368c20` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x368c20` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x368c24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 135 | `0x368c24` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x368c24` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x368c24` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x368c24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000147, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x368c28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 140 | `0x368c28` | **CBRANCH** | `` | `(ram, 0x368c34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 141 | `0x368c30` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000147, 8)` | Direct function call |
| 142 | `0x368c30` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x368c30` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x368c30` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x368c34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x368c34` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x368c34` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x368c34` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x368c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000147, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x368c38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x368c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000147, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x368c3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x368c44` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 154 | `0x368c44` | **CBRANCH** | `` | `(ram, 0x368c50, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 155 | `0x368c4c` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000147, 8)` | Direct function call |
| 156 | `0x368c4c` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x368c4c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x368c4c` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x368c50` | **COPY** | `(ram, 0x952498, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 160 | `0x368c50` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x368c50` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x368c54` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x368c54` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x368c54` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x368c60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 166 | `0x368c60` | **COPY** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1)` | Direct copy/assignment of a value |
| 167 | `0x368c60` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 168 | `0x368c60` | **COPY** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 153 | 733 | 580 |
| pRVar4 | (unique, 0x1000012f, 8) | ? | — | 701 | 726 | 25 |
| pRVar4 | (unique, 0x10000137, 8) | ? | — | 704 | 727 | 23 |
| pRVar4 | (unique, 0x1000013f, 8) | ? | — | 707 | 728 | 21 |
| pRVar4 | (unique, 0x10000147, 8) | ? | — | 175 | 729 | 554 |
| iVar5 | (register, 0x4000, 4) | ? | — | 42 | 49 | 7 |
| pcVar6 | (register, 0x4048, 8) | ? | — | 69 | 722 | 653 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 133 | 732 | 599 |
| uVar7 | (register, 0x40a8, 4) | ? | — | 51 | 531 | 480 |
| desc | (register, 0x4000, 8) | ? | — | 42 | 107 | 65 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 142 | 713 | 571 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 157 | 268 | 111 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 150 | 268 | 118 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 155 | 268 | 113 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| desc | RQVertexBufferDescription * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x368c0c | INT_NOTEQUAL@0x368c10 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 47

## Decompiler AST

Nodes: 357 | Edges: 356

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x368b18 | — |
| block_1 | BlockNode | B1 | 0x368b3c | — |
| block_2 | BlockNode | B2 | 0x368b44 | — |
| block_3 | BlockNode | B3 | 0x368b68 | — |
| block_4 | BlockNode | B4 | 0x368b6c | — |
| block_5 | BlockNode | B5 | 0x368bec | — |
| block_6 | BlockNode | B6 | 0x368bf4 | — |
| block_7 | BlockNode | B7 | 0x368c04 | — |
| block_8 | BlockNode | B8 | 0x368c0c | — |
| block_9 | BlockNode | B9 | 0x368c0c | — |
| block_10 | BlockNode | B10 | 0x368c14 | — |
| block_11 | BlockNode | B11 | 0x368c1c | — |
| block_12 | BlockNode | B12 | 0x368c24 | — |
| block_13 | BlockNode | B13 | 0x368c2c | — |
| block_14 | BlockNode | B14 | 0x368c34 | — |
| block_15 | BlockNode | B15 | 0x368c48 | — |
| block_16 | BlockNode | B16 | 0x368c50 | — |
| block_17 | BlockNode | B17 | 0x368c54 | — |
| stmt_0 | StmtNode | assignment | 0x368b38 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x99a248, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x368b38 | 1 |
| expr_3 | ExprNode | None (ram, 0x368b44, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x368b40 | 2 |
| expr_5 | ExprNode | None (ram, 0x367fd8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x368b40 | 3 |
| expr_7 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x368b40 | 4 |
| expr_9 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x368b40 | 5 |
| expr_11 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x368b44 | 6 |
| expr_13 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x368b44 | 7 |
| expr_15 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x368b44 | 8 |
| expr_17 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_18 | StmtNode | call | 0x368b54 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32c6e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_20 | StmtNode | assignment | 0x368b54 | 10 |
| expr_21 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x368b54 | 11 |
| expr_23 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x368b54 | 12 |
| expr_25 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x368b54 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0x99a258, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x368b64 | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x368b64 | 15 |
| expr_31 | ExprNode | None (ram, 0x368b6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x368b64 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 4) (ram, 0x952498, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x368b68 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x368b68 | 18 |
| expr_37 | ExprNode | None (ram, 0x368c54, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | call | 0x368b7c | 19 |
| expr_39 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x10000067, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_40 | StmtNode | assignment | 0x368b7c | 20 |
| expr_41 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x368b7c | 21 |
| expr_43 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x368b7c | 22 |
| expr_45 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x368b7c | 23 |
| expr_47 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0x99a258, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x368b7c | 24 |
| expr_49 | ExprNode | (unique, 0x1000012f, 8) (ram, 0x99a238, 8) | — | — |
| stmt_50 | StmtNode | load | 0x368b98 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x368b98 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_54 | StmtNode | store | 0x368b9c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x368b9c | 28 |
| expr_57 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x47, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x368b9c | 29 |
| expr_59 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x47, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x368b9c | 30 |
| expr_61 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x47, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x368b9c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_64 | StmtNode | store | 0x368ba0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0xd, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x368ba0 | 33 |
| expr_67 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x49, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x368ba0 | 34 |
| expr_69 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x49, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x368ba0 | 35 |
| expr_71 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x49, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x368ba0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x368ba0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000117, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x368ba0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x368ba0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000127, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | store | 0x368ba0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | store | 0x368ba0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | store | 0x368ba0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | load | 0x368ba4 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x368ba4 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012f, 8), (const, 0x420, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x368ba8 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | store | 0x368bac | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x368bac | 47 |
| expr_95 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x54, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x368bac | 48 |
| expr_97 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x54, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x368bac | 49 |
| expr_99 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x54, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x368bac | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012f, 8), (const, 0x420, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x368bac | 51 |
| expr_103 | ExprNode | (unique, 0x10000137, 8) (ram, 0x99a238, 8) | — | — |
| stmt_104 | StmtNode | load | 0x368bb4 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x368bb4 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_108 | StmtNode | store | 0x368bb8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014f, 8), (register, 0x40a8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x368bb8 | 55 |
| expr_111 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x5a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x368bb8 | 56 |
| expr_113 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x368bb8 | 57 |
| expr_115 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x5a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x368bb8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4048, 8) | — | — |
| stmt_118 | StmtNode | load | 0x368bbc | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x368bbc | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000137, 8), (const, 0x420, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x368bc0 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | store | 0x368bc4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x368bc4 | 63 |
| expr_127 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x65, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x368bc4 | 64 |
| expr_129 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x65, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x368bc4 | 65 |
| expr_131 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x65, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x368bc4 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000137, 8), (const, 0x420, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x368bc4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000013f, 8) (ram, 0x99a238, 8) | — | — |
| stmt_136 | StmtNode | load | 0x368bcc | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x368bcc | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_140 | StmtNode | call | 0x368bd0 | 70 |
| expr_141 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_142 | StmtNode | assignment | 0x368bd0 | 71 |
| expr_143 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x6b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x368bd0 | 72 |
| expr_145 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x368bd0 | 73 |
| expr_147 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x6b, 4) | — | — |
| stmt_148 | StmtNode | load | 0x368bd4 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x368bd4 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013f, 8), (const, 0x420, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x368bd8 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8c, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | store | 0x368bdc | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x368bdc | 78 |
| expr_157 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x76, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x368bdc | 79 |
| expr_159 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x76, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x368bdc | 80 |
| expr_161 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x76, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x368bdc | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013f, 8), (const, 0x420, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x368bdc | 82 |
| expr_165 | ExprNode | (unique, 0x10000147, 8) (ram, 0x99a238, 8) | — | — |
| stmt_166 | StmtNode | load | 0x368be4 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x368be4 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x368be8 | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x368be8 | 86 |
| expr_173 | ExprNode | None (ram, 0x368bf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | load | 0x368bec | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x368bec | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_178 | StmtNode | call | 0x368bf0 | 89 |
| expr_179 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x368bf0 | 90 |
| expr_181 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x81, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x368bf0 | 91 |
| expr_183 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x81, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x368bf0 | 92 |
| expr_185 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x81, 4) | — | — |
| stmt_186 | StmtNode | load | 0x368bf4 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x368bf4 | 94 |
| expr_189 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x368bf4 | 95 |
| expr_191 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x368bf4 | 96 |
| expr_193 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x368bf4 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000147, 8), (const, 0x420, 8) | — | — |
| stmt_196 | StmtNode | load | 0x368bf8 | 98 |
| expr_197 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x368bf8 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000147, 8), (const, 0x418, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x368bfc | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000147, 8), (const, 0x418, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x368c00 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (unique, 0x10000157, 8), (unique, 0x1000015f, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x368c00 | 102 |
| expr_205 | ExprNode | (unique, 0x10000157, 8) (register, 0x4048, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x368c00 | 103 |
| expr_207 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4050, 8) | — | — |
| stmt_208 | StmtNode | load | 0x368c04 | 104 |
| expr_209 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x368c04 | 105 |
| expr_211 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x368c04 | 106 |
| expr_213 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x368c04 | 107 |
| expr_215 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x368c08 | 108 |
| expr_217 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_218 | StmtNode | assignment | 0x368c0c | 109 |
| expr_219 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_220 | StmtNode | call | 0x368c0c | 110 |
| expr_221 | ExprNode | (unique, 0x10000167, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x368c0c | 111 |
| expr_223 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_224 | StmtNode | store | 0x368c0c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_226 | StmtNode | call | 0x368c0c | 113 |
| expr_227 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x368c0c | 114 |
| expr_229 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x368c0c | 115 |
| expr_231 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x9a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x368c0c | 116 |
| expr_233 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x368c0c | 117 |
| expr_235 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x9a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x368c0c | 118 |
| expr_237 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x368c0c | 119 |
| expr_239 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x9a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x368c0c | 120 |
| expr_241 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x368c0c | 121 |
| expr_243 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000167, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x368c10 | 122 |
| expr_245 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x368c10 | 123 |
| expr_247 | ExprNode | None (ram, 0x368c04, 1), (unique, 0x31300, 1) | — | — |
| stmt_248 | StmtNode | load | 0x368c14 | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x368c14 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000147, 8), (const, 0x3e9, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x368c18 | 126 |
| expr_253 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x368c18 | 127 |
| expr_255 | ExprNode | None (ram, 0x368c24, 1), (unique, 0x31500, 1) | — | — |
| stmt_256 | StmtNode | load | 0x368c1c | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x368c1c | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000147, 8), (const, 0x3f0, 8) | — | — |
| stmt_260 | StmtNode | call | 0x368c20 | 130 |
| expr_261 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x368c20 | 131 |
| expr_263 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0xa7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x368c20 | 132 |
| expr_265 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x368c20 | 133 |
| expr_267 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0xa7, 4) | — | — |
| stmt_268 | StmtNode | load | 0x368c24 | 134 |
| expr_269 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x368c24 | 135 |
| expr_271 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x368c24 | 136 |
| expr_273 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x368c24 | 137 |
| expr_275 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x368c24 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000147, 8), (const, 0x3e8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x368c28 | 139 |
| expr_279 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x368c28 | 140 |
| expr_281 | ExprNode | None (ram, 0x368c34, 1), (unique, 0x31300, 1) | — | — |
| stmt_282 | StmtNode | call | 0x368c30 | 141 |
| expr_283 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000147, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x368c30 | 142 |
| expr_285 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0xaf, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x368c30 | 143 |
| expr_287 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xaf, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x368c30 | 144 |
| expr_289 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0xaf, 4) | — | — |
| stmt_290 | StmtNode | load | 0x368c34 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x368c34 | 146 |
| expr_293 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x368c34 | 147 |
| expr_295 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x368c34 | 148 |
| expr_297 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x368c34 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000147, 8), (const, 0x418, 8) | — | — |
| stmt_300 | StmtNode | load | 0x368c38 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x368c38 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000147, 8), (const, 0x400, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x368c3c | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x368c44 | 153 |
| expr_307 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x368c44 | 154 |
| expr_309 | ExprNode | None (ram, 0x368c50, 1), (unique, 0x2000, 1) | — | — |
| stmt_310 | StmtNode | call | 0x368c4c | 155 |
| expr_311 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000147, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x368c4c | 156 |
| expr_313 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0xc9, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x368c4c | 157 |
| expr_315 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xc9, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x368c4c | 158 |
| expr_317 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0xc9, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x368c50 | 159 |
| expr_319 | ExprNode | (ram, 0x952498, 1) (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x368c50 | 160 |
| expr_321 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x368c50 | 161 |
| expr_323 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x368c54 | 162 |
| expr_325 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x368c54 | 163 |
| expr_327 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x368c54 | 164 |
| expr_329 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_330 | StmtNode | return | 0x368c60 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x368c60 | 166 |
| expr_333 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x368c60 | 167 |
| expr_335 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x368c60 | 168 |
| expr_337 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x368b38 | (unique, 0x31600, 1) = int_notequal((ram, 0x99a248, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99a248, 8), (const, 0x0, 8) | inferred |
| 1 | 0x368b38 | if ((unique, 0x31600, 1)) goto (ram, 0x368b44, 1) |  | (ram, 0x368b44, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x368b40 | (ram, 0x367fd8, 8)((const, 0x0, 8)) |  | (ram, 0x367fd8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x368b40 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x23, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x23, 4) | inferred |
| 4 | 0x368b40 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x23, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x23, 4) | inferred |
| 5 | 0x368b40 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x23, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x23, 4) | inferred |
| 6 | 0x368b44 | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 7 | 0x368b44 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 8 | 0x368b44 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 9 | 0x368b54 | (register, 0x4000, 4) = (ram, 0x32c6e0, 8)((register, 0x4000, 8), (unique, 0x1000005f, 8), (const, 0x8c, 8)) | (register, 0x4000, 4) | (ram, 0x32c6e0, 8), (register, 0x4000, 8), (unique, 0x1000005f, 8),... | inferred |
| 10 | 0x368b54 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x2a, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x2a, 4) | inferred |
| 11 | 0x368b54 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2a, 4) | inferred |
| 12 | 0x368b54 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x2a, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x2a, 4) | inferred |
| 13 | 0x368b54 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0x99a258, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0x99a258, 8) | inferred |
| 14 | 0x368b64 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x368b64 | if ((unique, 0x31300, 1)) goto (ram, 0x368b6c, 1) |  | (ram, 0x368b6c, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x368b64 | (register, 0x40a8, 4) = int_zext((ram, 0x952498, 1)) | (register, 0x40a8, 4) | (ram, 0x952498, 1) | inferred |
| 17 | 0x368b68 | (unique, 0x31500, 1) = int_notequal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 18 | 0x368b68 | if ((unique, 0x31500, 1)) goto (ram, 0x368c54, 1) |  | (ram, 0x368c54, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x368b7c | (ram, 0x31bd80, 8)((unique, 0x10000067, 8), (register, 0x4000, 8), (const, 0x8c, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x10000067, 8), (register, 0x4000, 8),... | inferred |
| 20 | 0x368b7c | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x3b, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x3b, 4) | inferred |
| 21 | 0x368b7c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3b, 4) | inferred |
| 22 | 0x368b7c | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x3b, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x3b, 4) | inferred |
| 23 | 0x368b7c | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0x99a258, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0x99a258, 8) | inferred |
| 24 | 0x368b7c | (unique, 0x1000012f, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000012f, 8) | (ram, 0x99a238, 8) | inferred |
| 25 | 0x368b98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x368b98 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 27 | 0x368b9c | *((unique, 0xc000, 8)) = (const, 0xd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd, 4) | exact |
| 28 | 0x368b9c | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x47, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x47, 4) | inferred |
| 29 | 0x368b9c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x47, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x47, 4) | inferred |
| 30 | 0x368b9c | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x47, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x47, 4) | inferred |
| 31 | 0x368b9c | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 32 | 0x368ba0 | *((unique, 0x1000010f, 8)) = (const, 0xd, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0xd, 1) | exact |
| 33 | 0x368ba0 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x49, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x49, 4) | inferred |
| 34 | 0x368ba0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x49, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x49, 4) | inferred |
| 35 | 0x368ba0 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x49, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x49, 4) | inferred |
| 36 | 0x368ba0 | (unique, 0x1000010f, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000010f, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 37 | 0x368ba0 | (unique, 0x10000117, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000117, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 38 | 0x368ba0 | (unique, 0x1000011f, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000011f, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 39 | 0x368ba0 | (unique, 0x10000127, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000127, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 40 | 0x368ba0 | *((unique, 0x10000117, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 1) | exact |
| 41 | 0x368ba0 | *((unique, 0x1000011f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x0, 1) | exact |
| 42 | 0x368ba0 | *((unique, 0x10000127, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 1) | exact |
| 43 | 0x368ba4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x368ba4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012f, 8), (const, 0x420, 8) | inferred |
| 45 | 0x368ba8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 46 | 0x368bac | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 47 | 0x368bac | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x54, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x54, 4) | inferred |
| 48 | 0x368bac | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x54, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x54, 4) | inferred |
| 49 | 0x368bac | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x54, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x54, 4) | inferred |
| 50 | 0x368bac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012f, 8), (const, 0x420, 8) | inferred |
| 51 | 0x368bac | (unique, 0x10000137, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000137, 8) | (ram, 0x99a238, 8) | inferred |
| 52 | 0x368bb4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x368bb4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 54 | 0x368bb8 | *((unique, 0x1000014f, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014f, 8), (register, 0x40a8, 4) | exact |
| 55 | 0x368bb8 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x5a, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x5a, 4) | inferred |
| 56 | 0x368bb8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5a, 4) | inferred |
| 57 | 0x368bb8 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x5a, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x5a, 4) | inferred |
| 58 | 0x368bb8 | (unique, 0x1000014f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000014f, 8) | (register, 0x4048, 8) | inferred |
| 59 | 0x368bbc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x368bbc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000137, 8), (const, 0x420, 8) | inferred |
| 61 | 0x368bc0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 62 | 0x368bc4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 63 | 0x368bc4 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x65, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x65, 4) | inferred |
| 64 | 0x368bc4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x65, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x65, 4) | inferred |
| 65 | 0x368bc4 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x65, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x65, 4) | inferred |
| 66 | 0x368bc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000137, 8), (const, 0x420, 8) | inferred |
| 67 | 0x368bc4 | (unique, 0x1000013f, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000013f, 8) | (ram, 0x99a238, 8) | inferred |
| 68 | 0x368bcc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x368bcc | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 70 | 0x368bd0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x8c, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 71 | 0x368bd0 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x6b, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x6b, 4) | inferred |
| 72 | 0x368bd0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6b, 4) | inferred |
| 73 | 0x368bd0 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x6b, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x6b, 4) | inferred |
| 74 | 0x368bd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x368bd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013f, 8), (const, 0x420, 8) | inferred |
| 76 | 0x368bd8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x8c, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8c, 8), (const, 0x1, 8) | inferred |
| 77 | 0x368bdc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 78 | 0x368bdc | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x76, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x76, 4) | inferred |
| 79 | 0x368bdc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x76, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x76, 4) | inferred |
| 80 | 0x368bdc | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x76, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x76, 4) | inferred |
| 81 | 0x368bdc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013f, 8), (const, 0x420, 8) | inferred |
| 82 | 0x368bdc | (unique, 0x10000147, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000147, 8) | (ram, 0x99a238, 8) | inferred |
| 83 | 0x368be4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x368be4 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 85 | 0x368be8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 86 | 0x368be8 | if ((unique, 0x31500, 1)) goto (ram, 0x368bf4, 1) |  | (ram, 0x368bf4, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x368bec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x368bec | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 89 | 0x368bf0 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x368bf0 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x81, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x81, 4) | inferred |
| 91 | 0x368bf0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x81, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x81, 4) | inferred |
| 92 | 0x368bf0 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x81, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x81, 4) | inferred |
| 93 | 0x368bf4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x368bf4 | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 95 | 0x368bf4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 96 | 0x368bf4 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 97 | 0x368bf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000147, 8), (const, 0x420, 8) | inferred |
| 98 | 0x368bf8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x368bf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000147, 8), (const, 0x418, 8) | inferred |
| 100 | 0x368bfc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000147, 8), (const, 0x418, 8) | inferred |
| 101 | 0x368c00 | (register, 0x4048, 8) = (unique, 0x10000157, 8) - (unique, 0x1000015f, 8) | (register, 0x4048, 8) | (unique, 0x10000157, 8), (unique, 0x1000015f, 8) | exact |
| 102 | 0x368c00 | (unique, 0x10000157, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000157, 8) | (register, 0x4048, 8) | inferred |
| 103 | 0x368c00 | (unique, 0x1000015f, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000015f, 8) | (register, 0x4050, 8) | inferred |
| 104 | 0x368c04 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 105 | 0x368c04 | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 106 | 0x368c04 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 107 | 0x368c04 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 108 | 0x368c08 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 109 | 0x368c0c | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 110 | 0x368c0c | (unique, 0x10000167, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000167, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 111 | 0x368c0c | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 112 | 0x368c0c | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 113 | 0x368c0c | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 114 | 0x368c0c | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 115 | 0x368c0c | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x9a, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x9a, 4) | inferred |
| 116 | 0x368c0c | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 117 | 0x368c0c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x9a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x9a, 4) | inferred |
| 118 | 0x368c0c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 119 | 0x368c0c | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x9a, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x9a, 4) | inferred |
| 120 | 0x368c0c | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 121 | 0x368c0c | (unique, 0x71b00, 1) = cast((unique, 0x10000167, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000167, 1) | inferred |
| 122 | 0x368c10 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 123 | 0x368c10 | if ((unique, 0x31300, 1)) goto (ram, 0x368c04, 1) |  | (ram, 0x368c04, 1), (unique, 0x31300, 1) | inferred |
| 124 | 0x368c14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x368c14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000147, 8), (const, 0x3e9, 8) | inferred |
| 126 | 0x368c18 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 127 | 0x368c18 | if ((unique, 0x31500, 1)) goto (ram, 0x368c24, 1) |  | (ram, 0x368c24, 1), (unique, 0x31500, 1) | inferred |
| 128 | 0x368c1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x368c1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000147, 8), (const, 0x3f0, 8) | inferred |
| 130 | 0x368c20 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x368c20 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0xa7, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0xa7, 4) | inferred |
| 132 | 0x368c20 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa7, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa7, 4) | inferred |
| 133 | 0x368c20 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0xa7, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0xa7, 4) | inferred |
| 134 | 0x368c24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 135 | 0x368c24 | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 136 | 0x368c24 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 137 | 0x368c24 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 138 | 0x368c24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000147, 8), (const, 0x3e8, 8) | inferred |
| 139 | 0x368c28 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 140 | 0x368c28 | if ((unique, 0x31300, 1)) goto (ram, 0x368c34, 1) |  | (ram, 0x368c34, 1), (unique, 0x31300, 1) | inferred |
| 141 | 0x368c30 | (ram, 0x32a5a0, 8)((unique, 0x10000147, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000147, 8) | inferred |
| 142 | 0x368c30 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0xaf, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0xaf, 4) | inferred |
| 143 | 0x368c30 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xaf, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xaf, 4) | inferred |
| 144 | 0x368c30 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0xaf, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0xaf, 4) | inferred |
| 145 | 0x368c34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x368c34 | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 147 | 0x368c34 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 148 | 0x368c34 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 149 | 0x368c34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000147, 8), (const, 0x418, 8) | inferred |
| 150 | 0x368c38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x368c38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000147, 8), (const, 0x400, 8) | inferred |
| 152 | 0x368c3c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 153 | 0x368c44 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 154 | 0x368c44 | if ((unique, 0x2000, 1)) goto (ram, 0x368c50, 1) |  | (ram, 0x368c50, 1), (unique, 0x2000, 1) | inferred |
| 155 | 0x368c4c | (ram, 0x331790, 8)((unique, 0x10000147, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000147, 8) | inferred |
| 156 | 0x368c4c | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0xc9, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0xc9, 4) | inferred |
| 157 | 0x368c4c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc9, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc9, 4) | inferred |
| 158 | 0x368c4c | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0xc9, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0xc9, 4) | inferred |
| 159 | 0x368c50 | (ram, 0x952498, 1) = copy((const, 0x0, 1)) | (ram, 0x952498, 1) | (const, 0x0, 1) | inferred |
| 160 | 0x368c50 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 161 | 0x368c50 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 162 | 0x368c54 | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 163 | 0x368c54 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 164 | 0x368c54 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 165 | 0x368c60 | return  |  | (const, 0x0, 8) | inferred |
| 166 | 0x368c60 | (ram, 0x952498, 1) = copy((ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1) | inferred |
| 167 | 0x368c60 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 168 | 0x368c60 | (ram, 0x99a248, 8) = copy((ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x368b18\n0x368b38"]
    BB1["Block 1\n0x368b3c\n0x368b40"]
    BB2["Block 2\n0x368b44\n0x368b64"]
    BB3["Block 3\n0x368b68\n0x368b68"]
    BB4["Block 4\n0x368b6c\n0x368be8"]
    BB5["Block 5\n0x368bec\n0x368bf0"]
    BB6["Block 6\n0x368bf4\n0x368c00"]
    BB7["Block 7\n0x368c04\n0x368c0c"]
    BB8["Block 8\n0x368c0c\n0x368c0c"]
    BB9["Block 9\n0x368c0c\n0x368c10"]
    BB10["Block 10\n0x368c14\n0x368c18"]
    BB11["Block 11\n0x368c1c\n0x368c20"]
    BB12["Block 12\n0x368c24\n0x368c28"]
    BB13["Block 13\n0x368c2c\n0x368c30"]
    BB14["Block 14\n0x368c34\n0x368c44"]
    BB15["Block 15\n0x368c48\n0x368c4c"]
    BB16["Block 16\n0x368c50\n0x368c50"]
    BB17["Block 17\n0x368c54\n0x368c60"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x368b18 | 0x368b38 | 0 | 2 |
| 1 | 0x368b3c | 0x368b40 | 1 | 1 |
| 2 | 0x368b44 | 0x368b64 | 2 | 2 |
| 3 | 0x368b68 | 0x368b68 | 1 | 2 |
| 4 | 0x368b6c | 0x368be8 | 2 | 2 |
| 5 | 0x368bec | 0x368bf0 | 1 | 1 |
| 6 | 0x368bf4 | 0x368c00 | 2 | 1 |
| 7 | 0x368c04 | 0x368c0c | 2 | 2 |
| 8 | 0x368c0c | 0x368c0c | 1 | 1 |
| 9 | 0x368c0c | 0x368c10 | 2 | 2 |
| 10 | 0x368c14 | 0x368c18 | 1 | 2 |
| 11 | 0x368c1c | 0x368c20 | 1 | 1 |
| 12 | 0x368c24 | 0x368c28 | 2 | 2 |
| 13 | 0x368c2c | 0x368c30 | 1 | 1 |
| 14 | 0x368c34 | 0x368c44 | 2 | 2 |
| 15 | 0x368c48 | 0x368c4c | 1 | 1 |
| 16 | 0x368c50 | 0x368c50 | 2 | 1 |
| 17 | 0x368c54 | 0x368c60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x368b18\n0x368b3b"]
    BB1["Block 1\n0x368b3c\n0x368b43"]
    BB2["Block 2\n0x368b44\n0x368b67"]
    BB3["Block 3\n0x368b68\n0x368b6b"]
    BB4["Block 4\n0x368b6c\n0x368beb"]
    BB5["Block 5\n0x368bec\n0x368bf3"]
    BB6["Block 6\n0x368bf4\n0x368c03"]
    BB7["Block 7\n0x368c04\n0x368c13"]
    BB8["Block 8\n0x368c14\n0x368c1b"]
    BB9["Block 9\n0x368c1c\n0x368c23"]
    BB10["Block 10\n0x368c24\n0x368c2b"]
    BB11["Block 11\n0x368c2c\n0x368c33"]
    BB12["Block 12\n0x368c34\n0x368c47"]
    BB13["Block 13\n0x368c48\n0x368c4f"]
    BB14["Block 14\n0x368c50\n0x368c53"]
    BB15["Block 15\n0x368c54\n0x368c63"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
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
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x368b18 | 0x368b3b | 9 |
| 1 | 0x368b3c | 0x368b43 | 2 |
| 2 | 0x368b44 | 0x368b67 | 9 |
| 3 | 0x368b68 | 0x368b6b | 1 |
| 4 | 0x368b6c | 0x368beb | 32 |
| 5 | 0x368bec | 0x368bf3 | 2 |
| 6 | 0x368bf4 | 0x368c03 | 4 |
| 7 | 0x368c04 | 0x368c13 | 4 |
| 8 | 0x368c14 | 0x368c1b | 2 |
| 9 | 0x368c1c | 0x368c23 | 2 |
| 10 | 0x368c24 | 0x368c2b | 2 |
| 11 | 0x368c2c | 0x368c33 | 2 |
| 12 | 0x368c34 | 0x368c47 | 5 |
| 13 | 0x368c48 | 0x368c4f | 2 |
| 14 | 0x368c50 | 0x368c53 | 1 |
| 15 | 0x368c54 | 0x368c63 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | desc | RQVertexBufferDescription * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x367fd8, 8) |
| call_arg | callee: (ram, 0x32c6e0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000010f, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| global_write | addr: (unique, 0x1000011f, 8) |
| global_write | addr: (unique, 0x10000127, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000014f, 8) |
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

## Call Graph

```mermaid
flowchart LR
    RQSetDescription["RQSetDescription"]
    RQSetDescription_caller["RQSetDescription"]
    RQSetDescription_caller --> RQSetDescription
    Apply_callee["Apply"]
    RQSetDescription -->|"call"| Apply_callee
    memcmp_callee["memcmp"]
    RQSetDescription -->|"call"| memcmp_callee
    memcpy_callee["memcpy"]
    RQSetDescription -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    RQSetDescription -->|"call"| memcpy_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    RQSetDescription -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    RQSetDescription -->|"call"| None_callee
    None_callee[""]
    RQSetDescription -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    RQSetDescription -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    RQSetDescription -->|"call"| Process_callee
    Flush_callee["Flush"]
    RQSetDescription -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQSetDescription` | `—` | `0x324620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Apply` | `RQVertexState` | `0x367fd8` | `0x368b40` | No | No |  |
| `memcmp` | `<EXTERNAL>` | `0x32c6e0` | `0x368b54` | No | Yes | memcmp |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x368b7c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x368bd0` | No | Yes | memcpy |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x368bf0` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x368c0c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x368c0c` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x368c20` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x368c30` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x368c4c` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9433c0` | — | — | DATA | No | Yes |
| `0x32462c` | RQSetDescription | — | COMPUTED_CALL | Yes | Yes |
| `0x868658` | — | — | INDIRECTION | No | Yes |
| `0x88e410` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQSetDescription | — | WRITE | Yes | Yes |
