# Function: `ReInit`

> **Qualified Name:** `CRealTimeShadowManager::ReInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dced0` |
| **Signature** | `void ReInit(CRealTimeShadowManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRealTimeShadowManager` |
| **Class** | `CRealTimeShadowManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x7dced0` .. `0x7dcfd7` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:1414
DWARF DIE: 126cc7c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReInit(CRealTimeShadowManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dced0
 * Qualified namespace: CRealTimeShadowManager
 * Class / struct (namespace): CRealTimeShadowManager
 * Signature: void ReInit(CRealTimeShadowManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: RwTextureSetRaster @ 0x32da80 | (global)
 * CALLEE: MakeGradientRaster @ 0x7dbad8 | CShadowCamera
 * TYPE: CRealTimeShadowManager * | CRealTimeShadowManager
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwCamera * | RwCamera
 * TYPE: RwRaster * | RwRaster
 * TYPE: long * | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* RealTimeShadow.cpp:1414
   DWARF DIE: 126cc7c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReInit(CRealTimeShadowManager * this) */

void __thiscall CRealTimeShadowManager::ReInit(CRealTimeShadowManager *this)

{
  RwInt32 RVar1;
  RwRaster *pRVar2;
  RwCamera *pRVar3;
  long lVar4;
  long *plVar5;
  
  lVar4 = 8;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    plVar5 = *(long **)(*(long *)((long)this->m_pRealTimeShadows + lVar4 + -8) + 0x10);
    if (plVar5 != (long *)0x0) {
                    /* Begin: inline void ReInitRasters(CShadowCamera * this)
                       Unresolved local var: RwRaster * pRaster@[???]
                       Unresolved local var: int32 size@[???]
                       Unresolved local var: RwRaster * pNewRaster@[???] */
      pRVar2 = *(RwRaster **)(*plVar5 + 0x80);
      RVar1 = pRVar2->width;
      *(undefined8 *)(*plVar5 + 0x80) = 0;
      RwRasterDestroy(pRVar2);
      pRVar2 = RwRasterCreate(RVar1,RVar1,0,5);
      *(RwRaster **)(*plVar5 + 0x80) = pRVar2;
      RwTextureSetRaster((RwTexture *)plVar5[1],pRVar2);
    }
    lVar4 = lVar4 + 8;
  } while (lVar4 != 0x148);
                    /* Begin: inline void ReInitRasters(CShadowCamera * this)
                       Unresolved local var: RwRaster * pRaster@[???]
                       Unresolved local var: int32 size@[???]
                       Unresolved local var: RwRaster * pNewRaster@[???] */
  pRVar3 = (this->m_IPCameraMB).m_pShadowCamera;
  pRVar2 = pRVar3->frameBuffer;
  RVar1 = pRVar2->width;
  pRVar3->frameBuffer = (RwRaster *)0x0;
  RwRasterDestroy(pRVar2);
  pRVar2 = RwRasterCreate(RVar1,RVar1,0,5);
  ((this->m_IPCameraMB).m_pShadowCamera)->frameBuffer = pRVar2;
  RwTextureSetRaster((this->m_IPCameraMB).m_pShadowTexture,pRVar2);
                    /* Begin: inline void ReInitRasters(CShadowCamera * this)
                       Unresolved local var: RwRaster * pRaster@[???]
                       Unresolved local var: int32 size@[???]
                       Unresolved local var: RwRaster * pNewRaster@[???] */
  pRVar3 = (this->m_IPCameraGradient).m_pShadowCamera;
  pRVar2 = pRVar3->frameBuffer;
  RVar1 = pRVar2->width;
  pRVar3->frameBuffer = (RwRaster *)0x0;
  RwRasterDestroy(pRVar2);
  pRVar2 = RwRasterCreate(RVar1,RVar1,0,5);
  ((this->m_IPCameraGradient).m_pShadowCamera)->frameBuffer = pRVar2;
  RwTextureSetRaster((this->m_IPCameraGradient).m_pShadowTexture,pRVar2);
  CShadowCamera::MakeGradientRaster(&this->m_IPCameraGradient);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dcee4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 1 | `0x7dcee8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x7dcee8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x7dcee8` | **INT_ADD** | `(unique, 0x10000063, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 4 | `0x7dcee8` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7dcee8` | **INT_ADD** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (unique, 0x10000063, 8)` | Integer addition |
| 6 | `0x7dcee8` | **CAST** | `(unique, 0x10000143, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 7 | `0x7dcee8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 8 | `0x7dceec` | **INT_ADD** | `(unique, 0x10000153, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 9 | `0x7dceec` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7dceec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 11 | `0x7dcef0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x7dcef0` | **CBRANCH** | `` | `(ram, 0x7dcf34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7dcef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 14 | `0x7dcef8` | **INT_ADD** | `(unique, 0x1000015b, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer addition |
| 15 | `0x7dcef8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x7dcef8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 17 | `0x7dcefc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x7dcefc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7dcf00` | **INT_ADD** | `(unique, 0x10000163, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer addition |
| 20 | `0x7dcf00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x7dcf00` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 22 | `0x7dcf04` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x7dcf18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (cons...` | Direct function call |
| 24 | `0x7dcf1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 25 | `0x7dcf28` | **INT_ADD** | `(unique, 0x1000016b, 8)` | `(register, 0x4048, 8), (const, 0x80, 8)` | Integer addition |
| 26 | `0x7dcf28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 27 | `0x7dcf28` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 28 | `0x7dcf2c` | **LOAD** | `(unique, 0x10000173, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x7dcf2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7dcf2c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000173, 8)` | Type cast without changing bit representation |
| 31 | `0x7dcf30` | **CALL** | `` | `(ram, 0x32da80, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x7dcf34` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 33 | `0x7dcf38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x148, 8)` | Integer inequality comparison (!=) |
| 34 | `0x7dcf3c` | **CBRANCH** | `` | `(ram, 0x7dcee8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7dcf40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000093, 8)` | Load value from memory address |
| 36 | `0x7dcf40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7dcf40` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7dcf44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x7dcf44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7dcf48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x7dcf48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7dcf4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x7dcf4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7dcf50` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x7dcf64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (cons...` | Direct function call |
| 46 | `0x7dcf68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 47 | `0x7dcf68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7dcf68` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7dcf74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 50 | `0x7dcf74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7dcf78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x7dcf78` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7dcf78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7dcf7c` | **CALL** | `` | `(ram, 0x32da80, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x7dcf80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 56 | `0x7dcf80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7dcf80` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7dcf84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7dcf88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x7dcf88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7dcf8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x7dcf8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7dcf90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x7dcf90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7dcf94` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 66 | `0x7dcfa8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (cons...` | Direct function call |
| 67 | `0x7dcfac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 68 | `0x7dcfac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7dcfac` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7dcfb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 71 | `0x7dcfb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7dcfbc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x7dcfbc` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7dcfbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7dcfc0` | **CALL** | `` | `(ram, 0x32da80, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x7dcfd4` | **CALL** | `` | `(ram, 0x7dbad8, 8), (unique, 0x23700, 8)` | Direct function call |
| 77 | `0x7dcfd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 490 | 507 | 17 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 41 | 54 | 13 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 89 | 102 | 13 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 125 | 138 | 13 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 85 | 510 | 425 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 114 | 514 | 400 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 39 | 492 | 453 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 54 | 64 | 10 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 87 | 496 | 409 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 102 | 112 | 10 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 123 | 504 | 381 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 138 | 148 | 10 |
| plVar5 | (register, 0x40b0, 8) | ? | — | 33 | 493 | 460 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 68 | 405 | 337 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 68 | 489 | 421 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 26 | 405 | 379 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRealTimeShadowManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40a8, 8) | 0x7dcee8 | INT_ADD@0x7dcee8, INT_ADD@0x7dcf34 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 54

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dced0 | — |
| block_1 | BlockNode | B1 | 0x7dcee8 | — |
| block_2 | BlockNode | B2 | 0x7dcef4 | — |
| block_3 | BlockNode | B3 | 0x7dcf34 | — |
| block_4 | BlockNode | B4 | 0x7dcf40 | — |
| stmt_0 | StmtNode | assignment | 0x7dcee4 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7dcee8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dcee8 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7dcee8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000063, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dcee8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dcee8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (unique, 0x10000063, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dcee8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dcee8 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dceec | 8 |
| expr_17 | ExprNode | (unique, 0x10000153, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7dceec | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dceec | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dcef0 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7dcef0 | 12 |
| expr_25 | ExprNode | None (ram, 0x7dcf34, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x7dcef4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dcef8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7dcef8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dcef8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7dcefc | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7dcefc | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7dcf00 | 19 |
| expr_39 | ExprNode | (unique, 0x10000163, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_40 | StmtNode | store | 0x7dcf00 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dcf00 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8) | — | — |
| stmt_44 | StmtNode | call | 0x7dcf04 | 22 |
| expr_45 | ExprNode | None (ram, 0x31a780, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | call | 0x7dcf18 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (unique, 0x48f00, 4), (unique, 0x48... | — | — |
| stmt_48 | StmtNode | load | 0x7dcf1c | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7dcf28 | 25 |
| expr_51 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4048, 8), (const, 0x80, 8) | — | — |
| stmt_52 | StmtNode | store | 0x7dcf28 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7dcf28 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016b, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7dcf2c | 28 |
| expr_57 | ExprNode | (unique, 0x10000173, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dcf2c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7dcf2c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x10000173, 8) | — | — |
| stmt_62 | StmtNode | call | 0x7dcf30 | 31 |
| expr_63 | ExprNode | None (ram, 0x32da80, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dcf34 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7dcf38 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x148, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x7dcf3c | 34 |
| expr_69 | ExprNode | None (ram, 0x7dcee8, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x7dcf40 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000093, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7dcf40 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7dcf40 | 37 |
| expr_75 | ExprNode | (unique, 0x10000093, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7dcf44 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7dcf44 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_80 | StmtNode | load | 0x7dcf48 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7dcf48 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | store | 0x7dcf4c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dcf4c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_88 | StmtNode | call | 0x7dcf50 | 44 |
| expr_89 | ExprNode | None (ram, 0x31a780, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | call | 0x7dcf64 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (unique, 0x48f00, 4), (unique, 0x48... | — | — |
| stmt_92 | StmtNode | load | 0x7dcf68 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7dcf68 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7dcf68 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x7dcf74 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7dcf74 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x80, 8) | — | — |
| stmt_102 | StmtNode | load | 0x7dcf78 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dcf78 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7dcf78 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b3, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x7dcf7c | 54 |
| expr_109 | ExprNode | None (ram, 0x32da80, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7dcf80 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7dcf80 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7dcf80 | 57 |
| expr_115 | ExprNode | (unique, 0x100000cb, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7dcf84 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_118 | StmtNode | load | 0x7dcf88 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7dcf88 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_122 | StmtNode | load | 0x7dcf8c | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7dcf8c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | store | 0x7dcf90 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7dcf90 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_130 | StmtNode | call | 0x7dcf94 | 65 |
| expr_131 | ExprNode | None (ram, 0x31a780, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | call | 0x7dcfa8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (unique, 0x48f00, 4), (unique, 0x48... | — | — |
| stmt_134 | StmtNode | load | 0x7dcfac | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7dcfac | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7dcfac | 69 |
| expr_139 | ExprNode | (unique, 0x100000eb, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | store | 0x7dcfb8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7dcfb8 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x80, 8) | — | — |
| stmt_144 | StmtNode | load | 0x7dcfbc | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7dcfbc | 73 |
| expr_147 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7dcfbc | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x7dcfc0 | 75 |
| expr_151 | ExprNode | None (ram, 0x32da80, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | call | 0x7dcfd4 | 76 |
| expr_153 | ExprNode | None (ram, 0x7dbad8, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | return | 0x7dcfd4 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dcee4 | (register, 0x40a8, 8) = copy((const, 0x8, 8)) | (register, 0x40a8, 8) | (const, 0x8, 8) | inferred |
| 1 | 0x7dcee8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x7dcee8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x7dcee8 | (unique, 0x10000063, 8) = (register, 0x40a8, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000063, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 4 | 0x7dcee8 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x7dcee8 | (unique, 0x1000014b, 8) = (unique, 0x10000143, 8) + (unique, 0x10000063, 8) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (unique, 0x10000063, 8) | exact |
| 6 | 0x7dcee8 | (unique, 0x10000143, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000006b, 8) | inferred |
| 7 | 0x7dcee8 | (unique, 0xe300, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014b, 8) | inferred |
| 8 | 0x7dceec | (unique, 0x10000153, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000153, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 9 | 0x7dceec | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7dceec | (unique, 0xc200, 8) = cast((unique, 0x10000153, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8) | inferred |
| 11 | 0x7dcef0 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7dcef0 | if ((unique, 0x31600, 1)) goto (ram, 0x7dcf34, 1) |  | (ram, 0x7dcf34, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x7dcef4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 14 | 0x7dcef8 | (unique, 0x1000015b, 8) = (register, 0x4040, 8) + (const, 0x80, 8) | (unique, 0x1000015b, 8) | (register, 0x4040, 8), (const, 0x80, 8) | exact |
| 15 | 0x7dcef8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x7dcef8 | (unique, 0xc200, 8) = cast((unique, 0x1000015b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015b, 8) | inferred |
| 17 | 0x7dcefc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x7dcefc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x7dcf00 | (unique, 0x10000163, 8) = (register, 0x4040, 8) + (const, 0x80, 8) | (unique, 0x10000163, 8) | (register, 0x4040, 8), (const, 0x80, 8) | exact |
| 20 | 0x7dcf00 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 21 | 0x7dcf00 | (unique, 0xc200, 8) = cast((unique, 0x10000163, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8) | inferred |
| 22 | 0x7dcf04 | (ram, 0x31a780, 8)((register, 0x4000, 8)) |  | (ram, 0x31a780, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x7dcf18 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((unique, 0x48f00, 4), (unique, 0x48f00, 4), (const, 0x0, 4), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (co... | inferred |
| 24 | 0x7dcf1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 25 | 0x7dcf28 | (unique, 0x1000016b, 8) = (register, 0x4048, 8) + (const, 0x80, 8) | (unique, 0x1000016b, 8) | (register, 0x4048, 8), (const, 0x80, 8) | exact |
| 26 | 0x7dcf28 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 27 | 0x7dcf28 | (unique, 0xc200, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016b, 8) | inferred |
| 28 | 0x7dcf2c | (unique, 0x10000173, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000173, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x7dcf2c | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 30 | 0x7dcf2c | (register, 0x4000, 8) = cast((unique, 0x10000173, 8)) | (register, 0x4000, 8) | (unique, 0x10000173, 8) | inferred |
| 31 | 0x7dcf30 | (ram, 0x32da80, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32da80, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x7dcf34 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 33 | 0x7dcf38 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x148, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x148, 8) | inferred |
| 34 | 0x7dcf3c | if ((register, 0x108, 1)) goto (ram, 0x7dcee8, 1) |  | (ram, 0x7dcee8, 1), (register, 0x108, 1) | inferred |
| 35 | 0x7dcf40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000093, 8) | exact |
| 36 | 0x7dcf40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 37 | 0x7dcf40 | (unique, 0x10000093, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7dcf44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x7dcf44 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 40 | 0x7dcf48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x7dcf48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 42 | 0x7dcf4c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 43 | 0x7dcf4c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 44 | 0x7dcf50 | (ram, 0x31a780, 8)((register, 0x4000, 8)) |  | (ram, 0x31a780, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x7dcf64 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((unique, 0x48f00, 4), (unique, 0x48f00, 4), (const, 0x0, 4), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (co... | inferred |
| 46 | 0x7dcf68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 47 | 0x7dcf68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 48 | 0x7dcf68 | (unique, 0x100000ab, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7dcf74 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 50 | 0x7dcf74 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x80, 8) | inferred |
| 51 | 0x7dcf78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x7dcf78 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 53 | 0x7dcf78 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b3, 8), (const, 0x8, 8) | inferred |
| 54 | 0x7dcf7c | (ram, 0x32da80, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32da80, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x7dcf80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 56 | 0x7dcf80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 57 | 0x7dcf80 | (unique, 0x100000cb, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7dcf84 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 59 | 0x7dcf88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x7dcf88 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 61 | 0x7dcf8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x7dcf8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 63 | 0x7dcf90 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 64 | 0x7dcf90 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 65 | 0x7dcf94 | (ram, 0x31a780, 8)((register, 0x4000, 8)) |  | (ram, 0x31a780, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x7dcfa8 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((unique, 0x48f00, 4), (unique, 0x48f00, 4), (const, 0x0, 4), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (co... | inferred |
| 67 | 0x7dcfac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 68 | 0x7dcfac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 69 | 0x7dcfac | (unique, 0x100000eb, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7dcfb8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 71 | 0x7dcfb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x80, 8) | inferred |
| 72 | 0x7dcfbc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x7dcfbc | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 74 | 0x7dcfbc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x8, 8) | inferred |
| 75 | 0x7dcfc0 | (ram, 0x32da80, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32da80, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x7dcfd4 | (ram, 0x7dbad8, 8)((unique, 0x23700, 8)) |  | (ram, 0x7dbad8, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x7dcfd4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7dced0\n0x7dcee4"]
    BB1["Block 1\n0x7dcee8\n0x7dcef0"]
    BB2["Block 2\n0x7dcef4\n0x7dcf30"]
    BB3["Block 3\n0x7dcf34\n0x7dcf3c"]
    BB4["Block 4\n0x7dcf40\n0x7dcfd4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dced0 | 0x7dcee4 | 0 | 1 |
| 1 | 0x7dcee8 | 0x7dcef0 | 2 | 2 |
| 2 | 0x7dcef4 | 0x7dcf30 | 1 | 1 |
| 3 | 0x7dcf34 | 0x7dcf3c | 2 | 2 |
| 4 | 0x7dcf40 | 0x7dcfd4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7dced0\n0x7dcee7"]
    BB1["Block 1\n0x7dcee8\n0x7dcef3"]
    BB2["Block 2\n0x7dcef4\n0x7dcf33"]
    BB3["Block 3\n0x7dcf34\n0x7dcf3f"]
    BB4["Block 4\n0x7dcf40\n0x7dcfd7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dced0 | 0x7dcee7 | 6 |
| 1 | 0x7dcee8 | 0x7dcef3 | 3 |
| 2 | 0x7dcef4 | 0x7dcf33 | 16 |
| 3 | 0x7dcf34 | 0x7dcf3f | 3 |
| 4 | 0x7dcf40 | 0x7dcfd7 | 38 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRealTimeShadowManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32da80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32da80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32da80, 8) |
| call_arg | callee: (ram, 0x7dbad8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReInit["ReInit"]
    RwRasterDestroy_callee["RwRasterDestroy"]
    ReInit -->|"call"| RwRasterDestroy_callee
    RwRasterCreate_callee["RwRasterCreate"]
    ReInit -->|"call"| RwRasterCreate_callee
    RwTextureSetRaster_callee["RwTextureSetRaster"]
    ReInit -->|"call"| RwTextureSetRaster_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    ReInit -->|"call"| RwRasterDestroy_callee
    RwRasterCreate_callee["RwRasterCreate"]
    ReInit -->|"call"| RwRasterCreate_callee
    RwTextureSetRaster_callee["RwTextureSetRaster"]
    ReInit -->|"call"| RwTextureSetRaster_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    ReInit -->|"call"| RwRasterDestroy_callee
    RwRasterCreate_callee["RwRasterCreate"]
    ReInit -->|"call"| RwRasterCreate_callee
    RwTextureSetRaster_callee["RwTextureSetRaster"]
    ReInit -->|"call"| RwTextureSetRaster_callee
    MakeGradientRaster_callee["MakeGradientRaster"]
    ReInit -->|"call"| MakeGradientRaster_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7dcf04` | No | Yes | RwRasterDestroy |
| `RwRasterCreate` | `—` | `0x31a980` | `0x7dcf18` | No | Yes | RwRasterCreate |
| `RwTextureSetRaster` | `—` | `0x32da80` | `0x7dcf30` | No | Yes | RwTextureSetRaster |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7dcf50` | No | Yes | RwRasterDestroy |
| `RwRasterCreate` | `—` | `0x31a980` | `0x7dcf64` | No | Yes | RwRasterCreate |
| `RwTextureSetRaster` | `—` | `0x32da80` | `0x7dcf7c` | No | Yes | RwTextureSetRaster |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7dcf94` | No | Yes | RwRasterDestroy |
| `RwRasterCreate` | `—` | `0x31a980` | `0x7dcfa8` | No | Yes | RwRasterCreate |
| `RwTextureSetRaster` | `—` | `0x32da80` | `0x7dcfc0` | No | Yes | RwTextureSetRaster |
| `MakeGradientRaster` | `CShadowCamera` | `0x7dbad8` | `0x7dcfd4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886998` | — | — | INDIRECTION | No | Yes |
| `0x90b7c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CRealTimeShadowManager::ReInit | CRealTimeShadowManager | WRITE | Yes | Yes |

## Class Context: `CRealTimeShadowManager`

```mermaid
classDiagram
    class CRealTimeShadowManager {
        bool8 m_initialised
        CRealTimeShadow *[40] m_pRealTimeShadows
        bool m_updatingShadows
        CShadowCamera m_IPCameraMB
        CShadowCamera m_IPCameraGradient
        ReturnRealTimeShadow()
        DoShadowThisFrame()
        Init()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```

