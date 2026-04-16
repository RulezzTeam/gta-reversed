# Function: `Clear`

> **Qualified Name:** `RQRenderTarget::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x369840` |
| **Signature** | `void Clear(uint flags, float * color, float depth, int stencil)` |
| **Return Type** | `void` |
| **Namespace** | `RQRenderTarget` |
| **Class** | `RQRenderTarget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x369840` .. `0x36996b` |

## Function Metadata

**Comment:**

RQTexture.cpp:220
DWARF DIE: c58b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x369840
 * Qualified namespace: RQRenderTarget
 * Class / struct (namespace): RQRenderTarget
 * Signature: void Clear(uint flags, float * color, float depth, int stencil)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: uint | uint
 * TYPE: char * * | char
 * TYPE: float * | float
 * TYPE: bool | bool
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 */

/* RQTexture.cpp:220
   DWARF DIE: c58b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQRenderTarget::Clear(uint flags,float *color,float depth,int stencil)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  undefined8 uVar6;
  
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar5 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqTargetClear;
  pcVar5[0] = '\x1e';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(uint *)renderQueue->mainWorkPointer = flags;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_2
                       Unresolved local var: RQVector send@[???] */
  uVar6 = *(undefined8 *)color;
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  pcVar5 = renderQueue->mainWorkPointer;
  *(undefined8 *)(pcVar5 + 8) = *(undefined8 *)(color + 2);
  *(undefined8 *)pcVar5 = uVar6;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 0x10;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_3
                       Unresolved local var: float send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(float *)renderQueue->mainWorkPointer = depth;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_4
                       Unresolved local var: int send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(int *)renderQueue->mainWorkPointer = stencil;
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
| 0 | `0x369840` | **COPY** | `(unique, 0x10000151, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1 | `0x369860` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x369860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x369864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1e, 4)` | Store value to memory address |
| 4 | `0x369864` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x369864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x369868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x1e, 1)` | Store value to memory address |
| 7 | `0x369868` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x369868` | **PTRADD** | `(unique, 0x10000131, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x369868` | **PTRADD** | `(unique, 0x10000139, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x369868` | **PTRADD** | `(unique, 0x10000141, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x369868` | **PTRADD** | `(unique, 0x10000149, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x369868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x369868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x369868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x36986c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x36986c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000151, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x369870` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x369874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 19 | `0x369874` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x369874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000151, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x369874` | **COPY** | `(unique, 0x10000159, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 22 | `0x36987c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x36987c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x369880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000181, 8), (register, 0x4000, 4)` | Store value to memory address |
| 25 | `0x369880` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x369880` | **CAST** | `(unique, 0x10000181, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 27 | `0x369884` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x369884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000159, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x369888` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x36988c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 31 | `0x36988c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x36988c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000159, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x36988c` | **COPY** | `(unique, 0x10000161, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 34 | `0x369890` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 35 | `0x369890` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000191, 8)` | Load value from memory address |
| 36 | `0x369890` | **PTRADD** | `(unique, 0x10000024, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x369890` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 38 | `0x369890` | **CAST** | `(unique, 0x10000191, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 39 | `0x36989c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x36989c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3698a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (register, 0x5028, 8)` | Store value to memory address |
| 42 | `0x3698a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8), (register, 0x5020, 8)` | Store value to memory address |
| 43 | `0x3698a0` | **PTRADD** | `(unique, 0x10000034, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3698a0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3698a0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3698a0` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 47 | `0x3698a0` | **CAST** | `(unique, 0x100001a1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 48 | `0x3698a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x3698a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000161, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3698a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3698ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 52 | `0x3698ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3698ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000161, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3698ac` | **COPY** | `(unique, 0x10000169, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 55 | `0x3698b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x3698b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3698b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8), (register, 0x5000, 4)` | Store value to memory address |
| 58 | `0x3698b8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3698b8` | **CAST** | `(unique, 0x100001a9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 60 | `0x3698bc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x3698bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000169, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3698c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3698c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 64 | `0x3698c4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3698c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000169, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3698c4` | **COPY** | `(unique, 0x10000171, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 67 | `0x3698cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x3698cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3698d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8), (register, 0x4010, 4)` | Store value to memory address |
| 70 | `0x3698d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3698d0` | **CAST** | `(unique, 0x100001b1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 72 | `0x3698d4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x3698d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000171, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3698d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3698dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 76 | `0x3698dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3698dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000171, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3698dc` | **COPY** | `(unique, 0x10000179, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 79 | `0x3698e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x3698e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3698e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x3698e8` | **CBRANCH** | `` | `(ram, 0x3698f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3698ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x3698ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3698f0` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 86 | `0x3698f0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3698f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x3698f4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3698f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000179, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3698f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x3698f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000179, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3698fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000179, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x369900` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100001b9, 8), (unique, 0x100001c1, 8)` | Integer subtraction |
| 94 | `0x369900` | **CAST** | `(unique, 0x100001b9, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 95 | `0x369900` | **CAST** | `(unique, 0x100001c1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 96 | `0x369904` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 97 | `0x369904` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x369908` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x36990c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 100 | `0x36990c` | **CALLOTHER** | `(unique, 0x100001c9, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 101 | `0x36990c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x36990c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 103 | `0x36990c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 104 | `0x36990c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x36990c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x36990c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x36990c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100001c9, 1)` | Type cast without changing bit representation |
| 108 | `0x369910` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x369910` | **CBRANCH** | `` | `(ram, 0x369904, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 110 | `0x369914` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x369914` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000179, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x369918` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 113 | `0x369918` | **CBRANCH** | `` | `(ram, 0x369924, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 114 | `0x36991c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x36991c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000179, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x369920` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 117 | `0x369920` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x369924` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x369924` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x369924` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000179, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x369928` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 122 | `0x369928` | **CBRANCH** | `` | `(ram, 0x369934, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 123 | `0x369930` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000179, 8)` | Direct function call |
| 124 | `0x369930` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x369934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x369934` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x369934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000179, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x369938` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x369938` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000179, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x36993c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x369944` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 132 | `0x369944` | **CBRANCH** | `` | `(ram, 0x36995c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 133 | `0x369958` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000179, 8)` | Direct function call |
| 134 | `0x369958` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 135 | `0x369958` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x369958` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 137 | `0x369968` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 138 | `0x369968` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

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
| flags | (register, 0x4000, 4) | ? | — | 46 | 46 | 0 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 138 | 519 | 381 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 153 | 255 | 102 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 146 | 255 | 109 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 151 | 255 | 104 |
| color | (register, 0x4008, 8) | ? | — | 505 | 540 | 35 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 149 | 547 | 398 |
| depth | (register, 0x5000, 4) | ? | — | 86 | 86 | 0 |
| pRVar4 | (unique, 0x10000151, 8) | ? | — | 500 | 532 | 32 |
| pRVar4 | (unique, 0x10000159, 8) | ? | — | 503 | 533 | 30 |
| pRVar4 | (unique, 0x10000161, 8) | ? | — | 507 | 534 | 27 |
| pRVar4 | (unique, 0x10000169, 8) | ? | — | 510 | 535 | 25 |
| pRVar4 | (unique, 0x10000171, 8) | ? | — | 513 | 536 | 23 |
| pRVar4 | (unique, 0x10000179, 8) | ? | — | 171 | 537 | 366 |
| stencil | (register, 0x4010, 4) | ? | — | 103 | 103 | 0 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 25 | 528 | 503 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 67 | 542 | 475 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 129 | 546 | 417 |
| uVar6 | (register, 0x5020, 8) | ? | — | 242 | 248 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | uint | 1 |
| color | float * | 1 |
| depth | float | 1 |
| stencil | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x36990c | INT_NOTEQUAL@0x369910 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 55

## Decompiler AST

Nodes: 292 | Edges: 291

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x369840 | — |
| block_1 | BlockNode | B1 | 0x3698ec | — |
| block_2 | BlockNode | B2 | 0x3698f4 | — |
| block_3 | BlockNode | B3 | 0x369904 | — |
| block_4 | BlockNode | B4 | 0x36990c | — |
| block_5 | BlockNode | B5 | 0x36990c | — |
| block_6 | BlockNode | B6 | 0x369914 | — |
| block_7 | BlockNode | B7 | 0x36991c | — |
| block_8 | BlockNode | B8 | 0x369924 | — |
| block_9 | BlockNode | B9 | 0x36992c | — |
| block_10 | BlockNode | B10 | 0x369934 | — |
| block_11 | BlockNode | B11 | 0x36995c | — |
| block_12 | BlockNode | B12 | 0x369948 | — |
| stmt_0 | StmtNode | assignment | 0x369840 | 0 |
| expr_1 | ExprNode | (unique, 0x10000151, 8) (ram, 0x99a238, 8) | — | — |
| stmt_2 | StmtNode | load | 0x369860 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x369860 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_6 | StmtNode | store | 0x369864 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x369864 | 4 |
| expr_9 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x369864 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_12 | StmtNode | store | 0x369868 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x1e, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x369868 | 7 |
| expr_15 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x369868 | 8 |
| expr_17 | ExprNode | (unique, 0x10000131, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x369868 | 9 |
| expr_19 | ExprNode | (unique, 0x10000139, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x369868 | 10 |
| expr_21 | ExprNode | (unique, 0x10000141, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x369868 | 11 |
| expr_23 | ExprNode | (unique, 0x10000149, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | store | 0x369868 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | store | 0x369868 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x369868 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | load | 0x36986c | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36986c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000151, 8), (const, 0x420, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x369870 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | store | 0x369874 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x369874 | 19 |
| expr_39 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x28, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x369874 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000151, 8), (const, 0x420, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x369874 | 21 |
| expr_43 | ExprNode | (unique, 0x10000159, 8) (ram, 0x99a238, 8) | — | — |
| stmt_44 | StmtNode | load | 0x36987c | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36987c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_48 | StmtNode | store | 0x369880 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000181, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x369880 | 25 |
| expr_51 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x369880 | 26 |
| expr_53 | ExprNode | (unique, 0x10000181, 8) (register, 0x4050, 8) | — | — |
| stmt_54 | StmtNode | load | 0x369884 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x369884 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000159, 8), (const, 0x420, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x369888 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | store | 0x36988c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36988c | 31 |
| expr_63 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x39, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36988c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000159, 8), (const, 0x420, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x36988c | 33 |
| expr_67 | ExprNode | (unique, 0x10000161, 8) (ram, 0x99a238, 8) | — | — |
| stmt_68 | StmtNode | load | 0x369890 | 34 |
| expr_69 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_70 | StmtNode | load | 0x369890 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000191, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x369890 | 36 |
| expr_73 | ExprNode | (unique, 0x10000024, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x369890 | 37 |
| expr_75 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000024, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x369890 | 38 |
| expr_77 | ExprNode | (unique, 0x10000191, 8) (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | load | 0x36989c | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x36989c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3698a0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (register, 0x5028, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3698a0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a1, 8), (register, 0x5020, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3698a0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000034, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3698a0 | 44 |
| expr_89 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xf7, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3698a0 | 45 |
| expr_91 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xf8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3698a0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000034, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3698a0 | 47 |
| expr_95 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4050, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3698a4 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3698a4 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000161, 8), (const, 0x420, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3698a8 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3698ac | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3698ac | 52 |
| expr_105 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x50, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3698ac | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000161, 8), (const, 0x420, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3698ac | 54 |
| expr_109 | ExprNode | (unique, 0x10000169, 8) (ram, 0x99a238, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3698b4 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3698b4 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_114 | StmtNode | store | 0x3698b8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a9, 8), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3698b8 | 58 |
| expr_117 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x56, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3698b8 | 59 |
| expr_119 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4050, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3698bc | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3698bc | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000169, 8), (const, 0x420, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3698c0 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | store | 0x3698c4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3698c4 | 64 |
| expr_129 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x61, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3698c4 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000169, 8), (const, 0x420, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3698c4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000171, 8) (ram, 0x99a238, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3698cc | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3698cc | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_138 | StmtNode | store | 0x3698d0 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b1, 8), (register, 0x4010, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3698d0 | 70 |
| expr_141 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x67, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3698d0 | 71 |
| expr_143 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4050, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3698d4 | 72 |
| expr_145 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3698d4 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000171, 8), (const, 0x420, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3698d8 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | store | 0x3698dc | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3698dc | 76 |
| expr_153 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x72, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3698dc | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000171, 8), (const, 0x420, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3698dc | 78 |
| expr_157 | ExprNode | (unique, 0x10000179, 8) (ram, 0x99a238, 8) | — | — |
| stmt_158 | StmtNode | load | 0x3698e4 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3698e4 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3698e8 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x3698e8 | 82 |
| expr_165 | ExprNode | None (ram, 0x3698f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | load | 0x3698ec | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3698ec | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_170 | StmtNode | call | 0x3698f0 | 85 |
| expr_171 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3698f0 | 86 |
| expr_173 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7d, 4) | — | — |
| stmt_174 | StmtNode | load | 0x3698f4 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3698f4 | 88 |
| expr_177 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3698f4 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000179, 8), (const, 0x420, 8) | — | — |
| stmt_180 | StmtNode | load | 0x3698f8 | 90 |
| expr_181 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3698f8 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000179, 8), (const, 0x418, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3698fc | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000179, 8), (const, 0x418, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x369900 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (unique, 0x100001b9, 8), (unique, 0x100001c1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x369900 | 94 |
| expr_189 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4048, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x369900 | 95 |
| expr_191 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4050, 8) | — | — |
| stmt_192 | StmtNode | load | 0x369904 | 96 |
| expr_193 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x369904 | 97 |
| expr_195 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x369908 | 98 |
| expr_197 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_198 | StmtNode | assignment | 0x36990c | 99 |
| expr_199 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | call | 0x36990c | 100 |
| expr_201 | ExprNode | (unique, 0x100001c9, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x36990c | 101 |
| expr_203 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_204 | StmtNode | store | 0x36990c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_206 | StmtNode | call | 0x36990c | 103 |
| expr_207 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x36990c | 104 |
| expr_209 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x36990c | 105 |
| expr_211 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x96, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x36990c | 106 |
| expr_213 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x36990c | 107 |
| expr_215 | ExprNode | (unique, 0x71b00, 1) (unique, 0x100001c9, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x369910 | 108 |
| expr_217 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x369910 | 109 |
| expr_219 | ExprNode | None (ram, 0x369904, 1), (unique, 0x31300, 1) | — | — |
| stmt_220 | StmtNode | load | 0x369914 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x369914 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000179, 8), (const, 0x3e9, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x369918 | 112 |
| expr_225 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x369918 | 113 |
| expr_227 | ExprNode | None (ram, 0x369924, 1), (unique, 0x31500, 1) | — | — |
| stmt_228 | StmtNode | load | 0x36991c | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x36991c | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000179, 8), (const, 0x3f0, 8) | — | — |
| stmt_232 | StmtNode | call | 0x369920 | 116 |
| expr_233 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x369920 | 117 |
| expr_235 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa3, 4) | — | — |
| stmt_236 | StmtNode | load | 0x369924 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x369924 | 119 |
| expr_239 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x369924 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000179, 8), (const, 0x3e8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x369928 | 121 |
| expr_243 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x369928 | 122 |
| expr_245 | ExprNode | None (ram, 0x369934, 1), (unique, 0x31300, 1) | — | — |
| stmt_246 | StmtNode | call | 0x369930 | 123 |
| expr_247 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000179, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x369930 | 124 |
| expr_249 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xab, 4) | — | — |
| stmt_250 | StmtNode | load | 0x369934 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x369934 | 126 |
| expr_253 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x369934 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000179, 8), (const, 0x418, 8) | — | — |
| stmt_256 | StmtNode | load | 0x369938 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x369938 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000179, 8), (const, 0x400, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x36993c | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x369944 | 131 |
| expr_263 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x369944 | 132 |
| expr_265 | ExprNode | None (ram, 0x36995c, 1), (unique, 0x2000, 1) | — | — |
| stmt_266 | StmtNode | call | 0x369958 | 133 |
| expr_267 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000179, 8) | — | — |
| stmt_268 | StmtNode | return | 0x369958 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x369958 | 135 |
| expr_271 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x369958 | 136 |
| expr_273 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_274 | StmtNode | return | 0x369968 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x369968 | 138 |
| expr_277 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x369840 | (unique, 0x10000151, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000151, 8) | (ram, 0x99a238, 8) | inferred |
| 1 | 0x369860 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x369860 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 3 | 0x369864 | *((unique, 0xc000, 8)) = (const, 0x1e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1e, 4) | exact |
| 4 | 0x369864 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1b, 4) | inferred |
| 5 | 0x369864 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 6 | 0x369868 | *((unique, 0x10000131, 8)) = (const, 0x1e, 1) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x1e, 1) | exact |
| 7 | 0x369868 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1d, 4) | inferred |
| 8 | 0x369868 | (unique, 0x10000131, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000131, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 9 | 0x369868 | (unique, 0x10000139, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000139, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 10 | 0x369868 | (unique, 0x10000141, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000141, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 11 | 0x369868 | (unique, 0x10000149, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000149, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 12 | 0x369868 | *((unique, 0x10000139, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0x0, 1) | exact |
| 13 | 0x369868 | *((unique, 0x10000141, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 1) | exact |
| 14 | 0x369868 | *((unique, 0x10000149, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 1) | exact |
| 15 | 0x36986c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x36986c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000151, 8), (const, 0x420, 8) | inferred |
| 17 | 0x369870 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 18 | 0x369874 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 19 | 0x369874 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x28, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x28, 4) | inferred |
| 20 | 0x369874 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000151, 8), (const, 0x420, 8) | inferred |
| 21 | 0x369874 | (unique, 0x10000159, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000159, 8) | (ram, 0x99a238, 8) | inferred |
| 22 | 0x36987c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x36987c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 24 | 0x369880 | *((unique, 0x10000181, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000181, 8), (register, 0x4000, 4) | exact |
| 25 | 0x369880 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2e, 4) | inferred |
| 26 | 0x369880 | (unique, 0x10000181, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000181, 8) | (register, 0x4050, 8) | inferred |
| 27 | 0x369884 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x369884 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000159, 8), (const, 0x420, 8) | inferred |
| 29 | 0x369888 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 30 | 0x36988c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 31 | 0x36988c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x39, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x39, 4) | inferred |
| 32 | 0x36988c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000159, 8), (const, 0x420, 8) | inferred |
| 33 | 0x36988c | (unique, 0x10000161, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000161, 8) | (ram, 0x99a238, 8) | inferred |
| 34 | 0x369890 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 35 | 0x369890 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000191, 8) | exact |
| 36 | 0x369890 | (unique, 0x10000024, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000024, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 37 | 0x369890 | (unique, 0x10000189, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000024, 8) | inferred |
| 38 | 0x369890 | (unique, 0x10000191, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000191, 8) | (register, 0x4008, 8) | inferred |
| 39 | 0x36989c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x36989c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 41 | 0x3698a0 | *((unique, 0x10000199, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (register, 0x5028, 8) | exact |
| 42 | 0x3698a0 | *((unique, 0x100001a1, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a1, 8), (register, 0x5020, 8) | exact |
| 43 | 0x3698a0 | (unique, 0x10000034, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000034, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 44 | 0x3698a0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xf7, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xf7, 4) | inferred |
| 45 | 0x3698a0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xf8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xf8, 4) | inferred |
| 46 | 0x3698a0 | (unique, 0x10000199, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000034, 8) | inferred |
| 47 | 0x3698a0 | (unique, 0x100001a1, 8) = cast((register, 0x4050, 8)) | (unique, 0x100001a1, 8) | (register, 0x4050, 8) | inferred |
| 48 | 0x3698a4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x3698a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000161, 8), (const, 0x420, 8) | inferred |
| 50 | 0x3698a8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 51 | 0x3698ac | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 52 | 0x3698ac | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x50, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x50, 4) | inferred |
| 53 | 0x3698ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000161, 8), (const, 0x420, 8) | inferred |
| 54 | 0x3698ac | (unique, 0x10000169, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000169, 8) | (ram, 0x99a238, 8) | inferred |
| 55 | 0x3698b4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x3698b4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 57 | 0x3698b8 | *((unique, 0x100001a9, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a9, 8), (register, 0x5000, 4) | exact |
| 58 | 0x3698b8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x56, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x56, 4) | inferred |
| 59 | 0x3698b8 | (unique, 0x100001a9, 8) = cast((register, 0x4050, 8)) | (unique, 0x100001a9, 8) | (register, 0x4050, 8) | inferred |
| 60 | 0x3698bc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x3698bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000169, 8), (const, 0x420, 8) | inferred |
| 62 | 0x3698c0 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 63 | 0x3698c4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 64 | 0x3698c4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x61, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x61, 4) | inferred |
| 65 | 0x3698c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000169, 8), (const, 0x420, 8) | inferred |
| 66 | 0x3698c4 | (unique, 0x10000171, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000171, 8) | (ram, 0x99a238, 8) | inferred |
| 67 | 0x3698cc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x3698cc | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 69 | 0x3698d0 | *((unique, 0x100001b1, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b1, 8), (register, 0x4010, 4) | exact |
| 70 | 0x3698d0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x67, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x67, 4) | inferred |
| 71 | 0x3698d0 | (unique, 0x100001b1, 8) = cast((register, 0x4050, 8)) | (unique, 0x100001b1, 8) | (register, 0x4050, 8) | inferred |
| 72 | 0x3698d4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x3698d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000171, 8), (const, 0x420, 8) | inferred |
| 74 | 0x3698d8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3698dc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 76 | 0x3698dc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x72, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x72, 4) | inferred |
| 77 | 0x3698dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000171, 8), (const, 0x420, 8) | inferred |
| 78 | 0x3698dc | (unique, 0x10000179, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000179, 8) | (ram, 0x99a238, 8) | inferred |
| 79 | 0x3698e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x3698e4 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 81 | 0x3698e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 82 | 0x3698e8 | if ((unique, 0x31500, 1)) goto (ram, 0x3698f4, 1) |  | (ram, 0x3698f4, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x3698ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x3698ec | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 85 | 0x3698f0 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x3698f0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7d, 4) | inferred |
| 87 | 0x3698f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x3698f4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 89 | 0x3698f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000179, 8), (const, 0x420, 8) | inferred |
| 90 | 0x3698f8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x3698f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000179, 8), (const, 0x418, 8) | inferred |
| 92 | 0x3698fc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000179, 8), (const, 0x418, 8) | inferred |
| 93 | 0x369900 | (register, 0x4048, 8) = (unique, 0x100001b9, 8) - (unique, 0x100001c1, 8) | (register, 0x4048, 8) | (unique, 0x100001b9, 8), (unique, 0x100001c1, 8) | exact |
| 94 | 0x369900 | (unique, 0x100001b9, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001b9, 8) | (register, 0x4048, 8) | inferred |
| 95 | 0x369900 | (unique, 0x100001c1, 8) = cast((register, 0x4050, 8)) | (unique, 0x100001c1, 8) | (register, 0x4050, 8) | inferred |
| 96 | 0x369904 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 97 | 0x369904 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 98 | 0x369908 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 99 | 0x36990c | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 100 | 0x36990c | (unique, 0x100001c9, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001c9, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 101 | 0x36990c | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 102 | 0x36990c | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 103 | 0x36990c | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 104 | 0x36990c | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 105 | 0x36990c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x96, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x96, 4) | inferred |
| 106 | 0x36990c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 107 | 0x36990c | (unique, 0x71b00, 1) = cast((unique, 0x100001c9, 1)) | (unique, 0x71b00, 1) | (unique, 0x100001c9, 1) | inferred |
| 108 | 0x369910 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 109 | 0x369910 | if ((unique, 0x31300, 1)) goto (ram, 0x369904, 1) |  | (ram, 0x369904, 1), (unique, 0x31300, 1) | inferred |
| 110 | 0x369914 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x369914 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000179, 8), (const, 0x3e9, 8) | inferred |
| 112 | 0x369918 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 113 | 0x369918 | if ((unique, 0x31500, 1)) goto (ram, 0x369924, 1) |  | (ram, 0x369924, 1), (unique, 0x31500, 1) | inferred |
| 114 | 0x36991c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x36991c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000179, 8), (const, 0x3f0, 8) | inferred |
| 116 | 0x369920 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x369920 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa3, 4) | inferred |
| 118 | 0x369924 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x369924 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 120 | 0x369924 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000179, 8), (const, 0x3e8, 8) | inferred |
| 121 | 0x369928 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 122 | 0x369928 | if ((unique, 0x31300, 1)) goto (ram, 0x369934, 1) |  | (ram, 0x369934, 1), (unique, 0x31300, 1) | inferred |
| 123 | 0x369930 | (ram, 0x32a5a0, 8)((unique, 0x10000179, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000179, 8) | inferred |
| 124 | 0x369930 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xab, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xab, 4) | inferred |
| 125 | 0x369934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x369934 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 127 | 0x369934 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000179, 8), (const, 0x418, 8) | inferred |
| 128 | 0x369938 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x369938 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000179, 8), (const, 0x400, 8) | inferred |
| 130 | 0x36993c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 131 | 0x369944 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 132 | 0x369944 | if ((unique, 0x2000, 1)) goto (ram, 0x36995c, 1) |  | (ram, 0x36995c, 1), (unique, 0x2000, 1) | inferred |
| 133 | 0x369958 | (ram, 0x331790, 8)((unique, 0x10000179, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000179, 8) | inferred |
| 134 | 0x369958 | return  |  | (const, 0x0, 8) | inferred |
| 135 | 0x369958 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd3, 4) | inferred |
| 136 | 0x369958 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 137 | 0x369968 | return  |  | (const, 0x0, 8) | inferred |
| 138 | 0x369968 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x369840\n0x3698e8"]
    BB1["Block 1\n0x3698ec\n0x3698f0"]
    BB2["Block 2\n0x3698f4\n0x369900"]
    BB3["Block 3\n0x369904\n0x36990c"]
    BB4["Block 4\n0x36990c\n0x36990c"]
    BB5["Block 5\n0x36990c\n0x369910"]
    BB6["Block 6\n0x369914\n0x369918"]
    BB7["Block 7\n0x36991c\n0x369920"]
    BB8["Block 8\n0x369924\n0x369928"]
    BB9["Block 9\n0x36992c\n0x369930"]
    BB10["Block 10\n0x369934\n0x369944"]
    BB11["Block 11\n0x36995c\n0x369968"]
    BB12["Block 12\n0x369948\n0x369958"]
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
| 0 | 0x369840 | 0x3698e8 | 0 | 2 |
| 1 | 0x3698ec | 0x3698f0 | 1 | 1 |
| 2 | 0x3698f4 | 0x369900 | 2 | 1 |
| 3 | 0x369904 | 0x36990c | 2 | 2 |
| 4 | 0x36990c | 0x36990c | 1 | 1 |
| 5 | 0x36990c | 0x369910 | 2 | 2 |
| 6 | 0x369914 | 0x369918 | 1 | 2 |
| 7 | 0x36991c | 0x369920 | 1 | 1 |
| 8 | 0x369924 | 0x369928 | 2 | 2 |
| 9 | 0x36992c | 0x369930 | 1 | 1 |
| 10 | 0x369934 | 0x369944 | 2 | 2 |
| 11 | 0x36995c | 0x369968 | 1 | 0 |
| 12 | 0x369948 | 0x369958 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x369840\n0x3698eb"]
    BB1["Block 1\n0x3698ec\n0x3698f3"]
    BB2["Block 2\n0x3698f4\n0x369903"]
    BB3["Block 3\n0x369904\n0x369913"]
    BB4["Block 4\n0x369914\n0x36991b"]
    BB5["Block 5\n0x36991c\n0x369923"]
    BB6["Block 6\n0x369924\n0x36992b"]
    BB7["Block 7\n0x36992c\n0x369933"]
    BB8["Block 8\n0x369934\n0x369947"]
    BB9["Block 9\n0x369948\n0x36995b"]
    BB10["Block 10\n0x36995c\n0x36996b"]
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
| 0 | 0x369840 | 0x3698eb | 43 |
| 1 | 0x3698ec | 0x3698f3 | 2 |
| 2 | 0x3698f4 | 0x369903 | 4 |
| 3 | 0x369904 | 0x369913 | 4 |
| 4 | 0x369914 | 0x36991b | 2 |
| 5 | 0x36991c | 0x369923 | 2 |
| 6 | 0x369924 | 0x36992b | 2 |
| 7 | 0x36992c | 0x369933 | 2 |
| 8 | 0x369934 | 0x369947 | 5 |
| 9 | 0x369948 | 0x36995b | 5 |
| 10 | 0x36995c | 0x36996b | 4 |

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
| parameter | flags | uint |
| parameter | color | float * |
| parameter | depth | float |
| parameter | stencil | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| global_write | addr: (unique, 0x10000139, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000181, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000199, 8) |
| global_write | addr: (unique, 0x100001a1, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001a9, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001b1, 8) |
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
    Clear["Clear"]
    Clear_caller["Clear"]
    Clear_caller --> Clear
    OS_MutexObtain_callee["OS_MutexObtain"]
    Clear -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    Clear -->|"call"| None_callee
    None_callee[""]
    Clear -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Clear -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    Clear -->|"call"| Process_callee
    Flush_callee["Flush"]
    Clear -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Clear` | `RQRenderTarget` | `0x328190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3698f0` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x36990c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x36990c` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x369920` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x369930` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x369958` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945178` | — | — | DATA | No | Yes |
| `0x32819c` | RQRenderTarget::Clear | RQRenderTarget | COMPUTED_CALL | Yes | Yes |
| `0x8686d0` | — | — | INDIRECTION | No | Yes |
| `0x88e5e8` | — | — | DATA | No | Yes |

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

