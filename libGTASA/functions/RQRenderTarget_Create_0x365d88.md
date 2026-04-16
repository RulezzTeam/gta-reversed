# Function: `Create`

> **Qualified Name:** `RQRenderTarget::Create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x365d88` |
| **Signature** | `RQRenderTarget * Create(uint width, uint height, RQTargetColorType colorType, RQTargetDepthType depthType)` |
| **Return Type** | `RQRenderTarget *` |
| **Namespace** | `RQRenderTarget` |
| **Class** | `RQRenderTarget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x365d88` .. `0x365ed3` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:574
DWARF DIE: b788a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x365d88
 * Qualified namespace: RQRenderTarget
 * Class / struct (namespace): RQRenderTarget
 * Signature: RQRenderTarget * Create(uint width, uint height, RQTargetColorType colorType, RQTargetDepthType depthType)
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
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: bool | bool
 * TYPE: RQTargetColorType | RQTargetColorType
 * TYPE: char | char
 * TYPE: RQTargetDepthType | RQTargetDepthType
 * TYPE: RQTexture * | RQTexture
 * TYPE: RQRenderTarget * | RQRenderTarget
 */

/* RQES2Texture.cpp:574
   DWARF DIE: b788a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RQRenderTarget *
RQRenderTarget::Create
          (uint width,uint height,RQTargetColorType colorType,RQTargetDepthType depthType)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  RQRenderTarget *pRVar5;
  RQTexture *pRVar6;
  char *pcVar7;
  
                    /* Unresolved local var: ES2RenderTarget * ret@[???] */
  pRVar5 = operator_new(0x28);
                    /* Begin: inline void ES2RenderTarget(ES2RenderTarget * this, uint w, uint h,
                       RQTargetColorType cType, RQTargetDepthType dType) */
  pRVar5->colorType = colorType;
  pRVar5->depthType = depthType;
  pRVar5[1].colorType = TCT_RGB_565;
  pRVar5->sharedDepth = (RQRenderTarget *)0x0;
  pRVar5[1].targetTexture = (RQTexture *)0x0;
  pRVar6 = operator_new(0x38);
                    /* Begin: inline void ES2Texture(ES2Texture * this, RQRenderTarget * t, uint w,
                       uint h) */
                    /* Begin: inline void RQTexture(RQTexture * this, RQTextureFormat f, uint w,
                       uint h, bool mips) */
  pRVar6->width = width;
  pRVar6->height = height;
  pRVar6->hasMips = false;
  *(undefined4 *)&pRVar6[1]._vptr_RQTexture = 0;
  pRVar6->target = pRVar5;
  pRVar6->format = (uint)(colorType == TCT_RGB_565) << 1;
  pRVar4 = renderQueue;
  pRVar6->_vptr_RQTexture = (_func_int **)&PTR__ES2Texture_009221d8;
  pRVar6->mipMode = MM_None;
  pRVar6->anisoMode = AM_Normal;
  pRVar6->xWrap = WM_Clamp;
  pRVar6->yWrap = WM_Clamp;
  pRVar5->targetTexture = pRVar6;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar7 = pRVar4->mainWorkPointer;
  pRVar4->curQueueingCommand = rqTargetCreate;
  pcVar7[0] = '\x1a';
  pcVar7[1] = '\0';
  pcVar7[2] = '\0';
  pcVar7[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_2
                       Unresolved local var: ES2RenderTarget * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(RQRenderTarget **)renderQueue->mainWorkPointer = pRVar5;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 8;
  pRVar4 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
  if (renderQueue->useMutex != false) {
    OS_MutexObtain(renderQueue->commandMutex);
  }
  pcVar7 = pRVar4->mainPointer;
  ppcVar1 = &pRVar4->mainPointer;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar3) {
      *ppcVar1 = *ppcVar1 + ((long)pRVar4->mainWorkPointer - (long)pcVar7);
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
| 0 | `0x365da4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x365db8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 2 | `0x365db8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x365dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 4 | `0x365dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 5 | `0x365dc4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x365dc4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x365dc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x365dc4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x365dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x365dc8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x365dc8` | **PTRADD** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x365dc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x365dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x365dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x365dcc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x365dcc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x365dcc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x365dcc` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x365dcc` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x365dd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x38, 8)` | Direct function call |
| 21 | `0x365dd0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x365dd4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Left bit shift |
| 23 | `0x365dd4` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x365dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 25 | `0x365dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 26 | `0x365dd8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x365dd8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x365dd8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x365dd8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x365ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x365ddc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x365ddc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x365de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x365de8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x365de8` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x365de8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x365de8` | **CAST** | `(unique, 0x10000207, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 38 | `0x365dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 39 | `0x365dec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x365dec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x365df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 42 | `0x365df0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x365df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x365df0` | **COPY** | `(unique, 0x100001ef, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 45 | `0x365e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000197, 8), (unique, 0x1000020f, 8)` | Store value to memory address |
| 46 | `0x365e0c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x365e0c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0x9221d8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x365e0c` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x365e0c` | **CAST** | `(unique, 0x1000020f, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 50 | `0x365e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001af, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x365e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8), (const, 0x1, 4)` | Store value to memory address |
| 52 | `0x365e10` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x365e10` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x365e10` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x365e10` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x365e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x365e10` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x365e10` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x365e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8), (const, 0x1, 4)` | Store value to memory address |
| 60 | `0x365e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8), (register, 0x4000, 8)` | Store value to memory address |
| 61 | `0x365e14` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x365e14` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x365e18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x365e18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ef, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x365e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4)` | Store value to memory address |
| 66 | `0x365e20` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x365e20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ef, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x365e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8), (const, 0x1a, 1)` | Store value to memory address |
| 69 | `0x365e24` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x365e24` | **PTRADD** | `(unique, 0x100001cf, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x365e24` | **PTRADD** | `(unique, 0x100001d7, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x365e24` | **PTRADD** | `(unique, 0x100001df, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x365e24` | **PTRADD** | `(unique, 0x100001e7, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x365e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x365e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001df, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x365e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x365e28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x365e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ef, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x365e2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x365e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 81 | `0x365e30` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x365e30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ef, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x365e30` | **COPY** | `(unique, 0x100001f7, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 84 | `0x365e38` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x365e38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x365e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000217, 8), (register, 0x4000, 8)` | Store value to memory address |
| 87 | `0x365e3c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x365e3c` | **CAST** | `(unique, 0x10000217, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 89 | `0x365e40` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x365e40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f7, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x365e44` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x365e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 93 | `0x365e48` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x365e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f7, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x365e48` | **COPY** | `(unique, 0x100001ff, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 96 | `0x365e50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x365e50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x365e54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 99 | `0x365e54` | **CBRANCH** | `` | `(ram, 0x365e60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x365e58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x365e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x365e5c` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 103 | `0x365e5c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x365e60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x365e60` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x365e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ff, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x365e64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x365e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ff, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x365e68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ff, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x365e6c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000021f, 8), (unique, 0x10000227, 8)` | Integer subtraction |
| 111 | `0x365e6c` | **CAST** | `(unique, 0x1000021f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 112 | `0x365e6c` | **CAST** | `(unique, 0x10000227, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 113 | `0x365e70` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 114 | `0x365e70` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x365e74` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x365e78` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 117 | `0x365e78` | **CALLOTHER** | `(unique, 0x1000022f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 118 | `0x365e78` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x365e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 120 | `0x365e78` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 121 | `0x365e78` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x365e78` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x365e78` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x365e78` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000022f, 1)` | Type cast without changing bit representation |
| 125 | `0x365e7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 126 | `0x365e7c` | **CBRANCH** | `` | `(ram, 0x365e70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 127 | `0x365e80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x365e80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ff, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x365e84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 130 | `0x365e84` | **CBRANCH** | `` | `(ram, 0x365e90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x365e88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x365e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ff, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x365e8c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 134 | `0x365e8c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x365e90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x365e90` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x365e90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ff, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x365e94` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 139 | `0x365e94` | **CBRANCH** | `` | `(ram, 0x365ea0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 140 | `0x365e9c` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x100001ff, 8)` | Direct function call |
| 141 | `0x365e9c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x365ea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x365ea0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x365ea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ff, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x365ea4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x365ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ff, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x365ea8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x365eb0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 149 | `0x365eb0` | **CBRANCH** | `` | `(ram, 0x365ebc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 150 | `0x365eb8` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x100001ff, 8)` | Direct function call |
| 151 | `0x365eb8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x365ebc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 153 | `0x365ebc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x365ed0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 155 | `0x365ed0` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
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
| height | (register, 0x4008, 4) | ? | — | 79 | 79 | 0 |
| pRVar4 | (unique, 0x100001ef, 8) | ? | — | 682 | 722 | 40 |
| pRVar4 | (unique, 0x100001f7, 8) | ? | — | 687 | 723 | 36 |
| pRVar4 | (unique, 0x100001ff, 8) | ? | — | 208 | 724 | 516 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 186 | 730 | 544 |
| colorType | (register, 0x4010, 4) | ? | — | 38 | 56 | 18 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 190 | 291 | 101 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 183 | 291 | 108 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 188 | 291 | 103 |
| depthType | (register, 0x4018, 4) | ? | — | 58 | 58 | 0 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 175 | 693 | 518 |
| pcVar7 | (register, 0x4048, 8) | ? | — | 118 | 718 | 600 |
| pcVar7 | (register, 0x4050, 8) | ? | — | 166 | 729 | 563 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 71 | 713 | 642 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 48 | 681 | 633 |
| width | (register, 0x4000, 4) | ? | — | 77 | 77 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| height | uint | 1 |
| colorType | RQTargetColorType | 1 |
| depthType | RQTargetDepthType | 1 |
| width | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar6 | RQTexture * | (register, 0x4000, 8) |
| pRVar5 | RQRenderTarget * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x365e78 | INT_NOTEQUAL@0x365e7c |

### SSA Def-Use Graph

Nodes: 16 | Edges: 66

## Decompiler AST

Nodes: 326 | Edges: 325

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x365d88 | — |
| block_1 | BlockNode | B1 | 0x365e58 | — |
| block_2 | BlockNode | B2 | 0x365e60 | — |
| block_3 | BlockNode | B3 | 0x365e70 | — |
| block_4 | BlockNode | B4 | 0x365e78 | — |
| block_5 | BlockNode | B5 | 0x365e78 | — |
| block_6 | BlockNode | B6 | 0x365e80 | — |
| block_7 | BlockNode | B7 | 0x365e88 | — |
| block_8 | BlockNode | B8 | 0x365e90 | — |
| block_9 | BlockNode | B9 | 0x365e98 | — |
| block_10 | BlockNode | B10 | 0x365ea0 | — |
| block_11 | BlockNode | B11 | 0x365eb4 | — |
| block_12 | BlockNode | B12 | 0x365ebc | — |
| stmt_0 | StmtNode | assignment | 0x365da4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x365db8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x365db8 | 2 |
| expr_5 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | store | 0x365dc4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | store | 0x365dc4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x365dc4 | 5 |
| expr_11 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x38, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x365dc4 | 6 |
| expr_13 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x365dc4 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x365dc4 | 8 |
| expr_17 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | store | 0x365dc8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x365dc8 | 10 |
| expr_21 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x365dc8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x365dc8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x365dcc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x365dcc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x365dcc | 15 |
| expr_31 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x43, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x365dcc | 16 |
| expr_33 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x45, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x365dcc | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x365dcc | 18 |
| expr_37 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x365dcc | 19 |
| expr_39 | ExprNode | (unique, 0x10000097, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x365dd0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x365dd0 | 21 |
| expr_43 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x47, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x365dd4 | 22 |
| expr_45 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x365dd4 | 23 |
| expr_47 | ExprNode | (register, 0x40c0, 4) (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | store | 0x365dd8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | store | 0x365dd8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x365dd8 | 26 |
| expr_53 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x365dd8 | 27 |
| expr_55 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x365dd8 | 28 |
| expr_57 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x365dd8 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x365ddc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x365ddc | 31 |
| expr_63 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x53, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x365ddc | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | store | 0x365de8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x365de8 | 34 |
| expr_69 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x59, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x365de8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000177, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x365de8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x365de8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000207, 8) (unique, 0x10000177, 8) | — | — |
| stmt_76 | StmtNode | store | 0x365dec | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x365dec | 39 |
| expr_79 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x365dec | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | store | 0x365df0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x365df0 | 42 |
| expr_85 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x365df0 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x365df0 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ef, 8) (ram, 0x99a238, 8) | — | — |
| stmt_90 | StmtNode | store | 0x365e0c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000197, 8), (unique, 0x1000020f, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x365e0c | 46 |
| expr_93 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x70, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x365e0c | 47 |
| expr_95 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0x9221d8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x365e0c | 48 |
| expr_97 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x365e0c | 49 |
| expr_99 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_100 | StmtNode | store | 0x365e10 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001af, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | store | 0x365e10 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bf, 8), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x365e10 | 52 |
| expr_105 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x11b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x365e10 | 53 |
| expr_107 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x11c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x365e10 | 54 |
| expr_109 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x365e10 | 55 |
| expr_111 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_112 | StmtNode | store | 0x365e10 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x365e10 | 57 |
| expr_115 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x365e10 | 58 |
| expr_117 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_118 | StmtNode | store | 0x365e10 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c7, 8), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | store | 0x365e14 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cf, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x365e14 | 61 |
| expr_123 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x74, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x365e14 | 62 |
| expr_125 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x365e18 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x365e18 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ef, 8), (const, 0x420, 8) | — | — |
| stmt_130 | StmtNode | store | 0x365e20 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x365e20 | 66 |
| expr_133 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x79, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x365e20 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ef, 8), (const, 0x428, 8) | — | — |
| stmt_136 | StmtNode | store | 0x365e24 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cf, 8), (const, 0x1a, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x365e24 | 69 |
| expr_139 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x365e24 | 70 |
| expr_141 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x365e24 | 71 |
| expr_143 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x365e24 | 72 |
| expr_145 | ExprNode | (unique, 0x100001df, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x365e24 | 73 |
| expr_147 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | store | 0x365e24 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d7, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | store | 0x365e24 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001df, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | store | 0x365e24 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | load | 0x365e28 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x365e28 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ef, 8), (const, 0x420, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x365e2c | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | store | 0x365e30 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x365e30 | 81 |
| expr_163 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x86, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x365e30 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ef, 8), (const, 0x420, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x365e30 | 83 |
| expr_167 | ExprNode | (unique, 0x100001f7, 8) (ram, 0x99a238, 8) | — | — |
| stmt_168 | StmtNode | load | 0x365e38 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x365e38 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_172 | StmtNode | store | 0x365e3c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000217, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x365e3c | 87 |
| expr_175 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x365e3c | 88 |
| expr_177 | ExprNode | (unique, 0x10000217, 8) (register, 0x4050, 8) | — | — |
| stmt_178 | StmtNode | load | 0x365e40 | 89 |
| expr_179 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x365e40 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f7, 8), (const, 0x420, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x365e44 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | store | 0x365e48 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x365e48 | 93 |
| expr_187 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x97, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x365e48 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f7, 8), (const, 0x420, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x365e48 | 95 |
| expr_191 | ExprNode | (unique, 0x100001ff, 8) (ram, 0x99a238, 8) | — | — |
| stmt_192 | StmtNode | load | 0x365e50 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x365e50 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x365e54 | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x365e54 | 99 |
| expr_199 | ExprNode | None (ram, 0x365e60, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | load | 0x365e58 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x365e58 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_204 | StmtNode | call | 0x365e5c | 102 |
| expr_205 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x365e5c | 103 |
| expr_207 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa2, 4) | — | — |
| stmt_208 | StmtNode | load | 0x365e60 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x365e60 | 105 |
| expr_211 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x365e60 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ff, 8), (const, 0x420, 8) | — | — |
| stmt_214 | StmtNode | load | 0x365e64 | 107 |
| expr_215 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x365e64 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ff, 8), (const, 0x418, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x365e68 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ff, 8), (const, 0x418, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x365e6c | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (unique, 0x1000021f, 8), (unique, 0x10000227, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x365e6c | 111 |
| expr_223 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4048, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x365e6c | 112 |
| expr_225 | ExprNode | (unique, 0x10000227, 8) (register, 0x4050, 8) | — | — |
| stmt_226 | StmtNode | load | 0x365e70 | 113 |
| expr_227 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x365e70 | 114 |
| expr_229 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x365e74 | 115 |
| expr_231 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_232 | StmtNode | assignment | 0x365e78 | 116 |
| expr_233 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_234 | StmtNode | call | 0x365e78 | 117 |
| expr_235 | ExprNode | (unique, 0x1000022f, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x365e78 | 118 |
| expr_237 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_238 | StmtNode | store | 0x365e78 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_240 | StmtNode | call | 0x365e78 | 120 |
| expr_241 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x365e78 | 121 |
| expr_243 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x365e78 | 122 |
| expr_245 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xbb, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x365e78 | 123 |
| expr_247 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x365e78 | 124 |
| expr_249 | ExprNode | (unique, 0x71b00, 1) (unique, 0x1000022f, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x365e7c | 125 |
| expr_251 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x365e7c | 126 |
| expr_253 | ExprNode | None (ram, 0x365e70, 1), (unique, 0x31300, 1) | — | — |
| stmt_254 | StmtNode | load | 0x365e80 | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x365e80 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ff, 8), (const, 0x3e9, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x365e84 | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x365e84 | 130 |
| expr_261 | ExprNode | None (ram, 0x365e90, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | load | 0x365e88 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x365e88 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ff, 8), (const, 0x3f0, 8) | — | — |
| stmt_266 | StmtNode | call | 0x365e8c | 133 |
| expr_267 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x365e8c | 134 |
| expr_269 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xc8, 4) | — | — |
| stmt_270 | StmtNode | load | 0x365e90 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x365e90 | 136 |
| expr_273 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x365e90 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ff, 8), (const, 0x3e8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x365e94 | 138 |
| expr_277 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x365e94 | 139 |
| expr_279 | ExprNode | None (ram, 0x365ea0, 1), (unique, 0x31300, 1) | — | — |
| stmt_280 | StmtNode | call | 0x365e9c | 140 |
| expr_281 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x100001ff, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x365e9c | 141 |
| expr_283 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd0, 4) | — | — |
| stmt_284 | StmtNode | load | 0x365ea0 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x365ea0 | 143 |
| expr_287 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x365ea0 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ff, 8), (const, 0x418, 8) | — | — |
| stmt_290 | StmtNode | load | 0x365ea4 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x365ea4 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ff, 8), (const, 0x400, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x365ea8 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x365eb0 | 148 |
| expr_297 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x365eb0 | 149 |
| expr_299 | ExprNode | None (ram, 0x365ebc, 1), (unique, 0x2000, 1) | — | — |
| stmt_300 | StmtNode | call | 0x365eb8 | 150 |
| expr_301 | ExprNode | None (ram, 0x331790, 8), (unique, 0x100001ff, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x365eb8 | 151 |
| expr_303 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xea, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x365ebc | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x365ebc | 153 |
| expr_307 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_308 | StmtNode | return | 0x365ed0 | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x365ed0 | 155 |
| expr_311 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x365da4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 1 | 0x365db8 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 2 | 0x365db8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x30, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x30, 4) | inferred |
| 3 | 0x365dc4 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 4 | 0x365dc4 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 5 | 0x365dc4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x38, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x38, 4) | inferred |
| 6 | 0x365dc4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3a, 4) | inferred |
| 7 | 0x365dc4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x365dc4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 9 | 0x365dc8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 10 | 0x365dc8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3d, 4) | inferred |
| 11 | 0x365dc8 | (unique, 0x10000077, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 12 | 0x365dc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 13 | 0x365dcc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 14 | 0x365dcc | *((unique, 0x10000097, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 8) | exact |
| 15 | 0x365dcc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x43, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x43, 4) | inferred |
| 16 | 0x365dcc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x45, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x45, 4) | inferred |
| 17 | 0x365dcc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x365dcc | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 19 | 0x365dcc | (unique, 0x10000097, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 20 | 0x365dd0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x38, 8) | inferred |
| 21 | 0x365dd0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x47, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x47, 4) | inferred |
| 22 | 0x365dd4 | (unique, 0x4fd00, 4) = int_left((register, 0x40c0, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | inferred |
| 23 | 0x365dd4 | (register, 0x40c0, 4) = int_zext((register, 0x108, 1)) | (register, 0x40c0, 4) | (register, 0x108, 1) | inferred |
| 24 | 0x365dd8 | *((unique, 0xef00, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 4) | exact |
| 25 | 0x365dd8 | *((unique, 0x73e00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | exact |
| 26 | 0x365dd8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4d, 4) | inferred |
| 27 | 0x365dd8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4f, 4) | inferred |
| 28 | 0x365dd8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 29 | 0x365dd8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x365ddc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 31 | 0x365ddc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x53, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x53, 4) | inferred |
| 32 | 0x365ddc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x365de8 | *((unique, 0x10000207, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0x0, 4) | exact |
| 34 | 0x365de8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x59, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x59, 4) | inferred |
| 35 | 0x365de8 | (unique, 0x10000177, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x365de8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 37 | 0x365de8 | (unique, 0x10000207, 8) = cast((unique, 0x10000177, 8)) | (unique, 0x10000207, 8) | (unique, 0x10000177, 8) | inferred |
| 38 | 0x365dec | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 39 | 0x365dec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5b, 4) | inferred |
| 40 | 0x365dec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 41 | 0x365df0 | *((unique, 0xc000, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4) | exact |
| 42 | 0x365df0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5d, 4) | inferred |
| 43 | 0x365df0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 44 | 0x365df0 | (unique, 0x100001ef, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100001ef, 8) | (ram, 0x99a238, 8) | inferred |
| 45 | 0x365e0c | *((unique, 0x10000197, 8)) = (unique, 0x1000020f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000197, 8), (unique, 0x1000020f, 8) | exact |
| 46 | 0x365e0c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x70, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x70, 4) | inferred |
| 47 | 0x365e0c | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0x9221d8, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0x9221d8, 8) | inferred |
| 48 | 0x365e0c | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x365e0c | (unique, 0x1000020f, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0x1000020f, 8) | (unique, 0x1000005f, 8) | inferred |
| 50 | 0x365e10 | *((unique, 0x100001af, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001af, 8), (const, 0x0, 4) | exact |
| 51 | 0x365e10 | *((unique, 0x100001bf, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bf, 8), (const, 0x1, 4) | exact |
| 52 | 0x365e10 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x11b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x11b, 4) | inferred |
| 53 | 0x365e10 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x11c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x11c, 4) | inferred |
| 54 | 0x365e10 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 55 | 0x365e10 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 56 | 0x365e10 | *((unique, 0x100001b7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 4) | exact |
| 57 | 0x365e10 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 58 | 0x365e10 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 59 | 0x365e10 | *((unique, 0x100001c7, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c7, 8), (const, 0x1, 4) | exact |
| 60 | 0x365e14 | *((unique, 0x100000cf, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cf, 8), (register, 0x4000, 8) | exact |
| 61 | 0x365e14 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x74, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x74, 4) | inferred |
| 62 | 0x365e14 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x365e18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x365e18 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ef, 8), (const, 0x420, 8) | inferred |
| 65 | 0x365e20 | *((unique, 0xc000, 8)) = (const, 0x1a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1a, 4) | exact |
| 66 | 0x365e20 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x79, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x79, 4) | inferred |
| 67 | 0x365e20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ef, 8), (const, 0x428, 8) | inferred |
| 68 | 0x365e24 | *((unique, 0x100001cf, 8)) = (const, 0x1a, 1) |  | (const, 0x1b1, 4), (unique, 0x100001cf, 8), (const, 0x1a, 1) | exact |
| 69 | 0x365e24 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7b, 4) | inferred |
| 70 | 0x365e24 | (unique, 0x100001cf, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001cf, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 71 | 0x365e24 | (unique, 0x100001d7, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001d7, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 72 | 0x365e24 | (unique, 0x100001df, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001df, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 73 | 0x365e24 | (unique, 0x100001e7, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001e7, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 74 | 0x365e24 | *((unique, 0x100001d7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d7, 8), (const, 0x0, 1) | exact |
| 75 | 0x365e24 | *((unique, 0x100001df, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001df, 8), (const, 0x0, 1) | exact |
| 76 | 0x365e24 | *((unique, 0x100001e7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 1) | exact |
| 77 | 0x365e28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x365e28 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ef, 8), (const, 0x420, 8) | inferred |
| 79 | 0x365e2c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 80 | 0x365e30 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 81 | 0x365e30 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x86, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x86, 4) | inferred |
| 82 | 0x365e30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ef, 8), (const, 0x420, 8) | inferred |
| 83 | 0x365e30 | (unique, 0x100001f7, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100001f7, 8) | (ram, 0x99a238, 8) | inferred |
| 84 | 0x365e38 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x365e38 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 86 | 0x365e3c | *((unique, 0x10000217, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000217, 8), (register, 0x4000, 8) | exact |
| 87 | 0x365e3c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8c, 4) | inferred |
| 88 | 0x365e3c | (unique, 0x10000217, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000217, 8) | (register, 0x4050, 8) | inferred |
| 89 | 0x365e40 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x365e40 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f7, 8), (const, 0x420, 8) | inferred |
| 91 | 0x365e44 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 92 | 0x365e48 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 93 | 0x365e48 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x97, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x97, 4) | inferred |
| 94 | 0x365e48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f7, 8), (const, 0x420, 8) | inferred |
| 95 | 0x365e48 | (unique, 0x100001ff, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100001ff, 8) | (ram, 0x99a238, 8) | inferred |
| 96 | 0x365e50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x365e50 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 98 | 0x365e54 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 99 | 0x365e54 | if ((unique, 0x31500, 1)) goto (ram, 0x365e60, 1) |  | (ram, 0x365e60, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x365e58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x365e58 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 102 | 0x365e5c | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x365e5c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa2, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa2, 4) | inferred |
| 104 | 0x365e60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x365e60 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 106 | 0x365e60 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ff, 8), (const, 0x420, 8) | inferred |
| 107 | 0x365e64 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x365e64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ff, 8), (const, 0x418, 8) | inferred |
| 109 | 0x365e68 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ff, 8), (const, 0x418, 8) | inferred |
| 110 | 0x365e6c | (register, 0x4048, 8) = (unique, 0x1000021f, 8) - (unique, 0x10000227, 8) | (register, 0x4048, 8) | (unique, 0x1000021f, 8), (unique, 0x10000227, 8) | exact |
| 111 | 0x365e6c | (unique, 0x1000021f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000021f, 8) | (register, 0x4048, 8) | inferred |
| 112 | 0x365e6c | (unique, 0x10000227, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000227, 8) | (register, 0x4050, 8) | inferred |
| 113 | 0x365e70 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 114 | 0x365e70 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 115 | 0x365e74 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 116 | 0x365e78 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 117 | 0x365e78 | (unique, 0x1000022f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000022f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 118 | 0x365e78 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 119 | 0x365e78 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 120 | 0x365e78 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 121 | 0x365e78 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 122 | 0x365e78 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xbb, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xbb, 4) | inferred |
| 123 | 0x365e78 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 124 | 0x365e78 | (unique, 0x71b00, 1) = cast((unique, 0x1000022f, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000022f, 1) | inferred |
| 125 | 0x365e7c | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 126 | 0x365e7c | if ((unique, 0x31300, 1)) goto (ram, 0x365e70, 1) |  | (ram, 0x365e70, 1), (unique, 0x31300, 1) | inferred |
| 127 | 0x365e80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x365e80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ff, 8), (const, 0x3e9, 8) | inferred |
| 129 | 0x365e84 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 130 | 0x365e84 | if ((unique, 0x31500, 1)) goto (ram, 0x365e90, 1) |  | (ram, 0x365e90, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x365e88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x365e88 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ff, 8), (const, 0x3f0, 8) | inferred |
| 133 | 0x365e8c | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x365e8c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc8, 4) | inferred |
| 135 | 0x365e90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x365e90 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 137 | 0x365e90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ff, 8), (const, 0x3e8, 8) | inferred |
| 138 | 0x365e94 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 139 | 0x365e94 | if ((unique, 0x31300, 1)) goto (ram, 0x365ea0, 1) |  | (ram, 0x365ea0, 1), (unique, 0x31300, 1) | inferred |
| 140 | 0x365e9c | (ram, 0x32a5a0, 8)((unique, 0x100001ff, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x100001ff, 8) | inferred |
| 141 | 0x365e9c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd0, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd0, 4) | inferred |
| 142 | 0x365ea0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x365ea0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 144 | 0x365ea0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ff, 8), (const, 0x418, 8) | inferred |
| 145 | 0x365ea4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x365ea4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ff, 8), (const, 0x400, 8) | inferred |
| 147 | 0x365ea8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 148 | 0x365eb0 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 149 | 0x365eb0 | if ((unique, 0x2000, 1)) goto (ram, 0x365ebc, 1) |  | (ram, 0x365ebc, 1), (unique, 0x2000, 1) | inferred |
| 150 | 0x365eb8 | (ram, 0x331790, 8)((unique, 0x100001ff, 8)) |  | (ram, 0x331790, 8), (unique, 0x100001ff, 8) | inferred |
| 151 | 0x365eb8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xea, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xea, 4) | inferred |
| 152 | 0x365ebc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 153 | 0x365ebc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 154 | 0x365ed0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x365ed0 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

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
    BB0["Block 0\n0x365d88\n0x365e54"]
    BB1["Block 1\n0x365e58\n0x365e5c"]
    BB2["Block 2\n0x365e60\n0x365e6c"]
    BB3["Block 3\n0x365e70\n0x365e78"]
    BB4["Block 4\n0x365e78\n0x365e78"]
    BB5["Block 5\n0x365e78\n0x365e7c"]
    BB6["Block 6\n0x365e80\n0x365e84"]
    BB7["Block 7\n0x365e88\n0x365e8c"]
    BB8["Block 8\n0x365e90\n0x365e94"]
    BB9["Block 9\n0x365e98\n0x365e9c"]
    BB10["Block 10\n0x365ea0\n0x365eb0"]
    BB11["Block 11\n0x365eb4\n0x365eb8"]
    BB12["Block 12\n0x365ebc\n0x365ed0"]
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
| 0 | 0x365d88 | 0x365e54 | 0 | 2 |
| 1 | 0x365e58 | 0x365e5c | 1 | 1 |
| 2 | 0x365e60 | 0x365e6c | 2 | 1 |
| 3 | 0x365e70 | 0x365e78 | 2 | 2 |
| 4 | 0x365e78 | 0x365e78 | 1 | 1 |
| 5 | 0x365e78 | 0x365e7c | 2 | 2 |
| 6 | 0x365e80 | 0x365e84 | 1 | 2 |
| 7 | 0x365e88 | 0x365e8c | 1 | 1 |
| 8 | 0x365e90 | 0x365e94 | 2 | 2 |
| 9 | 0x365e98 | 0x365e9c | 1 | 1 |
| 10 | 0x365ea0 | 0x365eb0 | 2 | 2 |
| 11 | 0x365eb4 | 0x365eb8 | 1 | 1 |
| 12 | 0x365ebc | 0x365ed0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x365d88\n0x365e57"]
    BB1["Block 1\n0x365e58\n0x365e5f"]
    BB2["Block 2\n0x365e60\n0x365e6f"]
    BB3["Block 3\n0x365e70\n0x365e7f"]
    BB4["Block 4\n0x365e80\n0x365e87"]
    BB5["Block 5\n0x365e88\n0x365e8f"]
    BB6["Block 6\n0x365e90\n0x365e97"]
    BB7["Block 7\n0x365e98\n0x365e9f"]
    BB8["Block 8\n0x365ea0\n0x365eb3"]
    BB9["Block 9\n0x365eb4\n0x365ebb"]
    BB10["Block 10\n0x365ebc\n0x365ed3"]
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
| 0 | 0x365d88 | 0x365e57 | 52 |
| 1 | 0x365e58 | 0x365e5f | 2 |
| 2 | 0x365e60 | 0x365e6f | 4 |
| 3 | 0x365e70 | 0x365e7f | 4 |
| 4 | 0x365e80 | 0x365e87 | 2 |
| 5 | 0x365e88 | 0x365e8f | 2 |
| 6 | 0x365e90 | 0x365e97 | 2 |
| 7 | 0x365e98 | 0x365e9f | 2 |
| 8 | 0x365ea0 | 0x365eb3 | 5 |
| 9 | 0x365eb4 | 0x365ebb | 2 |
| 10 | 0x365ebc | 0x365ed3 | 6 |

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
| parameter | height | uint |
| parameter | colorType | RQTargetColorType |
| parameter | depthType | RQTargetDepthType |
| parameter | width | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000097, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000207, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000197, 8) |
| global_write | addr: (unique, 0x100001af, 8) |
| global_write | addr: (unique, 0x100001bf, 8) |
| global_write | addr: (unique, 0x100001b7, 8) |
| global_write | addr: (unique, 0x100001c7, 8) |
| global_write | addr: (unique, 0x100000cf, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001cf, 8) |
| global_write | addr: (unique, 0x100001d7, 8) |
| global_write | addr: (unique, 0x100001df, 8) |
| global_write | addr: (unique, 0x100001e7, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000217, 8) |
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
| `Create` | `RQRenderTarget` | `0x32c840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x365db8` | No | Yes | operator.new |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x365dd0` | No | Yes | operator.new |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x365e5c` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x365e78` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x365e78` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x365e8c` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x365e9c` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x365eb8` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9474d0` | — | — | DATA | No | Yes |
| `0x32c84c` | RQRenderTarget::Create | RQRenderTarget | COMPUTED_CALL | Yes | Yes |
| `0x868520` | — | — | INDIRECTION | No | Yes |
| `0x88df18` | — | — | DATA | No | Yes |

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

