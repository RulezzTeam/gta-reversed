# Function: `RQDrawIndexed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x368d54` |
| **Signature** | `void RQDrawIndexed(RQShader * withShader, RQDrawMode mode, uint count, void * indexOffset)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x368d54` .. `0x368e77` |

## Function Metadata

**Comment:**

RQDraw.cpp:13
DWARF DIE: c0169
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x368d54
 * Signature: void RQDrawIndexed(RQShader * withShader, RQDrawMode mode, uint count, void * indexOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: char * | char
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: bool | bool
 * TYPE: RQShader * | RQShader
 * TYPE: RQDrawMode | RQDrawMode
 * TYPE: uint | uint
 * TYPE: void * | void
 */

/* RQDraw.cpp:13
   DWARF DIE: c0169
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQDrawIndexed(RQShader *withShader,RQDrawMode mode,uint count,void *indexOffset)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  
  (*withShader->_vptr_RQShader[6])();
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar5 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqDrawIndexed;
  pcVar5[0] = '\x0e';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(RQDrawMode *)renderQueue->mainWorkPointer = mode;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_2
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(uint *)renderQueue->mainWorkPointer = count;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_3
                       Unresolved local var: void * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(void **)renderQueue->mainWorkPointer = indexOffset;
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
| 0 | `0x368d64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 1 | `0x368d64` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x368d74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x368d74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x368d78` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x368d78` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x368d78` | **COPY** | `(unique, 0x1000012a, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 7 | `0x368d8c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x368d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x368d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4)` | Store value to memory address |
| 10 | `0x368d90` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x368d90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x368d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0xe, 1)` | Store value to memory address |
| 13 | `0x368d94` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x368d94` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x368d94` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x368d94` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x368d94` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x368d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x368d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x368d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x368d98` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x368d98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x368d9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x368da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 25 | `0x368da0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x368da0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x368da0` | **COPY** | `(unique, 0x10000132, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 28 | `0x368da8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x368da8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x368dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000152, 8), (register, 0x4008, 4)` | Store value to memory address |
| 31 | `0x368dac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x368dac` | **CAST** | `(unique, 0x10000152, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 33 | `0x368db0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x368db0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000132, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x368db4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x368db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 37 | `0x368db8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x368db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000132, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x368db8` | **COPY** | `(unique, 0x1000013a, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 40 | `0x368dc0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x368dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x368dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (register, 0x4010, 4)` | Store value to memory address |
| 43 | `0x368dc4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x368dc4` | **CAST** | `(unique, 0x1000015a, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 45 | `0x368dc8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x368dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x368dcc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x368dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 49 | `0x368dd0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x368dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x368dd0` | **COPY** | `(unique, 0x10000142, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 52 | `0x368dd8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x368dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x368ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (register, 0x4018, 8)` | Store value to memory address |
| 55 | `0x368ddc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x368ddc` | **CAST** | `(unique, 0x10000162, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 57 | `0x368de0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x368de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000142, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x368de4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x368de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 61 | `0x368de8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x368de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000142, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x368de8` | **COPY** | `(unique, 0x1000014a, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 64 | `0x368df0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x368df0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x368df4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x368df4` | **CBRANCH** | `` | `(ram, 0x368e00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x368df8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x368df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x368dfc` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 71 | `0x368dfc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x368e00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x368e00` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x368e00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x368e04` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x368e04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014a, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x368e08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000014a, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x368e0c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000016a, 8), (unique, 0x10000172, 8)` | Integer subtraction |
| 79 | `0x368e0c` | **CAST** | `(unique, 0x1000016a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 80 | `0x368e0c` | **CAST** | `(unique, 0x10000172, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 81 | `0x368e10` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 82 | `0x368e10` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x368e14` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x368e18` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 85 | `0x368e18` | **CALLOTHER** | `(unique, 0x1000017a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 86 | `0x368e18` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x368e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 88 | `0x368e18` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 89 | `0x368e18` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x368e18` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x368e18` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x368e18` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000017a, 1)` | Type cast without changing bit representation |
| 93 | `0x368e1c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 94 | `0x368e1c` | **CBRANCH** | `` | `(ram, 0x368e10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 95 | `0x368e20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x368e20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014a, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x368e24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 98 | `0x368e24` | **CBRANCH** | `` | `(ram, 0x368e30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x368e28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x368e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014a, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x368e2c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 102 | `0x368e2c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x368e30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x368e30` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x368e30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014a, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x368e34` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 107 | `0x368e34` | **CBRANCH** | `` | `(ram, 0x368e40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 108 | `0x368e3c` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000014a, 8)` | Direct function call |
| 109 | `0x368e3c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x368e40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x368e40` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x368e40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014a, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x368e44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x368e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014a, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x368e48` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x368e50` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 117 | `0x368e50` | **CBRANCH** | `` | `(ram, 0x368e68, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 118 | `0x368e64` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000014a, 8)` | Direct function call |
| 119 | `0x368e64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 120 | `0x368e64` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x368e64` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 122 | `0x368e74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 123 | `0x368e74` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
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
| pcVar5 | (register, 0x4050, 8) | ? | — | 41 | 507 | 466 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 122 | 520 | 398 |
| pRVar4 | (unique, 0x1000012a, 8) | ? | — | 483 | 511 | 28 |
| pRVar4 | (unique, 0x10000132, 8) | ? | — | 486 | 512 | 26 |
| pRVar4 | (unique, 0x1000013a, 8) | ? | — | 489 | 513 | 24 |
| pRVar4 | (unique, 0x10000142, 8) | ? | — | 492 | 514 | 22 |
| pRVar4 | (unique, 0x1000014a, 8) | ? | — | 164 | 515 | 351 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 142 | 521 | 379 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 146 | 242 | 96 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 139 | 242 | 103 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 144 | 242 | 98 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 131 | 498 | 367 |
| withShader | (register, 0x4000, 8) | ? | — | 479 | 479 | 0 |
| mode | (register, 0x4008, 4) | ? | — | 62 | 62 | 0 |
| count | (register, 0x4010, 4) | ? | — | 79 | 79 | 0 |
| indexOffset | (register, 0x4018, 8) | ? | — | 96 | 96 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| withShader | RQShader * | 1 |
| mode | RQDrawMode | 1 |
| count | uint | 1 |
| indexOffset | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x368e18 | INT_NOTEQUAL@0x368e1c |

### SSA Def-Use Graph

Nodes: 16 | Edges: 46

## Decompiler AST

Nodes: 262 | Edges: 261

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x368d54 | — |
| block_1 | BlockNode | B1 | 0x368df8 | — |
| block_2 | BlockNode | B2 | 0x368e00 | — |
| block_3 | BlockNode | B3 | 0x368e10 | — |
| block_4 | BlockNode | B4 | 0x368e18 | — |
| block_5 | BlockNode | B5 | 0x368e18 | — |
| block_6 | BlockNode | B6 | 0x368e20 | — |
| block_7 | BlockNode | B7 | 0x368e28 | — |
| block_8 | BlockNode | B8 | 0x368e30 | — |
| block_9 | BlockNode | B9 | 0x368e38 | — |
| block_10 | BlockNode | B10 | 0x368e40 | — |
| block_11 | BlockNode | B11 | 0x368e68 | — |
| block_12 | BlockNode | B12 | 0x368e54 | — |
| stmt_0 | StmtNode | load | 0x368d64 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x368d64 | 1 |
| expr_3 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x368d74 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x368d74 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x368d78 | 4 |
| expr_9 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x368d78 | 5 |
| expr_11 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x368d78 | 6 |
| expr_13 | ExprNode | (unique, 0x1000012a, 8) (ram, 0x99a238, 8) | — | — |
| stmt_14 | StmtNode | load | 0x368d8c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x368d8c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_18 | StmtNode | store | 0x368d90 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x368d90 | 10 |
| expr_21 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x368d90 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_24 | StmtNode | store | 0x368d94 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0xe, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x368d94 | 13 |
| expr_27 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x368d94 | 14 |
| expr_29 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x368d94 | 15 |
| expr_31 | ExprNode | (unique, 0x10000112, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x368d94 | 16 |
| expr_33 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x368d94 | 17 |
| expr_35 | ExprNode | (unique, 0x10000122, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | store | 0x368d94 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | store | 0x368d94 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | store | 0x368d94 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | load | 0x368d98 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x368d98 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012a, 8), (const, 0x420, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x368d9c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | store | 0x368da0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x368da0 | 25 |
| expr_51 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x38, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x368da0 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012a, 8), (const, 0x420, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x368da0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000132, 8) (ram, 0x99a238, 8) | — | — |
| stmt_56 | StmtNode | load | 0x368da8 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x368da8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_60 | StmtNode | store | 0x368dac | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000152, 8), (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x368dac | 31 |
| expr_63 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x368dac | 32 |
| expr_65 | ExprNode | (unique, 0x10000152, 8) (register, 0x4050, 8) | — | — |
| stmt_66 | StmtNode | load | 0x368db0 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x368db0 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000132, 8), (const, 0x420, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x368db4 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | store | 0x368db8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x368db8 | 37 |
| expr_75 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x49, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x368db8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000132, 8), (const, 0x420, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x368db8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000013a, 8) (ram, 0x99a238, 8) | — | — |
| stmt_80 | StmtNode | load | 0x368dc0 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x368dc0 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_84 | StmtNode | store | 0x368dc4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (register, 0x4010, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x368dc4 | 43 |
| expr_87 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x368dc4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4050, 8) | — | — |
| stmt_90 | StmtNode | load | 0x368dc8 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x368dc8 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013a, 8), (const, 0x420, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x368dcc | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | store | 0x368dd0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x368dd0 | 49 |
| expr_99 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x368dd0 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013a, 8), (const, 0x420, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x368dd0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000142, 8) (ram, 0x99a238, 8) | — | — |
| stmt_104 | StmtNode | load | 0x368dd8 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x368dd8 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_108 | StmtNode | store | 0x368ddc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (register, 0x4018, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x368ddc | 55 |
| expr_111 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x60, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x368ddc | 56 |
| expr_113 | ExprNode | (unique, 0x10000162, 8) (register, 0x4050, 8) | — | — |
| stmt_114 | StmtNode | load | 0x368de0 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x368de0 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000142, 8), (const, 0x420, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x368de4 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | store | 0x368de8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x368de8 | 61 |
| expr_123 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x368de8 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000142, 8), (const, 0x420, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x368de8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000014a, 8) (ram, 0x99a238, 8) | — | — |
| stmt_128 | StmtNode | load | 0x368df0 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x368df0 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x368df4 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x368df4 | 67 |
| expr_135 | ExprNode | None (ram, 0x368e00, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | load | 0x368df8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x368df8 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_140 | StmtNode | call | 0x368dfc | 70 |
| expr_141 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x368dfc | 71 |
| expr_143 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x76, 4) | — | — |
| stmt_144 | StmtNode | load | 0x368e00 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x368e00 | 73 |
| expr_147 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x368e00 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014a, 8), (const, 0x420, 8) | — | — |
| stmt_150 | StmtNode | load | 0x368e04 | 75 |
| expr_151 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x368e04 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014a, 8), (const, 0x418, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x368e08 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014a, 8), (const, 0x418, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x368e0c | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (unique, 0x1000016a, 8), (unique, 0x10000172, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x368e0c | 79 |
| expr_159 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4048, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x368e0c | 80 |
| expr_161 | ExprNode | (unique, 0x10000172, 8) (register, 0x4050, 8) | — | — |
| stmt_162 | StmtNode | load | 0x368e10 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x368e10 | 82 |
| expr_165 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x368e14 | 83 |
| expr_167 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_168 | StmtNode | assignment | 0x368e18 | 84 |
| expr_169 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | call | 0x368e18 | 85 |
| expr_171 | ExprNode | (unique, 0x1000017a, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x368e18 | 86 |
| expr_173 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_174 | StmtNode | store | 0x368e18 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_176 | StmtNode | call | 0x368e18 | 88 |
| expr_177 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x368e18 | 89 |
| expr_179 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x368e18 | 90 |
| expr_181 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x368e18 | 91 |
| expr_183 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x368e18 | 92 |
| expr_185 | ExprNode | (unique, 0x71b00, 1) (unique, 0x1000017a, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x368e1c | 93 |
| expr_187 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x368e1c | 94 |
| expr_189 | ExprNode | None (ram, 0x368e10, 1), (unique, 0x31300, 1) | — | — |
| stmt_190 | StmtNode | load | 0x368e20 | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x368e20 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014a, 8), (const, 0x3e9, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x368e24 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x368e24 | 98 |
| expr_197 | ExprNode | None (ram, 0x368e30, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | load | 0x368e28 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x368e28 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014a, 8), (const, 0x3f0, 8) | — | — |
| stmt_202 | StmtNode | call | 0x368e2c | 101 |
| expr_203 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x368e2c | 102 |
| expr_205 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x9c, 4) | — | — |
| stmt_206 | StmtNode | load | 0x368e30 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x368e30 | 104 |
| expr_209 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x368e30 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014a, 8), (const, 0x3e8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x368e34 | 106 |
| expr_213 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x368e34 | 107 |
| expr_215 | ExprNode | None (ram, 0x368e40, 1), (unique, 0x31300, 1) | — | — |
| stmt_216 | StmtNode | call | 0x368e3c | 108 |
| expr_217 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x1000014a, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x368e3c | 109 |
| expr_219 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa4, 4) | — | — |
| stmt_220 | StmtNode | load | 0x368e40 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x368e40 | 111 |
| expr_223 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x368e40 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014a, 8), (const, 0x418, 8) | — | — |
| stmt_226 | StmtNode | load | 0x368e44 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x368e44 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014a, 8), (const, 0x400, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x368e48 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x368e50 | 116 |
| expr_233 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x368e50 | 117 |
| expr_235 | ExprNode | None (ram, 0x368e68, 1), (unique, 0x2000, 1) | — | — |
| stmt_236 | StmtNode | call | 0x368e64 | 118 |
| expr_237 | ExprNode | None (ram, 0x331790, 8), (unique, 0x1000014a, 8) | — | — |
| stmt_238 | StmtNode | return | 0x368e64 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x368e64 | 120 |
| expr_241 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xcc, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x368e64 | 121 |
| expr_243 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_244 | StmtNode | return | 0x368e74 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x368e74 | 123 |
| expr_247 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x368d64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 1 | 0x368d64 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x368d74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x368d74 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 4 | 0x368d78 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 5 | 0x368d78 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x368d78 | (unique, 0x1000012a, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000012a, 8) | (ram, 0x99a238, 8) | inferred |
| 7 | 0x368d8c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x368d8c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 9 | 0x368d90 | *((unique, 0xc000, 8)) = (const, 0xe, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4) | exact |
| 10 | 0x368d90 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2b, 4) | inferred |
| 11 | 0x368d90 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 12 | 0x368d94 | *((unique, 0x1000010a, 8)) = (const, 0xe, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0xe, 1) | exact |
| 13 | 0x368d94 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2d, 4) | inferred |
| 14 | 0x368d94 | (unique, 0x1000010a, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000010a, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 15 | 0x368d94 | (unique, 0x10000112, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000112, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 16 | 0x368d94 | (unique, 0x1000011a, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000011a, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 17 | 0x368d94 | (unique, 0x10000122, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000122, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 18 | 0x368d94 | *((unique, 0x10000112, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 1) | exact |
| 19 | 0x368d94 | *((unique, 0x1000011a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 1) | exact |
| 20 | 0x368d94 | *((unique, 0x10000122, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 1) | exact |
| 21 | 0x368d98 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x368d98 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012a, 8), (const, 0x420, 8) | inferred |
| 23 | 0x368d9c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 24 | 0x368da0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 25 | 0x368da0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x38, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x38, 4) | inferred |
| 26 | 0x368da0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012a, 8), (const, 0x420, 8) | inferred |
| 27 | 0x368da0 | (unique, 0x10000132, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000132, 8) | (ram, 0x99a238, 8) | inferred |
| 28 | 0x368da8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x368da8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 30 | 0x368dac | *((unique, 0x10000152, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000152, 8), (register, 0x4008, 4) | exact |
| 31 | 0x368dac | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3e, 4) | inferred |
| 32 | 0x368dac | (unique, 0x10000152, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000152, 8) | (register, 0x4050, 8) | inferred |
| 33 | 0x368db0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x368db0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000132, 8), (const, 0x420, 8) | inferred |
| 35 | 0x368db4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 36 | 0x368db8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 37 | 0x368db8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x49, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x49, 4) | inferred |
| 38 | 0x368db8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000132, 8), (const, 0x420, 8) | inferred |
| 39 | 0x368db8 | (unique, 0x1000013a, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000013a, 8) | (ram, 0x99a238, 8) | inferred |
| 40 | 0x368dc0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x368dc0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 42 | 0x368dc4 | *((unique, 0x1000015a, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (register, 0x4010, 4) | exact |
| 43 | 0x368dc4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4f, 4) | inferred |
| 44 | 0x368dc4 | (unique, 0x1000015a, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000015a, 8) | (register, 0x4050, 8) | inferred |
| 45 | 0x368dc8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x368dc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013a, 8), (const, 0x420, 8) | inferred |
| 47 | 0x368dcc | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 48 | 0x368dd0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 49 | 0x368dd0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5a, 4) | inferred |
| 50 | 0x368dd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013a, 8), (const, 0x420, 8) | inferred |
| 51 | 0x368dd0 | (unique, 0x10000142, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000142, 8) | (ram, 0x99a238, 8) | inferred |
| 52 | 0x368dd8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x368dd8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 54 | 0x368ddc | *((unique, 0x10000162, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (register, 0x4018, 8) | exact |
| 55 | 0x368ddc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x60, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x60, 4) | inferred |
| 56 | 0x368ddc | (unique, 0x10000162, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000162, 8) | (register, 0x4050, 8) | inferred |
| 57 | 0x368de0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x368de0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000142, 8), (const, 0x420, 8) | inferred |
| 59 | 0x368de4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 60 | 0x368de8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 61 | 0x368de8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6b, 4) | inferred |
| 62 | 0x368de8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000142, 8), (const, 0x420, 8) | inferred |
| 63 | 0x368de8 | (unique, 0x1000014a, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000014a, 8) | (ram, 0x99a238, 8) | inferred |
| 64 | 0x368df0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x368df0 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 66 | 0x368df4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 67 | 0x368df4 | if ((unique, 0x31500, 1)) goto (ram, 0x368e00, 1) |  | (ram, 0x368e00, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x368df8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x368df8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 70 | 0x368dfc | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x368dfc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x76, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x76, 4) | inferred |
| 72 | 0x368e00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x368e00 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 74 | 0x368e00 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014a, 8), (const, 0x420, 8) | inferred |
| 75 | 0x368e04 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x368e04 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014a, 8), (const, 0x418, 8) | inferred |
| 77 | 0x368e08 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014a, 8), (const, 0x418, 8) | inferred |
| 78 | 0x368e0c | (register, 0x4048, 8) = (unique, 0x1000016a, 8) - (unique, 0x10000172, 8) | (register, 0x4048, 8) | (unique, 0x1000016a, 8), (unique, 0x10000172, 8) | exact |
| 79 | 0x368e0c | (unique, 0x1000016a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000016a, 8) | (register, 0x4048, 8) | inferred |
| 80 | 0x368e0c | (unique, 0x10000172, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000172, 8) | (register, 0x4050, 8) | inferred |
| 81 | 0x368e10 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 82 | 0x368e10 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 83 | 0x368e14 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 84 | 0x368e18 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 85 | 0x368e18 | (unique, 0x1000017a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000017a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 86 | 0x368e18 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 87 | 0x368e18 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 88 | 0x368e18 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 89 | 0x368e18 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 90 | 0x368e18 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8f, 4) | inferred |
| 91 | 0x368e18 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 92 | 0x368e18 | (unique, 0x71b00, 1) = cast((unique, 0x1000017a, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000017a, 1) | inferred |
| 93 | 0x368e1c | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 94 | 0x368e1c | if ((unique, 0x31300, 1)) goto (ram, 0x368e10, 1) |  | (ram, 0x368e10, 1), (unique, 0x31300, 1) | inferred |
| 95 | 0x368e20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x368e20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014a, 8), (const, 0x3e9, 8) | inferred |
| 97 | 0x368e24 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 98 | 0x368e24 | if ((unique, 0x31500, 1)) goto (ram, 0x368e30, 1) |  | (ram, 0x368e30, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x368e28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x368e28 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014a, 8), (const, 0x3f0, 8) | inferred |
| 101 | 0x368e2c | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x368e2c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x9c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x9c, 4) | inferred |
| 103 | 0x368e30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x368e30 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 105 | 0x368e30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014a, 8), (const, 0x3e8, 8) | inferred |
| 106 | 0x368e34 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 107 | 0x368e34 | if ((unique, 0x31300, 1)) goto (ram, 0x368e40, 1) |  | (ram, 0x368e40, 1), (unique, 0x31300, 1) | inferred |
| 108 | 0x368e3c | (ram, 0x32a5a0, 8)((unique, 0x1000014a, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x1000014a, 8) | inferred |
| 109 | 0x368e3c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa4, 4) | inferred |
| 110 | 0x368e40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x368e40 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 112 | 0x368e40 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014a, 8), (const, 0x418, 8) | inferred |
| 113 | 0x368e44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x368e44 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014a, 8), (const, 0x400, 8) | inferred |
| 115 | 0x368e48 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 116 | 0x368e50 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 117 | 0x368e50 | if ((unique, 0x2000, 1)) goto (ram, 0x368e68, 1) |  | (ram, 0x368e68, 1), (unique, 0x2000, 1) | inferred |
| 118 | 0x368e64 | (ram, 0x331790, 8)((unique, 0x1000014a, 8)) |  | (ram, 0x331790, 8), (unique, 0x1000014a, 8) | inferred |
| 119 | 0x368e64 | return  |  | (const, 0x0, 8) | inferred |
| 120 | 0x368e64 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xcc, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xcc, 4) | inferred |
| 121 | 0x368e64 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 122 | 0x368e74 | return  |  | (const, 0x0, 8) | inferred |
| 123 | 0x368e74 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x368d54\n0x368df4"]
    BB1["Block 1\n0x368df8\n0x368dfc"]
    BB2["Block 2\n0x368e00\n0x368e0c"]
    BB3["Block 3\n0x368e10\n0x368e18"]
    BB4["Block 4\n0x368e18\n0x368e18"]
    BB5["Block 5\n0x368e18\n0x368e1c"]
    BB6["Block 6\n0x368e20\n0x368e24"]
    BB7["Block 7\n0x368e28\n0x368e2c"]
    BB8["Block 8\n0x368e30\n0x368e34"]
    BB9["Block 9\n0x368e38\n0x368e3c"]
    BB10["Block 10\n0x368e40\n0x368e50"]
    BB11["Block 11\n0x368e68\n0x368e74"]
    BB12["Block 12\n0x368e54\n0x368e64"]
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
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x368d54 | 0x368df4 | 0 | 2 |
| 1 | 0x368df8 | 0x368dfc | 1 | 1 |
| 2 | 0x368e00 | 0x368e0c | 2 | 1 |
| 3 | 0x368e10 | 0x368e18 | 2 | 2 |
| 4 | 0x368e18 | 0x368e18 | 1 | 1 |
| 5 | 0x368e18 | 0x368e1c | 2 | 2 |
| 6 | 0x368e20 | 0x368e24 | 1 | 2 |
| 7 | 0x368e28 | 0x368e2c | 1 | 1 |
| 8 | 0x368e30 | 0x368e34 | 2 | 2 |
| 9 | 0x368e38 | 0x368e3c | 1 | 1 |
| 10 | 0x368e40 | 0x368e50 | 2 | 2 |
| 11 | 0x368e68 | 0x368e74 | 1 | 0 |
| 12 | 0x368e54 | 0x368e64 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x368d54\n0x368df7"]
    BB1["Block 1\n0x368df8\n0x368dff"]
    BB2["Block 2\n0x368e00\n0x368e0f"]
    BB3["Block 3\n0x368e10\n0x368e1f"]
    BB4["Block 4\n0x368e20\n0x368e27"]
    BB5["Block 5\n0x368e28\n0x368e2f"]
    BB6["Block 6\n0x368e30\n0x368e37"]
    BB7["Block 7\n0x368e38\n0x368e3f"]
    BB8["Block 8\n0x368e40\n0x368e53"]
    BB9["Block 9\n0x368e54\n0x368e67"]
    BB10["Block 10\n0x368e68\n0x368e77"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x368d54 | 0x368df7 | 41 |
| 1 | 0x368df8 | 0x368dff | 2 |
| 2 | 0x368e00 | 0x368e0f | 4 |
| 3 | 0x368e10 | 0x368e1f | 4 |
| 4 | 0x368e20 | 0x368e27 | 2 |
| 5 | 0x368e28 | 0x368e2f | 2 |
| 6 | 0x368e30 | 0x368e37 | 2 |
| 7 | 0x368e38 | 0x368e3f | 2 |
| 8 | 0x368e40 | 0x368e53 | 5 |
| 9 | 0x368e54 | 0x368e67 | 5 |
| 10 | 0x368e68 | 0x368e77 | 4 |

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
| parameter | withShader | RQShader * |
| parameter | mode | RQDrawMode |
| parameter | count | uint |
| parameter | indexOffset | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (unique, 0x10000112, 8) |
| global_write | addr: (unique, 0x1000011a, 8) |
| global_write | addr: (unique, 0x10000122, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000152, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000015a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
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
    RQDrawIndexed["RQDrawIndexed"]
    RQDrawIndexed_caller["RQDrawIndexed"]
    RQDrawIndexed_caller --> RQDrawIndexed
    None_callee[""]
    RQDrawIndexed --->|"indirect"| None_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    RQDrawIndexed -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    RQDrawIndexed -->|"call"| None_callee
    None_callee[""]
    RQDrawIndexed -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    RQDrawIndexed -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    RQDrawIndexed -->|"call"| Process_callee
    Flush_callee["Flush"]
    RQDrawIndexed -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQDrawIndexed` | `—` | `0x3242c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x368d78` | Yes | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x368dfc` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x368e18` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x368e18` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x368e2c` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x368e3c` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x368e64` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943210` | — | — | DATA | No | Yes |
| `0x3242cc` | RQDrawIndexed | — | COMPUTED_CALL | Yes | Yes |
| `0x868668` | — | — | INDIRECTION | No | Yes |
| `0x88e470` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQDrawIndexed | — | WRITE | Yes | Yes |
