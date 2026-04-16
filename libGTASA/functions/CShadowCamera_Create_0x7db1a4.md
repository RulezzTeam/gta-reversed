# Function: `Create`

> **Qualified Name:** `CShadowCamera::Create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db1a4` |
| **Signature** | `RwCamera * Create(CShadowCamera * this, RwInt32 res)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `CShadowCamera` |
| **Class** | `CShadowCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x7db1a4` .. `0x7db25b` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:65
DWARF DIE: 126683e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwCamera * Create(CShadowCamera * this, RwInt32 res)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7db1a4
 * Qualified namespace: CShadowCamera
 * Class / struct (namespace): CShadowCamera
 * Signature: RwCamera * Create(CShadowCamera * this, RwInt32 res)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraCreate @ 0x31f5b0 | (global)
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: _rwObjectHasFrameSetFrame @ 0x330330 | (global)
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: RwTextureCreate @ 0x31f950 | (global)
 * CALLEE: RwCameraSetProjection @ 0x320ff0 | (global)
 * CALLEE: Destroy @ 0x7db128 | CShadowCamera
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: RwCamera * | RwCamera
 * TYPE: CShadowCamera * | CShadowCamera
 */

/* RealTimeShadow.cpp:65
   DWARF DIE: 126683e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwCamera * Create(CShadowCamera * this, RwInt32 res) */

RwCamera * __thiscall CShadowCamera::Create(CShadowCamera *this,RwInt32 res)

{
  int width;
  RwCamera *object;
  RwFrame *frame;
  RwRaster *raster;
  RwTexture *pRVar1;
  
                    /* Unresolved local var: int size@[???] */
  object = RwCameraCreate();
  this->m_pShadowCamera = object;
  if (object != (RwCamera *)0x0) {
    frame = RwFrameCreate();
    _rwObjectHasFrameSetFrame(object,frame);
                    /* Begin: lexical_block_0
                       Unresolved local var: RwRaster * raster@[???] */
    if (((this->m_pShadowCamera->object).object.parent != (void *)0x0) &&
       (width = 1 << (ulong)(res & 0x1f), raster = RwRasterCreate(width,width,0,5),
       raster != (RwRaster *)0x0)) {
      this->m_pShadowCamera->frameBuffer = raster;
      pRVar1 = RwTextureCreate(raster);
      this->m_pShadowTexture = pRVar1;
      if (pRVar1 != (RwTexture *)0x0) {
        *(undefined1 *)((long)&pRVar1->filterAddressing + 1) = 0x33;
        *(undefined1 *)&this->m_pShadowTexture->filterAddressing = 2;
        RwCameraSetProjection(this->m_pShadowCamera,rwPARALLEL);
        return this->m_pShadowCamera;
      }
    }
  }
  Destroy(this);
  return (RwCamera *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db1bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5b0, 8)` | Direct function call |
| 1 | `0x7db1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2 | `0x7db1c4` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7db1c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x7db1c8` | **CBRANCH** | `` | `(ram, 0x7db240, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7db1cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 6 | `0x7db1d8` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x7db1dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 8 | `0x7db1dc` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7db1e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7db1e0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7db1e0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7db1e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7db1e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x7db1e4` | **CBRANCH** | `` | `(ram, 0x7db240, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7db1ec` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Bitwise AND |
| 16 | `0x7db1ec` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x7db1ec` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 18 | `0x7db1fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (unique, 0x4f200, 4), (unique, 0x4f200, 4), (cons...` | Direct function call |
| 19 | `0x7db200` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x7db200` | **CBRANCH** | `` | `(ram, 0x7db240, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7db204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 22 | `0x7db204` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7db208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 24 | `0x7db208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7db20c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f950, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x7db210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 27 | `0x7db210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7db214` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x7db214` | **CBRANCH** | `` | `(ram, 0x7db240, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7db21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x33, 1)` | Store value to memory address |
| 31 | `0x7db21c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7db21c` | **INT_ADD** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x1, 8)` | Integer addition |
| 33 | `0x7db21c` | **CAST** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 34 | `0x7db21c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cb, 8)` | Type cast without changing bit representation |
| 35 | `0x7db220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x7db220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7db22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x2, 1)` | Store value to memory address |
| 38 | `0x7db22c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7db22c` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 40 | `0x7db230` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 41 | `0x7db230` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7db234` | **CALL** | `` | `(ram, 0x320ff0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 43 | `0x7db238` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8)` | Load value from memory address |
| 44 | `0x7db238` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7db244` | **CALL** | `` | `(ram, 0x7db128, 8), (register, 0x4000, 8)` | Direct function call |
| 46 | `0x7db24c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x7db24c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 48 | `0x7db258` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 49 | `0x7db258` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4000, 8) | ? | — | 32 | 36 | 4 |
| raster | (register, 0x4000, 8) | ? | — | 53 | 61 | 8 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 61 | 310 | 249 |
| res | (register, 0x4008, 4) | ? | — | 44 | 44 | 0 |
| width | (unique, 0x4f200, 4) | ? | — | 46 | 53 | 7 |
| object | (register, 0x4000, 8) | ? | — | 25 | 36 | 11 |
| this | (register, 0x4000, 8) | ? | — | 103 | 315 | 212 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| res | typedef RwInt32 sdword | 1 |
| this | CShadowCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| frame | RwFrame * | (register, 0x4000, 8) |
| raster | RwRaster * | (register, 0x4000, 8) |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |
| object | RwCamera * | (register, 0x4000, 8) |
| this | CShadowCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 26

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7db1a4 | — |
| block_1 | BlockNode | B1 | 0x7db1cc | — |
| block_2 | BlockNode | B2 | 0x7db1e8 | — |
| block_3 | BlockNode | B3 | 0x7db204 | — |
| block_4 | BlockNode | B4 | 0x7db218 | — |
| block_5 | BlockNode | B5 | 0x7db240 | — |
| stmt_0 | StmtNode | call | 0x7db1bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f5b0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x7db1c4 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7db1c4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7db1c8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7db1c8 | 4 |
| expr_9 | ExprNode | None (ram, 0x7db240, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x7db1cc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7db1d8 | 6 |
| expr_13 | ExprNode | None (ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7db1dc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7db1dc | 8 |
| expr_17 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7db1e0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7db1e0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000093, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7db1e0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7db1e0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ab, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7db1e4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7db1e4 | 14 |
| expr_29 | ExprNode | None (ram, 0x7db240, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7db1ec | 15 |
| expr_31 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7db1ec | 16 |
| expr_33 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7db1ec | 17 |
| expr_35 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_36 | StmtNode | call | 0x7db1fc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (unique, 0x4f200, 4), (unique, 0x4f... | — | — |
| stmt_38 | StmtNode | assignment | 0x7db200 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x7db200 | 20 |
| expr_41 | ExprNode | None (ram, 0x7db240, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x7db204 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7db204 | 22 |
| expr_45 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x7db208 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7db208 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_50 | StmtNode | call | 0x7db20c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x31f950, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | store | 0x7db210 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7db210 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7db214 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x7db214 | 29 |
| expr_59 | ExprNode | None (ram, 0x7db240, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | store | 0x7db21c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x33, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7db21c | 31 |
| expr_63 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7db21c | 32 |
| expr_65 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7db21c | 33 |
| expr_67 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000063, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7db21c | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cb, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7db220 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7db220 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x7db22c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x2, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7db22c | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7db22c | 39 |
| expr_79 | ExprNode | (unique, 0x100000d3, 8) (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | load | 0x7db230 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7db230 | 41 |
| expr_83 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | call | 0x7db234 | 42 |
| expr_85 | ExprNode | None (ram, 0x320ff0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | load | 0x7db238 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000008b, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7db238 | 44 |
| expr_89 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | call | 0x7db244 | 45 |
| expr_91 | ExprNode | None (ram, 0x7db128, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7db24c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7db24c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | return | 0x7db258 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | return | 0x7db258 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7db1bc | (register, 0x4000, 8) = (ram, 0x31f5b0, 8)() | (register, 0x4000, 8) | (ram, 0x31f5b0, 8) | inferred |
| 1 | 0x7db1c4 | *((unique, 0x10000043, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4000, 8) | exact |
| 2 | 0x7db1c4 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7db1c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7db1c8 | if ((unique, 0x31600, 1)) goto (ram, 0x7db240, 1) |  | (ram, 0x7db240, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7db1cc | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 6 | 0x7db1d8 | (ram, 0x330330, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x7db1dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 8 | 0x7db1dc | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7db1e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7db1e0 | (unique, 0x10000093, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7db1e0 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7db1e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8) | inferred |
| 13 | 0x7db1e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7db1e4 | if ((unique, 0x31600, 1)) goto (ram, 0x7db240, 1) |  | (ram, 0x7db240, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x7db1ec | (unique, 0x4ee00, 4) = int_and((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 16 | 0x7db1ec | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 17 | 0x7db1ec | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 18 | 0x7db1fc | (register, 0x4000, 8) = (ram, 0x31a980, 8)((unique, 0x4f200, 4), (unique, 0x4f200, 4), (const, 0x0, 4), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (unique, 0x4f200, 4), (unique, 0x4f200, 4), (co... | inferred |
| 19 | 0x7db200 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7db200 | if ((unique, 0x31600, 1)) goto (ram, 0x7db240, 1) |  | (ram, 0x7db240, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x7db204 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 22 | 0x7db204 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7db208 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 24 | 0x7db208 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 25 | 0x7db20c | (register, 0x4000, 8) = (ram, 0x31f950, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f950, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x7db210 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 27 | 0x7db210 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x7db214 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7db214 | if ((unique, 0x31600, 1)) goto (ram, 0x7db240, 1) |  | (ram, 0x7db240, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x7db21c | *((unique, 0xbc00, 8)) = (const, 0x33, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x33, 1) | exact |
| 31 | 0x7db21c | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 32 | 0x7db21c | (unique, 0x100000cb, 8) = (unique, 0x100000c3, 8) + (const, 0x1, 8) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x1, 8) | exact |
| 33 | 0x7db21c | (unique, 0x100000c3, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000063, 8) | inferred |
| 34 | 0x7db21c | (unique, 0xbc00, 8) = cast((unique, 0x100000cb, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cb, 8) | inferred |
| 35 | 0x7db220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x7db220 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 37 | 0x7db22c | *((unique, 0x100000d3, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x2, 1) | exact |
| 38 | 0x7db22c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 39 | 0x7db22c | (unique, 0x100000d3, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000d3, 8) | (unique, 0xbc00, 8) | inferred |
| 40 | 0x7db230 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 41 | 0x7db230 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7db234 | (ram, 0x320ff0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x320ff0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 43 | 0x7db238 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000008b, 8) | exact |
| 44 | 0x7db238 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7db244 | (ram, 0x7db128, 8)((register, 0x4000, 8)) |  | (ram, 0x7db128, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x7db24c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x7db24c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x7db258 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x7db258 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7db1a4\n0x7db1c8"]
    BB1["Block 1\n0x7db1cc\n0x7db1e4"]
    BB2["Block 2\n0x7db1e8\n0x7db200"]
    BB3["Block 3\n0x7db204\n0x7db214"]
    BB4["Block 4\n0x7db218\n0x7db258"]
    BB5["Block 5\n0x7db240\n0x7db258"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db1a4 | 0x7db1c8 | 0 | 2 |
| 1 | 0x7db1cc | 0x7db1e4 | 1 | 2 |
| 2 | 0x7db1e8 | 0x7db200 | 1 | 2 |
| 3 | 0x7db204 | 0x7db214 | 1 | 2 |
| 4 | 0x7db218 | 0x7db258 | 1 | 0 |
| 5 | 0x7db240 | 0x7db258 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7db1a4\n0x7db1cb"]
    BB1["Block 1\n0x7db1cc\n0x7db1e7"]
    BB2["Block 2\n0x7db1e8\n0x7db203"]
    BB3["Block 3\n0x7db204\n0x7db217"]
    BB4["Block 4\n0x7db218\n0x7db23f"]
    BB5["Block 5\n0x7db240\n0x7db24b"]
    BB6["Block 6\n0x7db24c\n0x7db25b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7db1a4 | 0x7db1cb | 10 |
| 1 | 0x7db1cc | 0x7db1e7 | 7 |
| 2 | 0x7db1e8 | 0x7db203 | 7 |
| 3 | 0x7db204 | 0x7db217 | 5 |
| 4 | 0x7db218 | 0x7db23f | 10 |
| 5 | 0x7db240 | 0x7db24b | 3 |
| 6 | 0x7db24c | 0x7db25b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | res | typedef RwInt32 sdword |
| parameter | this | CShadowCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f5b0, 8) |
| global_write | addr: (unique, 0x10000043, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| call_arg | callee: (ram, 0x330330, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31f950, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| call_arg | callee: (ram, 0x320ff0, 8) |
| call_arg | callee: (ram, 0x7db128, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Create["Create"]
    Init_caller["Init"]
    Init_caller --> Create
    Create_caller["Create"]
    Create_caller --> Create
    RwCameraCreate_callee["RwCameraCreate"]
    Create -->|"call"| RwCameraCreate_callee
    RwFrameCreate_callee["RwFrameCreate"]
    Create -->|"call"| RwFrameCreate_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    Create -->|"call"| _rwObjectHasFrameSetFrame_callee
    RwRasterCreate_callee["RwRasterCreate"]
    Create -->|"call"| RwRasterCreate_callee
    RwTextureCreate_callee["RwTextureCreate"]
    Create -->|"call"| RwTextureCreate_callee
    RwCameraSetProjection_callee["RwCameraSetProjection"]
    Create -->|"call"| RwCameraSetProjection_callee
    Destroy_callee["Destroy"]
    Create -->|"call"| Destroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CRealTimeShadowManager` | `0x7dc9f0` |
| `Create` | `CRealTimeShadow` | `0x7dc28c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraCreate` | `—` | `0x31f5b0` | `0x7db1bc` | No | Yes | RwCameraCreate |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x7db1cc` | No | Yes | RwFrameCreate |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x7db1d8` | No | Yes | _rwObjectHasFrameSetFrame |
| `RwRasterCreate` | `—` | `0x31a980` | `0x7db1fc` | No | Yes | RwRasterCreate |
| `RwTextureCreate` | `—` | `0x31f950` | `0x7db20c` | No | Yes | RwTextureCreate |
| `RwCameraSetProjection` | `—` | `0x320ff0` | `0x7db234` | No | Yes | RwCameraSetProjection |
| `Destroy` | `CShadowCamera` | `0x7db128` | `0x7db244` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886868` | — | — | INDIRECTION | No | Yes |
| `0x90b298` | — | — | DATA | No | Yes |
| `0x7dc320` | CRealTimeShadow::Create | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dca80` | CRealTimeShadowManager::Init | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dca90` | CRealTimeShadowManager::Init | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CShadowCamera::Create | CShadowCamera | WRITE | Yes | Yes |

## Class Context: `CShadowCamera`

```mermaid
classDiagram
    class CShadowCamera {
        RwCamera * m_pShadowCamera
        RwTexture * m_pShadowTexture
        CShadowCamera()
        ~CShadowCamera()
        Destroy()
        Create()
        ReInitRasters()
    }
    note "No inheritance relations found"
```

