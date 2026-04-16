# Function: `Create`

> **Qualified Name:** `RQRenderTarget::Create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x365ed4` |
| **Signature** | `RQRenderTarget * Create(uint width, uint height, RQTargetColorType colorType, RQRenderTarget * sharedDepth)` |
| **Return Type** | `RQRenderTarget *` |
| **Namespace** | `RQRenderTarget` |
| **Class** | `RQRenderTarget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x365ed4` .. `0x366023` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:585
DWARF DIE: b7ab1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x365ed4
 * Qualified namespace: RQRenderTarget
 * Class / struct (namespace): RQRenderTarget
 * Signature: RQRenderTarget * Create(uint width, uint height, RQTargetColorType colorType, RQRenderTarget * sharedDepth)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: uint | uint
 * TYPE: RQTargetColorType | RQTargetColorType
 * TYPE: RQRenderTarget * | RQRenderTarget
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: char * | char
 * TYPE: RQTexture * | RQTexture
 * TYPE: RQTargetDepthType | RQTargetDepthType
 * TYPE: bool | bool
 */

/* RQES2Texture.cpp:585
   DWARF DIE: b7ab1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RQRenderTarget *
RQRenderTarget::Create
          (uint width,uint height,RQTargetColorType colorType,RQRenderTarget *sharedDepth)

{
  char **ppcVar1;
  RQTargetDepthType RVar2;
  char cVar3;
  bool bVar4;
  RenderQueue *pRVar5;
  RQRenderTarget *pRVar6;
  RQTexture *pRVar7;
  char *pcVar8;
  
                    /* Unresolved local var: ES2RenderTarget * ret@[???] */
  pRVar6 = operator_new(0x28);
                    /* Begin: inline void ES2RenderTarget(ES2RenderTarget * this, uint w, uint h,
                       RQTargetColorType cType, ES2RenderTarget * depth) */
  RVar2 = sharedDepth->depthType;
  pRVar6[1].colorType = TCT_RGB_565;
  pRVar6->colorType = colorType;
  pRVar6->depthType = RVar2;
  pRVar6->sharedDepth = sharedDepth;
  pRVar6[1].targetTexture = (RQTexture *)0x0;
  pRVar7 = operator_new(0x38);
                    /* Begin: inline void ES2Texture(ES2Texture * this, RQRenderTarget * t, uint w,
                       uint h) */
                    /* Begin: inline void RQTexture(RQTexture * this, RQTextureFormat f, uint w,
                       uint h, bool mips) */
  pRVar7->width = width;
  pRVar7->height = height;
  pRVar7->hasMips = false;
  *(undefined4 *)&pRVar7[1]._vptr_RQTexture = 0;
  pRVar7->target = pRVar6;
  pRVar7->format = (uint)(colorType == TCT_RGB_565) << 1;
  pRVar5 = renderQueue;
  pRVar7->_vptr_RQTexture = (_func_int **)&PTR__ES2Texture_009221d8;
  pRVar7->mipMode = MM_None;
  pRVar7->anisoMode = AM_Normal;
  pRVar7->xWrap = WM_Clamp;
  pRVar7->yWrap = WM_Clamp;
  pRVar6->targetTexture = pRVar7;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar8 = pRVar5->mainWorkPointer;
  pRVar5->curQueueingCommand = rqTargetCreate;
  pcVar8[0] = '\x1a';
  pcVar8[1] = '\0';
  pcVar8[2] = '\0';
  pcVar8[3] = '\0';
  pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 4;
  pRVar5 = renderQueue;
                    /* Begin: lexical_block_2
                       Unresolved local var: ES2RenderTarget * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(RQRenderTarget **)renderQueue->mainWorkPointer = pRVar6;
  pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 8;
  pRVar5 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
  if (renderQueue->useMutex != false) {
    OS_MutexObtain(renderQueue->commandMutex);
  }
  pcVar8 = pRVar5->mainPointer;
  ppcVar1 = &pRVar5->mainPointer;
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar4) {
      *ppcVar1 = *ppcVar1 + ((long)pRVar5->mainWorkPointer - (long)pcVar8);
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (pRVar5->useMutex != false) {
    OS_MutexRelease(pRVar5->commandMutex);
  }
  if (pRVar5->multiThread == false) {
    RenderQueue::Process(pRVar5);
  }
  if (pRVar5->queueEnd < pRVar5->mainPointer + 0x400) {
    RenderQueue::Flush(pRVar5);
  }
  return pRVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x365ef0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x365f04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 2 | `0x365f04` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x365f08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x365f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x365f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x365f14` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x365f14` | **PTRADD** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x365f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x365f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 10 | `0x365f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 11 | `0x365f18` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x365f18` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x365f18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x365f18` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x365f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 8)` | Store value to memory address |
| 16 | `0x365f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x365f1c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x365f1c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x365f1c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x365f1c` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x365f1c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x365f20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x38, 8)` | Direct function call |
| 23 | `0x365f20` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x365f24` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Left bit shift |
| 25 | `0x365f24` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x365f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 27 | `0x365f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 28 | `0x365f28` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x365f28` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x365f28` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x365f28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x365f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x365f2c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x365f2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x365f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x365f38` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x365f38` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x365f38` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x365f38` | **CAST** | `(unique, 0x1000020f, 8)` | `(unique, 0x1000017f, 8)` | Type cast without changing bit representation |
| 40 | `0x365f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 41 | `0x365f3c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x365f3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x365f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 44 | `0x365f40` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x365f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x365f40` | **COPY** | `(unique, 0x100001f7, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 47 | `0x365f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8), (unique, 0x10000217, 8)` | Store value to memory address |
| 48 | `0x365f5c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x365f5c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0x9221d8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x365f5c` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x365f5c` | **CAST** | `(unique, 0x10000217, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 52 | `0x365f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x365f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8), (const, 0x1, 4)` | Store value to memory address |
| 54 | `0x365f60` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x365f60` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x365f60` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x365f60` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x365f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x365f60` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x365f60` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x365f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8), (const, 0x1, 4)` | Store value to memory address |
| 62 | `0x365f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8), (register, 0x4000, 8)` | Store value to memory address |
| 63 | `0x365f64` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x365f64` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x365f68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x365f68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f7, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x365f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4)` | Store value to memory address |
| 68 | `0x365f70` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x365f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f7, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x365f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8), (const, 0x1a, 1)` | Store value to memory address |
| 71 | `0x365f74` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x365f74` | **PTRADD** | `(unique, 0x100001d7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x365f74` | **PTRADD** | `(unique, 0x100001df, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x365f74` | **PTRADD** | `(unique, 0x100001e7, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x365f74` | **PTRADD** | `(unique, 0x100001ef, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x365f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001df, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x365f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x365f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x365f78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x365f78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f7, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x365f7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x365f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 83 | `0x365f80` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x365f80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f7, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x365f80` | **COPY** | `(unique, 0x100001ff, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 86 | `0x365f88` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x365f88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x365f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8), (register, 0x4000, 8)` | Store value to memory address |
| 89 | `0x365f8c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x365f8c` | **CAST** | `(unique, 0x1000021f, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 91 | `0x365f90` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x365f90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ff, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x365f94` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x365f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 95 | `0x365f98` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x365f98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ff, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x365f98` | **COPY** | `(unique, 0x10000207, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 98 | `0x365fa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x365fa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x365fa4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 101 | `0x365fa4` | **CBRANCH** | `` | `(ram, 0x365fb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 102 | `0x365fa8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x365fa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x365fac` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 105 | `0x365fac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x365fb0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x365fb0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x365fb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000207, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x365fb4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x365fb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000207, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x365fb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000207, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x365fbc` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000227, 8), (unique, 0x1000022f, 8)` | Integer subtraction |
| 113 | `0x365fbc` | **CAST** | `(unique, 0x10000227, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 114 | `0x365fbc` | **CAST** | `(unique, 0x1000022f, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 115 | `0x365fc0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 116 | `0x365fc0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x365fc4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x365fc8` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 119 | `0x365fc8` | **CALLOTHER** | `(unique, 0x10000237, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 120 | `0x365fc8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x365fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 122 | `0x365fc8` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 123 | `0x365fc8` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x365fc8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x365fc8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x365fc8` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000237, 1)` | Type cast without changing bit representation |
| 127 | `0x365fcc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 128 | `0x365fcc` | **CBRANCH** | `` | `(ram, 0x365fc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 129 | `0x365fd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 130 | `0x365fd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000207, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x365fd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 132 | `0x365fd4` | **CBRANCH** | `` | `(ram, 0x365fe0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 133 | `0x365fd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x365fd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000207, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x365fdc` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 136 | `0x365fdc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x365fe0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x365fe0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x365fe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000207, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x365fe4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 141 | `0x365fe4` | **CBRANCH** | `` | `(ram, 0x365ff0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 142 | `0x365fec` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000207, 8)` | Direct function call |
| 143 | `0x365fec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x365ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x365ff0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x365ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000207, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x365ff4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x365ff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000207, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x365ff8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x366000` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 151 | `0x366000` | **CBRANCH** | `` | `(ram, 0x36600c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 152 | `0x366008` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000207, 8)` | Direct function call |
| 153 | `0x366008` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x36600c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 155 | `0x36600c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x366020` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 157 | `0x366020` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| width | (register, 0x4000, 4) | ? | — | 79 | 79 | 0 |
| height | (register, 0x4008, 4) | ? | — | 81 | 81 | 0 |
| colorType | (register, 0x4010, 4) | ? | — | 38 | 62 | 24 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 48 | 681 | 633 |
| sharedDepth | (register, 0x4018, 8) | ? | — | 69 | 667 | 598 |
| pRVar5 | (unique, 0x100001f7, 8) | ? | — | 682 | 722 | 40 |
| pRVar5 | (unique, 0x100001ff, 8) | ? | — | 687 | 723 | 36 |
| pRVar5 | (unique, 0x10000207, 8) | ? | — | 210 | 724 | 514 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 120 | 718 | 598 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 168 | 729 | 561 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 73 | 713 | 640 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 50 | 64 | 14 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 177 | 693 | 516 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 188 | 730 | 542 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 192 | 292 | 100 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 185 | 292 | 107 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 190 | 292 | 102 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | uint | 1 |
| height | uint | 1 |
| colorType | RQTargetColorType | 1 |
| sharedDepth | RQRenderTarget * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar6 | RQRenderTarget * | (register, 0x4000, 8) |
| pRVar7 | RQTexture * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar3 | (unique, 0x71800, 1) | 0x365fc8 | INT_NOTEQUAL@0x365fcc |

### SSA Def-Use Graph

Nodes: 17 | Edges: 69

## Decompiler AST

Nodes: 330 | Edges: 329

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x365ed4 | — |
| block_1 | BlockNode | B1 | 0x365fa8 | — |
| block_2 | BlockNode | B2 | 0x365fb0 | — |
| block_3 | BlockNode | B3 | 0x365fc0 | — |
| block_4 | BlockNode | B4 | 0x365fc8 | — |
| block_5 | BlockNode | B5 | 0x365fc8 | — |
| block_6 | BlockNode | B6 | 0x365fd0 | — |
| block_7 | BlockNode | B7 | 0x365fd8 | — |
| block_8 | BlockNode | B8 | 0x365fe0 | — |
| block_9 | BlockNode | B9 | 0x365fe8 | — |
| block_10 | BlockNode | B10 | 0x365ff0 | — |
| block_11 | BlockNode | B11 | 0x366004 | — |
| block_12 | BlockNode | B12 | 0x36600c | — |
| stmt_0 | StmtNode | assignment | 0x365ef0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x365f04 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x365f04 | 2 |
| expr_5 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | load | 0x365f08 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x365f08 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | store | 0x365f14 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x365f14 | 6 |
| expr_13 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x365f14 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x365f14 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006f, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x365f18 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | store | 0x365f18 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x365f18 | 11 |
| expr_23 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x365f18 | 12 |
| expr_25 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x365f18 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x365f18 | 14 |
| expr_29 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | store | 0x365f1c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 8) | — | — |
| stmt_32 | StmtNode | store | 0x365f1c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x365f1c | 17 |
| expr_35 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x365f1c | 18 |
| expr_37 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x47, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x365f1c | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x365f1c | 20 |
| expr_41 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x365f1c | 21 |
| expr_43 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x365f20 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x38, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x365f20 | 23 |
| expr_47 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x49, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x365f24 | 24 |
| expr_49 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x365f24 | 25 |
| expr_51 | ExprNode | (register, 0x40c0, 4) (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | store | 0x365f28 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | store | 0x365f28 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x365f28 | 28 |
| expr_57 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x365f28 | 29 |
| expr_59 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x51, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x365f28 | 30 |
| expr_61 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x365f28 | 31 |
| expr_63 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x365f2c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x365f2c | 33 |
| expr_67 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x55, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x365f2c | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | store | 0x365f38 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020f, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x365f38 | 36 |
| expr_73 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x365f38 | 37 |
| expr_75 | ExprNode | (unique, 0x1000017f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x365f38 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x365f38 | 39 |
| expr_79 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x1000017f, 8) | — | — |
| stmt_80 | StmtNode | store | 0x365f3c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x365f3c | 41 |
| expr_83 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x365f3c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | store | 0x365f40 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x365f40 | 44 |
| expr_89 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x365f40 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x365f40 | 46 |
| expr_93 | ExprNode | (unique, 0x100001f7, 8) (ram, 0x99a238, 8) | — | — |
| stmt_94 | StmtNode | store | 0x365f5c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019f, 8), (unique, 0x10000217, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x365f5c | 48 |
| expr_97 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x72, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x365f5c | 49 |
| expr_99 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0x9221d8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x365f5c | 50 |
| expr_101 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x365f5c | 51 |
| expr_103 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_104 | StmtNode | store | 0x365f60 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | store | 0x365f60 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c7, 8), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x365f60 | 54 |
| expr_109 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x11c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x365f60 | 55 |
| expr_111 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x11d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x365f60 | 56 |
| expr_113 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x365f60 | 57 |
| expr_115 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_116 | StmtNode | store | 0x365f60 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bf, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x365f60 | 59 |
| expr_119 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x365f60 | 60 |
| expr_121 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_122 | StmtNode | store | 0x365f60 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cf, 8), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | store | 0x365f64 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d7, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x365f64 | 63 |
| expr_127 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x76, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x365f64 | 64 |
| expr_129 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x365f68 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x365f68 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f7, 8), (const, 0x420, 8) | — | — |
| stmt_134 | StmtNode | store | 0x365f70 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x365f70 | 68 |
| expr_137 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x365f70 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f7, 8), (const, 0x428, 8) | — | — |
| stmt_140 | StmtNode | store | 0x365f74 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d7, 8), (const, 0x1a, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x365f74 | 71 |
| expr_143 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x365f74 | 72 |
| expr_145 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x365f74 | 73 |
| expr_147 | ExprNode | (unique, 0x100001df, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x365f74 | 74 |
| expr_149 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x365f74 | 75 |
| expr_151 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | store | 0x365f74 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001df, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | store | 0x365f74 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | store | 0x365f74 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | load | 0x365f78 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x365f78 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f7, 8), (const, 0x420, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x365f7c | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | store | 0x365f80 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x365f80 | 83 |
| expr_167 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x88, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x365f80 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f7, 8), (const, 0x420, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x365f80 | 85 |
| expr_171 | ExprNode | (unique, 0x100001ff, 8) (ram, 0x99a238, 8) | — | — |
| stmt_172 | StmtNode | load | 0x365f88 | 86 |
| expr_173 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x365f88 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_176 | StmtNode | store | 0x365f8c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021f, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x365f8c | 89 |
| expr_179 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x365f8c | 90 |
| expr_181 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4050, 8) | — | — |
| stmt_182 | StmtNode | load | 0x365f90 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x365f90 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ff, 8), (const, 0x420, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x365f94 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | store | 0x365f98 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x365f98 | 95 |
| expr_191 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x99, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x365f98 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ff, 8), (const, 0x420, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x365f98 | 97 |
| expr_195 | ExprNode | (unique, 0x10000207, 8) (ram, 0x99a238, 8) | — | — |
| stmt_196 | StmtNode | load | 0x365fa0 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x365fa0 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x365fa4 | 100 |
| expr_201 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x365fa4 | 101 |
| expr_203 | ExprNode | None (ram, 0x365fb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_204 | StmtNode | load | 0x365fa8 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x365fa8 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_208 | StmtNode | call | 0x365fac | 104 |
| expr_209 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x365fac | 105 |
| expr_211 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa4, 4) | — | — |
| stmt_212 | StmtNode | load | 0x365fb0 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x365fb0 | 107 |
| expr_215 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x365fb0 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000207, 8), (const, 0x420, 8) | — | — |
| stmt_218 | StmtNode | load | 0x365fb4 | 109 |
| expr_219 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x365fb4 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000207, 8), (const, 0x418, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x365fb8 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000207, 8), (const, 0x418, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x365fbc | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (unique, 0x10000227, 8), (unique, 0x1000022f, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x365fbc | 113 |
| expr_227 | ExprNode | (unique, 0x10000227, 8) (register, 0x4048, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x365fbc | 114 |
| expr_229 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4050, 8) | — | — |
| stmt_230 | StmtNode | load | 0x365fc0 | 115 |
| expr_231 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x365fc0 | 116 |
| expr_233 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x365fc4 | 117 |
| expr_235 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_236 | StmtNode | assignment | 0x365fc8 | 118 |
| expr_237 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_238 | StmtNode | call | 0x365fc8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000237, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x365fc8 | 120 |
| expr_241 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_242 | StmtNode | store | 0x365fc8 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_244 | StmtNode | call | 0x365fc8 | 122 |
| expr_245 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x365fc8 | 123 |
| expr_247 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x365fc8 | 124 |
| expr_249 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xbd, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x365fc8 | 125 |
| expr_251 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x365fc8 | 126 |
| expr_253 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000237, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x365fcc | 127 |
| expr_255 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x365fcc | 128 |
| expr_257 | ExprNode | None (ram, 0x365fc0, 1), (unique, 0x31300, 1) | — | — |
| stmt_258 | StmtNode | load | 0x365fd0 | 129 |
| expr_259 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x365fd0 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000207, 8), (const, 0x3e9, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x365fd4 | 131 |
| expr_263 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x365fd4 | 132 |
| expr_265 | ExprNode | None (ram, 0x365fe0, 1), (unique, 0x31500, 1) | — | — |
| stmt_266 | StmtNode | load | 0x365fd8 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x365fd8 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000207, 8), (const, 0x3f0, 8) | — | — |
| stmt_270 | StmtNode | call | 0x365fdc | 135 |
| expr_271 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x365fdc | 136 |
| expr_273 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xca, 4) | — | — |
| stmt_274 | StmtNode | load | 0x365fe0 | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x365fe0 | 138 |
| expr_277 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x365fe0 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000207, 8), (const, 0x3e8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x365fe4 | 140 |
| expr_281 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x365fe4 | 141 |
| expr_283 | ExprNode | None (ram, 0x365ff0, 1), (unique, 0x31300, 1) | — | — |
| stmt_284 | StmtNode | call | 0x365fec | 142 |
| expr_285 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000207, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x365fec | 143 |
| expr_287 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd2, 4) | — | — |
| stmt_288 | StmtNode | load | 0x365ff0 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x365ff0 | 145 |
| expr_291 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x365ff0 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000207, 8), (const, 0x418, 8) | — | — |
| stmt_294 | StmtNode | load | 0x365ff4 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x365ff4 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000207, 8), (const, 0x400, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x365ff8 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x366000 | 150 |
| expr_301 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x366000 | 151 |
| expr_303 | ExprNode | None (ram, 0x36600c, 1), (unique, 0x2000, 1) | — | — |
| stmt_304 | StmtNode | call | 0x366008 | 152 |
| expr_305 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000207, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x366008 | 153 |
| expr_307 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xec, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x36600c | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x36600c | 155 |
| expr_311 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_312 | StmtNode | return | 0x366020 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x366020 | 157 |
| expr_315 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x365ef0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 1 | 0x365f04 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 2 | 0x365f04 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x30, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x30, 4) | inferred |
| 3 | 0x365f08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x365f08 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0xc, 8) | inferred |
| 5 | 0x365f14 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 6 | 0x365f14 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3a, 4) | inferred |
| 7 | 0x365f14 | (unique, 0x1000006f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 8 | 0x365f14 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006f, 8), (const, 0x8, 8) | inferred |
| 9 | 0x365f18 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 10 | 0x365f18 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 11 | 0x365f18 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3e, 4) | inferred |
| 12 | 0x365f18 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x40, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x40, 4) | inferred |
| 13 | 0x365f18 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x365f18 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 15 | 0x365f1c | *((unique, 0xef00, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 8) | exact |
| 16 | 0x365f1c | *((unique, 0x1000009f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0x0, 8) | exact |
| 17 | 0x365f1c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x45, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x45, 4) | inferred |
| 18 | 0x365f1c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x47, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x47, 4) | inferred |
| 19 | 0x365f1c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x365f1c | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 21 | 0x365f1c | (unique, 0x1000009f, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 22 | 0x365f20 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x38, 8) | inferred |
| 23 | 0x365f20 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x49, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x49, 4) | inferred |
| 24 | 0x365f24 | (unique, 0x4fd00, 4) = int_left((register, 0x40c0, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | inferred |
| 25 | 0x365f24 | (register, 0x40c0, 4) = int_zext((register, 0x108, 1)) | (register, 0x40c0, 4) | (register, 0x108, 1) | inferred |
| 26 | 0x365f28 | *((unique, 0xef00, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 4) | exact |
| 27 | 0x365f28 | *((unique, 0x73e00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | exact |
| 28 | 0x365f28 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4f, 4) | inferred |
| 29 | 0x365f28 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x51, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x51, 4) | inferred |
| 30 | 0x365f28 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 31 | 0x365f28 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x365f2c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 33 | 0x365f2c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x55, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x55, 4) | inferred |
| 34 | 0x365f2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 35 | 0x365f38 | *((unique, 0x1000020f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020f, 8), (const, 0x0, 4) | exact |
| 36 | 0x365f38 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5b, 4) | inferred |
| 37 | 0x365f38 | (unique, 0x1000017f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x365f38 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 39 | 0x365f38 | (unique, 0x1000020f, 8) = cast((unique, 0x1000017f, 8)) | (unique, 0x1000020f, 8) | (unique, 0x1000017f, 8) | inferred |
| 40 | 0x365f3c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 41 | 0x365f3c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5d, 4) | inferred |
| 42 | 0x365f3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 43 | 0x365f40 | *((unique, 0xc000, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4) | exact |
| 44 | 0x365f40 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5f, 4) | inferred |
| 45 | 0x365f40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 46 | 0x365f40 | (unique, 0x100001f7, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100001f7, 8) | (ram, 0x99a238, 8) | inferred |
| 47 | 0x365f5c | *((unique, 0x1000019f, 8)) = (unique, 0x10000217, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019f, 8), (unique, 0x10000217, 8) | exact |
| 48 | 0x365f5c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x72, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x72, 4) | inferred |
| 49 | 0x365f5c | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0x9221d8, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0x9221d8, 8) | inferred |
| 50 | 0x365f5c | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x365f5c | (unique, 0x10000217, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0x10000217, 8) | (unique, 0x1000005f, 8) | inferred |
| 52 | 0x365f60 | *((unique, 0x100001b7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 4) | exact |
| 53 | 0x365f60 | *((unique, 0x100001c7, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c7, 8), (const, 0x1, 4) | exact |
| 54 | 0x365f60 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x11c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x11c, 4) | inferred |
| 55 | 0x365f60 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x11d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x11d, 4) | inferred |
| 56 | 0x365f60 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 57 | 0x365f60 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 58 | 0x365f60 | *((unique, 0x100001bf, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bf, 8), (const, 0x0, 4) | exact |
| 59 | 0x365f60 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 60 | 0x365f60 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 61 | 0x365f60 | *((unique, 0x100001cf, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001cf, 8), (const, 0x1, 4) | exact |
| 62 | 0x365f64 | *((unique, 0x100000d7, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d7, 8), (register, 0x4000, 8) | exact |
| 63 | 0x365f64 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x76, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x76, 4) | inferred |
| 64 | 0x365f64 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x365f68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x365f68 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f7, 8), (const, 0x420, 8) | inferred |
| 67 | 0x365f70 | *((unique, 0xc000, 8)) = (const, 0x1a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | exact |
| 68 | 0x365f70 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7b, 4) | inferred |
| 69 | 0x365f70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f7, 8), (const, 0x428, 8) | inferred |
| 70 | 0x365f74 | *((unique, 0x100001d7, 8)) = (const, 0x1a, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d7, 8), (const, 0x1a, 1) | exact |
| 71 | 0x365f74 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7d, 4) | inferred |
| 72 | 0x365f74 | (unique, 0x100001d7, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001d7, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 73 | 0x365f74 | (unique, 0x100001df, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001df, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 74 | 0x365f74 | (unique, 0x100001e7, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001e7, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 75 | 0x365f74 | (unique, 0x100001ef, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001ef, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 76 | 0x365f74 | *((unique, 0x100001df, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001df, 8), (const, 0x0, 1) | exact |
| 77 | 0x365f74 | *((unique, 0x100001e7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 1) | exact |
| 78 | 0x365f74 | *((unique, 0x100001ef, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x0, 1) | exact |
| 79 | 0x365f78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x365f78 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f7, 8), (const, 0x420, 8) | inferred |
| 81 | 0x365f7c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 82 | 0x365f80 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 83 | 0x365f80 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x88, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x88, 4) | inferred |
| 84 | 0x365f80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f7, 8), (const, 0x420, 8) | inferred |
| 85 | 0x365f80 | (unique, 0x100001ff, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100001ff, 8) | (ram, 0x99a238, 8) | inferred |
| 86 | 0x365f88 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x365f88 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 88 | 0x365f8c | *((unique, 0x1000021f, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021f, 8), (register, 0x4000, 8) | exact |
| 89 | 0x365f8c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8e, 4) | inferred |
| 90 | 0x365f8c | (unique, 0x1000021f, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000021f, 8) | (register, 0x4050, 8) | inferred |
| 91 | 0x365f90 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x365f90 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ff, 8), (const, 0x420, 8) | inferred |
| 93 | 0x365f94 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 94 | 0x365f98 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 95 | 0x365f98 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x99, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x99, 4) | inferred |
| 96 | 0x365f98 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ff, 8), (const, 0x420, 8) | inferred |
| 97 | 0x365f98 | (unique, 0x10000207, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000207, 8) | (ram, 0x99a238, 8) | inferred |
| 98 | 0x365fa0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x365fa0 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 100 | 0x365fa4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 101 | 0x365fa4 | if ((unique, 0x31500, 1)) goto (ram, 0x365fb0, 1) |  | (ram, 0x365fb0, 1), (unique, 0x31500, 1) | inferred |
| 102 | 0x365fa8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x365fa8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 104 | 0x365fac | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x365fac | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa4, 4) | inferred |
| 106 | 0x365fb0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x365fb0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 108 | 0x365fb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000207, 8), (const, 0x420, 8) | inferred |
| 109 | 0x365fb4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x365fb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000207, 8), (const, 0x418, 8) | inferred |
| 111 | 0x365fb8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000207, 8), (const, 0x418, 8) | inferred |
| 112 | 0x365fbc | (register, 0x4048, 8) = (unique, 0x10000227, 8) - (unique, 0x1000022f, 8) | (register, 0x4048, 8) | (unique, 0x10000227, 8), (unique, 0x1000022f, 8) | exact |
| 113 | 0x365fbc | (unique, 0x10000227, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000227, 8) | (register, 0x4048, 8) | inferred |
| 114 | 0x365fbc | (unique, 0x1000022f, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000022f, 8) | (register, 0x4050, 8) | inferred |
| 115 | 0x365fc0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 116 | 0x365fc0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 117 | 0x365fc4 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 118 | 0x365fc8 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 119 | 0x365fc8 | (unique, 0x10000237, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000237, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 120 | 0x365fc8 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 121 | 0x365fc8 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 122 | 0x365fc8 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 123 | 0x365fc8 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 124 | 0x365fc8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xbd, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xbd, 4) | inferred |
| 125 | 0x365fc8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 126 | 0x365fc8 | (unique, 0x71b00, 1) = cast((unique, 0x10000237, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000237, 1) | inferred |
| 127 | 0x365fcc | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 128 | 0x365fcc | if ((unique, 0x31300, 1)) goto (ram, 0x365fc0, 1) |  | (ram, 0x365fc0, 1), (unique, 0x31300, 1) | inferred |
| 129 | 0x365fd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 130 | 0x365fd0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000207, 8), (const, 0x3e9, 8) | inferred |
| 131 | 0x365fd4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 132 | 0x365fd4 | if ((unique, 0x31500, 1)) goto (ram, 0x365fe0, 1) |  | (ram, 0x365fe0, 1), (unique, 0x31500, 1) | inferred |
| 133 | 0x365fd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x365fd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000207, 8), (const, 0x3f0, 8) | inferred |
| 135 | 0x365fdc | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x365fdc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xca, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xca, 4) | inferred |
| 137 | 0x365fe0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x365fe0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 139 | 0x365fe0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000207, 8), (const, 0x3e8, 8) | inferred |
| 140 | 0x365fe4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 141 | 0x365fe4 | if ((unique, 0x31300, 1)) goto (ram, 0x365ff0, 1) |  | (ram, 0x365ff0, 1), (unique, 0x31300, 1) | inferred |
| 142 | 0x365fec | (ram, 0x32a5a0, 8)((unique, 0x10000207, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000207, 8) | inferred |
| 143 | 0x365fec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd2, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd2, 4) | inferred |
| 144 | 0x365ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x365ff0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 146 | 0x365ff0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000207, 8), (const, 0x418, 8) | inferred |
| 147 | 0x365ff4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x365ff4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000207, 8), (const, 0x400, 8) | inferred |
| 149 | 0x365ff8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 150 | 0x366000 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 151 | 0x366000 | if ((unique, 0x2000, 1)) goto (ram, 0x36600c, 1) |  | (ram, 0x36600c, 1), (unique, 0x2000, 1) | inferred |
| 152 | 0x366008 | (ram, 0x331790, 8)((unique, 0x10000207, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000207, 8) | inferred |
| 153 | 0x366008 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xec, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xec, 4) | inferred |
| 154 | 0x36600c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 155 | 0x36600c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 156 | 0x366020 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 157 | 0x366020 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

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
    BB0["Block 0\n0x365ed4\n0x365fa4"]
    BB1["Block 1\n0x365fa8\n0x365fac"]
    BB2["Block 2\n0x365fb0\n0x365fbc"]
    BB3["Block 3\n0x365fc0\n0x365fc8"]
    BB4["Block 4\n0x365fc8\n0x365fc8"]
    BB5["Block 5\n0x365fc8\n0x365fcc"]
    BB6["Block 6\n0x365fd0\n0x365fd4"]
    BB7["Block 7\n0x365fd8\n0x365fdc"]
    BB8["Block 8\n0x365fe0\n0x365fe4"]
    BB9["Block 9\n0x365fe8\n0x365fec"]
    BB10["Block 10\n0x365ff0\n0x366000"]
    BB11["Block 11\n0x366004\n0x366008"]
    BB12["Block 12\n0x36600c\n0x366020"]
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
| 0 | 0x365ed4 | 0x365fa4 | 0 | 2 |
| 1 | 0x365fa8 | 0x365fac | 1 | 1 |
| 2 | 0x365fb0 | 0x365fbc | 2 | 1 |
| 3 | 0x365fc0 | 0x365fc8 | 2 | 2 |
| 4 | 0x365fc8 | 0x365fc8 | 1 | 1 |
| 5 | 0x365fc8 | 0x365fcc | 2 | 2 |
| 6 | 0x365fd0 | 0x365fd4 | 1 | 2 |
| 7 | 0x365fd8 | 0x365fdc | 1 | 1 |
| 8 | 0x365fe0 | 0x365fe4 | 2 | 2 |
| 9 | 0x365fe8 | 0x365fec | 1 | 1 |
| 10 | 0x365ff0 | 0x366000 | 2 | 2 |
| 11 | 0x366004 | 0x366008 | 1 | 1 |
| 12 | 0x36600c | 0x366020 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x365ed4\n0x365fa7"]
    BB1["Block 1\n0x365fa8\n0x365faf"]
    BB2["Block 2\n0x365fb0\n0x365fbf"]
    BB3["Block 3\n0x365fc0\n0x365fcf"]
    BB4["Block 4\n0x365fd0\n0x365fd7"]
    BB5["Block 5\n0x365fd8\n0x365fdf"]
    BB6["Block 6\n0x365fe0\n0x365fe7"]
    BB7["Block 7\n0x365fe8\n0x365fef"]
    BB8["Block 8\n0x365ff0\n0x366003"]
    BB9["Block 9\n0x366004\n0x36600b"]
    BB10["Block 10\n0x36600c\n0x366023"]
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
| 0 | 0x365ed4 | 0x365fa7 | 53 |
| 1 | 0x365fa8 | 0x365faf | 2 |
| 2 | 0x365fb0 | 0x365fbf | 4 |
| 3 | 0x365fc0 | 0x365fcf | 4 |
| 4 | 0x365fd0 | 0x365fd7 | 2 |
| 5 | 0x365fd8 | 0x365fdf | 2 |
| 6 | 0x365fe0 | 0x365fe7 | 2 |
| 7 | 0x365fe8 | 0x365fef | 2 |
| 8 | 0x365ff0 | 0x366003 | 5 |
| 9 | 0x366004 | 0x36600b | 2 |
| 10 | 0x36600c | 0x366023 | 6 |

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
| parameter | width | uint |
| parameter | height | uint |
| parameter | colorType | RQTargetColorType |
| parameter | sharedDepth | RQRenderTarget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000009f, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000020f, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000019f, 8) |
| global_write | addr: (unique, 0x100001b7, 8) |
| global_write | addr: (unique, 0x100001c7, 8) |
| global_write | addr: (unique, 0x100001bf, 8) |
| global_write | addr: (unique, 0x100001cf, 8) |
| global_write | addr: (unique, 0x100000d7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001d7, 8) |
| global_write | addr: (unique, 0x100001df, 8) |
| global_write | addr: (unique, 0x100001e7, 8) |
| global_write | addr: (unique, 0x100001ef, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000021f, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |

## Call Graph

```mermaid
flowchart LR
    Create["Create"]
    Create_caller["Create"]
    Create_caller --> Create
    operator_new_callee["operator.new"]
    Create -->|"call"| operator_new_callee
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
| `Create` | `RQRenderTarget` | `0x31c6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x365f04` | No | Yes | operator.new |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x365f20` | No | Yes | operator.new |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x365fac` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x365fc8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x365fc8` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x365fdc` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x365fec` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x366008` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f408` | — | — | DATA | No | Yes |
| `0x31c6bc` | RQRenderTarget::Create | RQRenderTarget | COMPUTED_CALL | Yes | Yes |
| `0x868528` | — | — | INDIRECTION | No | Yes |
| `0x88df40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RQRenderTarget::Create | RQRenderTarget | WRITE | Yes | Yes |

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

