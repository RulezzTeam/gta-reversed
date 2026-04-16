# Function: `Set`

> **Qualified Name:** `RQVertexBuffer::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x367ec8` |
| **Signature** | `void Set(RQVertexBuffer * buffer)` |
| **Return Type** | `void` |
| **Namespace** | `RQVertexBuffer` |
| **Class** | `RQVertexBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x367ec8` .. `0x367fd7` |

## Function Metadata

**Comment:**

RQBuffer.cpp:42
DWARF DIE: bd6db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x367ec8
 * Qualified namespace: RQVertexBuffer
 * Class / struct (namespace): RQVertexBuffer
 * Signature: void Set(RQVertexBuffer * buffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Apply @ 0x367fd8 | RQVertexState
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: RQVertexBuffer * | RQVertexBuffer
 * TYPE: char * * | char
 * TYPE: bool | bool
 * TYPE: RenderQueue * | RenderQueue
 */

/* RQBuffer.cpp:42
   DWARF DIE: bd6db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQVertexBuffer::Set(RQVertexBuffer *buffer)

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
    bufferChanged = true;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar5 = renderQueue->mainWorkPointer;
    curBuffer = buffer;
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
    *(RQVertexBuffer **)renderQueue->mainWorkPointer = buffer;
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
| 0 | `0x367ee4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99a248, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x367ee4` | **CBRANCH** | `` | `(ram, 0x367ef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x367eec` | **CALL** | `` | `(ram, 0x367fd8, 8), (const, 0x0, 8)` | Direct function call |
| 3 | `0x367eec` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x367eec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x367eec` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x367eec` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x367ef0` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x367ef0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x367ef0` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x367ef0` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x367ef0` | **COPY** | `(unique, 0x100000f4, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 12 | `0x367efc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a240, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 13 | `0x367f00` | **CBRANCH** | `` | `(ram, 0x367fcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x367f1c` | **COPY** | `(ram, 0x952498, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 15 | `0x367f24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x367f24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x367f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x367f28` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x367f28` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x367f28` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(unique, 0x1000010c, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x367f28` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x367f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x367f28` | **COPY** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x367f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x367f2c` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x367f2c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x367f2c` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x367f2c` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x367f2c` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x367f2c` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x367f2c` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x367f2c` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x367f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x367f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x367f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x367f30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x367f30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x367f34` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x367f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 40 | `0x367f38` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x367f38` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x367f38` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x367f38` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x367f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x367f38` | **COPY** | `(unique, 0x100000fc, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 46 | `0x367f40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x367f40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x367f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (register, 0x4000, 8)` | Store value to memory address |
| 49 | `0x367f44` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x367f44` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x367f44` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x367f44` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x367f44` | **CAST** | `(unique, 0x10000114, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 54 | `0x367f48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x367f48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x367f4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x367f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 58 | `0x367f50` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x367f50` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x367f50` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x367f50` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x367f50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x367f50` | **COPY** | `(unique, 0x10000104, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 64 | `0x367f58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x367f58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x367f5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x367f5c` | **CBRANCH** | `` | `(ram, 0x367f68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x367f60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x367f60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x367f64` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 71 | `0x367f64` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x367f64` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x367f64` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x367f64` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x367f68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x367f68` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x367f68` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x367f68` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x367f68` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x367f68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x367f6c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x367f6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x367f70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000104, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x367f74` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000011c, 8), (unique, 0x10000124, 8)` | Integer subtraction |
| 85 | `0x367f74` | **CAST** | `(unique, 0x1000011c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 86 | `0x367f74` | **CAST** | `(unique, 0x10000124, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 87 | `0x367f78` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 88 | `0x367f78` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x367f78` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x367f78` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x367f78` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x367f7c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x367f80` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 94 | `0x367f80` | **CALLOTHER** | `(unique, 0x1000012c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 95 | `0x367f80` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x367f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 97 | `0x367f80` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 98 | `0x367f80` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x367f80` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x367f80` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x367f80` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x367f80` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x367f80` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x367f80` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x367f80` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x367f80` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x367f80` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000012c, 1)` | Type cast without changing bit representation |
| 108 | `0x367f84` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x367f84` | **CBRANCH** | `` | `(ram, 0x367f78, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 110 | `0x367f88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x367f88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000104, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x367f8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 113 | `0x367f8c` | **CBRANCH** | `` | `(ram, 0x367f98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 114 | `0x367f90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x367f90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x367f94` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 117 | `0x367f94` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x367f94` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x367f94` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x367f94` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x367f98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x367f98` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x367f98` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x367f98` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x367f98` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x367f98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000104, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x367f9c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 128 | `0x367f9c` | **CBRANCH** | `` | `(ram, 0x367fa8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 129 | `0x367fa4` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000104, 8)` | Direct function call |
| 130 | `0x367fa4` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x367fa4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x367fa4` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x367fa4` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x367fa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x367fa8` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x367fa8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x367fa8` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x367fa8` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x367fa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x367fac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x367fac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x367fb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x367fb8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 144 | `0x367fb8` | **CBRANCH** | `` | `(ram, 0x367fcc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 145 | `0x367fc8` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000104, 8)` | Direct function call |
| 146 | `0x367fc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 147 | `0x367fc8` | **INDIRECT** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x367fc8` | **COPY** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1)` | Direct copy/assignment of a value |
| 149 | `0x367fc8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x367fc8` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 151 | `0x367fc8` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x367fc8` | **COPY** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8)` | Direct copy/assignment of a value |
| 153 | `0x367fc8` | **INDIRECT** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x367fc8` | **COPY** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8)` | Direct copy/assignment of a value |
| 155 | `0x367fcc` | **MULTIEQUAL** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1), (ram, 0x952498, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x367fcc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x367fcc` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x367fcc` | **MULTIEQUAL** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8), (ram, 0x99a248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x367fd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 160 | `0x367fd4` | **COPY** | `(ram, 0x952498, 1)` | `(ram, 0x952498, 1)` | Direct copy/assignment of a value |
| 161 | `0x367fd4` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 162 | `0x367fd4` | **COPY** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8)` | Direct copy/assignment of a value |
| 163 | `0x367fd4` | **COPY** | `(ram, 0x99a248, 8)` | `(ram, 0x99a248, 8)` | Direct copy/assignment of a value |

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
| buffer | (register, 0x4000, 8) | ? | — | 36 | 557 | 521 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 115 | 541 | 426 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 126 | 561 | 435 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 130 | 228 | 98 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 123 | 228 | 105 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 128 | 228 | 100 |
| pcVar5 | (register, 0x4040, 8) | ? | — | 57 | 550 | 493 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 106 | 560 | 454 |
| pRVar4 | (unique, 0x100000f4, 8) | ? | — | 532 | 554 | 22 |
| pRVar4 | (unique, 0x100000fc, 8) | ? | — | 535 | 555 | 20 |
| pRVar4 | (unique, 0x10000104, 8) | ? | — | 148 | 556 | 408 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | RQVertexBuffer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x367f80 | INT_NOTEQUAL@0x367f84 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 39

## Decompiler AST

Nodes: 345 | Edges: 344

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x367ec8 | — |
| block_1 | BlockNode | B1 | 0x367ee8 | — |
| block_2 | BlockNode | B2 | 0x367ef0 | — |
| block_3 | BlockNode | B3 | 0x367f04 | — |
| block_4 | BlockNode | B4 | 0x367f60 | — |
| block_5 | BlockNode | B5 | 0x367f68 | — |
| block_6 | BlockNode | B6 | 0x367f78 | — |
| block_7 | BlockNode | B7 | 0x367f80 | — |
| block_8 | BlockNode | B8 | 0x367f80 | — |
| block_9 | BlockNode | B9 | 0x367f88 | — |
| block_10 | BlockNode | B10 | 0x367f90 | — |
| block_11 | BlockNode | B11 | 0x367f98 | — |
| block_12 | BlockNode | B12 | 0x367fa0 | — |
| block_13 | BlockNode | B13 | 0x367fa8 | — |
| block_14 | BlockNode | B14 | 0x367fcc | — |
| block_15 | BlockNode | B15 | 0x367fbc | — |
| stmt_0 | StmtNode | assignment | 0x367ee4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x99a248, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x367ee4 | 1 |
| expr_3 | ExprNode | None (ram, 0x367ef0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x367eec | 2 |
| expr_5 | ExprNode | None (ram, 0x367fd8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x367eec | 3 |
| expr_7 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x367eec | 4 |
| expr_9 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x367eec | 5 |
| expr_11 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x367eec | 6 |
| expr_13 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x367ef0 | 7 |
| expr_15 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x367ef0 | 8 |
| expr_17 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x367ef0 | 9 |
| expr_19 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x367ef0 | 10 |
| expr_21 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x367ef0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000f4, 8) (ram, 0x99a238, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x367efc | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0x99a240, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x367f00 | 13 |
| expr_27 | ExprNode | None (ram, 0x367fcc, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x367f1c | 14 |
| expr_29 | ExprNode | (ram, 0x952498, 1) (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | load | 0x367f24 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x367f24 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_34 | StmtNode | store | 0x367f28 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x367f28 | 18 |
| expr_37 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x3c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x367f28 | 19 |
| expr_39 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x367f28 | 20 |
| expr_41 | ExprNode | (ram, 0x99a240, 8) (unique, 0x1000010c, 8), (const, 0x3c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x367f28 | 21 |
| expr_43 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x367f28 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x367f28 | 23 |
| expr_47 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | store | 0x367f2c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x367f2c | 25 |
| expr_51 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x3f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x367f2c | 26 |
| expr_53 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x367f2c | 27 |
| expr_55 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x3f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x367f2c | 28 |
| expr_57 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x367f2c | 29 |
| expr_59 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x367f2c | 30 |
| expr_61 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x367f2c | 31 |
| expr_63 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x367f2c | 32 |
| expr_65 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | store | 0x367f2c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | store | 0x367f2c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | store | 0x367f2c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ec, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | load | 0x367f30 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x367f30 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8), (const, 0x420, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x367f34 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | store | 0x367f38 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x367f38 | 40 |
| expr_81 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x4a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x367f38 | 41 |
| expr_83 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x367f38 | 42 |
| expr_85 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x4a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x367f38 | 43 |
| expr_87 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x4a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x367f38 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8), (const, 0x420, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x367f38 | 45 |
| expr_91 | ExprNode | (unique, 0x100000fc, 8) (ram, 0x99a238, 8) | — | — |
| stmt_92 | StmtNode | load | 0x367f40 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x367f40 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_96 | StmtNode | store | 0x367f44 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x367f44 | 49 |
| expr_99 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x50, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x367f44 | 50 |
| expr_101 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x50, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x367f44 | 51 |
| expr_103 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x50, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x367f44 | 52 |
| expr_105 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x50, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x367f44 | 53 |
| expr_107 | ExprNode | (unique, 0x10000114, 8) (register, 0x4048, 8) | — | — |
| stmt_108 | StmtNode | load | 0x367f48 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x367f48 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8), (const, 0x420, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x367f4c | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | store | 0x367f50 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x367f50 | 58 |
| expr_117 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x5b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x367f50 | 59 |
| expr_119 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x367f50 | 60 |
| expr_121 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x5b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x367f50 | 61 |
| expr_123 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x5b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x367f50 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8), (const, 0x420, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x367f50 | 63 |
| expr_127 | ExprNode | (unique, 0x10000104, 8) (ram, 0x99a238, 8) | — | — |
| stmt_128 | StmtNode | load | 0x367f58 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x367f58 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x367f5c | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x367f5c | 67 |
| expr_135 | ExprNode | None (ram, 0x367f68, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | load | 0x367f60 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x367f60 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_140 | StmtNode | call | 0x367f64 | 70 |
| expr_141 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x367f64 | 71 |
| expr_143 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x66, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x367f64 | 72 |
| expr_145 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x66, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x367f64 | 73 |
| expr_147 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x66, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x367f64 | 74 |
| expr_149 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x66, 4) | — | — |
| stmt_150 | StmtNode | load | 0x367f68 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x367f68 | 76 |
| expr_153 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x367f68 | 77 |
| expr_155 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x367f68 | 78 |
| expr_157 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x367f68 | 79 |
| expr_159 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x367f68 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x420, 8) | — | — |
| stmt_162 | StmtNode | load | 0x367f6c | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x367f6c | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x418, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x367f70 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000104, 8), (const, 0x418, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x367f74 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (unique, 0x1000011c, 8), (unique, 0x10000124, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x367f74 | 85 |
| expr_171 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4048, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x367f74 | 86 |
| expr_173 | ExprNode | (unique, 0x10000124, 8) (register, 0x4050, 8) | — | — |
| stmt_174 | StmtNode | load | 0x367f78 | 87 |
| expr_175 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x367f78 | 88 |
| expr_177 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x367f78 | 89 |
| expr_179 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x367f78 | 90 |
| expr_181 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x367f78 | 91 |
| expr_183 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x367f7c | 92 |
| expr_185 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_186 | StmtNode | assignment | 0x367f80 | 93 |
| expr_187 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_188 | StmtNode | call | 0x367f80 | 94 |
| expr_189 | ExprNode | (unique, 0x1000012c, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x367f80 | 95 |
| expr_191 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_192 | StmtNode | store | 0x367f80 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_194 | StmtNode | call | 0x367f80 | 97 |
| expr_195 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x367f80 | 98 |
| expr_197 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x367f80 | 99 |
| expr_199 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x7f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x367f80 | 100 |
| expr_201 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x367f80 | 101 |
| expr_203 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x367f80 | 102 |
| expr_205 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x367f80 | 103 |
| expr_207 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x7f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x367f80 | 104 |
| expr_209 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x367f80 | 105 |
| expr_211 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x7f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x367f80 | 106 |
| expr_213 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x367f80 | 107 |
| expr_215 | ExprNode | (unique, 0x71b00, 1) (unique, 0x1000012c, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x367f84 | 108 |
| expr_217 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x367f84 | 109 |
| expr_219 | ExprNode | None (ram, 0x367f78, 1), (unique, 0x31300, 1) | — | — |
| stmt_220 | StmtNode | load | 0x367f88 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x367f88 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000104, 8), (const, 0x3e9, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x367f8c | 112 |
| expr_225 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x367f8c | 113 |
| expr_227 | ExprNode | None (ram, 0x367f98, 1), (unique, 0x31500, 1) | — | — |
| stmt_228 | StmtNode | load | 0x367f90 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x367f90 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x3f0, 8) | — | — |
| stmt_232 | StmtNode | call | 0x367f94 | 116 |
| expr_233 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x367f94 | 117 |
| expr_235 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x8c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x367f94 | 118 |
| expr_237 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x367f94 | 119 |
| expr_239 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x8c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x367f94 | 120 |
| expr_241 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x8c, 4) | — | — |
| stmt_242 | StmtNode | load | 0x367f98 | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x367f98 | 122 |
| expr_245 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x367f98 | 123 |
| expr_247 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x367f98 | 124 |
| expr_249 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x367f98 | 125 |
| expr_251 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x367f98 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000104, 8), (const, 0x3e8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x367f9c | 127 |
| expr_255 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x367f9c | 128 |
| expr_257 | ExprNode | None (ram, 0x367fa8, 1), (unique, 0x31300, 1) | — | — |
| stmt_258 | StmtNode | call | 0x367fa4 | 129 |
| expr_259 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000104, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x367fa4 | 130 |
| expr_261 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0x94, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x367fa4 | 131 |
| expr_263 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x94, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x367fa4 | 132 |
| expr_265 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x94, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x367fa4 | 133 |
| expr_267 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0x94, 4) | — | — |
| stmt_268 | StmtNode | load | 0x367fa8 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x367fa8 | 135 |
| expr_271 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x367fa8 | 136 |
| expr_273 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x367fa8 | 137 |
| expr_275 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x367fa8 | 138 |
| expr_277 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x367fa8 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x418, 8) | — | — |
| stmt_280 | StmtNode | load | 0x367fac | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x367fac | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x400, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x367fb0 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x367fb8 | 143 |
| expr_287 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x367fb8 | 144 |
| expr_289 | ExprNode | None (ram, 0x367fcc, 1), (unique, 0x2000, 1) | — | — |
| stmt_290 | StmtNode | call | 0x367fc8 | 145 |
| expr_291 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000104, 8) | — | — |
| stmt_292 | StmtNode | return | 0x367fc8 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x367fc8 | 147 |
| expr_295 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (const, 0xb6, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x367fc8 | 148 |
| expr_297 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x367fc8 | 149 |
| expr_299 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb6, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x367fc8 | 150 |
| expr_301 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x367fc8 | 151 |
| expr_303 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0xb6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x367fc8 | 152 |
| expr_305 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x367fc8 | 153 |
| expr_307 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (const, 0xb6, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x367fc8 | 154 |
| expr_309 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x367fcc | 155 |
| expr_311 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1), (ram, 0x952498, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x367fcc | 156 |
| expr_313 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x367fcc | 157 |
| expr_315 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x367fcc | 158 |
| expr_317 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8), (ram, 0x99a248, 8) | — | — |
| stmt_318 | StmtNode | return | 0x367fd4 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x367fd4 | 160 |
| expr_321 | ExprNode | (ram, 0x952498, 1) (ram, 0x952498, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x367fd4 | 161 |
| expr_323 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x367fd4 | 162 |
| expr_325 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x367fd4 | 163 |
| expr_327 | ExprNode | (ram, 0x99a248, 8) (ram, 0x99a248, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x367ee4 | (unique, 0x31600, 1) = int_notequal((ram, 0x99a248, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99a248, 8), (const, 0x0, 8) | inferred |
| 1 | 0x367ee4 | if ((unique, 0x31600, 1)) goto (ram, 0x367ef0, 1) |  | (ram, 0x367ef0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x367eec | (ram, 0x367fd8, 8)((const, 0x0, 8)) |  | (ram, 0x367fd8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x367eec | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x1a, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x1a, 4) | inferred |
| 4 | 0x367eec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1a, 4) | inferred |
| 5 | 0x367eec | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x1a, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x1a, 4) | inferred |
| 6 | 0x367eec | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x1a, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x1a, 4) | inferred |
| 7 | 0x367ef0 | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 8 | 0x367ef0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 9 | 0x367ef0 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 10 | 0x367ef0 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 11 | 0x367ef0 | (unique, 0x100000f4, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100000f4, 8) | (ram, 0x99a238, 8) | inferred |
| 12 | 0x367efc | (register, 0x108, 1) = int_notequal((ram, 0x99a240, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x99a240, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x367f00 | if ((register, 0x108, 1)) goto (ram, 0x367fcc, 1) |  | (ram, 0x367fcc, 1), (register, 0x108, 1) | inferred |
| 14 | 0x367f1c | (ram, 0x952498, 1) = copy((const, 0x1, 1)) | (ram, 0x952498, 1) | (const, 0x1, 1) | inferred |
| 15 | 0x367f24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x367f24 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 17 | 0x367f28 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 18 | 0x367f28 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x3c, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x3c, 4) | inferred |
| 19 | 0x367f28 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3c, 4) | inferred |
| 20 | 0x367f28 | (ram, 0x99a240, 8) = indirect((unique, 0x1000010c, 8), (const, 0x3c, 4)) | (ram, 0x99a240, 8) | (unique, 0x1000010c, 8), (const, 0x3c, 4) | inferred |
| 21 | 0x367f28 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x3c, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x3c, 4) | inferred |
| 22 | 0x367f28 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 23 | 0x367f28 | (unique, 0x1000010c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x367f2c | *((unique, 0x100000d4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 1) | exact |
| 25 | 0x367f2c | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x3f, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x3f, 4) | inferred |
| 26 | 0x367f2c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3f, 4) | inferred |
| 27 | 0x367f2c | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x3f, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x3f, 4) | inferred |
| 28 | 0x367f2c | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x3f, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x3f, 4) | inferred |
| 29 | 0x367f2c | (unique, 0x100000d4, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000d4, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 30 | 0x367f2c | (unique, 0x100000dc, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000dc, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 31 | 0x367f2c | (unique, 0x100000e4, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100000e4, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 32 | 0x367f2c | (unique, 0x100000ec, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100000ec, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 33 | 0x367f2c | *((unique, 0x100000dc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 1) | exact |
| 34 | 0x367f2c | *((unique, 0x100000e4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 1) | exact |
| 35 | 0x367f2c | *((unique, 0x100000ec, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (const, 0x0, 1) | exact |
| 36 | 0x367f30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x367f30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8), (const, 0x420, 8) | inferred |
| 38 | 0x367f34 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 39 | 0x367f38 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 40 | 0x367f38 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x4a, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x4a, 4) | inferred |
| 41 | 0x367f38 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4a, 4) | inferred |
| 42 | 0x367f38 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x4a, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x4a, 4) | inferred |
| 43 | 0x367f38 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x4a, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x4a, 4) | inferred |
| 44 | 0x367f38 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8), (const, 0x420, 8) | inferred |
| 45 | 0x367f38 | (unique, 0x100000fc, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100000fc, 8) | (ram, 0x99a238, 8) | inferred |
| 46 | 0x367f40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x367f40 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 48 | 0x367f44 | *((unique, 0x10000114, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (register, 0x4000, 8) | exact |
| 49 | 0x367f44 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x50, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x50, 4) | inferred |
| 50 | 0x367f44 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x50, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x50, 4) | inferred |
| 51 | 0x367f44 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x50, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x50, 4) | inferred |
| 52 | 0x367f44 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x50, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x50, 4) | inferred |
| 53 | 0x367f44 | (unique, 0x10000114, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000114, 8) | (register, 0x4048, 8) | inferred |
| 54 | 0x367f48 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x367f48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8), (const, 0x420, 8) | inferred |
| 56 | 0x367f4c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 57 | 0x367f50 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 58 | 0x367f50 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x5b, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x5b, 4) | inferred |
| 59 | 0x367f50 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5b, 4) | inferred |
| 60 | 0x367f50 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x5b, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x5b, 4) | inferred |
| 61 | 0x367f50 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x5b, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x5b, 4) | inferred |
| 62 | 0x367f50 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8), (const, 0x420, 8) | inferred |
| 63 | 0x367f50 | (unique, 0x10000104, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000104, 8) | (ram, 0x99a238, 8) | inferred |
| 64 | 0x367f58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x367f58 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 66 | 0x367f5c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 67 | 0x367f5c | if ((unique, 0x31500, 1)) goto (ram, 0x367f68, 1) |  | (ram, 0x367f68, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x367f60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x367f60 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 70 | 0x367f64 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x367f64 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x66, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x66, 4) | inferred |
| 72 | 0x367f64 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x66, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x66, 4) | inferred |
| 73 | 0x367f64 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x66, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x66, 4) | inferred |
| 74 | 0x367f64 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x66, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x66, 4) | inferred |
| 75 | 0x367f68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x367f68 | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 77 | 0x367f68 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 78 | 0x367f68 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 79 | 0x367f68 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 80 | 0x367f68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x420, 8) | inferred |
| 81 | 0x367f6c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x367f6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x418, 8) | inferred |
| 83 | 0x367f70 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000104, 8), (const, 0x418, 8) | inferred |
| 84 | 0x367f74 | (register, 0x4048, 8) = (unique, 0x1000011c, 8) - (unique, 0x10000124, 8) | (register, 0x4048, 8) | (unique, 0x1000011c, 8), (unique, 0x10000124, 8) | exact |
| 85 | 0x367f74 | (unique, 0x1000011c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000011c, 8) | (register, 0x4048, 8) | inferred |
| 86 | 0x367f74 | (unique, 0x10000124, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000124, 8) | (register, 0x4050, 8) | inferred |
| 87 | 0x367f78 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 88 | 0x367f78 | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 89 | 0x367f78 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 90 | 0x367f78 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 91 | 0x367f78 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 92 | 0x367f7c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 93 | 0x367f80 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 94 | 0x367f80 | (unique, 0x1000012c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000012c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 95 | 0x367f80 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 96 | 0x367f80 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 97 | 0x367f80 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 98 | 0x367f80 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 99 | 0x367f80 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x7f, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x7f, 4) | inferred |
| 100 | 0x367f80 | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 101 | 0x367f80 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7f, 4) | inferred |
| 102 | 0x367f80 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 103 | 0x367f80 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x7f, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x7f, 4) | inferred |
| 104 | 0x367f80 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 105 | 0x367f80 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x7f, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x7f, 4) | inferred |
| 106 | 0x367f80 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 107 | 0x367f80 | (unique, 0x71b00, 1) = cast((unique, 0x1000012c, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000012c, 1) | inferred |
| 108 | 0x367f84 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 109 | 0x367f84 | if ((unique, 0x31300, 1)) goto (ram, 0x367f78, 1) |  | (ram, 0x367f78, 1), (unique, 0x31300, 1) | inferred |
| 110 | 0x367f88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x367f88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000104, 8), (const, 0x3e9, 8) | inferred |
| 112 | 0x367f8c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 113 | 0x367f8c | if ((unique, 0x31500, 1)) goto (ram, 0x367f98, 1) |  | (ram, 0x367f98, 1), (unique, 0x31500, 1) | inferred |
| 114 | 0x367f90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x367f90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x3f0, 8) | inferred |
| 116 | 0x367f94 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x367f94 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x8c, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x8c, 4) | inferred |
| 118 | 0x367f94 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8c, 4) | inferred |
| 119 | 0x367f94 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x8c, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x8c, 4) | inferred |
| 120 | 0x367f94 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x8c, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x8c, 4) | inferred |
| 121 | 0x367f98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x367f98 | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 123 | 0x367f98 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 124 | 0x367f98 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 125 | 0x367f98 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 126 | 0x367f98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000104, 8), (const, 0x3e8, 8) | inferred |
| 127 | 0x367f9c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 128 | 0x367f9c | if ((unique, 0x31300, 1)) goto (ram, 0x367fa8, 1) |  | (ram, 0x367fa8, 1), (unique, 0x31300, 1) | inferred |
| 129 | 0x367fa4 | (ram, 0x32a5a0, 8)((unique, 0x10000104, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000104, 8) | inferred |
| 130 | 0x367fa4 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0x94, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0x94, 4) | inferred |
| 131 | 0x367fa4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x94, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x94, 4) | inferred |
| 132 | 0x367fa4 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x94, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x94, 4) | inferred |
| 133 | 0x367fa4 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0x94, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0x94, 4) | inferred |
| 134 | 0x367fa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x367fa8 | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 136 | 0x367fa8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 137 | 0x367fa8 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 138 | 0x367fa8 | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 139 | 0x367fa8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x418, 8) | inferred |
| 140 | 0x367fac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x367fac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x400, 8) | inferred |
| 142 | 0x367fb0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 143 | 0x367fb8 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 144 | 0x367fb8 | if ((unique, 0x2000, 1)) goto (ram, 0x367fcc, 1) |  | (ram, 0x367fcc, 1), (unique, 0x2000, 1) | inferred |
| 145 | 0x367fc8 | (ram, 0x331790, 8)((unique, 0x10000104, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000104, 8) | inferred |
| 146 | 0x367fc8 | return  |  | (const, 0x0, 8) | inferred |
| 147 | 0x367fc8 | (ram, 0x952498, 1) = indirect((ram, 0x952498, 1), (const, 0xb6, 4)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (const, 0xb6, 4) | inferred |
| 148 | 0x367fc8 | (ram, 0x952498, 1) = copy((ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1) | inferred |
| 149 | 0x367fc8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb6, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb6, 4) | inferred |
| 150 | 0x367fc8 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 151 | 0x367fc8 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0xb6, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0xb6, 4) | inferred |
| 152 | 0x367fc8 | (ram, 0x99a240, 8) = copy((ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8) | inferred |
| 153 | 0x367fc8 | (ram, 0x99a248, 8) = indirect((ram, 0x99a248, 8), (const, 0xb6, 4)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (const, 0xb6, 4) | inferred |
| 154 | 0x367fc8 | (ram, 0x99a248, 8) = copy((ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8) | inferred |
| 155 | 0x367fcc | (ram, 0x952498, 1) = phi((ram, 0x952498, 1), (ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1), (ram, 0x952498, 1) | inferred |
| 156 | 0x367fcc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 157 | 0x367fcc | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 158 | 0x367fcc | (ram, 0x99a248, 8) = phi((ram, 0x99a248, 8), (ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8), (ram, 0x99a248, 8) | inferred |
| 159 | 0x367fd4 | return  |  | (const, 0x0, 8) | inferred |
| 160 | 0x367fd4 | (ram, 0x952498, 1) = copy((ram, 0x952498, 1)) | (ram, 0x952498, 1) | (ram, 0x952498, 1) | inferred |
| 161 | 0x367fd4 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 162 | 0x367fd4 | (ram, 0x99a240, 8) = copy((ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8) | inferred |
| 163 | 0x367fd4 | (ram, 0x99a248, 8) = copy((ram, 0x99a248, 8)) | (ram, 0x99a248, 8) | (ram, 0x99a248, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x367ec8\n0x367ee4"]
    BB1["Block 1\n0x367ee8\n0x367eec"]
    BB2["Block 2\n0x367ef0\n0x367f00"]
    BB3["Block 3\n0x367f04\n0x367f5c"]
    BB4["Block 4\n0x367f60\n0x367f64"]
    BB5["Block 5\n0x367f68\n0x367f74"]
    BB6["Block 6\n0x367f78\n0x367f80"]
    BB7["Block 7\n0x367f80\n0x367f80"]
    BB8["Block 8\n0x367f80\n0x367f84"]
    BB9["Block 9\n0x367f88\n0x367f8c"]
    BB10["Block 10\n0x367f90\n0x367f94"]
    BB11["Block 11\n0x367f98\n0x367f9c"]
    BB12["Block 12\n0x367fa0\n0x367fa4"]
    BB13["Block 13\n0x367fa8\n0x367fb8"]
    BB14["Block 14\n0x367fcc\n0x367fd4"]
    BB15["Block 15\n0x367fbc\n0x367fc8"]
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
| 0 | 0x367ec8 | 0x367ee4 | 0 | 2 |
| 1 | 0x367ee8 | 0x367eec | 1 | 1 |
| 2 | 0x367ef0 | 0x367f00 | 2 | 2 |
| 3 | 0x367f04 | 0x367f5c | 1 | 2 |
| 4 | 0x367f60 | 0x367f64 | 1 | 1 |
| 5 | 0x367f68 | 0x367f74 | 2 | 1 |
| 6 | 0x367f78 | 0x367f80 | 2 | 2 |
| 7 | 0x367f80 | 0x367f80 | 1 | 1 |
| 8 | 0x367f80 | 0x367f84 | 2 | 2 |
| 9 | 0x367f88 | 0x367f8c | 1 | 2 |
| 10 | 0x367f90 | 0x367f94 | 1 | 1 |
| 11 | 0x367f98 | 0x367f9c | 2 | 2 |
| 12 | 0x367fa0 | 0x367fa4 | 1 | 1 |
| 13 | 0x367fa8 | 0x367fb8 | 2 | 2 |
| 14 | 0x367fcc | 0x367fd4 | 2 | 0 |
| 15 | 0x367fbc | 0x367fc8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x367ec8\n0x367ee7"]
    BB1["Block 1\n0x367ee8\n0x367eef"]
    BB2["Block 2\n0x367ef0\n0x367f03"]
    BB3["Block 3\n0x367f04\n0x367f5f"]
    BB4["Block 4\n0x367f60\n0x367f67"]
    BB5["Block 5\n0x367f68\n0x367f77"]
    BB6["Block 6\n0x367f78\n0x367f87"]
    BB7["Block 7\n0x367f88\n0x367f8f"]
    BB8["Block 8\n0x367f90\n0x367f97"]
    BB9["Block 9\n0x367f98\n0x367f9f"]
    BB10["Block 10\n0x367fa0\n0x367fa7"]
    BB11["Block 11\n0x367fa8\n0x367fbb"]
    BB12["Block 12\n0x367fbc\n0x367fcb"]
    BB13["Block 13\n0x367fcc\n0x367fd7"]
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
| 0 | 0x367ec8 | 0x367ee7 | 8 |
| 1 | 0x367ee8 | 0x367eef | 2 |
| 2 | 0x367ef0 | 0x367f03 | 5 |
| 3 | 0x367f04 | 0x367f5f | 23 |
| 4 | 0x367f60 | 0x367f67 | 2 |
| 5 | 0x367f68 | 0x367f77 | 4 |
| 6 | 0x367f78 | 0x367f87 | 4 |
| 7 | 0x367f88 | 0x367f8f | 2 |
| 8 | 0x367f90 | 0x367f97 | 2 |
| 9 | 0x367f98 | 0x367f9f | 2 |
| 10 | 0x367fa0 | 0x367fa7 | 2 |
| 11 | 0x367fa8 | 0x367fbb | 5 |
| 12 | 0x367fbc | 0x367fcb | 4 |
| 13 | 0x367fcc | 0x367fd7 | 3 |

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
| parameter | buffer | RQVertexBuffer * |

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
    Update_caller["Update"]
    Update_caller --> Set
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
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `RQVertexBuffer` | `0x367d5c` |
| `Set` | `RQVertexBuffer` | `0x3271b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Apply` | `RQVertexState` | `0x367fd8` | `0x367eec` | No | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x367f64` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x367f80` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x367f80` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x367f94` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x367fa4` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x367fc8` | No | Yes | Flush |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944988` | — | — | DATA | No | Yes |
| `0x3271bc` | RQVertexBuffer::Set | RQVertexBuffer | COMPUTED_CALL | Yes | Yes |
| `0x868618` | — | — | INDIRECTION | No | Yes |
| `0x88e2f8` | — | — | DATA | No | Yes |
| `0x367d78` | RQVertexBuffer::Update | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RQVertexBuffer::Set | RQVertexBuffer | WRITE | Yes | Yes |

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

