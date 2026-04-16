# Function: `emu_glReadPixels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x347e98` |
| **Signature** | `void emu_glReadPixels(GLint x, GLint y, GLsizei width, GLsizei height, GLenum format, GLenum type, GLvoid * pixels)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x347e98` .. `0x347fff` |

## Function Metadata

**Comment:**

EmuBufferReading.cpp:11
DWARF DIE: 35e54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x347e98
 * Signature: void emu_glReadPixels(GLint x, GLint y, GLsizei width, GLsizei height, GLenum format, GLenum type, GLvoid * pixels)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_IsAltDrawing @ 0x31a330 | (global)
 * CALLEE: emu_FlushAltRenderTarget @ 0x3265d0 | (global)
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * TYPE: typedef GLint int | typedef GLint int
 * TYPE: typedef GLsizei int | typedef GLsizei int
 * TYPE: char * | char
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: GLvoid * | GLvoid
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: bool | bool
 */

/* EmuBufferReading.cpp:11
   DWARF DIE: 35e54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glReadPixels(GLint x,GLint y,GLsizei width,GLsizei height,GLenum format,GLenum type,
                     GLvoid *pixels)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  GLboolean GVar5;
  char *pcVar6;
  
  GVar5 = emu_IsAltDrawing();
  if (GVar5 != '\0') {
    emu_FlushAltRenderTarget();
  }
  RenderQueue::Flush(renderQueue);
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar6 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqReadPixels;
  pcVar6[0] = '-';
  pcVar6[1] = '\0';
  pcVar6[2] = '\0';
  pcVar6[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(GLint *)renderQueue->mainWorkPointer = x;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_2
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(GLint *)renderQueue->mainWorkPointer = y;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_3
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(GLsizei *)renderQueue->mainWorkPointer = width;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_4
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(GLsizei *)renderQueue->mainWorkPointer = height;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_5
                       Unresolved local var: void * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(GLvoid **)renderQueue->mainWorkPointer = pixels;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 8;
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
  RenderQueue::Flush(renderQueue);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x347ec0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a330, 8)` | Direct function call |
| 1 | `0x347ec0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x347ec8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x347ec8` | **CBRANCH** | `` | `(ram, 0x347ed0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x347ecc` | **CALL** | `` | `(ram, 0x3265d0, 8)` | Direct function call |
| 5 | `0x347ecc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x347ed0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x347edc` | **CALL** | `` | `(ram, 0x331790, 8), (ram, 0x99a238, 8)` | Direct function call |
| 8 | `0x347edc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x347edc` | **COPY** | `(unique, 0x10000166, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 10 | `0x347ee8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x347ee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x347eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2d, 4)` | Store value to memory address |
| 13 | `0x347eec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x347eec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x347ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x2d, 1)` | Store value to memory address |
| 16 | `0x347ef0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x347ef0` | **PTRADD** | `(unique, 0x10000146, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x347ef0` | **PTRADD** | `(unique, 0x1000014e, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x347ef0` | **PTRADD** | `(unique, 0x10000156, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x347ef0` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x347ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x347ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000156, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x347ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x347ef4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x347ef4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000166, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x347ef8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x347efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 28 | `0x347efc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x347efc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000166, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x347efc` | **COPY** | `(unique, 0x1000016e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 31 | `0x347f04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x347f04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x347f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8), (register, 0x4000, 4)` | Store value to memory address |
| 34 | `0x347f08` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x347f08` | **CAST** | `(unique, 0x1000019e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 36 | `0x347f0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x347f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x347f10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x347f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 40 | `0x347f14` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x347f14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x347f14` | **COPY** | `(unique, 0x10000176, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 43 | `0x347f1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x347f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x347f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8), (register, 0x4008, 4)` | Store value to memory address |
| 46 | `0x347f20` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x347f20` | **CAST** | `(unique, 0x100001a6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 48 | `0x347f24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x347f24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000176, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x347f28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x347f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 52 | `0x347f2c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x347f2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000176, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x347f2c` | **COPY** | `(unique, 0x1000017e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 55 | `0x347f34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x347f34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x347f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (register, 0x4010, 4)` | Store value to memory address |
| 58 | `0x347f38` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x347f38` | **CAST** | `(unique, 0x100001ae, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 60 | `0x347f3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x347f3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x347f40` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x347f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 64 | `0x347f44` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x347f44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x347f44` | **COPY** | `(unique, 0x10000186, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 67 | `0x347f4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x347f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x347f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8), (register, 0x4018, 4)` | Store value to memory address |
| 70 | `0x347f50` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x347f50` | **CAST** | `(unique, 0x100001b6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 72 | `0x347f54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x347f54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000186, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x347f58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x347f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 76 | `0x347f5c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x347f5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000186, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x347f5c` | **COPY** | `(unique, 0x1000018e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 79 | `0x347f64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x347f64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x347f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001be, 8), (register, 0x4030, 8)` | Store value to memory address |
| 82 | `0x347f68` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x347f68` | **CAST** | `(unique, 0x100001be, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 84 | `0x347f6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x347f6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x347f70` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x347f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 88 | `0x347f74` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x347f74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x347f74` | **COPY** | `(unique, 0x10000196, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 91 | `0x347f7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x347f7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x347f80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 94 | `0x347f80` | **CBRANCH** | `` | `(ram, 0x347f8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x347f84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x347f84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x347f88` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 98 | `0x347f88` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x347f8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x347f8c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x347f8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000196, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x347f90` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x347f90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000196, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x347f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000196, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x347f98` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100001c6, 8), (unique, 0x100001ce, 8)` | Integer subtraction |
| 106 | `0x347f98` | **CAST** | `(unique, 0x100001c6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 107 | `0x347f98` | **CAST** | `(unique, 0x100001ce, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 108 | `0x347f9c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 109 | `0x347f9c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x347fa0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x347fa4` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 112 | `0x347fa4` | **CALLOTHER** | `(unique, 0x100001d6, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 113 | `0x347fa4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x347fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 115 | `0x347fa4` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 116 | `0x347fa4` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x347fa4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x347fa4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x347fa4` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100001d6, 1)` | Type cast without changing bit representation |
| 120 | `0x347fa8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 121 | `0x347fa8` | **CBRANCH** | `` | `(ram, 0x347f9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 122 | `0x347fac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x347fac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000196, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x347fb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 125 | `0x347fb0` | **CBRANCH** | `` | `(ram, 0x347fbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 126 | `0x347fb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x347fb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000196, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x347fb8` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 129 | `0x347fb8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x347fbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x347fbc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x347fbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000196, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x347fc0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 134 | `0x347fc0` | **CBRANCH** | `` | `(ram, 0x347fcc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 135 | `0x347fc8` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000196, 8)` | Direct function call |
| 136 | `0x347fc8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x347fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x347fcc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x347fcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000196, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x347fd0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x347fd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000196, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x347fd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x347fdc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 144 | `0x347fdc` | **CBRANCH** | `` | `(ram, 0x347fe8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 145 | `0x347fe4` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000196, 8)` | Direct function call |
| 146 | `0x347fe4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x347fe8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x347ffc` | **CALL** | `` | `(ram, 0x331790, 8), (ram, 0x99a238, 8)` | Direct function call |
| 149 | `0x347ffc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 150 | `0x347ffc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x347ffc` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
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
| x | (register, 0x4000, 4) | ? | — | 76 | 76 | 0 |
| y | (register, 0x4008, 4) | ? | — | 93 | 93 | 0 |
| width | (register, 0x4010, 4) | ? | — | 110 | 110 | 0 |
| height | (register, 0x4018, 4) | ? | — | 127 | 127 | 0 |
| pcVar6 | (register, 0x4048, 8) | ? | — | 55 | 765 | 710 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 170 | 782 | 612 |
| GVar5 | (register, 0x4000, 1) | ? | — | 37 | 40 | 3 |
| format | (register, 0x4020, 4) | ? | — | — | — | — |
| type | (register, 0x4028, 4) | ? | — | — | — | — |
| pixels | (register, 0x4030, 8) | ? | — | 144 | 144 | 0 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 194 | 297 | 103 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 187 | 297 | 110 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 192 | 297 | 105 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 179 | 756 | 577 |
| pRVar4 | (unique, 0x10000166, 8) | ? | — | 735 | 769 | 34 |
| pRVar4 | (unique, 0x1000016e, 8) | ? | — | 738 | 770 | 32 |
| pRVar4 | (unique, 0x10000176, 8) | ? | — | 741 | 771 | 30 |
| pRVar4 | (unique, 0x1000017e, 8) | ? | — | 744 | 772 | 28 |
| pRVar4 | (unique, 0x10000186, 8) | ? | — | 747 | 773 | 26 |
| pRVar4 | (unique, 0x1000018e, 8) | ? | — | 750 | 774 | 24 |
| pRVar4 | (unique, 0x10000196, 8) | ? | — | 212 | 775 | 563 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 190 | 783 | 593 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef GLint int | 1 |
| y | typedef GLint int | 1 |
| width | typedef GLsizei int | 1 |
| height | typedef GLsizei int | 1 |
| format | typedef GLenum uint | 1 |
| type | typedef GLenum uint | 1 |
| pixels | GLvoid * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x347fa4 | INT_NOTEQUAL@0x347fa8 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 55

## Decompiler AST

Nodes: 320 | Edges: 319

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x347e98 | — |
| block_1 | BlockNode | B1 | 0x347ecc | — |
| block_2 | BlockNode | B2 | 0x347ed0 | — |
| block_3 | BlockNode | B3 | 0x347f84 | — |
| block_4 | BlockNode | B4 | 0x347f8c | — |
| block_5 | BlockNode | B5 | 0x347f9c | — |
| block_6 | BlockNode | B6 | 0x347fa4 | — |
| block_7 | BlockNode | B7 | 0x347fa4 | — |
| block_8 | BlockNode | B8 | 0x347fac | — |
| block_9 | BlockNode | B9 | 0x347fb4 | — |
| block_10 | BlockNode | B10 | 0x347fbc | — |
| block_11 | BlockNode | B11 | 0x347fc4 | — |
| block_12 | BlockNode | B12 | 0x347fcc | — |
| block_13 | BlockNode | B13 | 0x347fe0 | — |
| block_14 | BlockNode | B14 | 0x347fe8 | — |
| stmt_0 | StmtNode | call | 0x347ec0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31a330, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x347ec0 | 1 |
| expr_3 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x25, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x347ec8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x347ec8 | 3 |
| expr_7 | ExprNode | None (ram, 0x347ed0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x347ecc | 4 |
| expr_9 | ExprNode | None (ram, 0x3265d0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x347ecc | 5 |
| expr_11 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x347ed0 | 6 |
| expr_13 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_14 | StmtNode | call | 0x347edc | 7 |
| expr_15 | ExprNode | None (ram, 0x331790, 8), (ram, 0x99a238, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x347edc | 8 |
| expr_17 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x347edc | 9 |
| expr_19 | ExprNode | (unique, 0x10000166, 8) (ram, 0x99a238, 8) | — | — |
| stmt_20 | StmtNode | load | 0x347ee8 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x347ee8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_24 | StmtNode | store | 0x347eec | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x347eec | 13 |
| expr_27 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x347eec | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_30 | StmtNode | store | 0x347ef0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x2d, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x347ef0 | 16 |
| expr_33 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x347ef0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000146, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x347ef0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x347ef0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000156, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x347ef0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | store | 0x347ef0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | store | 0x347ef0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000156, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x347ef0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | load | 0x347ef4 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x347ef4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000166, 8), (const, 0x420, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x347ef8 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | store | 0x347efc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x347efc | 28 |
| expr_57 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x347efc | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000166, 8), (const, 0x420, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x347efc | 30 |
| expr_61 | ExprNode | (unique, 0x1000016e, 8) (ram, 0x99a238, 8) | — | — |
| stmt_62 | StmtNode | load | 0x347f04 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x347f04 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_66 | StmtNode | store | 0x347f08 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019e, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x347f08 | 34 |
| expr_69 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x347f08 | 35 |
| expr_71 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4048, 8) | — | — |
| stmt_72 | StmtNode | load | 0x347f0c | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x347f0c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016e, 8), (const, 0x420, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x347f10 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | store | 0x347f14 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x347f14 | 40 |
| expr_81 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x57, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x347f14 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016e, 8), (const, 0x420, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x347f14 | 42 |
| expr_85 | ExprNode | (unique, 0x10000176, 8) (ram, 0x99a238, 8) | — | — |
| stmt_86 | StmtNode | load | 0x347f1c | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x347f1c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_90 | StmtNode | store | 0x347f20 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a6, 8), (register, 0x4008, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x347f20 | 46 |
| expr_93 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x347f20 | 47 |
| expr_95 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4048, 8) | — | — |
| stmt_96 | StmtNode | load | 0x347f24 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x347f24 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000176, 8), (const, 0x420, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x347f28 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | store | 0x347f2c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x347f2c | 52 |
| expr_105 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x68, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x347f2c | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000176, 8), (const, 0x420, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x347f2c | 54 |
| expr_109 | ExprNode | (unique, 0x1000017e, 8) (ram, 0x99a238, 8) | — | — |
| stmt_110 | StmtNode | load | 0x347f34 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x347f34 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_114 | StmtNode | store | 0x347f38 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (register, 0x4010, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x347f38 | 58 |
| expr_117 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x347f38 | 59 |
| expr_119 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4048, 8) | — | — |
| stmt_120 | StmtNode | load | 0x347f3c | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x347f3c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017e, 8), (const, 0x420, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x347f40 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | store | 0x347f44 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x347f44 | 64 |
| expr_129 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x79, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x347f44 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017e, 8), (const, 0x420, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x347f44 | 66 |
| expr_133 | ExprNode | (unique, 0x10000186, 8) (ram, 0x99a238, 8) | — | — |
| stmt_134 | StmtNode | load | 0x347f4c | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x347f4c | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_138 | StmtNode | store | 0x347f50 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b6, 8), (register, 0x4018, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x347f50 | 70 |
| expr_141 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x347f50 | 71 |
| expr_143 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4048, 8) | — | — |
| stmt_144 | StmtNode | load | 0x347f54 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x347f54 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000186, 8), (const, 0x420, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x347f58 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | store | 0x347f5c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x347f5c | 76 |
| expr_153 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x347f5c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000186, 8), (const, 0x420, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x347f5c | 78 |
| expr_157 | ExprNode | (unique, 0x1000018e, 8) (ram, 0x99a238, 8) | — | — |
| stmt_158 | StmtNode | load | 0x347f64 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x347f64 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_162 | StmtNode | store | 0x347f68 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001be, 8), (register, 0x4030, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x347f68 | 82 |
| expr_165 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x90, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x347f68 | 83 |
| expr_167 | ExprNode | (unique, 0x100001be, 8) (register, 0x4048, 8) | — | — |
| stmt_168 | StmtNode | load | 0x347f6c | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x347f6c | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018e, 8), (const, 0x420, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x347f70 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | store | 0x347f74 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x347f74 | 88 |
| expr_177 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x9b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x347f74 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018e, 8), (const, 0x420, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x347f74 | 90 |
| expr_181 | ExprNode | (unique, 0x10000196, 8) (ram, 0x99a238, 8) | — | — |
| stmt_182 | StmtNode | load | 0x347f7c | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x347f7c | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x347f80 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x347f80 | 94 |
| expr_189 | ExprNode | None (ram, 0x347f8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | load | 0x347f84 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x347f84 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_194 | StmtNode | call | 0x347f88 | 97 |
| expr_195 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x347f88 | 98 |
| expr_197 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa6, 4) | — | — |
| stmt_198 | StmtNode | load | 0x347f8c | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x347f8c | 100 |
| expr_201 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x347f8c | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000196, 8), (const, 0x420, 8) | — | — |
| stmt_204 | StmtNode | load | 0x347f90 | 102 |
| expr_205 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x347f90 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000196, 8), (const, 0x418, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x347f94 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000196, 8), (const, 0x418, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x347f98 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 8) (unique, 0x100001c6, 8), (unique, 0x100001ce, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x347f98 | 106 |
| expr_213 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4048, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x347f98 | 107 |
| expr_215 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4050, 8) | — | — |
| stmt_216 | StmtNode | load | 0x347f9c | 108 |
| expr_217 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x347f9c | 109 |
| expr_219 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x347fa0 | 110 |
| expr_221 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_222 | StmtNode | assignment | 0x347fa4 | 111 |
| expr_223 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | call | 0x347fa4 | 112 |
| expr_225 | ExprNode | (unique, 0x100001d6, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x347fa4 | 113 |
| expr_227 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_228 | StmtNode | store | 0x347fa4 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_230 | StmtNode | call | 0x347fa4 | 115 |
| expr_231 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x347fa4 | 116 |
| expr_233 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x347fa4 | 117 |
| expr_235 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xbf, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x347fa4 | 118 |
| expr_237 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x347fa4 | 119 |
| expr_239 | ExprNode | (unique, 0x71b00, 1) (unique, 0x100001d6, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x347fa8 | 120 |
| expr_241 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x347fa8 | 121 |
| expr_243 | ExprNode | None (ram, 0x347f9c, 1), (unique, 0x31300, 1) | — | — |
| stmt_244 | StmtNode | load | 0x347fac | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x347fac | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000196, 8), (const, 0x3e9, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x347fb0 | 124 |
| expr_249 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x347fb0 | 125 |
| expr_251 | ExprNode | None (ram, 0x347fbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_252 | StmtNode | load | 0x347fb4 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x347fb4 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000196, 8), (const, 0x3f0, 8) | — | — |
| stmt_256 | StmtNode | call | 0x347fb8 | 128 |
| expr_257 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x347fb8 | 129 |
| expr_259 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xcc, 4) | — | — |
| stmt_260 | StmtNode | load | 0x347fbc | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x347fbc | 131 |
| expr_263 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x347fbc | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000196, 8), (const, 0x3e8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x347fc0 | 133 |
| expr_267 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x347fc0 | 134 |
| expr_269 | ExprNode | None (ram, 0x347fcc, 1), (unique, 0x31300, 1) | — | — |
| stmt_270 | StmtNode | call | 0x347fc8 | 135 |
| expr_271 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000196, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x347fc8 | 136 |
| expr_273 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd4, 4) | — | — |
| stmt_274 | StmtNode | load | 0x347fcc | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x347fcc | 138 |
| expr_277 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x347fcc | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000196, 8), (const, 0x418, 8) | — | — |
| stmt_280 | StmtNode | load | 0x347fd0 | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x347fd0 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000196, 8), (const, 0x400, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x347fd4 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x347fdc | 143 |
| expr_287 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x347fdc | 144 |
| expr_289 | ExprNode | None (ram, 0x347fe8, 1), (unique, 0x2000, 1) | — | — |
| stmt_290 | StmtNode | call | 0x347fe4 | 145 |
| expr_291 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000196, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x347fe4 | 146 |
| expr_293 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xee, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x347fe8 | 147 |
| expr_295 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_296 | StmtNode | call | 0x347ffc | 148 |
| expr_297 | ExprNode | None (ram, 0x331790, 8), (ram, 0x99a238, 8) | — | — |
| stmt_298 | StmtNode | return | 0x347ffc | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x347ffc | 150 |
| expr_301 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x10a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x347ffc | 151 |
| expr_303 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x347ec0 | (register, 0x4000, 1) = (ram, 0x31a330, 8)() | (register, 0x4000, 1) | (ram, 0x31a330, 8) | inferred |
| 1 | 0x347ec0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x25, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x25, 4) | inferred |
| 2 | 0x347ec8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 3 | 0x347ec8 | if ((unique, 0x31500, 1)) goto (ram, 0x347ed0, 1) |  | (ram, 0x347ed0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x347ecc | (ram, 0x3265d0, 8)() |  | (ram, 0x3265d0, 8) | inferred |
| 5 | 0x347ecc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2b, 4) | inferred |
| 6 | 0x347ed0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 7 | 0x347edc | (ram, 0x331790, 8)((ram, 0x99a238, 8)) |  | (ram, 0x331790, 8), (ram, 0x99a238, 8) | inferred |
| 8 | 0x347edc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x32, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x32, 4) | inferred |
| 9 | 0x347edc | (unique, 0x10000166, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000166, 8) | (ram, 0x99a238, 8) | inferred |
| 10 | 0x347ee8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x347ee8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 12 | 0x347eec | *((unique, 0xc000, 8)) = (const, 0x2d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2d, 4) | exact |
| 13 | 0x347eec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x39, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x39, 4) | inferred |
| 14 | 0x347eec | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 15 | 0x347ef0 | *((unique, 0x10000146, 8)) = (const, 0x2d, 1) |  | (const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x2d, 1) | exact |
| 16 | 0x347ef0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3b, 4) | inferred |
| 17 | 0x347ef0 | (unique, 0x10000146, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000146, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 18 | 0x347ef0 | (unique, 0x1000014e, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000014e, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 19 | 0x347ef0 | (unique, 0x10000156, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000156, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 20 | 0x347ef0 | (unique, 0x1000015e, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000015e, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 21 | 0x347ef0 | *((unique, 0x1000014e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x0, 1) | exact |
| 22 | 0x347ef0 | *((unique, 0x10000156, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000156, 8), (const, 0x0, 1) | exact |
| 23 | 0x347ef0 | *((unique, 0x1000015e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0x0, 1) | exact |
| 24 | 0x347ef4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x347ef4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000166, 8), (const, 0x420, 8) | inferred |
| 26 | 0x347ef8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 27 | 0x347efc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 28 | 0x347efc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x46, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x46, 4) | inferred |
| 29 | 0x347efc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000166, 8), (const, 0x420, 8) | inferred |
| 30 | 0x347efc | (unique, 0x1000016e, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000016e, 8) | (ram, 0x99a238, 8) | inferred |
| 31 | 0x347f04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x347f04 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 33 | 0x347f08 | *((unique, 0x1000019e, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019e, 8), (register, 0x4000, 4) | exact |
| 34 | 0x347f08 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4c, 4) | inferred |
| 35 | 0x347f08 | (unique, 0x1000019e, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000019e, 8) | (register, 0x4048, 8) | inferred |
| 36 | 0x347f0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x347f0c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016e, 8), (const, 0x420, 8) | inferred |
| 38 | 0x347f10 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 39 | 0x347f14 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 40 | 0x347f14 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x57, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x57, 4) | inferred |
| 41 | 0x347f14 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016e, 8), (const, 0x420, 8) | inferred |
| 42 | 0x347f14 | (unique, 0x10000176, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000176, 8) | (ram, 0x99a238, 8) | inferred |
| 43 | 0x347f1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x347f1c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 45 | 0x347f20 | *((unique, 0x100001a6, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a6, 8), (register, 0x4008, 4) | exact |
| 46 | 0x347f20 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5d, 4) | inferred |
| 47 | 0x347f20 | (unique, 0x100001a6, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001a6, 8) | (register, 0x4048, 8) | inferred |
| 48 | 0x347f24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x347f24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000176, 8), (const, 0x420, 8) | inferred |
| 50 | 0x347f28 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 51 | 0x347f2c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 52 | 0x347f2c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x68, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x68, 4) | inferred |
| 53 | 0x347f2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000176, 8), (const, 0x420, 8) | inferred |
| 54 | 0x347f2c | (unique, 0x1000017e, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000017e, 8) | (ram, 0x99a238, 8) | inferred |
| 55 | 0x347f34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x347f34 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 57 | 0x347f38 | *((unique, 0x100001ae, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (register, 0x4010, 4) | exact |
| 58 | 0x347f38 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6e, 4) | inferred |
| 59 | 0x347f38 | (unique, 0x100001ae, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001ae, 8) | (register, 0x4048, 8) | inferred |
| 60 | 0x347f3c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x347f3c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017e, 8), (const, 0x420, 8) | inferred |
| 62 | 0x347f40 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 63 | 0x347f44 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 64 | 0x347f44 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x79, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x79, 4) | inferred |
| 65 | 0x347f44 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017e, 8), (const, 0x420, 8) | inferred |
| 66 | 0x347f44 | (unique, 0x10000186, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000186, 8) | (ram, 0x99a238, 8) | inferred |
| 67 | 0x347f4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x347f4c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 69 | 0x347f50 | *((unique, 0x100001b6, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b6, 8), (register, 0x4018, 4) | exact |
| 70 | 0x347f50 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7f, 4) | inferred |
| 71 | 0x347f50 | (unique, 0x100001b6, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001b6, 8) | (register, 0x4048, 8) | inferred |
| 72 | 0x347f54 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x347f54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000186, 8), (const, 0x420, 8) | inferred |
| 74 | 0x347f58 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 75 | 0x347f5c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 76 | 0x347f5c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8a, 4) | inferred |
| 77 | 0x347f5c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000186, 8), (const, 0x420, 8) | inferred |
| 78 | 0x347f5c | (unique, 0x1000018e, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000018e, 8) | (ram, 0x99a238, 8) | inferred |
| 79 | 0x347f64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x347f64 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 81 | 0x347f68 | *((unique, 0x100001be, 8)) = (register, 0x4030, 8) |  | (const, 0x1b1, 4), (unique, 0x100001be, 8), (register, 0x4030, 8) | exact |
| 82 | 0x347f68 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x90, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x90, 4) | inferred |
| 83 | 0x347f68 | (unique, 0x100001be, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001be, 8) | (register, 0x4048, 8) | inferred |
| 84 | 0x347f6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x347f6c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018e, 8), (const, 0x420, 8) | inferred |
| 86 | 0x347f70 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 87 | 0x347f74 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 88 | 0x347f74 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x9b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x9b, 4) | inferred |
| 89 | 0x347f74 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018e, 8), (const, 0x420, 8) | inferred |
| 90 | 0x347f74 | (unique, 0x10000196, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000196, 8) | (ram, 0x99a238, 8) | inferred |
| 91 | 0x347f7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x347f7c | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 93 | 0x347f80 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 94 | 0x347f80 | if ((unique, 0x31500, 1)) goto (ram, 0x347f8c, 1) |  | (ram, 0x347f8c, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x347f84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x347f84 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 97 | 0x347f88 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x347f88 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa6, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa6, 4) | inferred |
| 99 | 0x347f8c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x347f8c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 101 | 0x347f8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000196, 8), (const, 0x420, 8) | inferred |
| 102 | 0x347f90 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x347f90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000196, 8), (const, 0x418, 8) | inferred |
| 104 | 0x347f94 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000196, 8), (const, 0x418, 8) | inferred |
| 105 | 0x347f98 | (register, 0x4048, 8) = (unique, 0x100001c6, 8) - (unique, 0x100001ce, 8) | (register, 0x4048, 8) | (unique, 0x100001c6, 8), (unique, 0x100001ce, 8) | exact |
| 106 | 0x347f98 | (unique, 0x100001c6, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001c6, 8) | (register, 0x4048, 8) | inferred |
| 107 | 0x347f98 | (unique, 0x100001ce, 8) = cast((register, 0x4050, 8)) | (unique, 0x100001ce, 8) | (register, 0x4050, 8) | inferred |
| 108 | 0x347f9c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 109 | 0x347f9c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 110 | 0x347fa0 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 111 | 0x347fa4 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 112 | 0x347fa4 | (unique, 0x100001d6, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001d6, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 113 | 0x347fa4 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 114 | 0x347fa4 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 115 | 0x347fa4 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 116 | 0x347fa4 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 117 | 0x347fa4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xbf, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xbf, 4) | inferred |
| 118 | 0x347fa4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 119 | 0x347fa4 | (unique, 0x71b00, 1) = cast((unique, 0x100001d6, 1)) | (unique, 0x71b00, 1) | (unique, 0x100001d6, 1) | inferred |
| 120 | 0x347fa8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 121 | 0x347fa8 | if ((unique, 0x31300, 1)) goto (ram, 0x347f9c, 1) |  | (ram, 0x347f9c, 1), (unique, 0x31300, 1) | inferred |
| 122 | 0x347fac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x347fac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000196, 8), (const, 0x3e9, 8) | inferred |
| 124 | 0x347fb0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 125 | 0x347fb0 | if ((unique, 0x31500, 1)) goto (ram, 0x347fbc, 1) |  | (ram, 0x347fbc, 1), (unique, 0x31500, 1) | inferred |
| 126 | 0x347fb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x347fb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000196, 8), (const, 0x3f0, 8) | inferred |
| 128 | 0x347fb8 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x347fb8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xcc, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xcc, 4) | inferred |
| 130 | 0x347fbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x347fbc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 132 | 0x347fbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000196, 8), (const, 0x3e8, 8) | inferred |
| 133 | 0x347fc0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 134 | 0x347fc0 | if ((unique, 0x31300, 1)) goto (ram, 0x347fcc, 1) |  | (ram, 0x347fcc, 1), (unique, 0x31300, 1) | inferred |
| 135 | 0x347fc8 | (ram, 0x32a5a0, 8)((unique, 0x10000196, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000196, 8) | inferred |
| 136 | 0x347fc8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd4, 4) | inferred |
| 137 | 0x347fcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x347fcc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 139 | 0x347fcc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000196, 8), (const, 0x418, 8) | inferred |
| 140 | 0x347fd0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x347fd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000196, 8), (const, 0x400, 8) | inferred |
| 142 | 0x347fd4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 143 | 0x347fdc | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 144 | 0x347fdc | if ((unique, 0x2000, 1)) goto (ram, 0x347fe8, 1) |  | (ram, 0x347fe8, 1), (unique, 0x2000, 1) | inferred |
| 145 | 0x347fe4 | (ram, 0x331790, 8)((unique, 0x10000196, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000196, 8) | inferred |
| 146 | 0x347fe4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xee, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xee, 4) | inferred |
| 147 | 0x347fe8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 148 | 0x347ffc | (ram, 0x331790, 8)((ram, 0x99a238, 8)) |  | (ram, 0x331790, 8), (ram, 0x99a238, 8) | inferred |
| 149 | 0x347ffc | return  |  | (const, 0x0, 8) | inferred |
| 150 | 0x347ffc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x10a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x10a, 4) | inferred |
| 151 | 0x347ffc | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x347e98\n0x347ec8"]
    BB1["Block 1\n0x347ecc\n0x347ecc"]
    BB2["Block 2\n0x347ed0\n0x347f80"]
    BB3["Block 3\n0x347f84\n0x347f88"]
    BB4["Block 4\n0x347f8c\n0x347f98"]
    BB5["Block 5\n0x347f9c\n0x347fa4"]
    BB6["Block 6\n0x347fa4\n0x347fa4"]
    BB7["Block 7\n0x347fa4\n0x347fa8"]
    BB8["Block 8\n0x347fac\n0x347fb0"]
    BB9["Block 9\n0x347fb4\n0x347fb8"]
    BB10["Block 10\n0x347fbc\n0x347fc0"]
    BB11["Block 11\n0x347fc4\n0x347fc8"]
    BB12["Block 12\n0x347fcc\n0x347fdc"]
    BB13["Block 13\n0x347fe0\n0x347fe4"]
    BB14["Block 14\n0x347fe8\n0x347ffc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x347e98 | 0x347ec8 | 0 | 2 |
| 1 | 0x347ecc | 0x347ecc | 1 | 1 |
| 2 | 0x347ed0 | 0x347f80 | 2 | 2 |
| 3 | 0x347f84 | 0x347f88 | 1 | 1 |
| 4 | 0x347f8c | 0x347f98 | 2 | 1 |
| 5 | 0x347f9c | 0x347fa4 | 2 | 2 |
| 6 | 0x347fa4 | 0x347fa4 | 1 | 1 |
| 7 | 0x347fa4 | 0x347fa8 | 2 | 2 |
| 8 | 0x347fac | 0x347fb0 | 1 | 2 |
| 9 | 0x347fb4 | 0x347fb8 | 1 | 1 |
| 10 | 0x347fbc | 0x347fc0 | 2 | 2 |
| 11 | 0x347fc4 | 0x347fc8 | 1 | 1 |
| 12 | 0x347fcc | 0x347fdc | 2 | 2 |
| 13 | 0x347fe0 | 0x347fe4 | 1 | 1 |
| 14 | 0x347fe8 | 0x347ffc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x347e98\n0x347ecb"]
    BB1["Block 1\n0x347ecc\n0x347ecf"]
    BB2["Block 2\n0x347ed0\n0x347f83"]
    BB3["Block 3\n0x347f84\n0x347f8b"]
    BB4["Block 4\n0x347f8c\n0x347f9b"]
    BB5["Block 5\n0x347f9c\n0x347fab"]
    BB6["Block 6\n0x347fac\n0x347fb3"]
    BB7["Block 7\n0x347fb4\n0x347fbb"]
    BB8["Block 8\n0x347fbc\n0x347fc3"]
    BB9["Block 9\n0x347fc4\n0x347fcb"]
    BB10["Block 10\n0x347fcc\n0x347fdf"]
    BB11["Block 11\n0x347fe0\n0x347fe7"]
    BB12["Block 12\n0x347fe8\n0x347fff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x347e98 | 0x347ecb | 13 |
| 1 | 0x347ecc | 0x347ecf | 1 |
| 2 | 0x347ed0 | 0x347f83 | 45 |
| 3 | 0x347f84 | 0x347f8b | 2 |
| 4 | 0x347f8c | 0x347f9b | 4 |
| 5 | 0x347f9c | 0x347fab | 4 |
| 6 | 0x347fac | 0x347fb3 | 2 |
| 7 | 0x347fb4 | 0x347fbb | 2 |
| 8 | 0x347fbc | 0x347fc3 | 2 |
| 9 | 0x347fc4 | 0x347fcb | 2 |
| 10 | 0x347fcc | 0x347fdf | 5 |
| 11 | 0x347fe0 | 0x347fe7 | 2 |
| 12 | 0x347fe8 | 0x347fff | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | typedef GLint int |
| parameter | y | typedef GLint int |
| parameter | width | typedef GLsizei int |
| parameter | height | typedef GLsizei int |
| parameter | format | typedef GLenum uint |
| parameter | type | typedef GLenum uint |
| parameter | pixels | GLvoid * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a330, 8) |
| call_arg | callee: (ram, 0x3265d0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000146, 8) |
| global_write | addr: (unique, 0x1000014e, 8) |
| global_write | addr: (unique, 0x10000156, 8) |
| global_write | addr: (unique, 0x1000015e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000019e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001a6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001b6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001be, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glReadPixels["emu_glReadPixels"]
    emu_glReadPixels_caller["emu_glReadPixels"]
    emu_glReadPixels_caller --> emu_glReadPixels
    emu_IsAltDrawing_callee["emu_IsAltDrawing"]
    emu_glReadPixels -->|"call"| emu_IsAltDrawing_callee
    emu_FlushAltRenderTarget_callee["emu_FlushAltRenderTarget"]
    emu_glReadPixels -->|"call"| emu_FlushAltRenderTarget_callee
    Flush_callee["Flush"]
    emu_glReadPixels -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_glReadPixels -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_glReadPixels -->|"call"| None_callee
    None_callee[""]
    emu_glReadPixels -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_glReadPixels -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_glReadPixels -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_glReadPixels -->|"call"| Flush_callee
    Flush_callee["Flush"]
    emu_glReadPixels -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glReadPixels` | `—` | `0x32b900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_IsAltDrawing` | `—` | `0x31a330` | `0x347ec0` | No | Yes | emu_IsAltDrawing |
| `emu_FlushAltRenderTarget` | `—` | `0x3265d0` | `0x347ecc` | No | Yes | emu_FlushAltRenderTarget |
| `Flush` | `RenderQueue` | `0x331790` | `0x347edc` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x347f88` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x347fa4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x347fa4` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x347fb8` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x347fc8` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x347fe4` | No | Yes | Flush |
| `Flush` | `RenderQueue` | `0x331790` | `0x347ffc` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946d30` | — | — | DATA | No | Yes |
| `0x32b90c` | emu_glReadPixels | — | COMPUTED_CALL | Yes | Yes |
| `0x8671e0` | — | — | INDIRECTION | No | Yes |
| `0x8890e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | emu_glReadPixels | — | WRITE | Yes | Yes |
