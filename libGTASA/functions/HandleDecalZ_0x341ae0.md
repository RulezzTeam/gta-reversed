# Function: `HandleDecalZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x341ae0` |
| **Signature** | `void HandleDecalZ(RwUInt16 flags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 198 |
| **Body Range** | `0x341ae0` .. `0x341df7` |

## Function Metadata

**Comment:**

barstate.cpp:198
DWARF DIE: 1d9dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x341ae0
 * Signature: void HandleDecalZ(RwUInt16 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: typedef RwUInt16 word | typedef RwUInt16 word
 * TYPE: char * * | char
 * TYPE: bool | bool
 * TYPE: RenderQueue * | RenderQueue
 */

/* barstate.cpp:198
   DWARF DIE: 1d9dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void HandleDecalZ(RwUInt16 flags)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  
  pRVar4 = renderQueue;
  if ((flags >> 9 & 1) == 0) {
    if (textureDecalZ != 0) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar5 = renderQueue->mainWorkPointer;
      renderQueue->curQueueingCommand = rqSetZBias;
      pcVar5[0] = '(';
      pcVar5[1] = '\0';
      pcVar5[2] = '\0';
      pcVar5[3] = '\0';
      pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
      pRVar4 = renderQueue;
                    /* Begin: lexical_block_1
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
      pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar5 = renderQueue->mainWorkPointer;
      renderQueue->curQueueingCommand = rqSetCull;
      pcVar5[0] = '%';
      pcVar5[1] = '\0';
      pcVar5[2] = '\0';
      pcVar5[3] = '\0';
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: uint send@[???] */
      pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
      pRVar4 = renderQueue;
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      *(RQCullMode *)renderQueue->mainWorkPointer = cModes[RenderState.cullMode];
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
      textureDecalZ = 0;
    }
  }
  else if (textureDecalZ == 0) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar5 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqSetZBias;
    pcVar5[0] = '(';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
    pRVar4 = renderQueue;
                    /* Begin: lexical_block_7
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
    pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar5 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqSetCull;
    pcVar5[0] = '%';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: uint send@[???]
                       Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
    pRVar4 = renderQueue;
    pcVar5 = renderQueue->mainWorkPointer;
    pcVar5[0] = '\x02';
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
    textureDecalZ = 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x341ae0` | **COPY** | `(unique, 0x100003fa, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1 | `0x341afc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d2, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2 | `0x341afc` | **CBRANCH** | `` | `(ram, 0x341c7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x341afc` | **INT_RIGHT** | `(unique, 0x100000d0, 2)` | `(register, 0x4000, 2), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x341afc` | **INT_AND** | `(unique, 0x100000d2, 2)` | `(unique, 0x100000d0, 2), (const, 0x1, 2)` | Bitwise AND |
| 5 | `0x341b00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9901b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x341b00` | **CBRANCH** | `` | `(ram, 0x341de8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x341b14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x341b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x341b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x28, 4)` | Store value to memory address |
| 10 | `0x341b18` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x341b18` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x341b18` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x341b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x341b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8), (const, 0x28, 1)` | Store value to memory address |
| 15 | `0x341b1c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x341b1c` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x341b1c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x341b1c` | **PTRADD** | `(unique, 0x1000031a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x341b1c` | **PTRADD** | `(unique, 0x10000322, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x341b1c` | **PTRADD** | `(unique, 0x1000032a, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x341b1c` | **PTRADD** | `(unique, 0x10000332, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x341b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000322, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x341b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x341b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000332, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x341b20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x341b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fa, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x341b24` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x341b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 29 | `0x341b28` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x341b28` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x341b28` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x341b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fa, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x341b28` | **COPY** | `(unique, 0x10000402, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 34 | `0x341b30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x341b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x341b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x341b34` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x341b34` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x341b34` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x341b34` | **PTRADD** | `(unique, 0x1000033a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x341b34` | **PTRADD** | `(unique, 0x10000342, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x341b34` | **PTRADD** | `(unique, 0x1000034a, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x341b34` | **PTRADD** | `(unique, 0x10000352, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x341b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000342, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x341b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x341b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x341b38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x341b38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000402, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x341b3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x341b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 51 | `0x341b40` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x341b40` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x341b40` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x341b40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000402, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x341b40` | **COPY** | `(unique, 0x1000040a, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 56 | `0x341b48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x341b48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x341b4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x341b4c` | **CBRANCH** | `` | `(ram, 0x341b58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x341b50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x341b50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x341b54` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x341b54` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x341b54` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x341b54` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x341b58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x341b58` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x341b58` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x341b58` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x341b58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x341b5c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x341b5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040a, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x341b60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000040a, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x341b64` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000474, 8), (unique, 0x1000047c, 8)` | Integer subtraction |
| 75 | `0x341b64` | **CAST** | `(unique, 0x10000474, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 76 | `0x341b64` | **CAST** | `(unique, 0x1000047c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 77 | `0x341b68` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 78 | `0x341b68` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x341b68` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x341b68` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x341b6c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x341b70` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 83 | `0x341b70` | **CALLOTHER** | `(unique, 0x10000484, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 84 | `0x341b70` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x341b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 86 | `0x341b70` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 87 | `0x341b70` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x341b70` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x341b70` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x341b70` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x341b70` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x341b70` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x341b70` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x341b70` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000484, 1)` | Type cast without changing bit representation |
| 95 | `0x341b74` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 96 | `0x341b74` | **CBRANCH** | `` | `(ram, 0x341b68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 97 | `0x341b78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x341b78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040a, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x341b7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x341b7c` | **CBRANCH** | `` | `(ram, 0x341b88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x341b80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x341b80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040a, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x341b84` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 104 | `0x341b84` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x341b84` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x341b84` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x341b88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x341b88` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x341b88` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x341b88` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x341b88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040a, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x341b8c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 113 | `0x341b8c` | **CBRANCH** | `` | `(ram, 0x341b98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 114 | `0x341b94` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000040a, 8)` | Direct function call |
| 115 | `0x341b94` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x341b94` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x341b94` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x341b98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x341b98` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x341b98` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x341b98` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x341b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040a, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x341b9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x341b9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040a, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x341ba0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x341ba8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 127 | `0x341ba8` | **CBRANCH** | `` | `(ram, 0x341bb4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 128 | `0x341bb0` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000040a, 8)` | Direct function call |
| 129 | `0x341bb0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x341bb0` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x341bb0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x341bb4` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x341bb4` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x341bb4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x341bb4` | **COPY** | `(unique, 0x10000412, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 136 | `0x341bbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x341bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x341bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x25, 4)` | Store value to memory address |
| 139 | `0x341bc0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x341bc0` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x341bc0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x341bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x341bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8), (const, 0x25, 1)` | Store value to memory address |
| 144 | `0x341bc4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x341bc4` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x341bc4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x341bc4` | **PTRADD** | `(unique, 0x1000035a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x341bc4` | **PTRADD** | `(unique, 0x10000362, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x341bc4` | **PTRADD** | `(unique, 0x1000036a, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x341bc4` | **PTRADD** | `(unique, 0x10000372, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x341bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000362, 8), (const, 0x0, 1)` | Store value to memory address |
| 152 | `0x341bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8), (const, 0x0, 1)` | Store value to memory address |
| 153 | `0x341bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000372, 8), (const, 0x0, 1)` | Store value to memory address |
| 154 | `0x341bc8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x341bc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000412, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x341bd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x341bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 158 | `0x341bd8` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x341bd8` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x341bd8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x341bd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000412, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x341bd8` | **COPY** | `(unique, 0x1000041a, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 163 | `0x341bdc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x99019c, 4)` | Zero-extend integer to a larger bit-width |
| 164 | `0x341bec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 165 | `0x341bec` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0x80bfc0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x341bec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ea, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x341bf0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x341bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x341bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000485, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 170 | `0x341bf4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x341bf4` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x341bf4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x341bf4` | **CAST** | `(unique, 0x10000485, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 174 | `0x341bf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x341bf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000041a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x341bfc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x341c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 178 | `0x341c00` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x341c00` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x341c00` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x341c00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000041a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x341c00` | **COPY** | `(unique, 0x10000422, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 183 | `0x341c08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 184 | `0x341c08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x341c0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 186 | `0x341c0c` | **CBRANCH** | `` | `(ram, 0x341c18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 187 | `0x341c10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x341c10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x341c14` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 190 | `0x341c14` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x341c14` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x341c14` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x341c18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x341c18` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x341c18` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x341c18` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x341c18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000422, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x341c1c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x341c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000422, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x341c20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000422, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x341c24` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000048d, 8), (unique, 0x10000495, 8)` | Integer subtraction |
| 202 | `0x341c24` | **CAST** | `(unique, 0x1000048d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 203 | `0x341c24` | **CAST** | `(unique, 0x10000495, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 204 | `0x341c28` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 205 | `0x341c28` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x341c28` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x341c28` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x341c2c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x341c30` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 210 | `0x341c30` | **CALLOTHER** | `(unique, 0x1000049d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 211 | `0x341c30` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x341c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 213 | `0x341c30` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 214 | `0x341c30` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x341c30` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x341c30` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x341c30` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x341c30` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x341c30` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x341c30` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x341c30` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000049d, 1)` | Type cast without changing bit representation |
| 222 | `0x341c34` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 223 | `0x341c34` | **CBRANCH** | `` | `(ram, 0x341c28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 224 | `0x341c38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 225 | `0x341c38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000422, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x341c3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 227 | `0x341c3c` | **CBRANCH** | `` | `(ram, 0x341c48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 228 | `0x341c40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x341c40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000422, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x341c44` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 231 | `0x341c44` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x341c44` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x341c44` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x341c48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 235 | `0x341c48` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x341c48` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x341c48` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x341c48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000422, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x341c4c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 240 | `0x341c4c` | **CBRANCH** | `` | `(ram, 0x341c58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 241 | `0x341c54` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000422, 8)` | Direct function call |
| 242 | `0x341c54` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x341c54` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x341c54` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x341c58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x341c58` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x341c58` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x341c58` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x341c58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000422, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x341c5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x341c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000422, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x341c60` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x341c68` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 254 | `0x341c68` | **CBRANCH** | `` | `(ram, 0x341c74, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 255 | `0x341c70` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000422, 8)` | Direct function call |
| 256 | `0x341c70` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x341c70` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x341c70` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x341c74` | **COPY** | `(ram, 0x9901b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 260 | `0x341c74` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x341c74` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x341c78` | **BRANCH** | `` | `(ram, 0x341de8, 1)` | Unconditional jump to target address |
| 263 | `0x341c7c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9901b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 264 | `0x341c7c` | **CBRANCH** | `` | `(ram, 0x341de8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 265 | `0x341c90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x341c90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x341c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x28, 4)` | Store value to memory address |
| 268 | `0x341c94` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x341c94` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x341c94` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x341c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x341c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8), (const, 0x28, 1)` | Store value to memory address |
| 273 | `0x341c98` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x341c98` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x341c98` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x341c98` | **PTRADD** | `(unique, 0x1000037a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x341c98` | **PTRADD** | `(unique, 0x10000382, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x341c98` | **PTRADD** | `(unique, 0x1000038a, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x341c98` | **PTRADD** | `(unique, 0x10000392, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x341c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000382, 8), (const, 0x0, 1)` | Store value to memory address |
| 281 | `0x341c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0x0, 1)` | Store value to memory address |
| 282 | `0x341c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000392, 8), (const, 0x0, 1)` | Store value to memory address |
| 283 | `0x341c9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x341c9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fa, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x341ca4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x341ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 287 | `0x341ca8` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x341ca8` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x341ca8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x341ca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fa, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x341ca8` | **COPY** | `(unique, 0x1000042a, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 292 | `0x341cb0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x341cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x341cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8), (const, 0x1, 1)` | Store value to memory address |
| 295 | `0x341cb4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x341cb4` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x341cb4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x341cb4` | **PTRADD** | `(unique, 0x1000039a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x341cb4` | **PTRADD** | `(unique, 0x100003a2, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x341cb4` | **PTRADD** | `(unique, 0x100003aa, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x341cb4` | **PTRADD** | `(unique, 0x100003b2, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x341cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8), (const, 0x0, 1)` | Store value to memory address |
| 303 | `0x341cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 304 | `0x341cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 305 | `0x341cb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x341cb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x341cbc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x341cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 309 | `0x341cc0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x341cc0` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x341cc0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x341cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x341cc0` | **COPY** | `(unique, 0x10000432, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 314 | `0x341cc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 315 | `0x341cc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x341ccc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 317 | `0x341ccc` | **CBRANCH** | `` | `(ram, 0x341cd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 318 | `0x341cd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x341cd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x341cd4` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 321 | `0x341cd4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x341cd4` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x341cd4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x341cd8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 325 | `0x341cd8` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x341cd8` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x341cd8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x341cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000432, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x341cdc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 330 | `0x341cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000432, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x341ce0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000432, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x341ce4` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000452, 8), (unique, 0x1000045a, 8)` | Integer subtraction |
| 333 | `0x341ce4` | **CAST** | `(unique, 0x10000452, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 334 | `0x341ce4` | **CAST** | `(unique, 0x1000045a, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 335 | `0x341ce8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 336 | `0x341ce8` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x341ce8` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x341ce8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x341cec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x341cf0` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 341 | `0x341cf0` | **CALLOTHER** | `(unique, 0x10000462, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 342 | `0x341cf0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 343 | `0x341cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 344 | `0x341cf0` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 345 | `0x341cf0` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x341cf0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x341cf0` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x341cf0` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x341cf0` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x341cf0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x341cf0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x341cf0` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000462, 1)` | Type cast without changing bit representation |
| 353 | `0x341cf4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 354 | `0x341cf4` | **CBRANCH** | `` | `(ram, 0x341ce8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 355 | `0x341cf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 356 | `0x341cf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000432, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x341cfc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 358 | `0x341cfc` | **CBRANCH** | `` | `(ram, 0x341d08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 359 | `0x341d00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x341d00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000432, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x341d04` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 362 | `0x341d04` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x341d04` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x341d04` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x341d08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 366 | `0x341d08` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x341d08` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x341d08` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x341d08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000432, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x341d0c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 371 | `0x341d0c` | **CBRANCH** | `` | `(ram, 0x341d18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 372 | `0x341d14` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000432, 8)` | Direct function call |
| 373 | `0x341d14` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x341d14` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x341d14` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x341d18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 377 | `0x341d18` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x341d18` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x341d18` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x341d18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000432, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x341d1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x341d1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000432, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x341d20` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x341d28` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 385 | `0x341d28` | **CBRANCH** | `` | `(ram, 0x341d34, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 386 | `0x341d30` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000432, 8)` | Direct function call |
| 387 | `0x341d30` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x341d30` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x341d30` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x341d34` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x341d34` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x341d34` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x341d34` | **COPY** | `(unique, 0x1000043a, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 394 | `0x341d3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 395 | `0x341d3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x341d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x25, 4)` | Store value to memory address |
| 397 | `0x341d40` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x341d40` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x341d40` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x341d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x341d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ba, 8), (const, 0x25, 1)` | Store value to memory address |
| 402 | `0x341d44` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x341d44` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x341d44` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x341d44` | **PTRADD** | `(unique, 0x100003ba, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x341d44` | **PTRADD** | `(unique, 0x100003c2, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x341d44` | **PTRADD** | `(unique, 0x100003ca, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x341d44` | **PTRADD** | `(unique, 0x100003d2, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x341d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x0, 1)` | Store value to memory address |
| 410 | `0x341d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ca, 8), (const, 0x0, 1)` | Store value to memory address |
| 411 | `0x341d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d2, 8), (const, 0x0, 1)` | Store value to memory address |
| 412 | `0x341d48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 413 | `0x341d48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000043a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x341d50` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x341d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 416 | `0x341d54` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x341d54` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x341d54` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x341d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000043a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x341d54` | **COPY** | `(unique, 0x10000442, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 421 | `0x341d5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 422 | `0x341d5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x341d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003da, 8), (const, 0x2, 1)` | Store value to memory address |
| 424 | `0x341d60` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x341d60` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x341d60` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x341d60` | **PTRADD** | `(unique, 0x100003da, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x341d60` | **PTRADD** | `(unique, 0x100003e2, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x341d60` | **PTRADD** | `(unique, 0x100003ea, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x341d60` | **PTRADD** | `(unique, 0x100003f2, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x341d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e2, 8), (const, 0x0, 1)` | Store value to memory address |
| 432 | `0x341d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ea, 8), (const, 0x0, 1)` | Store value to memory address |
| 433 | `0x341d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f2, 8), (const, 0x0, 1)` | Store value to memory address |
| 434 | `0x341d64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 435 | `0x341d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000442, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x341d68` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x341d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 438 | `0x341d6c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x341d6c` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x341d6c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x341d6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000442, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x341d6c` | **COPY** | `(unique, 0x1000044a, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 443 | `0x341d74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 444 | `0x341d74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x341d78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 446 | `0x341d78` | **CBRANCH** | `` | `(ram, 0x341d84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 447 | `0x341d7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 448 | `0x341d7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x341d80` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 450 | `0x341d80` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x341d80` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x341d80` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x341d84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 454 | `0x341d84` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x341d84` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x341d84` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x341d84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x341d88` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 459 | `0x341d88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044a, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x341d8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000044a, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x341d90` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000463, 8), (unique, 0x1000046b, 8)` | Integer subtraction |
| 462 | `0x341d90` | **CAST** | `(unique, 0x10000463, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 463 | `0x341d90` | **CAST** | `(unique, 0x1000046b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 464 | `0x341d94` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 465 | `0x341d94` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x341d94` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x341d94` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x341d98` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x341d9c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 470 | `0x341d9c` | **CALLOTHER** | `(unique, 0x10000473, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 471 | `0x341d9c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 472 | `0x341d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 473 | `0x341d9c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 474 | `0x341d9c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x341d9c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x341d9c` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x341d9c` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x341d9c` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x341d9c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x341d9c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x341d9c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000473, 1)` | Type cast without changing bit representation |
| 482 | `0x341da0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 483 | `0x341da0` | **CBRANCH** | `` | `(ram, 0x341d94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 484 | `0x341da4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 485 | `0x341da4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000044a, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x341da8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 487 | `0x341da8` | **CBRANCH** | `` | `(ram, 0x341db4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 488 | `0x341dac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 489 | `0x341dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044a, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x341db0` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 491 | `0x341db0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x341db0` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x341db0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x341db4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 495 | `0x341db4` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x341db4` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x341db4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x341db4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000044a, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x341db8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 500 | `0x341db8` | **CBRANCH** | `` | `(ram, 0x341dc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 501 | `0x341dc0` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000044a, 8)` | Direct function call |
| 502 | `0x341dc0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x341dc0` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x341dc0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x341dc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 506 | `0x341dc4` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x341dc4` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x341dc4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x341dc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044a, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x341dc8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 511 | `0x341dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044a, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x341dcc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x341dd4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 514 | `0x341dd4` | **CBRANCH** | `` | `(ram, 0x341de0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 515 | `0x341ddc` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000044a, 8)` | Direct function call |
| 516 | `0x341ddc` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x341ddc` | **INDIRECT** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x341ddc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x341de0` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x341de0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x341de4` | **COPY** | `(ram, 0x9901b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 522 | `0x341de8` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4), (ram, 0x99019c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x341de8` | **MULTIEQUAL** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4), (ram, 0x9901b0, 4), (ram, 0x9901b0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x341de8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x341df4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 526 | `0x341df4` | **COPY** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4)` | Direct copy/assignment of a value |
| 527 | `0x341df4` | **COPY** | `(ram, 0x9901b0, 4)` | `(ram, 0x9901b0, 4)` | Direct copy/assignment of a value |
| 528 | `0x341df4` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flags | (register, 0x4000, 2) | ? | — | 1231 | 1231 | 0 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 391 | 1667 | 1276 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 512 | 1684 | 1172 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 99 | 1632 | 1533 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 244 | 1650 | 1406 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 406 | 658 | 252 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 399 | 658 | 259 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 404 | 658 | 254 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 527 | 653 | 126 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 520 | 653 | 133 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 525 | 653 | 128 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 114 | 660 | 546 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 107 | 660 | 553 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 112 | 660 | 548 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 259 | 656 | 397 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 252 | 656 | 404 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 257 | 656 | 399 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 402 | 1752 | 1350 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 523 | 1755 | 1232 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 110 | 1758 | 1648 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 255 | 1762 | 1507 |
| pRVar4 | (unique, 0x100003fa, 8) | ? | — | 1623 | 1739 | 116 |
| pRVar4 | (unique, 0x10000402, 8) | ? | — | 1626 | 1740 | 114 |
| pRVar4 | (unique, 0x1000040a, 8) | ? | — | 132 | 1741 | 1609 |
| pRVar4 | (unique, 0x10000412, 8) | ? | — | 1640 | 1742 | 102 |
| pRVar4 | (unique, 0x1000041a, 8) | ? | — | 1644 | 1743 | 99 |
| pRVar4 | (unique, 0x10000422, 8) | ? | — | 277 | 1744 | 1467 |
| pRVar4 | (unique, 0x1000042a, 8) | ? | — | 1661 | 1745 | 84 |
| pRVar4 | (unique, 0x10000432, 8) | ? | — | 424 | 1746 | 1322 |
| pRVar4 | (unique, 0x1000043a, 8) | ? | — | 1675 | 1747 | 72 |
| pRVar4 | (unique, 0x10000442, 8) | ? | — | 1678 | 1748 | 70 |
| pRVar4 | (unique, 0x1000044a, 8) | ? | — | 545 | 1749 | 1204 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 334 | 1714 | 1380 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 354 | 1721 | 1367 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 455 | 1728 | 1273 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 475 | 1735 | 1260 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 42 | 1693 | 1651 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 61 | 1700 | 1639 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 163 | 1707 | 1544 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 382 | 1751 | 1369 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 503 | 1754 | 1251 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 90 | 1757 | 1667 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 235 | 1761 | 1526 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | typedef RwUInt16 word | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x341cf0 | INT_NOTEQUAL@0x341cf4 |
| cVar2 | (unique, 0x71800, 1) | 0x341d9c | INT_NOTEQUAL@0x341da0 |
| cVar2 | (unique, 0x71800, 1) | 0x341b70 | INT_NOTEQUAL@0x341b74 |
| cVar2 | (unique, 0x71800, 1) | 0x341c30 | INT_NOTEQUAL@0x341c34 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 159

## Decompiler AST

Nodes: 1113 | Edges: 1112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x341ae0 | — |
| block_1 | BlockNode | B1 | 0x341c7c | — |
| block_2 | BlockNode | B2 | 0x341c80 | — |
| block_3 | BlockNode | B3 | 0x341cd0 | — |
| block_4 | BlockNode | B4 | 0x341cd8 | — |
| block_5 | BlockNode | B5 | 0x341ce8 | — |
| block_6 | BlockNode | B6 | 0x341cf0 | — |
| block_7 | BlockNode | B7 | 0x341cf0 | — |
| block_8 | BlockNode | B8 | 0x341cf8 | — |
| block_9 | BlockNode | B9 | 0x341d00 | — |
| block_10 | BlockNode | B10 | 0x341d08 | — |
| block_11 | BlockNode | B11 | 0x341d10 | — |
| block_12 | BlockNode | B12 | 0x341d18 | — |
| block_13 | BlockNode | B13 | 0x341d2c | — |
| block_14 | BlockNode | B14 | 0x341d34 | — |
| block_15 | BlockNode | B15 | 0x341d7c | — |
| block_16 | BlockNode | B16 | 0x341d84 | — |
| block_17 | BlockNode | B17 | 0x341d94 | — |
| block_18 | BlockNode | B18 | 0x341d9c | — |
| block_19 | BlockNode | B19 | 0x341d9c | — |
| block_20 | BlockNode | B20 | 0x341da4 | — |
| block_21 | BlockNode | B21 | 0x341dac | — |
| block_22 | BlockNode | B22 | 0x341db4 | — |
| block_23 | BlockNode | B23 | 0x341dbc | — |
| block_24 | BlockNode | B24 | 0x341dc4 | — |
| block_25 | BlockNode | B25 | 0x341dd8 | — |
| block_26 | BlockNode | B26 | 0x341de0 | — |
| block_27 | BlockNode | B27 | 0x341b00 | — |
| block_28 | BlockNode | B28 | 0x341b04 | — |
| block_29 | BlockNode | B29 | 0x341b50 | — |
| block_30 | BlockNode | B30 | 0x341b58 | — |
| block_31 | BlockNode | B31 | 0x341b68 | — |
| block_32 | BlockNode | B32 | 0x341b70 | — |
| block_33 | BlockNode | B33 | 0x341b70 | — |
| block_34 | BlockNode | B34 | 0x341b78 | — |
| block_35 | BlockNode | B35 | 0x341b80 | — |
| block_36 | BlockNode | B36 | 0x341b88 | — |
| block_37 | BlockNode | B37 | 0x341b90 | — |
| block_38 | BlockNode | B38 | 0x341b98 | — |
| block_39 | BlockNode | B39 | 0x341bac | — |
| block_40 | BlockNode | B40 | 0x341bb4 | — |
| block_41 | BlockNode | B41 | 0x341c10 | — |
| block_42 | BlockNode | B42 | 0x341c18 | — |
| block_43 | BlockNode | B43 | 0x341c28 | — |
| block_44 | BlockNode | B44 | 0x341c30 | — |
| block_45 | BlockNode | B45 | 0x341c30 | — |
| block_46 | BlockNode | B46 | 0x341c38 | — |
| block_47 | BlockNode | B47 | 0x341c40 | — |
| block_48 | BlockNode | B48 | 0x341c48 | — |
| block_49 | BlockNode | B49 | 0x341c50 | — |
| block_50 | BlockNode | B50 | 0x341c58 | — |
| block_51 | BlockNode | B51 | 0x341c6c | — |
| block_52 | BlockNode | B52 | 0x341c74 | — |
| block_53 | BlockNode | B53 | 0x341de8 | — |
| stmt_0 | StmtNode | assignment | 0x341ae0 | 0 |
| expr_1 | ExprNode | (unique, 0x100003fa, 8) (ram, 0x99a238, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x341afc | 1 |
| expr_3 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d2, 2), (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x341afc | 2 |
| expr_5 | ExprNode | None (ram, 0x341c7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x341afc | 3 |
| expr_7 | ExprNode | (unique, 0x100000d0, 2) (register, 0x4000, 2), (const, 0x9, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x341afc | 4 |
| expr_9 | ExprNode | (unique, 0x100000d2, 2) (unique, 0x100000d0, 2), (const, 0x1, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x341b00 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (ram, 0x9901b0, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x341b00 | 6 |
| expr_13 | ExprNode | None (ram, 0x341de8, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x341b14 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x341b14 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_18 | StmtNode | store | 0x341b18 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x341b18 | 10 |
| expr_21 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x341b18 | 11 |
| expr_23 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x341b18 | 12 |
| expr_25 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x341b18 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_28 | StmtNode | store | 0x341b1c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031a, 8), (const, 0x28, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x341b1c | 15 |
| expr_31 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x341b1c | 16 |
| expr_33 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x341b1c | 17 |
| expr_35 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x341b1c | 18 |
| expr_37 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x341b1c | 19 |
| expr_39 | ExprNode | (unique, 0x10000322, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x341b1c | 20 |
| expr_41 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x341b1c | 21 |
| expr_43 | ExprNode | (unique, 0x10000332, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | store | 0x341b1c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000322, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x341b1c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | store | 0x341b1c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000332, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | load | 0x341b20 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x341b20 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003fa, 8), (const, 0x420, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x341b24 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | store | 0x341b28 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x341b28 | 29 |
| expr_59 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x39, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x341b28 | 30 |
| expr_61 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (const, 0x39, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x341b28 | 31 |
| expr_63 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x39, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x341b28 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003fa, 8), (const, 0x420, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x341b28 | 33 |
| expr_67 | ExprNode | (unique, 0x10000402, 8) (ram, 0x99a238, 8) | — | — |
| stmt_68 | StmtNode | load | 0x341b30 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x341b30 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_72 | StmtNode | store | 0x341b34 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033a, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x341b34 | 37 |
| expr_75 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x40, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x341b34 | 38 |
| expr_77 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (const, 0x40, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x341b34 | 39 |
| expr_79 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x40, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x341b34 | 40 |
| expr_81 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x341b34 | 41 |
| expr_83 | ExprNode | (unique, 0x10000342, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x341b34 | 42 |
| expr_85 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x341b34 | 43 |
| expr_87 | ExprNode | (unique, 0x10000352, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | store | 0x341b34 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000342, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | store | 0x341b34 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034a, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | store | 0x341b34 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | load | 0x341b38 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x341b38 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000402, 8), (const, 0x420, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x341b3c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | store | 0x341b40 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x341b40 | 51 |
| expr_103 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x4b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x341b40 | 52 |
| expr_105 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (const, 0x4b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x341b40 | 53 |
| expr_107 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x341b40 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000402, 8), (const, 0x420, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x341b40 | 55 |
| expr_111 | ExprNode | (unique, 0x1000040a, 8) (ram, 0x99a238, 8) | — | — |
| stmt_112 | StmtNode | load | 0x341b48 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x341b48 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x341b4c | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x341b4c | 59 |
| expr_119 | ExprNode | None (ram, 0x341b58, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | load | 0x341b50 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x341b50 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x341b54 | 62 |
| expr_125 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x341b54 | 63 |
| expr_127 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x56, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x341b54 | 64 |
| expr_129 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (const, 0x56, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x341b54 | 65 |
| expr_131 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x56, 4) | — | — |
| stmt_132 | StmtNode | load | 0x341b58 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x341b58 | 67 |
| expr_135 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (ram, 0x99019c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x341b58 | 68 |
| expr_137 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x341b58 | 69 |
| expr_139 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x341b58 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000040a, 8), (const, 0x420, 8) | — | — |
| stmt_142 | StmtNode | load | 0x341b5c | 71 |
| expr_143 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x341b5c | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000040a, 8), (const, 0x418, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x341b60 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000040a, 8), (const, 0x418, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x341b64 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (unique, 0x10000474, 8), (unique, 0x1000047c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x341b64 | 75 |
| expr_151 | ExprNode | (unique, 0x10000474, 8) (register, 0x4048, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x341b64 | 76 |
| expr_153 | ExprNode | (unique, 0x1000047c, 8) (register, 0x4050, 8) | — | — |
| stmt_154 | StmtNode | load | 0x341b68 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x341b68 | 78 |
| expr_157 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (ram, 0x99019c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x341b68 | 79 |
| expr_159 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x341b68 | 80 |
| expr_161 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x341b6c | 81 |
| expr_163 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_164 | StmtNode | assignment | 0x341b70 | 82 |
| expr_165 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | call | 0x341b70 | 83 |
| expr_167 | ExprNode | (unique, 0x10000484, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x341b70 | 84 |
| expr_169 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_170 | StmtNode | store | 0x341b70 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_172 | StmtNode | call | 0x341b70 | 86 |
| expr_173 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x341b70 | 87 |
| expr_175 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x341b70 | 88 |
| expr_177 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x6f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x341b70 | 89 |
| expr_179 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (ram, 0x99019c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x341b70 | 90 |
| expr_181 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (const, 0x6f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x341b70 | 91 |
| expr_183 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x341b70 | 92 |
| expr_185 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x341b70 | 93 |
| expr_187 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x341b70 | 94 |
| expr_189 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000484, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x341b74 | 95 |
| expr_191 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x341b74 | 96 |
| expr_193 | ExprNode | None (ram, 0x341b68, 1), (unique, 0x31300, 1) | — | — |
| stmt_194 | StmtNode | load | 0x341b78 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x341b78 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000040a, 8), (const, 0x3e9, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x341b7c | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x341b7c | 100 |
| expr_201 | ExprNode | None (ram, 0x341b88, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | load | 0x341b80 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x341b80 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000040a, 8), (const, 0x3f0, 8) | — | — |
| stmt_206 | StmtNode | call | 0x341b84 | 103 |
| expr_207 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x341b84 | 104 |
| expr_209 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x7c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x341b84 | 105 |
| expr_211 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (const, 0x7c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x341b84 | 106 |
| expr_213 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7c, 4) | — | — |
| stmt_214 | StmtNode | load | 0x341b88 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x341b88 | 108 |
| expr_217 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (ram, 0x99019c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x341b88 | 109 |
| expr_219 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x341b88 | 110 |
| expr_221 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x341b88 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000040a, 8), (const, 0x3e8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x341b8c | 112 |
| expr_225 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x341b8c | 113 |
| expr_227 | ExprNode | None (ram, 0x341b98, 1), (unique, 0x31300, 1) | — | — |
| stmt_228 | StmtNode | call | 0x341b94 | 114 |
| expr_229 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x1000040a, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x341b94 | 115 |
| expr_231 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x84, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x341b94 | 116 |
| expr_233 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (const, 0x84, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x341b94 | 117 |
| expr_235 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x84, 4) | — | — |
| stmt_236 | StmtNode | load | 0x341b98 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x341b98 | 119 |
| expr_239 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (ram, 0x99019c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x341b98 | 120 |
| expr_241 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x341b98 | 121 |
| expr_243 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x341b98 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000040a, 8), (const, 0x418, 8) | — | — |
| stmt_246 | StmtNode | load | 0x341b9c | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x341b9c | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000040a, 8), (const, 0x400, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x341ba0 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x341ba8 | 126 |
| expr_253 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x341ba8 | 127 |
| expr_255 | ExprNode | None (ram, 0x341bb4, 1), (unique, 0x2000, 1) | — | — |
| stmt_256 | StmtNode | call | 0x341bb0 | 128 |
| expr_257 | ExprNode | None (ram, 0x331790, 8), (unique, 0x1000040a, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x341bb0 | 129 |
| expr_259 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x9e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x341bb0 | 130 |
| expr_261 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (const, 0x9e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x341bb0 | 131 |
| expr_263 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x9e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x341bb4 | 132 |
| expr_265 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (ram, 0x99019c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x341bb4 | 133 |
| expr_267 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x341bb4 | 134 |
| expr_269 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x341bb4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000412, 8) (ram, 0x99a238, 8) | — | — |
| stmt_272 | StmtNode | load | 0x341bbc | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x341bbc | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_276 | StmtNode | store | 0x341bc0 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x25, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x341bc0 | 139 |
| expr_279 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0xa5, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x341bc0 | 140 |
| expr_281 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (const, 0xa5, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x341bc0 | 141 |
| expr_283 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa5, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x341bc0 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_286 | StmtNode | store | 0x341bc4 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035a, 8), (const, 0x25, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x341bc4 | 144 |
| expr_289 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0xa7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x341bc4 | 145 |
| expr_291 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (const, 0xa7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x341bc4 | 146 |
| expr_293 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x341bc4 | 147 |
| expr_295 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x341bc4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000362, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x341bc4 | 149 |
| expr_299 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x341bc4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000372, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | store | 0x341bc4 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000362, 8), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | store | 0x341bc4 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036a, 8), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | store | 0x341bc4 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000372, 8), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | load | 0x341bc8 | 154 |
| expr_309 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x341bc8 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000412, 8), (const, 0x420, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x341bd4 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | store | 0x341bd8 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x341bd8 | 158 |
| expr_317 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0xba, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x341bd8 | 159 |
| expr_319 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (const, 0xba, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x341bd8 | 160 |
| expr_321 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xba, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x341bd8 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000412, 8), (const, 0x420, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x341bd8 | 162 |
| expr_325 | ExprNode | (unique, 0x1000041a, 8) (ram, 0x99a238, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x341bdc | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (ram, 0x99019c, 4) | — | — |
| stmt_328 | StmtNode | load | 0x341bec | 164 |
| expr_329 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x341bec | 165 |
| expr_331 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0x80bfc0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x341bec | 166 |
| expr_333 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ea, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_334 | StmtNode | load | 0x341bf0 | 167 |
| expr_335 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x341bf0 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_338 | StmtNode | store | 0x341bf4 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000485, 8), (unique, 0x49a00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x341bf4 | 170 |
| expr_341 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0xd1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x341bf4 | 171 |
| expr_343 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (const, 0xd1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x341bf4 | 172 |
| expr_345 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x341bf4 | 173 |
| expr_347 | ExprNode | (unique, 0x10000485, 8) (register, 0x4050, 8) | — | — |
| stmt_348 | StmtNode | load | 0x341bf8 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x341bf8 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000041a, 8), (const, 0x420, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x341bfc | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_354 | StmtNode | store | 0x341c00 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x341c00 | 178 |
| expr_357 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0xdc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x341c00 | 179 |
| expr_359 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (const, 0xdc, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x341c00 | 180 |
| expr_361 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xdc, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x341c00 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000041a, 8), (const, 0x420, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x341c00 | 182 |
| expr_365 | ExprNode | (unique, 0x10000422, 8) (ram, 0x99a238, 8) | — | — |
| stmt_366 | StmtNode | load | 0x341c08 | 183 |
| expr_367 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x341c08 | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x341c0c | 185 |
| expr_371 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | branch | 0x341c0c | 186 |
| expr_373 | ExprNode | None (ram, 0x341c18, 1), (unique, 0x31500, 1) | — | — |
| stmt_374 | StmtNode | load | 0x341c10 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x341c10 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_378 | StmtNode | call | 0x341c14 | 189 |
| expr_379 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x341c14 | 190 |
| expr_381 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0xe7, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x341c14 | 191 |
| expr_383 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (const, 0xe7, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x341c14 | 192 |
| expr_385 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xe7, 4) | — | — |
| stmt_386 | StmtNode | load | 0x341c18 | 193 |
| expr_387 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x341c18 | 194 |
| expr_389 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (ram, 0x99019c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x341c18 | 195 |
| expr_391 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x341c18 | 196 |
| expr_393 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x341c18 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000422, 8), (const, 0x420, 8) | — | — |
| stmt_396 | StmtNode | load | 0x341c1c | 198 |
| expr_397 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x341c1c | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000422, 8), (const, 0x418, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x341c20 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000422, 8), (const, 0x418, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x341c24 | 201 |
| expr_403 | ExprNode | (register, 0x4048, 8) (unique, 0x1000048d, 8), (unique, 0x10000495, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x341c24 | 202 |
| expr_405 | ExprNode | (unique, 0x1000048d, 8) (register, 0x4048, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x341c24 | 203 |
| expr_407 | ExprNode | (unique, 0x10000495, 8) (register, 0x4050, 8) | — | — |
| stmt_408 | StmtNode | load | 0x341c28 | 204 |
| expr_409 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x341c28 | 205 |
| expr_411 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (ram, 0x99019c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x341c28 | 206 |
| expr_413 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x341c28 | 207 |
| expr_415 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x341c2c | 208 |
| expr_417 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_418 | StmtNode | assignment | 0x341c30 | 209 |
| expr_419 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_420 | StmtNode | call | 0x341c30 | 210 |
| expr_421 | ExprNode | (unique, 0x1000049d, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_422 | StmtNode | branch | 0x341c30 | 211 |
| expr_423 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_424 | StmtNode | store | 0x341c30 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_426 | StmtNode | call | 0x341c30 | 213 |
| expr_427 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x341c30 | 214 |
| expr_429 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x341c30 | 215 |
| expr_431 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x100, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x341c30 | 216 |
| expr_433 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (ram, 0x99019c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x341c30 | 217 |
| expr_435 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (const, 0x100, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x341c30 | 218 |
| expr_437 | ExprNode | (ram, 0x9901b0, 4) (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x341c30 | 219 |
| expr_439 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x100, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x341c30 | 220 |
| expr_441 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x341c30 | 221 |
| expr_443 | ExprNode | (unique, 0x71b00, 1) (unique, 0x1000049d, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x341c34 | 222 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x341ae0 | (unique, 0x100003fa, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100003fa, 8) | (ram, 0x99a238, 8) | inferred |
| 1 | 0x341afc | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d2, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000d2, 2), (const, 0x0, 2) | inferred |
| 2 | 0x341afc | if ((unique, 0x30c00, 1)) goto (ram, 0x341c7c, 1) |  | (ram, 0x341c7c, 1), (unique, 0x30c00, 1) | inferred |
| 3 | 0x341afc | (unique, 0x100000d0, 2) = int_right((register, 0x4000, 2), (const, 0x9, 4)) | (unique, 0x100000d0, 2) | (register, 0x4000, 2), (const, 0x9, 4) | inferred |
| 4 | 0x341afc | (unique, 0x100000d2, 2) = int_and((unique, 0x100000d0, 2), (const, 0x1, 2)) | (unique, 0x100000d2, 2) | (unique, 0x100000d0, 2), (const, 0x1, 2) | inferred |
| 5 | 0x341b00 | (unique, 0x31500, 1) = int_notequal((ram, 0x9901b0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9901b0, 4), (const, 0x0, 4) | inferred |
| 6 | 0x341b00 | if ((unique, 0x31500, 1)) goto (ram, 0x341de8, 1) |  | (ram, 0x341de8, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x341b14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x341b14 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 9 | 0x341b18 | *((unique, 0xc000, 8)) = (const, 0x28, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x28, 4) | exact |
| 10 | 0x341b18 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x2c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x2c, 4) | inferred |
| 11 | 0x341b18 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x2c, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x2c, 4) | inferred |
| 12 | 0x341b18 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2c, 4) | inferred |
| 13 | 0x341b18 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 14 | 0x341b1c | *((unique, 0x1000031a, 8)) = (const, 0x28, 1) |  | (const, 0x1b1, 4), (unique, 0x1000031a, 8), (const, 0x28, 1) | exact |
| 15 | 0x341b1c | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x2e, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x2e, 4) | inferred |
| 16 | 0x341b1c | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x2e, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x2e, 4) | inferred |
| 17 | 0x341b1c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2e, 4) | inferred |
| 18 | 0x341b1c | (unique, 0x1000031a, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000031a, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 19 | 0x341b1c | (unique, 0x10000322, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000322, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 20 | 0x341b1c | (unique, 0x1000032a, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000032a, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 21 | 0x341b1c | (unique, 0x10000332, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000332, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 22 | 0x341b1c | *((unique, 0x10000322, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000322, 8), (const, 0x0, 1) | exact |
| 23 | 0x341b1c | *((unique, 0x1000032a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0x0, 1) | exact |
| 24 | 0x341b1c | *((unique, 0x10000332, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000332, 8), (const, 0x0, 1) | exact |
| 25 | 0x341b20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x341b20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fa, 8), (const, 0x420, 8) | inferred |
| 27 | 0x341b24 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 28 | 0x341b28 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 29 | 0x341b28 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x39, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x39, 4) | inferred |
| 30 | 0x341b28 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x39, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x39, 4) | inferred |
| 31 | 0x341b28 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x39, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x39, 4) | inferred |
| 32 | 0x341b28 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fa, 8), (const, 0x420, 8) | inferred |
| 33 | 0x341b28 | (unique, 0x10000402, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000402, 8) | (ram, 0x99a238, 8) | inferred |
| 34 | 0x341b30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x341b30 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 36 | 0x341b34 | *((unique, 0x1000033a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000033a, 8), (const, 0x0, 1) | exact |
| 37 | 0x341b34 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x40, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x40, 4) | inferred |
| 38 | 0x341b34 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x40, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x40, 4) | inferred |
| 39 | 0x341b34 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x40, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x40, 4) | inferred |
| 40 | 0x341b34 | (unique, 0x1000033a, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000033a, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 41 | 0x341b34 | (unique, 0x10000342, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000342, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 42 | 0x341b34 | (unique, 0x1000034a, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000034a, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 43 | 0x341b34 | (unique, 0x10000352, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000352, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 44 | 0x341b34 | *((unique, 0x10000342, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000342, 8), (const, 0x0, 1) | exact |
| 45 | 0x341b34 | *((unique, 0x1000034a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000034a, 8), (const, 0x0, 1) | exact |
| 46 | 0x341b34 | *((unique, 0x10000352, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0x0, 1) | exact |
| 47 | 0x341b38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x341b38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000402, 8), (const, 0x420, 8) | inferred |
| 49 | 0x341b3c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 50 | 0x341b40 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 51 | 0x341b40 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x4b, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x4b, 4) | inferred |
| 52 | 0x341b40 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x4b, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x4b, 4) | inferred |
| 53 | 0x341b40 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4b, 4) | inferred |
| 54 | 0x341b40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000402, 8), (const, 0x420, 8) | inferred |
| 55 | 0x341b40 | (unique, 0x1000040a, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000040a, 8) | (ram, 0x99a238, 8) | inferred |
| 56 | 0x341b48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x341b48 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 58 | 0x341b4c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 59 | 0x341b4c | if ((unique, 0x31500, 1)) goto (ram, 0x341b58, 1) |  | (ram, 0x341b58, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x341b50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x341b50 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 62 | 0x341b54 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x341b54 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x56, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x56, 4) | inferred |
| 64 | 0x341b54 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x56, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x56, 4) | inferred |
| 65 | 0x341b54 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x56, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x56, 4) | inferred |
| 66 | 0x341b58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x341b58 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 68 | 0x341b58 | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 69 | 0x341b58 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 70 | 0x341b58 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040a, 8), (const, 0x420, 8) | inferred |
| 71 | 0x341b5c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x341b5c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040a, 8), (const, 0x418, 8) | inferred |
| 73 | 0x341b60 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x1000040a, 8), (const, 0x418, 8) | inferred |
| 74 | 0x341b64 | (register, 0x4048, 8) = (unique, 0x10000474, 8) - (unique, 0x1000047c, 8) | (register, 0x4048, 8) | (unique, 0x10000474, 8), (unique, 0x1000047c, 8) | exact |
| 75 | 0x341b64 | (unique, 0x10000474, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000474, 8) | (register, 0x4048, 8) | inferred |
| 76 | 0x341b64 | (unique, 0x1000047c, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000047c, 8) | (register, 0x4050, 8) | inferred |
| 77 | 0x341b68 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 78 | 0x341b68 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 79 | 0x341b68 | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 80 | 0x341b68 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 81 | 0x341b6c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 82 | 0x341b70 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 83 | 0x341b70 | (unique, 0x10000484, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000484, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 84 | 0x341b70 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 85 | 0x341b70 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 86 | 0x341b70 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 87 | 0x341b70 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 88 | 0x341b70 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x6f, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x6f, 4) | inferred |
| 89 | 0x341b70 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 90 | 0x341b70 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x6f, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x6f, 4) | inferred |
| 91 | 0x341b70 | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 92 | 0x341b70 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6f, 4) | inferred |
| 93 | 0x341b70 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 94 | 0x341b70 | (unique, 0x71b00, 1) = cast((unique, 0x10000484, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000484, 1) | inferred |
| 95 | 0x341b74 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 96 | 0x341b74 | if ((unique, 0x31300, 1)) goto (ram, 0x341b68, 1) |  | (ram, 0x341b68, 1), (unique, 0x31300, 1) | inferred |
| 97 | 0x341b78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x341b78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000040a, 8), (const, 0x3e9, 8) | inferred |
| 99 | 0x341b7c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 100 | 0x341b7c | if ((unique, 0x31500, 1)) goto (ram, 0x341b88, 1) |  | (ram, 0x341b88, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x341b80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x341b80 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040a, 8), (const, 0x3f0, 8) | inferred |
| 103 | 0x341b84 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x341b84 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x7c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x7c, 4) | inferred |
| 105 | 0x341b84 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x7c, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x7c, 4) | inferred |
| 106 | 0x341b84 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7c, 4) | inferred |
| 107 | 0x341b88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x341b88 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 109 | 0x341b88 | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 110 | 0x341b88 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 111 | 0x341b88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000040a, 8), (const, 0x3e8, 8) | inferred |
| 112 | 0x341b8c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 113 | 0x341b8c | if ((unique, 0x31300, 1)) goto (ram, 0x341b98, 1) |  | (ram, 0x341b98, 1), (unique, 0x31300, 1) | inferred |
| 114 | 0x341b94 | (ram, 0x32a5a0, 8)((unique, 0x1000040a, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x1000040a, 8) | inferred |
| 115 | 0x341b94 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x84, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x84, 4) | inferred |
| 116 | 0x341b94 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x84, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x84, 4) | inferred |
| 117 | 0x341b94 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x84, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x84, 4) | inferred |
| 118 | 0x341b98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x341b98 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 120 | 0x341b98 | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 121 | 0x341b98 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 122 | 0x341b98 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040a, 8), (const, 0x418, 8) | inferred |
| 123 | 0x341b9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x341b9c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040a, 8), (const, 0x400, 8) | inferred |
| 125 | 0x341ba0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 126 | 0x341ba8 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 127 | 0x341ba8 | if ((unique, 0x2000, 1)) goto (ram, 0x341bb4, 1) |  | (ram, 0x341bb4, 1), (unique, 0x2000, 1) | inferred |
| 128 | 0x341bb0 | (ram, 0x331790, 8)((unique, 0x1000040a, 8)) |  | (ram, 0x331790, 8), (unique, 0x1000040a, 8) | inferred |
| 129 | 0x341bb0 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x9e, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x9e, 4) | inferred |
| 130 | 0x341bb0 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x9e, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x9e, 4) | inferred |
| 131 | 0x341bb0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x9e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x9e, 4) | inferred |
| 132 | 0x341bb4 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 133 | 0x341bb4 | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 134 | 0x341bb4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 135 | 0x341bb4 | (unique, 0x10000412, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000412, 8) | (ram, 0x99a238, 8) | inferred |
| 136 | 0x341bbc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x341bbc | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 138 | 0x341bc0 | *((unique, 0xc000, 8)) = (const, 0x25, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x25, 4) | exact |
| 139 | 0x341bc0 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0xa5, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0xa5, 4) | inferred |
| 140 | 0x341bc0 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0xa5, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0xa5, 4) | inferred |
| 141 | 0x341bc0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa5, 4) | inferred |
| 142 | 0x341bc0 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 143 | 0x341bc4 | *((unique, 0x1000035a, 8)) = (const, 0x25, 1) |  | (const, 0x1b1, 4), (unique, 0x1000035a, 8), (const, 0x25, 1) | exact |
| 144 | 0x341bc4 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0xa7, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0xa7, 4) | inferred |
| 145 | 0x341bc4 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0xa7, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0xa7, 4) | inferred |
| 146 | 0x341bc4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa7, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa7, 4) | inferred |
| 147 | 0x341bc4 | (unique, 0x1000035a, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000035a, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 148 | 0x341bc4 | (unique, 0x10000362, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000362, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 149 | 0x341bc4 | (unique, 0x1000036a, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000036a, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 150 | 0x341bc4 | (unique, 0x10000372, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000372, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 151 | 0x341bc4 | *((unique, 0x10000362, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000362, 8), (const, 0x0, 1) | exact |
| 152 | 0x341bc4 | *((unique, 0x1000036a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000036a, 8), (const, 0x0, 1) | exact |
| 153 | 0x341bc4 | *((unique, 0x10000372, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000372, 8), (const, 0x0, 1) | exact |
| 154 | 0x341bc8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x341bc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000412, 8), (const, 0x420, 8) | inferred |
| 156 | 0x341bd4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 157 | 0x341bd8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 158 | 0x341bd8 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0xba, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0xba, 4) | inferred |
| 159 | 0x341bd8 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0xba, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0xba, 4) | inferred |
| 160 | 0x341bd8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xba, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xba, 4) | inferred |
| 161 | 0x341bd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000412, 8), (const, 0x420, 8) | inferred |
| 162 | 0x341bd8 | (unique, 0x1000041a, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000041a, 8) | (ram, 0x99a238, 8) | inferred |
| 163 | 0x341bdc | (register, 0x4040, 8) = int_zext((ram, 0x99019c, 4)) | (register, 0x4040, 8) | (ram, 0x99019c, 4) | inferred |
| 164 | 0x341bec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 165 | 0x341bec | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0x80bfc0, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0x80bfc0, 8) | inferred |
| 166 | 0x341bec | (unique, 0xe300, 8) = ptradd((unique, 0x100000ea, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ea, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 167 | 0x341bf0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x341bf0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 169 | 0x341bf4 | *((unique, 0x10000485, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000485, 8), (unique, 0x49a00, 4) | exact |
| 170 | 0x341bf4 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0xd1, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0xd1, 4) | inferred |
| 171 | 0x341bf4 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0xd1, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0xd1, 4) | inferred |
| 172 | 0x341bf4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd1, 4) | inferred |
| 173 | 0x341bf4 | (unique, 0x10000485, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000485, 8) | (register, 0x4050, 8) | inferred |
| 174 | 0x341bf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x341bf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041a, 8), (const, 0x420, 8) | inferred |
| 176 | 0x341bfc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 177 | 0x341c00 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 178 | 0x341c00 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0xdc, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0xdc, 4) | inferred |
| 179 | 0x341c00 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0xdc, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0xdc, 4) | inferred |
| 180 | 0x341c00 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xdc, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xdc, 4) | inferred |
| 181 | 0x341c00 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041a, 8), (const, 0x420, 8) | inferred |
| 182 | 0x341c00 | (unique, 0x10000422, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000422, 8) | (ram, 0x99a238, 8) | inferred |
| 183 | 0x341c08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 184 | 0x341c08 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 185 | 0x341c0c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 186 | 0x341c0c | if ((unique, 0x31500, 1)) goto (ram, 0x341c18, 1) |  | (ram, 0x341c18, 1), (unique, 0x31500, 1) | inferred |
| 187 | 0x341c10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x341c10 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 189 | 0x341c14 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 190 | 0x341c14 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0xe7, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0xe7, 4) | inferred |
| 191 | 0x341c14 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0xe7, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0xe7, 4) | inferred |
| 192 | 0x341c14 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xe7, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xe7, 4) | inferred |
| 193 | 0x341c18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x341c18 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 195 | 0x341c18 | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 196 | 0x341c18 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 197 | 0x341c18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000422, 8), (const, 0x420, 8) | inferred |
| 198 | 0x341c1c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x341c1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000422, 8), (const, 0x418, 8) | inferred |
| 200 | 0x341c20 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000422, 8), (const, 0x418, 8) | inferred |
| 201 | 0x341c24 | (register, 0x4048, 8) = (unique, 0x1000048d, 8) - (unique, 0x10000495, 8) | (register, 0x4048, 8) | (unique, 0x1000048d, 8), (unique, 0x10000495, 8) | exact |
| 202 | 0x341c24 | (unique, 0x1000048d, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000048d, 8) | (register, 0x4048, 8) | inferred |
| 203 | 0x341c24 | (unique, 0x10000495, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000495, 8) | (register, 0x4050, 8) | inferred |
| 204 | 0x341c28 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 205 | 0x341c28 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 206 | 0x341c28 | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 207 | 0x341c28 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 208 | 0x341c2c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 209 | 0x341c30 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 210 | 0x341c30 | (unique, 0x1000049d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000049d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 211 | 0x341c30 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 212 | 0x341c30 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 213 | 0x341c30 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 214 | 0x341c30 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 215 | 0x341c30 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x100, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x100, 4) | inferred |
| 216 | 0x341c30 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 217 | 0x341c30 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x100, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x100, 4) | inferred |
| 218 | 0x341c30 | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 219 | 0x341c30 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x100, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x100, 4) | inferred |
| 220 | 0x341c30 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 221 | 0x341c30 | (unique, 0x71b00, 1) = cast((unique, 0x1000049d, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000049d, 1) | inferred |
| 222 | 0x341c34 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 223 | 0x341c34 | if ((unique, 0x31300, 1)) goto (ram, 0x341c28, 1) |  | (ram, 0x341c28, 1), (unique, 0x31300, 1) | inferred |
| 224 | 0x341c38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 225 | 0x341c38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000422, 8), (const, 0x3e9, 8) | inferred |
| 226 | 0x341c3c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 227 | 0x341c3c | if ((unique, 0x31500, 1)) goto (ram, 0x341c48, 1) |  | (ram, 0x341c48, 1), (unique, 0x31500, 1) | inferred |
| 228 | 0x341c40 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x341c40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000422, 8), (const, 0x3f0, 8) | inferred |
| 230 | 0x341c44 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 231 | 0x341c44 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x10d, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x10d, 4) | inferred |
| 232 | 0x341c44 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x10d, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x10d, 4) | inferred |
| 233 | 0x341c44 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x10d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x10d, 4) | inferred |
| 234 | 0x341c48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 235 | 0x341c48 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 236 | 0x341c48 | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 237 | 0x341c48 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 238 | 0x341c48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000422, 8), (const, 0x3e8, 8) | inferred |
| 239 | 0x341c4c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 240 | 0x341c4c | if ((unique, 0x31300, 1)) goto (ram, 0x341c58, 1) |  | (ram, 0x341c58, 1), (unique, 0x31300, 1) | inferred |
| 241 | 0x341c54 | (ram, 0x32a5a0, 8)((unique, 0x10000422, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000422, 8) | inferred |
| 242 | 0x341c54 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x115, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x115, 4) | inferred |
| 243 | 0x341c54 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x115, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x115, 4) | inferred |
| 244 | 0x341c54 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x115, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x115, 4) | inferred |
| 245 | 0x341c58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x341c58 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 247 | 0x341c58 | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 248 | 0x341c58 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 249 | 0x341c58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000422, 8), (const, 0x418, 8) | inferred |
| 250 | 0x341c5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x341c5c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000422, 8), (const, 0x400, 8) | inferred |
| 252 | 0x341c60 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 253 | 0x341c68 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 254 | 0x341c68 | if ((unique, 0x2000, 1)) goto (ram, 0x341c74, 1) |  | (ram, 0x341c74, 1), (unique, 0x2000, 1) | inferred |
| 255 | 0x341c70 | (ram, 0x331790, 8)((unique, 0x10000422, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000422, 8) | inferred |
| 256 | 0x341c70 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x12f, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x12f, 4) | inferred |
| 257 | 0x341c70 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x12f, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x12f, 4) | inferred |
| 258 | 0x341c70 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x12f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x12f, 4) | inferred |
| 259 | 0x341c74 | (ram, 0x9901b0, 4) = copy((const, 0x0, 4)) | (ram, 0x9901b0, 4) | (const, 0x0, 4) | inferred |
| 260 | 0x341c74 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 261 | 0x341c74 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 262 | 0x341c78 | branch((ram, 0x341de8, 1)) |  | (ram, 0x341de8, 1) | inferred |
| 263 | 0x341c7c | (unique, 0x31300, 1) = int_equal((ram, 0x9901b0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9901b0, 4), (const, 0x0, 4) | inferred |
| 264 | 0x341c7c | if ((unique, 0x31300, 1)) goto (ram, 0x341de8, 1) |  | (ram, 0x341de8, 1), (unique, 0x31300, 1) | inferred |
| 265 | 0x341c90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x341c90 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 267 | 0x341c94 | *((unique, 0xc000, 8)) = (const, 0x28, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x28, 4) | exact |
| 268 | 0x341c94 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x150, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x150, 4) | inferred |
| 269 | 0x341c94 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x150, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x150, 4) | inferred |
| 270 | 0x341c94 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x150, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x150, 4) | inferred |
| 271 | 0x341c94 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 272 | 0x341c98 | *((unique, 0x1000037a, 8)) = (const, 0x28, 1) |  | (const, 0x1b1, 4), (unique, 0x1000037a, 8), (const, 0x28, 1) | exact |
| 273 | 0x341c98 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x152, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x152, 4) | inferred |
| 274 | 0x341c98 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x152, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x152, 4) | inferred |
| 275 | 0x341c98 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x152, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x152, 4) | inferred |
| 276 | 0x341c98 | (unique, 0x1000037a, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000037a, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 277 | 0x341c98 | (unique, 0x10000382, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000382, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 278 | 0x341c98 | (unique, 0x1000038a, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000038a, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 279 | 0x341c98 | (unique, 0x10000392, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000392, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 280 | 0x341c98 | *((unique, 0x10000382, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000382, 8), (const, 0x0, 1) | exact |
| 281 | 0x341c98 | *((unique, 0x1000038a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0x0, 1) | exact |
| 282 | 0x341c98 | *((unique, 0x10000392, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000392, 8), (const, 0x0, 1) | exact |
| 283 | 0x341c9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x341c9c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fa, 8), (const, 0x420, 8) | inferred |
| 285 | 0x341ca4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 286 | 0x341ca8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 287 | 0x341ca8 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x15e, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x15e, 4) | inferred |
| 288 | 0x341ca8 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x15e, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x15e, 4) | inferred |
| 289 | 0x341ca8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x15e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x15e, 4) | inferred |
| 290 | 0x341ca8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fa, 8), (const, 0x420, 8) | inferred |
| 291 | 0x341ca8 | (unique, 0x1000042a, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000042a, 8) | (ram, 0x99a238, 8) | inferred |
| 292 | 0x341cb0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x341cb0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 294 | 0x341cb4 | *((unique, 0x1000039a, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000039a, 8), (const, 0x1, 1) | exact |
| 295 | 0x341cb4 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x164, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x164, 4) | inferred |
| 296 | 0x341cb4 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x164, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x164, 4) | inferred |
| 297 | 0x341cb4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x164, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x164, 4) | inferred |
| 298 | 0x341cb4 | (unique, 0x1000039a, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000039a, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 299 | 0x341cb4 | (unique, 0x100003a2, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100003a2, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 300 | 0x341cb4 | (unique, 0x100003aa, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100003aa, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 301 | 0x341cb4 | (unique, 0x100003b2, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100003b2, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 302 | 0x341cb4 | *((unique, 0x100003a2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003a2, 8), (const, 0x0, 1) | exact |
| 303 | 0x341cb4 | *((unique, 0x100003aa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003aa, 8), (const, 0x0, 1) | exact |
| 304 | 0x341cb4 | *((unique, 0x100003b2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003b2, 8), (const, 0x0, 1) | exact |
| 305 | 0x341cb8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x341cb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042a, 8), (const, 0x420, 8) | inferred |
| 307 | 0x341cbc | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 308 | 0x341cc0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 309 | 0x341cc0 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x16f, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x16f, 4) | inferred |
| 310 | 0x341cc0 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x16f, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x16f, 4) | inferred |
| 311 | 0x341cc0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x16f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x16f, 4) | inferred |
| 312 | 0x341cc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042a, 8), (const, 0x420, 8) | inferred |
| 313 | 0x341cc0 | (unique, 0x10000432, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000432, 8) | (ram, 0x99a238, 8) | inferred |
| 314 | 0x341cc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 315 | 0x341cc8 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 316 | 0x341ccc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 317 | 0x341ccc | if ((unique, 0x31500, 1)) goto (ram, 0x341cd8, 1) |  | (ram, 0x341cd8, 1), (unique, 0x31500, 1) | inferred |
| 318 | 0x341cd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 319 | 0x341cd0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 320 | 0x341cd4 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 321 | 0x341cd4 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x17a, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x17a, 4) | inferred |
| 322 | 0x341cd4 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x17a, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x17a, 4) | inferred |
| 323 | 0x341cd4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x17a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x17a, 4) | inferred |
| 324 | 0x341cd8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 325 | 0x341cd8 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 326 | 0x341cd8 | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 327 | 0x341cd8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 328 | 0x341cd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000432, 8), (const, 0x420, 8) | inferred |
| 329 | 0x341cdc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 330 | 0x341cdc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000432, 8), (const, 0x418, 8) | inferred |
| 331 | 0x341ce0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000432, 8), (const, 0x418, 8) | inferred |
| 332 | 0x341ce4 | (register, 0x4048, 8) = (unique, 0x10000452, 8) - (unique, 0x1000045a, 8) | (register, 0x4048, 8) | (unique, 0x10000452, 8), (unique, 0x1000045a, 8) | exact |
| 333 | 0x341ce4 | (unique, 0x10000452, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000452, 8) | (register, 0x4048, 8) | inferred |
| 334 | 0x341ce4 | (unique, 0x1000045a, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000045a, 8) | (register, 0x4050, 8) | inferred |
| 335 | 0x341ce8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 336 | 0x341ce8 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 337 | 0x341ce8 | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 338 | 0x341ce8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 339 | 0x341cec | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 340 | 0x341cf0 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 341 | 0x341cf0 | (unique, 0x10000462, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000462, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 342 | 0x341cf0 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 343 | 0x341cf0 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 344 | 0x341cf0 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 345 | 0x341cf0 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 346 | 0x341cf0 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x193, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x193, 4) | inferred |
| 347 | 0x341cf0 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 348 | 0x341cf0 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x193, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x193, 4) | inferred |
| 349 | 0x341cf0 | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 350 | 0x341cf0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x193, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x193, 4) | inferred |
| 351 | 0x341cf0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 352 | 0x341cf0 | (unique, 0x71b00, 1) = cast((unique, 0x10000462, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000462, 1) | inferred |
| 353 | 0x341cf4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 354 | 0x341cf4 | if ((unique, 0x31300, 1)) goto (ram, 0x341ce8, 1) |  | (ram, 0x341ce8, 1), (unique, 0x31300, 1) | inferred |
| 355 | 0x341cf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 356 | 0x341cf8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000432, 8), (const, 0x3e9, 8) | inferred |
| 357 | 0x341cfc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 358 | 0x341cfc | if ((unique, 0x31500, 1)) goto (ram, 0x341d08, 1) |  | (ram, 0x341d08, 1), (unique, 0x31500, 1) | inferred |
| 359 | 0x341d00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x341d00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000432, 8), (const, 0x3f0, 8) | inferred |
| 361 | 0x341d04 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 362 | 0x341d04 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x1a0, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x1a0, 4) | inferred |
| 363 | 0x341d04 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x1a0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x1a0, 4) | inferred |
| 364 | 0x341d04 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1a0, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1a0, 4) | inferred |
| 365 | 0x341d08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 366 | 0x341d08 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 367 | 0x341d08 | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 368 | 0x341d08 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 369 | 0x341d08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000432, 8), (const, 0x3e8, 8) | inferred |
| 370 | 0x341d0c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 371 | 0x341d0c | if ((unique, 0x31300, 1)) goto (ram, 0x341d18, 1) |  | (ram, 0x341d18, 1), (unique, 0x31300, 1) | inferred |
| 372 | 0x341d14 | (ram, 0x32a5a0, 8)((unique, 0x10000432, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000432, 8) | inferred |
| 373 | 0x341d14 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x1a8, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x1a8, 4) | inferred |
| 374 | 0x341d14 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x1a8, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x1a8, 4) | inferred |
| 375 | 0x341d14 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1a8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1a8, 4) | inferred |
| 376 | 0x341d18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 377 | 0x341d18 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 378 | 0x341d18 | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 379 | 0x341d18 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 380 | 0x341d18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000432, 8), (const, 0x418, 8) | inferred |
| 381 | 0x341d1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x341d1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000432, 8), (const, 0x400, 8) | inferred |
| 383 | 0x341d20 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 384 | 0x341d28 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 385 | 0x341d28 | if ((unique, 0x2000, 1)) goto (ram, 0x341d34, 1) |  | (ram, 0x341d34, 1), (unique, 0x2000, 1) | inferred |
| 386 | 0x341d30 | (ram, 0x331790, 8)((unique, 0x10000432, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000432, 8) | inferred |
| 387 | 0x341d30 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x1c2, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x1c2, 4) | inferred |
| 388 | 0x341d30 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x1c2, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x1c2, 4) | inferred |
| 389 | 0x341d30 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1c2, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1c2, 4) | inferred |
| 390 | 0x341d34 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 391 | 0x341d34 | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 392 | 0x341d34 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 393 | 0x341d34 | (unique, 0x1000043a, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000043a, 8) | (ram, 0x99a238, 8) | inferred |
| 394 | 0x341d3c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 395 | 0x341d3c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 396 | 0x341d40 | *((unique, 0xc000, 8)) = (const, 0x25, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x25, 4) | exact |
| 397 | 0x341d40 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x1c9, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x1c9, 4) | inferred |
| 398 | 0x341d40 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x1c9, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x1c9, 4) | inferred |
| 399 | 0x341d40 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1c9, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1c9, 4) | inferred |
| 400 | 0x341d40 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 401 | 0x341d44 | *((unique, 0x100003ba, 8)) = (const, 0x25, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ba, 8), (const, 0x25, 1) | exact |
| 402 | 0x341d44 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x1cb, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x1cb, 4) | inferred |
| 403 | 0x341d44 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x1cb, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x1cb, 4) | inferred |
| 404 | 0x341d44 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1cb, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1cb, 4) | inferred |
| 405 | 0x341d44 | (unique, 0x100003ba, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100003ba, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 406 | 0x341d44 | (unique, 0x100003c2, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100003c2, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 407 | 0x341d44 | (unique, 0x100003ca, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100003ca, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 408 | 0x341d44 | (unique, 0x100003d2, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100003d2, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 409 | 0x341d44 | *((unique, 0x100003c2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x0, 1) | exact |
| 410 | 0x341d44 | *((unique, 0x100003ca, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ca, 8), (const, 0x0, 1) | exact |
| 411 | 0x341d44 | *((unique, 0x100003d2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003d2, 8), (const, 0x0, 1) | exact |
| 412 | 0x341d48 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 413 | 0x341d48 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043a, 8), (const, 0x420, 8) | inferred |
| 414 | 0x341d50 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 415 | 0x341d54 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 416 | 0x341d54 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x1d7, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x1d7, 4) | inferred |
| 417 | 0x341d54 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x1d7, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x1d7, 4) | inferred |
| 418 | 0x341d54 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1d7, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1d7, 4) | inferred |
| 419 | 0x341d54 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043a, 8), (const, 0x420, 8) | inferred |
| 420 | 0x341d54 | (unique, 0x10000442, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000442, 8) | (ram, 0x99a238, 8) | inferred |
| 421 | 0x341d5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 422 | 0x341d5c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 423 | 0x341d60 | *((unique, 0x100003da, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0x100003da, 8), (const, 0x2, 1) | exact |
| 424 | 0x341d60 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x1dd, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x1dd, 4) | inferred |
| 425 | 0x341d60 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x1dd, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x1dd, 4) | inferred |
| 426 | 0x341d60 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1dd, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1dd, 4) | inferred |
| 427 | 0x341d60 | (unique, 0x100003da, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100003da, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 428 | 0x341d60 | (unique, 0x100003e2, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100003e2, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 429 | 0x341d60 | (unique, 0x100003ea, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100003ea, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 430 | 0x341d60 | (unique, 0x100003f2, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100003f2, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 431 | 0x341d60 | *((unique, 0x100003e2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003e2, 8), (const, 0x0, 1) | exact |
| 432 | 0x341d60 | *((unique, 0x100003ea, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ea, 8), (const, 0x0, 1) | exact |
| 433 | 0x341d60 | *((unique, 0x100003f2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003f2, 8), (const, 0x0, 1) | exact |
| 434 | 0x341d64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 435 | 0x341d64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000442, 8), (const, 0x420, 8) | inferred |
| 436 | 0x341d68 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 437 | 0x341d6c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 438 | 0x341d6c | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x1e8, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x1e8, 4) | inferred |
| 439 | 0x341d6c | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x1e8, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x1e8, 4) | inferred |
| 440 | 0x341d6c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1e8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1e8, 4) | inferred |
| 441 | 0x341d6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000442, 8), (const, 0x420, 8) | inferred |
| 442 | 0x341d6c | (unique, 0x1000044a, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000044a, 8) | (ram, 0x99a238, 8) | inferred |
| 443 | 0x341d74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 444 | 0x341d74 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 445 | 0x341d78 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 446 | 0x341d78 | if ((unique, 0x31500, 1)) goto (ram, 0x341d84, 1) |  | (ram, 0x341d84, 1), (unique, 0x31500, 1) | inferred |
| 447 | 0x341d7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 448 | 0x341d7c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 449 | 0x341d80 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 450 | 0x341d80 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x1f3, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x1f3, 4) | inferred |
| 451 | 0x341d80 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x1f3, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x1f3, 4) | inferred |
| 452 | 0x341d80 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1f3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1f3, 4) | inferred |
| 453 | 0x341d84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 454 | 0x341d84 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 455 | 0x341d84 | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 456 | 0x341d84 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 457 | 0x341d84 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044a, 8), (const, 0x420, 8) | inferred |
| 458 | 0x341d88 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 459 | 0x341d88 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044a, 8), (const, 0x418, 8) | inferred |
| 460 | 0x341d8c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x1000044a, 8), (const, 0x418, 8) | inferred |
| 461 | 0x341d90 | (register, 0x4048, 8) = (unique, 0x10000463, 8) - (unique, 0x1000046b, 8) | (register, 0x4048, 8) | (unique, 0x10000463, 8), (unique, 0x1000046b, 8) | exact |
| 462 | 0x341d90 | (unique, 0x10000463, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000463, 8) | (register, 0x4048, 8) | inferred |
| 463 | 0x341d90 | (unique, 0x1000046b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000046b, 8) | (register, 0x4050, 8) | inferred |
| 464 | 0x341d94 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 465 | 0x341d94 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 466 | 0x341d94 | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 467 | 0x341d94 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 468 | 0x341d98 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 469 | 0x341d9c | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 470 | 0x341d9c | (unique, 0x10000473, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000473, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 471 | 0x341d9c | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 472 | 0x341d9c | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 473 | 0x341d9c | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 474 | 0x341d9c | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 475 | 0x341d9c | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x20c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x20c, 4) | inferred |
| 476 | 0x341d9c | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 477 | 0x341d9c | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x20c, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x20c, 4) | inferred |
| 478 | 0x341d9c | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 479 | 0x341d9c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x20c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x20c, 4) | inferred |
| 480 | 0x341d9c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 481 | 0x341d9c | (unique, 0x71b00, 1) = cast((unique, 0x10000473, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000473, 1) | inferred |
| 482 | 0x341da0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 483 | 0x341da0 | if ((unique, 0x31300, 1)) goto (ram, 0x341d94, 1) |  | (ram, 0x341d94, 1), (unique, 0x31300, 1) | inferred |
| 484 | 0x341da4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 485 | 0x341da4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000044a, 8), (const, 0x3e9, 8) | inferred |
| 486 | 0x341da8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 487 | 0x341da8 | if ((unique, 0x31500, 1)) goto (ram, 0x341db4, 1) |  | (ram, 0x341db4, 1), (unique, 0x31500, 1) | inferred |
| 488 | 0x341dac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 489 | 0x341dac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044a, 8), (const, 0x3f0, 8) | inferred |
| 490 | 0x341db0 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 491 | 0x341db0 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x219, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x219, 4) | inferred |
| 492 | 0x341db0 | (ram, 0x9901b0, 4) = indirect((ram, 0x9901b0, 4), (const, 0x219, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (const, 0x219, 4) | inferred |
| 493 | 0x341db0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x219, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x219, 4) | inferred |
| 494 | 0x341db4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 495 | 0x341db4 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 496 | 0x341db4 | (ram, 0x9901b0, 4) = phi((ram, 0x9901b0, 4), (ram, 0x9901b0, 4)) | (ram, 0x9901b0, 4) | (ram, 0x9901b0, 4), (ram, 0x9901b0, 4) | inferred |
| 497 | 0x341db4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 498 | 0x341db4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000044a, 8), (const, 0x3e8, 8) | inferred |
| 499 | 0x341db8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x341ae0\n0x341afc"]
    BB1["Block 1\n0x341c7c\n0x341c7c"]
    BB2["Block 2\n0x341c80\n0x341ccc"]
    BB3["Block 3\n0x341cd0\n0x341cd4"]
    BB4["Block 4\n0x341cd8\n0x341ce4"]
    BB5["Block 5\n0x341ce8\n0x341cf0"]
    BB6["Block 6\n0x341cf0\n0x341cf0"]
    BB7["Block 7\n0x341cf0\n0x341cf4"]
    BB8["Block 8\n0x341cf8\n0x341cfc"]
    BB9["Block 9\n0x341d00\n0x341d04"]
    BB10["Block 10\n0x341d08\n0x341d0c"]
    BB11["Block 11\n0x341d10\n0x341d14"]
    BB12["Block 12\n0x341d18\n0x341d28"]
    BB13["Block 13\n0x341d2c\n0x341d30"]
    BB14["Block 14\n0x341d34\n0x341d78"]
    BB15["Block 15\n0x341d7c\n0x341d80"]
    BB16["Block 16\n0x341d84\n0x341d90"]
    BB17["Block 17\n0x341d94\n0x341d9c"]
    BB18["Block 18\n0x341d9c\n0x341d9c"]
    BB19["Block 19\n0x341d9c\n0x341da0"]
    BB20["Block 20\n0x341da4\n0x341da8"]
    BB21["Block 21\n0x341dac\n0x341db0"]
    BB22["Block 22\n0x341db4\n0x341db8"]
    BB23["Block 23\n0x341dbc\n0x341dc0"]
    BB24["Block 24\n0x341dc4\n0x341dd4"]
    BB25["Block 25\n0x341dd8\n0x341ddc"]
    BB26["Block 26\n0x341de0\n0x341de4"]
    BB27["Block 27\n0x341b00\n0x341b00"]
    BB28["Block 28\n0x341b04\n0x341b4c"]
    BB29["Block 29\n0x341b50\n0x341b54"]
    BB30["Block 30\n0x341b58\n0x341b64"]
    BB31["Block 31\n0x341b68\n0x341b70"]
    BB32["Block 32\n0x341b70\n0x341b70"]
    BB33["Block 33\n0x341b70\n0x341b74"]
    BB34["Block 34\n0x341b78\n0x341b7c"]
    BB35["Block 35\n0x341b80\n0x341b84"]
    BB36["Block 36\n0x341b88\n0x341b8c"]
    BB37["Block 37\n0x341b90\n0x341b94"]
    BB38["Block 38\n0x341b98\n0x341ba8"]
    BB39["Block 39\n0x341bac\n0x341bb0"]
    BB40["Block 40\n0x341bb4\n0x341c0c"]
    BB41["Block 41\n0x341c10\n0x341c14"]
    BB42["Block 42\n0x341c18\n0x341c24"]
    BB43["Block 43\n0x341c28\n0x341c30"]
    BB44["Block 44\n0x341c30\n0x341c30"]
    BB45["Block 45\n0x341c30\n0x341c34"]
    BB46["Block 46\n0x341c38\n0x341c3c"]
    BB47["Block 47\n0x341c40\n0x341c44"]
    BB48["Block 48\n0x341c48\n0x341c4c"]
    BB49["Block 49\n0x341c50\n0x341c54"]
    BB50["Block 50\n0x341c58\n0x341c68"]
    BB51["Block 51\n0x341c6c\n0x341c70"]
    BB52["Block 52\n0x341c74\n0x341c78"]
    BB53["Block 53\n0x341de8\n0x341df4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB27
    BB1 -->|"branch false"| BB53
    BB1 -->|"branch true"| BB2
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
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB17
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB53
    BB27 -->|"branch false"| BB53
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB31
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB43
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x341ae0 | 0x341afc | 0 | 2 |
| 1 | 0x341c7c | 0x341c7c | 1 | 2 |
| 2 | 0x341c80 | 0x341ccc | 1 | 2 |
| 3 | 0x341cd0 | 0x341cd4 | 1 | 1 |
| 4 | 0x341cd8 | 0x341ce4 | 2 | 1 |
| 5 | 0x341ce8 | 0x341cf0 | 2 | 2 |
| 6 | 0x341cf0 | 0x341cf0 | 1 | 1 |
| 7 | 0x341cf0 | 0x341cf4 | 2 | 2 |
| 8 | 0x341cf8 | 0x341cfc | 1 | 2 |
| 9 | 0x341d00 | 0x341d04 | 1 | 1 |
| 10 | 0x341d08 | 0x341d0c | 2 | 2 |
| 11 | 0x341d10 | 0x341d14 | 1 | 1 |
| 12 | 0x341d18 | 0x341d28 | 2 | 2 |
| 13 | 0x341d2c | 0x341d30 | 1 | 1 |
| 14 | 0x341d34 | 0x341d78 | 2 | 2 |
| 15 | 0x341d7c | 0x341d80 | 1 | 1 |
| 16 | 0x341d84 | 0x341d90 | 2 | 1 |
| 17 | 0x341d94 | 0x341d9c | 2 | 2 |
| 18 | 0x341d9c | 0x341d9c | 1 | 1 |
| 19 | 0x341d9c | 0x341da0 | 2 | 2 |
| 20 | 0x341da4 | 0x341da8 | 1 | 2 |
| 21 | 0x341dac | 0x341db0 | 1 | 1 |
| 22 | 0x341db4 | 0x341db8 | 2 | 2 |
| 23 | 0x341dbc | 0x341dc0 | 1 | 1 |
| 24 | 0x341dc4 | 0x341dd4 | 2 | 2 |
| 25 | 0x341dd8 | 0x341ddc | 1 | 1 |
| 26 | 0x341de0 | 0x341de4 | 2 | 1 |
| 27 | 0x341b00 | 0x341b00 | 1 | 2 |
| 28 | 0x341b04 | 0x341b4c | 1 | 2 |
| 29 | 0x341b50 | 0x341b54 | 1 | 1 |
| 30 | 0x341b58 | 0x341b64 | 2 | 1 |
| 31 | 0x341b68 | 0x341b70 | 2 | 2 |
| 32 | 0x341b70 | 0x341b70 | 1 | 1 |
| 33 | 0x341b70 | 0x341b74 | 2 | 2 |
| 34 | 0x341b78 | 0x341b7c | 1 | 2 |
| 35 | 0x341b80 | 0x341b84 | 1 | 1 |
| 36 | 0x341b88 | 0x341b8c | 2 | 2 |
| 37 | 0x341b90 | 0x341b94 | 1 | 1 |
| 38 | 0x341b98 | 0x341ba8 | 2 | 2 |
| 39 | 0x341bac | 0x341bb0 | 1 | 1 |
| 40 | 0x341bb4 | 0x341c0c | 2 | 2 |
| 41 | 0x341c10 | 0x341c14 | 1 | 1 |
| 42 | 0x341c18 | 0x341c24 | 2 | 1 |
| 43 | 0x341c28 | 0x341c30 | 2 | 2 |
| 44 | 0x341c30 | 0x341c30 | 1 | 1 |
| 45 | 0x341c30 | 0x341c34 | 2 | 2 |
| 46 | 0x341c38 | 0x341c3c | 1 | 2 |
| 47 | 0x341c40 | 0x341c44 | 1 | 1 |
| 48 | 0x341c48 | 0x341c4c | 2 | 2 |
| 49 | 0x341c50 | 0x341c54 | 1 | 1 |
| 50 | 0x341c58 | 0x341c68 | 2 | 2 |
| 51 | 0x341c6c | 0x341c70 | 1 | 1 |
| 52 | 0x341c74 | 0x341c78 | 2 | 1 |
| 53 | 0x341de8 | 0x341df4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x341ae0\n0x341aff"]
    BB1["Block 1\n0x341b00\n0x341b03"]
    BB2["Block 2\n0x341b04\n0x341b4f"]
    BB3["Block 3\n0x341b50\n0x341b57"]
    BB4["Block 4\n0x341b58\n0x341b67"]
    BB5["Block 5\n0x341b68\n0x341b77"]
    BB6["Block 6\n0x341b78\n0x341b7f"]
    BB7["Block 7\n0x341b80\n0x341b87"]
    BB8["Block 8\n0x341b88\n0x341b8f"]
    BB9["Block 9\n0x341b90\n0x341b97"]
    BB10["Block 10\n0x341b98\n0x341bab"]
    BB11["Block 11\n0x341bac\n0x341bb3"]
    BB12["Block 12\n0x341bb4\n0x341c0f"]
    BB13["Block 13\n0x341c10\n0x341c17"]
    BB14["Block 14\n0x341c18\n0x341c27"]
    BB15["Block 15\n0x341c28\n0x341c37"]
    BB16["Block 16\n0x341c38\n0x341c3f"]
    BB17["Block 17\n0x341c40\n0x341c47"]
    BB18["Block 18\n0x341c48\n0x341c4f"]
    BB19["Block 19\n0x341c50\n0x341c57"]
    BB20["Block 20\n0x341c58\n0x341c6b"]
    BB21["Block 21\n0x341c6c\n0x341c73"]
    BB22["Block 22\n0x341c74\n0x341c7b"]
    BB23["Block 23\n0x341c7c\n0x341c7f"]
    BB24["Block 24\n0x341c80\n0x341ccf"]
    BB25["Block 25\n0x341cd0\n0x341cd7"]
    BB26["Block 26\n0x341cd8\n0x341ce7"]
    BB27["Block 27\n0x341ce8\n0x341cf7"]
    BB28["Block 28\n0x341cf8\n0x341cff"]
    BB29["Block 29\n0x341d00\n0x341d07"]
    BB30["Block 30\n0x341d08\n0x341d0f"]
    BB31["Block 31\n0x341d10\n0x341d17"]
    BB32["Block 32\n0x341d18\n0x341d2b"]
    BB33["Block 33\n0x341d2c\n0x341d33"]
    BB34["Block 34\n0x341d34\n0x341d7b"]
    BB35["Block 35\n0x341d7c\n0x341d83"]
    BB36["Block 36\n0x341d84\n0x341d93"]
    BB37["Block 37\n0x341d94\n0x341da3"]
    BB38["Block 38\n0x341da4\n0x341dab"]
    BB39["Block 39\n0x341dac\n0x341db3"]
    BB40["Block 40\n0x341db4\n0x341dbb"]
    BB41["Block 41\n0x341dbc\n0x341dc3"]
    BB42["Block 42\n0x341dc4\n0x341dd7"]
    BB43["Block 43\n0x341dd8\n0x341ddf"]
    BB44["Block 44\n0x341de0\n0x341de7"]
    BB45["Block 45\n0x341de8\n0x341df7"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB45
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
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB45
    BB23 -->|"CONDITIONAL JUMP"| BB45
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x341ae0 | 0x341aff | 8 |
| 1 | 0x341b00 | 0x341b03 | 1 |
| 2 | 0x341b04 | 0x341b4f | 19 |
| 3 | 0x341b50 | 0x341b57 | 2 |
| 4 | 0x341b58 | 0x341b67 | 4 |
| 5 | 0x341b68 | 0x341b77 | 4 |
| 6 | 0x341b78 | 0x341b7f | 2 |
| 7 | 0x341b80 | 0x341b87 | 2 |
| 8 | 0x341b88 | 0x341b8f | 2 |
| 9 | 0x341b90 | 0x341b97 | 2 |
| 10 | 0x341b98 | 0x341bab | 5 |
| 11 | 0x341bac | 0x341bb3 | 2 |
| 12 | 0x341bb4 | 0x341c0f | 23 |
| 13 | 0x341c10 | 0x341c17 | 2 |
| 14 | 0x341c18 | 0x341c27 | 4 |
| 15 | 0x341c28 | 0x341c37 | 4 |
| 16 | 0x341c38 | 0x341c3f | 2 |
| 17 | 0x341c40 | 0x341c47 | 2 |
| 18 | 0x341c48 | 0x341c4f | 2 |
| 19 | 0x341c50 | 0x341c57 | 2 |
| 20 | 0x341c58 | 0x341c6b | 5 |
| 21 | 0x341c6c | 0x341c73 | 2 |
| 22 | 0x341c74 | 0x341c7b | 2 |
| 23 | 0x341c7c | 0x341c7f | 1 |
| 24 | 0x341c80 | 0x341ccf | 20 |
| 25 | 0x341cd0 | 0x341cd7 | 2 |
| 26 | 0x341cd8 | 0x341ce7 | 4 |
| 27 | 0x341ce8 | 0x341cf7 | 4 |
| 28 | 0x341cf8 | 0x341cff | 2 |
| 29 | 0x341d00 | 0x341d07 | 2 |
| 30 | 0x341d08 | 0x341d0f | 2 |
| 31 | 0x341d10 | 0x341d17 | 2 |
| 32 | 0x341d18 | 0x341d2b | 5 |
| 33 | 0x341d2c | 0x341d33 | 2 |
| 34 | 0x341d34 | 0x341d7b | 18 |
| 35 | 0x341d7c | 0x341d83 | 2 |
| 36 | 0x341d84 | 0x341d93 | 4 |
| 37 | 0x341d94 | 0x341da3 | 4 |
| 38 | 0x341da4 | 0x341dab | 2 |
| 39 | 0x341dac | 0x341db3 | 2 |
| 40 | 0x341db4 | 0x341dbb | 2 |
| 41 | 0x341dbc | 0x341dc3 | 2 |
| 42 | 0x341dc4 | 0x341dd7 | 5 |
| 43 | 0x341dd8 | 0x341ddf | 2 |
| 44 | 0x341de0 | 0x341de7 | 2 |
| 45 | 0x341de8 | 0x341df7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 0 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | typedef RwUInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000031a, 8) |
| global_write | addr: (unique, 0x10000322, 8) |
| global_write | addr: (unique, 0x1000032a, 8) |
| global_write | addr: (unique, 0x10000332, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000033a, 8) |
| global_write | addr: (unique, 0x10000342, 8) |
| global_write | addr: (unique, 0x1000034a, 8) |
| global_write | addr: (unique, 0x10000352, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000035a, 8) |
| global_write | addr: (unique, 0x10000362, 8) |
| global_write | addr: (unique, 0x1000036a, 8) |
| global_write | addr: (unique, 0x10000372, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000485, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |

## Call Graph

```mermaid
flowchart LR
    HandleDecalZ["HandleDecalZ"]
    HandleDecalZ_caller["HandleDecalZ"]
    HandleDecalZ_caller --> HandleDecalZ
    OS_MutexObtain_callee["OS_MutexObtain"]
    HandleDecalZ -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    HandleDecalZ -->|"call"| None_callee
    None_callee[""]
    HandleDecalZ -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    HandleDecalZ -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    HandleDecalZ -->|"call"| Process_callee
    Flush_callee["Flush"]
    HandleDecalZ -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    HandleDecalZ -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    HandleDecalZ -->|"call"| None_callee
    None_callee[""]
    HandleDecalZ -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    HandleDecalZ -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    HandleDecalZ -->|"call"| Process_callee
    Flush_callee["Flush"]
    HandleDecalZ -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    HandleDecalZ -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    HandleDecalZ -->|"call"| None_callee
    None_callee[""]
    HandleDecalZ -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    HandleDecalZ -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    HandleDecalZ -->|"call"| Process_callee
    Flush_callee["Flush"]
    HandleDecalZ -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    HandleDecalZ -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    HandleDecalZ -->|"call"| None_callee
    None_callee[""]
    HandleDecalZ -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    HandleDecalZ -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    HandleDecalZ -->|"call"| Process_callee
    Flush_callee["Flush"]
    HandleDecalZ -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleDecalZ` | `—` | `0x325b90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x341b54` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x341b70` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x341b70` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x341b84` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x341b94` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x341bb0` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x341c14` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x341c30` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x341c30` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x341c44` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x341c54` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x341c70` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x341cd4` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x341cf0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x341cf0` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x341d04` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x341d14` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x341d30` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x341d80` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x341d9c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x341d9c` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x341db0` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x341dc0` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x341ddc` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943e78` | — | — | DATA | No | Yes |
| `0x325b9c` | HandleDecalZ | — | COMPUTED_CALL | Yes | Yes |
| `0x867010` | — | — | INDIRECTION | No | Yes |
| `0x8889c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | HandleDecalZ | — | WRITE | Yes | Yes |
