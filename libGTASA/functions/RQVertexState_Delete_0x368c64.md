# Function: `Delete`

> **Qualified Name:** `RQVertexState::Delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x368c64` |
| **Signature** | `void Delete(RQVertexState * state)` |
| **Return Type** | `void` |
| **Namespace** | `RQVertexState` |
| **Class** | `RQVertexState` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x368c64` .. `0x368d53` |

## Function Metadata

**Comment:**

RQBuffer.cpp:210
DWARF DIE: be08e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x368c64
 * Qualified namespace: RQVertexState
 * Class / struct (namespace): RQVertexState
 * Signature: void Delete(RQVertexState * state)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Apply @ 0x367fd8 | RQVertexState
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: char * * | char
 * TYPE: bool | bool
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: RQVertexState * | RQVertexState
 */

/* RQBuffer.cpp:210
   DWARF DIE: be08e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQVertexState::Delete(RQVertexState *state)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  
  if (curState == state) {
    Apply((RQVertexState *)0x0);
  }
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar5 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqVertexStateDelete;
  pcVar5[0] = '\f';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_1
                       Unresolved local var: RQVertexState * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(RQVertexState **)renderQueue->mainWorkPointer = state;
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
| 0 | `0x368c80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a248, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 1 | `0x368c84` | **CBRANCH** | `` | `(ram, 0x368c90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x368c8c` | **CALL** | `` | `(ram, 0x367fd8, 8), (const, 0x0, 8)` | Direct function call |
| 3 | `0x368c8c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x368c8c` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x368c90` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x368c90` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x368c90` | **COPY** | `(unique, 0x100000f3, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 8 | `0x368ca0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x368ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x368ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4)` | Store value to memory address |
| 11 | `0x368ca4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x368ca4` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x368ca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x368ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0xc, 1)` | Store value to memory address |
| 15 | `0x368ca8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x368ca8` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x368ca8` | **PTRADD** | `(unique, 0x100000d3, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x368ca8` | **PTRADD** | `(unique, 0x100000db, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x368ca8` | **PTRADD** | `(unique, 0x100000e3, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x368ca8` | **PTRADD** | `(unique, 0x100000eb, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x368ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x368ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x368ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x368cac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x368cac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x368cb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x368cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 28 | `0x368cb4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x368cb4` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x368cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x368cb4` | **COPY** | `(unique, 0x100000fb, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 32 | `0x368cbc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x368cbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x368cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (register, 0x4000, 8)` | Store value to memory address |
| 35 | `0x368cc0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x368cc0` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x368cc0` | **CAST** | `(unique, 0x1000010b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 38 | `0x368cc4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x368cc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x368cc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x368ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 42 | `0x368ccc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x368ccc` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x368ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x368ccc` | **COPY** | `(unique, 0x10000103, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 46 | `0x368cd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x368cd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x368cd8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x368cd8` | **CBRANCH** | `` | `(ram, 0x368ce4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x368cdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x368cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x368ce0` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x368ce0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x368ce0` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x368ce4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x368ce4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x368ce4` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x368ce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000103, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x368ce8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x368ce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000103, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x368cec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000103, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x368cf0` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000113, 8), (unique, 0x1000011b, 8)` | Integer subtraction |
| 63 | `0x368cf0` | **CAST** | `(unique, 0x10000113, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 64 | `0x368cf0` | **CAST** | `(unique, 0x1000011b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 65 | `0x368cf4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 66 | `0x368cf4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x368cf4` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x368cf8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x368cfc` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 70 | `0x368cfc` | **CALLOTHER** | `(unique, 0x10000123, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 71 | `0x368cfc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x368cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 73 | `0x368cfc` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 74 | `0x368cfc` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x368cfc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x368cfc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x368cfc` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x368cfc` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x368cfc` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000123, 1)` | Type cast without changing bit representation |
| 80 | `0x368d00` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x368d00` | **CBRANCH** | `` | `(ram, 0x368cf4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x368d04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x368d04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000103, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x368d08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 85 | `0x368d08` | **CBRANCH** | `` | `(ram, 0x368d14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 86 | `0x368d0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x368d0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000103, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x368d10` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 89 | `0x368d10` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x368d10` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x368d14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x368d14` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x368d14` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x368d14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000103, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x368d18` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 96 | `0x368d18` | **CBRANCH** | `` | `(ram, 0x368d24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 97 | `0x368d20` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000103, 8)` | Direct function call |
| 98 | `0x368d20` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x368d20` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x368d24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x368d24` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x368d24` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x368d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000103, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x368d28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x368d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000103, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x368d2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x368d34` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 108 | `0x368d34` | **CBRANCH** | `` | `(ram, 0x368d48, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 109 | `0x368d44` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000103, 8)` | Direct function call |
| 110 | `0x368d44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x368d44` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x368d44` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 113 | `0x368d44` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x368d44` | **COPY** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8)` | Direct copy/assignment of a value |
| 115 | `0x368d50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 116 | `0x368d50` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 117 | `0x368d50` | **COPY** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 101 | 432 | 331 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 112 | 451 | 339 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 116 | 197 | 81 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 109 | 197 | 88 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 114 | 197 | 83 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 45 | 441 | 396 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 92 | 450 | 358 |
| pRVar4 | (unique, 0x100000f3, 8) | ? | — | 423 | 445 | 22 |
| pRVar4 | (unique, 0x100000fb, 8) | ? | — | 426 | 446 | 20 |
| pRVar4 | (unique, 0x10000103, 8) | ? | — | 134 | 447 | 313 |
| state | (register, 0x4000, 8) | ? | — | 26 | 66 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| state | RQVertexState * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x368cfc | INT_NOTEQUAL@0x368d00 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 38

## Decompiler AST

Nodes: 252 | Edges: 251

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x368c64 | — |
| block_1 | BlockNode | B1 | 0x368c88 | — |
| block_2 | BlockNode | B2 | 0x368c90 | — |
| block_3 | BlockNode | B3 | 0x368cdc | — |
| block_4 | BlockNode | B4 | 0x368ce4 | — |
| block_5 | BlockNode | B5 | 0x368cf4 | — |
| block_6 | BlockNode | B6 | 0x368cfc | — |
| block_7 | BlockNode | B7 | 0x368cfc | — |
| block_8 | BlockNode | B8 | 0x368d04 | — |
| block_9 | BlockNode | B9 | 0x368d0c | — |
| block_10 | BlockNode | B10 | 0x368d14 | — |
| block_11 | BlockNode | B11 | 0x368d1c | — |
| block_12 | BlockNode | B12 | 0x368d24 | — |
| block_13 | BlockNode | B13 | 0x368d48 | — |
| block_14 | BlockNode | B14 | 0x368d38 | — |
| stmt_0 | StmtNode | assignment | 0x368c80 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x99a248, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x368c84 | 1 |
| expr_3 | ExprNode | None (ram, 0x368c90, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x368c8c | 2 |
| expr_5 | ExprNode | None (ram, 0x367fd8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x368c8c | 3 |
| expr_7 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x368c8c | 4 |
| expr_9 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x368c90 | 5 |
| expr_11 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x368c90 | 6 |
| expr_13 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x368c90 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f3, 8) (ram, 0x99a238, 8) | — | — |
| stmt_16 | StmtNode | load | 0x368ca0 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x368ca0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_20 | StmtNode | store | 0x368ca4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x368ca4 | 11 |
| expr_23 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x368ca4 | 12 |
| expr_25 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x368ca4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_28 | StmtNode | store | 0x368ca8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0xc, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x368ca8 | 15 |
| expr_31 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x368ca8 | 16 |
| expr_33 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x368ca8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x368ca8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000db, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x368ca8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x368ca8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | store | 0x368ca8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | store | 0x368ca8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x368ca8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | load | 0x368cac | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x368cac | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x420, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x368cb0 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | store | 0x368cb4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x368cb4 | 28 |
| expr_57 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x368cb4 | 29 |
| expr_59 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x3c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x368cb4 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x420, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x368cb4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000fb, 8) (ram, 0x99a238, 8) | — | — |
| stmt_64 | StmtNode | load | 0x368cbc | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x368cbc | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_68 | StmtNode | store | 0x368cc0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x368cc0 | 35 |
| expr_71 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x42, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x368cc0 | 36 |
| expr_73 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x42, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x368cc0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4050, 8) | — | — |
| stmt_76 | StmtNode | load | 0x368cc4 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x368cc4 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0x420, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x368cc8 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | store | 0x368ccc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x368ccc | 42 |
| expr_85 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x368ccc | 43 |
| expr_87 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x4d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x368ccc | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0x420, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x368ccc | 45 |
| expr_91 | ExprNode | (unique, 0x10000103, 8) (ram, 0x99a238, 8) | — | — |
| stmt_92 | StmtNode | load | 0x368cd4 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x368cd4 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x368cd8 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x368cd8 | 49 |
| expr_99 | ExprNode | None (ram, 0x368ce4, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | load | 0x368cdc | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x368cdc | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_104 | StmtNode | call | 0x368ce0 | 52 |
| expr_105 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x368ce0 | 53 |
| expr_107 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x58, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x368ce0 | 54 |
| expr_109 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x58, 4) | — | — |
| stmt_110 | StmtNode | load | 0x368ce4 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x368ce4 | 56 |
| expr_113 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x368ce4 | 57 |
| expr_115 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x368ce4 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000103, 8), (const, 0x420, 8) | — | — |
| stmt_118 | StmtNode | load | 0x368ce8 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x368ce8 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000103, 8), (const, 0x418, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x368cec | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000103, 8), (const, 0x418, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x368cf0 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (unique, 0x10000113, 8), (unique, 0x1000011b, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x368cf0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000113, 8) (register, 0x4048, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x368cf0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4050, 8) | — | — |
| stmt_130 | StmtNode | load | 0x368cf4 | 65 |
| expr_131 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x368cf4 | 66 |
| expr_133 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x368cf4 | 67 |
| expr_135 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x368cf8 | 68 |
| expr_137 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_138 | StmtNode | assignment | 0x368cfc | 69 |
| expr_139 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | call | 0x368cfc | 70 |
| expr_141 | ExprNode | (unique, 0x10000123, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x368cfc | 71 |
| expr_143 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_144 | StmtNode | store | 0x368cfc | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_146 | StmtNode | call | 0x368cfc | 73 |
| expr_147 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x368cfc | 74 |
| expr_149 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x368cfc | 75 |
| expr_151 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x71, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x368cfc | 76 |
| expr_153 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x368cfc | 77 |
| expr_155 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x71, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x368cfc | 78 |
| expr_157 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x368cfc | 79 |
| expr_159 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000123, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x368d00 | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x368d00 | 81 |
| expr_163 | ExprNode | None (ram, 0x368cf4, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | load | 0x368d04 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x368d04 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000103, 8), (const, 0x3e9, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x368d08 | 84 |
| expr_169 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x368d08 | 85 |
| expr_171 | ExprNode | None (ram, 0x368d14, 1), (unique, 0x31500, 1) | — | — |
| stmt_172 | StmtNode | load | 0x368d0c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x368d0c | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000103, 8), (const, 0x3f0, 8) | — | — |
| stmt_176 | StmtNode | call | 0x368d10 | 88 |
| expr_177 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x368d10 | 89 |
| expr_179 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x368d10 | 90 |
| expr_181 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x7e, 4) | — | — |
| stmt_182 | StmtNode | load | 0x368d14 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x368d14 | 92 |
| expr_185 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x368d14 | 93 |
| expr_187 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x368d14 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000103, 8), (const, 0x3e8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x368d18 | 95 |
| expr_191 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x368d18 | 96 |
| expr_193 | ExprNode | None (ram, 0x368d24, 1), (unique, 0x31300, 1) | — | — |
| stmt_194 | StmtNode | call | 0x368d20 | 97 |
| expr_195 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000103, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x368d20 | 98 |
| expr_197 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x86, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x368d20 | 99 |
| expr_199 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x86, 4) | — | — |
| stmt_200 | StmtNode | load | 0x368d24 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x368d24 | 101 |
| expr_203 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x368d24 | 102 |
| expr_205 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x368d24 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000103, 8), (const, 0x418, 8) | — | — |
| stmt_208 | StmtNode | load | 0x368d28 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x368d28 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000103, 8), (const, 0x400, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x368d2c | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x368d34 | 107 |
| expr_215 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x368d34 | 108 |
| expr_217 | ExprNode | None (ram, 0x368d48, 1), (unique, 0x2000, 1) | — | — |
| stmt_218 | StmtNode | call | 0x368d44 | 109 |
| expr_219 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000103, 8) | — | — |
| stmt_220 | StmtNode | return | 0x368d44 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x368d44 | 111 |
| expr_223 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x368d44 | 112 |
| expr_225 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x368d44 | 113 |
| expr_227 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0xa8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x368d44 | 114 |
| expr_229 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8) | — | — |
| stmt_230 | StmtNode | return | 0x368d50 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x368d50 | 116 |
| expr_233 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x368d50 | 117 |
| expr_235 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x368c80 | (register, 0x108, 1) = int_equal((ram, 0x99a248, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x99a248, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x368c84 | if ((register, 0x108, 1)) goto (ram, 0x368c90, 1) |  | (ram, 0x368c90, 1), (register, 0x108, 1) | inferred |
| 2 | 0x368c8c | (ram, 0x367fd8, 8)((const, 0x0, 8)) |  | (ram, 0x367fd8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x368c8c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x23, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x23, 4) | inferred |
| 4 | 0x368c8c | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x23, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x23, 4) | inferred |
| 5 | 0x368c90 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 6 | 0x368c90 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 7 | 0x368c90 | (unique, 0x100000f3, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100000f3, 8) | (ram, 0x99a238, 8) | inferred |
| 8 | 0x368ca0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x368ca0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 10 | 0x368ca4 | *((unique, 0xc000, 8)) = (const, 0xc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4) | exact |
| 11 | 0x368ca4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2f, 4) | inferred |
| 12 | 0x368ca4 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x2f, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x2f, 4) | inferred |
| 13 | 0x368ca4 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 14 | 0x368ca8 | *((unique, 0x100000d3, 8)) = (const, 0xc, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0xc, 1) | exact |
| 15 | 0x368ca8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x31, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x31, 4) | inferred |
| 16 | 0x368ca8 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x31, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x31, 4) | inferred |
| 17 | 0x368ca8 | (unique, 0x100000d3, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000d3, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 18 | 0x368ca8 | (unique, 0x100000db, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000db, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 19 | 0x368ca8 | (unique, 0x100000e3, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100000e3, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 20 | 0x368ca8 | (unique, 0x100000eb, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100000eb, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 21 | 0x368ca8 | *((unique, 0x100000db, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 1) | exact |
| 22 | 0x368ca8 | *((unique, 0x100000e3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | exact |
| 23 | 0x368ca8 | *((unique, 0x100000eb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1) | exact |
| 24 | 0x368cac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x368cac | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x420, 8) | inferred |
| 26 | 0x368cb0 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 27 | 0x368cb4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 28 | 0x368cb4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3c, 4) | inferred |
| 29 | 0x368cb4 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x3c, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x3c, 4) | inferred |
| 30 | 0x368cb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x420, 8) | inferred |
| 31 | 0x368cb4 | (unique, 0x100000fb, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100000fb, 8) | (ram, 0x99a238, 8) | inferred |
| 32 | 0x368cbc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x368cbc | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 34 | 0x368cc0 | *((unique, 0x1000010b, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (register, 0x4000, 8) | exact |
| 35 | 0x368cc0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x42, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x42, 4) | inferred |
| 36 | 0x368cc0 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x42, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x42, 4) | inferred |
| 37 | 0x368cc0 | (unique, 0x1000010b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000010b, 8) | (register, 0x4050, 8) | inferred |
| 38 | 0x368cc4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x368cc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0x420, 8) | inferred |
| 40 | 0x368cc8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 41 | 0x368ccc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 42 | 0x368ccc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4d, 4) | inferred |
| 43 | 0x368ccc | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x4d, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x4d, 4) | inferred |
| 44 | 0x368ccc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0x420, 8) | inferred |
| 45 | 0x368ccc | (unique, 0x10000103, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000103, 8) | (ram, 0x99a238, 8) | inferred |
| 46 | 0x368cd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x368cd4 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 48 | 0x368cd8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 49 | 0x368cd8 | if ((unique, 0x31500, 1)) goto (ram, 0x368ce4, 1) |  | (ram, 0x368ce4, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x368cdc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x368cdc | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 52 | 0x368ce0 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x368ce0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x58, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x58, 4) | inferred |
| 54 | 0x368ce0 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x58, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x58, 4) | inferred |
| 55 | 0x368ce4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x368ce4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 57 | 0x368ce4 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 58 | 0x368ce4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000103, 8), (const, 0x420, 8) | inferred |
| 59 | 0x368ce8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x368ce8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000103, 8), (const, 0x418, 8) | inferred |
| 61 | 0x368cec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000103, 8), (const, 0x418, 8) | inferred |
| 62 | 0x368cf0 | (register, 0x4048, 8) = (unique, 0x10000113, 8) - (unique, 0x1000011b, 8) | (register, 0x4048, 8) | (unique, 0x10000113, 8), (unique, 0x1000011b, 8) | exact |
| 63 | 0x368cf0 | (unique, 0x10000113, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000113, 8) | (register, 0x4048, 8) | inferred |
| 64 | 0x368cf0 | (unique, 0x1000011b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000011b, 8) | (register, 0x4050, 8) | inferred |
| 65 | 0x368cf4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 66 | 0x368cf4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 67 | 0x368cf4 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 68 | 0x368cf8 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 69 | 0x368cfc | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 70 | 0x368cfc | (unique, 0x10000123, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000123, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 71 | 0x368cfc | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 72 | 0x368cfc | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 73 | 0x368cfc | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 74 | 0x368cfc | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 75 | 0x368cfc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x71, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x71, 4) | inferred |
| 76 | 0x368cfc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 77 | 0x368cfc | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x71, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x71, 4) | inferred |
| 78 | 0x368cfc | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 79 | 0x368cfc | (unique, 0x71b00, 1) = cast((unique, 0x10000123, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000123, 1) | inferred |
| 80 | 0x368d00 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 81 | 0x368d00 | if ((unique, 0x31300, 1)) goto (ram, 0x368cf4, 1) |  | (ram, 0x368cf4, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x368d04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x368d04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000103, 8), (const, 0x3e9, 8) | inferred |
| 84 | 0x368d08 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 85 | 0x368d08 | if ((unique, 0x31500, 1)) goto (ram, 0x368d14, 1) |  | (ram, 0x368d14, 1), (unique, 0x31500, 1) | inferred |
| 86 | 0x368d0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x368d0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000103, 8), (const, 0x3f0, 8) | inferred |
| 88 | 0x368d10 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x368d10 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7e, 4) | inferred |
| 90 | 0x368d10 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x7e, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x7e, 4) | inferred |
| 91 | 0x368d14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x368d14 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 93 | 0x368d14 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 94 | 0x368d14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000103, 8), (const, 0x3e8, 8) | inferred |
| 95 | 0x368d18 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 96 | 0x368d18 | if ((unique, 0x31300, 1)) goto (ram, 0x368d24, 1) |  | (ram, 0x368d24, 1), (unique, 0x31300, 1) | inferred |
| 97 | 0x368d20 | (ram, 0x32a5a0, 8)((unique, 0x10000103, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000103, 8) | inferred |
| 98 | 0x368d20 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x86, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x86, 4) | inferred |
| 99 | 0x368d20 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x86, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x86, 4) | inferred |
| 100 | 0x368d24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x368d24 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 102 | 0x368d24 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 103 | 0x368d24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000103, 8), (const, 0x418, 8) | inferred |
| 104 | 0x368d28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x368d28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000103, 8), (const, 0x400, 8) | inferred |
| 106 | 0x368d2c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 107 | 0x368d34 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 108 | 0x368d34 | if ((unique, 0x2000, 1)) goto (ram, 0x368d48, 1) |  | (ram, 0x368d48, 1), (unique, 0x2000, 1) | inferred |
| 109 | 0x368d44 | (ram, 0x331790, 8)((unique, 0x10000103, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000103, 8) | inferred |
| 110 | 0x368d44 | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x368d44 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa8, 4) | inferred |
| 112 | 0x368d44 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 113 | 0x368d44 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0xa8, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0xa8, 4) | inferred |
| 114 | 0x368d44 | (ram, 0x99a248, 8) = copy((ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8) | inferred |
| 115 | 0x368d50 | return  |  | (const, 0x0, 8) | inferred |
| 116 | 0x368d50 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 117 | 0x368d50 | (ram, 0x99a248, 8) = copy((ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x368c64\n0x368c84"]
    BB1["Block 1\n0x368c88\n0x368c8c"]
    BB2["Block 2\n0x368c90\n0x368cd8"]
    BB3["Block 3\n0x368cdc\n0x368ce0"]
    BB4["Block 4\n0x368ce4\n0x368cf0"]
    BB5["Block 5\n0x368cf4\n0x368cfc"]
    BB6["Block 6\n0x368cfc\n0x368cfc"]
    BB7["Block 7\n0x368cfc\n0x368d00"]
    BB8["Block 8\n0x368d04\n0x368d08"]
    BB9["Block 9\n0x368d0c\n0x368d10"]
    BB10["Block 10\n0x368d14\n0x368d18"]
    BB11["Block 11\n0x368d1c\n0x368d20"]
    BB12["Block 12\n0x368d24\n0x368d34"]
    BB13["Block 13\n0x368d48\n0x368d50"]
    BB14["Block 14\n0x368d38\n0x368d44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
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
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x368c64 | 0x368c84 | 0 | 2 |
| 1 | 0x368c88 | 0x368c8c | 1 | 1 |
| 2 | 0x368c90 | 0x368cd8 | 2 | 2 |
| 3 | 0x368cdc | 0x368ce0 | 1 | 1 |
| 4 | 0x368ce4 | 0x368cf0 | 2 | 1 |
| 5 | 0x368cf4 | 0x368cfc | 2 | 2 |
| 6 | 0x368cfc | 0x368cfc | 1 | 1 |
| 7 | 0x368cfc | 0x368d00 | 2 | 2 |
| 8 | 0x368d04 | 0x368d08 | 1 | 2 |
| 9 | 0x368d0c | 0x368d10 | 1 | 1 |
| 10 | 0x368d14 | 0x368d18 | 2 | 2 |
| 11 | 0x368d1c | 0x368d20 | 1 | 1 |
| 12 | 0x368d24 | 0x368d34 | 2 | 2 |
| 13 | 0x368d48 | 0x368d50 | 1 | 0 |
| 14 | 0x368d38 | 0x368d44 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x368c64\n0x368c87"]
    BB1["Block 1\n0x368c88\n0x368c8f"]
    BB2["Block 2\n0x368c90\n0x368cdb"]
    BB3["Block 3\n0x368cdc\n0x368ce3"]
    BB4["Block 4\n0x368ce4\n0x368cf3"]
    BB5["Block 5\n0x368cf4\n0x368d03"]
    BB6["Block 6\n0x368d04\n0x368d0b"]
    BB7["Block 7\n0x368d0c\n0x368d13"]
    BB8["Block 8\n0x368d14\n0x368d1b"]
    BB9["Block 9\n0x368d1c\n0x368d23"]
    BB10["Block 10\n0x368d24\n0x368d37"]
    BB11["Block 11\n0x368d38\n0x368d47"]
    BB12["Block 12\n0x368d48\n0x368d53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x368c64 | 0x368c87 | 9 |
| 1 | 0x368c88 | 0x368c8f | 2 |
| 2 | 0x368c90 | 0x368cdb | 19 |
| 3 | 0x368cdc | 0x368ce3 | 2 |
| 4 | 0x368ce4 | 0x368cf3 | 4 |
| 5 | 0x368cf4 | 0x368d03 | 4 |
| 6 | 0x368d04 | 0x368d0b | 2 |
| 7 | 0x368d0c | 0x368d13 | 2 |
| 8 | 0x368d14 | 0x368d1b | 2 |
| 9 | 0x368d1c | 0x368d23 | 2 |
| 10 | 0x368d24 | 0x368d37 | 5 |
| 11 | 0x368d38 | 0x368d47 | 4 |
| 12 | 0x368d48 | 0x368d53 | 3 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | state | RQVertexState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x367fd8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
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
    Delete["Delete"]
    Delete_caller["Delete"]
    Delete_caller --> Delete
    Apply_callee["Apply"]
    Delete -->|"call"| Apply_callee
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
| `Delete` | `RQVertexState` | `0x330210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Apply` | `RQVertexState` | `0x367fd8` | `0x368c8c` | No | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x368ce0` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x368cfc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x368cfc` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x368d10` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x368d20` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x368d44` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9491b8` | — | — | DATA | No | Yes |
| `0x33021c` | RQVertexState::Delete | RQVertexState | COMPUTED_CALL | Yes | Yes |
| `0x868660` | — | — | INDIRECTION | No | Yes |
| `0x88e438` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RQVertexState::Delete | RQVertexState | WRITE | Yes | Yes |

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

