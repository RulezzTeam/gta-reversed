# Function: `Viewport`

> **Qualified Name:** `RQRenderTarget::Viewport`

| Property | Value |
| -------- | ----- |
| **Address** | `0x369728` |
| **Signature** | `void Viewport(int x, int y, uint width, uint height)` |
| **Return Type** | `void` |
| **Namespace** | `RQRenderTarget` |
| **Class** | `RQRenderTarget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x369728` .. `0x36983f` |

## Function Metadata

**Comment:**

RQTexture.cpp:211
DWARF DIE: c5729
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x369728
 * Qualified namespace: RQRenderTarget
 * Class / struct (namespace): RQRenderTarget
 * Signature: void Viewport(int x, int y, uint width, uint height)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: uint | uint
 */

/* RQTexture.cpp:211
   DWARF DIE: c5729
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQRenderTarget::Viewport(int x,int y,uint width,uint height)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar5 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqTargetViewport;
  pcVar5[0] = '\x1d';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_1
                       Unresolved local var: int send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(int *)renderQueue->mainWorkPointer = x;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_2
                       Unresolved local var: int send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(int *)renderQueue->mainWorkPointer = y;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_3
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(uint *)renderQueue->mainWorkPointer = width;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_4
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(uint *)renderQueue->mainWorkPointer = height;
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
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x369728` | **COPY** | `(unique, 0x10000129, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1 | `0x369744` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x369744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x369748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1d, 4)` | Store value to memory address |
| 4 | `0x369748` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x369748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36974c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x1d, 1)` | Store value to memory address |
| 7 | `0x36974c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x36974c` | **PTRADD** | `(unique, 0x10000109, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x36974c` | **PTRADD** | `(unique, 0x10000111, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x36974c` | **PTRADD** | `(unique, 0x10000119, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x36974c` | **PTRADD** | `(unique, 0x10000121, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x36974c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x36974c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x36974c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x369750` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x369750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000129, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x369754` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x369758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 19 | `0x369758` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x369758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000129, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x369758` | **COPY** | `(unique, 0x10000131, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 22 | `0x369760` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x369760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x369764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (register, 0x4000, 4)` | Store value to memory address |
| 25 | `0x369764` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x369764` | **CAST** | `(unique, 0x10000159, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 27 | `0x369768` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x369768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000131, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36976c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x369770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 31 | `0x369770` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x369770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000131, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x369770` | **COPY** | `(unique, 0x10000139, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 34 | `0x369778` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x369778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x36977c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000161, 8), (register, 0x4008, 4)` | Store value to memory address |
| 37 | `0x36977c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x36977c` | **CAST** | `(unique, 0x10000161, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 39 | `0x369780` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x369780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000139, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x369784` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x369788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 43 | `0x369788` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x369788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000139, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x369788` | **COPY** | `(unique, 0x10000141, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 46 | `0x369790` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x369790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x369794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (register, 0x4010, 4)` | Store value to memory address |
| 49 | `0x369794` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x369794` | **CAST** | `(unique, 0x10000169, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 51 | `0x369798` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x369798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000141, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x36979c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3697a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 55 | `0x3697a0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3697a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000141, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3697a0` | **COPY** | `(unique, 0x10000149, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 58 | `0x3697a8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x3697a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3697ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000171, 8), (register, 0x4018, 4)` | Store value to memory address |
| 61 | `0x3697ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3697ac` | **CAST** | `(unique, 0x10000171, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 63 | `0x3697b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x3697b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000149, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3697b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3697b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 67 | `0x3697b8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3697b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000149, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3697b8` | **COPY** | `(unique, 0x10000151, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 70 | `0x3697c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x3697c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3697c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x3697c4` | **CBRANCH** | `` | `(ram, 0x3697d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3697c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x3697c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3697cc` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 77 | `0x3697cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3697d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x3697d0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3697d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000151, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3697d4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x3697d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000151, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3697d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000151, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3697dc` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000179, 8), (unique, 0x10000181, 8)` | Integer subtraction |
| 85 | `0x3697dc` | **CAST** | `(unique, 0x10000179, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 86 | `0x3697dc` | **CAST** | `(unique, 0x10000181, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 87 | `0x3697e0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 88 | `0x3697e0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3697e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3697e8` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 91 | `0x3697e8` | **CALLOTHER** | `(unique, 0x10000189, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 92 | `0x3697e8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3697e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 94 | `0x3697e8` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 95 | `0x3697e8` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3697e8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3697e8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3697e8` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000189, 1)` | Type cast without changing bit representation |
| 99 | `0x3697ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x3697ec` | **CBRANCH** | `` | `(ram, 0x3697e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 101 | `0x3697f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 102 | `0x3697f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000151, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3697f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x3697f4` | **CBRANCH** | `` | `(ram, 0x369800, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3697f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x3697f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000151, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3697fc` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 108 | `0x3697fc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x369800` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x369800` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x369800` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000151, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x369804` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 113 | `0x369804` | **CBRANCH** | `` | `(ram, 0x369810, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 114 | `0x36980c` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000151, 8)` | Direct function call |
| 115 | `0x36980c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x369810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x369810` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x369810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000151, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x369814` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x369814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000151, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x369818` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x369820` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 123 | `0x369820` | **CBRANCH** | `` | `(ram, 0x369834, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 124 | `0x369830` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000151, 8)` | Direct function call |
| 125 | `0x369830` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 126 | `0x369830` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x369830` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 128 | `0x36983c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x36983c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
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
| bVar3 | (unique, 0x71b00, 1) | ? | — | 141 | 477 | 336 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 145 | 228 | 83 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 138 | 228 | 90 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 143 | 228 | 85 |
| x | (register, 0x4000, 4) | ? | — | 44 | 44 | 0 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 23 | 461 | 438 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 121 | 476 | 355 |
| y | (register, 0x4008, 4) | ? | — | 61 | 61 | 0 |
| pRVar4 | (unique, 0x10000129, 8) | ? | — | 434 | 465 | 31 |
| pRVar4 | (unique, 0x10000131, 8) | ? | — | 437 | 466 | 29 |
| pRVar4 | (unique, 0x10000139, 8) | ? | — | 440 | 467 | 27 |
| pRVar4 | (unique, 0x10000141, 8) | ? | — | 443 | 468 | 25 |
| pRVar4 | (unique, 0x10000149, 8) | ? | — | 446 | 469 | 23 |
| pRVar4 | (unique, 0x10000151, 8) | ? | — | 163 | 470 | 307 |
| width | (register, 0x4010, 4) | ? | — | 78 | 78 | 0 |
| height | (register, 0x4018, 4) | ? | — | 95 | 95 | 0 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 130 | 452 | 322 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | int | 1 |
| y | int | 1 |
| width | uint | 1 |
| height | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x3697e8 | INT_NOTEQUAL@0x3697ec |

### SSA Def-Use Graph

Nodes: 17 | Edges: 49

## Decompiler AST

Nodes: 274 | Edges: 273

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x369728 | — |
| block_1 | BlockNode | B1 | 0x3697c8 | — |
| block_2 | BlockNode | B2 | 0x3697d0 | — |
| block_3 | BlockNode | B3 | 0x3697e0 | — |
| block_4 | BlockNode | B4 | 0x3697e8 | — |
| block_5 | BlockNode | B5 | 0x3697e8 | — |
| block_6 | BlockNode | B6 | 0x3697f0 | — |
| block_7 | BlockNode | B7 | 0x3697f8 | — |
| block_8 | BlockNode | B8 | 0x369800 | — |
| block_9 | BlockNode | B9 | 0x369808 | — |
| block_10 | BlockNode | B10 | 0x369810 | — |
| block_11 | BlockNode | B11 | 0x369834 | — |
| block_12 | BlockNode | B12 | 0x369824 | — |
| stmt_0 | StmtNode | assignment | 0x369728 | 0 |
| expr_1 | ExprNode | (unique, 0x10000129, 8) (ram, 0x99a238, 8) | — | — |
| stmt_2 | StmtNode | load | 0x369744 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x369744 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_6 | StmtNode | store | 0x369748 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x369748 | 4 |
| expr_9 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x369748 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_12 | StmtNode | store | 0x36974c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x1d, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x36974c | 7 |
| expr_15 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36974c | 8 |
| expr_17 | ExprNode | (unique, 0x10000109, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36974c | 9 |
| expr_19 | ExprNode | (unique, 0x10000111, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36974c | 10 |
| expr_21 | ExprNode | (unique, 0x10000119, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36974c | 11 |
| expr_23 | ExprNode | (unique, 0x10000121, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | store | 0x36974c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | store | 0x36974c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x36974c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | load | 0x369750 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x369750 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000129, 8), (const, 0x420, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x369754 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | store | 0x369758 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x369758 | 19 |
| expr_39 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x26, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x369758 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000129, 8), (const, 0x420, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x369758 | 21 |
| expr_43 | ExprNode | (unique, 0x10000131, 8) (ram, 0x99a238, 8) | — | — |
| stmt_44 | StmtNode | load | 0x369760 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x369760 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_48 | StmtNode | store | 0x369764 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x369764 | 25 |
| expr_51 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x369764 | 26 |
| expr_53 | ExprNode | (unique, 0x10000159, 8) (register, 0x4050, 8) | — | — |
| stmt_54 | StmtNode | load | 0x369768 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x369768 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000131, 8), (const, 0x420, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x36976c | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | store | 0x369770 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x369770 | 31 |
| expr_63 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x37, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x369770 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000131, 8), (const, 0x420, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x369770 | 33 |
| expr_67 | ExprNode | (unique, 0x10000139, 8) (ram, 0x99a238, 8) | — | — |
| stmt_68 | StmtNode | load | 0x369778 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x369778 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_72 | StmtNode | store | 0x36977c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000161, 8), (register, 0x4008, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x36977c | 37 |
| expr_75 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x36977c | 38 |
| expr_77 | ExprNode | (unique, 0x10000161, 8) (register, 0x4050, 8) | — | — |
| stmt_78 | StmtNode | load | 0x369780 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x369780 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000139, 8), (const, 0x420, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x369784 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | store | 0x369788 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x369788 | 43 |
| expr_87 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x48, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x369788 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000139, 8), (const, 0x420, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x369788 | 45 |
| expr_91 | ExprNode | (unique, 0x10000141, 8) (ram, 0x99a238, 8) | — | — |
| stmt_92 | StmtNode | load | 0x369790 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x369790 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_96 | StmtNode | store | 0x369794 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000169, 8), (register, 0x4010, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x369794 | 49 |
| expr_99 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x369794 | 50 |
| expr_101 | ExprNode | (unique, 0x10000169, 8) (register, 0x4050, 8) | — | — |
| stmt_102 | StmtNode | load | 0x369798 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x369798 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000141, 8), (const, 0x420, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x36979c | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | store | 0x3697a0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3697a0 | 55 |
| expr_111 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x59, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3697a0 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000141, 8), (const, 0x420, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3697a0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000149, 8) (ram, 0x99a238, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3697a8 | 58 |
| expr_117 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3697a8 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_120 | StmtNode | store | 0x3697ac | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000171, 8), (register, 0x4018, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3697ac | 61 |
| expr_123 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3697ac | 62 |
| expr_125 | ExprNode | (unique, 0x10000171, 8) (register, 0x4050, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3697b0 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3697b0 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000149, 8), (const, 0x420, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3697b4 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | store | 0x3697b8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3697b8 | 67 |
| expr_135 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3697b8 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000149, 8), (const, 0x420, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3697b8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000151, 8) (ram, 0x99a238, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3697c0 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3697c0 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3697c4 | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x3697c4 | 73 |
| expr_147 | ExprNode | None (ram, 0x3697d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | load | 0x3697c8 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3697c8 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_152 | StmtNode | call | 0x3697cc | 76 |
| expr_153 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3697cc | 77 |
| expr_155 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x75, 4) | — | — |
| stmt_156 | StmtNode | load | 0x3697d0 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3697d0 | 79 |
| expr_159 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3697d0 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000151, 8), (const, 0x420, 8) | — | — |
| stmt_162 | StmtNode | load | 0x3697d4 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3697d4 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000151, 8), (const, 0x418, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3697d8 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000151, 8), (const, 0x418, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3697dc | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (unique, 0x10000179, 8), (unique, 0x10000181, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3697dc | 85 |
| expr_171 | ExprNode | (unique, 0x10000179, 8) (register, 0x4048, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3697dc | 86 |
| expr_173 | ExprNode | (unique, 0x10000181, 8) (register, 0x4050, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3697e0 | 87 |
| expr_175 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3697e0 | 88 |
| expr_177 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3697e4 | 89 |
| expr_179 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_180 | StmtNode | assignment | 0x3697e8 | 90 |
| expr_181 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | call | 0x3697e8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000189, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x3697e8 | 92 |
| expr_185 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_186 | StmtNode | store | 0x3697e8 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_188 | StmtNode | call | 0x3697e8 | 94 |
| expr_189 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3697e8 | 95 |
| expr_191 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3697e8 | 96 |
| expr_193 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3697e8 | 97 |
| expr_195 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3697e8 | 98 |
| expr_197 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000189, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3697ec | 99 |
| expr_199 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x3697ec | 100 |
| expr_201 | ExprNode | None (ram, 0x3697e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_202 | StmtNode | load | 0x3697f0 | 101 |
| expr_203 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3697f0 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000151, 8), (const, 0x3e9, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3697f4 | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x3697f4 | 104 |
| expr_209 | ExprNode | None (ram, 0x369800, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | load | 0x3697f8 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3697f8 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000151, 8), (const, 0x3f0, 8) | — | — |
| stmt_214 | StmtNode | call | 0x3697fc | 107 |
| expr_215 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3697fc | 108 |
| expr_217 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x9b, 4) | — | — |
| stmt_218 | StmtNode | load | 0x369800 | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x369800 | 110 |
| expr_221 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x369800 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000151, 8), (const, 0x3e8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x369804 | 112 |
| expr_225 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x369804 | 113 |
| expr_227 | ExprNode | None (ram, 0x369810, 1), (unique, 0x31300, 1) | — | — |
| stmt_228 | StmtNode | call | 0x36980c | 114 |
| expr_229 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000151, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x36980c | 115 |
| expr_231 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa3, 4) | — | — |
| stmt_232 | StmtNode | load | 0x369810 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x369810 | 117 |
| expr_235 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x369810 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000151, 8), (const, 0x418, 8) | — | — |
| stmt_238 | StmtNode | load | 0x369814 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x369814 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000151, 8), (const, 0x400, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x369818 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x369820 | 122 |
| expr_245 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x369820 | 123 |
| expr_247 | ExprNode | None (ram, 0x369834, 1), (unique, 0x2000, 1) | — | — |
| stmt_248 | StmtNode | call | 0x369830 | 124 |
| expr_249 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000151, 8) | — | — |
| stmt_250 | StmtNode | return | 0x369830 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x369830 | 126 |
| expr_253 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xc5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x369830 | 127 |
| expr_255 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_256 | StmtNode | return | 0x36983c | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x36983c | 129 |
| expr_259 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x369728 | (unique, 0x10000129, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000129, 8) | (ram, 0x99a238, 8) | inferred |
| 1 | 0x369744 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x369744 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 3 | 0x369748 | *((unique, 0xc000, 8)) = (const, 0x1d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1d, 4) | exact |
| 4 | 0x369748 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x19, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x19, 4) | inferred |
| 5 | 0x369748 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 6 | 0x36974c | *((unique, 0x10000109, 8)) = (const, 0x1d, 1) |  | (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x1d, 1) | exact |
| 7 | 0x36974c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1b, 4) | inferred |
| 8 | 0x36974c | (unique, 0x10000109, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000109, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 9 | 0x36974c | (unique, 0x10000111, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000111, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 10 | 0x36974c | (unique, 0x10000119, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000119, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 11 | 0x36974c | (unique, 0x10000121, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000121, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 12 | 0x36974c | *((unique, 0x10000111, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x0, 1) | exact |
| 13 | 0x36974c | *((unique, 0x10000119, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 1) | exact |
| 14 | 0x36974c | *((unique, 0x10000121, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 1) | exact |
| 15 | 0x369750 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x369750 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000129, 8), (const, 0x420, 8) | inferred |
| 17 | 0x369754 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 18 | 0x369758 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 19 | 0x369758 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x26, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x26, 4) | inferred |
| 20 | 0x369758 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000129, 8), (const, 0x420, 8) | inferred |
| 21 | 0x369758 | (unique, 0x10000131, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000131, 8) | (ram, 0x99a238, 8) | inferred |
| 22 | 0x369760 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x369760 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 24 | 0x369764 | *((unique, 0x10000159, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (register, 0x4000, 4) | exact |
| 25 | 0x369764 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2c, 4) | inferred |
| 26 | 0x369764 | (unique, 0x10000159, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000159, 8) | (register, 0x4050, 8) | inferred |
| 27 | 0x369768 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x369768 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000131, 8), (const, 0x420, 8) | inferred |
| 29 | 0x36976c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 30 | 0x369770 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 31 | 0x369770 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x37, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x37, 4) | inferred |
| 32 | 0x369770 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000131, 8), (const, 0x420, 8) | inferred |
| 33 | 0x369770 | (unique, 0x10000139, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000139, 8) | (ram, 0x99a238, 8) | inferred |
| 34 | 0x369778 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x369778 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 36 | 0x36977c | *((unique, 0x10000161, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000161, 8), (register, 0x4008, 4) | exact |
| 37 | 0x36977c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3d, 4) | inferred |
| 38 | 0x36977c | (unique, 0x10000161, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000161, 8) | (register, 0x4050, 8) | inferred |
| 39 | 0x369780 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x369780 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000139, 8), (const, 0x420, 8) | inferred |
| 41 | 0x369784 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 42 | 0x369788 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 43 | 0x369788 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x48, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x48, 4) | inferred |
| 44 | 0x369788 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000139, 8), (const, 0x420, 8) | inferred |
| 45 | 0x369788 | (unique, 0x10000141, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000141, 8) | (ram, 0x99a238, 8) | inferred |
| 46 | 0x369790 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x369790 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 48 | 0x369794 | *((unique, 0x10000169, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (register, 0x4010, 4) | exact |
| 49 | 0x369794 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4e, 4) | inferred |
| 50 | 0x369794 | (unique, 0x10000169, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000169, 8) | (register, 0x4050, 8) | inferred |
| 51 | 0x369798 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x369798 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000141, 8), (const, 0x420, 8) | inferred |
| 53 | 0x36979c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3697a0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 55 | 0x3697a0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x59, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x59, 4) | inferred |
| 56 | 0x3697a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000141, 8), (const, 0x420, 8) | inferred |
| 57 | 0x3697a0 | (unique, 0x10000149, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000149, 8) | (ram, 0x99a238, 8) | inferred |
| 58 | 0x3697a8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x3697a8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 60 | 0x3697ac | *((unique, 0x10000171, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x10000171, 8), (register, 0x4018, 4) | exact |
| 61 | 0x3697ac | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5f, 4) | inferred |
| 62 | 0x3697ac | (unique, 0x10000171, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000171, 8) | (register, 0x4050, 8) | inferred |
| 63 | 0x3697b0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x3697b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000149, 8), (const, 0x420, 8) | inferred |
| 65 | 0x3697b4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 66 | 0x3697b8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 67 | 0x3697b8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6a, 4) | inferred |
| 68 | 0x3697b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000149, 8), (const, 0x420, 8) | inferred |
| 69 | 0x3697b8 | (unique, 0x10000151, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000151, 8) | (ram, 0x99a238, 8) | inferred |
| 70 | 0x3697c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x3697c0 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 72 | 0x3697c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 73 | 0x3697c4 | if ((unique, 0x31500, 1)) goto (ram, 0x3697d0, 1) |  | (ram, 0x3697d0, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x3697c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x3697c8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 76 | 0x3697cc | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x3697cc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x75, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x75, 4) | inferred |
| 78 | 0x3697d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x3697d0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 80 | 0x3697d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000151, 8), (const, 0x420, 8) | inferred |
| 81 | 0x3697d4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x3697d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000151, 8), (const, 0x418, 8) | inferred |
| 83 | 0x3697d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000151, 8), (const, 0x418, 8) | inferred |
| 84 | 0x3697dc | (register, 0x4048, 8) = (unique, 0x10000179, 8) - (unique, 0x10000181, 8) | (register, 0x4048, 8) | (unique, 0x10000179, 8), (unique, 0x10000181, 8) | exact |
| 85 | 0x3697dc | (unique, 0x10000179, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000179, 8) | (register, 0x4048, 8) | inferred |
| 86 | 0x3697dc | (unique, 0x10000181, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000181, 8) | (register, 0x4050, 8) | inferred |
| 87 | 0x3697e0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 88 | 0x3697e0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 89 | 0x3697e4 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 90 | 0x3697e8 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 91 | 0x3697e8 | (unique, 0x10000189, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000189, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 92 | 0x3697e8 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 93 | 0x3697e8 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 94 | 0x3697e8 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 95 | 0x3697e8 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 96 | 0x3697e8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8e, 4) | inferred |
| 97 | 0x3697e8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 98 | 0x3697e8 | (unique, 0x71b00, 1) = cast((unique, 0x10000189, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000189, 1) | inferred |
| 99 | 0x3697ec | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 100 | 0x3697ec | if ((unique, 0x31300, 1)) goto (ram, 0x3697e0, 1) |  | (ram, 0x3697e0, 1), (unique, 0x31300, 1) | inferred |
| 101 | 0x3697f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 102 | 0x3697f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000151, 8), (const, 0x3e9, 8) | inferred |
| 103 | 0x3697f4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 104 | 0x3697f4 | if ((unique, 0x31500, 1)) goto (ram, 0x369800, 1) |  | (ram, 0x369800, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x3697f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x3697f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000151, 8), (const, 0x3f0, 8) | inferred |
| 107 | 0x3697fc | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x3697fc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x9b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x9b, 4) | inferred |
| 109 | 0x369800 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x369800 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 111 | 0x369800 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000151, 8), (const, 0x3e8, 8) | inferred |
| 112 | 0x369804 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 113 | 0x369804 | if ((unique, 0x31300, 1)) goto (ram, 0x369810, 1) |  | (ram, 0x369810, 1), (unique, 0x31300, 1) | inferred |
| 114 | 0x36980c | (ram, 0x32a5a0, 8)((unique, 0x10000151, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000151, 8) | inferred |
| 115 | 0x36980c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa3, 4) | inferred |
| 116 | 0x369810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x369810 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 118 | 0x369810 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000151, 8), (const, 0x418, 8) | inferred |
| 119 | 0x369814 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x369814 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000151, 8), (const, 0x400, 8) | inferred |
| 121 | 0x369818 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 122 | 0x369820 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 123 | 0x369820 | if ((unique, 0x2000, 1)) goto (ram, 0x369834, 1) |  | (ram, 0x369834, 1), (unique, 0x2000, 1) | inferred |
| 124 | 0x369830 | (ram, 0x331790, 8)((unique, 0x10000151, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000151, 8) | inferred |
| 125 | 0x369830 | return  |  | (const, 0x0, 8) | inferred |
| 126 | 0x369830 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc5, 4) | inferred |
| 127 | 0x369830 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 128 | 0x36983c | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x36983c | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x369728\n0x3697c4"]
    BB1["Block 1\n0x3697c8\n0x3697cc"]
    BB2["Block 2\n0x3697d0\n0x3697dc"]
    BB3["Block 3\n0x3697e0\n0x3697e8"]
    BB4["Block 4\n0x3697e8\n0x3697e8"]
    BB5["Block 5\n0x3697e8\n0x3697ec"]
    BB6["Block 6\n0x3697f0\n0x3697f4"]
    BB7["Block 7\n0x3697f8\n0x3697fc"]
    BB8["Block 8\n0x369800\n0x369804"]
    BB9["Block 9\n0x369808\n0x36980c"]
    BB10["Block 10\n0x369810\n0x369820"]
    BB11["Block 11\n0x369834\n0x36983c"]
    BB12["Block 12\n0x369824\n0x369830"]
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
| 0 | 0x369728 | 0x3697c4 | 0 | 2 |
| 1 | 0x3697c8 | 0x3697cc | 1 | 1 |
| 2 | 0x3697d0 | 0x3697dc | 2 | 1 |
| 3 | 0x3697e0 | 0x3697e8 | 2 | 2 |
| 4 | 0x3697e8 | 0x3697e8 | 1 | 1 |
| 5 | 0x3697e8 | 0x3697ec | 2 | 2 |
| 6 | 0x3697f0 | 0x3697f4 | 1 | 2 |
| 7 | 0x3697f8 | 0x3697fc | 1 | 1 |
| 8 | 0x369800 | 0x369804 | 2 | 2 |
| 9 | 0x369808 | 0x36980c | 1 | 1 |
| 10 | 0x369810 | 0x369820 | 2 | 2 |
| 11 | 0x369834 | 0x36983c | 1 | 0 |
| 12 | 0x369824 | 0x369830 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x369728\n0x3697c7"]
    BB1["Block 1\n0x3697c8\n0x3697cf"]
    BB2["Block 2\n0x3697d0\n0x3697df"]
    BB3["Block 3\n0x3697e0\n0x3697ef"]
    BB4["Block 4\n0x3697f0\n0x3697f7"]
    BB5["Block 5\n0x3697f8\n0x3697ff"]
    BB6["Block 6\n0x369800\n0x369807"]
    BB7["Block 7\n0x369808\n0x36980f"]
    BB8["Block 8\n0x369810\n0x369823"]
    BB9["Block 9\n0x369824\n0x369833"]
    BB10["Block 10\n0x369834\n0x36983f"]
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
| 0 | 0x369728 | 0x3697c7 | 40 |
| 1 | 0x3697c8 | 0x3697cf | 2 |
| 2 | 0x3697d0 | 0x3697df | 4 |
| 3 | 0x3697e0 | 0x3697ef | 4 |
| 4 | 0x3697f0 | 0x3697f7 | 2 |
| 5 | 0x3697f8 | 0x3697ff | 2 |
| 6 | 0x369800 | 0x369807 | 2 |
| 7 | 0x369808 | 0x36980f | 2 |
| 8 | 0x369810 | 0x369823 | 5 |
| 9 | 0x369824 | 0x369833 | 4 |
| 10 | 0x369834 | 0x36983f | 3 |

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
| parameter | x | int |
| parameter | y | int |
| parameter | width | uint |
| parameter | height | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000109, 8) |
| global_write | addr: (unique, 0x10000111, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000161, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000169, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000171, 8) |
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
    Viewport["Viewport"]
    Viewport_caller["Viewport"]
    Viewport_caller --> Viewport
    OS_MutexObtain_callee["OS_MutexObtain"]
    Viewport -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    Viewport -->|"call"| None_callee
    None_callee[""]
    Viewport -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Viewport -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    Viewport -->|"call"| Process_callee
    Flush_callee["Flush"]
    Viewport -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Viewport` | `RQRenderTarget` | `0x31c6e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3697cc` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3697e8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3697e8` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3697fc` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x36980c` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x369830` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f420` | — | — | DATA | No | Yes |
| `0x31c6ec` | RQRenderTarget::Viewport | RQRenderTarget | COMPUTED_CALL | Yes | Yes |
| `0x8686c8` | — | — | INDIRECTION | No | Yes |
| `0x88e5c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RQRenderTarget::Viewport | RQRenderTarget | WRITE | Yes | Yes |

## Class Context: `RQRenderTarget`

```mermaid
classDiagram
    class RQRenderTarget {
        RQTexture * targetTexture
        RQTargetColorType colorType
        RQTargetDepthType depthType
        RQRenderTarget * sharedDepth
        Create()
        Viewport()
        Select()
        Clear()
        Delete()
    }
    note "No inheritance relations found"
```

