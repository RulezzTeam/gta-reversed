# Function: `GraphicsThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x367968` |
| **Signature** | `uint GraphicsThread(void * data)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 183 |
| **Body Range** | `0x367968` .. `0x367c43` |

## Function Metadata

**Comment:**

RenderQueue.cpp:320
DWARF DIE: bb0b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x367968
 * Signature: uint GraphicsThread(void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ThreadMakeCurrent @ 0x31cb80 | (global)
 * CALLEE: OS_ThreadSetValue @ 0x330920 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: SetSafe @ 0x321960 | RQIndexBuffer
 * CALLEE: SetSafe @ 0x329c80 | RQVertexBuffer
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_SemaphorePost @ 0x32e800 | (global)
 * CALLEE: OS_ThreadUnmakeCurrent @ 0x3244a0 | (global)
 * CALLEE: OS_ThreadSleep @ 0x322b90 | (global)
 * TYPE: bool | bool
 * TYPE: char * * | char
 * TYPE: void * | void
 * TYPE: ushort * | ushort
 * TYPE: RenderQueue * | RenderQueue
 */

/* RenderQueue.cpp:320
   DWARF DIE: bb0b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint GraphicsThread(void *data)

{
  char **ppcVar1;
  bool bVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  ushort *puVar5;
  char cVar6;
  char *pcVar7;
  ushort *local_48;
  
  OS_ThreadMakeCurrent();
  OS_ThreadSetValue(renderQueue);
  do {
    if (KillGraphicsThread != false) {
      OS_ThreadUnmakeCurrent();
      return 0;
    }
    if (IsAndroidPaused != 0) {
      OS_ThreadUnmakeCurrent();
      while (IsAndroidPaused != 0) {
        OS_ThreadSleep(10000);
      }
      OS_ThreadMakeCurrent();
    }
    pRVar4 = renderQueue;
    bVar3 = false;
                    /* Begin: inline bool Process(RenderQueue * this)
                       Unresolved local var: bool ret@[???] */
    if (renderQueue->useMutex != false) goto LAB_00367bb8;
LAB_00367bc8:
    cVar6 = '\0';
    while (puVar5 = (ushort *)pRVar4->renderPointer, puVar5 < pRVar4->mainPointer) {
      if (cVar6 != '\0') {
        OS_MutexRelease(pRVar4->commandMutex);
        puVar5 = (ushort *)pRVar4->renderPointer;
      }
      local_48 = puVar5 + 2;
                    /* Begin: inline char * ProcessCommand(RenderQueue * this, char * curPointer) */
      (*pRVar4->commands[*puVar5])((char **)&local_48);
      bVar3 = true;
      pRVar4->renderPointer = (char *)local_48;
      if (pRVar4->useMutex == false) goto LAB_00367bc8;
LAB_00367bb8:
      OS_MutexObtain(pRVar4->commandMutex);
      cVar6 = pRVar4->useMutex;
    }
    if (cVar6 != '\0') {
      OS_MutexRelease(pRVar4->commandMutex);
    }
    pRVar4 = renderQueue;
    if (renderQueue->flushQueue == false) {
      cVar6 = renderQueue->finishQueue;
    }
    else {
      while( true ) {
        if (pRVar4->useMutex == false) {
          cVar6 = '\0';
        }
        else {
          OS_MutexObtain(pRVar4->commandMutex);
          cVar6 = pRVar4->useMutex;
        }
        puVar5 = (ushort *)pRVar4->renderPointer;
        if (pRVar4->mainPointer <= puVar5) break;
        if (cVar6 != '\0') {
          OS_MutexRelease(pRVar4->commandMutex);
          puVar5 = (ushort *)pRVar4->renderPointer;
        }
        local_48 = puVar5 + 2;
                    /* Begin: lexical_block_0
                       Unresolved local var: bool processed@[???]
                       Begin: inline bool Process(RenderQueue * this)
                       Unresolved local var: bool ret@[???]
                       Begin: inline char * ProcessCommand(RenderQueue * this, char * curPointer) */
        (*pRVar4->commands[*puVar5])((char **)&local_48);
        pRVar4->renderPointer = (char *)local_48;
      }
      if (cVar6 != '\0') {
        OS_MutexRelease(pRVar4->commandMutex);
      }
      RQIndexBuffer::SetSafe();
      RQVertexBuffer::SetSafe();
      pRVar4 = renderQueue;
                    /* Begin: inline void Reset(RenderQueue * this) */
      if (renderQueue->useMutex != false) {
        OS_MutexObtain(renderQueue->commandMutex);
      }
      pcVar7 = pRVar4->mainPointer;
      ppcVar1 = &pRVar4->mainPointer;
      do {
        cVar6 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar2) {
          *ppcVar1 = *ppcVar1 + -((long)pcVar7 - (long)pRVar4->queueStart);
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      pcVar7 = pRVar4->mainWorkPointer;
      ppcVar1 = &pRVar4->mainWorkPointer;
      do {
        cVar6 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar2) {
          *ppcVar1 = *ppcVar1 + -((long)pcVar7 - (long)pRVar4->queueStart);
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      pcVar7 = pRVar4->renderPointer;
      ppcVar1 = &pRVar4->renderPointer;
      do {
        cVar6 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar2) {
          *ppcVar1 = *ppcVar1 + -((long)pcVar7 - (long)pRVar4->queueStart);
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (pRVar4->useMutex != false) {
        OS_MutexRelease(pRVar4->commandMutex);
      }
      renderQueue->flushQueue = false;
      OS_SemaphorePost(GraphicsFlushSemaphore);
      cVar6 = renderQueue->finishQueue;
      pRVar4 = renderQueue;
    }
    renderQueue = pRVar4;
    if (cVar6 != '\0') {
      while( true ) {
        if (pRVar4->useMutex == false) {
          cVar6 = '\0';
        }
        else {
          OS_MutexObtain(pRVar4->commandMutex);
          cVar6 = pRVar4->useMutex;
        }
        puVar5 = (ushort *)pRVar4->renderPointer;
        if (pRVar4->mainPointer <= puVar5) break;
        if (cVar6 != '\0') {
          OS_MutexRelease(pRVar4->commandMutex);
          puVar5 = (ushort *)pRVar4->renderPointer;
        }
        local_48 = puVar5 + 2;
                    /* Begin: inline bool Process(RenderQueue * this)
                       Unresolved local var: bool ret@[???]
                       Begin: inline char * ProcessCommand(RenderQueue * this, char * curPointer) */
        (*pRVar4->commands[*puVar5])((char **)&local_48);
        pRVar4->renderPointer = (char *)local_48;
      }
      if (cVar6 != '\0') {
        OS_MutexRelease(pRVar4->commandMutex);
      }
      renderQueue->finishQueue = false;
      OS_SemaphorePost(GraphicsFinishSemaphore);
    }
    if (!bVar3) {
      OS_ThreadSleep(0x1e);
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x367980` | **CALL** | `` | `(ram, 0x31cb80, 8)` | Direct function call |
| 1 | `0x367980` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x367980` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x367980` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x367980` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x367980` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x367980` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x367990` | **CALL** | `` | `(ram, 0x330920, 8), (ram, 0x99a238, 8)` | Direct function call |
| 8 | `0x367990` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x367990` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x367990` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x367990` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x367990` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x367990` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3679a0` | **INT_NOTEQUAL** | `(unique, 0x10000308, 1)` | `(unique, 0x10000325, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x3679a0` | **CBRANCH** | `` | `(ram, 0x367c24, 1), (unique, 0x10000308, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3679a0` | **MULTIEQUAL** | `(unique, 0x10000309, 8)` | `(stack, 0xffffffffffffffb8, 8), (unique, 0x1000032e, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3679a0` | **MULTIEQUAL** | `(unique, 0x10000311, 4)` | `(ram, 0x95dc5c, 4), (unique, 0x10000336, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3679a0` | **MULTIEQUAL** | `(unique, 0x10000315, 8)` | `(ram, 0x99a220, 8), (unique, 0x1000033a, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3679a0` | **MULTIEQUAL** | `(unique, 0x1000031d, 8)` | `(ram, 0x99a228, 8), (unique, 0x10000342, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3679a0` | **MULTIEQUAL** | `(unique, 0x10000325, 1)` | `(ram, 0x99a230, 1), (unique, 0x1000034a, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3679a0` | **MULTIEQUAL** | `(unique, 0x10000326, 8)` | `(ram, 0x99a238, 8), (unique, 0x1000034b, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3679c0` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 23 | `0x3679c0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x3679c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3679c0` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3679c0` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3679c0` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3679c0` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3679c0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3679c0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3679c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3679cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x3679cc` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x100003a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3679cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000148, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3679d0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000438, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x3679d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3679d0` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3679d0` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3679d0` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3679d0` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3679d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3679d0` | **CAST** | `(unique, 0x10000438, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x3679d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000440, 8)` | Store value to memory address |
| 44 | `0x3679d8` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3679d8` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3679d8` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3679d8` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3679d8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3679d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a5, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3679d8` | **CAST** | `(unique, 0x10000440, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Type cast without changing bit representation |
| 51 | `0x3679dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x3679dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3679dc` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3679dc` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3679dc` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3679dc` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3679dc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3679dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a5, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3679e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 60 | `0x3679e0` | **CBRANCH** | `` | `(ram, 0x3679f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3679e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x3679e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a5, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3679e8` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x3679e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3679e8` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3679e8` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3679e8` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3679e8` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3679e8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3679ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x3679ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a5, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3679f0` | **BRANCH** | `` | `(ram, 0x3679f8, 1)` | Unconditional jump to target address |
| 73 | `0x3679f4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x3679f8` | **LOAD** | `(unique, 0x100003f5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x3679f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3679f8` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3679f8` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3679f8` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3679f8` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3679f8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3679f8` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a100, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3679f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a5, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3679f8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100003f5, 8)` | Type cast without changing bit representation |
| 84 | `0x3679fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x3679fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a5, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x367a00` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 87 | `0x367a04` | **CBRANCH** | `` | `(ram, 0x367a1c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 88 | `0x367a08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x367a08` | **CBRANCH** | `` | `(ram, 0x3679c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x367a0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x367a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a5, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x367a10` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 93 | `0x367a10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x367a10` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x367a10` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x367a10` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x367a10` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x367a10` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x367a14` | **LOAD** | `(unique, 0x10000430, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x367a14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a5, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x367a14` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000430, 8)` | Type cast without changing bit representation |
| 102 | `0x367a18` | **BRANCH** | `` | `(ram, 0x3679c0, 1)` | Unconditional jump to target address |
| 103 | `0x367a1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x367a1c` | **CBRANCH** | `` | `(ram, 0x367a28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x367a20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x367a20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a5, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x367a24` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 108 | `0x367a24` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x367a24` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x367a24` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x367a24` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x367a24` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x367a24` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x367a28` | **CALL** | `` | `(ram, 0x321960, 8)` | Direct function call |
| 115 | `0x367a28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x367a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x367a28` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x367a28` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x367a28` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x367a28` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x367a28` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x367a28` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x367a28` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x367a28` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x367a28` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x367a28` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x367a2c` | **CALL** | `` | `(ram, 0x329c80, 8)` | Direct function call |
| 128 | `0x367a2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x367a2c` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x367a2c` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x367a2c` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x367a2c` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x367a2c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x367a2c` | **COPY** | `(unique, 0x10000395, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 135 | `0x367a34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x367a34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x367a38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x367a38` | **CBRANCH** | `` | `(ram, 0x367a44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 139 | `0x367a3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x367a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x367a40` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 142 | `0x367a40` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x367a40` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x367a40` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x367a40` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x367a40` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x367a40` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x367a44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x367a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x367a44` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x367a44` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x367a44` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x367a44` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x367a44` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x367a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000395, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x367a48` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x367a48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000395, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x367a4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000395, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x367a50` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100003fd, 8), (unique, 0x10000405, 8)` | Integer subtraction |
| 160 | `0x367a50` | **CAST** | `(unique, 0x100003fd, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 161 | `0x367a50` | **CAST** | `(unique, 0x10000405, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 162 | `0x367a54` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 163 | `0x367a54` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x367a54` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x367a54` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x367a54` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x367a54` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x367a58` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x100000e9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x367a58` | **INT_2COMP** | `(unique, 0x100000e9, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 170 | `0x367a5c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 171 | `0x367a5c` | **CALLOTHER** | `(unique, 0x1000040d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 172 | `0x367a5c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 173 | `0x367a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8)` | Store value to memory address |
| 174 | `0x367a5c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 175 | `0x367a5c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x367a5c` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x367a5c` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x367a5c` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x367a5c` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x367a5c` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x367a5c` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x367a5c` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x367a5c` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x367a5c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x367a5c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x367a5c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000040d, 1)` | Type cast without changing bit representation |
| 187 | `0x367a60` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 188 | `0x367a60` | **CBRANCH** | `` | `(ram, 0x367a54, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 189 | `0x367a64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x367a64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000395, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x367a68` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x367a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000395, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x367a6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000395, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x367a70` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000040e, 8), (unique, 0x10000416, 8)` | Integer subtraction |
| 195 | `0x367a70` | **CAST** | `(unique, 0x1000040e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 196 | `0x367a70` | **CAST** | `(unique, 0x10000416, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 197 | `0x367a74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 198 | `0x367a74` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x367a74` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x367a74` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x367a74` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x367a74` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x367a78` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x100000f9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x367a78` | **INT_2COMP** | `(unique, 0x100000f9, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 205 | `0x367a7c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 206 | `0x367a7c` | **CALLOTHER** | `(unique, 0x1000041e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 207 | `0x367a7c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 208 | `0x367a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8)` | Store value to memory address |
| 209 | `0x367a7c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 210 | `0x367a7c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x367a7c` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x367a7c` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x367a7c` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x367a7c` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x367a7c` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x367a7c` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x367a7c` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x367a7c` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x367a7c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x367a7c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x367a7c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000041e, 1)` | Type cast without changing bit representation |
| 222 | `0x367a80` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 223 | `0x367a80` | **CBRANCH** | `` | `(ram, 0x367a74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 224 | `0x367a84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x367a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000395, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x367a88` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x367a88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000395, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x367a8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000395, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x367a90` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000041f, 8), (unique, 0x10000427, 8)` | Integer subtraction |
| 230 | `0x367a90` | **CAST** | `(unique, 0x1000041f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 231 | `0x367a90` | **CAST** | `(unique, 0x10000427, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 232 | `0x367a94` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 233 | `0x367a94` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x367a94` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x367a94` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x367a94` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x367a94` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x367a98` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x10000109, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x367a98` | **INT_2COMP** | `(unique, 0x10000109, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 240 | `0x367a9c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 241 | `0x367a9c` | **CALLOTHER** | `(unique, 0x1000042f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 242 | `0x367a9c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x367a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8)` | Store value to memory address |
| 244 | `0x367a9c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 245 | `0x367a9c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x367a9c` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x367a9c` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x367a9c` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x367a9c` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x367a9c` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x367a9c` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x367a9c` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x367a9c` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x367a9c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x367a9c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x367a9c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000042f, 1)` | Type cast without changing bit representation |
| 257 | `0x367aa0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 258 | `0x367aa0` | **CBRANCH** | `` | `(ram, 0x367a94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 259 | `0x367aa4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 260 | `0x367aa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000395, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x367aa8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 262 | `0x367aa8` | **CBRANCH** | `` | `(ram, 0x367ab4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 263 | `0x367aac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x367aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000395, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x367ab0` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 266 | `0x367ab0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x367ab0` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x367ab0` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x367ab0` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x367ab0` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x367ab0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x367ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x367ab4` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x367ab4` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x367ab4` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x367ab4` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x367ab4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x367ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 279 | `0x367ab8` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x367ab8` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x367ab8` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x367ab8` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x367ab8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x367ab8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x367ac0` | **CALL** | `` | `(ram, 0x32e800, 8), (ram, 0x99a220, 8)` | Direct function call |
| 286 | `0x367ac0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x367ac0` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x367ac0` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x367ac0` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x367ac0` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x367ac0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x367ac8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 293 | `0x367ac8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x411, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x367acc` | **INT_NOTEQUAL** | `(unique, 0x1000036e, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 295 | `0x367acc` | **CBRANCH** | `` | `(ram, 0x367af0, 1), (unique, 0x1000036e, 1)` | Conditional branch based on boolean condition |
| 296 | `0x367acc` | **MULTIEQUAL** | `(unique, 0x1000036f, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x367acc` | **MULTIEQUAL** | `(unique, 0x10000377, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x367acc` | **MULTIEQUAL** | `(unique, 0x1000037b, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x367acc` | **MULTIEQUAL** | `(unique, 0x10000383, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x367acc` | **MULTIEQUAL** | `(unique, 0x1000038b, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x367acc` | **MULTIEQUAL** | `(unique, 0x1000038c, 8)` | `(unique, 0x100003c5, 8), (unique, 0x100003cd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x367acc` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x367acc` | **COPY** | `(unique, 0x100003ad, 8)` | `(unique, 0x1000038c, 8)` | Direct copy/assignment of a value |
| 304 | `0x367acc` | **COPY** | `(unique, 0x100003c5, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 305 | `0x367ad4` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 306 | `0x367ad4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 307 | `0x367ad4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x367ad4` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x367ad4` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x367ad4` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x367ad4` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x367ad4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x367ad4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x367ad8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x367ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 316 | `0x367ae0` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x367ae0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000228, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x367ae4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000458, 8)` | Indirect (virtual/computed) function call |
| 319 | `0x367ae4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x367ae4` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x367ae4` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x367ae4` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x367ae4` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x367ae4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x367ae4` | **CAST** | `(unique, 0x10000458, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 326 | `0x367aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000460, 8)` | Store value to memory address |
| 327 | `0x367aec` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x367aec` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x367aec` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x367aec` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x367aec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x367aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038c, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x367aec` | **CAST** | `(unique, 0x10000460, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Type cast without changing bit representation |
| 334 | `0x367af0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 335 | `0x367af0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x1000036f, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x367af0` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(unique, 0x10000377, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x367af0` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(unique, 0x1000037b, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x367af0` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(unique, 0x10000383, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x367af0` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(unique, 0x1000038b, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x367af0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(unique, 0x100003ad, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x367af0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038c, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x367af4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 343 | `0x367af4` | **CBRANCH** | `` | `(ram, 0x367b08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 344 | `0x367af8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 345 | `0x367af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038c, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x367afc` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 347 | `0x367afc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x367afc` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x367afc` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x367afc` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x367afc` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x367afc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x367b00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 354 | `0x367b00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038c, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x367b04` | **BRANCH** | `` | `(ram, 0x367b0c, 1)` | Unconditional jump to target address |
| 356 | `0x367b08` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 357 | `0x367b0c` | **LOAD** | `(unique, 0x10000448, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x367b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x367b0c` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x367b0c` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x367b0c` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x367b0c` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x367b0c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x367b0c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a100, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x367b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038c, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x367b0c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000448, 8)` | Type cast without changing bit representation |
| 367 | `0x367b10` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 368 | `0x367b10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038c, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x367b14` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 370 | `0x367b18` | **CBRANCH** | `` | `(ram, 0x367b30, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 371 | `0x367b1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 372 | `0x367b1c` | **CBRANCH** | `` | `(ram, 0x367ad4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 373 | `0x367b20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x367b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038c, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x367b24` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 376 | `0x367b24` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x367b24` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x367b24` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x367b24` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x367b24` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x367b24` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x367b28` | **LOAD** | `(unique, 0x10000450, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 383 | `0x367b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038c, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x367b28` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000450, 8)` | Type cast without changing bit representation |
| 385 | `0x367b2c` | **BRANCH** | `` | `(ram, 0x367ad4, 1)` | Unconditional jump to target address |
| 386 | `0x367b30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 387 | `0x367b30` | **CBRANCH** | `` | `(ram, 0x367b3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 388 | `0x367b34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 389 | `0x367b34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038c, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x367b38` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 391 | `0x367b38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x367b38` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x367b38` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x367b38` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x367b38` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x367b38` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x367b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x367b3c` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x367b3c` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x367b3c` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x367b3c` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x367b3c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x367b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 404 | `0x367b40` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x367b40` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x367b40` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x367b40` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x367b40` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x367b40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x411, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x367b48` | **CALL** | `` | `(ram, 0x32e800, 8), (ram, 0x99a228, 8)` | Direct function call |
| 411 | `0x367b48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x367b48` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x367b48` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x367b48` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x367b48` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x367b48` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x367b4c` | **COPY** | `(unique, 0x100003b5, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 418 | `0x367b58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000311, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 419 | `0x367b58` | **CBRANCH** | `` | `(ram, 0x367b7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 420 | `0x367b5c` | **CALL** | `` | `(ram, 0x3244a0, 8)` | Direct function call |
| 421 | `0x367b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000309, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x367b5c` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(unique, 0x10000311, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x367b5c` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(unique, 0x10000315, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x367b5c` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(unique, 0x1000031d, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x367b5c` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(unique, 0x10000325, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x367b5c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(unique, 0x10000326, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x367b64` | **INT_NOTEQUAL** | `(unique, 0x1000012a, 1)` | `(ram, 0x95dc5c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 428 | `0x367b64` | **CBRANCH** | `` | `(ram, 0x367b78, 1), (unique, 0x1000012a, 1)` | Conditional branch based on boolean condition |
| 429 | `0x367b64` | **MULTIEQUAL** | `(unique, 0x1000012b, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x367b64` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x367b64` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x367b64` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x367b64` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x367b64` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x367b6c` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x2710, 4)` | Direct function call |
| 436 | `0x367b6c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x1000012b, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x367b6c` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x367b6c` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x367b6c` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x367b6c` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x367b6c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x367b78` | **CALL** | `` | `(ram, 0x31cb80, 8)` | Direct function call |
| 443 | `0x367b78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x1000012b, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x367b78` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x367b78` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x367b78` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x367b78` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x367b78` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x367b7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000309, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x367b7c` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(unique, 0x10000311, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x367b7c` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(unique, 0x10000315, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x367b7c` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(unique, 0x1000031d, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x367b7c` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(unique, 0x10000325, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x367b7c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(unique, 0x10000326, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x367b7c` | **COPY** | `(unique, 0x1000039d, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 456 | `0x367b80` | **COPY** | `(unique, 0x10000127, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 457 | `0x367b84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 458 | `0x367b84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x367b88` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 460 | `0x367b88` | **CBRANCH** | `` | `(ram, 0x367bb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 461 | `0x367b90` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 462 | `0x367b90` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 463 | `0x367b90` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x367b90` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x367b90` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x367b90` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x367b90` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x367b90` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x367b90` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x367b94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x367b9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 472 | `0x367b9c` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x367b9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002a0, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x367ba0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100003e5, 8)` | Indirect (virtual/computed) function call |
| 475 | `0x367ba0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x367ba0` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x367ba0` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x367ba0` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x367ba0` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x367ba0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x367ba0` | **CAST** | `(unique, 0x100003e5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 482 | `0x367ba8` | **COPY** | `(unique, 0x10000126, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 483 | `0x367bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003ed, 8)` | Store value to memory address |
| 484 | `0x367bac` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x367bac` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x367bac` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x367bac` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x367bac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x367bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039d, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x367bac` | **CAST** | `(unique, 0x100003ed, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Type cast without changing bit representation |
| 491 | `0x367bb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 492 | `0x367bb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000039d, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x367bb4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 494 | `0x367bb4` | **CBRANCH** | `` | `(ram, 0x367bc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 495 | `0x367bb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 496 | `0x367bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x367bb8` | **MULTIEQUAL** | `(unique, 0x10000125, 1)` | `(unique, 0x10000127, 1), (unique, 0x10000126, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x367bb8` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x367bb8` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x367bb8` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x367bb8` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x367bb8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x367bb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039d, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x367bbc` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 505 | `0x367bbc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x367bbc` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x367bbc` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x367bbc` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x367bbc` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x367bbc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x367bc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 512 | `0x367bc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000039d, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x367bc4` | **BRANCH** | `` | `(ram, 0x367bcc, 1)` | Unconditional jump to target address |
| 514 | `0x367bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x367bc8` | **MULTIEQUAL** | `(unique, 0x10000128, 1)` | `(unique, 0x10000126, 1), (unique, 0x10000127, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x367bc8` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x367bc8` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x367bc8` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x367bc8` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x367bc8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x367bc8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 522 | `0x367bcc` | **LOAD** | `(unique, 0x100003d5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 523 | `0x367bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x367bcc` | **MULTIEQUAL** | `(unique, 0x10000122, 1)` | `(unique, 0x10000128, 1), (unique, 0x10000125, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x367bcc` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x367bcc` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x367bcc` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x367bcc` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x367bcc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x367bcc` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x367bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039d, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x367bcc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100003d5, 8)` | Type cast without changing bit representation |
| 533 | `0x367bd0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 534 | `0x367bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039d, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x367bd4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 536 | `0x367bd8` | **CBRANCH** | `` | `(ram, 0x367bf0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 537 | `0x367bdc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 538 | `0x367bdc` | **CBRANCH** | `` | `(ram, 0x367b90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 539 | `0x367be0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 540 | `0x367be0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039d, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x367be4` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 542 | `0x367be4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x367be4` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x367be4` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x367be4` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x367be4` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x367be4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x367be8` | **LOAD** | `(unique, 0x100003dd, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 549 | `0x367be8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039d, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x367be8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100003dd, 8)` | Type cast without changing bit representation |
| 551 | `0x367bec` | **BRANCH** | `` | `(ram, 0x367b90, 1)` | Unconditional jump to target address |
| 552 | `0x367bf0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 553 | `0x367bf0` | **CBRANCH** | `` | `(ram, 0x367bfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 554 | `0x367bf4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 555 | `0x367bf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039d, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x367bf8` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 557 | `0x367bf8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x367bf8` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x367bf8` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x367bf8` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x367bf8` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x367bf8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x367bfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x367bfc` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x367bfc` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x367bfc` | **MULTIEQUAL** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8), (ram, 0x99a228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x367bfc` | **MULTIEQUAL** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1), (ram, 0x99a230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x367bfc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x367bfc` | **COPY** | `(unique, 0x100003a5, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 570 | `0x367c00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 571 | `0x367c00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x367c04` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 573 | `0x367c04` | **CBRANCH** | `` | `(ram, 0x3679dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 574 | `0x367c08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 575 | `0x367c08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x411, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x367c0c` | **COPY** | `(unique, 0x100003cd, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 577 | `0x367c10` | **CBRANCH** | `` | `(ram, 0x367c1c, 1), (unique, 0x1000036d, 1)` | Conditional branch based on boolean condition |
| 578 | `0x367c10` | **MULTIEQUAL** | `(unique, 0x1000032e, 8)` | `(stack, 0xffffffffffffffb8, 8), (unique, 0x1000036f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x367c10` | **MULTIEQUAL** | `(unique, 0x10000336, 4)` | `(ram, 0x95dc5c, 4), (unique, 0x10000377, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x367c10` | **MULTIEQUAL** | `(unique, 0x1000033a, 8)` | `(ram, 0x99a220, 8), (unique, 0x1000037b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x367c10` | **MULTIEQUAL** | `(unique, 0x10000342, 8)` | `(ram, 0x99a228, 8), (unique, 0x10000383, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x367c10` | **MULTIEQUAL** | `(unique, 0x1000034a, 1)` | `(ram, 0x99a230, 1), (unique, 0x1000038b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x367c10` | **MULTIEQUAL** | `(unique, 0x1000034b, 8)` | `(unique, 0x100003b5, 8), (unique, 0x100003ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x367c10` | **BOOL_NEGATE** | `(unique, 0x1000036d, 1)` | `(unique, 0x10000122, 1)` | Boolean NOT (logical negation) |
| 585 | `0x367c18` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x1e, 4)` | Direct function call |
| 586 | `0x367c18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x1000032e, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x367c18` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(unique, 0x10000336, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x367c18` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(unique, 0x1000033a, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x367c18` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(unique, 0x10000342, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x367c18` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(unique, 0x1000034a, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x367c18` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(unique, 0x1000034b, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x367c24` | **CALL** | `` | `(ram, 0x3244a0, 8)` | Direct function call |
| 593 | `0x367c24` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000309, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x367c24` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(unique, 0x10000311, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x367c24` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(unique, 0x10000315, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x367c24` | **INDIRECT** | `(ram, 0x99a228, 8)` | `(unique, 0x1000031d, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x367c24` | **INDIRECT** | `(ram, 0x99a230, 1)` | `(unique, 0x10000325, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x367c24` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(unique, 0x10000326, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x367c40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 600 | `0x367c40` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 601 | `0x367c40` | **COPY** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4)` | Direct copy/assignment of a value |
| 602 | `0x367c40` | **COPY** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8)` | Direct copy/assignment of a value |
| 603 | `0x367c40` | **COPY** | `(ram, 0x99a228, 8)` | `(ram, 0x99a228, 8)` | Direct copy/assignment of a value |
| 604 | `0x367c40` | **COPY** | `(ram, 0x99a230, 1)` | `(ram, 0x99a230, 1)` | Direct copy/assignment of a value |
| 605 | `0x367c40` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| INT_2COMP | Two's complement negation (unary minus) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x71b00, 1) | ? | — | 407 | 2489 | 2082 |
| bVar2 | (unique, 0x71b00, 1) | ? | — | 430 | 2492 | 2062 |
| bVar2 | (unique, 0x71b00, 1) | ? | — | 453 | 2495 | 2042 |
| bVar3 | (unique, 0x10000122, 1) | ? | — | 2057 | 2464 | 407 |
| bVar3 | (unique, 0x10000125, 1) | ? | — | 2057 | 2060 | 3 |
| bVar3 | (unique, 0x10000126, 1) | ? | — | 2060 | 2063 | 3 |
| bVar3 | (unique, 0x10000127, 1) | ? | — | 2060 | 2063 | 3 |
| bVar3 | (unique, 0x10000128, 1) | ? | — | 2057 | 2063 | 6 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 402 | 2405 | 2003 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 425 | 2408 | 1983 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 448 | 2411 | 1963 |
| data | (register, 0x4000, 8) | ? | — | — | — | — |
| local_48 | (unique, 0x1000012b, 8) | ? | — | 1613 | 2066 | 453 |
| local_48 | (unique, 0x10000309, 8) | ? | — | 1612 | 2447 | 835 |
| local_48 | (unique, 0x1000032e, 8) | ? | — | 1630 | 2453 | 823 |
| local_48 | (unique, 0x1000036f, 8) | ? | — | 1635 | 2466 | 831 |
| local_48 | (register, 0x4040, 8) | ? | — | 1633 | 2431 | 798 |
| local_48 | (register, 0x4040, 8) | ? | — | 1629 | 2416 | 787 |
| local_48 | (register, 0x4040, 8) | ? | — | 1624 | 2388 | 764 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1610 | 1610 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1610 | 1611 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1611 | 2447 | 836 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1624 | 2498 | 874 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1616 | 1647 | 31 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1616 | 1647 | 31 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1617 | 1647 | 30 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1623 | 1623 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1617 | 1644 | 27 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1618 | 1619 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1618 | 1644 | 26 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1619 | 1638 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1620 | 1638 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1621 | 1638 | 17 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1621 | 1637 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1622 | 1637 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1622 | 2466 | 844 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1629 | 2502 | 873 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1625 | 1646 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1625 | 1646 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1626 | 1646 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1628 | 1628 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1626 | 1642 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1627 | 1642 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1627 | 2453 | 826 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1612 | 2066 | 454 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1613 | 2066 | 453 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1614 | 1655 | 41 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1652 | 1655 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1633 | 2485 | 852 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1634 | 1653 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1634 | 1654 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1652 | 1654 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1615 | 1654 | 39 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1632 | 1632 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1615 | 1651 | 36 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1645 | 2466 | 821 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1630 | 2447 | 817 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1631 | 1631 | 0 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 154 | 2385 | 2231 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 318 | 2378 | 2060 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 483 | 2472 | 1989 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 481 | 2472 | 1991 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 171 | 2472 | 2301 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 233 | 2381 | 2148 |
| cVar6 | (unique, 0x71800, 1) | ? | — | 411 | 745 | 334 |
| cVar6 | (unique, 0x71800, 1) | ? | — | 404 | 745 | 341 |
| cVar6 | (unique, 0x71800, 1) | ? | — | 409 | 745 | 336 |
| cVar6 | (unique, 0x71800, 1) | ? | — | 434 | 743 | 309 |
| cVar6 | (unique, 0x71800, 1) | ? | — | 427 | 743 | 316 |
| cVar6 | (unique, 0x71800, 1) | ? | — | 432 | 743 | 311 |
| cVar6 | (unique, 0x71800, 1) | ? | — | 457 | 739 | 282 |
| cVar6 | (unique, 0x71800, 1) | ? | — | 450 | 739 | 289 |
| cVar6 | (unique, 0x71800, 1) | ? | — | 455 | 739 | 284 |
| cVar6 | (register, 0x4048, 1) | ? | — | 109 | 2385 | 2276 |
| cVar6 | (register, 0x4048, 1) | ? | — | 2385 | 2386 | 1 |
| cVar6 | (register, 0x4048, 1) | ? | — | 335 | 2378 | 2043 |
| cVar6 | (register, 0x4048, 1) | ? | — | 2378 | 2379 | 1 |
| cVar6 | (register, 0x4048, 1) | ? | — | 250 | 2381 | 2131 |
| cVar6 | (register, 0x4048, 1) | ? | — | 2381 | 2382 | 1 |
| pcVar7 | (register, 0x4048, 8) | ? | — | 391 | 2487 | 2096 |
| pcVar7 | (register, 0x4048, 8) | ? | — | 414 | 2490 | 2076 |
| pcVar7 | (register, 0x4048, 8) | ? | — | 437 | 2493 | 2056 |
| pRVar4 | (unique, 0x1000038c, 8) | ? | — | 2418 | 2477 | 59 |
| pRVar4 | (unique, 0x10000395, 8) | ? | — | 2403 | 2474 | 71 |
| pRVar4 | (unique, 0x1000039d, 8) | ? | — | 2433 | 2475 | 42 |
| pRVar4 | (unique, 0x100003a5, 8) | ? | — | 2390 | 2476 | 86 |
| pRVar4 | (unique, 0x100003c5, 8) | ? | — | 2471 | 2480 | 9 |
| pRVar4 | (unique, 0x100003cd, 8) | ? | — | 2471 | 2481 | 10 |
| puVar5 | (register, 0x4040, 8) | ? | — | 120 | 2431 | 2311 |
| puVar5 | (register, 0x4040, 8) | ? | — | 99 | 2482 | 2383 |
| puVar5 | (register, 0x4040, 8) | ? | — | 1319 | 2483 | 1164 |
| puVar5 | (register, 0x4040, 8) | ? | — | 346 | 2388 | 2042 |
| puVar5 | (register, 0x4040, 8) | ? | — | 325 | 2486 | 2161 |
| puVar5 | (register, 0x4040, 8) | ? | — | 1312 | 2496 | 1184 |
| puVar5 | (register, 0x4040, 8) | ? | — | 261 | 2416 | 2155 |
| puVar5 | (register, 0x4040, 8) | ? | — | 240 | 2499 | 2259 |
| puVar5 | (register, 0x4040, 8) | ? | — | 1311 | 2500 | 1189 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x10000122, 1) | 0x367bcc | BOOL_NEGATE@0x367c10 |
| bVar3 | (unique, 0x10000125, 1) | 0x367bb8 | MULTIEQUAL@0x367bcc |
| bVar3 | (unique, 0x10000128, 1) | 0x367bc8 | MULTIEQUAL@0x367bcc |
| local_48 | (unique, 0x1000012b, 8) | 0x367b64 | INDIRECT@0x367b6c, INDIRECT@0x367b78 |
| local_48 | (unique, 0x10000309, 8) | 0x3679a0 | INDIRECT@0x367c24, INDIRECT@0x367b5c, MULTIEQUAL@0x367b7c |
| local_48 | (unique, 0x1000032e, 8) | 0x367c10 | MULTIEQUAL@0x3679a0, INDIRECT@0x367c18 |
| local_48 | (unique, 0x1000036f, 8) | 0x367acc | MULTIEQUAL@0x367af0, MULTIEQUAL@0x367c10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3679dc | INDIRECT@0x3679e8, MULTIEQUAL@0x3679f8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3679f8 | INDIRECT@0x367a24, MULTIEQUAL@0x367a28, INDIRECT@0x367a10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x367a28 | INDIRECT@0x367a28 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x367a44 | INDIRECT@0x367ab0, MULTIEQUAL@0x367ab4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x367ab4 | INDIRECT@0x367ac0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x367af0 | INDIRECT@0x367afc, MULTIEQUAL@0x367b0c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x367b0c | INDIRECT@0x367b38, MULTIEQUAL@0x367b3c, INDIRECT@0x367b24 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x367b3c | INDIRECT@0x367b48 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x367b7c | MULTIEQUAL@0x367bc8, MULTIEQUAL@0x367bb8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x367bb8 | INDIRECT@0x367bbc |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x367bc8 | MULTIEQUAL@0x367bcc |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x367bcc | INDIRECT@0x367be4, INDIRECT@0x367bf8, MULTIEQUAL@0x367bfc |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x367bfc | MULTIEQUAL@0x3679dc, MULTIEQUAL@0x367acc |
| cVar6 | (unique, 0x4a100, 1) | 0x367acc | INT_NOTEQUAL@0x367acc |
| cVar6 | (unique, 0x71800, 1) | 0x367a5c | INT_NOTEQUAL@0x367a60 |
| cVar6 | (unique, 0x71800, 1) | 0x367a7c | INT_NOTEQUAL@0x367a80 |
| cVar6 | (unique, 0x71800, 1) | 0x367a9c | INT_NOTEQUAL@0x367aa0 |
| cVar6 | (register, 0x4048, 1) | 0x367bcc | INT_NOTEQUAL@0x367bdc, INT_NOTEQUAL@0x367bf0 |
| cVar6 | (register, 0x4048, 1) | 0x3679f8 | INT_NOTEQUAL@0x367a1c, INT_NOTEQUAL@0x367a08 |
| cVar6 | (register, 0x4048, 1) | 0x367b0c | INT_NOTEQUAL@0x367b30, INT_NOTEQUAL@0x367b1c |
| pRVar4 | (unique, 0x1000038c, 8) | 0x367acc | COPY@0x367acc, PTRSUB@0x367af0, PTRSUB@0x367af8, PTRSUB@0x367b00, PTRSUB@0x367b0c, PTRS... |
| puVar5 | (register, 0x4040, 8) | 0x367b90 | PTRADD@0x367b90, LOAD@0x367b90 |
| puVar5 | (register, 0x4040, 8) | 0x3679c0 | PTRADD@0x3679c0, LOAD@0x3679c0 |
| puVar5 | (register, 0x4040, 8) | 0x367ad4 | PTRADD@0x367ad4, LOAD@0x367ad4 |

### SSA Def-Use Graph

Nodes: 97 | Edges: 263

## Decompiler AST

Nodes: 1271 | Edges: 1270

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x367968 | — |
| block_1 | BlockNode | B1 | 0x3679a0 | — |
| block_2 | BlockNode | B2 | 0x367c24 | — |
| block_3 | BlockNode | B3 | 0x367b54 | — |
| block_4 | BlockNode | B4 | 0x367b5c | — |
| block_5 | BlockNode | B5 | 0x367b64 | — |
| block_6 | BlockNode | B6 | 0x367b68 | — |
| block_7 | BlockNode | B7 | 0x367b78 | — |
| block_8 | BlockNode | B8 | 0x367b7c | — |
| block_9 | BlockNode | B9 | 0x367bc8 | — |
| block_10 | BlockNode | B10 | 0x367bcc | — |
| block_11 | BlockNode | B11 | 0x367bdc | — |
| block_12 | BlockNode | B12 | 0x367be0 | — |
| block_13 | BlockNode | B13 | 0x367b90 | — |
| block_14 | BlockNode | B14 | 0x367bb8 | — |
| block_15 | BlockNode | B15 | 0x367bf0 | — |
| block_16 | BlockNode | B16 | 0x367bf4 | — |
| block_17 | BlockNode | B17 | 0x367bfc | — |
| block_18 | BlockNode | B18 | 0x3679dc | — |
| block_19 | BlockNode | B19 | 0x3679f4 | — |
| block_20 | BlockNode | B20 | 0x3679e4 | — |
| block_21 | BlockNode | B21 | 0x3679f8 | — |
| block_22 | BlockNode | B22 | 0x367a1c | — |
| block_23 | BlockNode | B23 | 0x367a20 | — |
| block_24 | BlockNode | B24 | 0x367a28 | — |
| block_25 | BlockNode | B25 | 0x367a3c | — |
| block_26 | BlockNode | B26 | 0x367a44 | — |
| block_27 | BlockNode | B27 | 0x367a54 | — |
| block_28 | BlockNode | B28 | 0x367a5c | — |
| block_29 | BlockNode | B29 | 0x367a5c | — |
| block_30 | BlockNode | B30 | 0x367a64 | — |
| block_31 | BlockNode | B31 | 0x367a74 | — |
| block_32 | BlockNode | B32 | 0x367a7c | — |
| block_33 | BlockNode | B33 | 0x367a7c | — |
| block_34 | BlockNode | B34 | 0x367a84 | — |
| block_35 | BlockNode | B35 | 0x367a94 | — |
| block_36 | BlockNode | B36 | 0x367a9c | — |
| block_37 | BlockNode | B37 | 0x367a9c | — |
| block_38 | BlockNode | B38 | 0x367aa4 | — |
| block_39 | BlockNode | B39 | 0x367aac | — |
| block_40 | BlockNode | B40 | 0x367ab4 | — |
| block_41 | BlockNode | B41 | 0x367a08 | — |
| block_42 | BlockNode | B42 | 0x367a0c | — |
| block_43 | BlockNode | B43 | 0x3679c0 | — |
| block_44 | BlockNode | B44 | 0x367c08 | — |
| block_45 | BlockNode | B45 | 0x367acc | — |
| block_46 | BlockNode | B46 | 0x367af0 | — |
| block_47 | BlockNode | B47 | 0x367b08 | — |
| block_48 | BlockNode | B48 | 0x367af8 | — |
| block_49 | BlockNode | B49 | 0x367b0c | — |
| block_50 | BlockNode | B50 | 0x367b30 | — |
| block_51 | BlockNode | B51 | 0x367b34 | — |
| block_52 | BlockNode | B52 | 0x367b3c | — |
| block_53 | BlockNode | B53 | 0x367b1c | — |
| block_54 | BlockNode | B54 | 0x367b20 | — |
| block_55 | BlockNode | B55 | 0x367ad4 | — |
| block_56 | BlockNode | B56 | 0x367c10 | — |
| block_57 | BlockNode | B57 | 0x367c14 | — |
| stmt_0 | StmtNode | call | 0x367980 | 0 |
| expr_1 | ExprNode | None (ram, 0x31cb80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x367980 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x23, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x367980 | 2 |
| expr_5 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x367980 | 3 |
| expr_7 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x367980 | 4 |
| expr_9 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x367980 | 5 |
| expr_11 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x367980 | 6 |
| expr_13 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | call | 0x367990 | 7 |
| expr_15 | ExprNode | None (ram, 0x330920, 8), (ram, 0x99a238, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x367990 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x367990 | 9 |
| expr_19 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x367990 | 10 |
| expr_21 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x367990 | 11 |
| expr_23 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x367990 | 12 |
| expr_25 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x367990 | 13 |
| expr_27 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3679a0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000308, 1) (unique, 0x10000325, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x3679a0 | 15 |
| expr_31 | ExprNode | None (ram, 0x367c24, 1), (unique, 0x10000308, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3679a0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000309, 8) (stack, 0xffffffffffffffb8, 8), (unique, 0x1000032e, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x3679a0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000311, 4) (ram, 0x95dc5c, 4), (unique, 0x10000336, 4), (ram, 0x... | — | — |
| stmt_36 | StmtNode | assignment | 0x3679a0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000315, 8) (ram, 0x99a220, 8), (unique, 0x1000033a, 8), (ram, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x3679a0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000031d, 8) (ram, 0x99a228, 8), (unique, 0x10000342, 8), (ram, 0x... | — | — |
| stmt_40 | StmtNode | assignment | 0x3679a0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000325, 1) (ram, 0x99a230, 1), (unique, 0x1000034a, 1), (ram, 0x... | — | — |
| stmt_42 | StmtNode | assignment | 0x3679a0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000326, 8) (ram, 0x99a238, 8), (unique, 0x1000034b, 8), (ram, 0x... | — | — |
| stmt_44 | StmtNode | load | 0x3679c0 | 22 |
| expr_45 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3679c0 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x4a700, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x3679c0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3679c0 | 25 |
| expr_51 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3679c0 | 26 |
| expr_53 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (ram, 0x99a220, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3679c0 | 27 |
| expr_55 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (ram, 0x99a228, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3679c0 | 28 |
| expr_57 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (ram, 0x99a230, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3679c0 | 29 |
| expr_59 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3679c0 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3679c4 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3679cc | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3679cc | 33 |
| expr_67 | ExprNode | (unique, 0x10000148, 8) (unique, 0x100003a5, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3679cc | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000148, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | call | 0x3679d0 | 35 |
| expr_71 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000438, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3679d0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x16c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3679d0 | 37 |
| expr_75 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x16c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3679d0 | 38 |
| expr_77 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x16c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3679d0 | 39 |
| expr_79 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (const, 0x16c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3679d0 | 40 |
| expr_81 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (const, 0x16c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3679d0 | 41 |
| expr_83 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x16c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3679d0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000438, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3679d8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000440, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3679d8 | 44 |
| expr_89 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x170, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3679d8 | 45 |
| expr_91 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x170, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3679d8 | 46 |
| expr_93 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (const, 0x170, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3679d8 | 47 |
| expr_95 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (const, 0x170, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3679d8 | 48 |
| expr_97 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x170, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3679d8 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a5, 8), (const, 0x408, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3679d8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000440, 8) (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3679dc | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3679dc | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x3679dc | 53 |
| expr_107 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3679dc | 54 |
| expr_109 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (ram, 0x99a220, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3679dc | 55 |
| expr_111 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (ram, 0x99a228, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3679dc | 56 |
| expr_113 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (ram, 0x99a230, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3679dc | 57 |
| expr_115 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3679dc | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a5, 8), (const, 0x3e9, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3679e0 | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x3679e0 | 60 |
| expr_121 | ExprNode | None (ram, 0x3679f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | load | 0x3679e4 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3679e4 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a5, 8), (const, 0x3f0, 8) | — | — |
| stmt_126 | StmtNode | call | 0x3679e8 | 63 |
| expr_127 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3679e8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x13c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3679e8 | 65 |
| expr_131 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x13c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3679e8 | 66 |
| expr_133 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x13c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3679e8 | 67 |
| expr_135 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (const, 0x13c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3679e8 | 68 |
| expr_137 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (const, 0x13c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3679e8 | 69 |
| expr_139 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x13c, 4) | — | — |
| stmt_140 | StmtNode | load | 0x3679ec | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3679ec | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a5, 8), (const, 0x3e9, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x3679f0 | 72 |
| expr_145 | ExprNode | None (ram, 0x3679f8, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3679f4 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | load | 0x3679f8 | 74 |
| expr_149 | ExprNode | (unique, 0x100003f5, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3679f8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x3679f8 | 76 |
| expr_153 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3679f8 | 77 |
| expr_155 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (ram, 0x99a220, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3679f8 | 78 |
| expr_157 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (ram, 0x99a228, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3679f8 | 79 |
| expr_159 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (ram, 0x99a230, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3679f8 | 80 |
| expr_161 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3679f8 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 1) (unique, 0x4a100, 1), (register, 0x4048, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3679f8 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a5, 8), (const, 0x408, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3679f8 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x100003f5, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3679fc | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3679fc | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a5, 8), (const, 0x418, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x367a00 | 86 |
| expr_173 | ExprNode | (register, 0x105, 1) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x367a04 | 87 |
| expr_175 | ExprNode | None (ram, 0x367a1c, 1), (register, 0x105, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x367a08 | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (register, 0x4048, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x367a08 | 89 |
| expr_179 | ExprNode | None (ram, 0x3679c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | load | 0x367a0c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x367a0c | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a5, 8), (const, 0x3f0, 8) | — | — |
| stmt_184 | StmtNode | call | 0x367a10 | 92 |
| expr_185 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x367a10 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x154, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x367a10 | 94 |
| expr_189 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x154, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x367a10 | 95 |
| expr_191 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x154, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x367a10 | 96 |
| expr_193 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (const, 0x154, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x367a10 | 97 |
| expr_195 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (const, 0x154, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x367a10 | 98 |
| expr_197 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x154, 4) | — | — |
| stmt_198 | StmtNode | load | 0x367a14 | 99 |
| expr_199 | ExprNode | (unique, 0x10000430, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x367a14 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a5, 8), (const, 0x408, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x367a14 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (unique, 0x10000430, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x367a18 | 102 |
| expr_205 | ExprNode | None (ram, 0x3679c0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x367a1c | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (register, 0x4048, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x367a1c | 104 |
| expr_209 | ExprNode | None (ram, 0x367a28, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | load | 0x367a20 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x367a20 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a5, 8), (const, 0x3f0, 8) | — | — |
| stmt_214 | StmtNode | call | 0x367a24 | 107 |
| expr_215 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x367a24 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x176, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x367a24 | 109 |
| expr_219 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x176, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x367a24 | 110 |
| expr_221 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x176, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x367a24 | 111 |
| expr_223 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (const, 0x176, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x367a24 | 112 |
| expr_225 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (const, 0x176, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x367a24 | 113 |
| expr_227 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x176, 4) | — | — |
| stmt_228 | StmtNode | call | 0x367a28 | 114 |
| expr_229 | ExprNode | None (ram, 0x321960, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x367a28 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x178, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x367a28 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x367a28 | 117 |
| expr_235 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x178, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x367a28 | 118 |
| expr_237 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x367a28 | 119 |
| expr_239 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x178, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x367a28 | 120 |
| expr_241 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (ram, 0x99a220, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x367a28 | 121 |
| expr_243 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (const, 0x178, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x367a28 | 122 |
| expr_245 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (ram, 0x99a228, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x367a28 | 123 |
| expr_247 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (const, 0x178, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x367a28 | 124 |
| expr_249 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (ram, 0x99a230, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x367a28 | 125 |
| expr_251 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x178, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x367a28 | 126 |
| expr_253 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_254 | StmtNode | call | 0x367a2c | 127 |
| expr_255 | ExprNode | None (ram, 0x329c80, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x367a2c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x17a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x367a2c | 129 |
| expr_259 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x17a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x367a2c | 130 |
| expr_261 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x17a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x367a2c | 131 |
| expr_263 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (const, 0x17a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x367a2c | 132 |
| expr_265 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (const, 0x17a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x367a2c | 133 |
| expr_267 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x17a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x367a2c | 134 |
| expr_269 | ExprNode | (unique, 0x10000395, 8) (ram, 0x99a238, 8) | — | — |
| stmt_270 | StmtNode | load | 0x367a34 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x367a34 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x367a38 | 137 |
| expr_275 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x367a38 | 138 |
| expr_277 | ExprNode | None (ram, 0x367a44, 1), (unique, 0x31500, 1) | — | — |
| stmt_278 | StmtNode | load | 0x367a3c | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x367a3c | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_282 | StmtNode | call | 0x367a40 | 141 |
| expr_283 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x367a40 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x185, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x367a40 | 143 |
| expr_287 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x185, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x367a40 | 144 |
| expr_289 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x185, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x367a40 | 145 |
| expr_291 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (const, 0x185, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x367a40 | 146 |
| expr_293 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (const, 0x185, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x367a40 | 147 |
| expr_295 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x185, 4) | — | — |
| stmt_296 | StmtNode | load | 0x367a44 | 148 |
| expr_297 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x367a44 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x367a44 | 150 |
| expr_301 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x367a44 | 151 |
| expr_303 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (ram, 0x99a220, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x367a44 | 152 |
| expr_305 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (ram, 0x99a228, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x367a44 | 153 |
| expr_307 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (ram, 0x99a230, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x367a44 | 154 |
| expr_309 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x367a44 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000395, 8), (const, 0x418, 8) | — | — |
| stmt_312 | StmtNode | load | 0x367a48 | 156 |
| expr_313 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x367a48 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000395, 8), (const, 0x3f8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x367a4c | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000395, 8), (const, 0x418, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x367a50 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (unique, 0x100003fd, 8), (unique, 0x10000405, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x367a50 | 160 |
| expr_321 | ExprNode | (unique, 0x100003fd, 8) (register, 0x4048, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x367a50 | 161 |
| expr_323 | ExprNode | (unique, 0x10000405, 8) (register, 0x4050, 8) | — | — |
| stmt_324 | StmtNode | load | 0x367a54 | 162 |
| expr_325 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x367a54 | 163 |
| expr_327 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x367a54 | 164 |
| expr_329 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (ram, 0x99a220, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x367a54 | 165 |
| expr_331 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (ram, 0x99a228, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x367a54 | 166 |
| expr_333 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (ram, 0x99a230, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x367a54 | 167 |
| expr_335 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x367a58 | 168 |
| expr_337 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x100000e9, 8), (const,... | — | — |
| stmt_338 | StmtNode | assignment | 0x367a58 | 169 |
| expr_339 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4048, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x367a5c | 170 |
| expr_341 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_342 | StmtNode | call | 0x367a5c | 171 |
| expr_343 | ExprNode | (unique, 0x1000040d, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x367a5c | 172 |
| expr_345 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_346 | StmtNode | store | 0x367a5c | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_348 | StmtNode | call | 0x367a5c | 174 |
| expr_349 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x367a5c | 175 |
| expr_351 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x367a5c | 176 |
| expr_353 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x198, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x367a5c | 177 |
| expr_355 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x367a5c | 178 |
| expr_357 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x198, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x367a5c | 179 |
| expr_359 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (ram, 0x99a220, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x367a5c | 180 |
| expr_361 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (const, 0x198, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x367a5c | 181 |
| expr_363 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (ram, 0x99a228, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x367a5c | 182 |
| expr_365 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (const, 0x198, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x367a5c | 183 |
| expr_367 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (ram, 0x99a230, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x367a5c | 184 |
| expr_369 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x198, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x367a5c | 185 |
| expr_371 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x367a5c | 186 |
| expr_373 | ExprNode | (unique, 0x71b00, 1) (unique, 0x1000040d, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x367a60 | 187 |
| expr_375 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x367a60 | 188 |
| expr_377 | ExprNode | None (ram, 0x367a54, 1), (unique, 0x31300, 1) | — | — |
| stmt_378 | StmtNode | load | 0x367a64 | 189 |
| expr_379 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x367a64 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000395, 8), (const, 0x420, 8) | — | — |
| stmt_382 | StmtNode | load | 0x367a68 | 191 |
| expr_383 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x367a68 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000395, 8), (const, 0x3f8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x367a6c | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000395, 8), (const, 0x420, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x367a70 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 8) (unique, 0x1000040e, 8), (unique, 0x10000416, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x367a70 | 195 |
| expr_391 | ExprNode | (unique, 0x1000040e, 8) (register, 0x4048, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x367a70 | 196 |
| expr_393 | ExprNode | (unique, 0x10000416, 8) (register, 0x4050, 8) | — | — |
| stmt_394 | StmtNode | load | 0x367a74 | 197 |
| expr_395 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x367a74 | 198 |
| expr_397 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x367a74 | 199 |
| expr_399 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (ram, 0x99a220, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x367a74 | 200 |
| expr_401 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (ram, 0x99a228, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x367a74 | 201 |
| expr_403 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (ram, 0x99a230, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x367a74 | 202 |
| expr_405 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x367a78 | 203 |
| expr_407 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x100000f9, 8), (const,... | — | — |
| stmt_408 | StmtNode | assignment | 0x367a78 | 204 |
| expr_409 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4048, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x367a7c | 205 |
| expr_411 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_412 | StmtNode | call | 0x367a7c | 206 |
| expr_413 | ExprNode | (unique, 0x1000041e, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_414 | StmtNode | branch | 0x367a7c | 207 |
| expr_415 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_416 | StmtNode | store | 0x367a7c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_418 | StmtNode | call | 0x367a7c | 209 |
| expr_419 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x367a7c | 210 |
| expr_421 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x367a7c | 211 |
| expr_423 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x1af, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x367a7c | 212 |
| expr_425 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x367a7c | 213 |
| expr_427 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x1af, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x367a7c | 214 |
| expr_429 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (ram, 0x99a220, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x367a7c | 215 |
| expr_431 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (const, 0x1af, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x367a7c | 216 |
| expr_433 | ExprNode | (ram, 0x99a228, 8) (ram, 0x99a228, 8), (ram, 0x99a228, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x367a7c | 217 |
| expr_435 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (const, 0x1af, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x367a7c | 218 |
| expr_437 | ExprNode | (ram, 0x99a230, 1) (ram, 0x99a230, 1), (ram, 0x99a230, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x367a7c | 219 |
| expr_439 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1af, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x367a7c | 220 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x367980 | (ram, 0x31cb80, 8)() |  | (ram, 0x31cb80, 8) | inferred |
| 1 | 0x367980 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x23, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x23, 4) | inferred |
| 2 | 0x367980 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x23, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x23, 4) | inferred |
| 3 | 0x367980 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x23, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x23, 4) | inferred |
| 4 | 0x367980 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x23, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x23, 4) | inferred |
| 5 | 0x367980 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x23, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x23, 4) | inferred |
| 6 | 0x367980 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x23, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x23, 4) | inferred |
| 7 | 0x367990 | (ram, 0x330920, 8)((ram, 0x99a238, 8)) |  | (ram, 0x330920, 8), (ram, 0x99a238, 8) | inferred |
| 8 | 0x367990 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x2a, 4) | inferred |
| 9 | 0x367990 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x2a, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x2a, 4) | inferred |
| 10 | 0x367990 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x2a, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x2a, 4) | inferred |
| 11 | 0x367990 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x2a, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x2a, 4) | inferred |
| 12 | 0x367990 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x2a, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x2a, 4) | inferred |
| 13 | 0x367990 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2a, 4) | inferred |
| 14 | 0x3679a0 | (unique, 0x10000308, 1) = int_notequal((unique, 0x10000325, 1), (const, 0x0, 1)) | (unique, 0x10000308, 1) | (unique, 0x10000325, 1), (const, 0x0, 1) | inferred |
| 15 | 0x3679a0 | if ((unique, 0x10000308, 1)) goto (ram, 0x367c24, 1) |  | (ram, 0x367c24, 1), (unique, 0x10000308, 1) | inferred |
| 16 | 0x3679a0 | (unique, 0x10000309, 8) = phi((stack, 0xffffffffffffffb8, 8), (unique, 0x1000032e, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x10000309, 8) | (stack, 0xffffffffffffffb8, 8), (unique, 0x1000032e, 8), (stack, 0x... | inferred |
| 17 | 0x3679a0 | (unique, 0x10000311, 4) = phi((ram, 0x95dc5c, 4), (unique, 0x10000336, 4), (ram, 0x95dc5c, 4)) | (unique, 0x10000311, 4) | (ram, 0x95dc5c, 4), (unique, 0x10000336, 4), (ram, 0x95dc5c, 4) | inferred |
| 18 | 0x3679a0 | (unique, 0x10000315, 8) = phi((ram, 0x99a220, 8), (unique, 0x1000033a, 8), (ram, 0x99a220, 8)) | (unique, 0x10000315, 8) | (ram, 0x99a220, 8), (unique, 0x1000033a, 8), (ram, 0x99a220, 8) | inferred |
| 19 | 0x3679a0 | (unique, 0x1000031d, 8) = phi((ram, 0x99a228, 8), (unique, 0x10000342, 8), (ram, 0x99a228, 8)) | (unique, 0x1000031d, 8) | (ram, 0x99a228, 8), (unique, 0x10000342, 8), (ram, 0x99a228, 8) | inferred |
| 20 | 0x3679a0 | (unique, 0x10000325, 1) = phi((ram, 0x99a230, 1), (unique, 0x1000034a, 1), (ram, 0x99a230, 1)) | (unique, 0x10000325, 1) | (ram, 0x99a230, 1), (unique, 0x1000034a, 1), (ram, 0x99a230, 1) | inferred |
| 21 | 0x3679a0 | (unique, 0x10000326, 8) = phi((ram, 0x99a238, 8), (unique, 0x1000034b, 8), (ram, 0x99a238, 8)) | (unique, 0x10000326, 8) | (ram, 0x99a238, 8), (unique, 0x1000034b, 8), (ram, 0x99a238, 8) | inferred |
| 22 | 0x3679c0 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 23 | 0x3679c0 | (register, 0x4048, 8) = int_zext((unique, 0x4a700, 2)) | (register, 0x4048, 8) | (unique, 0x4a700, 2) | inferred |
| 24 | 0x3679c0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 25 | 0x3679c0 | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 26 | 0x3679c0 | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 27 | 0x3679c0 | (ram, 0x99a228, 8) = phi((ram, 0x99a228, 8), (ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (ram, 0x99a228, 8) | inferred |
| 28 | 0x3679c0 | (ram, 0x99a230, 1) = phi((ram, 0x99a230, 1), (ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (ram, 0x99a230, 1) | inferred |
| 29 | 0x3679c0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 30 | 0x3679c0 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 31 | 0x3679c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 32 | 0x3679cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x3679cc | (unique, 0x10000148, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x100003a5, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3679cc | (unique, 0xe300, 8) = ptradd((unique, 0x10000148, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000148, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 35 | 0x3679d0 | (register, 0x4040, 8)((unique, 0x10000438, 8)) |  | (register, 0x4040, 8), (unique, 0x10000438, 8) | inferred |
| 36 | 0x3679d0 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x16c, 4) | inferred |
| 37 | 0x3679d0 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x16c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x16c, 4) | inferred |
| 38 | 0x3679d0 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x16c, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x16c, 4) | inferred |
| 39 | 0x3679d0 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x16c, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x16c, 4) | inferred |
| 40 | 0x3679d0 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x16c, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x16c, 4) | inferred |
| 41 | 0x3679d0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x16c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x16c, 4) | inferred |
| 42 | 0x3679d0 | (unique, 0x10000438, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000438, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x3679d8 | *((unique, 0xc200, 8)) = (unique, 0x10000440, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000440, 8) | exact |
| 44 | 0x3679d8 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x170, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x170, 4) | inferred |
| 45 | 0x3679d8 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x170, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x170, 4) | inferred |
| 46 | 0x3679d8 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x170, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x170, 4) | inferred |
| 47 | 0x3679d8 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x170, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x170, 4) | inferred |
| 48 | 0x3679d8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x170, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x170, 4) | inferred |
| 49 | 0x3679d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x408, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a5, 8), (const, 0x408, 8) | inferred |
| 50 | 0x3679d8 | (unique, 0x10000440, 8) = cast((stack, 0xffffffffffffffb8, 8)) | (unique, 0x10000440, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 51 | 0x3679dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x3679dc | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 53 | 0x3679dc | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 54 | 0x3679dc | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 55 | 0x3679dc | (ram, 0x99a228, 8) = phi((ram, 0x99a228, 8), (ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (ram, 0x99a228, 8) | inferred |
| 56 | 0x3679dc | (ram, 0x99a230, 1) = phi((ram, 0x99a230, 1), (ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (ram, 0x99a230, 1) | inferred |
| 57 | 0x3679dc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 58 | 0x3679dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a5, 8), (const, 0x3e9, 8) | inferred |
| 59 | 0x3679e0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 60 | 0x3679e0 | if ((unique, 0x31500, 1)) goto (ram, 0x3679f4, 1) |  | (ram, 0x3679f4, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x3679e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x3679e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a5, 8), (const, 0x3f0, 8) | inferred |
| 63 | 0x3679e8 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x3679e8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x13c, 4) | inferred |
| 65 | 0x3679e8 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x13c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x13c, 4) | inferred |
| 66 | 0x3679e8 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x13c, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x13c, 4) | inferred |
| 67 | 0x3679e8 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x13c, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x13c, 4) | inferred |
| 68 | 0x3679e8 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x13c, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x13c, 4) | inferred |
| 69 | 0x3679e8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x13c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x13c, 4) | inferred |
| 70 | 0x3679ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x3679ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a5, 8), (const, 0x3e9, 8) | inferred |
| 72 | 0x3679f0 | branch((ram, 0x3679f8, 1)) |  | (ram, 0x3679f8, 1) | inferred |
| 73 | 0x3679f4 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x3679f8 | (unique, 0x100003f5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003f5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x3679f8 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 76 | 0x3679f8 | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 77 | 0x3679f8 | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 78 | 0x3679f8 | (ram, 0x99a228, 8) = phi((ram, 0x99a228, 8), (ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (ram, 0x99a228, 8) | inferred |
| 79 | 0x3679f8 | (ram, 0x99a230, 1) = phi((ram, 0x99a230, 1), (ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (ram, 0x99a230, 1) | inferred |
| 80 | 0x3679f8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 81 | 0x3679f8 | (register, 0x4048, 1) = phi((unique, 0x4a100, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (unique, 0x4a100, 1), (register, 0x4048, 1) | inferred |
| 82 | 0x3679f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x408, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a5, 8), (const, 0x408, 8) | inferred |
| 83 | 0x3679f8 | (register, 0x4040, 8) = cast((unique, 0x100003f5, 8)) | (register, 0x4040, 8) | (unique, 0x100003f5, 8) | inferred |
| 84 | 0x3679fc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x3679fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a5, 8), (const, 0x418, 8) | inferred |
| 86 | 0x367a00 | (register, 0x105, 1) = int_lessequal((register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 87 | 0x367a04 | if ((register, 0x105, 1)) goto (ram, 0x367a1c, 1) |  | (ram, 0x367a1c, 1), (register, 0x105, 1) | inferred |
| 88 | 0x367a08 | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 89 | 0x367a08 | if ((unique, 0x31500, 1)) goto (ram, 0x3679c0, 1) |  | (ram, 0x3679c0, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x367a0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x367a0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a5, 8), (const, 0x3f0, 8) | inferred |
| 92 | 0x367a10 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x367a10 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x154, 4) | inferred |
| 94 | 0x367a10 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x154, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x154, 4) | inferred |
| 95 | 0x367a10 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x154, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x154, 4) | inferred |
| 96 | 0x367a10 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x154, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x154, 4) | inferred |
| 97 | 0x367a10 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x154, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x154, 4) | inferred |
| 98 | 0x367a10 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x154, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x154, 4) | inferred |
| 99 | 0x367a14 | (unique, 0x10000430, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000430, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x367a14 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x408, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a5, 8), (const, 0x408, 8) | inferred |
| 101 | 0x367a14 | (register, 0x4040, 8) = cast((unique, 0x10000430, 8)) | (register, 0x4040, 8) | (unique, 0x10000430, 8) | inferred |
| 102 | 0x367a18 | branch((ram, 0x3679c0, 1)) |  | (ram, 0x3679c0, 1) | inferred |
| 103 | 0x367a1c | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 104 | 0x367a1c | if ((unique, 0x31500, 1)) goto (ram, 0x367a28, 1) |  | (ram, 0x367a28, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x367a20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x367a20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a5, 8), (const, 0x3f0, 8) | inferred |
| 107 | 0x367a24 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x367a24 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x176, 4) | inferred |
| 109 | 0x367a24 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x176, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x176, 4) | inferred |
| 110 | 0x367a24 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x176, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x176, 4) | inferred |
| 111 | 0x367a24 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x176, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x176, 4) | inferred |
| 112 | 0x367a24 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x176, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x176, 4) | inferred |
| 113 | 0x367a24 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x176, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x176, 4) | inferred |
| 114 | 0x367a28 | (ram, 0x321960, 8)() |  | (ram, 0x321960, 8) | inferred |
| 115 | 0x367a28 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x178, 4) | inferred |
| 116 | 0x367a28 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 117 | 0x367a28 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x178, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x178, 4) | inferred |
| 118 | 0x367a28 | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 119 | 0x367a28 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x178, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x178, 4) | inferred |
| 120 | 0x367a28 | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 121 | 0x367a28 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x178, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x178, 4) | inferred |
| 122 | 0x367a28 | (ram, 0x99a228, 8) = phi((ram, 0x99a228, 8), (ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (ram, 0x99a228, 8) | inferred |
| 123 | 0x367a28 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x178, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x178, 4) | inferred |
| 124 | 0x367a28 | (ram, 0x99a230, 1) = phi((ram, 0x99a230, 1), (ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (ram, 0x99a230, 1) | inferred |
| 125 | 0x367a28 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x178, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x178, 4) | inferred |
| 126 | 0x367a28 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 127 | 0x367a2c | (ram, 0x329c80, 8)() |  | (ram, 0x329c80, 8) | inferred |
| 128 | 0x367a2c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x17a, 4) | inferred |
| 129 | 0x367a2c | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x17a, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x17a, 4) | inferred |
| 130 | 0x367a2c | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x17a, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x17a, 4) | inferred |
| 131 | 0x367a2c | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x17a, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x17a, 4) | inferred |
| 132 | 0x367a2c | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x17a, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x17a, 4) | inferred |
| 133 | 0x367a2c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x17a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x17a, 4) | inferred |
| 134 | 0x367a2c | (unique, 0x10000395, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000395, 8) | (ram, 0x99a238, 8) | inferred |
| 135 | 0x367a34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x367a34 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 137 | 0x367a38 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 138 | 0x367a38 | if ((unique, 0x31500, 1)) goto (ram, 0x367a44, 1) |  | (ram, 0x367a44, 1), (unique, 0x31500, 1) | inferred |
| 139 | 0x367a3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x367a3c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 141 | 0x367a40 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x367a40 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x185, 4) | inferred |
| 143 | 0x367a40 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x185, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x185, 4) | inferred |
| 144 | 0x367a40 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x185, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x185, 4) | inferred |
| 145 | 0x367a40 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x185, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x185, 4) | inferred |
| 146 | 0x367a40 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x185, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x185, 4) | inferred |
| 147 | 0x367a40 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x185, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x185, 4) | inferred |
| 148 | 0x367a44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x367a44 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 150 | 0x367a44 | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 151 | 0x367a44 | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 152 | 0x367a44 | (ram, 0x99a228, 8) = phi((ram, 0x99a228, 8), (ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (ram, 0x99a228, 8) | inferred |
| 153 | 0x367a44 | (ram, 0x99a230, 1) = phi((ram, 0x99a230, 1), (ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (ram, 0x99a230, 1) | inferred |
| 154 | 0x367a44 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 155 | 0x367a44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000395, 8), (const, 0x418, 8) | inferred |
| 156 | 0x367a48 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x367a48 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x3f8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000395, 8), (const, 0x3f8, 8) | inferred |
| 158 | 0x367a4c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000395, 8), (const, 0x418, 8) | inferred |
| 159 | 0x367a50 | (register, 0x4048, 8) = (unique, 0x100003fd, 8) - (unique, 0x10000405, 8) | (register, 0x4048, 8) | (unique, 0x100003fd, 8), (unique, 0x10000405, 8) | exact |
| 160 | 0x367a50 | (unique, 0x100003fd, 8) = cast((register, 0x4048, 8)) | (unique, 0x100003fd, 8) | (register, 0x4048, 8) | inferred |
| 161 | 0x367a50 | (unique, 0x10000405, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000405, 8) | (register, 0x4050, 8) | inferred |
| 162 | 0x367a54 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 163 | 0x367a54 | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 164 | 0x367a54 | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 165 | 0x367a54 | (ram, 0x99a228, 8) = phi((ram, 0x99a228, 8), (ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (ram, 0x99a228, 8) | inferred |
| 166 | 0x367a54 | (ram, 0x99a230, 1) = phi((ram, 0x99a230, 1), (ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (ram, 0x99a230, 1) | inferred |
| 167 | 0x367a54 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 168 | 0x367a58 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (unique, 0x100000e9, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x100000e9, 8), (const, 0x1, 8) | inferred |
| 169 | 0x367a58 | (unique, 0x100000e9, 8) = int_2comp((register, 0x4048, 8)) | (unique, 0x100000e9, 8) | (register, 0x4048, 8) | inferred |
| 170 | 0x367a5c | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 171 | 0x367a5c | (unique, 0x1000040d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000040d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 172 | 0x367a5c | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 173 | 0x367a5c | *((unique, 0x23700, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8) | exact |
| 174 | 0x367a5c | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 175 | 0x367a5c | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 176 | 0x367a5c | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x198, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x198, 4) | inferred |
| 177 | 0x367a5c | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 178 | 0x367a5c | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x198, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x198, 4) | inferred |
| 179 | 0x367a5c | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 180 | 0x367a5c | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x198, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x198, 4) | inferred |
| 181 | 0x367a5c | (ram, 0x99a228, 8) = phi((ram, 0x99a228, 8), (ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (ram, 0x99a228, 8) | inferred |
| 182 | 0x367a5c | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x198, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x198, 4) | inferred |
| 183 | 0x367a5c | (ram, 0x99a230, 1) = phi((ram, 0x99a230, 1), (ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (ram, 0x99a230, 1) | inferred |
| 184 | 0x367a5c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x198, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x198, 4) | inferred |
| 185 | 0x367a5c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 186 | 0x367a5c | (unique, 0x71b00, 1) = cast((unique, 0x1000040d, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000040d, 1) | inferred |
| 187 | 0x367a60 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 188 | 0x367a60 | if ((unique, 0x31300, 1)) goto (ram, 0x367a54, 1) |  | (ram, 0x367a54, 1), (unique, 0x31300, 1) | inferred |
| 189 | 0x367a64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x367a64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000395, 8), (const, 0x420, 8) | inferred |
| 191 | 0x367a68 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x367a68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x3f8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000395, 8), (const, 0x3f8, 8) | inferred |
| 193 | 0x367a6c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x420, 8)) | (unique, 0x23700, 8) | (unique, 0x10000395, 8), (const, 0x420, 8) | inferred |
| 194 | 0x367a70 | (register, 0x4048, 8) = (unique, 0x1000040e, 8) - (unique, 0x10000416, 8) | (register, 0x4048, 8) | (unique, 0x1000040e, 8), (unique, 0x10000416, 8) | exact |
| 195 | 0x367a70 | (unique, 0x1000040e, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000040e, 8) | (register, 0x4048, 8) | inferred |
| 196 | 0x367a70 | (unique, 0x10000416, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000416, 8) | (register, 0x4050, 8) | inferred |
| 197 | 0x367a74 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 198 | 0x367a74 | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 199 | 0x367a74 | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 200 | 0x367a74 | (ram, 0x99a228, 8) = phi((ram, 0x99a228, 8), (ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (ram, 0x99a228, 8) | inferred |
| 201 | 0x367a74 | (ram, 0x99a230, 1) = phi((ram, 0x99a230, 1), (ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (ram, 0x99a230, 1) | inferred |
| 202 | 0x367a74 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 203 | 0x367a78 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (unique, 0x100000f9, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x100000f9, 8), (const, 0x1, 8) | inferred |
| 204 | 0x367a78 | (unique, 0x100000f9, 8) = int_2comp((register, 0x4048, 8)) | (unique, 0x100000f9, 8) | (register, 0x4048, 8) | inferred |
| 205 | 0x367a7c | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 206 | 0x367a7c | (unique, 0x1000041e, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000041e, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 207 | 0x367a7c | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 208 | 0x367a7c | *((unique, 0x23700, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8) | exact |
| 209 | 0x367a7c | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 210 | 0x367a7c | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 211 | 0x367a7c | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x1af, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x1af, 4) | inferred |
| 212 | 0x367a7c | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 213 | 0x367a7c | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x1af, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x1af, 4) | inferred |
| 214 | 0x367a7c | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 215 | 0x367a7c | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x1af, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x1af, 4) | inferred |
| 216 | 0x367a7c | (ram, 0x99a228, 8) = phi((ram, 0x99a228, 8), (ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (ram, 0x99a228, 8) | inferred |
| 217 | 0x367a7c | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x1af, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x1af, 4) | inferred |
| 218 | 0x367a7c | (ram, 0x99a230, 1) = phi((ram, 0x99a230, 1), (ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (ram, 0x99a230, 1) | inferred |
| 219 | 0x367a7c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1af, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1af, 4) | inferred |
| 220 | 0x367a7c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 221 | 0x367a7c | (unique, 0x71b00, 1) = cast((unique, 0x1000041e, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000041e, 1) | inferred |
| 222 | 0x367a80 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 223 | 0x367a80 | if ((unique, 0x31300, 1)) goto (ram, 0x367a74, 1) |  | (ram, 0x367a74, 1), (unique, 0x31300, 1) | inferred |
| 224 | 0x367a84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x367a84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x408, 8)) | (unique, 0xc200, 8) | (unique, 0x10000395, 8), (const, 0x408, 8) | inferred |
| 226 | 0x367a88 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x367a88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x3f8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000395, 8), (const, 0x3f8, 8) | inferred |
| 228 | 0x367a8c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x408, 8)) | (unique, 0x23700, 8) | (unique, 0x10000395, 8), (const, 0x408, 8) | inferred |
| 229 | 0x367a90 | (register, 0x4048, 8) = (unique, 0x1000041f, 8) - (unique, 0x10000427, 8) | (register, 0x4048, 8) | (unique, 0x1000041f, 8), (unique, 0x10000427, 8) | exact |
| 230 | 0x367a90 | (unique, 0x1000041f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000041f, 8) | (register, 0x4048, 8) | inferred |
| 231 | 0x367a90 | (unique, 0x10000427, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000427, 8) | (register, 0x4050, 8) | inferred |
| 232 | 0x367a94 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 233 | 0x367a94 | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 234 | 0x367a94 | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 235 | 0x367a94 | (ram, 0x99a228, 8) = phi((ram, 0x99a228, 8), (ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (ram, 0x99a228, 8) | inferred |
| 236 | 0x367a94 | (ram, 0x99a230, 1) = phi((ram, 0x99a230, 1), (ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (ram, 0x99a230, 1) | inferred |
| 237 | 0x367a94 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 238 | 0x367a98 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000109, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x10000109, 8), (const, 0x1, 8) | inferred |
| 239 | 0x367a98 | (unique, 0x10000109, 8) = int_2comp((register, 0x4048, 8)) | (unique, 0x10000109, 8) | (register, 0x4048, 8) | inferred |
| 240 | 0x367a9c | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 241 | 0x367a9c | (unique, 0x1000042f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000042f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 242 | 0x367a9c | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 243 | 0x367a9c | *((unique, 0x23700, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8) | exact |
| 244 | 0x367a9c | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 245 | 0x367a9c | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 246 | 0x367a9c | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x1c6, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x1c6, 4) | inferred |
| 247 | 0x367a9c | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 248 | 0x367a9c | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x1c6, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x1c6, 4) | inferred |
| 249 | 0x367a9c | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 250 | 0x367a9c | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x1c6, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x1c6, 4) | inferred |
| 251 | 0x367a9c | (ram, 0x99a228, 8) = phi((ram, 0x99a228, 8), (ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (ram, 0x99a228, 8) | inferred |
| 252 | 0x367a9c | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x1c6, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x1c6, 4) | inferred |
| 253 | 0x367a9c | (ram, 0x99a230, 1) = phi((ram, 0x99a230, 1), (ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (ram, 0x99a230, 1) | inferred |
| 254 | 0x367a9c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1c6, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1c6, 4) | inferred |
| 255 | 0x367a9c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 256 | 0x367a9c | (unique, 0x71b00, 1) = cast((unique, 0x1000042f, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000042f, 1) | inferred |
| 257 | 0x367aa0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 258 | 0x367aa0 | if ((unique, 0x31300, 1)) goto (ram, 0x367a94, 1) |  | (ram, 0x367a94, 1), (unique, 0x31300, 1) | inferred |
| 259 | 0x367aa4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 260 | 0x367aa4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000395, 8), (const, 0x3e9, 8) | inferred |
| 261 | 0x367aa8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 262 | 0x367aa8 | if ((unique, 0x31500, 1)) goto (ram, 0x367ab4, 1) |  | (ram, 0x367ab4, 1), (unique, 0x31500, 1) | inferred |
| 263 | 0x367aac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x367aac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000395, 8), (const, 0x3f0, 8) | inferred |
| 265 | 0x367ab0 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 266 | 0x367ab0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1d3, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1d3, 4) | inferred |
| 267 | 0x367ab0 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x1d3, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x1d3, 4) | inferred |
| 268 | 0x367ab0 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x1d3, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x1d3, 4) | inferred |
| 269 | 0x367ab0 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x1d3, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x1d3, 4) | inferred |
| 270 | 0x367ab0 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x1d3, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x1d3, 4) | inferred |
| 271 | 0x367ab0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1d3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1d3, 4) | inferred |
| 272 | 0x367ab4 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 273 | 0x367ab4 | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 274 | 0x367ab4 | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 275 | 0x367ab4 | (ram, 0x99a228, 8) = phi((ram, 0x99a228, 8), (ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (ram, 0x99a228, 8) | inferred |
| 276 | 0x367ab4 | (ram, 0x99a230, 1) = phi((ram, 0x99a230, 1), (ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (ram, 0x99a230, 1) | inferred |
| 277 | 0x367ab4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 278 | 0x367ab8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 279 | 0x367ab8 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x1d9, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x1d9, 4) | inferred |
| 280 | 0x367ab8 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x1d9, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x1d9, 4) | inferred |
| 281 | 0x367ab8 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x1d9, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x1d9, 4) | inferred |
| 282 | 0x367ab8 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x1d9, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x1d9, 4) | inferred |
| 283 | 0x367ab8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1d9, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1d9, 4) | inferred |
| 284 | 0x367ab8 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x410, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x410, 8) | inferred |
| 285 | 0x367ac0 | (ram, 0x32e800, 8)((ram, 0x99a220, 8)) |  | (ram, 0x32e800, 8), (ram, 0x99a220, 8) | inferred |
| 286 | 0x367ac0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1dd, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1dd, 4) | inferred |
| 287 | 0x367ac0 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x1dd, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x1dd, 4) | inferred |
| 288 | 0x367ac0 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x1dd, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x1dd, 4) | inferred |
| 289 | 0x367ac0 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x1dd, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x1dd, 4) | inferred |
| 290 | 0x367ac0 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x1dd, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x1dd, 4) | inferred |
| 291 | 0x367ac0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1dd, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1dd, 4) | inferred |
| 292 | 0x367ac8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 293 | 0x367ac8 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x411, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x411, 8) | inferred |
| 294 | 0x367acc | (unique, 0x1000036e, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000036e, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 295 | 0x367acc | if ((unique, 0x1000036e, 1)) goto (ram, 0x367af0, 1) |  | (ram, 0x367af0, 1), (unique, 0x1000036e, 1) | inferred |
| 296 | 0x367acc | (unique, 0x1000036f, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x1000036f, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 297 | 0x367acc | (unique, 0x10000377, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (unique, 0x10000377, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 298 | 0x367acc | (unique, 0x1000037b, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (unique, 0x1000037b, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 299 | 0x367acc | (unique, 0x10000383, 8) = phi((ram, 0x99a228, 8), (ram, 0x99a228, 8)) | (unique, 0x10000383, 8) | (ram, 0x99a228, 8), (ram, 0x99a228, 8) | inferred |
| 300 | 0x367acc | (unique, 0x1000038b, 1) = phi((ram, 0x99a230, 1), (ram, 0x99a230, 1)) | (unique, 0x1000038b, 1) | (ram, 0x99a230, 1), (ram, 0x99a230, 1) | inferred |
| 301 | 0x367acc | (unique, 0x1000038c, 8) = phi((unique, 0x100003c5, 8), (unique, 0x100003cd, 8)) | (unique, 0x1000038c, 8) | (unique, 0x100003c5, 8), (unique, 0x100003cd, 8) | inferred |
| 302 | 0x367acc | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 303 | 0x367acc | (unique, 0x100003ad, 8) = copy((unique, 0x1000038c, 8)) | (unique, 0x100003ad, 8) | (unique, 0x1000038c, 8) | inferred |
| 304 | 0x367acc | (unique, 0x100003c5, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100003c5, 8) | (ram, 0x99a238, 8) | inferred |
| 305 | 0x367ad4 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 306 | 0x367ad4 | (register, 0x4048, 8) = int_zext((unique, 0x4a700, 2)) | (register, 0x4048, 8) | (unique, 0x4a700, 2) | inferred |
| 307 | 0x367ad4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 308 | 0x367ad4 | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 309 | 0x367ad4 | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 310 | 0x367ad4 | (ram, 0x99a228, 8) = phi((ram, 0x99a228, 8), (ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (ram, 0x99a228, 8) | inferred |
| 311 | 0x367ad4 | (ram, 0x99a230, 1) = phi((ram, 0x99a230, 1), (ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (ram, 0x99a230, 1) | inferred |
| 312 | 0x367ad4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 313 | 0x367ad4 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 314 | 0x367ad8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 315 | 0x367ae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 316 | 0x367ae0 | (unique, 0x10000228, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 317 | 0x367ae0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000228, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000228, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 318 | 0x367ae4 | (register, 0x4040, 8)((unique, 0x10000458, 8)) |  | (register, 0x4040, 8), (unique, 0x10000458, 8) | inferred |
| 319 | 0x367ae4 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x117, 4) | inferred |
| 320 | 0x367ae4 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x117, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x117, 4) | inferred |
| 321 | 0x367ae4 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x117, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x117, 4) | inferred |
| 322 | 0x367ae4 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x117, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x117, 4) | inferred |
| 323 | 0x367ae4 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x117, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x117, 4) | inferred |
| 324 | 0x367ae4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x117, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x117, 4) | inferred |
| 325 | 0x367ae4 | (unique, 0x10000458, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000458, 8) | (unique, 0x23700, 8) | inferred |
| 326 | 0x367aec | *((unique, 0xc200, 8)) = (unique, 0x10000460, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000460, 8) | exact |
| 327 | 0x367aec | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x11b, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x11b, 4) | inferred |
| 328 | 0x367aec | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x11b, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x11b, 4) | inferred |
| 329 | 0x367aec | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x11b, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x11b, 4) | inferred |
| 330 | 0x367aec | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x11b, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x11b, 4) | inferred |
| 331 | 0x367aec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x11b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x11b, 4) | inferred |
| 332 | 0x367aec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x408, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038c, 8), (const, 0x408, 8) | inferred |
| 333 | 0x367aec | (unique, 0x10000460, 8) = cast((stack, 0xffffffffffffffb8, 8)) | (unique, 0x10000460, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 334 | 0x367af0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 335 | 0x367af0 | (stack, 0xffffffffffffffb8, 8) = phi((unique, 0x1000036f, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x1000036f, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 336 | 0x367af0 | (ram, 0x95dc5c, 4) = phi((unique, 0x10000377, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (unique, 0x10000377, 4), (ram, 0x95dc5c, 4) | inferred |
| 337 | 0x367af0 | (ram, 0x99a220, 8) = phi((unique, 0x1000037b, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (unique, 0x1000037b, 8), (ram, 0x99a220, 8) | inferred |
| 338 | 0x367af0 | (ram, 0x99a228, 8) = phi((unique, 0x10000383, 8), (ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (unique, 0x10000383, 8), (ram, 0x99a228, 8) | inferred |
| 339 | 0x367af0 | (ram, 0x99a230, 1) = phi((unique, 0x1000038b, 1), (ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (unique, 0x1000038b, 1), (ram, 0x99a230, 1) | inferred |
| 340 | 0x367af0 | (ram, 0x99a238, 8) = phi((unique, 0x100003ad, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (unique, 0x100003ad, 8), (ram, 0x99a238, 8) | inferred |
| 341 | 0x367af0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038c, 8), (const, 0x3e9, 8) | inferred |
| 342 | 0x367af4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 343 | 0x367af4 | if ((unique, 0x31500, 1)) goto (ram, 0x367b08, 1) |  | (ram, 0x367b08, 1), (unique, 0x31500, 1) | inferred |
| 344 | 0x367af8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 345 | 0x367af8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038c, 8), (const, 0x3f0, 8) | inferred |
| 346 | 0x367afc | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 347 | 0x367afc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe7, 4) | inferred |
| 348 | 0x367afc | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0xe7, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0xe7, 4) | inferred |
| 349 | 0x367afc | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0xe7, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0xe7, 4) | inferred |
| 350 | 0x367afc | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0xe7, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0xe7, 4) | inferred |
| 351 | 0x367afc | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0xe7, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0xe7, 4) | inferred |
| 352 | 0x367afc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xe7, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xe7, 4) | inferred |
| 353 | 0x367b00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 354 | 0x367b00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038c, 8), (const, 0x3e9, 8) | inferred |
| 355 | 0x367b04 | branch((ram, 0x367b0c, 1)) |  | (ram, 0x367b0c, 1) | inferred |
| 356 | 0x367b08 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 357 | 0x367b0c | (unique, 0x10000448, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000448, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x367b0c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 359 | 0x367b0c | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 360 | 0x367b0c | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 361 | 0x367b0c | (ram, 0x99a228, 8) = phi((ram, 0x99a228, 8), (ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (ram, 0x99a228, 8) | inferred |
| 362 | 0x367b0c | (ram, 0x99a230, 1) = phi((ram, 0x99a230, 1), (ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (ram, 0x99a230, 1) | inferred |
| 363 | 0x367b0c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 364 | 0x367b0c | (register, 0x4048, 1) = phi((unique, 0x4a100, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (unique, 0x4a100, 1), (register, 0x4048, 1) | inferred |
| 365 | 0x367b0c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x408, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038c, 8), (const, 0x408, 8) | inferred |
| 366 | 0x367b0c | (register, 0x4040, 8) = cast((unique, 0x10000448, 8)) | (register, 0x4040, 8) | (unique, 0x10000448, 8) | inferred |
| 367 | 0x367b10 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 368 | 0x367b10 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038c, 8), (const, 0x418, 8) | inferred |
| 369 | 0x367b14 | (register, 0x105, 1) = int_lessequal((register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 370 | 0x367b18 | if ((register, 0x105, 1)) goto (ram, 0x367b30, 1) |  | (ram, 0x367b30, 1), (register, 0x105, 1) | inferred |
| 371 | 0x367b1c | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 372 | 0x367b1c | if ((unique, 0x31500, 1)) goto (ram, 0x367ad4, 1) |  | (ram, 0x367ad4, 1), (unique, 0x31500, 1) | inferred |
| 373 | 0x367b20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x367b20 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038c, 8), (const, 0x3f0, 8) | inferred |
| 375 | 0x367b24 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 376 | 0x367b24 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xff, 4) | inferred |
| 377 | 0x367b24 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0xff, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0xff, 4) | inferred |
| 378 | 0x367b24 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0xff, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0xff, 4) | inferred |
| 379 | 0x367b24 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0xff, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0xff, 4) | inferred |
| 380 | 0x367b24 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0xff, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0xff, 4) | inferred |
| 381 | 0x367b24 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xff, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xff, 4) | inferred |
| 382 | 0x367b28 | (unique, 0x10000450, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000450, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 383 | 0x367b28 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x408, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038c, 8), (const, 0x408, 8) | inferred |
| 384 | 0x367b28 | (register, 0x4040, 8) = cast((unique, 0x10000450, 8)) | (register, 0x4040, 8) | (unique, 0x10000450, 8) | inferred |
| 385 | 0x367b2c | branch((ram, 0x367ad4, 1)) |  | (ram, 0x367ad4, 1) | inferred |
| 386 | 0x367b30 | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 387 | 0x367b30 | if ((unique, 0x31500, 1)) goto (ram, 0x367b3c, 1) |  | (ram, 0x367b3c, 1), (unique, 0x31500, 1) | inferred |
| 388 | 0x367b34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 389 | 0x367b34 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038c, 8), (const, 0x3f0, 8) | inferred |
| 390 | 0x367b38 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 391 | 0x367b38 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x121, 4) | inferred |
| 392 | 0x367b38 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x121, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x121, 4) | inferred |
| 393 | 0x367b38 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x121, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x121, 4) | inferred |
| 394 | 0x367b38 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x121, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x121, 4) | inferred |
| 395 | 0x367b38 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x121, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x121, 4) | inferred |
| 396 | 0x367b38 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x121, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x121, 4) | inferred |
| 397 | 0x367b3c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 398 | 0x367b3c | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 399 | 0x367b3c | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 400 | 0x367b3c | (ram, 0x99a228, 8) = phi((ram, 0x99a228, 8), (ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (ram, 0x99a228, 8) | inferred |
| 401 | 0x367b3c | (ram, 0x99a230, 1) = phi((ram, 0x99a230, 1), (ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (ram, 0x99a230, 1) | inferred |
| 402 | 0x367b3c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 403 | 0x367b40 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 404 | 0x367b40 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x127, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x127, 4) | inferred |
| 405 | 0x367b40 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x127, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x127, 4) | inferred |
| 406 | 0x367b40 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x127, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x127, 4) | inferred |
| 407 | 0x367b40 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x127, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x127, 4) | inferred |
| 408 | 0x367b40 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x127, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x127, 4) | inferred |
| 409 | 0x367b40 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x411, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x411, 8) | inferred |
| 410 | 0x367b48 | (ram, 0x32e800, 8)((ram, 0x99a228, 8)) |  | (ram, 0x32e800, 8), (ram, 0x99a228, 8) | inferred |
| 411 | 0x367b48 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x12b, 4) | inferred |
| 412 | 0x367b48 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x12b, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x12b, 4) | inferred |
| 413 | 0x367b48 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x12b, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x12b, 4) | inferred |
| 414 | 0x367b48 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x12b, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x12b, 4) | inferred |
| 415 | 0x367b48 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x12b, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x12b, 4) | inferred |
| 416 | 0x367b48 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x12b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x12b, 4) | inferred |
| 417 | 0x367b4c | (unique, 0x100003b5, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100003b5, 8) | (ram, 0x99a238, 8) | inferred |
| 418 | 0x367b58 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000311, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000311, 4), (const, 0x0, 4) | inferred |
| 419 | 0x367b58 | if ((unique, 0x31500, 1)) goto (ram, 0x367b7c, 1) |  | (ram, 0x367b7c, 1), (unique, 0x31500, 1) | inferred |
| 420 | 0x367b5c | (ram, 0x3244a0, 8)() |  | (ram, 0x3244a0, 8) | inferred |
| 421 | 0x367b5c | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x10000309, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000309, 8), (const, 0x43, 4) | inferred |
| 422 | 0x367b5c | (ram, 0x95dc5c, 4) = indirect((unique, 0x10000311, 4), (const, 0x43, 4)) | (ram, 0x95dc5c, 4) | (unique, 0x10000311, 4), (const, 0x43, 4) | inferred |
| 423 | 0x367b5c | (ram, 0x99a220, 8) = indirect((unique, 0x10000315, 8), (const, 0x43, 4)) | (ram, 0x99a220, 8) | (unique, 0x10000315, 8), (const, 0x43, 4) | inferred |
| 424 | 0x367b5c | (ram, 0x99a228, 8) = indirect((unique, 0x1000031d, 8), (const, 0x43, 4)) | (ram, 0x99a228, 8) | (unique, 0x1000031d, 8), (const, 0x43, 4) | inferred |
| 425 | 0x367b5c | (ram, 0x99a230, 1) = indirect((unique, 0x10000325, 1), (const, 0x43, 4)) | (ram, 0x99a230, 1) | (unique, 0x10000325, 1), (const, 0x43, 4) | inferred |
| 426 | 0x367b5c | (ram, 0x99a238, 8) = indirect((unique, 0x10000326, 8), (const, 0x43, 4)) | (ram, 0x99a238, 8) | (unique, 0x10000326, 8), (const, 0x43, 4) | inferred |
| 427 | 0x367b64 | (unique, 0x1000012a, 1) = int_notequal((ram, 0x95dc5c, 4), (const, 0x0, 4)) | (unique, 0x1000012a, 1) | (ram, 0x95dc5c, 4), (const, 0x0, 4) | inferred |
| 428 | 0x367b64 | if ((unique, 0x1000012a, 1)) goto (ram, 0x367b78, 1) |  | (ram, 0x367b78, 1), (unique, 0x1000012a, 1) | inferred |
| 429 | 0x367b64 | (unique, 0x1000012b, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x1000012b, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 430 | 0x367b64 | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 431 | 0x367b64 | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 432 | 0x367b64 | (ram, 0x99a228, 8) = phi((ram, 0x99a228, 8), (ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (ram, 0x99a228, 8) | inferred |
| 433 | 0x367b64 | (ram, 0x99a230, 1) = phi((ram, 0x99a230, 1), (ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (ram, 0x99a230, 1) | inferred |
| 434 | 0x367b64 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 435 | 0x367b6c | (ram, 0x322b90, 8)((const, 0x2710, 4)) |  | (ram, 0x322b90, 8), (const, 0x2710, 4) | inferred |
| 436 | 0x367b6c | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x1000012b, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x1000012b, 8), (const, 0x4b, 4) | inferred |
| 437 | 0x367b6c | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x4b, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x4b, 4) | inferred |
| 438 | 0x367b6c | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x4b, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x4b, 4) | inferred |
| 439 | 0x367b6c | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x4b, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x4b, 4) | inferred |
| 440 | 0x367b6c | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x4b, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x4b, 4) | inferred |
| 441 | 0x367b6c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4b, 4) | inferred |
| 442 | 0x367b78 | (ram, 0x31cb80, 8)() |  | (ram, 0x31cb80, 8) | inferred |
| 443 | 0x367b78 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x1000012b, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x1000012b, 8), (const, 0x52, 4) | inferred |
| 444 | 0x367b78 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x52, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x52, 4) | inferred |
| 445 | 0x367b78 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x52, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x52, 4) | inferred |
| 446 | 0x367b78 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x52, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x52, 4) | inferred |
| 447 | 0x367b78 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x52, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x52, 4) | inferred |
| 448 | 0x367b78 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x52, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x52, 4) | inferred |
| 449 | 0x367b7c | (stack, 0xffffffffffffffb8, 8) = phi((unique, 0x10000309, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000309, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 450 | 0x367b7c | (ram, 0x95dc5c, 4) = phi((unique, 0x10000311, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (unique, 0x10000311, 4), (ram, 0x95dc5c, 4) | inferred |
| 451 | 0x367b7c | (ram, 0x99a220, 8) = phi((unique, 0x10000315, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (unique, 0x10000315, 8), (ram, 0x99a220, 8) | inferred |
| 452 | 0x367b7c | (ram, 0x99a228, 8) = phi((unique, 0x1000031d, 8), (ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (unique, 0x1000031d, 8), (ram, 0x99a228, 8) | inferred |
| 453 | 0x367b7c | (ram, 0x99a230, 1) = phi((unique, 0x10000325, 1), (ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (unique, 0x10000325, 1), (ram, 0x99a230, 1) | inferred |
| 454 | 0x367b7c | (ram, 0x99a238, 8) = phi((unique, 0x10000326, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (unique, 0x10000326, 8), (ram, 0x99a238, 8) | inferred |
| 455 | 0x367b7c | (unique, 0x1000039d, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000039d, 8) | (ram, 0x99a238, 8) | inferred |
| 456 | 0x367b80 | (unique, 0x10000127, 1) = copy((const, 0x0, 1)) | (unique, 0x10000127, 1) | (const, 0x0, 1) | inferred |
| 457 | 0x367b84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 458 | 0x367b84 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 459 | 0x367b88 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 460 | 0x367b88 | if ((unique, 0x31300, 1)) goto (ram, 0x367bb8, 1) |  | (ram, 0x367bb8, 1), (unique, 0x31300, 1) | inferred |
| 461 | 0x367b90 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 462 | 0x367b90 | (register, 0x4048, 8) = int_zext((unique, 0x4a700, 2)) | (register, 0x4048, 8) | (unique, 0x4a700, 2) | inferred |
| 463 | 0x367b90 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 464 | 0x367b90 | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 465 | 0x367b90 | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 466 | 0x367b90 | (ram, 0x99a228, 8) = phi((ram, 0x99a228, 8), (ram, 0x99a228, 8)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (ram, 0x99a228, 8) | inferred |
| 467 | 0x367b90 | (ram, 0x99a230, 1) = phi((ram, 0x99a230, 1), (ram, 0x99a230, 1)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (ram, 0x99a230, 1) | inferred |
| 468 | 0x367b90 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 469 | 0x367b90 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 470 | 0x367b94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 471 | 0x367b9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 472 | 0x367b9c | (unique, 0x100002a0, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x1000039d, 8), (const, 0x0, 8) | inferred |
| 473 | 0x367b9c | (unique, 0xe300, 8) = ptradd((unique, 0x100002a0, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002a0, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 474 | 0x367ba0 | (register, 0x4040, 8)((unique, 0x100003e5, 8)) |  | (register, 0x4040, 8), (unique, 0x100003e5, 8) | inferred |
| 475 | 0x367ba0 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x8a, 4) | inferred |
| 476 | 0x367ba0 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x8a, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x8a, 4) | inferred |
| 477 | 0x367ba0 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x8a, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x8a, 4) | inferred |
| 478 | 0x367ba0 | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x8a, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x8a, 4) | inferred |
| 479 | 0x367ba0 | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x8a, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x8a, 4) | inferred |
| 480 | 0x367ba0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8a, 4) | inferred |
| 481 | 0x367ba0 | (unique, 0x100003e5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003e5, 8) | (unique, 0x23700, 8) | inferred |
| 482 | 0x367ba8 | (unique, 0x10000126, 1) = copy((const, 0x1, 1)) | (unique, 0x10000126, 1) | (const, 0x1, 1) | inferred |
| 483 | 0x367bac | *((unique, 0xc200, 8)) = (unique, 0x100003ed, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003ed, 8) | exact |
| 484 | 0x367bac | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x8f, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x8f, 4) | inferred |
| 485 | 0x367bac | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x8f, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x8f, 4) | inferred |
| 486 | 0x367bac | (ram, 0x99a228, 8) = indirect((ram, 0x99a228, 8), (const, 0x8f, 4)) | (ram, 0x99a228, 8) | (ram, 0x99a228, 8), (const, 0x8f, 4) | inferred |
| 487 | 0x367bac | (ram, 0x99a230, 1) = indirect((ram, 0x99a230, 1), (const, 0x8f, 4)) | (ram, 0x99a230, 1) | (ram, 0x99a230, 1), (const, 0x8f, 4) | inferred |
| 488 | 0x367bac | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8f, 4) | inferred |
| 489 | 0x367bac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x408, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039d, 8), (const, 0x408, 8) | inferred |
| 490 | 0x367bac | (unique, 0x100003ed, 8) = cast((stack, 0xffffffffffffffb8, 8)) | (unique, 0x100003ed, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 491 | 0x367bb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 492 | 0x367bb0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000039d, 8), (const, 0x3e9, 8) | inferred |
| 493 | 0x367bb4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 494 | 0x367bb4 | if ((unique, 0x31500, 1)) goto (ram, 0x367bc8, 1) |  | (ram, 0x367bc8, 1), (unique, 0x31500, 1) | inferred |
| 495 | 0x367bb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 496 | 0x367bb8 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 497 | 0x367bb8 | (unique, 0x10000125, 1) = phi((unique, 0x10000127, 1), (unique, 0x10000126, 1)) | (unique, 0x10000125, 1) | (unique, 0x10000127, 1), (unique, 0x10000126, 1) | inferred |
| 498 | 0x367bb8 | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 499 | 0x367bb8 | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x367968\n0x3679a0"]
    BB1["Block 1\n0x3679a0\n0x3679a0"]
    BB2["Block 2\n0x367c24\n0x367c40"]
    BB3["Block 3\n0x367b54\n0x367b58"]
    BB4["Block 4\n0x367b5c\n0x367b64"]
    BB5["Block 5\n0x367b64\n0x367b64"]
    BB6["Block 6\n0x367b68\n0x367b74"]
    BB7["Block 7\n0x367b78\n0x367b78"]
    BB8["Block 8\n0x367b7c\n0x367b88"]
    BB9["Block 9\n0x367bc8\n0x367bc8"]
    BB10["Block 10\n0x367bcc\n0x367bd8"]
    BB11["Block 11\n0x367bdc\n0x367bdc"]
    BB12["Block 12\n0x367be0\n0x367bec"]
    BB13["Block 13\n0x367b90\n0x367bb4"]
    BB14["Block 14\n0x367bb8\n0x367bc4"]
    BB15["Block 15\n0x367bf0\n0x367bf0"]
    BB16["Block 16\n0x367bf4\n0x367bf8"]
    BB17["Block 17\n0x367bfc\n0x367c04"]
    BB18["Block 18\n0x3679dc\n0x3679e0"]
    BB19["Block 19\n0x3679f4\n0x3679f4"]
    BB20["Block 20\n0x3679e4\n0x3679f0"]
    BB21["Block 21\n0x3679f8\n0x367a04"]
    BB22["Block 22\n0x367a1c\n0x367a1c"]
    BB23["Block 23\n0x367a20\n0x367a24"]
    BB24["Block 24\n0x367a28\n0x367a38"]
    BB25["Block 25\n0x367a3c\n0x367a40"]
    BB26["Block 26\n0x367a44\n0x367a50"]
    BB27["Block 27\n0x367a54\n0x367a5c"]
    BB28["Block 28\n0x367a5c\n0x367a5c"]
    BB29["Block 29\n0x367a5c\n0x367a60"]
    BB30["Block 30\n0x367a64\n0x367a70"]
    BB31["Block 31\n0x367a74\n0x367a7c"]
    BB32["Block 32\n0x367a7c\n0x367a7c"]
    BB33["Block 33\n0x367a7c\n0x367a80"]
    BB34["Block 34\n0x367a84\n0x367a90"]
    BB35["Block 35\n0x367a94\n0x367a9c"]
    BB36["Block 36\n0x367a9c\n0x367a9c"]
    BB37["Block 37\n0x367a9c\n0x367aa0"]
    BB38["Block 38\n0x367aa4\n0x367aa8"]
    BB39["Block 39\n0x367aac\n0x367ab0"]
    BB40["Block 40\n0x367ab4\n0x367acc"]
    BB41["Block 41\n0x367a08\n0x367a08"]
    BB42["Block 42\n0x367a0c\n0x367a18"]
    BB43["Block 43\n0x3679c0\n0x3679d8"]
    BB44["Block 44\n0x367c08\n0x367c0c"]
    BB45["Block 45\n0x367acc\n0x367acc"]
    BB46["Block 46\n0x367af0\n0x367af4"]
    BB47["Block 47\n0x367b08\n0x367b08"]
    BB48["Block 48\n0x367af8\n0x367b04"]
    BB49["Block 49\n0x367b0c\n0x367b18"]
    BB50["Block 50\n0x367b30\n0x367b30"]
    BB51["Block 51\n0x367b34\n0x367b38"]
    BB52["Block 52\n0x367b3c\n0x367b4c"]
    BB53["Block 53\n0x367b1c\n0x367b1c"]
    BB54["Block 54\n0x367b20\n0x367b2c"]
    BB55["Block 55\n0x367ad4\n0x367aec"]
    BB56["Block 56\n0x367c10\n0x367c10"]
    BB57["Block 57\n0x367c14\n0x367c18"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
    BB14 -->|"fallthrough"| BB10
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB44
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB41
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB31
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB35
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB45
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB18
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB56
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB56
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB46
    BB56 -->|"branch false"| BB1
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x367968 | 0x3679a0 | 0 | 1 |
| 1 | 0x3679a0 | 0x3679a0 | 3 | 2 |
| 2 | 0x367c24 | 0x367c40 | 1 | 0 |
| 3 | 0x367b54 | 0x367b58 | 1 | 2 |
| 4 | 0x367b5c | 0x367b64 | 1 | 1 |
| 5 | 0x367b64 | 0x367b64 | 2 | 2 |
| 6 | 0x367b68 | 0x367b74 | 1 | 1 |
| 7 | 0x367b78 | 0x367b78 | 1 | 1 |
| 8 | 0x367b7c | 0x367b88 | 2 | 2 |
| 9 | 0x367bc8 | 0x367bc8 | 2 | 1 |
| 10 | 0x367bcc | 0x367bd8 | 2 | 2 |
| 11 | 0x367bdc | 0x367bdc | 1 | 2 |
| 12 | 0x367be0 | 0x367bec | 1 | 1 |
| 13 | 0x367b90 | 0x367bb4 | 2 | 2 |
| 14 | 0x367bb8 | 0x367bc4 | 2 | 1 |
| 15 | 0x367bf0 | 0x367bf0 | 1 | 2 |
| 16 | 0x367bf4 | 0x367bf8 | 1 | 1 |
| 17 | 0x367bfc | 0x367c04 | 2 | 2 |
| 18 | 0x3679dc | 0x3679e0 | 2 | 2 |
| 19 | 0x3679f4 | 0x3679f4 | 1 | 1 |
| 20 | 0x3679e4 | 0x3679f0 | 1 | 1 |
| 21 | 0x3679f8 | 0x367a04 | 2 | 2 |
| 22 | 0x367a1c | 0x367a1c | 1 | 2 |
| 23 | 0x367a20 | 0x367a24 | 1 | 1 |
| 24 | 0x367a28 | 0x367a38 | 2 | 2 |
| 25 | 0x367a3c | 0x367a40 | 1 | 1 |
| 26 | 0x367a44 | 0x367a50 | 2 | 1 |
| 27 | 0x367a54 | 0x367a5c | 2 | 2 |
| 28 | 0x367a5c | 0x367a5c | 1 | 1 |
| 29 | 0x367a5c | 0x367a60 | 2 | 2 |
| 30 | 0x367a64 | 0x367a70 | 1 | 1 |
| 31 | 0x367a74 | 0x367a7c | 2 | 2 |
| 32 | 0x367a7c | 0x367a7c | 1 | 1 |
| 33 | 0x367a7c | 0x367a80 | 2 | 2 |
| 34 | 0x367a84 | 0x367a90 | 1 | 1 |
| 35 | 0x367a94 | 0x367a9c | 2 | 2 |
| 36 | 0x367a9c | 0x367a9c | 1 | 1 |
| 37 | 0x367a9c | 0x367aa0 | 2 | 2 |
| 38 | 0x367aa4 | 0x367aa8 | 1 | 2 |
| 39 | 0x367aac | 0x367ab0 | 1 | 1 |
| 40 | 0x367ab4 | 0x367acc | 2 | 1 |
| 41 | 0x367a08 | 0x367a08 | 1 | 2 |
| 42 | 0x367a0c | 0x367a18 | 1 | 1 |
| 43 | 0x3679c0 | 0x3679d8 | 2 | 1 |
| 44 | 0x367c08 | 0x367c0c | 1 | 1 |
| 45 | 0x367acc | 0x367acc | 2 | 2 |
| 46 | 0x367af0 | 0x367af4 | 2 | 2 |
| 47 | 0x367b08 | 0x367b08 | 1 | 1 |
| 48 | 0x367af8 | 0x367b04 | 1 | 1 |
| 49 | 0x367b0c | 0x367b18 | 2 | 2 |
| 50 | 0x367b30 | 0x367b30 | 1 | 2 |
| 51 | 0x367b34 | 0x367b38 | 1 | 1 |
| 52 | 0x367b3c | 0x367b4c | 2 | 1 |
| 53 | 0x367b1c | 0x367b1c | 1 | 2 |
| 54 | 0x367b20 | 0x367b2c | 1 | 1 |
| 55 | 0x367ad4 | 0x367aec | 2 | 1 |
| 56 | 0x367c10 | 0x367c10 | 2 | 2 |
| 57 | 0x367c14 | 0x367c18 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 54 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x367968\n0x3679a3"]
    BB1["Block 1\n0x3679a4\n0x3679bf"]
    BB2["Block 2\n0x3679c0\n0x3679db"]
    BB3["Block 3\n0x3679dc\n0x3679e3"]
    BB4["Block 4\n0x3679e4\n0x3679f3"]
    BB5["Block 5\n0x3679f4\n0x3679f7"]
    BB6["Block 6\n0x3679f8\n0x367a07"]
    BB7["Block 7\n0x367a08\n0x367a0b"]
    BB8["Block 8\n0x367a0c\n0x367a1b"]
    BB9["Block 9\n0x367a1c\n0x367a1f"]
    BB10["Block 10\n0x367a20\n0x367a27"]
    BB11["Block 11\n0x367a28\n0x367a3b"]
    BB12["Block 12\n0x367a3c\n0x367a43"]
    BB13["Block 13\n0x367a44\n0x367a53"]
    BB14["Block 14\n0x367a54\n0x367a63"]
    BB15["Block 15\n0x367a64\n0x367a73"]
    BB16["Block 16\n0x367a74\n0x367a83"]
    BB17["Block 17\n0x367a84\n0x367a93"]
    BB18["Block 18\n0x367a94\n0x367aa3"]
    BB19["Block 19\n0x367aa4\n0x367aab"]
    BB20["Block 20\n0x367aac\n0x367ab3"]
    BB21["Block 21\n0x367ab4\n0x367acf"]
    BB22["Block 22\n0x367ad0\n0x367ad3"]
    BB23["Block 23\n0x367ad4\n0x367aef"]
    BB24["Block 24\n0x367af0\n0x367af7"]
    BB25["Block 25\n0x367af8\n0x367b07"]
    BB26["Block 26\n0x367b08\n0x367b0b"]
    BB27["Block 27\n0x367b0c\n0x367b1b"]
    BB28["Block 28\n0x367b1c\n0x367b1f"]
    BB29["Block 29\n0x367b20\n0x367b2f"]
    BB30["Block 30\n0x367b30\n0x367b33"]
    BB31["Block 31\n0x367b34\n0x367b3b"]
    BB32["Block 32\n0x367b3c\n0x367b4f"]
    BB33["Block 33\n0x367b50\n0x367b53"]
    BB34["Block 34\n0x367b54\n0x367b5b"]
    BB35["Block 35\n0x367b5c\n0x367b67"]
    BB36["Block 36\n0x367b68\n0x367b77"]
    BB37["Block 37\n0x367b78\n0x367b7b"]
    BB38["Block 38\n0x367b7c\n0x367b8b"]
    BB39["Block 39\n0x367b8c\n0x367b8f"]
    BB40["Block 40\n0x367b90\n0x367bb7"]
    BB41["Block 41\n0x367bb8\n0x367bc7"]
    BB42["Block 42\n0x367bc8\n0x367bcb"]
    BB43["Block 43\n0x367bcc\n0x367bdb"]
    BB44["Block 44\n0x367bdc\n0x367bdf"]
    BB45["Block 45\n0x367be0\n0x367bef"]
    BB46["Block 46\n0x367bf0\n0x367bf3"]
    BB47["Block 47\n0x367bf4\n0x367bfb"]
    BB48["Block 48\n0x367bfc\n0x367c07"]
    BB49["Block 49\n0x367c08\n0x367c0f"]
    BB50["Block 50\n0x367c10\n0x367c13"]
    BB51["Block 51\n0x367c14\n0x367c1b"]
    BB52["Block 52\n0x367c1c\n0x367c23"]
    BB53["Block 53\n0x367c24\n0x367c43"]
    BB0 -->|"CONDITIONAL JUMP"| BB53
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB34
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB2
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB50
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB23
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB23
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB51
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB52
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB42
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB43
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB40
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB40
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB3
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB24
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB34
    BB52 -->|"FALL THROUGH"| BB53
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x367968 | 0x3679a3 | 15 |
| 1 | 0x3679a4 | 0x3679bf | 7 |
| 2 | 0x3679c0 | 0x3679db | 7 |
| 3 | 0x3679dc | 0x3679e3 | 2 |
| 4 | 0x3679e4 | 0x3679f3 | 4 |
| 5 | 0x3679f4 | 0x3679f7 | 1 |
| 6 | 0x3679f8 | 0x367a07 | 4 |
| 7 | 0x367a08 | 0x367a0b | 1 |
| 8 | 0x367a0c | 0x367a1b | 4 |
| 9 | 0x367a1c | 0x367a1f | 1 |
| 10 | 0x367a20 | 0x367a27 | 2 |
| 11 | 0x367a28 | 0x367a3b | 5 |
| 12 | 0x367a3c | 0x367a43 | 2 |
| 13 | 0x367a44 | 0x367a53 | 4 |
| 14 | 0x367a54 | 0x367a63 | 4 |
| 15 | 0x367a64 | 0x367a73 | 4 |
| 16 | 0x367a74 | 0x367a83 | 4 |
| 17 | 0x367a84 | 0x367a93 | 4 |
| 18 | 0x367a94 | 0x367aa3 | 4 |
| 19 | 0x367aa4 | 0x367aab | 2 |
| 20 | 0x367aac | 0x367ab3 | 2 |
| 21 | 0x367ab4 | 0x367acf | 7 |
| 22 | 0x367ad0 | 0x367ad3 | 1 |
| 23 | 0x367ad4 | 0x367aef | 7 |
| 24 | 0x367af0 | 0x367af7 | 2 |
| 25 | 0x367af8 | 0x367b07 | 4 |
| 26 | 0x367b08 | 0x367b0b | 1 |
| 27 | 0x367b0c | 0x367b1b | 4 |
| 28 | 0x367b1c | 0x367b1f | 1 |
| 29 | 0x367b20 | 0x367b2f | 4 |
| 30 | 0x367b30 | 0x367b33 | 1 |
| 31 | 0x367b34 | 0x367b3b | 2 |
| 32 | 0x367b3c | 0x367b4f | 5 |
| 33 | 0x367b50 | 0x367b53 | 1 |
| 34 | 0x367b54 | 0x367b5b | 2 |
| 35 | 0x367b5c | 0x367b67 | 3 |
| 36 | 0x367b68 | 0x367b77 | 4 |
| 37 | 0x367b78 | 0x367b7b | 1 |
| 38 | 0x367b7c | 0x367b8b | 4 |
| 39 | 0x367b8c | 0x367b8f | 1 |
| 40 | 0x367b90 | 0x367bb7 | 10 |
| 41 | 0x367bb8 | 0x367bc7 | 4 |
| 42 | 0x367bc8 | 0x367bcb | 1 |
| 43 | 0x367bcc | 0x367bdb | 4 |
| 44 | 0x367bdc | 0x367bdf | 1 |
| 45 | 0x367be0 | 0x367bef | 4 |
| 46 | 0x367bf0 | 0x367bf3 | 1 |
| 47 | 0x367bf4 | 0x367bfb | 2 |
| 48 | 0x367bfc | 0x367c07 | 3 |
| 49 | 0x367c08 | 0x367c0f | 2 |
| 50 | 0x367c10 | 0x367c13 | 1 |
| 51 | 0x367c14 | 0x367c1b | 2 |
| 52 | 0x367c1c | 0x367c23 | 2 |
| 53 | 0x367c24 | 0x367c43 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 8 | 14 |
| 10 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 29 | 30 |
| 33 | 34 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 21 | 41 |
| 41 | 42 |
| 41 | 43 |
| 17 | 44 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 46 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 49 | 53 |
| 53 | 54 |
| 53 | 55 |
| 45 | 56 |
| 56 | 57 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cb80, 8) |
| call_arg | callee: (ram, 0x330920, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x321960, 8) |
| call_arg | callee: (ram, 0x329c80, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e800, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e800, 8) |
| call_arg | callee: (ram, 0x3244a0, 8) |

## Call Graph

```mermaid
flowchart LR
    GraphicsThread["GraphicsThread"]
    OS_ThreadMakeCurrent_callee["OS_ThreadMakeCurrent"]
    GraphicsThread -->|"call"| OS_ThreadMakeCurrent_callee
    OS_ThreadSetValue_callee["OS_ThreadSetValue"]
    GraphicsThread -->|"call"| OS_ThreadSetValue_callee
    None_callee[""]
    GraphicsThread --->|"indirect"| None_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    GraphicsThread -->|"call"| OS_MutexObtain_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    GraphicsThread -->|"call"| OS_MutexRelease_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    GraphicsThread -->|"call"| OS_MutexRelease_callee
    SetSafe_callee["SetSafe"]
    GraphicsThread -->|"call"| SetSafe_callee
    SetSafe_callee["SetSafe"]
    GraphicsThread -->|"call"| SetSafe_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    GraphicsThread -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    GraphicsThread -->|"call"| None_callee
    None_callee[""]
    GraphicsThread -->|"call"| None_callee
    None_callee[""]
    GraphicsThread -->|"call"| None_callee
    None_callee[""]
    GraphicsThread -->|"call"| None_callee
    None_callee[""]
    GraphicsThread -->|"call"| None_callee
    None_callee[""]
    GraphicsThread -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    GraphicsThread -->|"call"| OS_MutexRelease_callee
    OS_SemaphorePost_callee["OS_SemaphorePost"]
    GraphicsThread -->|"call"| OS_SemaphorePost_callee
    None_callee[""]
    GraphicsThread --->|"indirect"| None_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    GraphicsThread -->|"call"| OS_MutexObtain_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    GraphicsThread -->|"call"| OS_MutexRelease_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    GraphicsThread -->|"call"| OS_MutexRelease_callee
    OS_SemaphorePost_callee["OS_SemaphorePost"]
    GraphicsThread -->|"call"| OS_SemaphorePost_callee
    OS_ThreadUnmakeCurrent_callee["OS_ThreadUnmakeCurrent"]
    GraphicsThread -->|"call"| OS_ThreadUnmakeCurrent_callee
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    GraphicsThread -->|"call"| OS_ThreadSleep_callee
    OS_ThreadMakeCurrent_callee["OS_ThreadMakeCurrent"]
    GraphicsThread -->|"call"| OS_ThreadMakeCurrent_callee
    None_callee[""]
    GraphicsThread --->|"indirect"| None_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    GraphicsThread -->|"call"| OS_MutexObtain_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    GraphicsThread -->|"call"| OS_MutexRelease_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    GraphicsThread -->|"call"| OS_MutexRelease_callee
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    GraphicsThread -->|"call"| OS_ThreadSleep_callee
    OS_ThreadUnmakeCurrent_callee["OS_ThreadUnmakeCurrent"]
    GraphicsThread -->|"call"| OS_ThreadUnmakeCurrent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ThreadMakeCurrent` | `—` | `0x31cb80` | `0x367980` | No | Yes | OS_ThreadMakeCurrent |
| `OS_ThreadSetValue` | `—` | `0x330920` | `0x367990` | No | Yes | OS_ThreadSetValue |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3679d0` | Yes | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3679e8` | No | Yes | OS_MutexObtain |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x367a10` | No | Yes | OS_MutexRelease |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x367a24` | No | Yes | OS_MutexRelease |
| `SetSafe` | `RQIndexBuffer` | `0x321960` | `0x367a28` | No | Yes | SetSafe |
| `SetSafe` | `RQVertexBuffer` | `0x329c80` | `0x367a2c` | No | Yes | SetSafe |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x367a40` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x367a5c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x367a5c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x367a7c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x367a7c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x367a9c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x367a9c` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x367ab0` | No | Yes | OS_MutexRelease |
| `OS_SemaphorePost` | `—` | `0x32e800` | `0x367ac0` | No | Yes | OS_SemaphorePost |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x367ae4` | Yes | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x367afc` | No | Yes | OS_MutexObtain |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x367b24` | No | Yes | OS_MutexRelease |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x367b38` | No | Yes | OS_MutexRelease |
| `OS_SemaphorePost` | `—` | `0x32e800` | `0x367b48` | No | Yes | OS_SemaphorePost |
| `OS_ThreadUnmakeCurrent` | `—` | `0x3244a0` | `0x367b5c` | No | Yes | OS_ThreadUnmakeCurrent |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x367b6c` | No | Yes | OS_ThreadSleep |
| `OS_ThreadMakeCurrent` | `—` | `0x31cb80` | `0x367b78` | No | Yes | OS_ThreadMakeCurrent |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x367ba0` | Yes | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x367bbc` | No | Yes | OS_MutexObtain |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x367be4` | No | Yes | OS_MutexRelease |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x367bf8` | No | Yes | OS_MutexRelease |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x367c18` | No | Yes | OS_ThreadSleep |
| `OS_ThreadUnmakeCurrent` | `—` | `0x3244a0` | `0x367c24` | No | Yes | OS_ThreadUnmakeCurrent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a388` | — | — | DATA | No | Yes |
| `0x8685f0` | — | — | INDIRECTION | No | Yes |
| `0x88e250` | — | — | DATA | No | Yes |
| `0x367ca8` | RenderQueue::Initialize | RenderQueue | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | GraphicsThread | — | WRITE | Yes | Yes |
