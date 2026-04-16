# Function: `_rwOpenGLRasterShowRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3430b0` |
| **Signature** | `RwBool _rwOpenGLRasterShowRaster(void * raster, void * dev, RwInt32 in)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x3430b0` .. `0x3431b7` |

## Function Metadata

**Comment:**

bawines2.cpp:367
DWARF DIE: 26e83
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3430b0
 * Signature: RwBool _rwOpenGLRasterShowRaster(void * raster, void * dev, RwInt32 in)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_IsAltRenderTarget @ 0x31c3e0 | (global)
 * CALLEE: emu_SwapAltRenderTarget @ 0x31cfb0 | (global)
 * CALLEE: Finish @ 0x32aa10 | RenderQueue
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: emu_ArraysProcessQueue @ 0x31dfb0 | (global)
 * CALLEE: emu_BindAltRenderTarget @ 0x326cd0 | (global)
 * CALLEE: Select @ 0x324f70 | RQRenderTarget
 * TYPE: char * | char
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: RenderQueue * | RenderQueue
 */

/* bawines2.cpp:367
   DWARF DIE: 26e83
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLRasterShowRaster(void *raster,void *dev,RwInt32 in)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  int iVar5;
  char *pcVar6;
  
  iVar5 = emu_IsAltRenderTarget();
  if (iVar5 != 0) {
    emu_SwapAltRenderTarget();
  }
  RenderQueue::Finish(renderQueue);
  pRVar4 = renderQueue;
  if (skipFrame == 0) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar6 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqSwapBuffers;
    pcVar6[0] = '.';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
    pRVar4 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
    if (renderQueue->useMutex != false) {
      OS_MutexObtain(renderQueue->commandMutex);
    }
    pcVar6 = pRVar4->mainPointer;
    ppcVar1 = &pRVar4->mainPointer;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
      if (bVar3) {
        *ppcVar1 = *ppcVar1 + ((long)pRVar4->mainWorkPointer - (long)pcVar6);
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
  else {
    skipFrame = skipFrame + -1;
  }
  emu_ArraysProcessQueue('\0');
  iVar5 = emu_IsAltRenderTarget();
  if (iVar5 == 0) {
    RQRenderTarget::Select((RQRenderTarget *)0x0,true);
  }
  else {
    emu_BindAltRenderTarget();
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3430bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c3e0, 8)` | Direct function call |
| 1 | `0x3430bc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3430bc` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3430c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x3430c0` | **CBRANCH** | `` | `(ram, 0x3430c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3430c4` | **CALL** | `` | `(ram, 0x31cfb0, 8)` | Direct function call |
| 6 | `0x3430c4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3430c4` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3430c8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3430c8` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3430d4` | **CALL** | `` | `(ram, 0x32aa10, 8), (ram, 0x99a238, 8)` | Direct function call |
| 11 | `0x3430d4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3430d4` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3430d4` | **COPY** | `(unique, 0x1000010d, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 14 | `0x3430e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc287c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x3430e4` | **CBRANCH** | `` | `(ram, 0x3430f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3430e8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xcc287c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x3430f0` | **BRANCH** | `` | `(ram, 0x343184, 1)` | Unconditional jump to target address |
| 18 | `0x3430fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x3430fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x343100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2e, 4)` | Store value to memory address |
| 21 | `0x343100` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x343100` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x343100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x343104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x2e, 1)` | Store value to memory address |
| 25 | `0x343104` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x343104` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x343104` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x343104` | **PTRADD** | `(unique, 0x100000f5, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x343104` | **PTRADD** | `(unique, 0x100000fd, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x343104` | **PTRADD** | `(unique, 0x10000105, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x343104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x343104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x343104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x343108` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x343108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010d, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x34310c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x343110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 38 | `0x343110` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x343110` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x343110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010d, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x343110` | **COPY** | `(unique, 0x10000115, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 42 | `0x343118` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x343118` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x34311c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x34311c` | **CBRANCH** | `` | `(ram, 0x343128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x343120` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x343120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x343124` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x343124` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x343124` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x343128` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x343128` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x343128` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x343128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x34312c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x34312c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x343130` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000115, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x343134` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000011d, 8), (unique, 0x10000125, 8)` | Integer subtraction |
| 59 | `0x343134` | **CAST** | `(unique, 0x1000011d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 60 | `0x343134` | **CAST** | `(unique, 0x10000125, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 61 | `0x343138` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 62 | `0x343138` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x343138` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x34313c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x343140` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 66 | `0x343140` | **CALLOTHER** | `(unique, 0x1000012d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 67 | `0x343140` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x343140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 69 | `0x343140` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 70 | `0x343140` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x343140` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x343140` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x343140` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x343140` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x343140` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000012d, 1)` | Type cast without changing bit representation |
| 76 | `0x343144` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x343144` | **CBRANCH** | `` | `(ram, 0x343138, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 78 | `0x343148` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x343148` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000115, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x34314c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x34314c` | **CBRANCH** | `` | `(ram, 0x343158, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x343150` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x343150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x343154` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x343154` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x343154` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x343158` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x343158` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x343158` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x343158` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000115, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x34315c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 92 | `0x34315c` | **CBRANCH** | `` | `(ram, 0x343168, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 93 | `0x343164` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000115, 8)` | Direct function call |
| 94 | `0x343164` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x343164` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x343168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x343168` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x343168` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x343168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x34316c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x34316c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x343170` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x343178` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 104 | `0x343178` | **CBRANCH** | `` | `(ram, 0x343184, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 105 | `0x343180` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000115, 8)` | Direct function call |
| 106 | `0x343180` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x343180` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x343184` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x343184` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(unique, 0x78c00, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x343188` | **CALL** | `` | `(ram, 0x31dfb0, 8), (const, 0x0, 1)` | Direct function call |
| 111 | `0x343188` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x343188` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x34318c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c3e0, 8)` | Direct function call |
| 114 | `0x34318c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x34318c` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x343190` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 117 | `0x343190` | **CBRANCH** | `` | `(ram, 0x34319c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 118 | `0x343194` | **CALL** | `` | `(ram, 0x326cd0, 8)` | Direct function call |
| 119 | `0x343194` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x343194` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x343198` | **BRANCH** | `` | `(ram, 0x3431a8, 1)` | Unconditional jump to target address |
| 122 | `0x3431a4` | **CALL** | `` | `(ram, 0x324f70, 8), (const, 0x0, 8), (const, 0x1, 1)` | Direct function call |
| 123 | `0x3431a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3431a4` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3431a8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3431a8` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3431b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 128 | `0x3431b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 129 | `0x3431b4` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 130 | `0x3431b4` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar6 | (register, 0x4048, 8) | ? | — | 73 | 667 | 594 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 103 | 674 | 571 |
| raster | (register, 0x4000, 8) | ? | — | — | — | — |
| dev | (register, 0x4008, 8) | ? | — | — | — | — |
| in | (register, 0x4010, 4) | ? | — | — | — | — |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 112 | 658 | 546 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 123 | 675 | 552 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 127 | 218 | 91 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 120 | 218 | 98 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 125 | 218 | 93 |
| iVar5 | (register, 0x4000, 4) | ? | — | 17 | 18 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 47 | 48 | 1 |
| pRVar4 | (unique, 0x1000010d, 8) | ? | — | 652 | 671 | 19 |
| pRVar4 | (unique, 0x10000115, 8) | ? | — | 145 | 672 | 527 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | void * | 1 |
| dev | void * | 1 |
| in | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x343140 | INT_NOTEQUAL@0x343144 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 37

## Decompiler AST

Nodes: 283 | Edges: 282

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3430b0 | — |
| block_1 | BlockNode | B1 | 0x3430c4 | — |
| block_2 | BlockNode | B2 | 0x3430c8 | — |
| block_3 | BlockNode | B3 | 0x3430f4 | — |
| block_4 | BlockNode | B4 | 0x343120 | — |
| block_5 | BlockNode | B5 | 0x343128 | — |
| block_6 | BlockNode | B6 | 0x343138 | — |
| block_7 | BlockNode | B7 | 0x343140 | — |
| block_8 | BlockNode | B8 | 0x343140 | — |
| block_9 | BlockNode | B9 | 0x343148 | — |
| block_10 | BlockNode | B10 | 0x343150 | — |
| block_11 | BlockNode | B11 | 0x343158 | — |
| block_12 | BlockNode | B12 | 0x343160 | — |
| block_13 | BlockNode | B13 | 0x343168 | — |
| block_14 | BlockNode | B14 | 0x34317c | — |
| block_15 | BlockNode | B15 | 0x3430e8 | — |
| block_16 | BlockNode | B16 | 0x343184 | — |
| block_17 | BlockNode | B17 | 0x34319c | — |
| block_18 | BlockNode | B18 | 0x343194 | — |
| block_19 | BlockNode | B19 | 0x3431a8 | — |
| stmt_0 | StmtNode | call | 0x3430bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31c3e0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3430bc | 1 |
| expr_3 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x11, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3430bc | 2 |
| expr_5 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3430c0 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3430c0 | 4 |
| expr_9 | ExprNode | None (ram, 0x3430c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | call | 0x3430c4 | 5 |
| expr_11 | ExprNode | None (ram, 0x31cfb0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3430c4 | 6 |
| expr_13 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x15, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3430c4 | 7 |
| expr_15 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x15, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3430c8 | 8 |
| expr_17 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3430c8 | 9 |
| expr_19 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_20 | StmtNode | call | 0x3430d4 | 10 |
| expr_21 | ExprNode | None (ram, 0x32aa10, 8), (ram, 0x99a238, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3430d4 | 11 |
| expr_23 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3430d4 | 12 |
| expr_25 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x1c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3430d4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000010d, 8) (ram, 0x99a238, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3430e4 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc287c, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3430e4 | 15 |
| expr_31 | ExprNode | None (ram, 0x3430f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3430e8 | 16 |
| expr_33 | ExprNode | (unique, 0x78c00, 4) (ram, 0xcc287c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3430f0 | 17 |
| expr_35 | ExprNode | None (ram, 0x343184, 1) | — | — |
| stmt_36 | StmtNode | load | 0x3430fc | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3430fc | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_40 | StmtNode | store | 0x343100 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x343100 | 21 |
| expr_43 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x343100 | 22 |
| expr_45 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x343100 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_48 | StmtNode | store | 0x343104 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x2e, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x343104 | 25 |
| expr_51 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x343104 | 26 |
| expr_53 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x4d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x343104 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x343104 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x343104 | 29 |
| expr_59 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x343104 | 30 |
| expr_61 | ExprNode | (unique, 0x10000105, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | store | 0x343104 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | store | 0x343104 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | store | 0x343104 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | load | 0x343108 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x343108 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010d, 8), (const, 0x420, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x34310c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | store | 0x343110 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x343110 | 38 |
| expr_77 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x58, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x343110 | 39 |
| expr_79 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x58, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x343110 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010d, 8), (const, 0x420, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x343110 | 41 |
| expr_83 | ExprNode | (unique, 0x10000115, 8) (ram, 0x99a238, 8) | — | — |
| stmt_84 | StmtNode | load | 0x343118 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x343118 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x34311c | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x34311c | 45 |
| expr_91 | ExprNode | None (ram, 0x343128, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | load | 0x343120 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x343120 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_96 | StmtNode | call | 0x343124 | 48 |
| expr_97 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x343124 | 49 |
| expr_99 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x63, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x343124 | 50 |
| expr_101 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x63, 4) | — | — |
| stmt_102 | StmtNode | load | 0x343128 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x343128 | 52 |
| expr_105 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x343128 | 53 |
| expr_107 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x343128 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x420, 8) | — | — |
| stmt_110 | StmtNode | load | 0x34312c | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34312c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x418, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x343130 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000115, 8), (const, 0x418, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x343134 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (unique, 0x1000011d, 8), (unique, 0x10000125, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x343134 | 59 |
| expr_119 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4048, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x343134 | 60 |
| expr_121 | ExprNode | (unique, 0x10000125, 8) (register, 0x4050, 8) | — | — |
| stmt_122 | StmtNode | load | 0x343138 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x343138 | 62 |
| expr_125 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x343138 | 63 |
| expr_127 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x34313c | 64 |
| expr_129 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_130 | StmtNode | assignment | 0x343140 | 65 |
| expr_131 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | call | 0x343140 | 66 |
| expr_133 | ExprNode | (unique, 0x1000012d, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x343140 | 67 |
| expr_135 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_136 | StmtNode | store | 0x343140 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_138 | StmtNode | call | 0x343140 | 69 |
| expr_139 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x343140 | 70 |
| expr_141 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x343140 | 71 |
| expr_143 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x343140 | 72 |
| expr_145 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x343140 | 73 |
| expr_147 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x7c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x343140 | 74 |
| expr_149 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x343140 | 75 |
| expr_151 | ExprNode | (unique, 0x71b00, 1) (unique, 0x1000012d, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x343144 | 76 |
| expr_153 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x343144 | 77 |
| expr_155 | ExprNode | None (ram, 0x343138, 1), (unique, 0x31300, 1) | — | — |
| stmt_156 | StmtNode | load | 0x343148 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x343148 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000115, 8), (const, 0x3e9, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x34314c | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x34314c | 81 |
| expr_163 | ExprNode | None (ram, 0x343158, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | load | 0x343150 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x343150 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x3f0, 8) | — | — |
| stmt_168 | StmtNode | call | 0x343154 | 84 |
| expr_169 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x343154 | 85 |
| expr_171 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x89, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x343154 | 86 |
| expr_173 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x89, 4) | — | — |
| stmt_174 | StmtNode | load | 0x343158 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x343158 | 88 |
| expr_177 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x343158 | 89 |
| expr_179 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x343158 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000115, 8), (const, 0x3e8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x34315c | 91 |
| expr_183 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x34315c | 92 |
| expr_185 | ExprNode | None (ram, 0x343168, 1), (unique, 0x31300, 1) | — | — |
| stmt_186 | StmtNode | call | 0x343164 | 93 |
| expr_187 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000115, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x343164 | 94 |
| expr_189 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x91, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x343164 | 95 |
| expr_191 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x91, 4) | — | — |
| stmt_192 | StmtNode | load | 0x343168 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x343168 | 97 |
| expr_195 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x343168 | 98 |
| expr_197 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x343168 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x418, 8) | — | — |
| stmt_200 | StmtNode | load | 0x34316c | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x34316c | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x400, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x343170 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x343178 | 103 |
| expr_207 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x343178 | 104 |
| expr_209 | ExprNode | None (ram, 0x343184, 1), (unique, 0x2000, 1) | — | — |
| stmt_210 | StmtNode | call | 0x343180 | 105 |
| expr_211 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000115, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x343180 | 106 |
| expr_213 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xab, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x343180 | 107 |
| expr_215 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xab, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x343184 | 108 |
| expr_217 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x343184 | 109 |
| expr_219 | ExprNode | (ram, 0xcc287c, 4) (unique, 0x78c00, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_220 | StmtNode | call | 0x343188 | 110 |
| expr_221 | ExprNode | None (ram, 0x31dfb0, 8), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x343188 | 111 |
| expr_223 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x343188 | 112 |
| expr_225 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x2d, 4) | — | — |
| stmt_226 | StmtNode | call | 0x34318c | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (ram, 0x31c3e0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x34318c | 114 |
| expr_229 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x34318c | 115 |
| expr_231 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x2f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x343190 | 116 |
| expr_233 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x343190 | 117 |
| expr_235 | ExprNode | None (ram, 0x34319c, 1), (unique, 0x31500, 1) | — | — |
| stmt_236 | StmtNode | call | 0x343194 | 118 |
| expr_237 | ExprNode | None (ram, 0x326cd0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x343194 | 119 |
| expr_239 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x33, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x343194 | 120 |
| expr_241 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x33, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x343198 | 121 |
| expr_243 | ExprNode | None (ram, 0x3431a8, 1) | — | — |
| stmt_244 | StmtNode | call | 0x3431a4 | 122 |
| expr_245 | ExprNode | None (ram, 0x324f70, 8), (const, 0x0, 8), (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3431a4 | 123 |
| expr_247 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x44, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3431a4 | 124 |
| expr_249 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x44, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3431a8 | 125 |
| expr_251 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3431a8 | 126 |
| expr_253 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_254 | StmtNode | return | 0x3431b4 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3431b4 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3431b4 | 129 |
| expr_259 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3431b4 | 130 |
| expr_261 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3430bc | (register, 0x4000, 4) = (ram, 0x31c3e0, 8)() | (register, 0x4000, 4) | (ram, 0x31c3e0, 8) | inferred |
| 1 | 0x3430bc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x11, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x11, 4) | inferred |
| 2 | 0x3430bc | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x11, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x11, 4) | inferred |
| 3 | 0x3430c0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3430c0 | if ((unique, 0x31500, 1)) goto (ram, 0x3430c8, 1) |  | (ram, 0x3430c8, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x3430c4 | (ram, 0x31cfb0, 8)() |  | (ram, 0x31cfb0, 8) | inferred |
| 6 | 0x3430c4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x15, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x15, 4) | inferred |
| 7 | 0x3430c4 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x15, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x15, 4) | inferred |
| 8 | 0x3430c8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 9 | 0x3430c8 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 10 | 0x3430d4 | (ram, 0x32aa10, 8)((ram, 0x99a238, 8)) |  | (ram, 0x32aa10, 8), (ram, 0x99a238, 8) | inferred |
| 11 | 0x3430d4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1c, 4) | inferred |
| 12 | 0x3430d4 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x1c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x1c, 4) | inferred |
| 13 | 0x3430d4 | (unique, 0x1000010d, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000010d, 8) | (ram, 0x99a238, 8) | inferred |
| 14 | 0x3430e4 | (unique, 0x31500, 1) = int_equal((ram, 0xcc287c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc287c, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3430e4 | if ((unique, 0x31500, 1)) goto (ram, 0x3430f4, 1) |  | (ram, 0x3430f4, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x3430e8 | (unique, 0x78c00, 4) = (ram, 0xcc287c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xcc287c, 4), (const, 0xffffffff, 4) | exact |
| 17 | 0x3430f0 | branch((ram, 0x343184, 1)) |  | (ram, 0x343184, 1) | inferred |
| 18 | 0x3430fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x3430fc | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 20 | 0x343100 | *((unique, 0xc000, 8)) = (const, 0x2e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2e, 4) | exact |
| 21 | 0x343100 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4b, 4) | inferred |
| 22 | 0x343100 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x4b, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x4b, 4) | inferred |
| 23 | 0x343100 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 24 | 0x343104 | *((unique, 0x100000ed, 8)) = (const, 0x2e, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x2e, 1) | exact |
| 25 | 0x343104 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4d, 4) | inferred |
| 26 | 0x343104 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x4d, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x4d, 4) | inferred |
| 27 | 0x343104 | (unique, 0x100000ed, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000ed, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 28 | 0x343104 | (unique, 0x100000f5, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000f5, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 29 | 0x343104 | (unique, 0x100000fd, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100000fd, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 30 | 0x343104 | (unique, 0x10000105, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000105, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 31 | 0x343104 | *((unique, 0x100000f5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 1) | exact |
| 32 | 0x343104 | *((unique, 0x100000fd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 1) | exact |
| 33 | 0x343104 | *((unique, 0x10000105, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x0, 1) | exact |
| 34 | 0x343108 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x343108 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010d, 8), (const, 0x420, 8) | inferred |
| 36 | 0x34310c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 37 | 0x343110 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 38 | 0x343110 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x58, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x58, 4) | inferred |
| 39 | 0x343110 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x58, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x58, 4) | inferred |
| 40 | 0x343110 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010d, 8), (const, 0x420, 8) | inferred |
| 41 | 0x343110 | (unique, 0x10000115, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000115, 8) | (ram, 0x99a238, 8) | inferred |
| 42 | 0x343118 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x343118 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 44 | 0x34311c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 45 | 0x34311c | if ((unique, 0x31500, 1)) goto (ram, 0x343128, 1) |  | (ram, 0x343128, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x343120 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x343120 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 48 | 0x343124 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x343124 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x63, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x63, 4) | inferred |
| 50 | 0x343124 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x63, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x63, 4) | inferred |
| 51 | 0x343128 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x343128 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 53 | 0x343128 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 54 | 0x343128 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x420, 8) | inferred |
| 55 | 0x34312c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x34312c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x418, 8) | inferred |
| 57 | 0x343130 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000115, 8), (const, 0x418, 8) | inferred |
| 58 | 0x343134 | (register, 0x4048, 8) = (unique, 0x1000011d, 8) - (unique, 0x10000125, 8) | (register, 0x4048, 8) | (unique, 0x1000011d, 8), (unique, 0x10000125, 8) | exact |
| 59 | 0x343134 | (unique, 0x1000011d, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000011d, 8) | (register, 0x4048, 8) | inferred |
| 60 | 0x343134 | (unique, 0x10000125, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000125, 8) | (register, 0x4050, 8) | inferred |
| 61 | 0x343138 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 62 | 0x343138 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 63 | 0x343138 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 64 | 0x34313c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 65 | 0x343140 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 66 | 0x343140 | (unique, 0x1000012d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000012d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 67 | 0x343140 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 68 | 0x343140 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 69 | 0x343140 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 70 | 0x343140 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 71 | 0x343140 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7c, 4) | inferred |
| 72 | 0x343140 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 73 | 0x343140 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x7c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x7c, 4) | inferred |
| 74 | 0x343140 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 75 | 0x343140 | (unique, 0x71b00, 1) = cast((unique, 0x1000012d, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000012d, 1) | inferred |
| 76 | 0x343144 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 77 | 0x343144 | if ((unique, 0x31300, 1)) goto (ram, 0x343138, 1) |  | (ram, 0x343138, 1), (unique, 0x31300, 1) | inferred |
| 78 | 0x343148 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x343148 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000115, 8), (const, 0x3e9, 8) | inferred |
| 80 | 0x34314c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 81 | 0x34314c | if ((unique, 0x31500, 1)) goto (ram, 0x343158, 1) |  | (ram, 0x343158, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x343150 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x343150 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x3f0, 8) | inferred |
| 84 | 0x343154 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x343154 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x89, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x89, 4) | inferred |
| 86 | 0x343154 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x89, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x89, 4) | inferred |
| 87 | 0x343158 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x343158 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 89 | 0x343158 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 90 | 0x343158 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000115, 8), (const, 0x3e8, 8) | inferred |
| 91 | 0x34315c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 92 | 0x34315c | if ((unique, 0x31300, 1)) goto (ram, 0x343168, 1) |  | (ram, 0x343168, 1), (unique, 0x31300, 1) | inferred |
| 93 | 0x343164 | (ram, 0x32a5a0, 8)((unique, 0x10000115, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000115, 8) | inferred |
| 94 | 0x343164 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x91, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x91, 4) | inferred |
| 95 | 0x343164 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x91, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x91, 4) | inferred |
| 96 | 0x343168 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x343168 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 98 | 0x343168 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 99 | 0x343168 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x418, 8) | inferred |
| 100 | 0x34316c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x34316c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x400, 8) | inferred |
| 102 | 0x343170 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 103 | 0x343178 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x343178 | if ((unique, 0x2000, 1)) goto (ram, 0x343184, 1) |  | (ram, 0x343184, 1), (unique, 0x2000, 1) | inferred |
| 105 | 0x343180 | (ram, 0x331790, 8)((unique, 0x10000115, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000115, 8) | inferred |
| 106 | 0x343180 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xab, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xab, 4) | inferred |
| 107 | 0x343180 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xab, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xab, 4) | inferred |
| 108 | 0x343184 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 109 | 0x343184 | (ram, 0xcc287c, 4) = phi((unique, 0x78c00, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (unique, 0x78c00, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 110 | 0x343188 | (ram, 0x31dfb0, 8)((const, 0x0, 1)) |  | (ram, 0x31dfb0, 8), (const, 0x0, 1) | inferred |
| 111 | 0x343188 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2d, 4) | inferred |
| 112 | 0x343188 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x2d, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x2d, 4) | inferred |
| 113 | 0x34318c | (register, 0x4000, 4) = (ram, 0x31c3e0, 8)() | (register, 0x4000, 4) | (ram, 0x31c3e0, 8) | inferred |
| 114 | 0x34318c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2f, 4) | inferred |
| 115 | 0x34318c | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x2f, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x2f, 4) | inferred |
| 116 | 0x343190 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 117 | 0x343190 | if ((unique, 0x31500, 1)) goto (ram, 0x34319c, 1) |  | (ram, 0x34319c, 1), (unique, 0x31500, 1) | inferred |
| 118 | 0x343194 | (ram, 0x326cd0, 8)() |  | (ram, 0x326cd0, 8) | inferred |
| 119 | 0x343194 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x33, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x33, 4) | inferred |
| 120 | 0x343194 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x33, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x33, 4) | inferred |
| 121 | 0x343198 | branch((ram, 0x3431a8, 1)) |  | (ram, 0x3431a8, 1) | inferred |
| 122 | 0x3431a4 | (ram, 0x324f70, 8)((const, 0x0, 8), (const, 0x1, 1)) |  | (ram, 0x324f70, 8), (const, 0x0, 8), (const, 0x1, 1) | inferred |
| 123 | 0x3431a4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x44, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x44, 4) | inferred |
| 124 | 0x3431a4 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x44, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x44, 4) | inferred |
| 125 | 0x3431a8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 126 | 0x3431a8 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 127 | 0x3431b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 128 | 0x3431b4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 129 | 0x3431b4 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 130 | 0x3431b4 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x3430b0\n0x3430c0"]
    BB1["Block 1\n0x3430c4\n0x3430c4"]
    BB2["Block 2\n0x3430c8\n0x3430e4"]
    BB3["Block 3\n0x3430f4\n0x34311c"]
    BB4["Block 4\n0x343120\n0x343124"]
    BB5["Block 5\n0x343128\n0x343134"]
    BB6["Block 6\n0x343138\n0x343140"]
    BB7["Block 7\n0x343140\n0x343140"]
    BB8["Block 8\n0x343140\n0x343144"]
    BB9["Block 9\n0x343148\n0x34314c"]
    BB10["Block 10\n0x343150\n0x343154"]
    BB11["Block 11\n0x343158\n0x34315c"]
    BB12["Block 12\n0x343160\n0x343164"]
    BB13["Block 13\n0x343168\n0x343178"]
    BB14["Block 14\n0x34317c\n0x343180"]
    BB15["Block 15\n0x3430e8\n0x3430f0"]
    BB16["Block 16\n0x343184\n0x343190"]
    BB17["Block 17\n0x34319c\n0x3431a4"]
    BB18["Block 18\n0x343194\n0x343198"]
    BB19["Block 19\n0x3431a8\n0x3431b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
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
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3430b0 | 0x3430c0 | 0 | 2 |
| 1 | 0x3430c4 | 0x3430c4 | 1 | 1 |
| 2 | 0x3430c8 | 0x3430e4 | 2 | 2 |
| 3 | 0x3430f4 | 0x34311c | 1 | 2 |
| 4 | 0x343120 | 0x343124 | 1 | 1 |
| 5 | 0x343128 | 0x343134 | 2 | 1 |
| 6 | 0x343138 | 0x343140 | 2 | 2 |
| 7 | 0x343140 | 0x343140 | 1 | 1 |
| 8 | 0x343140 | 0x343144 | 2 | 2 |
| 9 | 0x343148 | 0x34314c | 1 | 2 |
| 10 | 0x343150 | 0x343154 | 1 | 1 |
| 11 | 0x343158 | 0x34315c | 2 | 2 |
| 12 | 0x343160 | 0x343164 | 1 | 1 |
| 13 | 0x343168 | 0x343178 | 2 | 2 |
| 14 | 0x34317c | 0x343180 | 1 | 1 |
| 15 | 0x3430e8 | 0x3430f0 | 1 | 1 |
| 16 | 0x343184 | 0x343190 | 3 | 2 |
| 17 | 0x34319c | 0x3431a4 | 1 | 1 |
| 18 | 0x343194 | 0x343198 | 1 | 1 |
| 19 | 0x3431a8 | 0x3431b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x3430b0\n0x3430c3"]
    BB1["Block 1\n0x3430c4\n0x3430c7"]
    BB2["Block 2\n0x3430c8\n0x3430e7"]
    BB3["Block 3\n0x3430e8\n0x3430f3"]
    BB4["Block 4\n0x3430f4\n0x34311f"]
    BB5["Block 5\n0x343120\n0x343127"]
    BB6["Block 6\n0x343128\n0x343137"]
    BB7["Block 7\n0x343138\n0x343147"]
    BB8["Block 8\n0x343148\n0x34314f"]
    BB9["Block 9\n0x343150\n0x343157"]
    BB10["Block 10\n0x343158\n0x34315f"]
    BB11["Block 11\n0x343160\n0x343167"]
    BB12["Block 12\n0x343168\n0x34317b"]
    BB13["Block 13\n0x34317c\n0x343183"]
    BB14["Block 14\n0x343184\n0x343193"]
    BB15["Block 15\n0x343194\n0x34319b"]
    BB16["Block 16\n0x34319c\n0x3431a7"]
    BB17["Block 17\n0x3431a8\n0x3431b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB14
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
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
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3430b0 | 0x3430c3 | 5 |
| 1 | 0x3430c4 | 0x3430c7 | 1 |
| 2 | 0x3430c8 | 0x3430e7 | 8 |
| 3 | 0x3430e8 | 0x3430f3 | 3 |
| 4 | 0x3430f4 | 0x34311f | 11 |
| 5 | 0x343120 | 0x343127 | 2 |
| 6 | 0x343128 | 0x343137 | 4 |
| 7 | 0x343138 | 0x343147 | 4 |
| 8 | 0x343148 | 0x34314f | 2 |
| 9 | 0x343150 | 0x343157 | 2 |
| 10 | 0x343158 | 0x34315f | 2 |
| 11 | 0x343160 | 0x343167 | 2 |
| 12 | 0x343168 | 0x34317b | 5 |
| 13 | 0x34317c | 0x343183 | 2 |
| 14 | 0x343184 | 0x343193 | 4 |
| 15 | 0x343194 | 0x34319b | 2 |
| 16 | 0x34319c | 0x3431a7 | 3 |
| 17 | 0x3431a8 | 0x3431b7 | 4 |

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
| 13 | 14 |
| 2 | 15 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | void * |
| parameter | dev | void * |
| parameter | in | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c3e0, 8) |
| call_arg | callee: (ram, 0x31cfb0, 8) |
| call_arg | callee: (ram, 0x32aa10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000ed, 8) |
| global_write | addr: (unique, 0x100000f5, 8) |
| global_write | addr: (unique, 0x100000fd, 8) |
| global_write | addr: (unique, 0x10000105, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| call_arg | callee: (ram, 0x31dfb0, 8) |
| call_arg | callee: (ram, 0x31c3e0, 8) |
| call_arg | callee: (ram, 0x326cd0, 8) |
| call_arg | callee: (ram, 0x324f70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLRasterShowRaster["_rwOpenGLRasterShowRaster"]
    emu_IsAltRenderTarget_callee["emu_IsAltRenderTarget"]
    _rwOpenGLRasterShowRaster -->|"call"| emu_IsAltRenderTarget_callee
    emu_SwapAltRenderTarget_callee["emu_SwapAltRenderTarget"]
    _rwOpenGLRasterShowRaster -->|"call"| emu_SwapAltRenderTarget_callee
    Finish_callee["Finish"]
    _rwOpenGLRasterShowRaster -->|"call"| Finish_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    _rwOpenGLRasterShowRaster -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    _rwOpenGLRasterShowRaster -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLRasterShowRaster -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    _rwOpenGLRasterShowRaster -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    _rwOpenGLRasterShowRaster -->|"call"| Process_callee
    Flush_callee["Flush"]
    _rwOpenGLRasterShowRaster -->|"call"| Flush_callee
    emu_ArraysProcessQueue_callee["emu_ArraysProcessQueue"]
    _rwOpenGLRasterShowRaster -->|"call"| emu_ArraysProcessQueue_callee
    emu_IsAltRenderTarget_callee["emu_IsAltRenderTarget"]
    _rwOpenGLRasterShowRaster -->|"call"| emu_IsAltRenderTarget_callee
    emu_BindAltRenderTarget_callee["emu_BindAltRenderTarget"]
    _rwOpenGLRasterShowRaster -->|"call"| emu_BindAltRenderTarget_callee
    Select_callee["Select"]
    _rwOpenGLRasterShowRaster -->|"call"| Select_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_IsAltRenderTarget` | `—` | `0x31c3e0` | `0x3430bc` | No | Yes | emu_IsAltRenderTarget |
| `emu_SwapAltRenderTarget` | `—` | `0x31cfb0` | `0x3430c4` | No | Yes | emu_SwapAltRenderTarget |
| `Finish` | `RenderQueue` | `0x32aa10` | `0x3430d4` | No | Yes | Finish |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x343124` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x343140` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x343140` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x343154` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x343164` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x343180` | No | Yes | Flush |
| `emu_ArraysProcessQueue` | `—` | `0x31dfb0` | `0x343188` | No | Yes | emu_ArraysProcessQueue |
| `emu_IsAltRenderTarget` | `—` | `0x31c3e0` | `0x34318c` | No | Yes | emu_IsAltRenderTarget |
| `emu_BindAltRenderTarget` | `—` | `0x326cd0` | `0x343194` | No | Yes | emu_BindAltRenderTarget |
| `Select` | `RQRenderTarget` | `0x324f70` | `0x3431a4` | No | Yes | Select |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x921f58` | — | — | DATA | No | Yes |
| `0x8670b0` | — | — | INDIRECTION | No | Yes |
| `0x888c20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwOpenGLRasterShowRaster | — | WRITE | Yes | Yes |
