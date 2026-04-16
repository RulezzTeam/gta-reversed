# Function: `_rpMeshHeaderForAllMeshes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bfb5c` |
| **Signature** | `RpMeshHeader * _rpMeshHeaderForAllMeshes(RpMeshHeader * meshHeader, RpMeshCallBack fpCallBack, void * pData)` |
| **Return Type** | `RpMeshHeader *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x3bfb5c` .. `0x3bfbcb` |

## Function Metadata

**Comment:**

bamesh.cpp:495
DWARF DIE: 1bedfd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bfb5c
 * Signature: RpMeshHeader * _rpMeshHeaderForAllMeshes(RpMeshHeader * meshHeader, RpMeshCallBack fpCallBack, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: typedef RpMeshCallBack _func_RpMesh_ptr_RpMesh_ptr_RpMeshHeader_ptr_void_ptr * | typedef RpMeshCallBack _func_RpMesh_ptr_RpMesh_ptr_RpMeshHeader_ptr_void_ptr
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: RpMesh * | RpMesh
 */

/* bamesh.cpp:495
   DWARF DIE: 1bedfd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMeshHeader *
_rpMeshHeaderForAllMeshes(RpMeshHeader *meshHeader,RpMeshCallBack fpCallBack,void *pData)

{
  RpMesh *pRVar1;
  RpMesh *pRVar2;
  int iVar3;
  
                    /* Unresolved local var: RwInt32 numMeshes@[???]
                       Unresolved local var: RpMesh * mesh@[???] */
  if (meshHeader->numMeshes != 0) {
    iVar3 = -(uint)meshHeader->numMeshes;
    pRVar2 = (RpMesh *)((long)&meshHeader[1].flags + (ulong)meshHeader->firstMeshOffset);
    do {
      pRVar1 = (*fpCallBack)(pRVar2,meshHeader,pData);
      if (pRVar1 == (RpMesh *)0x0) {
        return meshHeader;
      }
      iVar3 = iVar3 + 1;
      pRVar2 = pRVar2 + 1;
    } while (iVar3 != 0);
  }
  return meshHeader;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bfb74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x3bfb74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bfb80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x3bfb80` | **CBRANCH** | `` | `(ram, 0x3bfbb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3bfb80` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x3bfb84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x3bfb84` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x3bfb84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3bfb88` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 9 | `0x3bfb90` | **PTRADD** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3bfb90` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3bfb90` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (register, 0x4048, 8)` | Integer addition |
| 12 | `0x3bfb90` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 13 | `0x3bfb90` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 14 | `0x3bfb94` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3bfb94` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x56900, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3bfba0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x40b0, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 17 | `0x3bfba4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x3bfba4` | **CBRANCH** | `` | `(ram, 0x3bfbb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3bfba8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x3bfbac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3bfbb0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x3bfbb0` | **CBRANCH** | `` | `(ram, 0x3bfb94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3bfbb4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x3bfbb4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 25 | `0x3bfbc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x3bfbc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| meshHeader | (register, 0x4000, 8) | ? | — | 60 | 194 | 134 |
| fpCallBack | (register, 0x4008, 8) | ? | — | 60 | 60 | 0 |
| pData | (register, 0x4010, 8) | ? | — | 60 | 60 | 0 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 66 | 165 | 99 |
| iVar3 | (unique, 0x56900, 4) | ? | — | 39 | 165 | 126 |
| iVar3 | (register, 0x40b8, 4) | ? | — | 66 | 165 | 99 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 155 | 199 | 44 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 155 | 197 | 42 |
| pRVar2 | (register, 0x40b0, 8) | ? | — | 60 | 197 | 137 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 60 | 61 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| meshHeader | RpMeshHeader * | 1 |
| fpCallBack | typedef RpMeshCallBack _func_RpMesh_ptr_RpMesh_ptr_RpMeshHeader_ptr_void_ptr * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| meshHeader | RpMeshHeader * | (register, 0x4000, 8) |
| pRVar1 | RpMesh * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x40b8, 4) | 0x3bfb94 | INT_ADD@0x3bfba8 |
| pRVar2 | (register, 0x40b0, 8) | 0x3bfb94 | CALLIND@0x3bfba0, PTRADD@0x3bfbac |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bfb5c | — |
| block_1 | BlockNode | B1 | 0x3bfb84 | — |
| block_2 | BlockNode | B2 | 0x3bfb94 | — |
| block_3 | BlockNode | B3 | 0x3bfbb4 | — |
| block_4 | BlockNode | B4 | 0x3bfba8 | — |
| block_5 | BlockNode | B5 | 0x3bfbb4 | — |
| stmt_0 | StmtNode | load | 0x3bfb74 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bfb74 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bfb80 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3bfb80 | 3 |
| expr_7 | ExprNode | None (ram, 0x3bfbb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bfb80 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_10 | StmtNode | load | 0x3bfb84 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bfb84 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bfb84 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bfb88 | 8 |
| expr_17 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bfb90 | 9 |
| expr_19 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bfb90 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bfb90 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bfb90 | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bfb90 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bfb94 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bfb94 | 15 |
| expr_31 | ExprNode | (register, 0x40b8, 4) (unique, 0x56900, 4), (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | call | 0x3bfba0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x40b0, 8), (register... | — | — |
| stmt_34 | StmtNode | assignment | 0x3bfba4 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3bfba4 | 18 |
| expr_37 | ExprNode | None (ram, 0x3bfbb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bfba8 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bfbac | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bfbb0 | 21 |
| expr_43 | ExprNode | (unique, 0x31300, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3bfbb0 | 22 |
| expr_45 | ExprNode | None (ram, 0x3bfb94, 1), (unique, 0x31300, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bfbb4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bfbb4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | return | 0x3bfbc8 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | return | 0x3bfbc8 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bfb74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x3bfb74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x3bfb80 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 3 | 0x3bfb80 | if ((unique, 0x31500, 1)) goto (ram, 0x3bfbb4, 1) |  | (ram, 0x3bfbb4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x3bfb80 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 5 | 0x3bfb84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x3bfb84 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x3bfb84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 8 | 0x3bfb88 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 9 | 0x3bfb90 | (unique, 0x10000022, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 10 | 0x3bfb90 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3bfb90 | (unique, 0x1000004a, 8) = (unique, 0x10000042, 8) + (register, 0x4048, 8) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (register, 0x4048, 8) | exact |
| 12 | 0x3bfb90 | (unique, 0x10000042, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000002a, 8) | inferred |
| 13 | 0x3bfb90 | (unique, 0x23700, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004a, 8) | inferred |
| 14 | 0x3bfb94 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x3bfb94 | (register, 0x40b8, 4) = phi((unique, 0x56900, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (unique, 0x56900, 4), (unique, 0x22f00, 4) | inferred |
| 16 | 0x3bfba0 | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x40b0, 8), (register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x40b0, 8), (register, 0x4000, 8)... | inferred |
| 17 | 0x3bfba4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3bfba4 | if ((unique, 0x31600, 1)) goto (ram, 0x3bfbb4, 1) |  | (ram, 0x3bfbb4, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x3bfba8 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 20 | 0x3bfbac | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 21 | 0x3bfbb0 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x3bfbb0 | if ((unique, 0x31300, 1)) goto (ram, 0x3bfb94, 1) |  | (ram, 0x3bfb94, 1), (unique, 0x31300, 1) | inferred |
| 23 | 0x3bfbb4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x3bfbb4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x3bfbc8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x3bfbc8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3bfb5c\n0x3bfb80"]
    BB1["Block 1\n0x3bfb84\n0x3bfb90"]
    BB2["Block 2\n0x3bfb94\n0x3bfba4"]
    BB3["Block 3\n0x3bfbb4\n0x3bfbc8"]
    BB4["Block 4\n0x3bfba8\n0x3bfbb0"]
    BB5["Block 5\n0x3bfbb4\n0x3bfbc8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bfb5c | 0x3bfb80 | 0 | 2 |
| 1 | 0x3bfb84 | 0x3bfb90 | 1 | 1 |
| 2 | 0x3bfb94 | 0x3bfba4 | 2 | 2 |
| 3 | 0x3bfbb4 | 0x3bfbc8 | 1 | 0 |
| 4 | 0x3bfba8 | 0x3bfbb0 | 1 | 2 |
| 5 | 0x3bfbb4 | 0x3bfbc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3bfb5c\n0x3bfb83"]
    BB1["Block 1\n0x3bfb84\n0x3bfb93"]
    BB2["Block 2\n0x3bfb94\n0x3bfba7"]
    BB3["Block 3\n0x3bfba8\n0x3bfbb3"]
    BB4["Block 4\n0x3bfbb4\n0x3bfbcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bfb5c | 0x3bfb83 | 10 |
| 1 | 0x3bfb84 | 0x3bfb93 | 4 |
| 2 | 0x3bfb94 | 0x3bfba7 | 5 |
| 3 | 0x3bfba8 | 0x3bfbb3 | 3 |
| 4 | 0x3bfbb4 | 0x3bfbcb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | meshHeader | RpMeshHeader * |
| parameter | fpCallBack | typedef RpMeshCallBack _func_RpMesh_p... |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMeshHeaderForAllMeshes["_rpMeshHeaderForAllMeshes"]
    _rpMeshHeaderForAllMeshes_caller["_rpMeshHeaderForAllMeshes"]
    _rpMeshHeaderForAllMeshes_caller --> _rpMeshHeaderForAllMeshes
    None_callee[""]
    _rpMeshHeaderForAllMeshes --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMeshHeaderForAllMeshes` | `—` | `0x325930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3bfba0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943d48` | — | — | DATA | No | Yes |
| `0x32593c` | _rpMeshHeaderForAllMeshes | — | COMPUTED_CALL | Yes | Yes |
| `0x86b190` | — | — | INDIRECTION | No | Yes |
| `0x899090` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | _rpMeshHeaderForAllMeshes | — | WRITE | Yes | Yes |
