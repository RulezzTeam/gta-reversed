# Function: `RenderBegin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536c48` |
| **Signature** | `void RenderBegin(RwRaster * pRaster, RwMatrix * pMatrix, UInt32 rwFlags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x536c48` .. `0x536cd7` |

## Function Metadata

**Comment:**

fxEmitter.cpp:103
DWARF DIE: 76ec56
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x536c48
 * Signature: void RenderBegin(RwRaster * pRaster, RwMatrix * pMatrix, UInt32 rwFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateGet @ 0x3302c0 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: RwMatrix * | RwMatrix
 */

/* fxEmitter.cpp:103
   DWARF DIE: 76ec56
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RenderBegin(RwRaster *pRaster,RwMatrix *pMatrix,UInt32 rwFlags)

{
  RwRaster *local_18;
  
                    /* Unresolved local var: void * currRaster@[???] */
  g_numTris = 0;
  g_numVertices = 0;
  g_pVertex3d = TempVertexBuffer.m_3d;
  g_pRaster = pRaster;
  g_pMatrix = pMatrix;
  g_rwFlags = rwFlags;
  RwRenderStateGet(rwRENDERSTATETEXTURERASTER,&local_18);
  if (local_18 != pRaster) {
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,pRaster);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x536c7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x536c9c` | **COPY** | `(ram, 0xb06374, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x536ca8` | **COPY** | `(ram, 0xb06378, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x536cac` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x536cac` | **PTRSUB** | `(ram, 0xb06368, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x536cb0` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x1, 4), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x536cb0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x536cb0` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(unique, 0x10000023, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x536cb0` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(unique, 0x1000002b, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x536cb0` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x536cb0` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(unique, 0x10000033, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x536cb0` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x536cb0` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x536cb0` | **COPY** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x536cb0` | **COPY** | `(unique, 0x1000002b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 15 | `0x536cb0` | **COPY** | `(unique, 0x10000033, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 16 | `0x536cb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffe8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 17 | `0x536cbc` | **CBRANCH** | `` | `(ram, 0x536ccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x536cc8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x536cc8` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x536cc8` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x536cc8` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x536cc8` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x536cc8` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x536cc8` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x536ccc` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x536ccc` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x536ccc` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x536ccc` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x536ccc` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x536ccc` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x536cd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x536cd4` | **COPY** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8)` | Direct copy/assignment of a value |
| 33 | `0x536cd4` | **COPY** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8)` | Direct copy/assignment of a value |
| 34 | `0x536cd4` | **COPY** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8)` | Direct copy/assignment of a value |
| 35 | `0x536cd4` | **COPY** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4)` | Direct copy/assignment of a value |
| 36 | `0x536cd4` | **COPY** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4)` | Direct copy/assignment of a value |
| 37 | `0x536cd4` | **COPY** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 157 | 157 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 68 | 157 | 89 |
| pRaster | (register, 0x4000, 8) | ? | — | 68 | 192 | 124 |
| rwFlags | (register, 0x4010, 4) | ? | — | 194 | 194 | 0 |
| pMatrix | (register, 0x4008, 8) | ? | — | 193 | 193 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRaster | RwRaster * | 1 |
| rwFlags | typedef UInt32 dword | 1 |
| pMatrix | RwMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x536c48 | — |
| block_1 | BlockNode | B1 | 0x536cc0 | — |
| block_2 | BlockNode | B2 | 0x536ccc | — |
| stmt_0 | StmtNode | assignment | 0x536c7c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x536c9c | 1 |
| expr_3 | ExprNode | (ram, 0xb06374, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x536ca8 | 2 |
| expr_5 | ExprNode | (ram, 0xb06378, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x536cac | 3 |
| expr_7 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x536cac | 4 |
| expr_9 | ExprNode | (ram, 0xb06368, 8) (unique, 0x10000037, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x536cb0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x1, 4), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x536cb0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x3d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x536cb0 | 7 |
| expr_15 | ExprNode | (ram, 0xb06358, 8) (unique, 0x10000023, 8), (const, 0x3d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x536cb0 | 8 |
| expr_17 | ExprNode | (ram, 0xb06360, 8) (unique, 0x1000002b, 8), (const, 0x3d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x536cb0 | 9 |
| expr_19 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (const, 0x3d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x536cb0 | 10 |
| expr_21 | ExprNode | (ram, 0xb06370, 4) (unique, 0x10000033, 4), (const, 0x3d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x536cb0 | 11 |
| expr_23 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0x3d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x536cb0 | 12 |
| expr_25 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x536cb0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x536cb0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x536cb0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000033, 4) (register, 0x4010, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x536cb8 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffe8, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x536cbc | 17 |
| expr_35 | ExprNode | None (ram, 0x536ccc, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x536cc8 | 18 |
| expr_37 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x536cc8 | 19 |
| expr_39 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0x4d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x536cc8 | 20 |
| expr_41 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0x4d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x536cc8 | 21 |
| expr_43 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (const, 0x4d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x536cc8 | 22 |
| expr_45 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0x4d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x536cc8 | 23 |
| expr_47 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0x4d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x536cc8 | 24 |
| expr_49 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0x4d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x536ccc | 25 |
| expr_51 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (ram, 0xb06358, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x536ccc | 26 |
| expr_53 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (ram, 0xb06360, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x536ccc | 27 |
| expr_55 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (ram, 0xb06368, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x536ccc | 28 |
| expr_57 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (ram, 0xb06370, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x536ccc | 29 |
| expr_59 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (ram, 0xb06374, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x536ccc | 30 |
| expr_61 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (ram, 0xb06378, 4) | — | — |
| stmt_62 | StmtNode | return | 0x536cd4 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x536cd4 | 32 |
| expr_65 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x536cd4 | 33 |
| expr_67 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x536cd4 | 34 |
| expr_69 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x536cd4 | 35 |
| expr_71 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x536cd4 | 36 |
| expr_73 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x536cd4 | 37 |
| expr_75 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x536c7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 1 | 0x536c9c | (ram, 0xb06374, 4) = copy((const, 0x0, 4)) | (ram, 0xb06374, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x536ca8 | (ram, 0xb06378, 4) = copy((const, 0x0, 4)) | (ram, 0xb06378, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x536cac | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 4 | 0x536cac | (ram, 0xb06368, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 4)) | (ram, 0xb06368, 8) | (unique, 0x10000037, 8), (const, 0x0, 4) | inferred |
| 5 | 0x536cb0 | (ram, 0x3302c0, 8)((const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0x1, 4), (unique, 0x23700, 8) | inferred |
| 6 | 0x536cb0 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x3d, 4) | inferred |
| 7 | 0x536cb0 | (ram, 0xb06358, 8) = indirect((unique, 0x10000023, 8), (const, 0x3d, 4)) | (ram, 0xb06358, 8) | (unique, 0x10000023, 8), (const, 0x3d, 4) | inferred |
| 8 | 0x536cb0 | (ram, 0xb06360, 8) = indirect((unique, 0x1000002b, 8), (const, 0x3d, 4)) | (ram, 0xb06360, 8) | (unique, 0x1000002b, 8), (const, 0x3d, 4) | inferred |
| 9 | 0x536cb0 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x3d, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x3d, 4) | inferred |
| 10 | 0x536cb0 | (ram, 0xb06370, 4) = indirect((unique, 0x10000033, 4), (const, 0x3d, 4)) | (ram, 0xb06370, 4) | (unique, 0x10000033, 4), (const, 0x3d, 4) | inferred |
| 11 | 0x536cb0 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x3d, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x3d, 4) | inferred |
| 12 | 0x536cb0 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x3d, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x3d, 4) | inferred |
| 13 | 0x536cb0 | (unique, 0x10000023, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x536cb0 | (unique, 0x1000002b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000002b, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x536cb0 | (unique, 0x10000033, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000033, 4) | (register, 0x4010, 4) | inferred |
| 16 | 0x536cb8 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffe8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffffe8, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x536cbc | if ((register, 0x108, 1)) goto (ram, 0x536ccc, 1) |  | (ram, 0x536ccc, 1), (register, 0x108, 1) | inferred |
| 18 | 0x536cc8 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4000, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 19 | 0x536cc8 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x4d, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x4d, 4) | inferred |
| 20 | 0x536cc8 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x4d, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x4d, 4) | inferred |
| 21 | 0x536cc8 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x4d, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x4d, 4) | inferred |
| 22 | 0x536cc8 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x4d, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x4d, 4) | inferred |
| 23 | 0x536cc8 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x4d, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x4d, 4) | inferred |
| 24 | 0x536cc8 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x4d, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x4d, 4) | inferred |
| 25 | 0x536ccc | (ram, 0xb06358, 8) = phi((ram, 0xb06358, 8), (ram, 0xb06358, 8)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (ram, 0xb06358, 8) | inferred |
| 26 | 0x536ccc | (ram, 0xb06360, 8) = phi((ram, 0xb06360, 8), (ram, 0xb06360, 8)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (ram, 0xb06360, 8) | inferred |
| 27 | 0x536ccc | (ram, 0xb06368, 8) = phi((ram, 0xb06368, 8), (ram, 0xb06368, 8)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (ram, 0xb06368, 8) | inferred |
| 28 | 0x536ccc | (ram, 0xb06370, 4) = phi((ram, 0xb06370, 4), (ram, 0xb06370, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (ram, 0xb06370, 4) | inferred |
| 29 | 0x536ccc | (ram, 0xb06374, 4) = phi((ram, 0xb06374, 4), (ram, 0xb06374, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (ram, 0xb06374, 4) | inferred |
| 30 | 0x536ccc | (ram, 0xb06378, 4) = phi((ram, 0xb06378, 4), (ram, 0xb06378, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (ram, 0xb06378, 4) | inferred |
| 31 | 0x536cd4 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x536cd4 | (ram, 0xb06358, 8) = copy((ram, 0xb06358, 8)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8) | inferred |
| 33 | 0x536cd4 | (ram, 0xb06360, 8) = copy((ram, 0xb06360, 8)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8) | inferred |
| 34 | 0x536cd4 | (ram, 0xb06368, 8) = copy((ram, 0xb06368, 8)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8) | inferred |
| 35 | 0x536cd4 | (ram, 0xb06370, 4) = copy((ram, 0xb06370, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4) | inferred |
| 36 | 0x536cd4 | (ram, 0xb06374, 4) = copy((ram, 0xb06374, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4) | inferred |
| 37 | 0x536cd4 | (ram, 0xb06378, 4) = copy((ram, 0xb06378, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x536c48\n0x536cbc"]
    BB1["Block 1\n0x536cc0\n0x536cc8"]
    BB2["Block 2\n0x536ccc\n0x536cd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536c48 | 0x536cbc | 0 | 2 |
| 1 | 0x536cc0 | 0x536cc8 | 1 | 1 |
| 2 | 0x536ccc | 0x536cd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x536c48\n0x536cbf"]
    BB1["Block 1\n0x536cc0\n0x536ccb"]
    BB2["Block 2\n0x536ccc\n0x536cd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x536c48 | 0x536cbf | 30 |
| 1 | 0x536cc0 | 0x536ccb | 3 |
| 2 | 0x536ccc | 0x536cd7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRaster | RwRaster * |
| parameter | rwFlags | typedef UInt32 dword |
| parameter | pMatrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderBegin["RenderBegin"]
    RenderBegin_caller["RenderBegin"]
    RenderBegin_caller --> RenderBegin
    RwRenderStateGet_callee["RwRenderStateGet"]
    RenderBegin -->|"call"| RwRenderStateGet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBegin -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderBegin` | `—` | `0x328d30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x536cb0` | No | Yes | RwRenderStateGet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x536cc8` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945748` | — | — | DATA | No | Yes |
| `0x328d3c` | RenderBegin | — | COMPUTED_CALL | Yes | Yes |
| `0x873550` | — | — | INDIRECTION | No | Yes |
| `0x8bbdb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RenderBegin | — | WRITE | Yes | Yes |
