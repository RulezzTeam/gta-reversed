# Function: `Delete`

> **Qualified Name:** `RQTexture::Delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x365564` |
| **Signature** | `void Delete(RQTexture * toDelete)` |
| **Return Type** | `void` |
| **Namespace** | `RQTexture` |
| **Class** | `RQTexture` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x365564` .. `0x36567b` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:307
DWARF DIE: b6cd3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x365564
 * Qualified namespace: RQTexture
 * Class / struct (namespace): RQTexture
 * Signature: void Delete(RQTexture * toDelete)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: RQTexture * | RQTexture
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: RenderQueue * | RenderQueue
 */

/* RQES2Texture.cpp:307
   DWARF DIE: b6cd3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQTexture::Delete(RQTexture *toDelete)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_0
                       Unresolved local var: uint i@[???] */
  if (selected[0] == toDelete) {
    selected[0] = (RQTexture *)0x0;
  }
  if (selected[1] == toDelete) {
    selected[1] = (RQTexture *)0x0;
  }
  if (selected[2] == toDelete) {
    selected[2] = (RQTexture *)0x0;
  }
  if (selected[3] == toDelete) {
    selected[3] = (RQTexture *)0x0;
  }
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar5 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqDeleteTexture;
  pcVar5[0] = '\x19';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_2
                       Unresolved local var: ES2Texture * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(RQTexture **)renderQueue->mainWorkPointer = toDelete;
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
| 0 | `0x365564` | **COPY** | `(unique, 0x10000105, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1 | `0x36557c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a2e8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 2 | `0x365580` | **CBRANCH** | `` | `(ram, 0x365588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x365584` | **COPY** | `(ram, 0x99a2e8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x365588` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x36558c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a2f0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 6 | `0x365590` | **CBRANCH** | `` | `(ram, 0x365598, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x365594` | **COPY** | `(ram, 0x99a2f0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x365598` | **MULTIEQUAL** | `(ram, 0x99a2f0, 8)` | `(ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x36559c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a2f8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 10 | `0x3655a0` | **CBRANCH** | `` | `(ram, 0x3655a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3655a4` | **COPY** | `(ram, 0x99a2f8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x3655a8` | **MULTIEQUAL** | `(ram, 0x99a2f8, 8)` | `(ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3655ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a300, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 14 | `0x3655b0` | **CBRANCH** | `` | `(ram, 0x3655b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3655b4` | **COPY** | `(ram, 0x99a300, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x3655b8` | **MULTIEQUAL** | `(ram, 0x99a300, 8)` | `(ram, 0x99a300, 8), (ram, 0x99a300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3655c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x3655c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3655cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x19, 4)` | Store value to memory address |
| 20 | `0x3655cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3655cc` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3655cc` | **INDIRECT** | `(ram, 0x99a2f0, 8)` | `(ram, 0x99a2f0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3655cc` | **INDIRECT** | `(ram, 0x99a2f8, 8)` | `(ram, 0x99a2f8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3655cc` | **INDIRECT** | `(ram, 0x99a300, 8)` | `(ram, 0x99a300, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3655cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3655d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x19, 1)` | Store value to memory address |
| 27 | `0x3655d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3655d0` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3655d0` | **INDIRECT** | `(ram, 0x99a2f0, 8)` | `(ram, 0x99a2f0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3655d0` | **INDIRECT** | `(ram, 0x99a2f8, 8)` | `(ram, 0x99a2f8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3655d0` | **INDIRECT** | `(ram, 0x99a300, 8)` | `(ram, 0x99a300, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3655d0` | **PTRADD** | `(unique, 0x100000e5, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3655d0` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3655d0` | **PTRADD** | `(unique, 0x100000f5, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3655d0` | **PTRADD** | `(unique, 0x100000fd, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3655d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x3655d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x3655d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x3655d4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x3655d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000105, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3655d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3655dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 43 | `0x3655dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3655dc` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3655dc` | **INDIRECT** | `(ram, 0x99a2f0, 8)` | `(ram, 0x99a2f0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3655dc` | **INDIRECT** | `(ram, 0x99a2f8, 8)` | `(ram, 0x99a2f8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3655dc` | **INDIRECT** | `(ram, 0x99a300, 8)` | `(ram, 0x99a300, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3655dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000105, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3655dc` | **COPY** | `(unique, 0x1000010d, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 50 | `0x3655e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x3655e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3655e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011d, 8), (register, 0x4000, 8)` | Store value to memory address |
| 53 | `0x3655e8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3655e8` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3655e8` | **INDIRECT** | `(ram, 0x99a2f0, 8)` | `(ram, 0x99a2f0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3655e8` | **INDIRECT** | `(ram, 0x99a2f8, 8)` | `(ram, 0x99a2f8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3655e8` | **INDIRECT** | `(ram, 0x99a300, 8)` | `(ram, 0x99a300, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3655e8` | **CAST** | `(unique, 0x1000011d, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 59 | `0x3655ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x3655ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010d, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3655f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3655f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 63 | `0x3655f4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3655f4` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3655f4` | **INDIRECT** | `(ram, 0x99a2f0, 8)` | `(ram, 0x99a2f0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3655f4` | **INDIRECT** | `(ram, 0x99a2f8, 8)` | `(ram, 0x99a2f8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3655f4` | **INDIRECT** | `(ram, 0x99a300, 8)` | `(ram, 0x99a300, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3655f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010d, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3655f4` | **COPY** | `(unique, 0x10000115, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 70 | `0x3655fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x3655fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x365600` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x365600` | **CBRANCH** | `` | `(ram, 0x36560c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x365604` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x365604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x365608` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 77 | `0x365608` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x365608` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x365608` | **INDIRECT** | `(ram, 0x99a2f0, 8)` | `(ram, 0x99a2f0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x365608` | **INDIRECT** | `(ram, 0x99a2f8, 8)` | `(ram, 0x99a2f8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x365608` | **INDIRECT** | `(ram, 0x99a300, 8)` | `(ram, 0x99a300, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x36560c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x36560c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x36560c` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x36560c` | **MULTIEQUAL** | `(ram, 0x99a2f0, 8)` | `(ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x36560c` | **MULTIEQUAL** | `(ram, 0x99a2f8, 8)` | `(ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x36560c` | **MULTIEQUAL** | `(ram, 0x99a300, 8)` | `(ram, 0x99a300, 8), (ram, 0x99a300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x36560c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x365610` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x365610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x365614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000115, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x365618` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000125, 8), (unique, 0x1000012d, 8)` | Integer subtraction |
| 93 | `0x365618` | **CAST** | `(unique, 0x10000125, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 94 | `0x365618` | **CAST** | `(unique, 0x1000012d, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 95 | `0x36561c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 96 | `0x36561c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x36561c` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x36561c` | **MULTIEQUAL** | `(ram, 0x99a2f0, 8)` | `(ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x36561c` | **MULTIEQUAL** | `(ram, 0x99a2f8, 8)` | `(ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x36561c` | **MULTIEQUAL** | `(ram, 0x99a300, 8)` | `(ram, 0x99a300, 8), (ram, 0x99a300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x365620` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x365624` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 103 | `0x365624` | **CALLOTHER** | `(unique, 0x10000135, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 104 | `0x365624` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x365624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 106 | `0x365624` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 107 | `0x365624` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x365624` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x365624` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x365624` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x365624` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x365624` | **INDIRECT** | `(ram, 0x99a2f0, 8)` | `(ram, 0x99a2f0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x365624` | **MULTIEQUAL** | `(ram, 0x99a2f0, 8)` | `(ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x365624` | **INDIRECT** | `(ram, 0x99a2f8, 8)` | `(ram, 0x99a2f8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x365624` | **MULTIEQUAL** | `(ram, 0x99a2f8, 8)` | `(ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x365624` | **INDIRECT** | `(ram, 0x99a300, 8)` | `(ram, 0x99a300, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x365624` | **MULTIEQUAL** | `(ram, 0x99a300, 8)` | `(ram, 0x99a300, 8), (ram, 0x99a300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x365624` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000135, 1)` | Type cast without changing bit representation |
| 119 | `0x365628` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 120 | `0x365628` | **CBRANCH** | `` | `(ram, 0x36561c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 121 | `0x36562c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x36562c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000115, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x365630` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 124 | `0x365630` | **CBRANCH** | `` | `(ram, 0x36563c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x365634` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x365634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x365638` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x365638` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x365638` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x365638` | **INDIRECT** | `(ram, 0x99a2f0, 8)` | `(ram, 0x99a2f0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x365638` | **INDIRECT** | `(ram, 0x99a2f8, 8)` | `(ram, 0x99a2f8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x365638` | **INDIRECT** | `(ram, 0x99a300, 8)` | `(ram, 0x99a300, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x36563c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x36563c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x36563c` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x36563c` | **MULTIEQUAL** | `(ram, 0x99a2f0, 8)` | `(ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x36563c` | **MULTIEQUAL** | `(ram, 0x99a2f8, 8)` | `(ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x36563c` | **MULTIEQUAL** | `(ram, 0x99a300, 8)` | `(ram, 0x99a300, 8), (ram, 0x99a300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x36563c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000115, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x365640` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 141 | `0x365640` | **CBRANCH** | `` | `(ram, 0x36564c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 142 | `0x365648` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000115, 8)` | Direct function call |
| 143 | `0x365648` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x365648` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x365648` | **INDIRECT** | `(ram, 0x99a2f0, 8)` | `(ram, 0x99a2f0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x365648` | **INDIRECT** | `(ram, 0x99a2f8, 8)` | `(ram, 0x99a2f8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x365648` | **INDIRECT** | `(ram, 0x99a300, 8)` | `(ram, 0x99a300, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x36564c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x36564c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x36564c` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x36564c` | **MULTIEQUAL** | `(ram, 0x99a2f0, 8)` | `(ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x36564c` | **MULTIEQUAL** | `(ram, 0x99a2f8, 8)` | `(ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x36564c` | **MULTIEQUAL** | `(ram, 0x99a300, 8)` | `(ram, 0x99a300, 8), (ram, 0x99a300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x36564c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x365650` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x365650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x365654` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x36565c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 159 | `0x36565c` | **CBRANCH** | `` | `(ram, 0x365670, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 160 | `0x36566c` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000115, 8)` | Direct function call |
| 161 | `0x36566c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 162 | `0x36566c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x36566c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 164 | `0x36566c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x36566c` | **COPY** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8)` | Direct copy/assignment of a value |
| 166 | `0x36566c` | **INDIRECT** | `(ram, 0x99a2f0, 8)` | `(ram, 0x99a2f0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x36566c` | **COPY** | `(ram, 0x99a2f0, 8)` | `(ram, 0x99a2f0, 8)` | Direct copy/assignment of a value |
| 168 | `0x36566c` | **INDIRECT** | `(ram, 0x99a2f8, 8)` | `(ram, 0x99a2f8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x36566c` | **COPY** | `(ram, 0x99a2f8, 8)` | `(ram, 0x99a2f8, 8)` | Direct copy/assignment of a value |
| 170 | `0x36566c` | **INDIRECT** | `(ram, 0x99a300, 8)` | `(ram, 0x99a300, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x36566c` | **COPY** | `(ram, 0x99a300, 8)` | `(ram, 0x99a300, 8)` | Direct copy/assignment of a value |
| 172 | `0x365678` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 173 | `0x365678` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 174 | `0x365678` | **COPY** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8)` | Direct copy/assignment of a value |
| 175 | `0x365678` | **COPY** | `(ram, 0x99a2f0, 8)` | `(ram, 0x99a2f0, 8)` | Direct copy/assignment of a value |
| 176 | `0x365678` | **COPY** | `(ram, 0x99a2f8, 8)` | `(ram, 0x99a2f8, 8)` | Direct copy/assignment of a value |
| 177 | `0x365678` | **COPY** | `(ram, 0x99a300, 8)` | `(ram, 0x99a300, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toDelete | (register, 0x4000, 8) | ? | — | 25 | 111 | 86 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 161 | 248 | 87 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 154 | 248 | 94 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 159 | 248 | 89 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 157 | 523 | 366 |
| pRVar4 | (unique, 0x10000105, 8) | ? | — | 495 | 517 | 22 |
| pRVar4 | (unique, 0x1000010d, 8) | ? | — | 498 | 518 | 20 |
| pRVar4 | (unique, 0x10000115, 8) | ? | — | 179 | 519 | 340 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 90 | 513 | 423 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 137 | 522 | 385 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 146 | 504 | 358 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toDelete | RQTexture * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x365624 | INT_NOTEQUAL@0x365628 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 41

## Decompiler AST

Nodes: 378 | Edges: 377

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x365564 | — |
| block_1 | BlockNode | B1 | 0x365584 | — |
| block_2 | BlockNode | B2 | 0x365588 | — |
| block_3 | BlockNode | B3 | 0x365594 | — |
| block_4 | BlockNode | B4 | 0x365598 | — |
| block_5 | BlockNode | B5 | 0x3655a4 | — |
| block_6 | BlockNode | B6 | 0x3655a8 | — |
| block_7 | BlockNode | B7 | 0x3655b4 | — |
| block_8 | BlockNode | B8 | 0x3655b8 | — |
| block_9 | BlockNode | B9 | 0x365604 | — |
| block_10 | BlockNode | B10 | 0x36560c | — |
| block_11 | BlockNode | B11 | 0x36561c | — |
| block_12 | BlockNode | B12 | 0x365624 | — |
| block_13 | BlockNode | B13 | 0x365624 | — |
| block_14 | BlockNode | B14 | 0x36562c | — |
| block_15 | BlockNode | B15 | 0x365634 | — |
| block_16 | BlockNode | B16 | 0x36563c | — |
| block_17 | BlockNode | B17 | 0x365644 | — |
| block_18 | BlockNode | B18 | 0x36564c | — |
| block_19 | BlockNode | B19 | 0x365670 | — |
| block_20 | BlockNode | B20 | 0x365660 | — |
| stmt_0 | StmtNode | assignment | 0x365564 | 0 |
| expr_1 | ExprNode | (unique, 0x10000105, 8) (ram, 0x99a238, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36557c | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0x99a2e8, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x365580 | 2 |
| expr_5 | ExprNode | None (ram, 0x365588, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x365584 | 3 |
| expr_7 | ExprNode | (ram, 0x99a2e8, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x365588 | 4 |
| expr_9 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36558c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0x99a2f0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x365590 | 6 |
| expr_13 | ExprNode | None (ram, 0x365598, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x365594 | 7 |
| expr_15 | ExprNode | (ram, 0x99a2f0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x365598 | 8 |
| expr_17 | ExprNode | (ram, 0x99a2f0, 8) (ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36559c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (ram, 0x99a2f8, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3655a0 | 10 |
| expr_21 | ExprNode | None (ram, 0x3655a8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3655a4 | 11 |
| expr_23 | ExprNode | (ram, 0x99a2f8, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3655a8 | 12 |
| expr_25 | ExprNode | (ram, 0x99a2f8, 8) (ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3655ac | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0x99a300, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3655b0 | 14 |
| expr_29 | ExprNode | None (ram, 0x3655b8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3655b4 | 15 |
| expr_31 | ExprNode | (ram, 0x99a300, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3655b8 | 16 |
| expr_33 | ExprNode | (ram, 0x99a300, 8) (ram, 0x99a300, 8), (ram, 0x99a300, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3655c8 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3655c8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3655cc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x19, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3655cc | 20 |
| expr_41 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3655cc | 21 |
| expr_43 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0x5c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3655cc | 22 |
| expr_45 | ExprNode | (ram, 0x99a2f0, 8) (ram, 0x99a2f0, 8), (const, 0x5c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3655cc | 23 |
| expr_47 | ExprNode | (ram, 0x99a2f8, 8) (ram, 0x99a2f8, 8), (const, 0x5c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3655cc | 24 |
| expr_49 | ExprNode | (ram, 0x99a300, 8) (ram, 0x99a300, 8), (const, 0x5c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3655cc | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3655d0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x19, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3655d0 | 27 |
| expr_55 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3655d0 | 28 |
| expr_57 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0x5e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3655d0 | 29 |
| expr_59 | ExprNode | (ram, 0x99a2f0, 8) (ram, 0x99a2f0, 8), (const, 0x5e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3655d0 | 30 |
| expr_61 | ExprNode | (ram, 0x99a2f8, 8) (ram, 0x99a2f8, 8), (const, 0x5e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3655d0 | 31 |
| expr_63 | ExprNode | (ram, 0x99a300, 8) (ram, 0x99a300, 8), (const, 0x5e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3655d0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3655d0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3655d0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3655d0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3655d0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | store | 0x3655d0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | store | 0x3655d0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | load | 0x3655d4 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3655d4 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000105, 8), (const, 0x420, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3655d8 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3655dc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3655dc | 43 |
| expr_87 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x69, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3655dc | 44 |
| expr_89 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0x69, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3655dc | 45 |
| expr_91 | ExprNode | (ram, 0x99a2f0, 8) (ram, 0x99a2f0, 8), (const, 0x69, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3655dc | 46 |
| expr_93 | ExprNode | (ram, 0x99a2f8, 8) (ram, 0x99a2f8, 8), (const, 0x69, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3655dc | 47 |
| expr_95 | ExprNode | (ram, 0x99a300, 8) (ram, 0x99a300, 8), (const, 0x69, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3655dc | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000105, 8), (const, 0x420, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3655dc | 49 |
| expr_99 | ExprNode | (unique, 0x1000010d, 8) (ram, 0x99a238, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3655e4 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3655e4 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3655e8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011d, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3655e8 | 53 |
| expr_107 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3655e8 | 54 |
| expr_109 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0x6f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3655e8 | 55 |
| expr_111 | ExprNode | (ram, 0x99a2f0, 8) (ram, 0x99a2f0, 8), (const, 0x6f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3655e8 | 56 |
| expr_113 | ExprNode | (ram, 0x99a2f8, 8) (ram, 0x99a2f8, 8), (const, 0x6f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3655e8 | 57 |
| expr_115 | ExprNode | (ram, 0x99a300, 8) (ram, 0x99a300, 8), (const, 0x6f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3655e8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4050, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3655ec | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3655ec | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010d, 8), (const, 0x420, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3655f0 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | store | 0x3655f4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3655f4 | 63 |
| expr_127 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3655f4 | 64 |
| expr_129 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0x7a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3655f4 | 65 |
| expr_131 | ExprNode | (ram, 0x99a2f0, 8) (ram, 0x99a2f0, 8), (const, 0x7a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3655f4 | 66 |
| expr_133 | ExprNode | (ram, 0x99a2f8, 8) (ram, 0x99a2f8, 8), (const, 0x7a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3655f4 | 67 |
| expr_135 | ExprNode | (ram, 0x99a300, 8) (ram, 0x99a300, 8), (const, 0x7a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3655f4 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010d, 8), (const, 0x420, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3655f4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000115, 8) (ram, 0x99a238, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3655fc | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3655fc | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x365600 | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x365600 | 73 |
| expr_147 | ExprNode | None (ram, 0x36560c, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | load | 0x365604 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x365604 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_152 | StmtNode | call | 0x365608 | 76 |
| expr_153 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x365608 | 77 |
| expr_155 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x85, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x365608 | 78 |
| expr_157 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0x85, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x365608 | 79 |
| expr_159 | ExprNode | (ram, 0x99a2f0, 8) (ram, 0x99a2f0, 8), (const, 0x85, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x365608 | 80 |
| expr_161 | ExprNode | (ram, 0x99a2f8, 8) (ram, 0x99a2f8, 8), (const, 0x85, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x365608 | 81 |
| expr_163 | ExprNode | (ram, 0x99a300, 8) (ram, 0x99a300, 8), (const, 0x85, 4) | — | — |
| stmt_164 | StmtNode | load | 0x36560c | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x36560c | 83 |
| expr_167 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x36560c | 84 |
| expr_169 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x36560c | 85 |
| expr_171 | ExprNode | (ram, 0x99a2f0, 8) (ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x36560c | 86 |
| expr_173 | ExprNode | (ram, 0x99a2f8, 8) (ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x36560c | 87 |
| expr_175 | ExprNode | (ram, 0x99a300, 8) (ram, 0x99a300, 8), (ram, 0x99a300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x36560c | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x420, 8) | — | — |
| stmt_178 | StmtNode | load | 0x365610 | 89 |
| expr_179 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x365610 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x418, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x365614 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000115, 8), (const, 0x418, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x365618 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (unique, 0x10000125, 8), (unique, 0x1000012d, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x365618 | 93 |
| expr_187 | ExprNode | (unique, 0x10000125, 8) (register, 0x4048, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x365618 | 94 |
| expr_189 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4050, 8) | — | — |
| stmt_190 | StmtNode | load | 0x36561c | 95 |
| expr_191 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x36561c | 96 |
| expr_193 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x36561c | 97 |
| expr_195 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x36561c | 98 |
| expr_197 | ExprNode | (ram, 0x99a2f0, 8) (ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x36561c | 99 |
| expr_199 | ExprNode | (ram, 0x99a2f8, 8) (ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x36561c | 100 |
| expr_201 | ExprNode | (ram, 0x99a300, 8) (ram, 0x99a300, 8), (ram, 0x99a300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x365620 | 101 |
| expr_203 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_204 | StmtNode | assignment | 0x365624 | 102 |
| expr_205 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | call | 0x365624 | 103 |
| expr_207 | ExprNode | (unique, 0x10000135, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x365624 | 104 |
| expr_209 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_210 | StmtNode | store | 0x365624 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_212 | StmtNode | call | 0x365624 | 106 |
| expr_213 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x365624 | 107 |
| expr_215 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x365624 | 108 |
| expr_217 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x9e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x365624 | 109 |
| expr_219 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x365624 | 110 |
| expr_221 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0x9e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x365624 | 111 |
| expr_223 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x365624 | 112 |
| expr_225 | ExprNode | (ram, 0x99a2f0, 8) (ram, 0x99a2f0, 8), (const, 0x9e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x365624 | 113 |
| expr_227 | ExprNode | (ram, 0x99a2f0, 8) (ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x365624 | 114 |
| expr_229 | ExprNode | (ram, 0x99a2f8, 8) (ram, 0x99a2f8, 8), (const, 0x9e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x365624 | 115 |
| expr_231 | ExprNode | (ram, 0x99a2f8, 8) (ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x365624 | 116 |
| expr_233 | ExprNode | (ram, 0x99a300, 8) (ram, 0x99a300, 8), (const, 0x9e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x365624 | 117 |
| expr_235 | ExprNode | (ram, 0x99a300, 8) (ram, 0x99a300, 8), (ram, 0x99a300, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x365624 | 118 |
| expr_237 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000135, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x365628 | 119 |
| expr_239 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x365628 | 120 |
| expr_241 | ExprNode | None (ram, 0x36561c, 1), (unique, 0x31300, 1) | — | — |
| stmt_242 | StmtNode | load | 0x36562c | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x36562c | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000115, 8), (const, 0x3e9, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x365630 | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x365630 | 124 |
| expr_249 | ExprNode | None (ram, 0x36563c, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | load | 0x365634 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x365634 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x3f0, 8) | — | — |
| stmt_254 | StmtNode | call | 0x365638 | 127 |
| expr_255 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x365638 | 128 |
| expr_257 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xab, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x365638 | 129 |
| expr_259 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0xab, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x365638 | 130 |
| expr_261 | ExprNode | (ram, 0x99a2f0, 8) (ram, 0x99a2f0, 8), (const, 0xab, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x365638 | 131 |
| expr_263 | ExprNode | (ram, 0x99a2f8, 8) (ram, 0x99a2f8, 8), (const, 0xab, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x365638 | 132 |
| expr_265 | ExprNode | (ram, 0x99a300, 8) (ram, 0x99a300, 8), (const, 0xab, 4) | — | — |
| stmt_266 | StmtNode | load | 0x36563c | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x36563c | 134 |
| expr_269 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x36563c | 135 |
| expr_271 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x36563c | 136 |
| expr_273 | ExprNode | (ram, 0x99a2f0, 8) (ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x36563c | 137 |
| expr_275 | ExprNode | (ram, 0x99a2f8, 8) (ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x36563c | 138 |
| expr_277 | ExprNode | (ram, 0x99a300, 8) (ram, 0x99a300, 8), (ram, 0x99a300, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x36563c | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000115, 8), (const, 0x3e8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x365640 | 140 |
| expr_281 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x365640 | 141 |
| expr_283 | ExprNode | None (ram, 0x36564c, 1), (unique, 0x31300, 1) | — | — |
| stmt_284 | StmtNode | call | 0x365648 | 142 |
| expr_285 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000115, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x365648 | 143 |
| expr_287 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb3, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x365648 | 144 |
| expr_289 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0xb3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x365648 | 145 |
| expr_291 | ExprNode | (ram, 0x99a2f0, 8) (ram, 0x99a2f0, 8), (const, 0xb3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x365648 | 146 |
| expr_293 | ExprNode | (ram, 0x99a2f8, 8) (ram, 0x99a2f8, 8), (const, 0xb3, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x365648 | 147 |
| expr_295 | ExprNode | (ram, 0x99a300, 8) (ram, 0x99a300, 8), (const, 0xb3, 4) | — | — |
| stmt_296 | StmtNode | load | 0x36564c | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x36564c | 149 |
| expr_299 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x36564c | 150 |
| expr_301 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x36564c | 151 |
| expr_303 | ExprNode | (ram, 0x99a2f0, 8) (ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x36564c | 152 |
| expr_305 | ExprNode | (ram, 0x99a2f8, 8) (ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x36564c | 153 |
| expr_307 | ExprNode | (ram, 0x99a300, 8) (ram, 0x99a300, 8), (ram, 0x99a300, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x36564c | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x418, 8) | — | — |
| stmt_310 | StmtNode | load | 0x365650 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x365650 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x400, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x365654 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x36565c | 158 |
| expr_317 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x36565c | 159 |
| expr_319 | ExprNode | None (ram, 0x365670, 1), (unique, 0x2000, 1) | — | — |
| stmt_320 | StmtNode | call | 0x36566c | 160 |
| expr_321 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000115, 8) | — | — |
| stmt_322 | StmtNode | return | 0x36566c | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x36566c | 162 |
| expr_325 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd5, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x36566c | 163 |
| expr_327 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x36566c | 164 |
| expr_329 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0xd5, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x36566c | 165 |
| expr_331 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x36566c | 166 |
| expr_333 | ExprNode | (ram, 0x99a2f0, 8) (ram, 0x99a2f0, 8), (const, 0xd5, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x36566c | 167 |
| expr_335 | ExprNode | (ram, 0x99a2f0, 8) (ram, 0x99a2f0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x36566c | 168 |
| expr_337 | ExprNode | (ram, 0x99a2f8, 8) (ram, 0x99a2f8, 8), (const, 0xd5, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x36566c | 169 |
| expr_339 | ExprNode | (ram, 0x99a2f8, 8) (ram, 0x99a2f8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x36566c | 170 |
| expr_341 | ExprNode | (ram, 0x99a300, 8) (ram, 0x99a300, 8), (const, 0xd5, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x36566c | 171 |
| expr_343 | ExprNode | (ram, 0x99a300, 8) (ram, 0x99a300, 8) | — | — |
| stmt_344 | StmtNode | return | 0x365678 | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x365678 | 173 |
| expr_347 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x365678 | 174 |
| expr_349 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x365678 | 175 |
| expr_351 | ExprNode | (ram, 0x99a2f0, 8) (ram, 0x99a2f0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x365678 | 176 |
| expr_353 | ExprNode | (ram, 0x99a2f8, 8) (ram, 0x99a2f8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x365678 | 177 |
| expr_355 | ExprNode | (ram, 0x99a300, 8) (ram, 0x99a300, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x365564 | (unique, 0x10000105, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000105, 8) | (ram, 0x99a238, 8) | inferred |
| 1 | 0x36557c | (register, 0x108, 1) = int_equal((ram, 0x99a2e8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x99a2e8, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x365580 | if ((register, 0x108, 1)) goto (ram, 0x365588, 1) |  | (ram, 0x365588, 1), (register, 0x108, 1) | inferred |
| 3 | 0x365584 | (ram, 0x99a2e8, 8) = copy((const, 0x0, 8)) | (ram, 0x99a2e8, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x365588 | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 5 | 0x36558c | (register, 0x108, 1) = int_equal((ram, 0x99a2f0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x99a2f0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x365590 | if ((register, 0x108, 1)) goto (ram, 0x365598, 1) |  | (ram, 0x365598, 1), (register, 0x108, 1) | inferred |
| 7 | 0x365594 | (ram, 0x99a2f0, 8) = copy((const, 0x0, 8)) | (ram, 0x99a2f0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x365598 | (ram, 0x99a2f0, 8) = phi((ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8)) | (ram, 0x99a2f0, 8) | (ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8) | inferred |
| 9 | 0x36559c | (register, 0x108, 1) = int_equal((ram, 0x99a2f8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x99a2f8, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x3655a0 | if ((register, 0x108, 1)) goto (ram, 0x3655a8, 1) |  | (ram, 0x3655a8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3655a4 | (ram, 0x99a2f8, 8) = copy((const, 0x0, 8)) | (ram, 0x99a2f8, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x3655a8 | (ram, 0x99a2f8, 8) = phi((ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8)) | (ram, 0x99a2f8, 8) | (ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8) | inferred |
| 13 | 0x3655ac | (register, 0x108, 1) = int_equal((ram, 0x99a300, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x99a300, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x3655b0 | if ((register, 0x108, 1)) goto (ram, 0x3655b8, 1) |  | (ram, 0x3655b8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3655b4 | (ram, 0x99a300, 8) = copy((const, 0x0, 8)) | (ram, 0x99a300, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x3655b8 | (ram, 0x99a300, 8) = phi((ram, 0x99a300, 8), (ram, 0x99a300, 8)) | (ram, 0x99a300, 8) | (ram, 0x99a300, 8), (ram, 0x99a300, 8) | inferred |
| 17 | 0x3655c8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x3655c8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 19 | 0x3655cc | *((unique, 0xc000, 8)) = (const, 0x19, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x19, 4) | exact |
| 20 | 0x3655cc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5c, 4) | inferred |
| 21 | 0x3655cc | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x5c, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x5c, 4) | inferred |
| 22 | 0x3655cc | (ram, 0x99a2f0, 8) = indirect((ram, 0x99a2f0, 8), (const, 0x5c, 4)) | (ram, 0x99a2f0, 8) | (ram, 0x99a2f0, 8), (const, 0x5c, 4) | inferred |
| 23 | 0x3655cc | (ram, 0x99a2f8, 8) = indirect((ram, 0x99a2f8, 8), (const, 0x5c, 4)) | (ram, 0x99a2f8, 8) | (ram, 0x99a2f8, 8), (const, 0x5c, 4) | inferred |
| 24 | 0x3655cc | (ram, 0x99a300, 8) = indirect((ram, 0x99a300, 8), (const, 0x5c, 4)) | (ram, 0x99a300, 8) | (ram, 0x99a300, 8), (const, 0x5c, 4) | inferred |
| 25 | 0x3655cc | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 26 | 0x3655d0 | *((unique, 0x100000e5, 8)) = (const, 0x19, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x19, 1) | exact |
| 27 | 0x3655d0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5e, 4) | inferred |
| 28 | 0x3655d0 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x5e, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x5e, 4) | inferred |
| 29 | 0x3655d0 | (ram, 0x99a2f0, 8) = indirect((ram, 0x99a2f0, 8), (const, 0x5e, 4)) | (ram, 0x99a2f0, 8) | (ram, 0x99a2f0, 8), (const, 0x5e, 4) | inferred |
| 30 | 0x3655d0 | (ram, 0x99a2f8, 8) = indirect((ram, 0x99a2f8, 8), (const, 0x5e, 4)) | (ram, 0x99a2f8, 8) | (ram, 0x99a2f8, 8), (const, 0x5e, 4) | inferred |
| 31 | 0x3655d0 | (ram, 0x99a300, 8) = indirect((ram, 0x99a300, 8), (const, 0x5e, 4)) | (ram, 0x99a300, 8) | (ram, 0x99a300, 8), (const, 0x5e, 4) | inferred |
| 32 | 0x3655d0 | (unique, 0x100000e5, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000e5, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 33 | 0x3655d0 | (unique, 0x100000ed, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000ed, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3655d0 | (unique, 0x100000f5, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100000f5, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 35 | 0x3655d0 | (unique, 0x100000fd, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100000fd, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 36 | 0x3655d0 | *((unique, 0x100000ed, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 1) | exact |
| 37 | 0x3655d0 | *((unique, 0x100000f5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 1) | exact |
| 38 | 0x3655d0 | *((unique, 0x100000fd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 1) | exact |
| 39 | 0x3655d4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x3655d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000105, 8), (const, 0x420, 8) | inferred |
| 41 | 0x3655d8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 42 | 0x3655dc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 43 | 0x3655dc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x69, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x69, 4) | inferred |
| 44 | 0x3655dc | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x69, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x69, 4) | inferred |
| 45 | 0x3655dc | (ram, 0x99a2f0, 8) = indirect((ram, 0x99a2f0, 8), (const, 0x69, 4)) | (ram, 0x99a2f0, 8) | (ram, 0x99a2f0, 8), (const, 0x69, 4) | inferred |
| 46 | 0x3655dc | (ram, 0x99a2f8, 8) = indirect((ram, 0x99a2f8, 8), (const, 0x69, 4)) | (ram, 0x99a2f8, 8) | (ram, 0x99a2f8, 8), (const, 0x69, 4) | inferred |
| 47 | 0x3655dc | (ram, 0x99a300, 8) = indirect((ram, 0x99a300, 8), (const, 0x69, 4)) | (ram, 0x99a300, 8) | (ram, 0x99a300, 8), (const, 0x69, 4) | inferred |
| 48 | 0x3655dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000105, 8), (const, 0x420, 8) | inferred |
| 49 | 0x3655dc | (unique, 0x1000010d, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000010d, 8) | (ram, 0x99a238, 8) | inferred |
| 50 | 0x3655e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x3655e4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 52 | 0x3655e8 | *((unique, 0x1000011d, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011d, 8), (register, 0x4000, 8) | exact |
| 53 | 0x3655e8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6f, 4) | inferred |
| 54 | 0x3655e8 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x6f, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x6f, 4) | inferred |
| 55 | 0x3655e8 | (ram, 0x99a2f0, 8) = indirect((ram, 0x99a2f0, 8), (const, 0x6f, 4)) | (ram, 0x99a2f0, 8) | (ram, 0x99a2f0, 8), (const, 0x6f, 4) | inferred |
| 56 | 0x3655e8 | (ram, 0x99a2f8, 8) = indirect((ram, 0x99a2f8, 8), (const, 0x6f, 4)) | (ram, 0x99a2f8, 8) | (ram, 0x99a2f8, 8), (const, 0x6f, 4) | inferred |
| 57 | 0x3655e8 | (ram, 0x99a300, 8) = indirect((ram, 0x99a300, 8), (const, 0x6f, 4)) | (ram, 0x99a300, 8) | (ram, 0x99a300, 8), (const, 0x6f, 4) | inferred |
| 58 | 0x3655e8 | (unique, 0x1000011d, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000011d, 8) | (register, 0x4050, 8) | inferred |
| 59 | 0x3655ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x3655ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010d, 8), (const, 0x420, 8) | inferred |
| 61 | 0x3655f0 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3655f4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 63 | 0x3655f4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7a, 4) | inferred |
| 64 | 0x3655f4 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x7a, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x7a, 4) | inferred |
| 65 | 0x3655f4 | (ram, 0x99a2f0, 8) = indirect((ram, 0x99a2f0, 8), (const, 0x7a, 4)) | (ram, 0x99a2f0, 8) | (ram, 0x99a2f0, 8), (const, 0x7a, 4) | inferred |
| 66 | 0x3655f4 | (ram, 0x99a2f8, 8) = indirect((ram, 0x99a2f8, 8), (const, 0x7a, 4)) | (ram, 0x99a2f8, 8) | (ram, 0x99a2f8, 8), (const, 0x7a, 4) | inferred |
| 67 | 0x3655f4 | (ram, 0x99a300, 8) = indirect((ram, 0x99a300, 8), (const, 0x7a, 4)) | (ram, 0x99a300, 8) | (ram, 0x99a300, 8), (const, 0x7a, 4) | inferred |
| 68 | 0x3655f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010d, 8), (const, 0x420, 8) | inferred |
| 69 | 0x3655f4 | (unique, 0x10000115, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000115, 8) | (ram, 0x99a238, 8) | inferred |
| 70 | 0x3655fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x3655fc | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 72 | 0x365600 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 73 | 0x365600 | if ((unique, 0x31500, 1)) goto (ram, 0x36560c, 1) |  | (ram, 0x36560c, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x365604 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x365604 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 76 | 0x365608 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x365608 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x85, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x85, 4) | inferred |
| 78 | 0x365608 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x85, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x85, 4) | inferred |
| 79 | 0x365608 | (ram, 0x99a2f0, 8) = indirect((ram, 0x99a2f0, 8), (const, 0x85, 4)) | (ram, 0x99a2f0, 8) | (ram, 0x99a2f0, 8), (const, 0x85, 4) | inferred |
| 80 | 0x365608 | (ram, 0x99a2f8, 8) = indirect((ram, 0x99a2f8, 8), (const, 0x85, 4)) | (ram, 0x99a2f8, 8) | (ram, 0x99a2f8, 8), (const, 0x85, 4) | inferred |
| 81 | 0x365608 | (ram, 0x99a300, 8) = indirect((ram, 0x99a300, 8), (const, 0x85, 4)) | (ram, 0x99a300, 8) | (ram, 0x99a300, 8), (const, 0x85, 4) | inferred |
| 82 | 0x36560c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x36560c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 84 | 0x36560c | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 85 | 0x36560c | (ram, 0x99a2f0, 8) = phi((ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8)) | (ram, 0x99a2f0, 8) | (ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8) | inferred |
| 86 | 0x36560c | (ram, 0x99a2f8, 8) = phi((ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8)) | (ram, 0x99a2f8, 8) | (ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8) | inferred |
| 87 | 0x36560c | (ram, 0x99a300, 8) = phi((ram, 0x99a300, 8), (ram, 0x99a300, 8)) | (ram, 0x99a300, 8) | (ram, 0x99a300, 8), (ram, 0x99a300, 8) | inferred |
| 88 | 0x36560c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x420, 8) | inferred |
| 89 | 0x365610 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x365610 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x418, 8) | inferred |
| 91 | 0x365614 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000115, 8), (const, 0x418, 8) | inferred |
| 92 | 0x365618 | (register, 0x4048, 8) = (unique, 0x10000125, 8) - (unique, 0x1000012d, 8) | (register, 0x4048, 8) | (unique, 0x10000125, 8), (unique, 0x1000012d, 8) | exact |
| 93 | 0x365618 | (unique, 0x10000125, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000125, 8) | (register, 0x4048, 8) | inferred |
| 94 | 0x365618 | (unique, 0x1000012d, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000012d, 8) | (register, 0x4050, 8) | inferred |
| 95 | 0x36561c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 96 | 0x36561c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 97 | 0x36561c | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 98 | 0x36561c | (ram, 0x99a2f0, 8) = phi((ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8)) | (ram, 0x99a2f0, 8) | (ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8) | inferred |
| 99 | 0x36561c | (ram, 0x99a2f8, 8) = phi((ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8)) | (ram, 0x99a2f8, 8) | (ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8) | inferred |
| 100 | 0x36561c | (ram, 0x99a300, 8) = phi((ram, 0x99a300, 8), (ram, 0x99a300, 8)) | (ram, 0x99a300, 8) | (ram, 0x99a300, 8), (ram, 0x99a300, 8) | inferred |
| 101 | 0x365620 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 102 | 0x365624 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 103 | 0x365624 | (unique, 0x10000135, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000135, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 104 | 0x365624 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 105 | 0x365624 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 106 | 0x365624 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 107 | 0x365624 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 108 | 0x365624 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x9e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x9e, 4) | inferred |
| 109 | 0x365624 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 110 | 0x365624 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x9e, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x9e, 4) | inferred |
| 111 | 0x365624 | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 112 | 0x365624 | (ram, 0x99a2f0, 8) = indirect((ram, 0x99a2f0, 8), (const, 0x9e, 4)) | (ram, 0x99a2f0, 8) | (ram, 0x99a2f0, 8), (const, 0x9e, 4) | inferred |
| 113 | 0x365624 | (ram, 0x99a2f0, 8) = phi((ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8)) | (ram, 0x99a2f0, 8) | (ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8) | inferred |
| 114 | 0x365624 | (ram, 0x99a2f8, 8) = indirect((ram, 0x99a2f8, 8), (const, 0x9e, 4)) | (ram, 0x99a2f8, 8) | (ram, 0x99a2f8, 8), (const, 0x9e, 4) | inferred |
| 115 | 0x365624 | (ram, 0x99a2f8, 8) = phi((ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8)) | (ram, 0x99a2f8, 8) | (ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8) | inferred |
| 116 | 0x365624 | (ram, 0x99a300, 8) = indirect((ram, 0x99a300, 8), (const, 0x9e, 4)) | (ram, 0x99a300, 8) | (ram, 0x99a300, 8), (const, 0x9e, 4) | inferred |
| 117 | 0x365624 | (ram, 0x99a300, 8) = phi((ram, 0x99a300, 8), (ram, 0x99a300, 8)) | (ram, 0x99a300, 8) | (ram, 0x99a300, 8), (ram, 0x99a300, 8) | inferred |
| 118 | 0x365624 | (unique, 0x71b00, 1) = cast((unique, 0x10000135, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000135, 1) | inferred |
| 119 | 0x365628 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 120 | 0x365628 | if ((unique, 0x31300, 1)) goto (ram, 0x36561c, 1) |  | (ram, 0x36561c, 1), (unique, 0x31300, 1) | inferred |
| 121 | 0x36562c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x36562c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000115, 8), (const, 0x3e9, 8) | inferred |
| 123 | 0x365630 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 124 | 0x365630 | if ((unique, 0x31500, 1)) goto (ram, 0x36563c, 1) |  | (ram, 0x36563c, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x365634 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x365634 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x3f0, 8) | inferred |
| 127 | 0x365638 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x365638 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xab, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xab, 4) | inferred |
| 129 | 0x365638 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0xab, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0xab, 4) | inferred |
| 130 | 0x365638 | (ram, 0x99a2f0, 8) = indirect((ram, 0x99a2f0, 8), (const, 0xab, 4)) | (ram, 0x99a2f0, 8) | (ram, 0x99a2f0, 8), (const, 0xab, 4) | inferred |
| 131 | 0x365638 | (ram, 0x99a2f8, 8) = indirect((ram, 0x99a2f8, 8), (const, 0xab, 4)) | (ram, 0x99a2f8, 8) | (ram, 0x99a2f8, 8), (const, 0xab, 4) | inferred |
| 132 | 0x365638 | (ram, 0x99a300, 8) = indirect((ram, 0x99a300, 8), (const, 0xab, 4)) | (ram, 0x99a300, 8) | (ram, 0x99a300, 8), (const, 0xab, 4) | inferred |
| 133 | 0x36563c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x36563c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 135 | 0x36563c | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 136 | 0x36563c | (ram, 0x99a2f0, 8) = phi((ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8)) | (ram, 0x99a2f0, 8) | (ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8) | inferred |
| 137 | 0x36563c | (ram, 0x99a2f8, 8) = phi((ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8)) | (ram, 0x99a2f8, 8) | (ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8) | inferred |
| 138 | 0x36563c | (ram, 0x99a300, 8) = phi((ram, 0x99a300, 8), (ram, 0x99a300, 8)) | (ram, 0x99a300, 8) | (ram, 0x99a300, 8), (ram, 0x99a300, 8) | inferred |
| 139 | 0x36563c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000115, 8), (const, 0x3e8, 8) | inferred |
| 140 | 0x365640 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 141 | 0x365640 | if ((unique, 0x31300, 1)) goto (ram, 0x36564c, 1) |  | (ram, 0x36564c, 1), (unique, 0x31300, 1) | inferred |
| 142 | 0x365648 | (ram, 0x32a5a0, 8)((unique, 0x10000115, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000115, 8) | inferred |
| 143 | 0x365648 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb3, 4) | inferred |
| 144 | 0x365648 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0xb3, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0xb3, 4) | inferred |
| 145 | 0x365648 | (ram, 0x99a2f0, 8) = indirect((ram, 0x99a2f0, 8), (const, 0xb3, 4)) | (ram, 0x99a2f0, 8) | (ram, 0x99a2f0, 8), (const, 0xb3, 4) | inferred |
| 146 | 0x365648 | (ram, 0x99a2f8, 8) = indirect((ram, 0x99a2f8, 8), (const, 0xb3, 4)) | (ram, 0x99a2f8, 8) | (ram, 0x99a2f8, 8), (const, 0xb3, 4) | inferred |
| 147 | 0x365648 | (ram, 0x99a300, 8) = indirect((ram, 0x99a300, 8), (const, 0xb3, 4)) | (ram, 0x99a300, 8) | (ram, 0x99a300, 8), (const, 0xb3, 4) | inferred |
| 148 | 0x36564c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x36564c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 150 | 0x36564c | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 151 | 0x36564c | (ram, 0x99a2f0, 8) = phi((ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8)) | (ram, 0x99a2f0, 8) | (ram, 0x99a2f0, 8), (ram, 0x99a2f0, 8) | inferred |
| 152 | 0x36564c | (ram, 0x99a2f8, 8) = phi((ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8)) | (ram, 0x99a2f8, 8) | (ram, 0x99a2f8, 8), (ram, 0x99a2f8, 8) | inferred |
| 153 | 0x36564c | (ram, 0x99a300, 8) = phi((ram, 0x99a300, 8), (ram, 0x99a300, 8)) | (ram, 0x99a300, 8) | (ram, 0x99a300, 8), (ram, 0x99a300, 8) | inferred |
| 154 | 0x36564c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x418, 8) | inferred |
| 155 | 0x365650 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x365650 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x400, 8) | inferred |
| 157 | 0x365654 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 158 | 0x36565c | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 159 | 0x36565c | if ((unique, 0x2000, 1)) goto (ram, 0x365670, 1) |  | (ram, 0x365670, 1), (unique, 0x2000, 1) | inferred |
| 160 | 0x36566c | (ram, 0x331790, 8)((unique, 0x10000115, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000115, 8) | inferred |
| 161 | 0x36566c | return  |  | (const, 0x0, 8) | inferred |
| 162 | 0x36566c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd5, 4) | inferred |
| 163 | 0x36566c | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 164 | 0x36566c | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0xd5, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0xd5, 4) | inferred |
| 165 | 0x36566c | (ram, 0x99a2e8, 8) = copy((ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8) | inferred |
| 166 | 0x36566c | (ram, 0x99a2f0, 8) = indirect((ram, 0x99a2f0, 8), (const, 0xd5, 4)) | (ram, 0x99a2f0, 8) | (ram, 0x99a2f0, 8), (const, 0xd5, 4) | inferred |
| 167 | 0x36566c | (ram, 0x99a2f0, 8) = copy((ram, 0x99a2f0, 8)) | (ram, 0x99a2f0, 8) | (ram, 0x99a2f0, 8) | inferred |
| 168 | 0x36566c | (ram, 0x99a2f8, 8) = indirect((ram, 0x99a2f8, 8), (const, 0xd5, 4)) | (ram, 0x99a2f8, 8) | (ram, 0x99a2f8, 8), (const, 0xd5, 4) | inferred |
| 169 | 0x36566c | (ram, 0x99a2f8, 8) = copy((ram, 0x99a2f8, 8)) | (ram, 0x99a2f8, 8) | (ram, 0x99a2f8, 8) | inferred |
| 170 | 0x36566c | (ram, 0x99a300, 8) = indirect((ram, 0x99a300, 8), (const, 0xd5, 4)) | (ram, 0x99a300, 8) | (ram, 0x99a300, 8), (const, 0xd5, 4) | inferred |
| 171 | 0x36566c | (ram, 0x99a300, 8) = copy((ram, 0x99a300, 8)) | (ram, 0x99a300, 8) | (ram, 0x99a300, 8) | inferred |
| 172 | 0x365678 | return  |  | (const, 0x0, 8) | inferred |
| 173 | 0x365678 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 174 | 0x365678 | (ram, 0x99a2e8, 8) = copy((ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8) | inferred |
| 175 | 0x365678 | (ram, 0x99a2f0, 8) = copy((ram, 0x99a2f0, 8)) | (ram, 0x99a2f0, 8) | (ram, 0x99a2f0, 8) | inferred |
| 176 | 0x365678 | (ram, 0x99a2f8, 8) = copy((ram, 0x99a2f8, 8)) | (ram, 0x99a2f8, 8) | (ram, 0x99a2f8, 8) | inferred |
| 177 | 0x365678 | (ram, 0x99a300, 8) = copy((ram, 0x99a300, 8)) | (ram, 0x99a300, 8) | (ram, 0x99a300, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x365564\n0x365580"]
    BB1["Block 1\n0x365584\n0x365584"]
    BB2["Block 2\n0x365588\n0x365590"]
    BB3["Block 3\n0x365594\n0x365594"]
    BB4["Block 4\n0x365598\n0x3655a0"]
    BB5["Block 5\n0x3655a4\n0x3655a4"]
    BB6["Block 6\n0x3655a8\n0x3655b0"]
    BB7["Block 7\n0x3655b4\n0x3655b4"]
    BB8["Block 8\n0x3655b8\n0x365600"]
    BB9["Block 9\n0x365604\n0x365608"]
    BB10["Block 10\n0x36560c\n0x365618"]
    BB11["Block 11\n0x36561c\n0x365624"]
    BB12["Block 12\n0x365624\n0x365624"]
    BB13["Block 13\n0x365624\n0x365628"]
    BB14["Block 14\n0x36562c\n0x365630"]
    BB15["Block 15\n0x365634\n0x365638"]
    BB16["Block 16\n0x36563c\n0x365640"]
    BB17["Block 17\n0x365644\n0x365648"]
    BB18["Block 18\n0x36564c\n0x36565c"]
    BB19["Block 19\n0x365670\n0x365678"]
    BB20["Block 20\n0x365660\n0x36566c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x365564 | 0x365580 | 0 | 2 |
| 1 | 0x365584 | 0x365584 | 1 | 1 |
| 2 | 0x365588 | 0x365590 | 2 | 2 |
| 3 | 0x365594 | 0x365594 | 1 | 1 |
| 4 | 0x365598 | 0x3655a0 | 2 | 2 |
| 5 | 0x3655a4 | 0x3655a4 | 1 | 1 |
| 6 | 0x3655a8 | 0x3655b0 | 2 | 2 |
| 7 | 0x3655b4 | 0x3655b4 | 1 | 1 |
| 8 | 0x3655b8 | 0x365600 | 2 | 2 |
| 9 | 0x365604 | 0x365608 | 1 | 1 |
| 10 | 0x36560c | 0x365618 | 2 | 1 |
| 11 | 0x36561c | 0x365624 | 2 | 2 |
| 12 | 0x365624 | 0x365624 | 1 | 1 |
| 13 | 0x365624 | 0x365628 | 2 | 2 |
| 14 | 0x36562c | 0x365630 | 1 | 2 |
| 15 | 0x365634 | 0x365638 | 1 | 1 |
| 16 | 0x36563c | 0x365640 | 2 | 2 |
| 17 | 0x365644 | 0x365648 | 1 | 1 |
| 18 | 0x36564c | 0x36565c | 2 | 2 |
| 19 | 0x365670 | 0x365678 | 1 | 0 |
| 20 | 0x365660 | 0x36566c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x365564\n0x365583"]
    BB1["Block 1\n0x365584\n0x365587"]
    BB2["Block 2\n0x365588\n0x365593"]
    BB3["Block 3\n0x365594\n0x365597"]
    BB4["Block 4\n0x365598\n0x3655a3"]
    BB5["Block 5\n0x3655a4\n0x3655a7"]
    BB6["Block 6\n0x3655a8\n0x3655b3"]
    BB7["Block 7\n0x3655b4\n0x3655b7"]
    BB8["Block 8\n0x3655b8\n0x365603"]
    BB9["Block 9\n0x365604\n0x36560b"]
    BB10["Block 10\n0x36560c\n0x36561b"]
    BB11["Block 11\n0x36561c\n0x36562b"]
    BB12["Block 12\n0x36562c\n0x365633"]
    BB13["Block 13\n0x365634\n0x36563b"]
    BB14["Block 14\n0x36563c\n0x365643"]
    BB15["Block 15\n0x365644\n0x36564b"]
    BB16["Block 16\n0x36564c\n0x36565f"]
    BB17["Block 17\n0x365660\n0x36566f"]
    BB18["Block 18\n0x365670\n0x36567b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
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
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x365564 | 0x365583 | 8 |
| 1 | 0x365584 | 0x365587 | 1 |
| 2 | 0x365588 | 0x365593 | 3 |
| 3 | 0x365594 | 0x365597 | 1 |
| 4 | 0x365598 | 0x3655a3 | 3 |
| 5 | 0x3655a4 | 0x3655a7 | 1 |
| 6 | 0x3655a8 | 0x3655b3 | 3 |
| 7 | 0x3655b4 | 0x3655b7 | 1 |
| 8 | 0x3655b8 | 0x365603 | 19 |
| 9 | 0x365604 | 0x36560b | 2 |
| 10 | 0x36560c | 0x36561b | 4 |
| 11 | 0x36561c | 0x36562b | 4 |
| 12 | 0x36562c | 0x365633 | 2 |
| 13 | 0x365634 | 0x36563b | 2 |
| 14 | 0x36563c | 0x365643 | 2 |
| 15 | 0x365644 | 0x36564b | 2 |
| 16 | 0x36564c | 0x36565f | 5 |
| 17 | 0x365660 | 0x36566f | 4 |
| 18 | 0x365670 | 0x36567b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toDelete | RQTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000e5, 8) |
| global_write | addr: (unique, 0x100000ed, 8) |
| global_write | addr: (unique, 0x100000f5, 8) |
| global_write | addr: (unique, 0x100000fd, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000011d, 8) |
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
| `Delete` | `RQTexture` | `0x31d790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x365608` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x365624` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x365624` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x365638` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x365648` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x36566c` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fc78` | — | — | DATA | No | Yes |
| `0x31d79c` | RQTexture::Delete | RQTexture | COMPUTED_CALL | Yes | Yes |
| `0x8684e0` | — | — | INDIRECTION | No | Yes |
| `0x88de10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RQTexture::Delete | RQTexture | WRITE | Yes | Yes |

## Class Context: `RQTexture`

```mermaid
classDiagram
    class RQTexture {
        _func_int * * _vptr$RQTexture
        uint width
        uint height
        bool hasMips
        RQTextureFormat format
        Create()
        Delete()
        GetTextureSize()
        GetNumComponents()
        ConvertToRaw32()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922210`
