# Function: `FlushSpriteBuffer`

> **Qualified Name:** `CSprite::FlushSpriteBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e9fe8` |
| **Signature** | `void FlushSpriteBuffer(CSprite * this)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x7e9fe8` .. `0x7ea093` |

## Function Metadata

**Comment:**

Sprite.cpp:271
DWARF DIE: 1299551
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e9fe8
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void FlushSpriteBuffer(CSprite * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderIndexedPrimitive_BUGFIX @ 0x31f760 | (global)
 * TYPE: CSprite * | CSprite
 */

/* Sprite.cpp:271
   DWARF DIE: 1299551
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CSprite::FlushSpriteBuffer(CSprite *this)

{
  if (0 < nSpriteBufferIndex) {
    if (m_bFlushSpriteBufferSwitchZTest == 0) {
      RwIm2DRenderIndexedPrimitive_BUGFIX
                (rwPRIMTYPETRILIST,TempVertexBuffer.m_2d,nSpriteBufferIndex << 2,
                 TempBufferRenderIndexList,nSpriteBufferIndex * 6);
    }
    else {
      RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
      RwIm2DRenderIndexedPrimitive_BUGFIX
                (rwPRIMTYPETRILIST,TempVertexBuffer.m_2d,nSpriteBufferIndex << 2,
                 TempBufferRenderIndexList,nSpriteBufferIndex * 6);
      RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
    }
    nSpriteBufferIndex = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ea000` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xe20710, 4)` | Signed integer less-than (<) |
| 1 | `0x7ea000` | **CBRANCH** | `` | `(ram, 0x7ea088, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7ea010` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe2070c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x7ea010` | **CBRANCH** | `` | `(ram, 0x7ea05c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7ea01c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 5 | `0x7ea01c` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7ea01c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7ea02c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x2, 4)` | Left bit shift |
| 8 | `0x7ea034` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x6, 4)` | Integer multiplication |
| 9 | `0x7ea048` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000039, 8), (unique...` | Direct function call |
| 10 | `0x7ea048` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7ea048` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7ea048` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7ea048` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ea048` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ea054` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 16 | `0x7ea054` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7ea054` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7ea058` | **BRANCH** | `` | `(ram, 0x7ea084, 1)` | Unconditional jump to target address |
| 19 | `0x7ea06c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x2, 4)` | Left bit shift |
| 20 | `0x7ea074` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x6, 4)` | Integer multiplication |
| 21 | `0x7ea080` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000049, 8), (unique...` | Direct function call |
| 22 | `0x7ea080` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7ea080` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7ea080` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7ea080` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7ea080` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7ea084` | **COPY** | `(ram, 0xe20710, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x7ea084` | **MULTIEQUAL** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (ram, 0xe2070c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7ea088` | **MULTIEQUAL** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (ram, 0xe20710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7ea088` | **MULTIEQUAL** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (ram, 0xe2070c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7ea090` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x7ea090` | **COPY** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4)` | Direct copy/assignment of a value |
| 33 | `0x7ea090` | **COPY** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSprite * | 1 |

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e9fe8 | — |
| block_1 | BlockNode | B1 | 0x7ea004 | — |
| block_2 | BlockNode | B2 | 0x7ea05c | — |
| block_3 | BlockNode | B3 | 0x7ea014 | — |
| block_4 | BlockNode | B4 | 0x7ea084 | — |
| block_5 | BlockNode | B5 | 0x7ea088 | — |
| stmt_0 | StmtNode | assignment | 0x7ea000 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xe20710, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7ea000 | 1 |
| expr_3 | ExprNode | None (ram, 0x7ea088, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ea010 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0xe2070c, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7ea010 | 3 |
| expr_7 | ExprNode | None (ram, 0x7ea05c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x7ea01c | 4 |
| expr_9 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ea01c | 5 |
| expr_11 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x2d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ea01c | 6 |
| expr_13 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ea02c | 7 |
| expr_15 | ExprNode | (unique, 0x4fd00, 4) (ram, 0xe20710, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ea034 | 8 |
| expr_17 | ExprNode | (unique, 0x4fd00, 4) (ram, 0xe20710, 4), (const, 0x6, 4) | — | — |
| stmt_18 | StmtNode | call | 0x7ea048 | 9 |
| expr_19 | ExprNode | None (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000039, 8), (unique, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x7ea048 | 10 |
| expr_21 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x4f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ea048 | 11 |
| expr_23 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x4f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ea048 | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ea048 | 13 |
| expr_27 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ea048 | 14 |
| expr_29 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x12000, 8) | — | — |
| stmt_30 | StmtNode | call | 0x7ea054 | 15 |
| expr_31 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ea054 | 16 |
| expr_33 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x55, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ea054 | 17 |
| expr_35 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x55, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7ea058 | 18 |
| expr_37 | ExprNode | None (ram, 0x7ea084, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ea06c | 19 |
| expr_39 | ExprNode | (unique, 0x4fd00, 4) (ram, 0xe20710, 4), (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ea074 | 20 |
| expr_41 | ExprNode | (unique, 0x4fd00, 4) (ram, 0xe20710, 4), (const, 0x6, 4) | — | — |
| stmt_42 | StmtNode | call | 0x7ea080 | 21 |
| expr_43 | ExprNode | None (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000049, 8), (unique, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x7ea080 | 22 |
| expr_45 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x83, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ea080 | 23 |
| expr_47 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x83, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ea080 | 24 |
| expr_49 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ea080 | 25 |
| expr_51 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ea080 | 26 |
| expr_53 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x12000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ea084 | 27 |
| expr_55 | ExprNode | (ram, 0xe20710, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ea084 | 28 |
| expr_57 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (ram, 0xe2070c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ea088 | 29 |
| expr_59 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (ram, 0xe20710, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ea088 | 30 |
| expr_61 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (ram, 0xe2070c, 4) | — | — |
| stmt_62 | StmtNode | return | 0x7ea090 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ea090 | 32 |
| expr_65 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ea090 | 33 |
| expr_67 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ea000 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xe20710, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xe20710, 4) | inferred |
| 1 | 0x7ea000 | if ((unique, 0x2400, 1)) goto (ram, 0x7ea088, 1) |  | (ram, 0x7ea088, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x7ea010 | (unique, 0x31500, 1) = int_equal((ram, 0xe2070c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe2070c, 4), (const, 0x0, 4) | inferred |
| 3 | 0x7ea010 | if ((unique, 0x31500, 1)) goto (ram, 0x7ea05c, 1) |  | (ram, 0x7ea05c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x7ea01c | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 5 | 0x7ea01c | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x2d, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x2d, 4) | inferred |
| 6 | 0x7ea01c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2d, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2d, 4) | inferred |
| 7 | 0x7ea02c | (unique, 0x4fd00, 4) = int_left((ram, 0xe20710, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (ram, 0xe20710, 4), (const, 0x2, 4) | inferred |
| 8 | 0x7ea034 | (unique, 0x4fd00, 4) = int_mult((ram, 0xe20710, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (ram, 0xe20710, 4), (const, 0x6, 4) | inferred |
| 9 | 0x7ea048 | (ram, 0x31f760, 8)((const, 0x3, 4), (unique, 0x10000039, 8), (unique, 0x4fd00, 4), (unique, 0x10000051, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000039, 8), (uniq... | inferred |
| 10 | 0x7ea048 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x4f, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x4f, 4) | inferred |
| 11 | 0x7ea048 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x4f, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x4f, 4) | inferred |
| 12 | 0x7ea048 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 13 | 0x7ea048 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 14 | 0x7ea048 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x12000, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x12000, 8) | inferred |
| 15 | 0x7ea054 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 16 | 0x7ea054 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x55, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x55, 4) | inferred |
| 17 | 0x7ea054 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x55, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x55, 4) | inferred |
| 18 | 0x7ea058 | branch((ram, 0x7ea084, 1)) |  | (ram, 0x7ea084, 1) | inferred |
| 19 | 0x7ea06c | (unique, 0x4fd00, 4) = int_left((ram, 0xe20710, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (ram, 0xe20710, 4), (const, 0x2, 4) | inferred |
| 20 | 0x7ea074 | (unique, 0x4fd00, 4) = int_mult((ram, 0xe20710, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (ram, 0xe20710, 4), (const, 0x6, 4) | inferred |
| 21 | 0x7ea080 | (ram, 0x31f760, 8)((const, 0x3, 4), (unique, 0x10000049, 8), (unique, 0x4fd00, 4), (unique, 0x10000059, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000049, 8), (uniq... | inferred |
| 22 | 0x7ea080 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x83, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x83, 4) | inferred |
| 23 | 0x7ea080 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x83, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x83, 4) | inferred |
| 24 | 0x7ea080 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 25 | 0x7ea080 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 26 | 0x7ea080 | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x12000, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x12000, 8) | inferred |
| 27 | 0x7ea084 | (ram, 0xe20710, 4) = copy((const, 0x0, 4)) | (ram, 0xe20710, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x7ea084 | (ram, 0xe2070c, 4) = phi((ram, 0xe2070c, 4), (ram, 0xe2070c, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (ram, 0xe2070c, 4) | inferred |
| 29 | 0x7ea088 | (ram, 0xe20710, 4) = phi((ram, 0xe20710, 4), (ram, 0xe20710, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (ram, 0xe20710, 4) | inferred |
| 30 | 0x7ea088 | (ram, 0xe2070c, 4) = phi((ram, 0xe2070c, 4), (ram, 0xe2070c, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (ram, 0xe2070c, 4) | inferred |
| 31 | 0x7ea090 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x7ea090 | (ram, 0xe20710, 4) = copy((ram, 0xe20710, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4) | inferred |
| 33 | 0x7ea090 | (ram, 0xe2070c, 4) = copy((ram, 0xe2070c, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9fe8\n0x7ea000"]
    BB1["Block 1\n0x7ea004\n0x7ea010"]
    BB2["Block 2\n0x7ea05c\n0x7ea080"]
    BB3["Block 3\n0x7ea014\n0x7ea058"]
    BB4["Block 4\n0x7ea084\n0x7ea084"]
    BB5["Block 5\n0x7ea088\n0x7ea090"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e9fe8 | 0x7ea000 | 0 | 2 |
| 1 | 0x7ea004 | 0x7ea010 | 1 | 2 |
| 2 | 0x7ea05c | 0x7ea080 | 1 | 1 |
| 3 | 0x7ea014 | 0x7ea058 | 1 | 1 |
| 4 | 0x7ea084 | 0x7ea084 | 2 | 1 |
| 5 | 0x7ea088 | 0x7ea090 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9fe8\n0x7ea003"]
    BB1["Block 1\n0x7ea004\n0x7ea013"]
    BB2["Block 2\n0x7ea014\n0x7ea05b"]
    BB3["Block 3\n0x7ea05c\n0x7ea083"]
    BB4["Block 4\n0x7ea084\n0x7ea087"]
    BB5["Block 5\n0x7ea088\n0x7ea093"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e9fe8 | 0x7ea003 | 7 |
| 1 | 0x7ea004 | 0x7ea013 | 4 |
| 2 | 0x7ea014 | 0x7ea05b | 18 |
| 3 | 0x7ea05c | 0x7ea083 | 10 |
| 4 | 0x7ea084 | 0x7ea087 | 1 |
| 5 | 0x7ea088 | 0x7ea093 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSprite * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31f760, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31f760, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FlushSpriteBuffer["FlushSpriteBuffer"]
    FlushSpriteBuffer_caller["FlushSpriteBuffer"]
    FlushSpriteBuffer_caller --> FlushSpriteBuffer
    RwRenderStateSet_callee["RwRenderStateSet"]
    FlushSpriteBuffer -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    FlushSpriteBuffer -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    FlushSpriteBuffer -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    FlushSpriteBuffer -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlushSpriteBuffer` | `CSprite` | `0x320ba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ea01c` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7ea048` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ea054` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7ea080` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941680` | — | — | DATA | No | Yes |
| `0x320bac` | CSprite::FlushSpriteBuffer | CSprite | COMPUTED_CALL | Yes | Yes |
| `0x886d88` | — | — | INDIRECTION | No | Yes |
| `0x90caf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CSprite::FlushSpriteBuffer | CSprite | WRITE | Yes | Yes |

## Class Context: `CSprite`

```mermaid
classDiagram
    class CSprite {
        undefined ?
        RenderOneXLUSprite_Triangle()
        FlushSpriteBuffer()
        RenderOneXLUSprite()
        RenderBufferedOneXLUSprite_Rotate_Dimension()
        InitSpriteBuffer()
    }
    note "No inheritance relations found"
```

