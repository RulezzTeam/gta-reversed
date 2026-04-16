# Function: `Create`

> **Qualified Name:** `RQTexture::Create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x365438` |
| **Signature** | `RQTexture * Create(RQTextureFormat f, uint w, uint h, bool mips)` |
| **Return Type** | `RQTexture *` |
| **Namespace** | `RQTexture` |
| **Class** | `RQTexture` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x365438` .. `0x365563` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:299
DWARF DIE: b6b87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x365438
 * Qualified namespace: RQTexture
 * Class / struct (namespace): RQTexture
 * Signature: RQTexture * Create(RQTextureFormat f, uint w, uint h, bool mips)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: RQTextureFormat | RQTextureFormat
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: char * * | char
 * TYPE: RQTexture * | RQTexture
 * TYPE: RenderQueue * | RenderQueue
 */

/* RQES2Texture.cpp:299
   DWARF DIE: b6b87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RQTexture * RQTexture::Create(RQTextureFormat f,uint w,uint h,bool mips)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  RQTexture *pRVar5;
  char *pcVar6;
  
                    /* Unresolved local var: ES2Texture * ret@[???] */
  pRVar5 = operator_new(0x38);
                    /* Begin: inline void ES2Texture(ES2Texture * this, RQTextureFormat f, uint w,
                       uint h, bool mips)
                       Begin: inline void RQTexture(RQTexture * this, RQTextureFormat f, uint w,
                       uint h, bool mips) */
  pRVar5->width = w;
  pRVar5->height = h;
  pRVar5->format = f;
  pRVar5->target = (RQRenderTarget *)0x0;
  pRVar4 = renderQueue;
  pRVar5->hasMips = mips;
  pRVar5->_vptr_RQTexture = (_func_int **)&PTR__ES2Texture_009221d8;
  pRVar5->mipMode = MM_None;
  pRVar5->anisoMode = AM_Normal;
  pRVar5->xWrap = WM_Clamp;
  pRVar5->yWrap = WM_Clamp;
  *(undefined4 *)&pRVar5[1]._vptr_RQTexture = 0;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar6 = pRVar4->mainWorkPointer;
  pRVar4->curQueueingCommand = rqInitTexture;
  pcVar6[0] = '\x13';
  pcVar6[1] = '\0';
  pcVar6[2] = '\0';
  pcVar6[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_2
                       Unresolved local var: ES2Texture * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(RQTexture **)renderQueue->mainWorkPointer = pRVar5;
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
  return pRVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x365460` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x365460` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x365468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x365468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 4 | `0x365468` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x365468` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x365468` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x365468` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x36546c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 9 | `0x36546c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x36546c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x365470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x365470` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x365470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x365470` | **COPY** | `(unique, 0x10000172, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 15 | `0x365494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 16 | `0x365494` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x365494` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x36549c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x1000018a, 8)` | Store value to memory address |
| 19 | `0x36549c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x36549c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0x9221d8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x36549c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x36549c` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 23 | `0x3654a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x3654a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x1, 4)` | Store value to memory address |
| 25 | `0x3654a0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3654a0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3654a0` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3654a0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3654a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x3654a0` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3654a0` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3654a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x1, 4)` | Store value to memory address |
| 33 | `0x3654a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x3654a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3654a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3654a4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3654a4` | **CAST** | `(unique, 0x10000192, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 38 | `0x3654a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x3654a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000172, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3654b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x13, 4)` | Store value to memory address |
| 41 | `0x3654b0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3654b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000172, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3654b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x13, 1)` | Store value to memory address |
| 44 | `0x3654b4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3654b4` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3654b4` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x3654b4` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3654b4` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3654b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x3654b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x3654b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x3654b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x3654b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000172, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3654bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x3654c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 56 | `0x3654c0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3654c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000172, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3654c0` | **COPY** | `(unique, 0x1000017a, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 59 | `0x3654c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x3654c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3654cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8), (register, 0x4000, 8)` | Store value to memory address |
| 62 | `0x3654cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3654cc` | **CAST** | `(unique, 0x1000019a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 64 | `0x3654d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x3654d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3654d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3654d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 68 | `0x3654d8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3654d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3654d8` | **COPY** | `(unique, 0x10000182, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 71 | `0x3654e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x3654e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3654e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 74 | `0x3654e4` | **CBRANCH** | `` | `(ram, 0x3654f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3654e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x3654e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3654ec` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x3654ec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3654f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x3654f0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3654f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000182, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3654f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x3654f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000182, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3654f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000182, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3654fc` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100001a2, 8), (unique, 0x100001aa, 8)` | Integer subtraction |
| 86 | `0x3654fc` | **CAST** | `(unique, 0x100001a2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 87 | `0x3654fc` | **CAST** | `(unique, 0x100001aa, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 88 | `0x365500` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 89 | `0x365500` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x365504` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x365508` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 92 | `0x365508` | **CALLOTHER** | `(unique, 0x100001b2, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 93 | `0x365508` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x365508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 95 | `0x365508` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 96 | `0x365508` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x365508` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x365508` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x365508` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100001b2, 1)` | Type cast without changing bit representation |
| 100 | `0x36550c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 101 | `0x36550c` | **CBRANCH** | `` | `(ram, 0x365500, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 102 | `0x365510` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 103 | `0x365510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000182, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x365514` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x365514` | **CBRANCH** | `` | `(ram, 0x365520, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x365518` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x365518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000182, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x36551c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x36551c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x365520` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x365520` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x365520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000182, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x365524` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 114 | `0x365524` | **CBRANCH** | `` | `(ram, 0x365530, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 115 | `0x36552c` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000182, 8)` | Direct function call |
| 116 | `0x36552c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x365530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x365530` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x365530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000182, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x365534` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x365534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000182, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x365538` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x365540` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 124 | `0x365540` | **CBRANCH** | `` | `(ram, 0x36554c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 125 | `0x365548` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000182, 8)` | Direct function call |
| 126 | `0x365548` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x36554c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 128 | `0x36554c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x365560` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 130 | `0x365560` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| f | (register, 0x4000, 4) | ? | — | 45 | 45 | 0 |
| w | (register, 0x4008, 4) | ? | — | 41 | 41 | 0 |
| h | (register, 0x4010, 4) | ? | — | 43 | 43 | 0 |
| mips | (register, 0x4018, 1) | ? | — | 66 | 66 | 0 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 139 | 605 | 466 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 150 | 632 | 482 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 154 | 249 | 95 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 147 | 249 | 102 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 152 | 249 | 97 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 36 | 615 | 579 |
| pRVar4 | (unique, 0x10000172, 8) | ? | — | 594 | 624 | 30 |
| pRVar4 | (unique, 0x1000017a, 8) | ? | — | 599 | 625 | 26 |
| pRVar4 | (unique, 0x10000182, 8) | ? | — | 172 | 626 | 454 |
| pcVar6 | (register, 0x4040, 8) | ? | — | 82 | 620 | 538 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 130 | 631 | 501 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| f | RQTextureFormat | 1 |
| w | uint | 1 |
| h | uint | 1 |
| mips | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar5 | RQTexture * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x365508 | INT_NOTEQUAL@0x36550c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 56

## Decompiler AST

Nodes: 276 | Edges: 275

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x365438 | — |
| block_1 | BlockNode | B1 | 0x3654e8 | — |
| block_2 | BlockNode | B2 | 0x3654f0 | — |
| block_3 | BlockNode | B3 | 0x365500 | — |
| block_4 | BlockNode | B4 | 0x365508 | — |
| block_5 | BlockNode | B5 | 0x365508 | — |
| block_6 | BlockNode | B6 | 0x365510 | — |
| block_7 | BlockNode | B7 | 0x365518 | — |
| block_8 | BlockNode | B8 | 0x365520 | — |
| block_9 | BlockNode | B9 | 0x365528 | — |
| block_10 | BlockNode | B10 | 0x365530 | — |
| block_11 | BlockNode | B11 | 0x365544 | — |
| block_12 | BlockNode | B12 | 0x36554c | — |
| stmt_0 | StmtNode | call | 0x365460 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x365460 | 1 |
| expr_3 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | store | 0x365468 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | store | 0x365468 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x365468 | 4 |
| expr_9 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x365468 | 5 |
| expr_11 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x365468 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x365468 | 7 |
| expr_15 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | store | 0x36546c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x36546c | 9 |
| expr_19 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x36546c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | store | 0x365470 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x365470 | 12 |
| expr_25 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x365470 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x365470 | 14 |
| expr_29 | ExprNode | (unique, 0x10000172, 8) (ram, 0x99a238, 8) | — | — |
| stmt_30 | StmtNode | store | 0x365494 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x365494 | 16 |
| expr_33 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x365494 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | store | 0x36549c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x1000018a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36549c | 19 |
| expr_39 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36549c | 20 |
| expr_41 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0x9221d8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36549c | 21 |
| expr_43 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x36549c | 22 |
| expr_45 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000052, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3654a0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x3654a0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3654a0 | 25 |
| expr_51 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xf1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3654a0 | 26 |
| expr_53 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xf2, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3654a0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3654a0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_58 | StmtNode | store | 0x3654a0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3654a0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3654a0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3654a0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | store | 0x3654a4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3654a4 | 34 |
| expr_69 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x50, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3654a4 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3654a4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3654a4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000192, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3654a8 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3654a8 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000172, 8), (const, 0x420, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3654b0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x13, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3654b0 | 41 |
| expr_83 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x55, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3654b0 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000172, 8), (const, 0x428, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3654b4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x13, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3654b4 | 44 |
| expr_89 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x57, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3654b4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000152, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3654b4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3654b4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000162, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3654b4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | store | 0x3654b4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | store | 0x3654b4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | store | 0x3654b4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | load | 0x3654b8 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3654b8 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000172, 8), (const, 0x420, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3654bc | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | store | 0x3654c0 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3654c0 | 56 |
| expr_113 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x62, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3654c0 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000172, 8), (const, 0x420, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3654c0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000017a, 8) (ram, 0x99a238, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3654c8 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3654c8 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_122 | StmtNode | store | 0x3654cc | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019a, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3654cc | 62 |
| expr_125 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x68, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3654cc | 63 |
| expr_127 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4048, 8) | — | — |
| stmt_128 | StmtNode | load | 0x3654d0 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3654d0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017a, 8), (const, 0x420, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3654d4 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3654d8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3654d8 | 68 |
| expr_137 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x73, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3654d8 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017a, 8), (const, 0x420, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3654d8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000182, 8) (ram, 0x99a238, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3654e0 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3654e0 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3654e4 | 73 |
| expr_147 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x3654e4 | 74 |
| expr_149 | ExprNode | None (ram, 0x3654f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_150 | StmtNode | load | 0x3654e8 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3654e8 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_154 | StmtNode | call | 0x3654ec | 77 |
| expr_155 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3654ec | 78 |
| expr_157 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7e, 4) | — | — |
| stmt_158 | StmtNode | load | 0x3654f0 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3654f0 | 80 |
| expr_161 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3654f0 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000182, 8), (const, 0x420, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3654f4 | 82 |
| expr_165 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3654f4 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000182, 8), (const, 0x418, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3654f8 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000182, 8), (const, 0x418, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3654fc | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (unique, 0x100001a2, 8), (unique, 0x100001aa, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3654fc | 86 |
| expr_173 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4048, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3654fc | 87 |
| expr_175 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4050, 8) | — | — |
| stmt_176 | StmtNode | load | 0x365500 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x365500 | 89 |
| expr_179 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x365504 | 90 |
| expr_181 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_182 | StmtNode | assignment | 0x365508 | 91 |
| expr_183 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | call | 0x365508 | 92 |
| expr_185 | ExprNode | (unique, 0x100001b2, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x365508 | 93 |
| expr_187 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_188 | StmtNode | store | 0x365508 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_190 | StmtNode | call | 0x365508 | 95 |
| expr_191 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x365508 | 96 |
| expr_193 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x365508 | 97 |
| expr_195 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x97, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x365508 | 98 |
| expr_197 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x365508 | 99 |
| expr_199 | ExprNode | (unique, 0x71b00, 1) (unique, 0x100001b2, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x36550c | 100 |
| expr_201 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x36550c | 101 |
| expr_203 | ExprNode | None (ram, 0x365500, 1), (unique, 0x31300, 1) | — | — |
| stmt_204 | StmtNode | load | 0x365510 | 102 |
| expr_205 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x365510 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000182, 8), (const, 0x3e9, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x365514 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x365514 | 105 |
| expr_211 | ExprNode | None (ram, 0x365520, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | load | 0x365518 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x365518 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000182, 8), (const, 0x3f0, 8) | — | — |
| stmt_216 | StmtNode | call | 0x36551c | 108 |
| expr_217 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x36551c | 109 |
| expr_219 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa4, 4) | — | — |
| stmt_220 | StmtNode | load | 0x365520 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x365520 | 111 |
| expr_223 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x365520 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000182, 8), (const, 0x3e8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x365524 | 113 |
| expr_227 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x365524 | 114 |
| expr_229 | ExprNode | None (ram, 0x365530, 1), (unique, 0x31300, 1) | — | — |
| stmt_230 | StmtNode | call | 0x36552c | 115 |
| expr_231 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000182, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x36552c | 116 |
| expr_233 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xac, 4) | — | — |
| stmt_234 | StmtNode | load | 0x365530 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x365530 | 118 |
| expr_237 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x365530 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000182, 8), (const, 0x418, 8) | — | — |
| stmt_240 | StmtNode | load | 0x365534 | 120 |
| expr_241 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x365534 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000182, 8), (const, 0x400, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x365538 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x365540 | 123 |
| expr_247 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x365540 | 124 |
| expr_249 | ExprNode | None (ram, 0x36554c, 1), (unique, 0x2000, 1) | — | — |
| stmt_250 | StmtNode | call | 0x365548 | 125 |
| expr_251 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000182, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x365548 | 126 |
| expr_253 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xc6, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x36554c | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x36554c | 128 |
| expr_257 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_258 | StmtNode | return | 0x365560 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x365560 | 130 |
| expr_261 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x365460 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x38, 8) | inferred |
| 1 | 0x365460 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x24, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x24, 4) | inferred |
| 2 | 0x365468 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 3 | 0x365468 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 4 | 0x365468 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x29, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x29, 4) | inferred |
| 5 | 0x365468 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2b, 4) | inferred |
| 6 | 0x365468 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x365468 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 8 | 0x36546c | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 9 | 0x36546c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2d, 4) | inferred |
| 10 | 0x36546c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 11 | 0x365470 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 12 | 0x365470 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x30, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x30, 4) | inferred |
| 13 | 0x365470 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x365470 | (unique, 0x10000172, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000172, 8) | (ram, 0x99a238, 8) | inferred |
| 15 | 0x365494 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 16 | 0x365494 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x42, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x42, 4) | inferred |
| 17 | 0x365494 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x36549c | *((unique, 0x10000082, 8)) = (unique, 0x1000018a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x1000018a, 8) | exact |
| 19 | 0x36549c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4b, 4) | inferred |
| 20 | 0x36549c | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0x9221d8, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0x9221d8, 8) | inferred |
| 21 | 0x36549c | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x36549c | (unique, 0x1000018a, 8) = cast((unique, 0x10000052, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000052, 8) | inferred |
| 23 | 0x3654a0 | *((unique, 0x10000132, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 4) | exact |
| 24 | 0x3654a0 | *((unique, 0x10000142, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x1, 4) | exact |
| 25 | 0x3654a0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xf1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xf1, 4) | inferred |
| 26 | 0x3654a0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xf2, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xf2, 4) | inferred |
| 27 | 0x3654a0 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x3654a0 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 29 | 0x3654a0 | *((unique, 0x1000013a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 4) | exact |
| 30 | 0x3654a0 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x3654a0 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 32 | 0x3654a0 | *((unique, 0x1000014a, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x1, 4) | exact |
| 33 | 0x3654a4 | *((unique, 0x10000192, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 4) | exact |
| 34 | 0x3654a4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x50, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x50, 4) | inferred |
| 35 | 0x3654a4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 36 | 0x3654a4 | (unique, 0x100000a2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3654a4 | (unique, 0x10000192, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x10000192, 8) | (unique, 0x100000a2, 8) | inferred |
| 38 | 0x3654a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x3654a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000172, 8), (const, 0x420, 8) | inferred |
| 40 | 0x3654b0 | *((unique, 0xc000, 8)) = (const, 0x13, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x13, 4) | exact |
| 41 | 0x3654b0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x55, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x55, 4) | inferred |
| 42 | 0x3654b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (unique, 0x10000172, 8), (const, 0x428, 8) | inferred |
| 43 | 0x3654b4 | *((unique, 0x10000152, 8)) = (const, 0x13, 1) |  | (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x13, 1) | exact |
| 44 | 0x3654b4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x57, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x57, 4) | inferred |
| 45 | 0x3654b4 | (unique, 0x10000152, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000152, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 46 | 0x3654b4 | (unique, 0x1000015a, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000015a, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 47 | 0x3654b4 | (unique, 0x10000162, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000162, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 48 | 0x3654b4 | (unique, 0x1000016a, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000016a, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 49 | 0x3654b4 | *((unique, 0x1000015a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 1) | exact |
| 50 | 0x3654b4 | *((unique, 0x10000162, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 1) | exact |
| 51 | 0x3654b4 | *((unique, 0x1000016a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 1) | exact |
| 52 | 0x3654b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x3654b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000172, 8), (const, 0x420, 8) | inferred |
| 54 | 0x3654bc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 55 | 0x3654c0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 56 | 0x3654c0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x62, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x62, 4) | inferred |
| 57 | 0x3654c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000172, 8), (const, 0x420, 8) | inferred |
| 58 | 0x3654c0 | (unique, 0x1000017a, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000017a, 8) | (ram, 0x99a238, 8) | inferred |
| 59 | 0x3654c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x3654c8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 61 | 0x3654cc | *((unique, 0x1000019a, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019a, 8), (register, 0x4000, 8) | exact |
| 62 | 0x3654cc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x68, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x68, 4) | inferred |
| 63 | 0x3654cc | (unique, 0x1000019a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000019a, 8) | (register, 0x4048, 8) | inferred |
| 64 | 0x3654d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x3654d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017a, 8), (const, 0x420, 8) | inferred |
| 66 | 0x3654d4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 67 | 0x3654d8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 68 | 0x3654d8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x73, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x73, 4) | inferred |
| 69 | 0x3654d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017a, 8), (const, 0x420, 8) | inferred |
| 70 | 0x3654d8 | (unique, 0x10000182, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000182, 8) | (ram, 0x99a238, 8) | inferred |
| 71 | 0x3654e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x3654e0 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 73 | 0x3654e4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 74 | 0x3654e4 | if ((unique, 0x31500, 1)) goto (ram, 0x3654f0, 1) |  | (ram, 0x3654f0, 1), (unique, 0x31500, 1) | inferred |
| 75 | 0x3654e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x3654e8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 77 | 0x3654ec | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x3654ec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7e, 4) | inferred |
| 79 | 0x3654f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x3654f0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 81 | 0x3654f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000182, 8), (const, 0x420, 8) | inferred |
| 82 | 0x3654f4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x3654f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000182, 8), (const, 0x418, 8) | inferred |
| 84 | 0x3654f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000182, 8), (const, 0x418, 8) | inferred |
| 85 | 0x3654fc | (register, 0x4048, 8) = (unique, 0x100001a2, 8) - (unique, 0x100001aa, 8) | (register, 0x4048, 8) | (unique, 0x100001a2, 8), (unique, 0x100001aa, 8) | exact |
| 86 | 0x3654fc | (unique, 0x100001a2, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001a2, 8) | (register, 0x4048, 8) | inferred |
| 87 | 0x3654fc | (unique, 0x100001aa, 8) = cast((register, 0x4050, 8)) | (unique, 0x100001aa, 8) | (register, 0x4050, 8) | inferred |
| 88 | 0x365500 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 89 | 0x365500 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 90 | 0x365504 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 91 | 0x365508 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 92 | 0x365508 | (unique, 0x100001b2, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001b2, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 93 | 0x365508 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 94 | 0x365508 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 95 | 0x365508 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 96 | 0x365508 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 97 | 0x365508 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x97, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x97, 4) | inferred |
| 98 | 0x365508 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 99 | 0x365508 | (unique, 0x71b00, 1) = cast((unique, 0x100001b2, 1)) | (unique, 0x71b00, 1) | (unique, 0x100001b2, 1) | inferred |
| 100 | 0x36550c | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 101 | 0x36550c | if ((unique, 0x31300, 1)) goto (ram, 0x365500, 1) |  | (ram, 0x365500, 1), (unique, 0x31300, 1) | inferred |
| 102 | 0x365510 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 103 | 0x365510 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000182, 8), (const, 0x3e9, 8) | inferred |
| 104 | 0x365514 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 105 | 0x365514 | if ((unique, 0x31500, 1)) goto (ram, 0x365520, 1) |  | (ram, 0x365520, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x365518 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x365518 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000182, 8), (const, 0x3f0, 8) | inferred |
| 108 | 0x36551c | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x36551c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa4, 4) | inferred |
| 110 | 0x365520 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x365520 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 112 | 0x365520 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000182, 8), (const, 0x3e8, 8) | inferred |
| 113 | 0x365524 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 114 | 0x365524 | if ((unique, 0x31300, 1)) goto (ram, 0x365530, 1) |  | (ram, 0x365530, 1), (unique, 0x31300, 1) | inferred |
| 115 | 0x36552c | (ram, 0x32a5a0, 8)((unique, 0x10000182, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000182, 8) | inferred |
| 116 | 0x36552c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xac, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xac, 4) | inferred |
| 117 | 0x365530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x365530 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 119 | 0x365530 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000182, 8), (const, 0x418, 8) | inferred |
| 120 | 0x365534 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x365534 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000182, 8), (const, 0x400, 8) | inferred |
| 122 | 0x365538 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 123 | 0x365540 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 124 | 0x365540 | if ((unique, 0x2000, 1)) goto (ram, 0x36554c, 1) |  | (ram, 0x36554c, 1), (unique, 0x2000, 1) | inferred |
| 125 | 0x365548 | (ram, 0x331790, 8)((unique, 0x10000182, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000182, 8) | inferred |
| 126 | 0x365548 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc6, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc6, 4) | inferred |
| 127 | 0x36554c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 128 | 0x36554c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 129 | 0x365560 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x365560 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x365438\n0x3654e4"]
    BB1["Block 1\n0x3654e8\n0x3654ec"]
    BB2["Block 2\n0x3654f0\n0x3654fc"]
    BB3["Block 3\n0x365500\n0x365508"]
    BB4["Block 4\n0x365508\n0x365508"]
    BB5["Block 5\n0x365508\n0x36550c"]
    BB6["Block 6\n0x365510\n0x365514"]
    BB7["Block 7\n0x365518\n0x36551c"]
    BB8["Block 8\n0x365520\n0x365524"]
    BB9["Block 9\n0x365528\n0x36552c"]
    BB10["Block 10\n0x365530\n0x365540"]
    BB11["Block 11\n0x365544\n0x365548"]
    BB12["Block 12\n0x36554c\n0x365560"]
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
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x365438 | 0x3654e4 | 0 | 2 |
| 1 | 0x3654e8 | 0x3654ec | 1 | 1 |
| 2 | 0x3654f0 | 0x3654fc | 2 | 1 |
| 3 | 0x365500 | 0x365508 | 2 | 2 |
| 4 | 0x365508 | 0x365508 | 1 | 1 |
| 5 | 0x365508 | 0x36550c | 2 | 2 |
| 6 | 0x365510 | 0x365514 | 1 | 2 |
| 7 | 0x365518 | 0x36551c | 1 | 1 |
| 8 | 0x365520 | 0x365524 | 2 | 2 |
| 9 | 0x365528 | 0x36552c | 1 | 1 |
| 10 | 0x365530 | 0x365540 | 2 | 2 |
| 11 | 0x365544 | 0x365548 | 1 | 1 |
| 12 | 0x36554c | 0x365560 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x365438\n0x3654e7"]
    BB1["Block 1\n0x3654e8\n0x3654ef"]
    BB2["Block 2\n0x3654f0\n0x3654ff"]
    BB3["Block 3\n0x365500\n0x36550f"]
    BB4["Block 4\n0x365510\n0x365517"]
    BB5["Block 5\n0x365518\n0x36551f"]
    BB6["Block 6\n0x365520\n0x365527"]
    BB7["Block 7\n0x365528\n0x36552f"]
    BB8["Block 8\n0x365530\n0x365543"]
    BB9["Block 9\n0x365544\n0x36554b"]
    BB10["Block 10\n0x36554c\n0x365563"]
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
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x365438 | 0x3654e7 | 44 |
| 1 | 0x3654e8 | 0x3654ef | 2 |
| 2 | 0x3654f0 | 0x3654ff | 4 |
| 3 | 0x365500 | 0x36550f | 4 |
| 4 | 0x365510 | 0x365517 | 2 |
| 5 | 0x365518 | 0x36551f | 2 |
| 6 | 0x365520 | 0x365527 | 2 |
| 7 | 0x365528 | 0x36552f | 2 |
| 8 | 0x365530 | 0x365543 | 5 |
| 9 | 0x365544 | 0x36554b | 2 |
| 10 | 0x36554c | 0x365563 | 6 |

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
| parameter | f | RQTextureFormat |
| parameter | w | uint |
| parameter | h | uint |
| parameter | mips | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0x10000132, 8) |
| global_write | addr: (unique, 0x10000142, 8) |
| global_write | addr: (unique, 0x1000013a, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| global_write | addr: (unique, 0x10000192, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000152, 8) |
| global_write | addr: (unique, 0x1000015a, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| global_write | addr: (unique, 0x1000016a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000019a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Create["Create"]
    Create_caller["Create"]
    Create_caller --> Create
    operator_new_callee["operator.new"]
    Create -->|"call"| operator_new_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    Create -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    Create -->|"call"| None_callee
    None_callee[""]
    Create -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Create -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    Create -->|"call"| Process_callee
    Flush_callee["Flush"]
    Create -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Create` | `RQTexture` | `0x319260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x365460` | No | Yes | operator.new |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3654ec` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x365508` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x365508` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x36551c` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x36552c` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x365548` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d9e0` | — | — | DATA | No | Yes |
| `0x31926c` | RQTexture::Create | RQTexture | COMPUTED_CALL | Yes | Yes |
| `0x8684d8` | — | — | INDIRECTION | No | Yes |
| `0x88dde8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RQTexture::Create | RQTexture | WRITE | Yes | Yes |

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
