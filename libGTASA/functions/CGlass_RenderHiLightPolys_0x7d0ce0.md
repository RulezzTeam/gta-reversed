# Function: `RenderHiLightPolys`

> **Qualified Name:** `CGlass::RenderHiLightPolys`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d0ce0` |
| **Signature** | `void RenderHiLightPolys(CGlass * this)` |
| **Return Type** | `void` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x7d0ce0` .. `0x7d0d83` |

## Function Metadata

**Comment:**

glass.cpp:1342
DWARF DIE: 12372d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d0ce0
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: void RenderHiLightPolys(CGlass * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: void * | void
 * TYPE: CGlass * | CGlass
 */

/* glass.cpp:1342
   DWARF DIE: 12372d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CGlass::RenderHiLightPolys(CGlass *this)

{
  void *pvVar1;
  
  if (TempBufferVerticesStoredHiLight != 0) {
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpShadowExplosionTex->raster);
    pvVar1 = RwIm3DTransform(TempVertexBuffer.m_3d,TempBufferVerticesStoredHiLight,(RwMatrix *)0x0,1
                            );
    if (pvVar1 != (void *)0x0) {
      RwIm3DRenderIndexedPrimitive
                (rwPRIMTYPETRILIST,TempBufferRenderIndexList,TempBufferIndicesStoredHiLight);
      RwIm3DEnd();
    }
    TempBufferVerticesStoredHiLight = 0;
    TempBufferIndicesStoredHiLight = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d0cf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xde31cc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x7d0cf8` | **CBRANCH** | `` | `(ram, 0x7d0d78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7d0d04` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 3 | `0x7d0d04` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7d0d04` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7d0d04` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7d0d10` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 7 | `0x7d0d10` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7d0d10` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7d0d10` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7d0d24` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 11 | `0x7d0d24` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7d0d28` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x7d0d28` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7d0d28` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d0d28` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7d0d40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x10000050, 8), (ram, 0xde31cc, 4), (con...` | Direct function call |
| 17 | `0x7d0d40` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7d0d40` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7d0d40` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7d0d40` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7d0d40` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x7d0d44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x7d0d44` | **CBRANCH** | `` | `(ram, 0x7d0d68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7d0d60` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x10000040, 8), (ram, 0...` | Direct function call |
| 25 | `0x7d0d60` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7d0d60` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7d0d60` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7d0d60` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7d0d64` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 30 | `0x7d0d64` | **INDIRECT** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7d0d64` | **INDIRECT** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7d0d64` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7d0d68` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7d0d70` | **COPY** | `(ram, 0xde31cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x7d0d74` | **COPY** | `(ram, 0xde31c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x7d0d78` | **MULTIEQUAL** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4), (ram, 0xde31c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7d0d78` | **MULTIEQUAL** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4), (ram, 0xde31cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7d0d78` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7d0d80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x7d0d80` | **COPY** | `(ram, 0xde31c8, 4)` | `(ram, 0xde31c8, 4)` | Direct copy/assignment of a value |
| 41 | `0x7d0d80` | **COPY** | `(ram, 0xde31cc, 4)` | `(ram, 0xde31cc, 4)` | Direct copy/assignment of a value |
| 42 | `0x7d0d80` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 51 | 52 | 1 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGlass * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d0ce0 | — |
| block_1 | BlockNode | B1 | 0x7d0cfc | — |
| block_2 | BlockNode | B2 | 0x7d0d48 | — |
| block_3 | BlockNode | B3 | 0x7d0d68 | — |
| block_4 | BlockNode | B4 | 0x7d0d78 | — |
| stmt_0 | StmtNode | assignment | 0x7d0cf8 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xde31cc, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7d0cf8 | 1 |
| expr_3 | ExprNode | None (ram, 0x7d0d78, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7d0d04 | 2 |
| expr_5 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d0d04 | 3 |
| expr_7 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d0d04 | 4 |
| expr_9 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d0d04 | 5 |
| expr_11 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | call | 0x7d0d10 | 6 |
| expr_13 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d0d10 | 7 |
| expr_15 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d0d10 | 8 |
| expr_17 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d0d10 | 9 |
| expr_19 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | load | 0x7d0d24 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d0d24 | 11 |
| expr_23 | ExprNode | (unique, 0x10000048, 8) (ram, 0xdeb1e8, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7d0d28 | 12 |
| expr_25 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d0d28 | 13 |
| expr_27 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d0d28 | 14 |
| expr_29 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d0d28 | 15 |
| expr_31 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | call | 0x7d0d40 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x10000050, 8), (ram, 0xde... | — | — |
| stmt_34 | StmtNode | assignment | 0x7d0d40 | 17 |
| expr_35 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x33, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d0d40 | 18 |
| expr_37 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x33, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d0d40 | 19 |
| expr_39 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x33, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d0d40 | 20 |
| expr_41 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d0d40 | 21 |
| expr_43 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000038, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d0d44 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x7d0d44 | 23 |
| expr_47 | ExprNode | None (ram, 0x7d0d68, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x7d0d60 | 24 |
| expr_49 | ExprNode | None (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x10000040, 8), (ram, 0xde... | — | — |
| stmt_50 | StmtNode | assignment | 0x7d0d60 | 25 |
| expr_51 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x43, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d0d60 | 26 |
| expr_53 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x43, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d0d60 | 27 |
| expr_55 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x43, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d0d60 | 28 |
| expr_57 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x7d0d64 | 29 |
| expr_59 | ExprNode | None (ram, 0x31cbe0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d0d64 | 30 |
| expr_61 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d0d64 | 31 |
| expr_63 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d0d64 | 32 |
| expr_65 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d0d68 | 33 |
| expr_67 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d0d70 | 34 |
| expr_69 | ExprNode | (ram, 0xde31cc, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d0d74 | 35 |
| expr_71 | ExprNode | (ram, 0xde31c8, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d0d78 | 36 |
| expr_73 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4), (ram, 0xde31c8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d0d78 | 37 |
| expr_75 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4), (ram, 0xde31cc, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d0d78 | 38 |
| expr_77 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | — | — |
| stmt_78 | StmtNode | return | 0x7d0d80 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d0d80 | 40 |
| expr_81 | ExprNode | (ram, 0xde31c8, 4) (ram, 0xde31c8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d0d80 | 41 |
| expr_83 | ExprNode | (ram, 0xde31cc, 4) (ram, 0xde31cc, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d0d80 | 42 |
| expr_85 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d0cf8 | (unique, 0x31500, 1) = int_notequal((ram, 0xde31cc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xde31cc, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7d0cf8 | if ((unique, 0x31500, 1)) goto (ram, 0x7d0d78, 1) |  | (ram, 0x7d0d78, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x7d0d04 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | inferred |
| 3 | 0x7d0d04 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x1b, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x1b, 4) | inferred |
| 4 | 0x7d0d04 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x1b, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x1b, 4) | inferred |
| 5 | 0x7d0d04 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1b, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1b, 4) | inferred |
| 6 | 0x7d0d10 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 7 | 0x7d0d10 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x1f, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x7d0d10 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x1f, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x1f, 4) | inferred |
| 9 | 0x7d0d10 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1f, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1f, 4) | inferred |
| 10 | 0x7d0d24 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 11 | 0x7d0d24 | (unique, 0x10000048, 8) = ptrsub((ram, 0xdeb1e8, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (ram, 0xdeb1e8, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7d0d28 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 13 | 0x7d0d28 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x29, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x29, 4) | inferred |
| 14 | 0x7d0d28 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x29, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x29, 4) | inferred |
| 15 | 0x7d0d28 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x29, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x29, 4) | inferred |
| 16 | 0x7d0d40 | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x10000050, 8), (ram, 0xde31cc, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x10000050, 8), (ram, 0xde31cc, 4), (c... | inferred |
| 17 | 0x7d0d40 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x33, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x33, 4) | inferred |
| 18 | 0x7d0d40 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x33, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x33, 4) | inferred |
| 19 | 0x7d0d40 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x33, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x33, 4) | inferred |
| 20 | 0x7d0d40 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 21 | 0x7d0d40 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 4)) | (unique, 0x10000050, 8) | (unique, 0x10000038, 8), (const, 0x0, 4) | inferred |
| 22 | 0x7d0d44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7d0d44 | if ((unique, 0x31600, 1)) goto (ram, 0x7d0d68, 1) |  | (ram, 0x7d0d68, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x7d0d60 | (ram, 0x3261c0, 8)((const, 0x3, 4), (unique, 0x10000040, 8), (ram, 0xde31c8, 4)) |  | (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x10000040, 8), (ram,... | inferred |
| 25 | 0x7d0d60 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x43, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x43, 4) | inferred |
| 26 | 0x7d0d60 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x43, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x43, 4) | inferred |
| 27 | 0x7d0d60 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x43, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x43, 4) | inferred |
| 28 | 0x7d0d60 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 29 | 0x7d0d64 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 30 | 0x7d0d64 | (ram, 0xde31c8, 4) = indirect((ram, 0xde31c8, 4), (const, 0x45, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (const, 0x45, 4) | inferred |
| 31 | 0x7d0d64 | (ram, 0xde31cc, 4) = indirect((ram, 0xde31cc, 4), (const, 0x45, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (const, 0x45, 4) | inferred |
| 32 | 0x7d0d64 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x45, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x45, 4) | inferred |
| 33 | 0x7d0d68 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 34 | 0x7d0d70 | (ram, 0xde31cc, 4) = copy((const, 0x0, 4)) | (ram, 0xde31cc, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x7d0d74 | (ram, 0xde31c8, 4) = copy((const, 0x0, 4)) | (ram, 0xde31c8, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x7d0d78 | (ram, 0xde31c8, 4) = phi((ram, 0xde31c8, 4), (ram, 0xde31c8, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4), (ram, 0xde31c8, 4) | inferred |
| 37 | 0x7d0d78 | (ram, 0xde31cc, 4) = phi((ram, 0xde31cc, 4), (ram, 0xde31cc, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4), (ram, 0xde31cc, 4) | inferred |
| 38 | 0x7d0d78 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 39 | 0x7d0d80 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x7d0d80 | (ram, 0xde31c8, 4) = copy((ram, 0xde31c8, 4)) | (ram, 0xde31c8, 4) | (ram, 0xde31c8, 4) | inferred |
| 41 | 0x7d0d80 | (ram, 0xde31cc, 4) = copy((ram, 0xde31cc, 4)) | (ram, 0xde31cc, 4) | (ram, 0xde31cc, 4) | inferred |
| 42 | 0x7d0d80 | (ram, 0xdeb1e8, 8) = copy((ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7d0ce0\n0x7d0cf8"]
    BB1["Block 1\n0x7d0cfc\n0x7d0d44"]
    BB2["Block 2\n0x7d0d48\n0x7d0d64"]
    BB3["Block 3\n0x7d0d68\n0x7d0d74"]
    BB4["Block 4\n0x7d0d78\n0x7d0d80"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d0ce0 | 0x7d0cf8 | 0 | 2 |
| 1 | 0x7d0cfc | 0x7d0d44 | 1 | 2 |
| 2 | 0x7d0d48 | 0x7d0d64 | 1 | 1 |
| 3 | 0x7d0d68 | 0x7d0d74 | 2 | 1 |
| 4 | 0x7d0d78 | 0x7d0d80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7d0ce0\n0x7d0cfb"]
    BB1["Block 1\n0x7d0cfc\n0x7d0d47"]
    BB2["Block 2\n0x7d0d48\n0x7d0d67"]
    BB3["Block 3\n0x7d0d68\n0x7d0d77"]
    BB4["Block 4\n0x7d0d78\n0x7d0d83"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d0ce0 | 0x7d0cfb | 7 |
| 1 | 0x7d0cfc | 0x7d0d47 | 19 |
| 2 | 0x7d0d48 | 0x7d0d67 | 8 |
| 3 | 0x7d0d68 | 0x7d0d77 | 4 |
| 4 | 0x7d0d78 | 0x7d0d83 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGlass * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderHiLightPolys["RenderHiLightPolys"]
    Render_caller["Render"]
    Render_caller --> RenderHiLightPolys
    Render_caller["Render"]
    Render_caller --> RenderHiLightPolys
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderHiLightPolys -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderHiLightPolys -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderHiLightPolys -->|"call"| RwRenderStateSet_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderHiLightPolys -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    RenderHiLightPolys -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderHiLightPolys -->|"call"| RwIm3DEnd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CFallingGlassPane` | `0x7d06f0` |
| `Render` | `CGlass` | `0x7d05a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d0d04` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d0d10` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d0d28` | No | Yes | RwRenderStateSet |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7d0d40` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7d0d60` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7d0d64` | No | Yes | RwIm3DEnd |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886550` | — | — | INDIRECTION | No | Yes |
| `0x90a468` | — | — | DATA | No | Yes |
| `0x7d06a0` | CGlass::Render | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0860` | CFallingGlassPane::Render | CFallingGlassPane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGlass::RenderHiLightPolys | CGlass | WRITE | Yes | Yes |

## Class Context: `CGlass`

```mermaid
classDiagram
    class CGlass {
        undefined ?
        Update()
        Init()
        Render()
        CarWindscreenShatters()
        WasGlassHitByBullet()
    }
    note "No inheritance relations found"
```

