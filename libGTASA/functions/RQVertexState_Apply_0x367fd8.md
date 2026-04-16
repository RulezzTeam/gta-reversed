# Function: `Apply`

> **Qualified Name:** `RQVertexState::Apply`

| Property | Value |
| -------- | ----- |
| **Address** | `0x367fd8` |
| **Signature** | `void Apply(RQVertexState * state)` |
| **Return Type** | `void` |
| **Namespace** | `RQVertexState` |
| **Class** | `RQVertexState` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x367fd8` .. `0x3680f3` |

## Function Metadata

**Comment:**

RQBuffer.cpp:224
DWARF DIE: bd780
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x367fd8
 * Qualified namespace: RQVertexState
 * Class / struct (namespace): RQVertexState
 * Signature: void Apply(RQVertexState * state)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: char * | char
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: bool | bool
 * TYPE: RQVertexState * | RQVertexState
 */

/* RQBuffer.cpp:224
   DWARF DIE: bd780
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQVertexState::Apply(RQVertexState *state)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  
  pRVar4 = renderQueue;
  if (curState != state) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar5 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqVertexStateApply;
    pcVar5[0] = '\v';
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
    }
    curState = state;
    if (state != (RQVertexState *)0x0) {
      cachedDescription.attributes[0].count = 0xffff;
      RQVertexBuffer::curBuffer = (RQVertexBuffer *)0xffffffff;
      RQIndexBuffer::curBuffer = (RQIndexBuffer *)0xffffffff;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x367fd8` | **COPY** | `(unique, 0x100000eb, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1 | `0x367ff8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a248, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 2 | `0x367ffc` | **CBRANCH** | `` | `(ram, 0x3680e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x368010` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x368010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x368014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xb, 4)` | Store value to memory address |
| 6 | `0x368014` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x368014` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x368014` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x368014` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x368014` | **INDIRECT** | `(ram, 0x99a25c, 4)` | `(ram, 0x99a25c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x368014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x368018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0xb, 1)` | Store value to memory address |
| 13 | `0x368018` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x368018` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x368018` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x368018` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x368018` | **INDIRECT** | `(ram, 0x99a25c, 4)` | `(ram, 0x99a25c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x368018` | **PTRADD** | `(unique, 0x100000cb, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x368018` | **PTRADD** | `(unique, 0x100000d3, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x368018` | **PTRADD** | `(unique, 0x100000db, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x368018` | **PTRADD** | `(unique, 0x100000e3, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x368018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x368018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x368018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x36801c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x36801c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000eb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x368020` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x368024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 29 | `0x368024` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x368024` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x368024` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x368024` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x368024` | **INDIRECT** | `(ram, 0x99a25c, 4)` | `(ram, 0x99a25c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x368024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000eb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x368024` | **COPY** | `(unique, 0x100000f3, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 36 | `0x36802c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x36802c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x368030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000113, 8), (register, 0x4000, 8)` | Store value to memory address |
| 39 | `0x368030` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x368030` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x368030` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x368030` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x368030` | **INDIRECT** | `(ram, 0x99a25c, 4)` | `(ram, 0x99a25c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x368030` | **CAST** | `(unique, 0x10000113, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 45 | `0x368034` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x368034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x368038` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x36803c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 49 | `0x36803c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x36803c` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x36803c` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x36803c` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x36803c` | **INDIRECT** | `(ram, 0x99a25c, 4)` | `(ram, 0x99a25c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x36803c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x36803c` | **COPY** | `(unique, 0x100000fb, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 56 | `0x368044` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x368044` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x368048` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x368048` | **CBRANCH** | `` | `(ram, 0x368054, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x36804c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x36804c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x368050` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x368050` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x368050` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x368050` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x368050` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x368050` | **INDIRECT** | `(ram, 0x99a25c, 4)` | `(ram, 0x99a25c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x368054` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x368054` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x368054` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x368054` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x368054` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x368054` | **MULTIEQUAL** | `(ram, 0x99a25c, 4)` | `(ram, 0x99a25c, 4), (ram, 0x99a25c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x368054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x368058` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x368058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x36805c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000fb, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x368060` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000011b, 8), (unique, 0x10000123, 8)` | Integer subtraction |
| 79 | `0x368060` | **CAST** | `(unique, 0x1000011b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 80 | `0x368060` | **CAST** | `(unique, 0x10000123, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 81 | `0x368064` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 82 | `0x368064` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x368064` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x368064` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x368064` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x368064` | **MULTIEQUAL** | `(ram, 0x99a25c, 4)` | `(ram, 0x99a25c, 4), (ram, 0x99a25c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x368068` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x36806c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 89 | `0x36806c` | **CALLOTHER** | `(unique, 0x1000012b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 90 | `0x36806c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x36806c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 92 | `0x36806c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 93 | `0x36806c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x36806c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x36806c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x36806c` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x36806c` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x36806c` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x36806c` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x36806c` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x36806c` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x36806c` | **INDIRECT** | `(ram, 0x99a25c, 4)` | `(ram, 0x99a25c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x36806c` | **MULTIEQUAL** | `(ram, 0x99a25c, 4)` | `(ram, 0x99a25c, 4), (ram, 0x99a25c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x36806c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000012b, 1)` | Type cast without changing bit representation |
| 105 | `0x368070` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x368070` | **CBRANCH** | `` | `(ram, 0x368064, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 107 | `0x368074` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x368074` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fb, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x368078` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 110 | `0x368078` | **CBRANCH** | `` | `(ram, 0x368084, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x36807c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x36807c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x368080` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 114 | `0x368080` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x368080` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x368080` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x368080` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x368080` | **INDIRECT** | `(ram, 0x99a25c, 4)` | `(ram, 0x99a25c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x368084` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x368084` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x368084` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x368084` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x368084` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x368084` | **MULTIEQUAL** | `(ram, 0x99a25c, 4)` | `(ram, 0x99a25c, 4), (ram, 0x99a25c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x368084` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fb, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x368088` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 127 | `0x368088` | **CBRANCH** | `` | `(ram, 0x368094, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 128 | `0x368090` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x100000fb, 8)` | Direct function call |
| 129 | `0x368090` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x368090` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x368090` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x368090` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x368090` | **INDIRECT** | `(ram, 0x99a25c, 4)` | `(ram, 0x99a25c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x368094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x368094` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x368094` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x368094` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x368094` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x368094` | **MULTIEQUAL** | `(ram, 0x99a25c, 4)` | `(ram, 0x99a25c, 4), (ram, 0x99a25c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x368094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x368098` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x368098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x36809c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3680a4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 145 | `0x3680a4` | **CBRANCH** | `` | `(ram, 0x3680b0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 146 | `0x3680ac` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x100000fb, 8)` | Direct function call |
| 147 | `0x3680ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3680ac` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3680ac` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3680ac` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3680ac` | **INDIRECT** | `(ram, 0x99a25c, 4)` | `(ram, 0x99a25c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3680b0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3680b0` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3680b0` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3680b0` | **MULTIEQUAL** | `(ram, 0x99a25c, 4)` | `(ram, 0x99a25c, 4), (ram, 0x99a25c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3680b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x3680b4` | **CBRANCH** | `` | `(ram, 0x3680e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3680b4` | **COPY** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 159 | `0x3680d8` | **COPY** | `(ram, 0x99a25c, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 160 | `0x3680dc` | **COPY** | `(ram, 0x99a240, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 161 | `0x3680e0` | **COPY** | `(ram, 0x99a250, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 162 | `0x3680e4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3680e4` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3680e4` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (unique, 0x10000103, 8), (unique, 0x10000103, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3680e4` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3680e4` | **MULTIEQUAL** | `(ram, 0x99a25c, 4)` | `(ram, 0x99a25c, 4), (ram, 0x99a25c, 4), (ram, 0x99a25c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3680f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 168 | `0x3680f0` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 169 | `0x3680f0` | **COPY** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8)` | Direct copy/assignment of a value |
| 170 | `0x3680f0` | **COPY** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8)` | Direct copy/assignment of a value |
| 171 | `0x3680f0` | **COPY** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8)` | Direct copy/assignment of a value |
| 172 | `0x3680f0` | **COPY** | `(ram, 0x99a25c, 4)` | `(ram, 0x99a25c, 4)` | Direct copy/assignment of a value |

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
| pcVar5 | (register, 0x4050, 8) | ? | — | 45 | 563 | 518 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 92 | 574 | 482 |
| pRVar4 | (unique, 0x100000eb, 8) | ? | — | 545 | 567 | 22 |
| pRVar4 | (unique, 0x100000f3, 8) | ? | — | 548 | 568 | 20 |
| pRVar4 | (unique, 0x100000fb, 8) | ? | — | 134 | 569 | 435 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 112 | 575 | 463 |
| state | (register, 0x4000, 8) | ? | — | 32 | 570 | 538 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 116 | 233 | 117 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 109 | 233 | 124 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 114 | 233 | 119 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 101 | 554 | 453 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| state | RQVertexState * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x36806c | INT_NOTEQUAL@0x368070 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 40

## Decompiler AST

Nodes: 363 | Edges: 362

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x367fd8 | — |
| block_1 | BlockNode | B1 | 0x368000 | — |
| block_2 | BlockNode | B2 | 0x36804c | — |
| block_3 | BlockNode | B3 | 0x368054 | — |
| block_4 | BlockNode | B4 | 0x368064 | — |
| block_5 | BlockNode | B5 | 0x36806c | — |
| block_6 | BlockNode | B6 | 0x36806c | — |
| block_7 | BlockNode | B7 | 0x368074 | — |
| block_8 | BlockNode | B8 | 0x36807c | — |
| block_9 | BlockNode | B9 | 0x368084 | — |
| block_10 | BlockNode | B10 | 0x36808c | — |
| block_11 | BlockNode | B11 | 0x368094 | — |
| block_12 | BlockNode | B12 | 0x3680a8 | — |
| block_13 | BlockNode | B13 | 0x3680b0 | — |
| block_14 | BlockNode | B14 | 0x3680b8 | — |
| block_15 | BlockNode | B15 | 0x3680e4 | — |
| stmt_0 | StmtNode | assignment | 0x367fd8 | 0 |
| expr_1 | ExprNode | (unique, 0x100000eb, 8) (ram, 0x99a238, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x367ff8 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0x99a248, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x367ffc | 2 |
| expr_5 | ExprNode | None (ram, 0x3680e4, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | load | 0x368010 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x368010 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_10 | StmtNode | store | 0x368014 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xb, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x368014 | 6 |
| expr_13 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x368014 | 7 |
| expr_15 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x368014 | 8 |
| expr_17 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x368014 | 9 |
| expr_19 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x368014 | 10 |
| expr_21 | ExprNode | (ram, 0x99a25c, 4) (ram, 0x99a25c, 4), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x368014 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_24 | StmtNode | store | 0x368018 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0xb, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x368018 | 13 |
| expr_27 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x31, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x368018 | 14 |
| expr_29 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x368018 | 15 |
| expr_31 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x368018 | 16 |
| expr_33 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x368018 | 17 |
| expr_35 | ExprNode | (ram, 0x99a25c, 4) (ram, 0x99a25c, 4), (const, 0x31, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x368018 | 18 |
| expr_37 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x368018 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x368018 | 20 |
| expr_41 | ExprNode | (unique, 0x100000db, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x368018 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | store | 0x368018 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x368018 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | store | 0x368018 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | load | 0x36801c | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36801c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000eb, 8), (const, 0x420, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x368020 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | store | 0x368024 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x368024 | 29 |
| expr_59 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x368024 | 30 |
| expr_61 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x3c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x368024 | 31 |
| expr_63 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x3c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x368024 | 32 |
| expr_65 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x3c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x368024 | 33 |
| expr_67 | ExprNode | (ram, 0x99a25c, 4) (ram, 0x99a25c, 4), (const, 0x3c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x368024 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000eb, 8), (const, 0x420, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x368024 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f3, 8) (ram, 0x99a238, 8) | — | — |
| stmt_72 | StmtNode | load | 0x36802c | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x36802c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_76 | StmtNode | store | 0x368030 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000113, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x368030 | 39 |
| expr_79 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x42, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x368030 | 40 |
| expr_81 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x42, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x368030 | 41 |
| expr_83 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x42, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x368030 | 42 |
| expr_85 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x42, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x368030 | 43 |
| expr_87 | ExprNode | (ram, 0x99a25c, 4) (ram, 0x99a25c, 4), (const, 0x42, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x368030 | 44 |
| expr_89 | ExprNode | (unique, 0x10000113, 8) (register, 0x4050, 8) | — | — |
| stmt_90 | StmtNode | load | 0x368034 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x368034 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x420, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x368038 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | store | 0x36803c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x36803c | 49 |
| expr_99 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x36803c | 50 |
| expr_101 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x4d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x36803c | 51 |
| expr_103 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x4d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x36803c | 52 |
| expr_105 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x4d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x36803c | 53 |
| expr_107 | ExprNode | (ram, 0x99a25c, 4) (ram, 0x99a25c, 4), (const, 0x4d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x36803c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x420, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x36803c | 55 |
| expr_111 | ExprNode | (unique, 0x100000fb, 8) (ram, 0x99a238, 8) | — | — |
| stmt_112 | StmtNode | load | 0x368044 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x368044 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x368048 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x368048 | 59 |
| expr_119 | ExprNode | None (ram, 0x368054, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | load | 0x36804c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x36804c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x368050 | 62 |
| expr_125 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x368050 | 63 |
| expr_127 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x58, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x368050 | 64 |
| expr_129 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x58, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x368050 | 65 |
| expr_131 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x58, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x368050 | 66 |
| expr_133 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x58, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x368050 | 67 |
| expr_135 | ExprNode | (ram, 0x99a25c, 4) (ram, 0x99a25c, 4), (const, 0x58, 4) | — | — |
| stmt_136 | StmtNode | load | 0x368054 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x368054 | 69 |
| expr_139 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x368054 | 70 |
| expr_141 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x368054 | 71 |
| expr_143 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x368054 | 72 |
| expr_145 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x368054 | 73 |
| expr_147 | ExprNode | (ram, 0x99a25c, 4) (ram, 0x99a25c, 4), (ram, 0x99a25c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x368054 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0x420, 8) | — | — |
| stmt_150 | StmtNode | load | 0x368058 | 75 |
| expr_151 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x368058 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0x418, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x36805c | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fb, 8), (const, 0x418, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x368060 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (unique, 0x1000011b, 8), (unique, 0x10000123, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x368060 | 79 |
| expr_159 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4048, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x368060 | 80 |
| expr_161 | ExprNode | (unique, 0x10000123, 8) (register, 0x4050, 8) | — | — |
| stmt_162 | StmtNode | load | 0x368064 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x368064 | 82 |
| expr_165 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x368064 | 83 |
| expr_167 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x368064 | 84 |
| expr_169 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x368064 | 85 |
| expr_171 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x368064 | 86 |
| expr_173 | ExprNode | (ram, 0x99a25c, 4) (ram, 0x99a25c, 4), (ram, 0x99a25c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x368068 | 87 |
| expr_175 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_176 | StmtNode | assignment | 0x36806c | 88 |
| expr_177 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | call | 0x36806c | 89 |
| expr_179 | ExprNode | (unique, 0x1000012b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x36806c | 90 |
| expr_181 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_182 | StmtNode | store | 0x36806c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_184 | StmtNode | call | 0x36806c | 92 |
| expr_185 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x36806c | 93 |
| expr_187 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x36806c | 94 |
| expr_189 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x71, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x36806c | 95 |
| expr_191 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x36806c | 96 |
| expr_193 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x71, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x36806c | 97 |
| expr_195 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x36806c | 98 |
| expr_197 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x71, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x36806c | 99 |
| expr_199 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x36806c | 100 |
| expr_201 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x71, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x36806c | 101 |
| expr_203 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x36806c | 102 |
| expr_205 | ExprNode | (ram, 0x99a25c, 4) (ram, 0x99a25c, 4), (const, 0x71, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x36806c | 103 |
| expr_207 | ExprNode | (ram, 0x99a25c, 4) (ram, 0x99a25c, 4), (ram, 0x99a25c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x36806c | 104 |
| expr_209 | ExprNode | (unique, 0x71b00, 1) (unique, 0x1000012b, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x368070 | 105 |
| expr_211 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x368070 | 106 |
| expr_213 | ExprNode | None (ram, 0x368064, 1), (unique, 0x31300, 1) | — | — |
| stmt_214 | StmtNode | load | 0x368074 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x368074 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fb, 8), (const, 0x3e9, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x368078 | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x368078 | 110 |
| expr_221 | ExprNode | None (ram, 0x368084, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | load | 0x36807c | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x36807c | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0x3f0, 8) | — | — |
| stmt_226 | StmtNode | call | 0x368080 | 113 |
| expr_227 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x368080 | 114 |
| expr_229 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x368080 | 115 |
| expr_231 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x7e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x368080 | 116 |
| expr_233 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x7e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x368080 | 117 |
| expr_235 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x7e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x368080 | 118 |
| expr_237 | ExprNode | (ram, 0x99a25c, 4) (ram, 0x99a25c, 4), (const, 0x7e, 4) | — | — |
| stmt_238 | StmtNode | load | 0x368084 | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x368084 | 120 |
| expr_241 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x368084 | 121 |
| expr_243 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x368084 | 122 |
| expr_245 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x368084 | 123 |
| expr_247 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x368084 | 124 |
| expr_249 | ExprNode | (ram, 0x99a25c, 4) (ram, 0x99a25c, 4), (ram, 0x99a25c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x368084 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fb, 8), (const, 0x3e8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x368088 | 126 |
| expr_253 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x368088 | 127 |
| expr_255 | ExprNode | None (ram, 0x368094, 1), (unique, 0x31300, 1) | — | — |
| stmt_256 | StmtNode | call | 0x368090 | 128 |
| expr_257 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x100000fb, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x368090 | 129 |
| expr_259 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x86, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x368090 | 130 |
| expr_261 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x86, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x368090 | 131 |
| expr_263 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x86, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x368090 | 132 |
| expr_265 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x86, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x368090 | 133 |
| expr_267 | ExprNode | (ram, 0x99a25c, 4) (ram, 0x99a25c, 4), (const, 0x86, 4) | — | — |
| stmt_268 | StmtNode | load | 0x368094 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x368094 | 135 |
| expr_271 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x368094 | 136 |
| expr_273 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x368094 | 137 |
| expr_275 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x368094 | 138 |
| expr_277 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x368094 | 139 |
| expr_279 | ExprNode | (ram, 0x99a25c, 4) (ram, 0x99a25c, 4), (ram, 0x99a25c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x368094 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0x418, 8) | — | — |
| stmt_282 | StmtNode | load | 0x368098 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x368098 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0x400, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x36809c | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3680a4 | 144 |
| expr_289 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x3680a4 | 145 |
| expr_291 | ExprNode | None (ram, 0x3680b0, 1), (unique, 0x2000, 1) | — | — |
| stmt_292 | StmtNode | call | 0x3680ac | 146 |
| expr_293 | ExprNode | None (ram, 0x331790, 8), (unique, 0x100000fb, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3680ac | 147 |
| expr_295 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3680ac | 148 |
| expr_297 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0xa0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3680ac | 149 |
| expr_299 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0xa0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3680ac | 150 |
| expr_301 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0xa0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3680ac | 151 |
| expr_303 | ExprNode | (ram, 0x99a25c, 4) (ram, 0x99a25c, 4), (const, 0xa0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3680b0 | 152 |
| expr_305 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3680b0 | 153 |
| expr_307 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3680b0 | 154 |
| expr_309 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3680b0 | 155 |
| expr_311 | ExprNode | (ram, 0x99a25c, 4) (ram, 0x99a25c, 4), (ram, 0x99a25c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3680b4 | 156 |
| expr_313 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x3680b4 | 157 |
| expr_315 | ExprNode | None (ram, 0x3680e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3680b4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3680d8 | 159 |
| expr_319 | ExprNode | (ram, 0x99a25c, 4) (const, 0xffff, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3680dc | 160 |
| expr_321 | ExprNode | (ram, 0x99a240, 8) (const, 0xffffffff, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3680e0 | 161 |
| expr_323 | ExprNode | (ram, 0x99a250, 8) (const, 0xffffffff, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3680e4 | 162 |
| expr_325 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3680e4 | 163 |
| expr_327 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3680e4 | 164 |
| expr_329 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (unique, 0x10000103, 8), (unique, 0x10... | — | — |
| stmt_330 | StmtNode | assignment | 0x3680e4 | 165 |
| expr_331 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3680e4 | 166 |
| expr_333 | ExprNode | (ram, 0x99a25c, 4) (ram, 0x99a25c, 4), (ram, 0x99a25c, 4), (ram, 0x99a25c, 4) | — | — |
| stmt_334 | StmtNode | return | 0x3680f0 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3680f0 | 168 |
| expr_337 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3680f0 | 169 |
| expr_339 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3680f0 | 170 |
| expr_341 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3680f0 | 171 |
| expr_343 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3680f0 | 172 |
| expr_345 | ExprNode | (ram, 0x99a25c, 4) (ram, 0x99a25c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x367fd8 | (unique, 0x100000eb, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100000eb, 8) | (ram, 0x99a238, 8) | inferred |
| 1 | 0x367ff8 | (register, 0x108, 1) = int_notequal((ram, 0x99a248, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x99a248, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x367ffc | if ((register, 0x108, 1)) goto (ram, 0x3680e4, 1) |  | (ram, 0x3680e4, 1), (register, 0x108, 1) | inferred |
| 3 | 0x368010 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x368010 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 5 | 0x368014 | *((unique, 0xc000, 8)) = (const, 0xb, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xb, 4) | exact |
| 6 | 0x368014 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2f, 4) | inferred |
| 7 | 0x368014 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x2f, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x2f, 4) | inferred |
| 8 | 0x368014 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x2f, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x2f, 4) | inferred |
| 9 | 0x368014 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x2f, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x2f, 4) | inferred |
| 10 | 0x368014 | (ram, 0x99a25c, 4) = indirect((ram, 0x99a25c, 4), (const, 0x2f, 4)) | (ram, 0x99a25c, 4) | (ram, 0x99a25c, 4), (const, 0x2f, 4) | inferred |
| 11 | 0x368014 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 12 | 0x368018 | *((unique, 0x100000cb, 8)) = (const, 0xb, 1) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0xb, 1) | exact |
| 13 | 0x368018 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x31, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x31, 4) | inferred |
| 14 | 0x368018 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x31, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x31, 4) | inferred |
| 15 | 0x368018 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x31, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x31, 4) | inferred |
| 16 | 0x368018 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x31, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x31, 4) | inferred |
| 17 | 0x368018 | (ram, 0x99a25c, 4) = indirect((ram, 0x99a25c, 4), (const, 0x31, 4)) | (ram, 0x99a25c, 4) | (ram, 0x99a25c, 4), (const, 0x31, 4) | inferred |
| 18 | 0x368018 | (unique, 0x100000cb, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000cb, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 19 | 0x368018 | (unique, 0x100000d3, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000d3, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 20 | 0x368018 | (unique, 0x100000db, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100000db, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 21 | 0x368018 | (unique, 0x100000e3, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100000e3, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 22 | 0x368018 | *((unique, 0x100000d3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 1) | exact |
| 23 | 0x368018 | *((unique, 0x100000db, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 1) | exact |
| 24 | 0x368018 | *((unique, 0x100000e3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | exact |
| 25 | 0x36801c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x36801c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000eb, 8), (const, 0x420, 8) | inferred |
| 27 | 0x368020 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 28 | 0x368024 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 29 | 0x368024 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3c, 4) | inferred |
| 30 | 0x368024 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x3c, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x3c, 4) | inferred |
| 31 | 0x368024 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x3c, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x3c, 4) | inferred |
| 32 | 0x368024 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x3c, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x3c, 4) | inferred |
| 33 | 0x368024 | (ram, 0x99a25c, 4) = indirect((ram, 0x99a25c, 4), (const, 0x3c, 4)) | (ram, 0x99a25c, 4) | (ram, 0x99a25c, 4), (const, 0x3c, 4) | inferred |
| 34 | 0x368024 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000eb, 8), (const, 0x420, 8) | inferred |
| 35 | 0x368024 | (unique, 0x100000f3, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100000f3, 8) | (ram, 0x99a238, 8) | inferred |
| 36 | 0x36802c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x36802c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 38 | 0x368030 | *((unique, 0x10000113, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000113, 8), (register, 0x4000, 8) | exact |
| 39 | 0x368030 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x42, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x42, 4) | inferred |
| 40 | 0x368030 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x42, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x42, 4) | inferred |
| 41 | 0x368030 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x42, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x42, 4) | inferred |
| 42 | 0x368030 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x42, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x42, 4) | inferred |
| 43 | 0x368030 | (ram, 0x99a25c, 4) = indirect((ram, 0x99a25c, 4), (const, 0x42, 4)) | (ram, 0x99a25c, 4) | (ram, 0x99a25c, 4), (const, 0x42, 4) | inferred |
| 44 | 0x368030 | (unique, 0x10000113, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000113, 8) | (register, 0x4050, 8) | inferred |
| 45 | 0x368034 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x368034 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x420, 8) | inferred |
| 47 | 0x368038 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 48 | 0x36803c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 49 | 0x36803c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4d, 4) | inferred |
| 50 | 0x36803c | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x4d, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x4d, 4) | inferred |
| 51 | 0x36803c | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x4d, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x4d, 4) | inferred |
| 52 | 0x36803c | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x4d, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x4d, 4) | inferred |
| 53 | 0x36803c | (ram, 0x99a25c, 4) = indirect((ram, 0x99a25c, 4), (const, 0x4d, 4)) | (ram, 0x99a25c, 4) | (ram, 0x99a25c, 4), (const, 0x4d, 4) | inferred |
| 54 | 0x36803c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x420, 8) | inferred |
| 55 | 0x36803c | (unique, 0x100000fb, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100000fb, 8) | (ram, 0x99a238, 8) | inferred |
| 56 | 0x368044 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x368044 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 58 | 0x368048 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 59 | 0x368048 | if ((unique, 0x31500, 1)) goto (ram, 0x368054, 1) |  | (ram, 0x368054, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x36804c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x36804c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 62 | 0x368050 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x368050 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x58, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x58, 4) | inferred |
| 64 | 0x368050 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x58, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x58, 4) | inferred |
| 65 | 0x368050 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x58, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x58, 4) | inferred |
| 66 | 0x368050 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x58, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x58, 4) | inferred |
| 67 | 0x368050 | (ram, 0x99a25c, 4) = indirect((ram, 0x99a25c, 4), (const, 0x58, 4)) | (ram, 0x99a25c, 4) | (ram, 0x99a25c, 4), (const, 0x58, 4) | inferred |
| 68 | 0x368054 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x368054 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 70 | 0x368054 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 71 | 0x368054 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 72 | 0x368054 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 73 | 0x368054 | (ram, 0x99a25c, 4) = phi((ram, 0x99a25c, 4), (ram, 0x99a25c, 4)) | (ram, 0x99a25c, 4) | (ram, 0x99a25c, 4), (ram, 0x99a25c, 4) | inferred |
| 74 | 0x368054 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0x420, 8) | inferred |
| 75 | 0x368058 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x368058 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0x418, 8) | inferred |
| 77 | 0x36805c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fb, 8), (const, 0x418, 8) | inferred |
| 78 | 0x368060 | (register, 0x4048, 8) = (unique, 0x1000011b, 8) - (unique, 0x10000123, 8) | (register, 0x4048, 8) | (unique, 0x1000011b, 8), (unique, 0x10000123, 8) | exact |
| 79 | 0x368060 | (unique, 0x1000011b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000011b, 8) | (register, 0x4048, 8) | inferred |
| 80 | 0x368060 | (unique, 0x10000123, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000123, 8) | (register, 0x4050, 8) | inferred |
| 81 | 0x368064 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 82 | 0x368064 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 83 | 0x368064 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 84 | 0x368064 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 85 | 0x368064 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 86 | 0x368064 | (ram, 0x99a25c, 4) = phi((ram, 0x99a25c, 4), (ram, 0x99a25c, 4)) | (ram, 0x99a25c, 4) | (ram, 0x99a25c, 4), (ram, 0x99a25c, 4) | inferred |
| 87 | 0x368068 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 88 | 0x36806c | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 89 | 0x36806c | (unique, 0x1000012b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000012b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 90 | 0x36806c | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 91 | 0x36806c | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 92 | 0x36806c | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 93 | 0x36806c | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 94 | 0x36806c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x71, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x71, 4) | inferred |
| 95 | 0x36806c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 96 | 0x36806c | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x71, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x71, 4) | inferred |
| 97 | 0x36806c | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 98 | 0x36806c | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x71, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x71, 4) | inferred |
| 99 | 0x36806c | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 100 | 0x36806c | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x71, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x71, 4) | inferred |
| 101 | 0x36806c | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 102 | 0x36806c | (ram, 0x99a25c, 4) = indirect((ram, 0x99a25c, 4), (const, 0x71, 4)) | (ram, 0x99a25c, 4) | (ram, 0x99a25c, 4), (const, 0x71, 4) | inferred |
| 103 | 0x36806c | (ram, 0x99a25c, 4) = phi((ram, 0x99a25c, 4), (ram, 0x99a25c, 4)) | (ram, 0x99a25c, 4) | (ram, 0x99a25c, 4), (ram, 0x99a25c, 4) | inferred |
| 104 | 0x36806c | (unique, 0x71b00, 1) = cast((unique, 0x1000012b, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000012b, 1) | inferred |
| 105 | 0x368070 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 106 | 0x368070 | if ((unique, 0x31300, 1)) goto (ram, 0x368064, 1) |  | (ram, 0x368064, 1), (unique, 0x31300, 1) | inferred |
| 107 | 0x368074 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x368074 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fb, 8), (const, 0x3e9, 8) | inferred |
| 109 | 0x368078 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 110 | 0x368078 | if ((unique, 0x31500, 1)) goto (ram, 0x368084, 1) |  | (ram, 0x368084, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x36807c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x36807c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0x3f0, 8) | inferred |
| 113 | 0x368080 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x368080 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7e, 4) | inferred |
| 115 | 0x368080 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x7e, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x7e, 4) | inferred |
| 116 | 0x368080 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x7e, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x7e, 4) | inferred |
| 117 | 0x368080 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x7e, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x7e, 4) | inferred |
| 118 | 0x368080 | (ram, 0x99a25c, 4) = indirect((ram, 0x99a25c, 4), (const, 0x7e, 4)) | (ram, 0x99a25c, 4) | (ram, 0x99a25c, 4), (const, 0x7e, 4) | inferred |
| 119 | 0x368084 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x368084 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 121 | 0x368084 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 122 | 0x368084 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 123 | 0x368084 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 124 | 0x368084 | (ram, 0x99a25c, 4) = phi((ram, 0x99a25c, 4), (ram, 0x99a25c, 4)) | (ram, 0x99a25c, 4) | (ram, 0x99a25c, 4), (ram, 0x99a25c, 4) | inferred |
| 125 | 0x368084 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fb, 8), (const, 0x3e8, 8) | inferred |
| 126 | 0x368088 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 127 | 0x368088 | if ((unique, 0x31300, 1)) goto (ram, 0x368094, 1) |  | (ram, 0x368094, 1), (unique, 0x31300, 1) | inferred |
| 128 | 0x368090 | (ram, 0x32a5a0, 8)((unique, 0x100000fb, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x100000fb, 8) | inferred |
| 129 | 0x368090 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x86, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x86, 4) | inferred |
| 130 | 0x368090 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x86, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x86, 4) | inferred |
| 131 | 0x368090 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x86, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x86, 4) | inferred |
| 132 | 0x368090 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x86, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x86, 4) | inferred |
| 133 | 0x368090 | (ram, 0x99a25c, 4) = indirect((ram, 0x99a25c, 4), (const, 0x86, 4)) | (ram, 0x99a25c, 4) | (ram, 0x99a25c, 4), (const, 0x86, 4) | inferred |
| 134 | 0x368094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x368094 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 136 | 0x368094 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 137 | 0x368094 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 138 | 0x368094 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 139 | 0x368094 | (ram, 0x99a25c, 4) = phi((ram, 0x99a25c, 4), (ram, 0x99a25c, 4)) | (ram, 0x99a25c, 4) | (ram, 0x99a25c, 4), (ram, 0x99a25c, 4) | inferred |
| 140 | 0x368094 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0x418, 8) | inferred |
| 141 | 0x368098 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x368098 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0x400, 8) | inferred |
| 143 | 0x36809c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 144 | 0x3680a4 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 145 | 0x3680a4 | if ((unique, 0x2000, 1)) goto (ram, 0x3680b0, 1) |  | (ram, 0x3680b0, 1), (unique, 0x2000, 1) | inferred |
| 146 | 0x3680ac | (ram, 0x331790, 8)((unique, 0x100000fb, 8)) |  | (ram, 0x331790, 8), (unique, 0x100000fb, 8) | inferred |
| 147 | 0x3680ac | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa0, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa0, 4) | inferred |
| 148 | 0x3680ac | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0xa0, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0xa0, 4) | inferred |
| 149 | 0x3680ac | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0xa0, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0xa0, 4) | inferred |
| 150 | 0x3680ac | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0xa0, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0xa0, 4) | inferred |
| 151 | 0x3680ac | (ram, 0x99a25c, 4) = indirect((ram, 0x99a25c, 4), (const, 0xa0, 4)) | (ram, 0x99a25c, 4) | (ram, 0x99a25c, 4), (const, 0xa0, 4) | inferred |
| 152 | 0x3680b0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 153 | 0x3680b0 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 154 | 0x3680b0 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 155 | 0x3680b0 | (ram, 0x99a25c, 4) = phi((ram, 0x99a25c, 4), (ram, 0x99a25c, 4)) | (ram, 0x99a25c, 4) | (ram, 0x99a25c, 4), (ram, 0x99a25c, 4) | inferred |
| 156 | 0x3680b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x3680b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3680e4, 1) |  | (ram, 0x3680e4, 1), (unique, 0x31600, 1) | inferred |
| 158 | 0x3680b4 | (unique, 0x10000103, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8) | inferred |
| 159 | 0x3680d8 | (ram, 0x99a25c, 4) = copy((const, 0xffff, 4)) | (ram, 0x99a25c, 4) | (const, 0xffff, 4) | inferred |
| 160 | 0x3680dc | (ram, 0x99a240, 8) = copy((const, 0xffffffff, 8)) | (ram, 0x99a240, 8) | (const, 0xffffffff, 8) | inferred |
| 161 | 0x3680e0 | (ram, 0x99a250, 8) = copy((const, 0xffffffff, 8)) | (ram, 0x99a250, 8) | (const, 0xffffffff, 8) | inferred |
| 162 | 0x3680e4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 163 | 0x3680e4 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 164 | 0x3680e4 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (unique, 0x10000103, 8), (unique, 0x10000103, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (unique, 0x10000103, 8), (unique, 0x10000103, 8) | inferred |
| 165 | 0x3680e4 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 166 | 0x3680e4 | (ram, 0x99a25c, 4) = phi((ram, 0x99a25c, 4), (ram, 0x99a25c, 4), (ram, 0x99a25c, 4)) | (ram, 0x99a25c, 4) | (ram, 0x99a25c, 4), (ram, 0x99a25c, 4), (ram, 0x99a25c, 4) | inferred |
| 167 | 0x3680f0 | return  |  | (const, 0x0, 8) | inferred |
| 168 | 0x3680f0 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 169 | 0x3680f0 | (ram, 0x99a240, 8) = copy((ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8) | inferred |
| 170 | 0x3680f0 | (ram, 0x99a248, 8) = copy((ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8) | inferred |
| 171 | 0x3680f0 | (ram, 0x99a250, 8) = copy((ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8) | inferred |
| 172 | 0x3680f0 | (ram, 0x99a25c, 4) = copy((ram, 0x99a25c, 4)) | (ram, 0x99a25c, 4) | (ram, 0x99a25c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x367fd8\n0x367ffc"]
    BB1["Block 1\n0x368000\n0x368048"]
    BB2["Block 2\n0x36804c\n0x368050"]
    BB3["Block 3\n0x368054\n0x368060"]
    BB4["Block 4\n0x368064\n0x36806c"]
    BB5["Block 5\n0x36806c\n0x36806c"]
    BB6["Block 6\n0x36806c\n0x368070"]
    BB7["Block 7\n0x368074\n0x368078"]
    BB8["Block 8\n0x36807c\n0x368080"]
    BB9["Block 9\n0x368084\n0x368088"]
    BB10["Block 10\n0x36808c\n0x368090"]
    BB11["Block 11\n0x368094\n0x3680a4"]
    BB12["Block 12\n0x3680a8\n0x3680ac"]
    BB13["Block 13\n0x3680b0\n0x3680b4"]
    BB14["Block 14\n0x3680b8\n0x3680e0"]
    BB15["Block 15\n0x3680e4\n0x3680f0"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x367fd8 | 0x367ffc | 0 | 2 |
| 1 | 0x368000 | 0x368048 | 1 | 2 |
| 2 | 0x36804c | 0x368050 | 1 | 1 |
| 3 | 0x368054 | 0x368060 | 2 | 1 |
| 4 | 0x368064 | 0x36806c | 2 | 2 |
| 5 | 0x36806c | 0x36806c | 1 | 1 |
| 6 | 0x36806c | 0x368070 | 2 | 2 |
| 7 | 0x368074 | 0x368078 | 1 | 2 |
| 8 | 0x36807c | 0x368080 | 1 | 1 |
| 9 | 0x368084 | 0x368088 | 2 | 2 |
| 10 | 0x36808c | 0x368090 | 1 | 1 |
| 11 | 0x368094 | 0x3680a4 | 2 | 2 |
| 12 | 0x3680a8 | 0x3680ac | 1 | 1 |
| 13 | 0x3680b0 | 0x3680b4 | 2 | 2 |
| 14 | 0x3680b8 | 0x3680e0 | 1 | 1 |
| 15 | 0x3680e4 | 0x3680f0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x367fd8\n0x367fff"]
    BB1["Block 1\n0x368000\n0x36804b"]
    BB2["Block 2\n0x36804c\n0x368053"]
    BB3["Block 3\n0x368054\n0x368063"]
    BB4["Block 4\n0x368064\n0x368073"]
    BB5["Block 5\n0x368074\n0x36807b"]
    BB6["Block 6\n0x36807c\n0x368083"]
    BB7["Block 7\n0x368084\n0x36808b"]
    BB8["Block 8\n0x36808c\n0x368093"]
    BB9["Block 9\n0x368094\n0x3680a7"]
    BB10["Block 10\n0x3680a8\n0x3680af"]
    BB11["Block 11\n0x3680b0\n0x3680b7"]
    BB12["Block 12\n0x3680b8\n0x3680e3"]
    BB13["Block 13\n0x3680e4\n0x3680f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x367fd8 | 0x367fff | 10 |
| 1 | 0x368000 | 0x36804b | 19 |
| 2 | 0x36804c | 0x368053 | 2 |
| 3 | 0x368054 | 0x368063 | 4 |
| 4 | 0x368064 | 0x368073 | 4 |
| 5 | 0x368074 | 0x36807b | 2 |
| 6 | 0x36807c | 0x368083 | 2 |
| 7 | 0x368084 | 0x36808b | 2 |
| 8 | 0x36808c | 0x368093 | 2 |
| 9 | 0x368094 | 0x3680a7 | 5 |
| 10 | 0x3680a8 | 0x3680af | 2 |
| 11 | 0x3680b0 | 0x3680b7 | 2 |
| 12 | 0x3680b8 | 0x3680e3 | 11 |
| 13 | 0x3680e4 | 0x3680f3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | state | RQVertexState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000cb, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000113, 8) |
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
    Apply["Apply"]
    Set_caller["Set"]
    Set_caller --> Apply
    Set_caller["Set"]
    Set_caller --> Apply
    RQSetDescription_caller["RQSetDescription"]
    RQSetDescription_caller --> Apply
    Set_caller["Set"]
    Set_caller --> Apply
    Delete_caller["Delete"]
    Delete_caller --> Apply
    Set_caller["Set"]
    Set_caller --> Apply
    OS_MutexObtain_callee["OS_MutexObtain"]
    Apply -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    Apply -->|"call"| None_callee
    None_callee[""]
    Apply -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Apply -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    Apply -->|"call"| Process_callee
    Flush_callee["Flush"]
    Apply -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Set` | `RQVertexBuffer` | `0x3680f4` |
| `Set` | `RQIndexBuffer` | `0x368644` |
| `RQSetDescription` | `—` | `0x368b18` |
| `Set` | `RQVertexBuffer` | `0x367ec8` |
| `Delete` | `RQVertexState` | `0x368c64` |
| `Set` | `RQIndexBuffer` | `0x368748` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x368050` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x36806c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x36806c` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x368080` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x368090` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x3680ac` | No | Yes | Flush |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868620` | — | — | INDIRECTION | No | Yes |
| `0x88e318` | — | — | DATA | No | Yes |
| `0x367eec` | RQVertexBuffer::Set | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368124` | RQVertexBuffer::Set | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368668` | RQIndexBuffer::Set | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368784` | RQIndexBuffer::Set | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368b40` | RQSetDescription | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368c8c` | RQVertexState::Delete | RQVertexState | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQVertexState::Apply | RQVertexState | WRITE | Yes | Yes |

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

