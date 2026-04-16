# Function: `HandleForceZOff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34191c` |
| **Signature** | `void HandleForceZOff(RwUInt16 flags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x34191c` .. `0x341adf` |

## Function Metadata

**Comment:**

barstate.cpp:159
DWARF DIE: 1d8e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34191c
 * Signature: void HandleForceZOff(RwUInt16 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: typedef RwUInt16 word | typedef RwUInt16 word
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: RenderQueue * | RenderQueue
 */

/* barstate.cpp:159
   DWARF DIE: 1d8e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void HandleForceZOff(RwUInt16 flags)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  
  pRVar4 = renderQueue;
  if ((flags >> 4 & 1) == 0) {
    if (textureForceZOff != 0) {
      if (RenderState.depthWriteOn != 0) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
        pcVar5 = renderQueue->mainWorkPointer;
        renderQueue->curQueueingCommand = rqEnableDepthWrite;
        pcVar5[0] = '!';
        pcVar5[1] = '\0';
        pcVar5[2] = '\0';
        pcVar5[3] = '\0';
        pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
        pRVar4 = renderQueue;
                    /* Begin: lexical_block_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
        pcVar5 = renderQueue->mainWorkPointer;
        pcVar5[0] = '\x01';
        pcVar5[1] = '\0';
        pcVar5[2] = '\0';
        pcVar5[3] = '\0';
        pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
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
      textureForceZOff = 0;
    }
  }
  else if (textureForceZOff == 0) {
    if (RenderState.depthWriteOn != 0) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar5 = renderQueue->mainWorkPointer;
      renderQueue->curQueueingCommand = rqEnableDepthWrite;
      pcVar5[0] = '!';
      pcVar5[1] = '\0';
      pcVar5[2] = '\0';
      pcVar5[3] = '\0';
      pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
      pRVar4 = renderQueue;
                    /* Begin: lexical_block_4
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      pcVar5 = renderQueue->mainWorkPointer;
      pcVar5[0] = '\0';
      pcVar5[1] = '\0';
      pcVar5[2] = '\0';
      pcVar5[3] = '\0';
      pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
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
    textureForceZOff = 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34191c` | **COPY** | `(unique, 0x1000020a, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1 | `0x341934` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006a, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2 | `0x341934` | **CBRANCH** | `` | `(ram, 0x341a08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x341934` | **INT_RIGHT** | `(unique, 0x10000068, 2)` | `(register, 0x4000, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x341934` | **INT_AND** | `(unique, 0x1000006a, 2)` | `(unique, 0x10000068, 2), (const, 0x1, 2)` | Bitwise AND |
| 5 | `0x341938` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9901ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x341938` | **CBRANCH** | `` | `(ram, 0x341ad4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x341948` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x990150, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x341948` | **CBRANCH** | `` | `(ram, 0x341a00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x34195c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x34195c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x341960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4)` | Store value to memory address |
| 12 | `0x341960` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x341960` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x341960` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x341960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x341964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x21, 1)` | Store value to memory address |
| 17 | `0x341964` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x341964` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x341964` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x341964` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x341964` | **PTRADD** | `(unique, 0x10000192, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x341964` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x341964` | **PTRADD** | `(unique, 0x100001a2, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x341964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x341964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x341964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x341968` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x341968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x341970` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x341974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 31 | `0x341974` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x341974` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x341974` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x341974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x341974` | **COPY** | `(unique, 0x10000212, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 36 | `0x34197c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x34197c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x341980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x1, 1)` | Store value to memory address |
| 39 | `0x341980` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x341980` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x341980` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x341980` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x341980` | **PTRADD** | `(unique, 0x100001b2, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x341980` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x341980` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x341980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x341980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x341980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x341984` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x341984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000212, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x341988` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x34198c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 53 | `0x34198c` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34198c` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x34198c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x34198c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000212, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x34198c` | **COPY** | `(unique, 0x1000021a, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 58 | `0x341994` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x341994` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x341998` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x341998` | **CBRANCH** | `` | `(ram, 0x3419a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x34199c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x34199c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3419a0` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 65 | `0x3419a0` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3419a0` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3419a0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3419a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x3419a4` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3419a4` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3419a4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3419a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3419a8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x3419a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021a, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3419ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000021a, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3419b0` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000243, 8), (unique, 0x1000024b, 8)` | Integer subtraction |
| 77 | `0x3419b0` | **CAST** | `(unique, 0x10000243, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 78 | `0x3419b0` | **CAST** | `(unique, 0x1000024b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 79 | `0x3419b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 80 | `0x3419b4` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3419b4` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3419b4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3419b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3419bc` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 85 | `0x3419bc` | **CALLOTHER** | `(unique, 0x10000253, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 86 | `0x3419bc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3419bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 88 | `0x3419bc` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 89 | `0x3419bc` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3419bc` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3419bc` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3419bc` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3419bc` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3419bc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3419bc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3419bc` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000253, 1)` | Type cast without changing bit representation |
| 97 | `0x3419c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 98 | `0x3419c0` | **CBRANCH** | `` | `(ram, 0x3419b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3419c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x3419c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021a, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3419c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x3419c8` | **CBRANCH** | `` | `(ram, 0x3419d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3419cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x3419cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021a, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3419d0` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 106 | `0x3419d0` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3419d0` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3419d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3419d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x3419d4` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3419d4` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3419d4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3419d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021a, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3419d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 115 | `0x3419d8` | **CBRANCH** | `` | `(ram, 0x3419e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3419e0` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000021a, 8)` | Direct function call |
| 117 | `0x3419e0` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3419e0` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3419e0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3419e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x3419e4` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3419e4` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3419e4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3419e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021a, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3419e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x3419e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021a, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3419ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3419f4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 129 | `0x3419f4` | **CBRANCH** | `` | `(ram, 0x341a00, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3419fc` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000021a, 8)` | Direct function call |
| 131 | `0x3419fc` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3419fc` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3419fc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x341a00` | **COPY** | `(ram, 0x9901ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x341a00` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x341a00` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x341a04` | **BRANCH** | `` | `(ram, 0x341ad4, 1)` | Unconditional jump to target address |
| 138 | `0x341a08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9901ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 139 | `0x341a08` | **CBRANCH** | `` | `(ram, 0x341ad4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 140 | `0x341a18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x990150, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 141 | `0x341a18` | **CBRANCH** | `` | `(ram, 0x341acc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 142 | `0x341a2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x341a2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x341a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4)` | Store value to memory address |
| 145 | `0x341a30` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x341a30` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x341a30` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x341a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x341a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x21, 1)` | Store value to memory address |
| 150 | `0x341a34` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x341a34` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x341a34` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x341a34` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x341a34` | **PTRADD** | `(unique, 0x100001d2, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x341a34` | **PTRADD** | `(unique, 0x100001da, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x341a34` | **PTRADD** | `(unique, 0x100001e2, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x341a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8), (const, 0x0, 1)` | Store value to memory address |
| 158 | `0x341a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x0, 1)` | Store value to memory address |
| 159 | `0x341a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 1)` | Store value to memory address |
| 160 | `0x341a38` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x341a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x341a3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x341a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 164 | `0x341a40` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x341a40` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x341a40` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x341a40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x341a40` | **COPY** | `(unique, 0x10000222, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 169 | `0x341a48` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x341a48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x341a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 1)` | Store value to memory address |
| 172 | `0x341a4c` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x341a4c` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x341a4c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x341a4c` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x341a4c` | **PTRADD** | `(unique, 0x100001f2, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x341a4c` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x341a4c` | **PTRADD** | `(unique, 0x10000202, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x341a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 1)` | Store value to memory address |
| 180 | `0x341a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 1)` | Store value to memory address |
| 181 | `0x341a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 1)` | Store value to memory address |
| 182 | `0x341a50` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x341a50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000222, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x341a54` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x341a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 186 | `0x341a58` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x341a58` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x341a58` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x341a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000222, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x341a58` | **COPY** | `(unique, 0x1000022a, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 191 | `0x341a60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 192 | `0x341a60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x341a64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 194 | `0x341a64` | **CBRANCH** | `` | `(ram, 0x341a70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 195 | `0x341a68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x341a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x341a6c` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 198 | `0x341a6c` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x341a6c` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x341a6c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x341a70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x341a70` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x341a70` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x341a70` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x341a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x341a74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x341a74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022a, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x341a78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000022a, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x341a7c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000232, 8), (unique, 0x1000023a, 8)` | Integer subtraction |
| 210 | `0x341a7c` | **CAST** | `(unique, 0x10000232, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 211 | `0x341a7c` | **CAST** | `(unique, 0x1000023a, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 212 | `0x341a80` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 213 | `0x341a80` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x341a80` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x341a80` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x341a84` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x341a88` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 218 | `0x341a88` | **CALLOTHER** | `(unique, 0x10000242, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 219 | `0x341a88` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 220 | `0x341a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 221 | `0x341a88` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 222 | `0x341a88` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x341a88` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x341a88` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x341a88` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x341a88` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x341a88` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x341a88` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x341a88` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000242, 1)` | Type cast without changing bit representation |
| 230 | `0x341a8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 231 | `0x341a8c` | **CBRANCH** | `` | `(ram, 0x341a80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 232 | `0x341a90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 233 | `0x341a90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022a, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x341a94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 235 | `0x341a94` | **CBRANCH** | `` | `(ram, 0x341aa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 236 | `0x341a98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x341a98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022a, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x341a9c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 239 | `0x341a9c` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x341a9c` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x341a9c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x341aa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 243 | `0x341aa0` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x341aa0` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x341aa0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x341aa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022a, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x341aa4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 248 | `0x341aa4` | **CBRANCH** | `` | `(ram, 0x341ab0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 249 | `0x341aac` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000022a, 8)` | Direct function call |
| 250 | `0x341aac` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x341aac` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x341aac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x341ab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x341ab0` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x341ab0` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x341ab0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x341ab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022a, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x341ab4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x341ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022a, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x341ab8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x341ac0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 262 | `0x341ac0` | **CBRANCH** | `` | `(ram, 0x341acc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 263 | `0x341ac8` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000022a, 8)` | Direct function call |
| 264 | `0x341ac8` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x341ac8` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x341ac8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x341acc` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x341acc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x341ad0` | **COPY** | `(ram, 0x9901ac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 270 | `0x341ad4` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x341ad4` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x341ad4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x341adc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 274 | `0x341adc` | **COPY** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4)` | Direct copy/assignment of a value |
| 275 | `0x341adc` | **COPY** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4)` | Direct copy/assignment of a value |
| 276 | `0x341adc` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flags | (register, 0x4000, 2) | ? | — | 719 | 719 | 0 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 210 | 958 | 748 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 229 | 965 | 736 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 258 | 975 | 717 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 52 | 944 | 892 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 72 | 951 | 879 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 100 | 978 | 878 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 278 | 976 | 698 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 120 | 979 | 859 |
| pRVar4 | (unique, 0x1000020a, 8) | ? | — | 909 | 969 | 60 |
| pRVar4 | (unique, 0x10000212, 8) | ? | — | 912 | 970 | 58 |
| pRVar4 | (unique, 0x1000021a, 8) | ? | — | 142 | 971 | 829 |
| pRVar4 | (unique, 0x10000222, 8) | ? | — | 929 | 972 | 43 |
| pRVar4 | (unique, 0x1000022a, 8) | ? | — | 300 | 973 | 673 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 267 | 935 | 668 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 109 | 918 | 809 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 282 | 407 | 125 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 275 | 407 | 132 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 280 | 407 | 127 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 124 | 410 | 286 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 117 | 410 | 293 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 122 | 410 | 288 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | typedef RwUInt16 word | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x341a88 | INT_NOTEQUAL@0x341a8c |
| cVar2 | (unique, 0x71800, 1) | 0x3419bc | INT_NOTEQUAL@0x3419c0 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 82

## Decompiler AST

Nodes: 587 | Edges: 586

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34191c | — |
| block_1 | BlockNode | B1 | 0x341a08 | — |
| block_2 | BlockNode | B2 | 0x341a0c | — |
| block_3 | BlockNode | B3 | 0x341a1c | — |
| block_4 | BlockNode | B4 | 0x341a68 | — |
| block_5 | BlockNode | B5 | 0x341a70 | — |
| block_6 | BlockNode | B6 | 0x341a80 | — |
| block_7 | BlockNode | B7 | 0x341a88 | — |
| block_8 | BlockNode | B8 | 0x341a88 | — |
| block_9 | BlockNode | B9 | 0x341a90 | — |
| block_10 | BlockNode | B10 | 0x341a98 | — |
| block_11 | BlockNode | B11 | 0x341aa0 | — |
| block_12 | BlockNode | B12 | 0x341aa8 | — |
| block_13 | BlockNode | B13 | 0x341ab0 | — |
| block_14 | BlockNode | B14 | 0x341ac4 | — |
| block_15 | BlockNode | B15 | 0x341acc | — |
| block_16 | BlockNode | B16 | 0x341938 | — |
| block_17 | BlockNode | B17 | 0x34193c | — |
| block_18 | BlockNode | B18 | 0x34194c | — |
| block_19 | BlockNode | B19 | 0x34199c | — |
| block_20 | BlockNode | B20 | 0x3419a4 | — |
| block_21 | BlockNode | B21 | 0x3419b4 | — |
| block_22 | BlockNode | B22 | 0x3419bc | — |
| block_23 | BlockNode | B23 | 0x3419bc | — |
| block_24 | BlockNode | B24 | 0x3419c4 | — |
| block_25 | BlockNode | B25 | 0x3419cc | — |
| block_26 | BlockNode | B26 | 0x3419d4 | — |
| block_27 | BlockNode | B27 | 0x3419dc | — |
| block_28 | BlockNode | B28 | 0x3419e4 | — |
| block_29 | BlockNode | B29 | 0x3419f8 | — |
| block_30 | BlockNode | B30 | 0x341a00 | — |
| block_31 | BlockNode | B31 | 0x341ad4 | — |
| stmt_0 | StmtNode | assignment | 0x34191c | 0 |
| expr_1 | ExprNode | (unique, 0x1000020a, 8) (ram, 0x99a238, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x341934 | 1 |
| expr_3 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006a, 2), (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x341934 | 2 |
| expr_5 | ExprNode | None (ram, 0x341a08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x341934 | 3 |
| expr_7 | ExprNode | (unique, 0x10000068, 2) (register, 0x4000, 2), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x341934 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006a, 2) (unique, 0x10000068, 2), (const, 0x1, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x341938 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (ram, 0x9901ac, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x341938 | 6 |
| expr_13 | ExprNode | None (ram, 0x341ad4, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x341948 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (ram, 0x990150, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x341948 | 8 |
| expr_17 | ExprNode | None (ram, 0x341a00, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x34195c | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34195c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_22 | StmtNode | store | 0x341960 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x341960 | 12 |
| expr_25 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x341960 | 13 |
| expr_27 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x341960 | 14 |
| expr_29 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x341960 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_32 | StmtNode | store | 0x341964 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x21, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x341964 | 17 |
| expr_35 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x38, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x341964 | 18 |
| expr_37 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x341964 | 19 |
| expr_39 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x341964 | 20 |
| expr_41 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x341964 | 21 |
| expr_43 | ExprNode | (unique, 0x10000192, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x341964 | 22 |
| expr_45 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x341964 | 23 |
| expr_47 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | store | 0x341964 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | store | 0x341964 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | store | 0x341964 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | load | 0x341968 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x341968 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020a, 8), (const, 0x420, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x341970 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | store | 0x341974 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x341974 | 31 |
| expr_63 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x44, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x341974 | 32 |
| expr_65 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0x44, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x341974 | 33 |
| expr_67 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x44, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x341974 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020a, 8), (const, 0x420, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x341974 | 35 |
| expr_71 | ExprNode | (unique, 0x10000212, 8) (ram, 0x99a238, 8) | — | — |
| stmt_72 | StmtNode | load | 0x34197c | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x34197c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_76 | StmtNode | store | 0x341980 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x341980 | 39 |
| expr_79 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x4a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x341980 | 40 |
| expr_81 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0x4a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x341980 | 41 |
| expr_83 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x341980 | 42 |
| expr_85 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x341980 | 43 |
| expr_87 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x341980 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x341980 | 45 |
| expr_91 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | store | 0x341980 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | store | 0x341980 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | store | 0x341980 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | load | 0x341984 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x341984 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000212, 8), (const, 0x420, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x341988 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | store | 0x34198c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x34198c | 53 |
| expr_107 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x55, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34198c | 54 |
| expr_109 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0x55, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34198c | 55 |
| expr_111 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x55, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34198c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000212, 8), (const, 0x420, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x34198c | 57 |
| expr_115 | ExprNode | (unique, 0x1000021a, 8) (ram, 0x99a238, 8) | — | — |
| stmt_116 | StmtNode | load | 0x341994 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x341994 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x341998 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x341998 | 61 |
| expr_123 | ExprNode | None (ram, 0x3419a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | load | 0x34199c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x34199c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_128 | StmtNode | call | 0x3419a0 | 64 |
| expr_129 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3419a0 | 65 |
| expr_131 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x60, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3419a0 | 66 |
| expr_133 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0x60, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3419a0 | 67 |
| expr_135 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x60, 4) | — | — |
| stmt_136 | StmtNode | load | 0x3419a4 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3419a4 | 69 |
| expr_139 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (ram, 0x990150, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3419a4 | 70 |
| expr_141 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3419a4 | 71 |
| expr_143 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3419a4 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021a, 8), (const, 0x420, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3419a8 | 73 |
| expr_147 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3419a8 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021a, 8), (const, 0x418, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3419ac | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021a, 8), (const, 0x418, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3419b0 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (unique, 0x10000243, 8), (unique, 0x1000024b, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3419b0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000243, 8) (register, 0x4048, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3419b0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4050, 8) | — | — |
| stmt_158 | StmtNode | load | 0x3419b4 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3419b4 | 80 |
| expr_161 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (ram, 0x990150, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3419b4 | 81 |
| expr_163 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3419b4 | 82 |
| expr_165 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3419b8 | 83 |
| expr_167 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_168 | StmtNode | assignment | 0x3419bc | 84 |
| expr_169 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | call | 0x3419bc | 85 |
| expr_171 | ExprNode | (unique, 0x10000253, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x3419bc | 86 |
| expr_173 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_174 | StmtNode | store | 0x3419bc | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_176 | StmtNode | call | 0x3419bc | 88 |
| expr_177 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3419bc | 89 |
| expr_179 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3419bc | 90 |
| expr_181 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x79, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3419bc | 91 |
| expr_183 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (ram, 0x990150, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3419bc | 92 |
| expr_185 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0x79, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3419bc | 93 |
| expr_187 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3419bc | 94 |
| expr_189 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x79, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3419bc | 95 |
| expr_191 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3419bc | 96 |
| expr_193 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000253, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3419c0 | 97 |
| expr_195 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x3419c0 | 98 |
| expr_197 | ExprNode | None (ram, 0x3419b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_198 | StmtNode | load | 0x3419c4 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3419c4 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021a, 8), (const, 0x3e9, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3419c8 | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x3419c8 | 102 |
| expr_205 | ExprNode | None (ram, 0x3419d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | load | 0x3419cc | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3419cc | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021a, 8), (const, 0x3f0, 8) | — | — |
| stmt_210 | StmtNode | call | 0x3419d0 | 105 |
| expr_211 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3419d0 | 106 |
| expr_213 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x86, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3419d0 | 107 |
| expr_215 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0x86, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3419d0 | 108 |
| expr_217 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x86, 4) | — | — |
| stmt_218 | StmtNode | load | 0x3419d4 | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3419d4 | 110 |
| expr_221 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (ram, 0x990150, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3419d4 | 111 |
| expr_223 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3419d4 | 112 |
| expr_225 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3419d4 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021a, 8), (const, 0x3e8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3419d8 | 114 |
| expr_229 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x3419d8 | 115 |
| expr_231 | ExprNode | None (ram, 0x3419e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_232 | StmtNode | call | 0x3419e0 | 116 |
| expr_233 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x1000021a, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3419e0 | 117 |
| expr_235 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x8e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3419e0 | 118 |
| expr_237 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0x8e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3419e0 | 119 |
| expr_239 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8e, 4) | — | — |
| stmt_240 | StmtNode | load | 0x3419e4 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3419e4 | 121 |
| expr_243 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (ram, 0x990150, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3419e4 | 122 |
| expr_245 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3419e4 | 123 |
| expr_247 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3419e4 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021a, 8), (const, 0x418, 8) | — | — |
| stmt_250 | StmtNode | load | 0x3419e8 | 125 |
| expr_251 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3419e8 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021a, 8), (const, 0x400, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3419ec | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3419f4 | 128 |
| expr_257 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x3419f4 | 129 |
| expr_259 | ExprNode | None (ram, 0x341a00, 1), (unique, 0x2000, 1) | — | — |
| stmt_260 | StmtNode | call | 0x3419fc | 130 |
| expr_261 | ExprNode | None (ram, 0x331790, 8), (unique, 0x1000021a, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3419fc | 131 |
| expr_263 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0xa8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3419fc | 132 |
| expr_265 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0xa8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3419fc | 133 |
| expr_267 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x341a00 | 134 |
| expr_269 | ExprNode | (ram, 0x9901ac, 4) (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x341a00 | 135 |
| expr_271 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x341a00 | 136 |
| expr_273 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x341a04 | 137 |
| expr_275 | ExprNode | None (ram, 0x341ad4, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x341a08 | 138 |
| expr_277 | ExprNode | (unique, 0x31300, 1) (ram, 0x9901ac, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x341a08 | 139 |
| expr_279 | ExprNode | None (ram, 0x341ad4, 1), (unique, 0x31300, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x341a18 | 140 |
| expr_281 | ExprNode | (unique, 0x31500, 1) (ram, 0x990150, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x341a18 | 141 |
| expr_283 | ExprNode | None (ram, 0x341acc, 1), (unique, 0x31500, 1) | — | — |
| stmt_284 | StmtNode | load | 0x341a2c | 142 |
| expr_285 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x341a2c | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_288 | StmtNode | store | 0x341a30 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x341a30 | 145 |
| expr_291 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0xd4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x341a30 | 146 |
| expr_293 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0xd4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x341a30 | 147 |
| expr_295 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x341a30 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_298 | StmtNode | store | 0x341a34 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x21, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x341a34 | 150 |
| expr_301 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0xd6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x341a34 | 151 |
| expr_303 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0xd6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x341a34 | 152 |
| expr_305 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd6, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x341a34 | 153 |
| expr_307 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x341a34 | 154 |
| expr_309 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x341a34 | 155 |
| expr_311 | ExprNode | (unique, 0x100001da, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x341a34 | 156 |
| expr_313 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | store | 0x341a34 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d2, 8), (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | store | 0x341a34 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | store | 0x341a34 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | load | 0x341a38 | 160 |
| expr_321 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x341a38 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020a, 8), (const, 0x420, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x341a3c | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_326 | StmtNode | store | 0x341a40 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x341a40 | 164 |
| expr_329 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0xe1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x341a40 | 165 |
| expr_331 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0xe1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x341a40 | 166 |
| expr_333 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xe1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x341a40 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020a, 8), (const, 0x420, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x341a40 | 168 |
| expr_337 | ExprNode | (unique, 0x10000222, 8) (ram, 0x99a238, 8) | — | — |
| stmt_338 | StmtNode | load | 0x341a48 | 169 |
| expr_339 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x341a48 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_342 | StmtNode | store | 0x341a4c | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x341a4c | 172 |
| expr_345 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0xe8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x341a4c | 173 |
| expr_347 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0xe8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x341a4c | 174 |
| expr_349 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xe8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x341a4c | 175 |
| expr_351 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x341a4c | 176 |
| expr_353 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x341a4c | 177 |
| expr_355 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x341a4c | 178 |
| expr_357 | ExprNode | (unique, 0x10000202, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_358 | StmtNode | store | 0x341a4c | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | store | 0x341a4c | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | store | 0x341a4c | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | load | 0x341a50 | 182 |
| expr_365 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x341a50 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000222, 8), (const, 0x420, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x341a54 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_370 | StmtNode | store | 0x341a58 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x341a58 | 186 |
| expr_373 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0xf3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x341a58 | 187 |
| expr_375 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0xf3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x341a58 | 188 |
| expr_377 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xf3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x341a58 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000222, 8), (const, 0x420, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x341a58 | 190 |
| expr_381 | ExprNode | (unique, 0x1000022a, 8) (ram, 0x99a238, 8) | — | — |
| stmt_382 | StmtNode | load | 0x341a60 | 191 |
| expr_383 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x341a60 | 192 |
| expr_385 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x341a64 | 193 |
| expr_387 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x341a64 | 194 |
| expr_389 | ExprNode | None (ram, 0x341a70, 1), (unique, 0x31500, 1) | — | — |
| stmt_390 | StmtNode | load | 0x341a68 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x341a68 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_394 | StmtNode | call | 0x341a6c | 197 |
| expr_395 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x341a6c | 198 |
| expr_397 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0xfe, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x341a6c | 199 |
| expr_399 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0xfe, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x341a6c | 200 |
| expr_401 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xfe, 4) | — | — |
| stmt_402 | StmtNode | load | 0x341a70 | 201 |
| expr_403 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x341a70 | 202 |
| expr_405 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (ram, 0x990150, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x341a70 | 203 |
| expr_407 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x341a70 | 204 |
| expr_409 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x341a70 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022a, 8), (const, 0x420, 8) | — | — |
| stmt_412 | StmtNode | load | 0x341a74 | 206 |
| expr_413 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x341a74 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022a, 8), (const, 0x418, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x341a78 | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022a, 8), (const, 0x418, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x341a7c | 209 |
| expr_419 | ExprNode | (register, 0x4048, 8) (unique, 0x10000232, 8), (unique, 0x1000023a, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x341a7c | 210 |
| expr_421 | ExprNode | (unique, 0x10000232, 8) (register, 0x4048, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x341a7c | 211 |
| expr_423 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4050, 8) | — | — |
| stmt_424 | StmtNode | load | 0x341a80 | 212 |
| expr_425 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x341a80 | 213 |
| expr_427 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (ram, 0x990150, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x341a80 | 214 |
| expr_429 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x341a80 | 215 |
| expr_431 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x341a84 | 216 |
| expr_433 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_434 | StmtNode | assignment | 0x341a88 | 217 |
| expr_435 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_436 | StmtNode | call | 0x341a88 | 218 |
| expr_437 | ExprNode | (unique, 0x10000242, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_438 | StmtNode | branch | 0x341a88 | 219 |
| expr_439 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_440 | StmtNode | store | 0x341a88 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_442 | StmtNode | call | 0x341a88 | 221 |
| expr_443 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x341a88 | 222 |
| expr_445 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x341a88 | 223 |
| expr_447 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x117, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x341a88 | 224 |
| expr_449 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (ram, 0x990150, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x341a88 | 225 |
| expr_451 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0x117, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x341a88 | 226 |
| expr_453 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x341a88 | 227 |
| expr_455 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x117, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x341a88 | 228 |
| expr_457 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x341a88 | 229 |
| expr_459 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000242, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x341a8c | 230 |
| expr_461 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_462 | StmtNode | branch | 0x341a8c | 231 |
| expr_463 | ExprNode | None (ram, 0x341a80, 1), (unique, 0x31300, 1) | — | — |
| stmt_464 | StmtNode | load | 0x341a90 | 232 |
| expr_465 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x341a90 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34191c | (unique, 0x1000020a, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000020a, 8) | (ram, 0x99a238, 8) | inferred |
| 1 | 0x341934 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000006a, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000006a, 2), (const, 0x0, 2) | inferred |
| 2 | 0x341934 | if ((unique, 0x30c00, 1)) goto (ram, 0x341a08, 1) |  | (ram, 0x341a08, 1), (unique, 0x30c00, 1) | inferred |
| 3 | 0x341934 | (unique, 0x10000068, 2) = int_right((register, 0x4000, 2), (const, 0x4, 4)) | (unique, 0x10000068, 2) | (register, 0x4000, 2), (const, 0x4, 4) | inferred |
| 4 | 0x341934 | (unique, 0x1000006a, 2) = int_and((unique, 0x10000068, 2), (const, 0x1, 2)) | (unique, 0x1000006a, 2) | (unique, 0x10000068, 2), (const, 0x1, 2) | inferred |
| 5 | 0x341938 | (unique, 0x31500, 1) = int_notequal((ram, 0x9901ac, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9901ac, 4), (const, 0x0, 4) | inferred |
| 6 | 0x341938 | if ((unique, 0x31500, 1)) goto (ram, 0x341ad4, 1) |  | (ram, 0x341ad4, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x341948 | (unique, 0x31500, 1) = int_notequal((ram, 0x990150, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x990150, 4), (const, 0x0, 4) | inferred |
| 8 | 0x341948 | if ((unique, 0x31500, 1)) goto (ram, 0x341a00, 1) |  | (ram, 0x341a00, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x34195c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x34195c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 11 | 0x341960 | *((unique, 0xc000, 8)) = (const, 0x21, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4) | exact |
| 12 | 0x341960 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x36, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x36, 4) | inferred |
| 13 | 0x341960 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x36, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x36, 4) | inferred |
| 14 | 0x341960 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x36, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x36, 4) | inferred |
| 15 | 0x341960 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 16 | 0x341964 | *((unique, 0x1000018a, 8)) = (const, 0x21, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x21, 1) | exact |
| 17 | 0x341964 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x38, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x38, 4) | inferred |
| 18 | 0x341964 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x38, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x38, 4) | inferred |
| 19 | 0x341964 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x38, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x38, 4) | inferred |
| 20 | 0x341964 | (unique, 0x1000018a, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000018a, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 21 | 0x341964 | (unique, 0x10000192, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000192, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 22 | 0x341964 | (unique, 0x1000019a, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000019a, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 23 | 0x341964 | (unique, 0x100001a2, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001a2, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 24 | 0x341964 | *((unique, 0x10000192, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 1) | exact |
| 25 | 0x341964 | *((unique, 0x1000019a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 1) | exact |
| 26 | 0x341964 | *((unique, 0x100001a2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 1) | exact |
| 27 | 0x341968 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x341968 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020a, 8), (const, 0x420, 8) | inferred |
| 29 | 0x341970 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 30 | 0x341974 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 31 | 0x341974 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x44, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x44, 4) | inferred |
| 32 | 0x341974 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x44, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x44, 4) | inferred |
| 33 | 0x341974 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x44, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x44, 4) | inferred |
| 34 | 0x341974 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020a, 8), (const, 0x420, 8) | inferred |
| 35 | 0x341974 | (unique, 0x10000212, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000212, 8) | (ram, 0x99a238, 8) | inferred |
| 36 | 0x34197c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x34197c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 38 | 0x341980 | *((unique, 0x100001aa, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x1, 1) | exact |
| 39 | 0x341980 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x4a, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x4a, 4) | inferred |
| 40 | 0x341980 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x4a, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x4a, 4) | inferred |
| 41 | 0x341980 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4a, 4) | inferred |
| 42 | 0x341980 | (unique, 0x100001aa, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001aa, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 43 | 0x341980 | (unique, 0x100001b2, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001b2, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 44 | 0x341980 | (unique, 0x100001ba, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001ba, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 45 | 0x341980 | (unique, 0x100001c2, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001c2, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 46 | 0x341980 | *((unique, 0x100001b2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 1) | exact |
| 47 | 0x341980 | *((unique, 0x100001ba, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 1) | exact |
| 48 | 0x341980 | *((unique, 0x100001c2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 1) | exact |
| 49 | 0x341984 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x341984 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000212, 8), (const, 0x420, 8) | inferred |
| 51 | 0x341988 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 52 | 0x34198c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 53 | 0x34198c | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x55, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x55, 4) | inferred |
| 54 | 0x34198c | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x55, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x55, 4) | inferred |
| 55 | 0x34198c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x55, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x55, 4) | inferred |
| 56 | 0x34198c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000212, 8), (const, 0x420, 8) | inferred |
| 57 | 0x34198c | (unique, 0x1000021a, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000021a, 8) | (ram, 0x99a238, 8) | inferred |
| 58 | 0x341994 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x341994 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 60 | 0x341998 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 61 | 0x341998 | if ((unique, 0x31500, 1)) goto (ram, 0x3419a4, 1) |  | (ram, 0x3419a4, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x34199c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x34199c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 64 | 0x3419a0 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x3419a0 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x60, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x60, 4) | inferred |
| 66 | 0x3419a0 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x60, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x60, 4) | inferred |
| 67 | 0x3419a0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x60, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x60, 4) | inferred |
| 68 | 0x3419a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x3419a4 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 70 | 0x3419a4 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | inferred |
| 71 | 0x3419a4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 72 | 0x3419a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021a, 8), (const, 0x420, 8) | inferred |
| 73 | 0x3419a8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x3419a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021a, 8), (const, 0x418, 8) | inferred |
| 75 | 0x3419ac | (unique, 0x23700, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021a, 8), (const, 0x418, 8) | inferred |
| 76 | 0x3419b0 | (register, 0x4048, 8) = (unique, 0x10000243, 8) - (unique, 0x1000024b, 8) | (register, 0x4048, 8) | (unique, 0x10000243, 8), (unique, 0x1000024b, 8) | exact |
| 77 | 0x3419b0 | (unique, 0x10000243, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000243, 8) | (register, 0x4048, 8) | inferred |
| 78 | 0x3419b0 | (unique, 0x1000024b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000024b, 8) | (register, 0x4050, 8) | inferred |
| 79 | 0x3419b4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 80 | 0x3419b4 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 81 | 0x3419b4 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | inferred |
| 82 | 0x3419b4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 83 | 0x3419b8 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 84 | 0x3419bc | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 85 | 0x3419bc | (unique, 0x10000253, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000253, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 86 | 0x3419bc | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 87 | 0x3419bc | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 88 | 0x3419bc | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 89 | 0x3419bc | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 90 | 0x3419bc | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x79, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x79, 4) | inferred |
| 91 | 0x3419bc | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 92 | 0x3419bc | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x79, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x79, 4) | inferred |
| 93 | 0x3419bc | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | inferred |
| 94 | 0x3419bc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x79, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x79, 4) | inferred |
| 95 | 0x3419bc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 96 | 0x3419bc | (unique, 0x71b00, 1) = cast((unique, 0x10000253, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000253, 1) | inferred |
| 97 | 0x3419c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 98 | 0x3419c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3419b4, 1) |  | (ram, 0x3419b4, 1), (unique, 0x31300, 1) | inferred |
| 99 | 0x3419c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x3419c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021a, 8), (const, 0x3e9, 8) | inferred |
| 101 | 0x3419c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 102 | 0x3419c8 | if ((unique, 0x31500, 1)) goto (ram, 0x3419d4, 1) |  | (ram, 0x3419d4, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x3419cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x3419cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021a, 8), (const, 0x3f0, 8) | inferred |
| 105 | 0x3419d0 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x3419d0 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x86, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x86, 4) | inferred |
| 107 | 0x3419d0 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x86, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x86, 4) | inferred |
| 108 | 0x3419d0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x86, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x86, 4) | inferred |
| 109 | 0x3419d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x3419d4 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 111 | 0x3419d4 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | inferred |
| 112 | 0x3419d4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 113 | 0x3419d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021a, 8), (const, 0x3e8, 8) | inferred |
| 114 | 0x3419d8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 115 | 0x3419d8 | if ((unique, 0x31300, 1)) goto (ram, 0x3419e4, 1) |  | (ram, 0x3419e4, 1), (unique, 0x31300, 1) | inferred |
| 116 | 0x3419e0 | (ram, 0x32a5a0, 8)((unique, 0x1000021a, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x1000021a, 8) | inferred |
| 117 | 0x3419e0 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x8e, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x8e, 4) | inferred |
| 118 | 0x3419e0 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x8e, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x8e, 4) | inferred |
| 119 | 0x3419e0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8e, 4) | inferred |
| 120 | 0x3419e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x3419e4 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 122 | 0x3419e4 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | inferred |
| 123 | 0x3419e4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 124 | 0x3419e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021a, 8), (const, 0x418, 8) | inferred |
| 125 | 0x3419e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x3419e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021a, 8), (const, 0x400, 8) | inferred |
| 127 | 0x3419ec | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 128 | 0x3419f4 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 129 | 0x3419f4 | if ((unique, 0x2000, 1)) goto (ram, 0x341a00, 1) |  | (ram, 0x341a00, 1), (unique, 0x2000, 1) | inferred |
| 130 | 0x3419fc | (ram, 0x331790, 8)((unique, 0x1000021a, 8)) |  | (ram, 0x331790, 8), (unique, 0x1000021a, 8) | inferred |
| 131 | 0x3419fc | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0xa8, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0xa8, 4) | inferred |
| 132 | 0x3419fc | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0xa8, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0xa8, 4) | inferred |
| 133 | 0x3419fc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa8, 4) | inferred |
| 134 | 0x341a00 | (ram, 0x9901ac, 4) = copy((const, 0x0, 4)) | (ram, 0x9901ac, 4) | (const, 0x0, 4) | inferred |
| 135 | 0x341a00 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 136 | 0x341a00 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 137 | 0x341a04 | branch((ram, 0x341ad4, 1)) |  | (ram, 0x341ad4, 1) | inferred |
| 138 | 0x341a08 | (unique, 0x31300, 1) = int_equal((ram, 0x9901ac, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9901ac, 4), (const, 0x0, 4) | inferred |
| 139 | 0x341a08 | if ((unique, 0x31300, 1)) goto (ram, 0x341ad4, 1) |  | (ram, 0x341ad4, 1), (unique, 0x31300, 1) | inferred |
| 140 | 0x341a18 | (unique, 0x31500, 1) = int_notequal((ram, 0x990150, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x990150, 4), (const, 0x0, 4) | inferred |
| 141 | 0x341a18 | if ((unique, 0x31500, 1)) goto (ram, 0x341acc, 1) |  | (ram, 0x341acc, 1), (unique, 0x31500, 1) | inferred |
| 142 | 0x341a2c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x341a2c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 144 | 0x341a30 | *((unique, 0xc000, 8)) = (const, 0x21, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4) | exact |
| 145 | 0x341a30 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0xd4, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0xd4, 4) | inferred |
| 146 | 0x341a30 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0xd4, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0xd4, 4) | inferred |
| 147 | 0x341a30 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd4, 4) | inferred |
| 148 | 0x341a30 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 149 | 0x341a34 | *((unique, 0x100001ca, 8)) = (const, 0x21, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x21, 1) | exact |
| 150 | 0x341a34 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0xd6, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0xd6, 4) | inferred |
| 151 | 0x341a34 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0xd6, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0xd6, 4) | inferred |
| 152 | 0x341a34 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd6, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd6, 4) | inferred |
| 153 | 0x341a34 | (unique, 0x100001ca, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001ca, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 154 | 0x341a34 | (unique, 0x100001d2, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001d2, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 155 | 0x341a34 | (unique, 0x100001da, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001da, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 156 | 0x341a34 | (unique, 0x100001e2, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001e2, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 157 | 0x341a34 | *((unique, 0x100001d2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d2, 8), (const, 0x0, 1) | exact |
| 158 | 0x341a34 | *((unique, 0x100001da, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x0, 1) | exact |
| 159 | 0x341a34 | *((unique, 0x100001e2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 1) | exact |
| 160 | 0x341a38 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x341a38 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020a, 8), (const, 0x420, 8) | inferred |
| 162 | 0x341a3c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 163 | 0x341a40 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 164 | 0x341a40 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0xe1, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0xe1, 4) | inferred |
| 165 | 0x341a40 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0xe1, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0xe1, 4) | inferred |
| 166 | 0x341a40 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xe1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xe1, 4) | inferred |
| 167 | 0x341a40 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020a, 8), (const, 0x420, 8) | inferred |
| 168 | 0x341a40 | (unique, 0x10000222, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000222, 8) | (ram, 0x99a238, 8) | inferred |
| 169 | 0x341a48 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x341a48 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 171 | 0x341a4c | *((unique, 0x100001ea, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 1) | exact |
| 172 | 0x341a4c | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0xe8, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0xe8, 4) | inferred |
| 173 | 0x341a4c | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0xe8, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0xe8, 4) | inferred |
| 174 | 0x341a4c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xe8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xe8, 4) | inferred |
| 175 | 0x341a4c | (unique, 0x100001ea, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001ea, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 176 | 0x341a4c | (unique, 0x100001f2, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001f2, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 177 | 0x341a4c | (unique, 0x100001fa, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001fa, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 178 | 0x341a4c | (unique, 0x10000202, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000202, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 179 | 0x341a4c | *((unique, 0x100001f2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 1) | exact |
| 180 | 0x341a4c | *((unique, 0x100001fa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 1) | exact |
| 181 | 0x341a4c | *((unique, 0x10000202, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 1) | exact |
| 182 | 0x341a50 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x341a50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000222, 8), (const, 0x420, 8) | inferred |
| 184 | 0x341a54 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 185 | 0x341a58 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 186 | 0x341a58 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0xf3, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0xf3, 4) | inferred |
| 187 | 0x341a58 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0xf3, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0xf3, 4) | inferred |
| 188 | 0x341a58 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xf3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xf3, 4) | inferred |
| 189 | 0x341a58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000222, 8), (const, 0x420, 8) | inferred |
| 190 | 0x341a58 | (unique, 0x1000022a, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000022a, 8) | (ram, 0x99a238, 8) | inferred |
| 191 | 0x341a60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 192 | 0x341a60 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 193 | 0x341a64 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 194 | 0x341a64 | if ((unique, 0x31500, 1)) goto (ram, 0x341a70, 1) |  | (ram, 0x341a70, 1), (unique, 0x31500, 1) | inferred |
| 195 | 0x341a68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x341a68 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 197 | 0x341a6c | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 198 | 0x341a6c | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0xfe, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0xfe, 4) | inferred |
| 199 | 0x341a6c | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0xfe, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0xfe, 4) | inferred |
| 200 | 0x341a6c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xfe, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xfe, 4) | inferred |
| 201 | 0x341a70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x341a70 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 203 | 0x341a70 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | inferred |
| 204 | 0x341a70 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 205 | 0x341a70 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022a, 8), (const, 0x420, 8) | inferred |
| 206 | 0x341a74 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x341a74 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022a, 8), (const, 0x418, 8) | inferred |
| 208 | 0x341a78 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022a, 8), (const, 0x418, 8) | inferred |
| 209 | 0x341a7c | (register, 0x4048, 8) = (unique, 0x10000232, 8) - (unique, 0x1000023a, 8) | (register, 0x4048, 8) | (unique, 0x10000232, 8), (unique, 0x1000023a, 8) | exact |
| 210 | 0x341a7c | (unique, 0x10000232, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000232, 8) | (register, 0x4048, 8) | inferred |
| 211 | 0x341a7c | (unique, 0x1000023a, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000023a, 8) | (register, 0x4050, 8) | inferred |
| 212 | 0x341a80 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 213 | 0x341a80 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 214 | 0x341a80 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | inferred |
| 215 | 0x341a80 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 216 | 0x341a84 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 217 | 0x341a88 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 218 | 0x341a88 | (unique, 0x10000242, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000242, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 219 | 0x341a88 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 220 | 0x341a88 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 221 | 0x341a88 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 222 | 0x341a88 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 223 | 0x341a88 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x117, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x117, 4) | inferred |
| 224 | 0x341a88 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 225 | 0x341a88 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x117, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x117, 4) | inferred |
| 226 | 0x341a88 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | inferred |
| 227 | 0x341a88 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x117, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x117, 4) | inferred |
| 228 | 0x341a88 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 229 | 0x341a88 | (unique, 0x71b00, 1) = cast((unique, 0x10000242, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000242, 1) | inferred |
| 230 | 0x341a8c | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 231 | 0x341a8c | if ((unique, 0x31300, 1)) goto (ram, 0x341a80, 1) |  | (ram, 0x341a80, 1), (unique, 0x31300, 1) | inferred |
| 232 | 0x341a90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 233 | 0x341a90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022a, 8), (const, 0x3e9, 8) | inferred |
| 234 | 0x341a94 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 235 | 0x341a94 | if ((unique, 0x31500, 1)) goto (ram, 0x341aa0, 1) |  | (ram, 0x341aa0, 1), (unique, 0x31500, 1) | inferred |
| 236 | 0x341a98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x341a98 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022a, 8), (const, 0x3f0, 8) | inferred |
| 238 | 0x341a9c | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 239 | 0x341a9c | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x124, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x124, 4) | inferred |
| 240 | 0x341a9c | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x124, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x124, 4) | inferred |
| 241 | 0x341a9c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x124, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x124, 4) | inferred |
| 242 | 0x341aa0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 243 | 0x341aa0 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 244 | 0x341aa0 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | inferred |
| 245 | 0x341aa0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 246 | 0x341aa0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022a, 8), (const, 0x3e8, 8) | inferred |
| 247 | 0x341aa4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 248 | 0x341aa4 | if ((unique, 0x31300, 1)) goto (ram, 0x341ab0, 1) |  | (ram, 0x341ab0, 1), (unique, 0x31300, 1) | inferred |
| 249 | 0x341aac | (ram, 0x32a5a0, 8)((unique, 0x1000022a, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x1000022a, 8) | inferred |
| 250 | 0x341aac | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x12c, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x12c, 4) | inferred |
| 251 | 0x341aac | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x12c, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x12c, 4) | inferred |
| 252 | 0x341aac | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x12c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x12c, 4) | inferred |
| 253 | 0x341ab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x341ab0 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 255 | 0x341ab0 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | inferred |
| 256 | 0x341ab0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 257 | 0x341ab0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022a, 8), (const, 0x418, 8) | inferred |
| 258 | 0x341ab4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x341ab4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022a, 8), (const, 0x400, 8) | inferred |
| 260 | 0x341ab8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 261 | 0x341ac0 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 262 | 0x341ac0 | if ((unique, 0x2000, 1)) goto (ram, 0x341acc, 1) |  | (ram, 0x341acc, 1), (unique, 0x2000, 1) | inferred |
| 263 | 0x341ac8 | (ram, 0x331790, 8)((unique, 0x1000022a, 8)) |  | (ram, 0x331790, 8), (unique, 0x1000022a, 8) | inferred |
| 264 | 0x341ac8 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x146, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x146, 4) | inferred |
| 265 | 0x341ac8 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x146, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x146, 4) | inferred |
| 266 | 0x341ac8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x146, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x146, 4) | inferred |
| 267 | 0x341acc | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 268 | 0x341acc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 269 | 0x341ad0 | (ram, 0x9901ac, 4) = copy((const, 0x1, 4)) | (ram, 0x9901ac, 4) | (const, 0x1, 4) | inferred |
| 270 | 0x341ad4 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0... | inferred |
| 271 | 0x341ad4 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0... | inferred |
| 272 | 0x341ad4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0... | inferred |
| 273 | 0x341adc | return  |  | (const, 0x0, 8) | inferred |
| 274 | 0x341adc | (ram, 0x990150, 4) = copy((ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4) | inferred |
| 275 | 0x341adc | (ram, 0x9901ac, 4) = copy((ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4) | inferred |
| 276 | 0x341adc | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x34191c\n0x341934"]
    BB1["Block 1\n0x341a08\n0x341a08"]
    BB2["Block 2\n0x341a0c\n0x341a18"]
    BB3["Block 3\n0x341a1c\n0x341a64"]
    BB4["Block 4\n0x341a68\n0x341a6c"]
    BB5["Block 5\n0x341a70\n0x341a7c"]
    BB6["Block 6\n0x341a80\n0x341a88"]
    BB7["Block 7\n0x341a88\n0x341a88"]
    BB8["Block 8\n0x341a88\n0x341a8c"]
    BB9["Block 9\n0x341a90\n0x341a94"]
    BB10["Block 10\n0x341a98\n0x341a9c"]
    BB11["Block 11\n0x341aa0\n0x341aa4"]
    BB12["Block 12\n0x341aa8\n0x341aac"]
    BB13["Block 13\n0x341ab0\n0x341ac0"]
    BB14["Block 14\n0x341ac4\n0x341ac8"]
    BB15["Block 15\n0x341acc\n0x341ad0"]
    BB16["Block 16\n0x341938\n0x341938"]
    BB17["Block 17\n0x34193c\n0x341948"]
    BB18["Block 18\n0x34194c\n0x341998"]
    BB19["Block 19\n0x34199c\n0x3419a0"]
    BB20["Block 20\n0x3419a4\n0x3419b0"]
    BB21["Block 21\n0x3419b4\n0x3419bc"]
    BB22["Block 22\n0x3419bc\n0x3419bc"]
    BB23["Block 23\n0x3419bc\n0x3419c0"]
    BB24["Block 24\n0x3419c4\n0x3419c8"]
    BB25["Block 25\n0x3419cc\n0x3419d0"]
    BB26["Block 26\n0x3419d4\n0x3419d8"]
    BB27["Block 27\n0x3419dc\n0x3419e0"]
    BB28["Block 28\n0x3419e4\n0x3419f4"]
    BB29["Block 29\n0x3419f8\n0x3419fc"]
    BB30["Block 30\n0x341a00\n0x341a04"]
    BB31["Block 31\n0x341ad4\n0x341adc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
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
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB31
    BB16 -->|"branch false"| BB31
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB21
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34191c | 0x341934 | 0 | 2 |
| 1 | 0x341a08 | 0x341a08 | 1 | 2 |
| 2 | 0x341a0c | 0x341a18 | 1 | 2 |
| 3 | 0x341a1c | 0x341a64 | 1 | 2 |
| 4 | 0x341a68 | 0x341a6c | 1 | 1 |
| 5 | 0x341a70 | 0x341a7c | 2 | 1 |
| 6 | 0x341a80 | 0x341a88 | 2 | 2 |
| 7 | 0x341a88 | 0x341a88 | 1 | 1 |
| 8 | 0x341a88 | 0x341a8c | 2 | 2 |
| 9 | 0x341a90 | 0x341a94 | 1 | 2 |
| 10 | 0x341a98 | 0x341a9c | 1 | 1 |
| 11 | 0x341aa0 | 0x341aa4 | 2 | 2 |
| 12 | 0x341aa8 | 0x341aac | 1 | 1 |
| 13 | 0x341ab0 | 0x341ac0 | 2 | 2 |
| 14 | 0x341ac4 | 0x341ac8 | 1 | 1 |
| 15 | 0x341acc | 0x341ad0 | 3 | 1 |
| 16 | 0x341938 | 0x341938 | 1 | 2 |
| 17 | 0x34193c | 0x341948 | 1 | 2 |
| 18 | 0x34194c | 0x341998 | 1 | 2 |
| 19 | 0x34199c | 0x3419a0 | 1 | 1 |
| 20 | 0x3419a4 | 0x3419b0 | 2 | 1 |
| 21 | 0x3419b4 | 0x3419bc | 2 | 2 |
| 22 | 0x3419bc | 0x3419bc | 1 | 1 |
| 23 | 0x3419bc | 0x3419c0 | 2 | 2 |
| 24 | 0x3419c4 | 0x3419c8 | 1 | 2 |
| 25 | 0x3419cc | 0x3419d0 | 1 | 1 |
| 26 | 0x3419d4 | 0x3419d8 | 2 | 2 |
| 27 | 0x3419dc | 0x3419e0 | 1 | 1 |
| 28 | 0x3419e4 | 0x3419f4 | 2 | 2 |
| 29 | 0x3419f8 | 0x3419fc | 1 | 1 |
| 30 | 0x341a00 | 0x341a04 | 3 | 1 |
| 31 | 0x341ad4 | 0x341adc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x34191c\n0x341937"]
    BB1["Block 1\n0x341938\n0x34193b"]
    BB2["Block 2\n0x34193c\n0x34194b"]
    BB3["Block 3\n0x34194c\n0x34199b"]
    BB4["Block 4\n0x34199c\n0x3419a3"]
    BB5["Block 5\n0x3419a4\n0x3419b3"]
    BB6["Block 6\n0x3419b4\n0x3419c3"]
    BB7["Block 7\n0x3419c4\n0x3419cb"]
    BB8["Block 8\n0x3419cc\n0x3419d3"]
    BB9["Block 9\n0x3419d4\n0x3419db"]
    BB10["Block 10\n0x3419dc\n0x3419e3"]
    BB11["Block 11\n0x3419e4\n0x3419f7"]
    BB12["Block 12\n0x3419f8\n0x3419ff"]
    BB13["Block 13\n0x341a00\n0x341a07"]
    BB14["Block 14\n0x341a08\n0x341a0b"]
    BB15["Block 15\n0x341a0c\n0x341a1b"]
    BB16["Block 16\n0x341a1c\n0x341a67"]
    BB17["Block 17\n0x341a68\n0x341a6f"]
    BB18["Block 18\n0x341a70\n0x341a7f"]
    BB19["Block 19\n0x341a80\n0x341a8f"]
    BB20["Block 20\n0x341a90\n0x341a97"]
    BB21["Block 21\n0x341a98\n0x341a9f"]
    BB22["Block 22\n0x341aa0\n0x341aa7"]
    BB23["Block 23\n0x341aa8\n0x341aaf"]
    BB24["Block 24\n0x341ab0\n0x341ac3"]
    BB25["Block 25\n0x341ac4\n0x341acb"]
    BB26["Block 26\n0x341acc\n0x341ad3"]
    BB27["Block 27\n0x341ad4\n0x341adf"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB27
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
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB27
    BB14 -->|"CONDITIONAL JUMP"| BB27
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34191c | 0x341937 | 7 |
| 1 | 0x341938 | 0x34193b | 1 |
| 2 | 0x34193c | 0x34194b | 4 |
| 3 | 0x34194c | 0x34199b | 20 |
| 4 | 0x34199c | 0x3419a3 | 2 |
| 5 | 0x3419a4 | 0x3419b3 | 4 |
| 6 | 0x3419b4 | 0x3419c3 | 4 |
| 7 | 0x3419c4 | 0x3419cb | 2 |
| 8 | 0x3419cc | 0x3419d3 | 2 |
| 9 | 0x3419d4 | 0x3419db | 2 |
| 10 | 0x3419dc | 0x3419e3 | 2 |
| 11 | 0x3419e4 | 0x3419f7 | 5 |
| 12 | 0x3419f8 | 0x3419ff | 2 |
| 13 | 0x341a00 | 0x341a07 | 2 |
| 14 | 0x341a08 | 0x341a0b | 1 |
| 15 | 0x341a0c | 0x341a1b | 4 |
| 16 | 0x341a1c | 0x341a67 | 19 |
| 17 | 0x341a68 | 0x341a6f | 2 |
| 18 | 0x341a70 | 0x341a7f | 4 |
| 19 | 0x341a80 | 0x341a8f | 4 |
| 20 | 0x341a90 | 0x341a97 | 2 |
| 21 | 0x341a98 | 0x341a9f | 2 |
| 22 | 0x341aa0 | 0x341aa7 | 2 |
| 23 | 0x341aa8 | 0x341aaf | 2 |
| 24 | 0x341ab0 | 0x341ac3 | 5 |
| 25 | 0x341ac4 | 0x341acb | 2 |
| 26 | 0x341acc | 0x341ad3 | 2 |
| 27 | 0x341ad4 | 0x341adf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 0 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | typedef RwUInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0x10000192, 8) |
| global_write | addr: (unique, 0x1000019a, 8) |
| global_write | addr: (unique, 0x100001a2, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001aa, 8) |
| global_write | addr: (unique, 0x100001b2, 8) |
| global_write | addr: (unique, 0x100001ba, 8) |
| global_write | addr: (unique, 0x100001c2, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001ca, 8) |
| global_write | addr: (unique, 0x100001d2, 8) |
| global_write | addr: (unique, 0x100001da, 8) |
| global_write | addr: (unique, 0x100001e2, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001ea, 8) |
| global_write | addr: (unique, 0x100001f2, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| global_write | addr: (unique, 0x10000202, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |

## Call Graph

```mermaid
flowchart LR
    HandleForceZOff["HandleForceZOff"]
    HandleForceZOff_caller["HandleForceZOff"]
    HandleForceZOff_caller --> HandleForceZOff
    OS_MutexObtain_callee["OS_MutexObtain"]
    HandleForceZOff -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    HandleForceZOff -->|"call"| None_callee
    None_callee[""]
    HandleForceZOff -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    HandleForceZOff -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    HandleForceZOff -->|"call"| Process_callee
    Flush_callee["Flush"]
    HandleForceZOff -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    HandleForceZOff -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    HandleForceZOff -->|"call"| None_callee
    None_callee[""]
    HandleForceZOff -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    HandleForceZOff -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    HandleForceZOff -->|"call"| Process_callee
    Flush_callee["Flush"]
    HandleForceZOff -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleForceZOff` | `—` | `0x32f8f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3419a0` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3419bc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3419bc` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3419d0` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x3419e0` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x3419fc` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x341a6c` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x341a88` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x341a88` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x341a9c` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x341aac` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x341ac8` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948d28` | — | — | DATA | No | Yes |
| `0x32f8fc` | HandleForceZOff | — | COMPUTED_CALL | Yes | Yes |
| `0x867008` | — | — | INDIRECTION | No | Yes |
| `0x8889a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | HandleForceZOff | — | WRITE | Yes | Yes |
