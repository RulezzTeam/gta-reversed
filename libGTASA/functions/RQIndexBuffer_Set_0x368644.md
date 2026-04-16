# Function: `Set`

> **Qualified Name:** `RQIndexBuffer::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x368644` |
| **Signature** | `void Set(RQIndexBuffer * buffer)` |
| **Return Type** | `void` |
| **Namespace** | `RQIndexBuffer` |
| **Class** | `RQIndexBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x368644` .. `0x368747` |

## Function Metadata

**Comment:**

RQBuffer.cpp:128
DWARF DIE: bdc43
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x368644
 * Qualified namespace: RQIndexBuffer
 * Class / struct (namespace): RQIndexBuffer
 * Signature: void Set(RQIndexBuffer * buffer)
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
 * TYPE: RQIndexBuffer * | RQIndexBuffer
 */

/* RQBuffer.cpp:128
   DWARF DIE: bdc43
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQIndexBuffer::Set(RQIndexBuffer *buffer)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  
  if (RQVertexState::curState != (RQVertexState *)0x0) {
    RQVertexState::Apply((RQVertexState *)0x0);
  }
  pRVar4 = renderQueue;
  if (curBuffer != buffer) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar5 = renderQueue->mainWorkPointer;
    curBuffer = buffer;
    renderQueue->curQueueingCommand = rqIndexBufferSelect;
    pcVar5[0] = '\x05';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
    pRVar4 = renderQueue;
                    /* Begin: lexical_block_1
                       Unresolved local var: RQIndexBuffer * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    *(RQIndexBuffer **)renderQueue->mainWorkPointer = buffer;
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
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x368660` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99a248, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x368660` | **CBRANCH** | `` | `(ram, 0x36866c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x368668` | **CALL** | `` | `(ram, 0x367fd8, 8), (const, 0x0, 8)` | Direct function call |
| 3 | `0x368668` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x368668` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x368668` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x36866c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x36866c` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x36866c` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x36866c` | **COPY** | `(unique, 0x100000f4, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 10 | `0x368678` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a250, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 11 | `0x36867c` | **CBRANCH** | `` | `(ram, 0x36873c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x368694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x368694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x368698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4)` | Store value to memory address |
| 15 | `0x368698` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x368698` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x368698` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(unique, 0x1000010c, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x368698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x368698` | **COPY** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x36869c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x5, 1)` | Store value to memory address |
| 21 | `0x36869c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x36869c` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x36869c` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x36869c` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x36869c` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x36869c` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x36869c` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x36869c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x36869c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x36869c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x3686a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x3686a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3686a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3686a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 35 | `0x3686a8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3686a8` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3686a8` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3686a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3686a8` | **COPY** | `(unique, 0x100000fc, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 40 | `0x3686b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x3686b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3686b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (register, 0x4000, 8)` | Store value to memory address |
| 43 | `0x3686b4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3686b4` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3686b4` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3686b4` | **CAST** | `(unique, 0x10000114, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 47 | `0x3686b8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x3686b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3686bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3686c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 51 | `0x3686c0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3686c0` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3686c0` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3686c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3686c0` | **COPY** | `(unique, 0x10000104, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 56 | `0x3686c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x3686c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3686cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x3686cc` | **CBRANCH** | `` | `(ram, 0x3686d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3686d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x3686d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3686d4` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x3686d4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3686d4` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3686d4` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3686d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x3686d8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3686d8` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3686d8` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3686d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3686dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x3686dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3686e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000104, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3686e4` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000011c, 8), (unique, 0x10000124, 8)` | Integer subtraction |
| 75 | `0x3686e4` | **CAST** | `(unique, 0x1000011c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 76 | `0x3686e4` | **CAST** | `(unique, 0x10000124, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 77 | `0x3686e8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 78 | `0x3686e8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3686e8` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3686e8` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3686ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3686f0` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 83 | `0x3686f0` | **CALLOTHER** | `(unique, 0x1000012c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 84 | `0x3686f0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x3686f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 86 | `0x3686f0` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 87 | `0x3686f0` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3686f0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3686f0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3686f0` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3686f0` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3686f0` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3686f0` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3686f0` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000012c, 1)` | Type cast without changing bit representation |
| 95 | `0x3686f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 96 | `0x3686f4` | **CBRANCH** | `` | `(ram, 0x3686e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 97 | `0x3686f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x3686f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000104, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3686fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x3686fc` | **CBRANCH** | `` | `(ram, 0x368708, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x368700` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x368700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x368704` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 104 | `0x368704` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x368704` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x368704` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x368708` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x368708` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x368708` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x368708` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x368708` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000104, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x36870c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 113 | `0x36870c` | **CBRANCH** | `` | `(ram, 0x368718, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 114 | `0x368714` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000104, 8)` | Direct function call |
| 115 | `0x368714` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x368714` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x368714` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x368718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x368718` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x368718` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x368718` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x368718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x36871c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x36871c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x368720` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x368728` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 127 | `0x368728` | **CBRANCH** | `` | `(ram, 0x36873c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 128 | `0x368738` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000104, 8)` | Direct function call |
| 129 | `0x368738` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 130 | `0x368738` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x368738` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 132 | `0x368738` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x368738` | **COPY** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8)` | Direct copy/assignment of a value |
| 134 | `0x368738` | **INDIRECT** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x368738` | **COPY** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8)` | Direct copy/assignment of a value |
| 136 | `0x36873c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x36873c` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x36873c` | **MULTIEQUAL** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8), (ram, 0x99a250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x368744` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 140 | `0x368744` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 141 | `0x368744` | **COPY** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8)` | Direct copy/assignment of a value |
| 142 | `0x368744` | **COPY** | `(ram, 0x99a250, 8)` | `(ram, 0x99a250, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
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
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 107 | 497 | 390 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 122 | 218 | 96 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 115 | 218 | 103 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 120 | 218 | 98 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 118 | 517 | 399 |
| pRVar4 | (unique, 0x100000f4, 8) | ? | — | 488 | 510 | 22 |
| pRVar4 | (unique, 0x100000fc, 8) | ? | — | 491 | 511 | 20 |
| pRVar4 | (unique, 0x10000104, 8) | ? | — | 140 | 512 | 372 |
| pcVar5 | (register, 0x4040, 8) | ? | — | 51 | 506 | 455 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 98 | 516 | 418 |
| buffer | (register, 0x4000, 8) | ? | — | 36 | 513 | 477 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | RQIndexBuffer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x3686f0 | INT_NOTEQUAL@0x3686f4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 39

## Decompiler AST

Nodes: 303 | Edges: 302

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x368644 | — |
| block_1 | BlockNode | B1 | 0x368664 | — |
| block_2 | BlockNode | B2 | 0x36866c | — |
| block_3 | BlockNode | B3 | 0x368680 | — |
| block_4 | BlockNode | B4 | 0x3686d0 | — |
| block_5 | BlockNode | B5 | 0x3686d8 | — |
| block_6 | BlockNode | B6 | 0x3686e8 | — |
| block_7 | BlockNode | B7 | 0x3686f0 | — |
| block_8 | BlockNode | B8 | 0x3686f0 | — |
| block_9 | BlockNode | B9 | 0x3686f8 | — |
| block_10 | BlockNode | B10 | 0x368700 | — |
| block_11 | BlockNode | B11 | 0x368708 | — |
| block_12 | BlockNode | B12 | 0x368710 | — |
| block_13 | BlockNode | B13 | 0x368718 | — |
| block_14 | BlockNode | B14 | 0x36873c | — |
| block_15 | BlockNode | B15 | 0x36872c | — |
| stmt_0 | StmtNode | assignment | 0x368660 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x99a248, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x368660 | 1 |
| expr_3 | ExprNode | None (ram, 0x36866c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x368668 | 2 |
| expr_5 | ExprNode | None (ram, 0x367fd8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x368668 | 3 |
| expr_7 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x368668 | 4 |
| expr_9 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x368668 | 5 |
| expr_11 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36866c | 6 |
| expr_13 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36866c | 7 |
| expr_15 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36866c | 8 |
| expr_17 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36866c | 9 |
| expr_19 | ExprNode | (unique, 0x100000f4, 8) (ram, 0x99a238, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x368678 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0x99a250, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x36867c | 11 |
| expr_23 | ExprNode | None (ram, 0x36873c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x368694 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x368694 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_28 | StmtNode | store | 0x368698 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x368698 | 15 |
| expr_31 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x368698 | 16 |
| expr_33 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x368698 | 17 |
| expr_35 | ExprNode | (ram, 0x99a250, 8) (unique, 0x1000010c, 8), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x368698 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x368698 | 19 |
| expr_39 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | store | 0x36869c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x5, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x36869c | 21 |
| expr_43 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36869c | 22 |
| expr_45 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x37, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36869c | 23 |
| expr_47 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x37, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x36869c | 24 |
| expr_49 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x36869c | 25 |
| expr_51 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36869c | 26 |
| expr_53 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36869c | 27 |
| expr_55 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | store | 0x36869c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | store | 0x36869c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | store | 0x36869c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ec, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | load | 0x3686a0 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3686a0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8), (const, 0x420, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3686a4 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3686a8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3686a8 | 35 |
| expr_71 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x42, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3686a8 | 36 |
| expr_73 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x42, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3686a8 | 37 |
| expr_75 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x42, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3686a8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8), (const, 0x420, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3686a8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000fc, 8) (ram, 0x99a238, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3686b0 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3686b0 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3686b4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3686b4 | 43 |
| expr_87 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x48, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3686b4 | 44 |
| expr_89 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x48, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3686b4 | 45 |
| expr_91 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x48, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3686b4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000114, 8) (register, 0x4050, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3686b8 | 47 |
| expr_95 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3686b8 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8), (const, 0x420, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3686bc | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3686c0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3686c0 | 51 |
| expr_103 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x53, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3686c0 | 52 |
| expr_105 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x53, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3686c0 | 53 |
| expr_107 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x53, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3686c0 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8), (const, 0x420, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3686c0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000104, 8) (ram, 0x99a238, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3686c8 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3686c8 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3686cc | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x3686cc | 59 |
| expr_119 | ExprNode | None (ram, 0x3686d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | load | 0x3686d0 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3686d0 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x3686d4 | 62 |
| expr_125 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3686d4 | 63 |
| expr_127 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3686d4 | 64 |
| expr_129 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x5e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3686d4 | 65 |
| expr_131 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x5e, 4) | — | — |
| stmt_132 | StmtNode | load | 0x3686d8 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3686d8 | 67 |
| expr_135 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3686d8 | 68 |
| expr_137 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3686d8 | 69 |
| expr_139 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3686d8 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x420, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3686dc | 71 |
| expr_143 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3686dc | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x418, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3686e0 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000104, 8), (const, 0x418, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3686e4 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (unique, 0x1000011c, 8), (unique, 0x10000124, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3686e4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4048, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3686e4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000124, 8) (register, 0x4050, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3686e8 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3686e8 | 78 |
| expr_157 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3686e8 | 79 |
| expr_159 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3686e8 | 80 |
| expr_161 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3686ec | 81 |
| expr_163 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_164 | StmtNode | assignment | 0x3686f0 | 82 |
| expr_165 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | call | 0x3686f0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000012c, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x3686f0 | 84 |
| expr_169 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_170 | StmtNode | store | 0x3686f0 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_172 | StmtNode | call | 0x3686f0 | 86 |
| expr_173 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3686f0 | 87 |
| expr_175 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3686f0 | 88 |
| expr_177 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x77, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3686f0 | 89 |
| expr_179 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3686f0 | 90 |
| expr_181 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x77, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3686f0 | 91 |
| expr_183 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3686f0 | 92 |
| expr_185 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x77, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3686f0 | 93 |
| expr_187 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3686f0 | 94 |
| expr_189 | ExprNode | (unique, 0x71b00, 1) (unique, 0x1000012c, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3686f4 | 95 |
| expr_191 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x3686f4 | 96 |
| expr_193 | ExprNode | None (ram, 0x3686e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_194 | StmtNode | load | 0x3686f8 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3686f8 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000104, 8), (const, 0x3e9, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3686fc | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x3686fc | 100 |
| expr_201 | ExprNode | None (ram, 0x368708, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | load | 0x368700 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x368700 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x3f0, 8) | — | — |
| stmt_206 | StmtNode | call | 0x368704 | 103 |
| expr_207 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x368704 | 104 |
| expr_209 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x84, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x368704 | 105 |
| expr_211 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x84, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x368704 | 106 |
| expr_213 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x84, 4) | — | — |
| stmt_214 | StmtNode | load | 0x368708 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x368708 | 108 |
| expr_217 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x368708 | 109 |
| expr_219 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x368708 | 110 |
| expr_221 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x368708 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000104, 8), (const, 0x3e8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x36870c | 112 |
| expr_225 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x36870c | 113 |
| expr_227 | ExprNode | None (ram, 0x368718, 1), (unique, 0x31300, 1) | — | — |
| stmt_228 | StmtNode | call | 0x368714 | 114 |
| expr_229 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000104, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x368714 | 115 |
| expr_231 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x368714 | 116 |
| expr_233 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x8c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x368714 | 117 |
| expr_235 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0x8c, 4) | — | — |
| stmt_236 | StmtNode | load | 0x368718 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x368718 | 119 |
| expr_239 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x368718 | 120 |
| expr_241 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x368718 | 121 |
| expr_243 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x368718 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x418, 8) | — | — |
| stmt_246 | StmtNode | load | 0x36871c | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x36871c | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x400, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x368720 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x368728 | 126 |
| expr_253 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x368728 | 127 |
| expr_255 | ExprNode | None (ram, 0x36873c, 1), (unique, 0x2000, 1) | — | — |
| stmt_256 | StmtNode | call | 0x368738 | 128 |
| expr_257 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000104, 8) | — | — |
| stmt_258 | StmtNode | return | 0x368738 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x368738 | 130 |
| expr_261 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xae, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x368738 | 131 |
| expr_263 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x368738 | 132 |
| expr_265 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0xae, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x368738 | 133 |
| expr_267 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x368738 | 134 |
| expr_269 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (const, 0xae, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x368738 | 135 |
| expr_271 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x36873c | 136 |
| expr_273 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x36873c | 137 |
| expr_275 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x36873c | 138 |
| expr_277 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8), (ram, 0x99a250, 8) | — | — |
| stmt_278 | StmtNode | return | 0x368744 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x368744 | 140 |
| expr_281 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x368744 | 141 |
| expr_283 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x368744 | 142 |
| expr_285 | ExprNode | (ram, 0x99a250, 8) (ram, 0x99a250, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x368660 | (unique, 0x31600, 1) = int_notequal((ram, 0x99a248, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99a248, 8), (const, 0x0, 8) | inferred |
| 1 | 0x368660 | if ((unique, 0x31600, 1)) goto (ram, 0x36866c, 1) |  | (ram, 0x36866c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x368668 | (ram, 0x367fd8, 8)((const, 0x0, 8)) |  | (ram, 0x367fd8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x368668 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1a, 4) | inferred |
| 4 | 0x368668 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x1a, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x1a, 4) | inferred |
| 5 | 0x368668 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x1a, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x1a, 4) | inferred |
| 6 | 0x36866c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 7 | 0x36866c | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 8 | 0x36866c | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 9 | 0x36866c | (unique, 0x100000f4, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100000f4, 8) | (ram, 0x99a238, 8) | inferred |
| 10 | 0x368678 | (register, 0x108, 1) = int_notequal((ram, 0x99a250, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x99a250, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x36867c | if ((register, 0x108, 1)) goto (ram, 0x36873c, 1) |  | (ram, 0x36873c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x368694 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x368694 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 14 | 0x368698 | *((unique, 0xc000, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4) | exact |
| 15 | 0x368698 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x35, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x35, 4) | inferred |
| 16 | 0x368698 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x35, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x35, 4) | inferred |
| 17 | 0x368698 | (ram, 0x99a250, 8) = indirect((unique, 0x1000010c, 8), (const, 0x35, 4)) | (ram, 0x99a250, 8) | (unique, 0x1000010c, 8), (const, 0x35, 4) | inferred |
| 18 | 0x368698 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 19 | 0x368698 | (unique, 0x1000010c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x36869c | *((unique, 0x100000d4, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x5, 1) | exact |
| 21 | 0x36869c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x37, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x37, 4) | inferred |
| 22 | 0x36869c | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x37, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x37, 4) | inferred |
| 23 | 0x36869c | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x37, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x37, 4) | inferred |
| 24 | 0x36869c | (unique, 0x100000d4, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000d4, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 25 | 0x36869c | (unique, 0x100000dc, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000dc, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 26 | 0x36869c | (unique, 0x100000e4, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100000e4, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 27 | 0x36869c | (unique, 0x100000ec, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100000ec, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 28 | 0x36869c | *((unique, 0x100000dc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 1) | exact |
| 29 | 0x36869c | *((unique, 0x100000e4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 1) | exact |
| 30 | 0x36869c | *((unique, 0x100000ec, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (const, 0x0, 1) | exact |
| 31 | 0x3686a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x3686a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8), (const, 0x420, 8) | inferred |
| 33 | 0x3686a4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3686a8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 35 | 0x3686a8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x42, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x42, 4) | inferred |
| 36 | 0x3686a8 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x42, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x42, 4) | inferred |
| 37 | 0x3686a8 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x42, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x42, 4) | inferred |
| 38 | 0x3686a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8), (const, 0x420, 8) | inferred |
| 39 | 0x3686a8 | (unique, 0x100000fc, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100000fc, 8) | (ram, 0x99a238, 8) | inferred |
| 40 | 0x3686b0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x3686b0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 42 | 0x3686b4 | *((unique, 0x10000114, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (register, 0x4000, 8) | exact |
| 43 | 0x3686b4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x48, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x48, 4) | inferred |
| 44 | 0x3686b4 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x48, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x48, 4) | inferred |
| 45 | 0x3686b4 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x48, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x48, 4) | inferred |
| 46 | 0x3686b4 | (unique, 0x10000114, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000114, 8) | (register, 0x4050, 8) | inferred |
| 47 | 0x3686b8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x3686b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8), (const, 0x420, 8) | inferred |
| 49 | 0x3686bc | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3686c0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 51 | 0x3686c0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x53, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x53, 4) | inferred |
| 52 | 0x3686c0 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x53, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x53, 4) | inferred |
| 53 | 0x3686c0 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x53, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x53, 4) | inferred |
| 54 | 0x3686c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8), (const, 0x420, 8) | inferred |
| 55 | 0x3686c0 | (unique, 0x10000104, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000104, 8) | (ram, 0x99a238, 8) | inferred |
| 56 | 0x3686c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x3686c8 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 58 | 0x3686cc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 59 | 0x3686cc | if ((unique, 0x31500, 1)) goto (ram, 0x3686d8, 1) |  | (ram, 0x3686d8, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x3686d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x3686d0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 62 | 0x3686d4 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x3686d4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5e, 4) | inferred |
| 64 | 0x3686d4 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x5e, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x5e, 4) | inferred |
| 65 | 0x3686d4 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x5e, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x5e, 4) | inferred |
| 66 | 0x3686d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x3686d8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 68 | 0x3686d8 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 69 | 0x3686d8 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 70 | 0x3686d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x420, 8) | inferred |
| 71 | 0x3686dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x3686dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x418, 8) | inferred |
| 73 | 0x3686e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000104, 8), (const, 0x418, 8) | inferred |
| 74 | 0x3686e4 | (register, 0x4048, 8) = (unique, 0x1000011c, 8) - (unique, 0x10000124, 8) | (register, 0x4048, 8) | (unique, 0x1000011c, 8), (unique, 0x10000124, 8) | exact |
| 75 | 0x3686e4 | (unique, 0x1000011c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000011c, 8) | (register, 0x4048, 8) | inferred |
| 76 | 0x3686e4 | (unique, 0x10000124, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000124, 8) | (register, 0x4050, 8) | inferred |
| 77 | 0x3686e8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 78 | 0x3686e8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 79 | 0x3686e8 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 80 | 0x3686e8 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 81 | 0x3686ec | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 82 | 0x3686f0 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 83 | 0x3686f0 | (unique, 0x1000012c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000012c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 84 | 0x3686f0 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 85 | 0x3686f0 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 86 | 0x3686f0 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 87 | 0x3686f0 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 88 | 0x3686f0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x77, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x77, 4) | inferred |
| 89 | 0x3686f0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 90 | 0x3686f0 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x77, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x77, 4) | inferred |
| 91 | 0x3686f0 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 92 | 0x3686f0 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x77, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x77, 4) | inferred |
| 93 | 0x3686f0 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 94 | 0x3686f0 | (unique, 0x71b00, 1) = cast((unique, 0x1000012c, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000012c, 1) | inferred |
| 95 | 0x3686f4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 96 | 0x3686f4 | if ((unique, 0x31300, 1)) goto (ram, 0x3686e8, 1) |  | (ram, 0x3686e8, 1), (unique, 0x31300, 1) | inferred |
| 97 | 0x3686f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x3686f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000104, 8), (const, 0x3e9, 8) | inferred |
| 99 | 0x3686fc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 100 | 0x3686fc | if ((unique, 0x31500, 1)) goto (ram, 0x368708, 1) |  | (ram, 0x368708, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x368700 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x368700 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x3f0, 8) | inferred |
| 103 | 0x368704 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x368704 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x84, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x84, 4) | inferred |
| 105 | 0x368704 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x84, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x84, 4) | inferred |
| 106 | 0x368704 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x84, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x84, 4) | inferred |
| 107 | 0x368708 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x368708 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 109 | 0x368708 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 110 | 0x368708 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 111 | 0x368708 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000104, 8), (const, 0x3e8, 8) | inferred |
| 112 | 0x36870c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 113 | 0x36870c | if ((unique, 0x31300, 1)) goto (ram, 0x368718, 1) |  | (ram, 0x368718, 1), (unique, 0x31300, 1) | inferred |
| 114 | 0x368714 | (ram, 0x32a5a0, 8)((unique, 0x10000104, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000104, 8) | inferred |
| 115 | 0x368714 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8c, 4) | inferred |
| 116 | 0x368714 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x8c, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x8c, 4) | inferred |
| 117 | 0x368714 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0x8c, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0x8c, 4) | inferred |
| 118 | 0x368718 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x368718 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 120 | 0x368718 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 121 | 0x368718 | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 122 | 0x368718 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x418, 8) | inferred |
| 123 | 0x36871c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x36871c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x400, 8) | inferred |
| 125 | 0x368720 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 126 | 0x368728 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 127 | 0x368728 | if ((unique, 0x2000, 1)) goto (ram, 0x36873c, 1) |  | (ram, 0x36873c, 1), (unique, 0x2000, 1) | inferred |
| 128 | 0x368738 | (ram, 0x331790, 8)((unique, 0x10000104, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000104, 8) | inferred |
| 129 | 0x368738 | return  |  | (const, 0x0, 8) | inferred |
| 130 | 0x368738 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xae, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xae, 4) | inferred |
| 131 | 0x368738 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 132 | 0x368738 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0xae, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0xae, 4) | inferred |
| 133 | 0x368738 | (ram, 0x99a248, 8) = copy((ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8) | inferred |
| 134 | 0x368738 | (ram, 0x99a250, 8) = indirect((ram, 0x99a250, 8), (const, 0xae, 4)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (const, 0xae, 4) | inferred |
| 135 | 0x368738 | (ram, 0x99a250, 8) = copy((ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8) | inferred |
| 136 | 0x36873c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 137 | 0x36873c | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 138 | 0x36873c | (ram, 0x99a250, 8) = phi((ram, 0x99a250, 8), (ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8), (ram, 0x99a250, 8) | inferred |
| 139 | 0x368744 | return  |  | (const, 0x0, 8) | inferred |
| 140 | 0x368744 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 141 | 0x368744 | (ram, 0x99a248, 8) = copy((ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8) | inferred |
| 142 | 0x368744 | (ram, 0x99a250, 8) = copy((ram, 0x99a250, 8)) | (ram, 0x99a250, 8) | (ram, 0x99a250, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x368644\n0x368660"]
    BB1["Block 1\n0x368664\n0x368668"]
    BB2["Block 2\n0x36866c\n0x36867c"]
    BB3["Block 3\n0x368680\n0x3686cc"]
    BB4["Block 4\n0x3686d0\n0x3686d4"]
    BB5["Block 5\n0x3686d8\n0x3686e4"]
    BB6["Block 6\n0x3686e8\n0x3686f0"]
    BB7["Block 7\n0x3686f0\n0x3686f0"]
    BB8["Block 8\n0x3686f0\n0x3686f4"]
    BB9["Block 9\n0x3686f8\n0x3686fc"]
    BB10["Block 10\n0x368700\n0x368704"]
    BB11["Block 11\n0x368708\n0x36870c"]
    BB12["Block 12\n0x368710\n0x368714"]
    BB13["Block 13\n0x368718\n0x368728"]
    BB14["Block 14\n0x36873c\n0x368744"]
    BB15["Block 15\n0x36872c\n0x368738"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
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
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x368644 | 0x368660 | 0 | 2 |
| 1 | 0x368664 | 0x368668 | 1 | 1 |
| 2 | 0x36866c | 0x36867c | 2 | 2 |
| 3 | 0x368680 | 0x3686cc | 1 | 2 |
| 4 | 0x3686d0 | 0x3686d4 | 1 | 1 |
| 5 | 0x3686d8 | 0x3686e4 | 2 | 1 |
| 6 | 0x3686e8 | 0x3686f0 | 2 | 2 |
| 7 | 0x3686f0 | 0x3686f0 | 1 | 1 |
| 8 | 0x3686f0 | 0x3686f4 | 2 | 2 |
| 9 | 0x3686f8 | 0x3686fc | 1 | 2 |
| 10 | 0x368700 | 0x368704 | 1 | 1 |
| 11 | 0x368708 | 0x36870c | 2 | 2 |
| 12 | 0x368710 | 0x368714 | 1 | 1 |
| 13 | 0x368718 | 0x368728 | 2 | 2 |
| 14 | 0x36873c | 0x368744 | 2 | 0 |
| 15 | 0x36872c | 0x368738 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x368644\n0x368663"]
    BB1["Block 1\n0x368664\n0x36866b"]
    BB2["Block 2\n0x36866c\n0x36867f"]
    BB3["Block 3\n0x368680\n0x3686cf"]
    BB4["Block 4\n0x3686d0\n0x3686d7"]
    BB5["Block 5\n0x3686d8\n0x3686e7"]
    BB6["Block 6\n0x3686e8\n0x3686f7"]
    BB7["Block 7\n0x3686f8\n0x3686ff"]
    BB8["Block 8\n0x368700\n0x368707"]
    BB9["Block 9\n0x368708\n0x36870f"]
    BB10["Block 10\n0x368710\n0x368717"]
    BB11["Block 11\n0x368718\n0x36872b"]
    BB12["Block 12\n0x36872c\n0x36873b"]
    BB13["Block 13\n0x36873c\n0x368747"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x368644 | 0x368663 | 8 |
| 1 | 0x368664 | 0x36866b | 2 |
| 2 | 0x36866c | 0x36867f | 5 |
| 3 | 0x368680 | 0x3686cf | 20 |
| 4 | 0x3686d0 | 0x3686d7 | 2 |
| 5 | 0x3686d8 | 0x3686e7 | 4 |
| 6 | 0x3686e8 | 0x3686f7 | 4 |
| 7 | 0x3686f8 | 0x3686ff | 2 |
| 8 | 0x368700 | 0x368707 | 2 |
| 9 | 0x368708 | 0x36870f | 2 |
| 10 | 0x368710 | 0x368717 | 2 |
| 11 | 0x368718 | 0x36872b | 5 |
| 12 | 0x36872c | 0x36873b | 4 |
| 13 | 0x36873c | 0x368747 | 3 |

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
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | RQIndexBuffer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x367fd8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d4, 8) |
| global_write | addr: (unique, 0x100000dc, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0x100000ec, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000114, 8) |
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
    Set["Set"]
    Set_caller["Set"]
    Set_caller --> Set
    Update_caller["Update"]
    Update_caller --> Set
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
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Set` | `RQIndexBuffer` | `0x32fe90` |
| `Update` | `RQIndexBuffer` | `0x3684c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Apply` | `RQVertexState` | `0x367fd8` | `0x368668` | No | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3686d4` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3686f0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3686f0` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x368704` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x368714` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x368738` | No | Yes | Flush |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ff8` | — | — | DATA | No | Yes |
| `0x32fe9c` | RQIndexBuffer::Set | RQIndexBuffer | COMPUTED_CALL | Yes | Yes |
| `0x868640` | — | — | INDIRECTION | No | Yes |
| `0x88e3a8` | — | — | DATA | No | Yes |
| `0x3684ec` | RQIndexBuffer::Update | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RQIndexBuffer::Set | RQIndexBuffer | WRITE | Yes | Yes |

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

