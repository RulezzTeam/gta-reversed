# Function: `Destroy`

> **Qualified Name:** `CShadowCamera::Destroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db128` |
| **Signature** | `void Destroy(CShadowCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CShadowCamera` |
| **Class** | `CShadowCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x7db128` .. `0x7db1a3` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:104
DWARF DIE: 12667eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Destroy(CShadowCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7db128
 * Qualified namespace: CShadowCamera
 * Class / struct (namespace): CShadowCamera
 * Signature: void Destroy(CShadowCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwObjectHasFrameSetFrame @ 0x330330 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * CALLEE: RwTextureSetRaster @ 0x32da80 | (global)
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: RwCameraDestroy @ 0x32c600 | (global)
 * TYPE: CShadowCamera * | CShadowCamera
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwCamera * | RwCamera
 */

/* RealTimeShadow.cpp:104
   DWARF DIE: 12667eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Destroy(CShadowCamera * this) */

void __thiscall CShadowCamera::Destroy(CShadowCamera *this)

{
  RwCamera *object;
  RwRaster *raster;
  RwFrame *frame;
  
  object = this->m_pShadowCamera;
  if (object != (RwCamera *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwFrame * frame@[???]
                       Unresolved local var: RwRaster * raster@[???] */
    frame = (object->object).object.parent;
    if (frame != (RwFrame *)0x0) {
      _rwObjectHasFrameSetFrame(object,(RwFrame *)0x0);
      RwFrameDestroy(frame);
      object = this->m_pShadowCamera;
    }
    raster = object->frameBuffer;
    if (raster != (RwRaster *)0x0) {
      object->frameBuffer = (RwRaster *)0x0;
      RwRasterDestroy(raster);
    }
    if (this->m_pShadowTexture != (RwTexture *)0x0) {
      RwTextureSetRaster(this->m_pShadowTexture,(RwRaster *)0x0);
      RwTextureDestroy(this->m_pShadowTexture);
      this->m_pShadowTexture = (RwTexture *)0x0;
    }
    RwCameraDestroy(this->m_pShadowCamera);
    this->m_pShadowCamera = (RwCamera *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db138` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 1 | `0x7db138` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7db13c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7db13c` | **CBRANCH** | `` | `(ram, 0x7db198, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7db140` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7db140` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7db140` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7db140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7db144` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7db144` | **CBRANCH** | `` | `(ram, 0x7db15c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7db14c` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 11 | `0x7db154` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x40a0, 8)` | Direct function call |
| 12 | `0x7db158` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 13 | `0x7db158` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7db15c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7db15c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7db15c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7db160` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x7db160` | **CBRANCH** | `` | `(ram, 0x7db170, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7db164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x7db164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7db16c` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x4040, 8)` | Direct function call |
| 22 | `0x7db170` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x7db170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7db174` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x7db174` | **CBRANCH** | `` | `(ram, 0x7db18c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7db17c` | **CALL** | `` | `(ram, 0x32da80, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 27 | `0x7db180` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x7db180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7db184` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x7db188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x7db188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7db18c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 33 | `0x7db18c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7db190` | **CALL** | `` | `(ram, 0x32c600, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x7db194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x7db194` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7db1a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 247 | 253 | 6 |
| frame | (register, 0x40a0, 8) | ? | — | 25 | 33 | 8 |
| raster | (register, 0x4040, 8) | ? | — | 37 | 45 | 8 |
| object | (register, 0x4000, 8) | ? | — | 177 | 257 | 80 |
| object | (register, 0x4000, 8) | ? | — | 21 | 254 | 233 |
| object | (register, 0x4000, 8) | ? | — | 35 | 177 | 142 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CShadowCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| object | (register, 0x4000, 8) | 0x7db15c | PTRSUB@0x7db15c, PTRSUB@0x7db164 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 23

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7db128 | — |
| block_1 | BlockNode | B1 | 0x7db140 | — |
| block_2 | BlockNode | B2 | 0x7db148 | — |
| block_3 | BlockNode | B3 | 0x7db15c | — |
| block_4 | BlockNode | B4 | 0x7db164 | — |
| block_5 | BlockNode | B5 | 0x7db170 | — |
| block_6 | BlockNode | B6 | 0x7db178 | — |
| block_7 | BlockNode | B7 | 0x7db18c | — |
| block_8 | BlockNode | B8 | 0x7db198 | — |
| stmt_0 | StmtNode | load | 0x7db138 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7db138 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7db13c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7db13c | 3 |
| expr_7 | ExprNode | None (ram, 0x7db198, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7db140 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7db140 | 5 |
| expr_11 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7db140 | 6 |
| expr_13 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7db140 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7db144 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7db144 | 9 |
| expr_19 | ExprNode | None (ram, 0x7db15c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7db14c | 10 |
| expr_21 | ExprNode | None (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7db154 | 11 |
| expr_23 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7db158 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7db158 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7db15c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7db15c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7db15c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7db160 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7db160 | 18 |
| expr_37 | ExprNode | None (ram, 0x7db170, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | store | 0x7db164 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7db164 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_42 | StmtNode | call | 0x7db16c | 21 |
| expr_43 | ExprNode | None (ram, 0x31a780, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7db170 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7db170 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7db174 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7db174 | 25 |
| expr_51 | ExprNode | None (ram, 0x7db18c, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x7db17c | 26 |
| expr_53 | ExprNode | None (ram, 0x32da80, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7db180 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7db180 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x7db184 | 29 |
| expr_59 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7db188 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7db188 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7db18c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7db18c | 33 |
| expr_67 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x7db190 | 34 |
| expr_69 | ExprNode | None (ram, 0x32c600, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | store | 0x7db194 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7db194 | 36 |
| expr_73 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | return | 0x7db1a0 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7db138 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 1 | 0x7db138 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7db13c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7db13c | if ((unique, 0x31600, 1)) goto (ram, 0x7db198, 1) |  | (ram, 0x7db198, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7db140 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7db140 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7db140 | (unique, 0x10000092, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7db140 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7db144 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7db144 | if ((unique, 0x31600, 1)) goto (ram, 0x7db15c, 1) |  | (ram, 0x7db15c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x7db14c | (ram, 0x330330, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7db154 | (ram, 0x31ade0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31ade0, 8), (register, 0x40a0, 8) | inferred |
| 12 | 0x7db158 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 13 | 0x7db158 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7db15c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7db15c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x7db15c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 17 | 0x7db160 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7db160 | if ((unique, 0x31600, 1)) goto (ram, 0x7db170, 1) |  | (ram, 0x7db170, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x7db164 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x7db164 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 21 | 0x7db16c | (ram, 0x31a780, 8)((register, 0x4040, 8)) |  | (ram, 0x31a780, 8), (register, 0x4040, 8) | inferred |
| 22 | 0x7db170 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x7db170 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x7db174 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7db174 | if ((unique, 0x31600, 1)) goto (ram, 0x7db18c, 1) |  | (ram, 0x7db18c, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x7db17c | (ram, 0x32da80, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x32da80, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7db180 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x7db180 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 29 | 0x7db184 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x7db188 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 31 | 0x7db188 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x7db18c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 33 | 0x7db18c | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7db190 | (ram, 0x32c600, 8)((register, 0x4000, 8)) |  | (ram, 0x32c600, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x7db194 | *((unique, 0x1000006a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 8) | exact |
| 36 | 0x7db194 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7db1a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7db128\n0x7db13c"]
    BB1["Block 1\n0x7db140\n0x7db144"]
    BB2["Block 2\n0x7db148\n0x7db158"]
    BB3["Block 3\n0x7db15c\n0x7db160"]
    BB4["Block 4\n0x7db164\n0x7db16c"]
    BB5["Block 5\n0x7db170\n0x7db174"]
    BB6["Block 6\n0x7db178\n0x7db188"]
    BB7["Block 7\n0x7db18c\n0x7db194"]
    BB8["Block 8\n0x7db198\n0x7db1a0"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db128 | 0x7db13c | 0 | 2 |
| 1 | 0x7db140 | 0x7db144 | 1 | 2 |
| 2 | 0x7db148 | 0x7db158 | 1 | 1 |
| 3 | 0x7db15c | 0x7db160 | 2 | 2 |
| 4 | 0x7db164 | 0x7db16c | 1 | 1 |
| 5 | 0x7db170 | 0x7db174 | 2 | 2 |
| 6 | 0x7db178 | 0x7db188 | 1 | 1 |
| 7 | 0x7db18c | 0x7db194 | 2 | 1 |
| 8 | 0x7db198 | 0x7db1a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7db128\n0x7db13f"]
    BB1["Block 1\n0x7db140\n0x7db147"]
    BB2["Block 2\n0x7db148\n0x7db15b"]
    BB3["Block 3\n0x7db15c\n0x7db163"]
    BB4["Block 4\n0x7db164\n0x7db16f"]
    BB5["Block 5\n0x7db170\n0x7db177"]
    BB6["Block 6\n0x7db178\n0x7db18b"]
    BB7["Block 7\n0x7db18c\n0x7db197"]
    BB8["Block 8\n0x7db198\n0x7db1a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7db128 | 0x7db13f | 6 |
| 1 | 0x7db140 | 0x7db147 | 2 |
| 2 | 0x7db148 | 0x7db15b | 5 |
| 3 | 0x7db15c | 0x7db163 | 2 |
| 4 | 0x7db164 | 0x7db16f | 3 |
| 5 | 0x7db170 | 0x7db177 | 2 |
| 6 | 0x7db178 | 0x7db18b | 5 |
| 7 | 0x7db18c | 0x7db197 | 3 |
| 8 | 0x7db198 | 0x7db1a3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CShadowCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330330, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| call_arg | callee: (ram, 0x32da80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c600, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Destroy["Destroy"]
    SetShadowedObject_caller["SetShadowedObject"]
    SetShadowedObject_caller --> Destroy
    _CRealTimeShadowManager_caller["~CRealTimeShadowManager"]
    _CRealTimeShadowManager_caller --> Destroy
    Create_caller["Create"]
    Create_caller --> Destroy
    Exit_caller["Exit"]
    Exit_caller --> Destroy
    _CRealTimeShadow_caller["~CRealTimeShadow"]
    _CRealTimeShadow_caller --> Destroy
    Destroy_caller["Destroy"]
    Destroy_caller --> Destroy
    Create_caller["Create"]
    Create_caller --> Destroy
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    Destroy -->|"call"| _rwObjectHasFrameSetFrame_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    Destroy -->|"call"| RwFrameDestroy_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    Destroy -->|"call"| RwRasterDestroy_callee
    RwTextureSetRaster_callee["RwTextureSetRaster"]
    Destroy -->|"call"| RwTextureSetRaster_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Destroy -->|"call"| RwTextureDestroy_callee
    RwCameraDestroy_callee["RwCameraDestroy"]
    Destroy -->|"call"| RwCameraDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetShadowedObject` | `CRealTimeShadow` | `0x7dc400` |
| `~CRealTimeShadowManager` | `CRealTimeShadowManager` | `0x7dc9c8` |
| `Create` | `CShadowCamera` | `0x7db1a4` |
| `Exit` | `CRealTimeShadowManager` | `0x7dcab8` |
| `~CRealTimeShadow` | `CRealTimeShadow` | `0x7dc1b4` |
| `Destroy` | `CRealTimeShadow` | `0x7dc220` |
| `Create` | `CRealTimeShadow` | `0x7dc28c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x7db14c` | No | Yes | _rwObjectHasFrameSetFrame |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x7db154` | No | Yes | RwFrameDestroy |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7db16c` | No | Yes | RwRasterDestroy |
| `RwTextureSetRaster` | `—` | `0x32da80` | `0x7db17c` | No | Yes | RwTextureSetRaster |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7db184` | No | Yes | RwTextureDestroy |
| `RwCameraDestroy` | `—` | `0x32c600` | `0x7db190` | No | Yes | RwCameraDestroy |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886860` | — | — | INDIRECTION | No | Yes |
| `0x90b278` | — | — | DATA | No | Yes |
| `0x7db124` | CShadowCamera::~CShadowCamera | CShadowCamera | UNCONDITIONAL_JUMP | No | Yes |
| `0x7db244` | CShadowCamera::Create | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc1d0` | CRealTimeShadow::~CRealTimeShadow | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc23c` | CRealTimeShadow::Destroy | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc3a0` | CRealTimeShadow::Create | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc488` | CRealTimeShadow::SetShadowedObject | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc9dc` | CRealTimeShadowManager::~CRealTimeShadowManager | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcaf4` | CRealTimeShadowManager::Exit | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcb4c` | CRealTimeShadowManager::Exit | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcb54` | CRealTimeShadowManager::Exit | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc9ec` | CRealTimeShadowManager::~CRealTimeShadowManager | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CShadowCamera::Destroy | CShadowCamera | WRITE | Yes | Yes |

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

