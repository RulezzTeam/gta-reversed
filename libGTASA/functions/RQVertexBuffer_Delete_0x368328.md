# Function: `Delete`

> **Qualified Name:** `RQVertexBuffer::Delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x368328` |
| **Signature** | `void Delete(RQVertexBuffer * toDelete)` |
| **Return Type** | `void` |
| **Namespace** | `RQVertexBuffer` |
| **Class** | `RQVertexBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x368328` .. `0x3684bf` |

## Function Metadata

**Comment:**

RQBuffer.cpp:90
DWARF DIE: bd9be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x368328
 * Qualified namespace: RQVertexBuffer
 * Class / struct (namespace): RQVertexBuffer
 * Signature: void Delete(RQVertexBuffer * toDelete)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: char | char
 * TYPE: RQVertexBuffer * | RQVertexBuffer
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: bool | bool
 */

/* RQBuffer.cpp:90
   DWARF DIE: bd9be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQVertexBuffer::Delete(RQVertexBuffer *toDelete)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  
  pRVar4 = renderQueue;
  if (curBuffer == toDelete) {
    curBuffer = (RQVertexBuffer *)0x0;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar5 = renderQueue->mainWorkPointer;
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
    pcVar5 = renderQueue->mainWorkPointer;
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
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
  }
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar5 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqVertexBufferDelete;
  pcVar5[0] = '\x04';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_4
                       Unresolved local var: RQVertexBuffer * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(RQVertexBuffer **)renderQueue->mainWorkPointer = toDelete;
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
| 0 | `0x368328` | **COPY** | `(unique, 0x1000020b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1 | `0x368344` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a240, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 2 | `0x368348` | **CBRANCH** | `` | `(ram, 0x3683fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x368354` | **COPY** | `(ram, 0x99a240, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x36835c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x36835c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x368360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x368360` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x368360` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x368360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x368364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x368364` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x368364` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x368364` | **PTRADD** | `(unique, 0x1000018b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x368364` | **PTRADD** | `(unique, 0x10000193, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x368364` | **PTRADD** | `(unique, 0x1000019b, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x368364` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x368364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x368364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x368364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x368368` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x368368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x36836c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x368370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 24 | `0x368370` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x368370` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x368370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x368370` | **COPY** | `(unique, 0x10000213, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 28 | `0x368378` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x368378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x36837c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x36837c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x36837c` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x36837c` | **PTRADD** | `(unique, 0x100001ab, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x36837c` | **PTRADD** | `(unique, 0x100001b3, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x36837c` | **PTRADD** | `(unique, 0x100001bb, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x36837c` | **PTRADD** | `(unique, 0x100001c3, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x36837c` | **PTRADD** | `(unique, 0x100001cb, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x36837c` | **PTRADD** | `(unique, 0x100001d3, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x36837c` | **PTRADD** | `(unique, 0x100001db, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x36837c` | **PTRADD** | `(unique, 0x100001e3, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x36837c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x36837c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x36837c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x36837c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x36837c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x36837c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001db, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x36837c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x368380` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x368380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000213, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x368384` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x368388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 52 | `0x368388` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x368388` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x368388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000213, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x368388` | **COPY** | `(unique, 0x1000021b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 56 | `0x368390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x368390` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x368394` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x368394` | **CBRANCH** | `` | `(ram, 0x3683a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x368398` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x368398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x36839c` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x36839c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x36839c` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3683a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x3683a0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3683a0` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3683a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3683a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x3683a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3683a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000021b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3683ac` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000023b, 8), (unique, 0x10000243, 8)` | Integer subtraction |
| 73 | `0x3683ac` | **CAST** | `(unique, 0x1000023b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 74 | `0x3683ac` | **CAST** | `(unique, 0x10000243, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 75 | `0x3683b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 76 | `0x3683b0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3683b0` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3683b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3683b8` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 80 | `0x3683b8` | **CALLOTHER** | `(unique, 0x1000024b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 81 | `0x3683b8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3683b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 83 | `0x3683b8` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 84 | `0x3683b8` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3683b8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3683b8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3683b8` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3683b8` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3683b8` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000024b, 1)` | Type cast without changing bit representation |
| 90 | `0x3683bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 91 | `0x3683bc` | **CBRANCH** | `` | `(ram, 0x3683b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3683c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x3683c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021b, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3683c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x3683c4` | **CBRANCH** | `` | `(ram, 0x3683d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3683c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x3683c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3683cc` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 99 | `0x3683cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3683cc` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3683d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 102 | `0x3683d0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3683d0` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3683d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021b, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3683d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 106 | `0x3683d4` | **CBRANCH** | `` | `(ram, 0x3683e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3683dc` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000021b, 8)` | Direct function call |
| 108 | `0x3683dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3683dc` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3683e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x3683e0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3683e0` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3683e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3683e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x3683e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3683e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3683f0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 118 | `0x3683f0` | **CBRANCH** | `` | `(ram, 0x3683fc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 119 | `0x3683f8` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000021b, 8)` | Direct function call |
| 120 | `0x3683f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3683f8` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3683fc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3683fc` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3683fc` | **COPY** | `(unique, 0x10000223, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 125 | `0x36840c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x36840c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x368410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 128 | `0x368410` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x368410` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x368410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x368414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x4, 1)` | Store value to memory address |
| 132 | `0x368414` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x368414` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x368414` | **PTRADD** | `(unique, 0x100001eb, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x368414` | **PTRADD** | `(unique, 0x100001f3, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x368414` | **PTRADD** | `(unique, 0x100001fb, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x368414` | **PTRADD** | `(unique, 0x10000203, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x368414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 139 | `0x368414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 1)` | Store value to memory address |
| 140 | `0x368414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1)` | Store value to memory address |
| 141 | `0x368418` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x368418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000223, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x36841c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x368420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 145 | `0x368420` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x368420` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x368420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000223, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x368420` | **COPY** | `(unique, 0x1000022b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 149 | `0x368428` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x368428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x36842c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8), (register, 0x4000, 8)` | Store value to memory address |
| 152 | `0x36842c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x36842c` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x36842c` | **CAST** | `(unique, 0x1000024c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 155 | `0x368430` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x368430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x368434` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x368438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 159 | `0x368438` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x368438` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x368438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x368438` | **COPY** | `(unique, 0x10000233, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 163 | `0x368440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x368440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x368444` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 166 | `0x368444` | **CBRANCH** | `` | `(ram, 0x368450, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x368448` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x368448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x36844c` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 170 | `0x36844c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x36844c` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x368450` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x368450` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x368450` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x368450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x368454` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x368454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x368458` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000233, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x36845c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000254, 8), (unique, 0x1000025c, 8)` | Integer subtraction |
| 180 | `0x36845c` | **CAST** | `(unique, 0x10000254, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 181 | `0x36845c` | **CAST** | `(unique, 0x1000025c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 182 | `0x368460` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 183 | `0x368460` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x368460` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x368464` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x368468` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 187 | `0x368468` | **CALLOTHER** | `(unique, 0x10000264, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 188 | `0x368468` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 189 | `0x368468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 190 | `0x368468` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 191 | `0x368468` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x368468` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x368468` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x368468` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x368468` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x368468` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000264, 1)` | Type cast without changing bit representation |
| 197 | `0x36846c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 198 | `0x36846c` | **CBRANCH** | `` | `(ram, 0x368460, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 199 | `0x368470` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 200 | `0x368470` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000233, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x368474` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 202 | `0x368474` | **CBRANCH** | `` | `(ram, 0x368480, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 203 | `0x368478` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x368478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x36847c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 206 | `0x36847c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x36847c` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x368480` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 209 | `0x368480` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x368480` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x368480` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000233, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x368484` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 213 | `0x368484` | **CBRANCH** | `` | `(ram, 0x368490, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 214 | `0x36848c` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000233, 8)` | Direct function call |
| 215 | `0x36848c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x36848c` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x368490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x368490` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x368490` | **MULTIEQUAL** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (ram, 0x99a240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x368490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x368494` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x368494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x368498` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x3684a0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 225 | `0x3684a0` | **CBRANCH** | `` | `(ram, 0x3684b4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 226 | `0x3684b0` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000233, 8)` | Direct function call |
| 227 | `0x3684b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 228 | `0x3684b0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3684b0` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 230 | `0x3684b0` | **INDIRECT** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3684b0` | **COPY** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8)` | Direct copy/assignment of a value |
| 232 | `0x3684bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 233 | `0x3684bc` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 234 | `0x3684bc` | **COPY** | `(ram, 0x99a240, 8)` | `(ram, 0x99a240, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | ? | — | 119 | 362 | 243 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 112 | 362 | 250 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 117 | 362 | 245 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 242 | 360 | 118 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 235 | 360 | 125 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 240 | 360 | 120 |
| toDelete | (register, 0x4000, 8) | ? | — | 29 | 192 | 163 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 104 | 770 | 666 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 227 | 787 | 560 |
| pRVar4 | (unique, 0x1000020b, 8) | ? | — | 761 | 822 | 61 |
| pRVar4 | (unique, 0x10000213, 8) | ? | — | 764 | 823 | 59 |
| pRVar4 | (unique, 0x1000021b, 8) | ? | — | 137 | 824 | 687 |
| pRVar4 | (unique, 0x10000223, 8) | ? | — | 778 | 825 | 47 |
| pRVar4 | (unique, 0x1000022b, 8) | ? | — | 781 | 826 | 45 |
| pRVar4 | (unique, 0x10000233, 8) | ? | — | 260 | 827 | 567 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 115 | 830 | 715 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 238 | 834 | 596 |
| pcVar5 | (register, 0x4040, 8) | ? | — | 45 | 796 | 751 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 66 | 807 | 741 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 95 | 829 | 734 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 171 | 818 | 647 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 218 | 833 | 615 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toDelete | RQVertexBuffer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x3683b8 | INT_NOTEQUAL@0x3683bc |
| cVar2 | (unique, 0x71800, 1) | 0x368468 | INT_NOTEQUAL@0x36846c |

### SSA Def-Use Graph

Nodes: 22 | Edges: 83

## Decompiler AST

Nodes: 497 | Edges: 496

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x368328 | — |
| block_1 | BlockNode | B1 | 0x36834c | — |
| block_2 | BlockNode | B2 | 0x368398 | — |
| block_3 | BlockNode | B3 | 0x3683a0 | — |
| block_4 | BlockNode | B4 | 0x3683b0 | — |
| block_5 | BlockNode | B5 | 0x3683b8 | — |
| block_6 | BlockNode | B6 | 0x3683b8 | — |
| block_7 | BlockNode | B7 | 0x3683c0 | — |
| block_8 | BlockNode | B8 | 0x3683c8 | — |
| block_9 | BlockNode | B9 | 0x3683d0 | — |
| block_10 | BlockNode | B10 | 0x3683d8 | — |
| block_11 | BlockNode | B11 | 0x3683e0 | — |
| block_12 | BlockNode | B12 | 0x3683f4 | — |
| block_13 | BlockNode | B13 | 0x3683fc | — |
| block_14 | BlockNode | B14 | 0x368448 | — |
| block_15 | BlockNode | B15 | 0x368450 | — |
| block_16 | BlockNode | B16 | 0x368460 | — |
| block_17 | BlockNode | B17 | 0x368468 | — |
| block_18 | BlockNode | B18 | 0x368468 | — |
| block_19 | BlockNode | B19 | 0x368470 | — |
| block_20 | BlockNode | B20 | 0x368478 | — |
| block_21 | BlockNode | B21 | 0x368480 | — |
| block_22 | BlockNode | B22 | 0x368488 | — |
| block_23 | BlockNode | B23 | 0x368490 | — |
| block_24 | BlockNode | B24 | 0x3684b4 | — |
| block_25 | BlockNode | B25 | 0x3684a4 | — |
| stmt_0 | StmtNode | assignment | 0x368328 | 0 |
| expr_1 | ExprNode | (unique, 0x1000020b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x368344 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0x99a240, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x368348 | 2 |
| expr_5 | ExprNode | None (ram, 0x3683fc, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x368354 | 3 |
| expr_7 | ExprNode | (ram, 0x99a240, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x36835c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36835c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_12 | StmtNode | store | 0x368360 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x368360 | 7 |
| expr_15 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x368360 | 8 |
| expr_17 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x368360 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_20 | StmtNode | store | 0x368364 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x368364 | 11 |
| expr_23 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x368364 | 12 |
| expr_25 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x368364 | 13 |
| expr_27 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x368364 | 14 |
| expr_29 | ExprNode | (unique, 0x10000193, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x368364 | 15 |
| expr_31 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x368364 | 16 |
| expr_33 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | store | 0x368364 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | store | 0x368364 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019b, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | store | 0x368364 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | load | 0x368368 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x368368 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020b, 8), (const, 0x420, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x36836c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | store | 0x368370 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x368370 | 24 |
| expr_49 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x368370 | 25 |
| expr_51 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x3e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x368370 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020b, 8), (const, 0x420, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x368370 | 27 |
| expr_55 | ExprNode | (unique, 0x10000213, 8) (ram, 0x99a238, 8) | — | — |
| stmt_56 | StmtNode | load | 0x368378 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x368378 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_60 | StmtNode | store | 0x36837c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x36837c | 31 |
| expr_63 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36837c | 32 |
| expr_65 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x36837c | 33 |
| expr_67 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x36837c | 34 |
| expr_69 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x36837c | 35 |
| expr_71 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x36837c | 36 |
| expr_73 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x36837c | 37 |
| expr_75 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x36837c | 38 |
| expr_77 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x36837c | 39 |
| expr_79 | ExprNode | (unique, 0x100001db, 8) (register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x36837c | 40 |
| expr_81 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | store | 0x36837c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | store | 0x36837c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | store | 0x36837c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | store | 0x36837c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | store | 0x36837c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | store | 0x36837c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001db, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | store | 0x36837c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | load | 0x368380 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x368380 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000213, 8), (const, 0x420, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x368384 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | store | 0x368388 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x368388 | 52 |
| expr_105 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x50, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x368388 | 53 |
| expr_107 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x50, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x368388 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000213, 8), (const, 0x420, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x368388 | 55 |
| expr_111 | ExprNode | (unique, 0x1000021b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_112 | StmtNode | load | 0x368390 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x368390 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x368394 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x368394 | 59 |
| expr_119 | ExprNode | None (ram, 0x3683a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | load | 0x368398 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x368398 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x36839c | 62 |
| expr_125 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x36839c | 63 |
| expr_127 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x36839c | 64 |
| expr_129 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x5b, 4) | — | — |
| stmt_130 | StmtNode | load | 0x3683a0 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3683a0 | 66 |
| expr_133 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3683a0 | 67 |
| expr_135 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3683a0 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021b, 8), (const, 0x420, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3683a4 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3683a4 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021b, 8), (const, 0x418, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3683a8 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021b, 8), (const, 0x418, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3683ac | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (unique, 0x1000023b, 8), (unique, 0x10000243, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3683ac | 73 |
| expr_147 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4048, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3683ac | 74 |
| expr_149 | ExprNode | (unique, 0x10000243, 8) (register, 0x4050, 8) | — | — |
| stmt_150 | StmtNode | load | 0x3683b0 | 75 |
| expr_151 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3683b0 | 76 |
| expr_153 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3683b0 | 77 |
| expr_155 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3683b4 | 78 |
| expr_157 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_158 | StmtNode | assignment | 0x3683b8 | 79 |
| expr_159 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | call | 0x3683b8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000024b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x3683b8 | 81 |
| expr_163 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_164 | StmtNode | store | 0x3683b8 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_166 | StmtNode | call | 0x3683b8 | 83 |
| expr_167 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3683b8 | 84 |
| expr_169 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3683b8 | 85 |
| expr_171 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x74, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3683b8 | 86 |
| expr_173 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3683b8 | 87 |
| expr_175 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x74, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3683b8 | 88 |
| expr_177 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3683b8 | 89 |
| expr_179 | ExprNode | (unique, 0x71b00, 1) (unique, 0x1000024b, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3683bc | 90 |
| expr_181 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x3683bc | 91 |
| expr_183 | ExprNode | None (ram, 0x3683b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_184 | StmtNode | load | 0x3683c0 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3683c0 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021b, 8), (const, 0x3e9, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3683c4 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x3683c4 | 95 |
| expr_191 | ExprNode | None (ram, 0x3683d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | load | 0x3683c8 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3683c8 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021b, 8), (const, 0x3f0, 8) | — | — |
| stmt_196 | StmtNode | call | 0x3683cc | 98 |
| expr_197 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3683cc | 99 |
| expr_199 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x81, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3683cc | 100 |
| expr_201 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x81, 4) | — | — |
| stmt_202 | StmtNode | load | 0x3683d0 | 101 |
| expr_203 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3683d0 | 102 |
| expr_205 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3683d0 | 103 |
| expr_207 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3683d0 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021b, 8), (const, 0x3e8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3683d4 | 105 |
| expr_211 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x3683d4 | 106 |
| expr_213 | ExprNode | None (ram, 0x3683e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_214 | StmtNode | call | 0x3683dc | 107 |
| expr_215 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x1000021b, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3683dc | 108 |
| expr_217 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x89, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3683dc | 109 |
| expr_219 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x89, 4) | — | — |
| stmt_220 | StmtNode | load | 0x3683e0 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3683e0 | 111 |
| expr_223 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3683e0 | 112 |
| expr_225 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3683e0 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021b, 8), (const, 0x418, 8) | — | — |
| stmt_228 | StmtNode | load | 0x3683e4 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3683e4 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021b, 8), (const, 0x400, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3683e8 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3683f0 | 117 |
| expr_235 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x3683f0 | 118 |
| expr_237 | ExprNode | None (ram, 0x3683fc, 1), (unique, 0x2000, 1) | — | — |
| stmt_238 | StmtNode | call | 0x3683f8 | 119 |
| expr_239 | ExprNode | None (ram, 0x331790, 8), (unique, 0x1000021b, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3683f8 | 120 |
| expr_241 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3683f8 | 121 |
| expr_243 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0xa3, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3683fc | 122 |
| expr_245 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3683fc | 123 |
| expr_247 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3683fc | 124 |
| expr_249 | ExprNode | (unique, 0x10000223, 8) (ram, 0x99a238, 8) | — | — |
| stmt_250 | StmtNode | load | 0x36840c | 125 |
| expr_251 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x36840c | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_254 | StmtNode | store | 0x368410 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x368410 | 128 |
| expr_257 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xad, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x368410 | 129 |
| expr_259 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0xad, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x368410 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_262 | StmtNode | store | 0x368414 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x4, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x368414 | 132 |
| expr_265 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xaf, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x368414 | 133 |
| expr_267 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0xaf, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x368414 | 134 |
| expr_269 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x368414 | 135 |
| expr_271 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x368414 | 136 |
| expr_273 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x368414 | 137 |
| expr_275 | ExprNode | (unique, 0x10000203, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | store | 0x368414 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | store | 0x368414 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | store | 0x368414 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | load | 0x368418 | 141 |
| expr_283 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x368418 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000223, 8), (const, 0x420, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x36841c | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | store | 0x368420 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x368420 | 145 |
| expr_291 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xba, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x368420 | 146 |
| expr_293 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0xba, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x368420 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000223, 8), (const, 0x420, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x368420 | 148 |
| expr_297 | ExprNode | (unique, 0x1000022b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_298 | StmtNode | load | 0x368428 | 149 |
| expr_299 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x368428 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_302 | StmtNode | store | 0x36842c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024c, 8), (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x36842c | 152 |
| expr_305 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xc0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x36842c | 153 |
| expr_307 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0xc0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x36842c | 154 |
| expr_309 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4050, 8) | — | — |
| stmt_310 | StmtNode | load | 0x368430 | 155 |
| expr_311 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x368430 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022b, 8), (const, 0x420, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x368434 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | store | 0x368438 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x368438 | 159 |
| expr_319 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xcb, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x368438 | 160 |
| expr_321 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0xcb, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x368438 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022b, 8), (const, 0x420, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x368438 | 162 |
| expr_325 | ExprNode | (unique, 0x10000233, 8) (ram, 0x99a238, 8) | — | — |
| stmt_326 | StmtNode | load | 0x368440 | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x368440 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x368444 | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x368444 | 166 |
| expr_333 | ExprNode | None (ram, 0x368450, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | load | 0x368448 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x368448 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_338 | StmtNode | call | 0x36844c | 169 |
| expr_339 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x36844c | 170 |
| expr_341 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd6, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x36844c | 171 |
| expr_343 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0xd6, 4) | — | — |
| stmt_344 | StmtNode | load | 0x368450 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x368450 | 173 |
| expr_347 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x368450 | 174 |
| expr_349 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x368450 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000233, 8), (const, 0x420, 8) | — | — |
| stmt_352 | StmtNode | load | 0x368454 | 176 |
| expr_353 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x368454 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000233, 8), (const, 0x418, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x368458 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000233, 8), (const, 0x418, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x36845c | 179 |
| expr_359 | ExprNode | (register, 0x4048, 8) (unique, 0x10000254, 8), (unique, 0x1000025c, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x36845c | 180 |
| expr_361 | ExprNode | (unique, 0x10000254, 8) (register, 0x4048, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x36845c | 181 |
| expr_363 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4050, 8) | — | — |
| stmt_364 | StmtNode | load | 0x368460 | 182 |
| expr_365 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x368460 | 183 |
| expr_367 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x368460 | 184 |
| expr_369 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x368464 | 185 |
| expr_371 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_372 | StmtNode | assignment | 0x368468 | 186 |
| expr_373 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_374 | StmtNode | call | 0x368468 | 187 |
| expr_375 | ExprNode | (unique, 0x10000264, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x368468 | 188 |
| expr_377 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_378 | StmtNode | store | 0x368468 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_380 | StmtNode | call | 0x368468 | 190 |
| expr_381 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x368468 | 191 |
| expr_383 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x368468 | 192 |
| expr_385 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xef, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x368468 | 193 |
| expr_387 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x368468 | 194 |
| expr_389 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0xef, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x368468 | 195 |
| expr_391 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x368468 | 196 |
| expr_393 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000264, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x36846c | 197 |
| expr_395 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x36846c | 198 |
| expr_397 | ExprNode | None (ram, 0x368460, 1), (unique, 0x31300, 1) | — | — |
| stmt_398 | StmtNode | load | 0x368470 | 199 |
| expr_399 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x368470 | 200 |
| expr_401 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000233, 8), (const, 0x3e9, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x368474 | 201 |
| expr_403 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_404 | StmtNode | branch | 0x368474 | 202 |
| expr_405 | ExprNode | None (ram, 0x368480, 1), (unique, 0x31500, 1) | — | — |
| stmt_406 | StmtNode | load | 0x368478 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x368478 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000233, 8), (const, 0x3f0, 8) | — | — |
| stmt_410 | StmtNode | call | 0x36847c | 205 |
| expr_411 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x36847c | 206 |
| expr_413 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xfc, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x36847c | 207 |
| expr_415 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0xfc, 4) | — | — |
| stmt_416 | StmtNode | load | 0x368480 | 208 |
| expr_417 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x368480 | 209 |
| expr_419 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x368480 | 210 |
| expr_421 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x368480 | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000233, 8), (const, 0x3e8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x368484 | 212 |
| expr_425 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | branch | 0x368484 | 213 |
| expr_427 | ExprNode | None (ram, 0x368490, 1), (unique, 0x31300, 1) | — | — |
| stmt_428 | StmtNode | call | 0x36848c | 214 |
| expr_429 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000233, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x36848c | 215 |
| expr_431 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x104, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x36848c | 216 |
| expr_433 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x104, 4) | — | — |
| stmt_434 | StmtNode | load | 0x368490 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x368490 | 218 |
| expr_437 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x368490 | 219 |
| expr_439 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (ram, 0x99a240, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x368490 | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000233, 8), (const, 0x418, 8) | — | — |
| stmt_442 | StmtNode | load | 0x368494 | 221 |
| expr_443 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x368494 | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000233, 8), (const, 0x400, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x368498 | 223 |
| expr_447 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3684a0 | 224 |
| expr_449 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x3684a0 | 225 |
| expr_451 | ExprNode | None (ram, 0x3684b4, 1), (unique, 0x2000, 1) | — | — |
| stmt_452 | StmtNode | call | 0x3684b0 | 226 |
| expr_453 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000233, 8) | — | — |
| stmt_454 | StmtNode | return | 0x3684b0 | 227 |
| expr_455 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3684b0 | 228 |
| expr_457 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x12a, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3684b0 | 229 |
| expr_459 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3684b0 | 230 |
| expr_461 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8), (const, 0x12a, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3684b0 | 231 |
| expr_463 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8) | — | — |
| stmt_464 | StmtNode | return | 0x3684bc | 232 |
| expr_465 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x3684bc | 233 |
| expr_467 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3684bc | 234 |
| expr_469 | ExprNode | (ram, 0x99a240, 8) (ram, 0x99a240, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x368328 | (unique, 0x1000020b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000020b, 8) | (ram, 0x99a238, 8) | inferred |
| 1 | 0x368344 | (register, 0x108, 1) = int_equal((ram, 0x99a240, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x99a240, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x368348 | if ((register, 0x108, 1)) goto (ram, 0x3683fc, 1) |  | (ram, 0x3683fc, 1), (register, 0x108, 1) | inferred |
| 3 | 0x368354 | (ram, 0x99a240, 8) = copy((const, 0x0, 8)) | (ram, 0x99a240, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x36835c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x36835c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 6 | 0x368360 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 7 | 0x368360 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x30, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x30, 4) | inferred |
| 8 | 0x368360 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x30, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x30, 4) | inferred |
| 9 | 0x368360 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 10 | 0x368364 | *((unique, 0x1000018b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 1) | exact |
| 11 | 0x368364 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x33, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x33, 4) | inferred |
| 12 | 0x368364 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x33, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x33, 4) | inferred |
| 13 | 0x368364 | (unique, 0x1000018b, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000018b, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 14 | 0x368364 | (unique, 0x10000193, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000193, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 15 | 0x368364 | (unique, 0x1000019b, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000019b, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 16 | 0x368364 | (unique, 0x100001a3, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001a3, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 17 | 0x368364 | *((unique, 0x10000193, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1) | exact |
| 18 | 0x368364 | *((unique, 0x1000019b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019b, 8), (const, 0x0, 1) | exact |
| 19 | 0x368364 | *((unique, 0x100001a3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1) | exact |
| 20 | 0x368368 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x368368 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020b, 8), (const, 0x420, 8) | inferred |
| 22 | 0x36836c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 23 | 0x368370 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 24 | 0x368370 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3e, 4) | inferred |
| 25 | 0x368370 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x3e, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x3e, 4) | inferred |
| 26 | 0x368370 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020b, 8), (const, 0x420, 8) | inferred |
| 27 | 0x368370 | (unique, 0x10000213, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000213, 8) | (ram, 0x99a238, 8) | inferred |
| 28 | 0x368378 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x368378 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 30 | 0x36837c | *((unique, 0x100001ab, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0x0, 1) | exact |
| 31 | 0x36837c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x45, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x45, 4) | inferred |
| 32 | 0x36837c | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x45, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x45, 4) | inferred |
| 33 | 0x36837c | (unique, 0x100001ab, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001ab, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 34 | 0x36837c | (unique, 0x100001b3, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001b3, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 35 | 0x36837c | (unique, 0x100001bb, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001bb, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 36 | 0x36837c | (unique, 0x100001c3, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001c3, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 37 | 0x36837c | (unique, 0x100001cb, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100001cb, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 38 | 0x36837c | (unique, 0x100001d3, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100001d3, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 39 | 0x36837c | (unique, 0x100001db, 8) = ptradd((register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100001db, 8) | (register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 40 | 0x36837c | (unique, 0x100001e3, 8) = ptradd((register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100001e3, 8) | (register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 41 | 0x36837c | *((unique, 0x100001b3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1) | exact |
| 42 | 0x36837c | *((unique, 0x100001bb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0x0, 1) | exact |
| 43 | 0x36837c | *((unique, 0x100001c3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1) | exact |
| 44 | 0x36837c | *((unique, 0x100001cb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0x0, 1) | exact |
| 45 | 0x36837c | *((unique, 0x100001d3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 1) | exact |
| 46 | 0x36837c | *((unique, 0x100001db, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001db, 8), (const, 0x0, 1) | exact |
| 47 | 0x36837c | *((unique, 0x100001e3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1) | exact |
| 48 | 0x368380 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x368380 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000213, 8), (const, 0x420, 8) | inferred |
| 50 | 0x368384 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 51 | 0x368388 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 52 | 0x368388 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x50, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x50, 4) | inferred |
| 53 | 0x368388 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x50, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x50, 4) | inferred |
| 54 | 0x368388 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000213, 8), (const, 0x420, 8) | inferred |
| 55 | 0x368388 | (unique, 0x1000021b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000021b, 8) | (ram, 0x99a238, 8) | inferred |
| 56 | 0x368390 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x368390 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 58 | 0x368394 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 59 | 0x368394 | if ((unique, 0x31500, 1)) goto (ram, 0x3683a0, 1) |  | (ram, 0x3683a0, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x368398 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x368398 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 62 | 0x36839c | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x36839c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5b, 4) | inferred |
| 64 | 0x36839c | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x5b, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x5b, 4) | inferred |
| 65 | 0x3683a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x3683a0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 67 | 0x3683a0 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 68 | 0x3683a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8), (const, 0x420, 8) | inferred |
| 69 | 0x3683a4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x3683a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8), (const, 0x418, 8) | inferred |
| 71 | 0x3683a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021b, 8), (const, 0x418, 8) | inferred |
| 72 | 0x3683ac | (register, 0x4048, 8) = (unique, 0x1000023b, 8) - (unique, 0x10000243, 8) | (register, 0x4048, 8) | (unique, 0x1000023b, 8), (unique, 0x10000243, 8) | exact |
| 73 | 0x3683ac | (unique, 0x1000023b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000023b, 8) | (register, 0x4048, 8) | inferred |
| 74 | 0x3683ac | (unique, 0x10000243, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000243, 8) | (register, 0x4050, 8) | inferred |
| 75 | 0x3683b0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 76 | 0x3683b0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 77 | 0x3683b0 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 78 | 0x3683b4 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 79 | 0x3683b8 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 80 | 0x3683b8 | (unique, 0x1000024b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000024b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 81 | 0x3683b8 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 82 | 0x3683b8 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 83 | 0x3683b8 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 84 | 0x3683b8 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 85 | 0x3683b8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x74, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x74, 4) | inferred |
| 86 | 0x3683b8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 87 | 0x3683b8 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x74, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x74, 4) | inferred |
| 88 | 0x3683b8 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 89 | 0x3683b8 | (unique, 0x71b00, 1) = cast((unique, 0x1000024b, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000024b, 1) | inferred |
| 90 | 0x3683bc | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 91 | 0x3683bc | if ((unique, 0x31300, 1)) goto (ram, 0x3683b0, 1) |  | (ram, 0x3683b0, 1), (unique, 0x31300, 1) | inferred |
| 92 | 0x3683c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x3683c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021b, 8), (const, 0x3e9, 8) | inferred |
| 94 | 0x3683c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 95 | 0x3683c4 | if ((unique, 0x31500, 1)) goto (ram, 0x3683d0, 1) |  | (ram, 0x3683d0, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x3683c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x3683c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8), (const, 0x3f0, 8) | inferred |
| 98 | 0x3683cc | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x3683cc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x81, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x81, 4) | inferred |
| 100 | 0x3683cc | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x81, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x81, 4) | inferred |
| 101 | 0x3683d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 102 | 0x3683d0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 103 | 0x3683d0 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 104 | 0x3683d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021b, 8), (const, 0x3e8, 8) | inferred |
| 105 | 0x3683d4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 106 | 0x3683d4 | if ((unique, 0x31300, 1)) goto (ram, 0x3683e0, 1) |  | (ram, 0x3683e0, 1), (unique, 0x31300, 1) | inferred |
| 107 | 0x3683dc | (ram, 0x32a5a0, 8)((unique, 0x1000021b, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x1000021b, 8) | inferred |
| 108 | 0x3683dc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x89, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x89, 4) | inferred |
| 109 | 0x3683dc | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x89, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x89, 4) | inferred |
| 110 | 0x3683e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x3683e0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 112 | 0x3683e0 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 113 | 0x3683e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8), (const, 0x418, 8) | inferred |
| 114 | 0x3683e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x3683e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8), (const, 0x400, 8) | inferred |
| 116 | 0x3683e8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 117 | 0x3683f0 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 118 | 0x3683f0 | if ((unique, 0x2000, 1)) goto (ram, 0x3683fc, 1) |  | (ram, 0x3683fc, 1), (unique, 0x2000, 1) | inferred |
| 119 | 0x3683f8 | (ram, 0x331790, 8)((unique, 0x1000021b, 8)) |  | (ram, 0x331790, 8), (unique, 0x1000021b, 8) | inferred |
| 120 | 0x3683f8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa3, 4) | inferred |
| 121 | 0x3683f8 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0xa3, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0xa3, 4) | inferred |
| 122 | 0x3683fc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 123 | 0x3683fc | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 124 | 0x3683fc | (unique, 0x10000223, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000223, 8) | (ram, 0x99a238, 8) | inferred |
| 125 | 0x36840c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x36840c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 127 | 0x368410 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 128 | 0x368410 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xad, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xad, 4) | inferred |
| 129 | 0x368410 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0xad, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0xad, 4) | inferred |
| 130 | 0x368410 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 131 | 0x368414 | *((unique, 0x100001eb, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x4, 1) | exact |
| 132 | 0x368414 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xaf, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xaf, 4) | inferred |
| 133 | 0x368414 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0xaf, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0xaf, 4) | inferred |
| 134 | 0x368414 | (unique, 0x100001eb, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001eb, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 135 | 0x368414 | (unique, 0x100001f3, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001f3, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 136 | 0x368414 | (unique, 0x100001fb, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001fb, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 137 | 0x368414 | (unique, 0x10000203, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000203, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 138 | 0x368414 | *((unique, 0x100001f3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1) | exact |
| 139 | 0x368414 | *((unique, 0x100001fb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 1) | exact |
| 140 | 0x368414 | *((unique, 0x10000203, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1) | exact |
| 141 | 0x368418 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x368418 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000223, 8), (const, 0x420, 8) | inferred |
| 143 | 0x36841c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 144 | 0x368420 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 145 | 0x368420 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xba, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xba, 4) | inferred |
| 146 | 0x368420 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0xba, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0xba, 4) | inferred |
| 147 | 0x368420 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000223, 8), (const, 0x420, 8) | inferred |
| 148 | 0x368420 | (unique, 0x1000022b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000022b, 8) | (ram, 0x99a238, 8) | inferred |
| 149 | 0x368428 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x368428 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 151 | 0x36842c | *((unique, 0x1000024c, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000024c, 8), (register, 0x4000, 8) | exact |
| 152 | 0x36842c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc0, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc0, 4) | inferred |
| 153 | 0x36842c | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0xc0, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0xc0, 4) | inferred |
| 154 | 0x36842c | (unique, 0x1000024c, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000024c, 8) | (register, 0x4050, 8) | inferred |
| 155 | 0x368430 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x368430 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022b, 8), (const, 0x420, 8) | inferred |
| 157 | 0x368434 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 158 | 0x368438 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 159 | 0x368438 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xcb, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xcb, 4) | inferred |
| 160 | 0x368438 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0xcb, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0xcb, 4) | inferred |
| 161 | 0x368438 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022b, 8), (const, 0x420, 8) | inferred |
| 162 | 0x368438 | (unique, 0x10000233, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000233, 8) | (ram, 0x99a238, 8) | inferred |
| 163 | 0x368440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x368440 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 165 | 0x368444 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 166 | 0x368444 | if ((unique, 0x31500, 1)) goto (ram, 0x368450, 1) |  | (ram, 0x368450, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x368448 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x368448 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 169 | 0x36844c | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 170 | 0x36844c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd6, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd6, 4) | inferred |
| 171 | 0x36844c | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0xd6, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0xd6, 4) | inferred |
| 172 | 0x368450 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x368450 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 174 | 0x368450 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 175 | 0x368450 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000233, 8), (const, 0x420, 8) | inferred |
| 176 | 0x368454 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x368454 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000233, 8), (const, 0x418, 8) | inferred |
| 178 | 0x368458 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000233, 8), (const, 0x418, 8) | inferred |
| 179 | 0x36845c | (register, 0x4048, 8) = (unique, 0x10000254, 8) - (unique, 0x1000025c, 8) | (register, 0x4048, 8) | (unique, 0x10000254, 8), (unique, 0x1000025c, 8) | exact |
| 180 | 0x36845c | (unique, 0x10000254, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000254, 8) | (register, 0x4048, 8) | inferred |
| 181 | 0x36845c | (unique, 0x1000025c, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000025c, 8) | (register, 0x4050, 8) | inferred |
| 182 | 0x368460 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 183 | 0x368460 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 184 | 0x368460 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 185 | 0x368464 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 186 | 0x368468 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 187 | 0x368468 | (unique, 0x10000264, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000264, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 188 | 0x368468 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 189 | 0x368468 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 190 | 0x368468 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 191 | 0x368468 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 192 | 0x368468 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xef, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xef, 4) | inferred |
| 193 | 0x368468 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 194 | 0x368468 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0xef, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0xef, 4) | inferred |
| 195 | 0x368468 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 196 | 0x368468 | (unique, 0x71b00, 1) = cast((unique, 0x10000264, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000264, 1) | inferred |
| 197 | 0x36846c | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 198 | 0x36846c | if ((unique, 0x31300, 1)) goto (ram, 0x368460, 1) |  | (ram, 0x368460, 1), (unique, 0x31300, 1) | inferred |
| 199 | 0x368470 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 200 | 0x368470 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000233, 8), (const, 0x3e9, 8) | inferred |
| 201 | 0x368474 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 202 | 0x368474 | if ((unique, 0x31500, 1)) goto (ram, 0x368480, 1) |  | (ram, 0x368480, 1), (unique, 0x31500, 1) | inferred |
| 203 | 0x368478 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x368478 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000233, 8), (const, 0x3f0, 8) | inferred |
| 205 | 0x36847c | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 206 | 0x36847c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xfc, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xfc, 4) | inferred |
| 207 | 0x36847c | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0xfc, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0xfc, 4) | inferred |
| 208 | 0x368480 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 209 | 0x368480 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 210 | 0x368480 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 211 | 0x368480 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000233, 8), (const, 0x3e8, 8) | inferred |
| 212 | 0x368484 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 213 | 0x368484 | if ((unique, 0x31300, 1)) goto (ram, 0x368490, 1) |  | (ram, 0x368490, 1), (unique, 0x31300, 1) | inferred |
| 214 | 0x36848c | (ram, 0x32a5a0, 8)((unique, 0x10000233, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000233, 8) | inferred |
| 215 | 0x36848c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x104, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x104, 4) | inferred |
| 216 | 0x36848c | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x104, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x104, 4) | inferred |
| 217 | 0x368490 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x368490 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 219 | 0x368490 | (ram, 0x99a240, 8) = phi((ram, 0x99a240, 8), (ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (ram, 0x99a240, 8) | inferred |
| 220 | 0x368490 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000233, 8), (const, 0x418, 8) | inferred |
| 221 | 0x368494 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x368494 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000233, 8), (const, 0x400, 8) | inferred |
| 223 | 0x368498 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 224 | 0x3684a0 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 225 | 0x3684a0 | if ((unique, 0x2000, 1)) goto (ram, 0x3684b4, 1) |  | (ram, 0x3684b4, 1), (unique, 0x2000, 1) | inferred |
| 226 | 0x3684b0 | (ram, 0x331790, 8)((unique, 0x10000233, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000233, 8) | inferred |
| 227 | 0x3684b0 | return  |  | (const, 0x0, 8) | inferred |
| 228 | 0x3684b0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x12a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x12a, 4) | inferred |
| 229 | 0x3684b0 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 230 | 0x3684b0 | (ram, 0x99a240, 8) = indirect((ram, 0x99a240, 8), (const, 0x12a, 4)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8), (const, 0x12a, 4) | inferred |
| 231 | 0x3684b0 | (ram, 0x99a240, 8) = copy((ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8) | inferred |
| 232 | 0x3684bc | return  |  | (const, 0x0, 8) | inferred |
| 233 | 0x3684bc | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 234 | 0x3684bc | (ram, 0x99a240, 8) = copy((ram, 0x99a240, 8)) | (ram, 0x99a240, 8) | (ram, 0x99a240, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x368328\n0x368348"]
    BB1["Block 1\n0x36834c\n0x368394"]
    BB2["Block 2\n0x368398\n0x36839c"]
    BB3["Block 3\n0x3683a0\n0x3683ac"]
    BB4["Block 4\n0x3683b0\n0x3683b8"]
    BB5["Block 5\n0x3683b8\n0x3683b8"]
    BB6["Block 6\n0x3683b8\n0x3683bc"]
    BB7["Block 7\n0x3683c0\n0x3683c4"]
    BB8["Block 8\n0x3683c8\n0x3683cc"]
    BB9["Block 9\n0x3683d0\n0x3683d4"]
    BB10["Block 10\n0x3683d8\n0x3683dc"]
    BB11["Block 11\n0x3683e0\n0x3683f0"]
    BB12["Block 12\n0x3683f4\n0x3683f8"]
    BB13["Block 13\n0x3683fc\n0x368444"]
    BB14["Block 14\n0x368448\n0x36844c"]
    BB15["Block 15\n0x368450\n0x36845c"]
    BB16["Block 16\n0x368460\n0x368468"]
    BB17["Block 17\n0x368468\n0x368468"]
    BB18["Block 18\n0x368468\n0x36846c"]
    BB19["Block 19\n0x368470\n0x368474"]
    BB20["Block 20\n0x368478\n0x36847c"]
    BB21["Block 21\n0x368480\n0x368484"]
    BB22["Block 22\n0x368488\n0x36848c"]
    BB23["Block 23\n0x368490\n0x3684a0"]
    BB24["Block 24\n0x3684b4\n0x3684bc"]
    BB25["Block 25\n0x3684a4\n0x3684b0"]
    BB0 -->|"branch false"| BB13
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
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x368328 | 0x368348 | 0 | 2 |
| 1 | 0x36834c | 0x368394 | 1 | 2 |
| 2 | 0x368398 | 0x36839c | 1 | 1 |
| 3 | 0x3683a0 | 0x3683ac | 2 | 1 |
| 4 | 0x3683b0 | 0x3683b8 | 2 | 2 |
| 5 | 0x3683b8 | 0x3683b8 | 1 | 1 |
| 6 | 0x3683b8 | 0x3683bc | 2 | 2 |
| 7 | 0x3683c0 | 0x3683c4 | 1 | 2 |
| 8 | 0x3683c8 | 0x3683cc | 1 | 1 |
| 9 | 0x3683d0 | 0x3683d4 | 2 | 2 |
| 10 | 0x3683d8 | 0x3683dc | 1 | 1 |
| 11 | 0x3683e0 | 0x3683f0 | 2 | 2 |
| 12 | 0x3683f4 | 0x3683f8 | 1 | 1 |
| 13 | 0x3683fc | 0x368444 | 3 | 2 |
| 14 | 0x368448 | 0x36844c | 1 | 1 |
| 15 | 0x368450 | 0x36845c | 2 | 1 |
| 16 | 0x368460 | 0x368468 | 2 | 2 |
| 17 | 0x368468 | 0x368468 | 1 | 1 |
| 18 | 0x368468 | 0x36846c | 2 | 2 |
| 19 | 0x368470 | 0x368474 | 1 | 2 |
| 20 | 0x368478 | 0x36847c | 1 | 1 |
| 21 | 0x368480 | 0x368484 | 2 | 2 |
| 22 | 0x368488 | 0x36848c | 1 | 1 |
| 23 | 0x368490 | 0x3684a0 | 2 | 2 |
| 24 | 0x3684b4 | 0x3684bc | 1 | 0 |
| 25 | 0x3684a4 | 0x3684b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x368328\n0x36834b"]
    BB1["Block 1\n0x36834c\n0x368397"]
    BB2["Block 2\n0x368398\n0x36839f"]
    BB3["Block 3\n0x3683a0\n0x3683af"]
    BB4["Block 4\n0x3683b0\n0x3683bf"]
    BB5["Block 5\n0x3683c0\n0x3683c7"]
    BB6["Block 6\n0x3683c8\n0x3683cf"]
    BB7["Block 7\n0x3683d0\n0x3683d7"]
    BB8["Block 8\n0x3683d8\n0x3683df"]
    BB9["Block 9\n0x3683e0\n0x3683f3"]
    BB10["Block 10\n0x3683f4\n0x3683fb"]
    BB11["Block 11\n0x3683fc\n0x368447"]
    BB12["Block 12\n0x368448\n0x36844f"]
    BB13["Block 13\n0x368450\n0x36845f"]
    BB14["Block 14\n0x368460\n0x36846f"]
    BB15["Block 15\n0x368470\n0x368477"]
    BB16["Block 16\n0x368478\n0x36847f"]
    BB17["Block 17\n0x368480\n0x368487"]
    BB18["Block 18\n0x368488\n0x36848f"]
    BB19["Block 19\n0x368490\n0x3684a3"]
    BB20["Block 20\n0x3684a4\n0x3684b3"]
    BB21["Block 21\n0x3684b4\n0x3684bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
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
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x368328 | 0x36834b | 9 |
| 1 | 0x36834c | 0x368397 | 19 |
| 2 | 0x368398 | 0x36839f | 2 |
| 3 | 0x3683a0 | 0x3683af | 4 |
| 4 | 0x3683b0 | 0x3683bf | 4 |
| 5 | 0x3683c0 | 0x3683c7 | 2 |
| 6 | 0x3683c8 | 0x3683cf | 2 |
| 7 | 0x3683d0 | 0x3683d7 | 2 |
| 8 | 0x3683d8 | 0x3683df | 2 |
| 9 | 0x3683e0 | 0x3683f3 | 5 |
| 10 | 0x3683f4 | 0x3683fb | 2 |
| 11 | 0x3683fc | 0x368447 | 19 |
| 12 | 0x368448 | 0x36844f | 2 |
| 13 | 0x368450 | 0x36845f | 4 |
| 14 | 0x368460 | 0x36846f | 4 |
| 15 | 0x368470 | 0x368477 | 2 |
| 16 | 0x368478 | 0x36847f | 2 |
| 17 | 0x368480 | 0x368487 | 2 |
| 18 | 0x368488 | 0x36848f | 2 |
| 19 | 0x368490 | 0x3684a3 | 5 |
| 20 | 0x3684a4 | 0x3684b3 | 4 |
| 21 | 0x3684b4 | 0x3684bf | 3 |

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
| 13 | 14 |
| 13 | 15 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toDelete | RQVertexBuffer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000018b, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| global_write | addr: (unique, 0x1000019b, 8) |
| global_write | addr: (unique, 0x100001a3, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001ab, 8) |
| global_write | addr: (unique, 0x100001b3, 8) |
| global_write | addr: (unique, 0x100001bb, 8) |
| global_write | addr: (unique, 0x100001c3, 8) |
| global_write | addr: (unique, 0x100001cb, 8) |
| global_write | addr: (unique, 0x100001d3, 8) |
| global_write | addr: (unique, 0x100001db, 8) |
| global_write | addr: (unique, 0x100001e3, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001eb, 8) |
| global_write | addr: (unique, 0x100001f3, 8) |
| global_write | addr: (unique, 0x100001fb, 8) |
| global_write | addr: (unique, 0x10000203, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000024c, 8) |
| global_write | addr: (unique, 0xc200, 8) |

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
| `Delete` | `RQVertexBuffer` | `0x319250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x36839c` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3683b8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3683b8` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3683cc` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x3683dc` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x3683f8` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x36844c` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x368468` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x368468` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x36847c` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x36848c` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x3684b0` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d9d8` | — | — | DATA | No | Yes |
| `0x31925c` | RQVertexBuffer::Delete | RQVertexBuffer | COMPUTED_CALL | Yes | Yes |
| `0x868630` | — | — | INDIRECTION | No | Yes |
| `0x88e360` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RQVertexBuffer::Delete | RQVertexBuffer | WRITE | Yes | Yes |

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

