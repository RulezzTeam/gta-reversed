# Function: `RenderEnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536e20` |
| **Signature** | `void RenderEnd(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x536e20` .. `0x536e9f` |

## Function Metadata

**Comment:**

fxEmitter.cpp:222
DWARF DIE: 76eebe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x536e20
 * Signature: void RenderEnd(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderPrimitive @ 0x32f760 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: void * | void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* fxEmitter.cpp:222
   DWARF DIE: 76eebe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RenderEnd(void)

{
  void *pvVar1;
  
  if (g_numTris != 0) {
    pvVar1 = RwIm3DTransform(TempVertexBuffer.m_3d,g_numTris * 3,g_pMatrix,g_rwFlags);
    if (pvVar1 != (void *)0x0) {
      RwIm3DRenderPrimitive(rwPRIMTYPETRILIST);
      RwIm3DEnd();
    }
    g_numTris = 0;
    g_numVertices = 0;
    g_pVertex3d = TempVertexBuffer.m_3d;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x536e38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb06374, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x536e38` | **CBRANCH** | `` | `(ram, 0x536e94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x536e50` | **INT_MULT** | `(unique, 0x1000001b, 4)` | `(ram, 0xb06374, 4), (const, 0x3, 4)` | Integer multiplication |
| 3 | `0x536e64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x10000029, 8), (unique, 0x1000001b, 4),...` | Direct function call |
| 4 | `0x536e64` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x536e64` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x536e64` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x536e64` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x536e64` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x536e64` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x536e64` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x536e68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x536e68` | **CBRANCH** | `` | `(ram, 0x536e78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x536e70` | **CALL** | `` | `(ram, 0x32f760, 8), (const, 0x3, 4)` | Direct function call |
| 14 | `0x536e70` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x536e70` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x536e70` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x536e70` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x536e70` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x536e74` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 20 | `0x536e74` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x536e74` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x536e74` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x536e74` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x536e74` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x536e78` | **COPY** | `(ram, 0xb06374, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x536e78` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x536e78` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x536e8c` | **COPY** | `(ram, 0xb06378, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x536e90` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x536e90` | **PTRSUB** | `(ram, 0xb06368, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x536e94` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x536e94` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x536e94` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x536e94` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x536e94` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x536e9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x536e9c` | **COPY** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8)` | Direct copy/assignment of a value |
| 38 | `0x536e9c` | **COPY** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8)` | Direct copy/assignment of a value |
| 39 | `0x536e9c` | **COPY** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4)` | Direct copy/assignment of a value |
| 40 | `0x536e9c` | **COPY** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4)` | Direct copy/assignment of a value |
| 41 | `0x536e9c` | **COPY** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 51 | 52 | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x536e20 | — |
| block_1 | BlockNode | B1 | 0x536e3c | — |
| block_2 | BlockNode | B2 | 0x536e6c | — |
| block_3 | BlockNode | B3 | 0x536e78 | — |
| block_4 | BlockNode | B4 | 0x536e94 | — |
| stmt_0 | StmtNode | assignment | 0x536e38 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xb06374, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x536e38 | 1 |
| expr_3 | ExprNode | None (ram, 0x536e94, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x536e50 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 4) (ram, 0xb06374, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | call | 0x536e64 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x10000029, 8), (unique, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x536e64 | 4 |
| expr_9 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0x33, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x536e64 | 5 |
| expr_11 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (const, 0x33, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x536e64 | 6 |
| expr_13 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0x33, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x536e64 | 7 |
| expr_15 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0x33, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x536e64 | 8 |
| expr_17 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x536e64 | 9 |
| expr_19 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x536e64 | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x536e68 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x536e68 | 12 |
| expr_25 | ExprNode | None (ram, 0x536e78, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x536e70 | 13 |
| expr_27 | ExprNode | None (ram, 0x32f760, 8), (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x536e70 | 14 |
| expr_29 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x536e70 | 15 |
| expr_31 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x536e70 | 16 |
| expr_33 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x536e70 | 17 |
| expr_35 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x536e70 | 18 |
| expr_37 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | call | 0x536e74 | 19 |
| expr_39 | ExprNode | None (ram, 0x31cbe0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x536e74 | 20 |
| expr_41 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0x3c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x536e74 | 21 |
| expr_43 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x536e74 | 22 |
| expr_45 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x536e74 | 23 |
| expr_47 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x536e74 | 24 |
| expr_49 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x536e78 | 25 |
| expr_51 | ExprNode | (ram, 0xb06374, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x536e78 | 26 |
| expr_53 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (ram, 0xb06360, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x536e78 | 27 |
| expr_55 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (ram, 0xb06370, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x536e8c | 28 |
| expr_57 | ExprNode | (ram, 0xb06378, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x536e90 | 29 |
| expr_59 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x536e90 | 30 |
| expr_61 | ExprNode | (ram, 0xb06368, 8) (unique, 0x10000031, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x536e94 | 31 |
| expr_63 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (ram, 0xb06360, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x536e94 | 32 |
| expr_65 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (ram, 0xb06368, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x536e94 | 33 |
| expr_67 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (ram, 0xb06370, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x536e94 | 34 |
| expr_69 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (ram, 0xb06374, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x536e94 | 35 |
| expr_71 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (ram, 0xb06378, 4) | — | — |
| stmt_72 | StmtNode | return | 0x536e9c | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x536e9c | 37 |
| expr_75 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x536e9c | 38 |
| expr_77 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x536e9c | 39 |
| expr_79 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x536e9c | 40 |
| expr_81 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x536e9c | 41 |
| expr_83 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x536e38 | (unique, 0x31500, 1) = int_notequal((ram, 0xb06374, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xb06374, 4), (const, 0x0, 4) | inferred |
| 1 | 0x536e38 | if ((unique, 0x31500, 1)) goto (ram, 0x536e94, 1) |  | (ram, 0x536e94, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x536e50 | (unique, 0x1000001b, 4) = int_mult((ram, 0xb06374, 4), (const, 0x3, 4)) | (unique, 0x1000001b, 4) | (ram, 0xb06374, 4), (const, 0x3, 4) | inferred |
| 3 | 0x536e64 | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x10000029, 8), (unique, 0x1000001b, 4), (ram, 0xb06360, 8), (ram, 0xb06370, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x10000029, 8), (unique, 0x1000001b, 4... | inferred |
| 4 | 0x536e64 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x33, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x33, 4) | inferred |
| 5 | 0x536e64 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x33, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x33, 4) | inferred |
| 6 | 0x536e64 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x33, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x33, 4) | inferred |
| 7 | 0x536e64 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x33, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x33, 4) | inferred |
| 8 | 0x536e64 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x33, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x33, 4) | inferred |
| 9 | 0x536e64 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 10 | 0x536e64 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 4)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x0, 4) | inferred |
| 11 | 0x536e68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x536e68 | if ((unique, 0x31600, 1)) goto (ram, 0x536e78, 1) |  | (ram, 0x536e78, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x536e70 | (ram, 0x32f760, 8)((const, 0x3, 4)) |  | (ram, 0x32f760, 8), (const, 0x3, 4) | inferred |
| 14 | 0x536e70 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x3a, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x3a, 4) | inferred |
| 15 | 0x536e70 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x3a, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x3a, 4) | inferred |
| 16 | 0x536e70 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x3a, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x3a, 4) | inferred |
| 17 | 0x536e70 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x3a, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x3a, 4) | inferred |
| 18 | 0x536e70 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x3a, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x3a, 4) | inferred |
| 19 | 0x536e74 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 20 | 0x536e74 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x3c, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x3c, 4) | inferred |
| 21 | 0x536e74 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x3c, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x3c, 4) | inferred |
| 22 | 0x536e74 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x3c, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x3c, 4) | inferred |
| 23 | 0x536e74 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x3c, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x3c, 4) | inferred |
| 24 | 0x536e74 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x3c, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x3c, 4) | inferred |
| 25 | 0x536e78 | (ram, 0xb06374, 4) = copy((const, 0x0, 4)) | (ram, 0xb06374, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x536e78 | (ram, 0xb06360, 8) = phi((ram, 0xb06360, 8), (ram, 0xb06360, 8)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (ram, 0xb06360, 8) | inferred |
| 27 | 0x536e78 | (ram, 0xb06370, 4) = phi((ram, 0xb06370, 4), (ram, 0xb06370, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (ram, 0xb06370, 4) | inferred |
| 28 | 0x536e8c | (ram, 0xb06378, 4) = copy((const, 0x0, 4)) | (ram, 0xb06378, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x536e90 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 30 | 0x536e90 | (ram, 0xb06368, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 4)) | (ram, 0xb06368, 8) | (unique, 0x10000031, 8), (const, 0x0, 4) | inferred |
| 31 | 0x536e94 | (ram, 0xb06360, 8) = phi((ram, 0xb06360, 8), (ram, 0xb06360, 8)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (ram, 0xb06360, 8) | inferred |
| 32 | 0x536e94 | (ram, 0xb06368, 8) = phi((ram, 0xb06368, 8), (ram, 0xb06368, 8)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (ram, 0xb06368, 8) | inferred |
| 33 | 0x536e94 | (ram, 0xb06370, 4) = phi((ram, 0xb06370, 4), (ram, 0xb06370, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (ram, 0xb06370, 4) | inferred |
| 34 | 0x536e94 | (ram, 0xb06374, 4) = phi((ram, 0xb06374, 4), (ram, 0xb06374, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (ram, 0xb06374, 4) | inferred |
| 35 | 0x536e94 | (ram, 0xb06378, 4) = phi((ram, 0xb06378, 4), (ram, 0xb06378, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (ram, 0xb06378, 4) | inferred |
| 36 | 0x536e9c | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x536e9c | (ram, 0xb06360, 8) = copy((ram, 0xb06360, 8)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8) | inferred |
| 38 | 0x536e9c | (ram, 0xb06368, 8) = copy((ram, 0xb06368, 8)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8) | inferred |
| 39 | 0x536e9c | (ram, 0xb06370, 4) = copy((ram, 0xb06370, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4) | inferred |
| 40 | 0x536e9c | (ram, 0xb06374, 4) = copy((ram, 0xb06374, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4) | inferred |
| 41 | 0x536e9c | (ram, 0xb06378, 4) = copy((ram, 0xb06378, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x536e20\n0x536e38"]
    BB1["Block 1\n0x536e3c\n0x536e68"]
    BB2["Block 2\n0x536e6c\n0x536e74"]
    BB3["Block 3\n0x536e78\n0x536e90"]
    BB4["Block 4\n0x536e94\n0x536e9c"]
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
| 0 | 0x536e20 | 0x536e38 | 0 | 2 |
| 1 | 0x536e3c | 0x536e68 | 1 | 2 |
| 2 | 0x536e6c | 0x536e74 | 1 | 1 |
| 3 | 0x536e78 | 0x536e90 | 2 | 1 |
| 4 | 0x536e94 | 0x536e9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x536e20\n0x536e3b"]
    BB1["Block 1\n0x536e3c\n0x536e6b"]
    BB2["Block 2\n0x536e6c\n0x536e77"]
    BB3["Block 3\n0x536e78\n0x536e93"]
    BB4["Block 4\n0x536e94\n0x536e9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x536e20 | 0x536e3b | 7 |
| 1 | 0x536e3c | 0x536e6b | 12 |
| 2 | 0x536e6c | 0x536e77 | 3 |
| 3 | 0x536e78 | 0x536e93 | 7 |
| 4 | 0x536e94 | 0x536e9f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x32f760, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderEnd["RenderEnd"]
    RenderEnd_caller["RenderEnd"]
    RenderEnd_caller --> RenderEnd
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderEnd -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderPrimitive_callee["RwIm3DRenderPrimitive"]
    RenderEnd -->|"call"| RwIm3DRenderPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderEnd -->|"call"| RwIm3DEnd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderEnd` | `—` | `0x321a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm3DTransform` | `—` | `0x319110` | `0x536e64` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderPrimitive` | `—` | `0x32f760` | `0x536e70` | No | Yes | RwIm3DRenderPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x536e74` | No | Yes | RwIm3DEnd |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941db8` | — | — | DATA | No | Yes |
| `0x321a1c` | RenderEnd | — | COMPUTED_CALL | Yes | Yes |
| `0x873560` | — | — | INDIRECTION | No | Yes |
| `0x8bbe00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RenderEnd | — | WRITE | Yes | Yes |
