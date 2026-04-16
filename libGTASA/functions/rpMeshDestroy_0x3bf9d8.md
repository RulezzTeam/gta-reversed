# Function: `_rpMeshDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bf9d8` |
| **Signature** | `RwBool _rpMeshDestroy(RpMeshHeader * mesh)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x3bf9d8` .. `0x3bfa47` |

## Function Metadata

**Comment:**

bamesh.cpp:328
DWARF DIE: 1becfd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bf9d8
 * Signature: RwBool _rpMeshDestroy(RpMeshHeader * mesh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ArraysDelete @ 0x320250 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RpMeshHeader * | RpMeshHeader
 */

/* bamesh.cpp:328
   DWARF DIE: 1becfd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpMeshDestroy(RpMeshHeader *mesh)

{
  if ((((mesh->flags != 0) || (mesh->numMeshes != 0)) || (mesh->serialNum != 0)) ||
     ((mesh->totalIndicesInMesh != 0 || (mesh->firstMeshOffset != 0)))) {
                    /* Begin: inline void _rpMeshHeaderDestroy(RpMeshHeader * meshHeader) */
    if (mesh->indexBuffer != 0) {
      emu_ArraysDelete(mesh->indexBuffer);
      mesh->indexBuffer = 0;
    }
    (**(code **)((long)RwEngineInstance + 0x250))(mesh);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bf9e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000014, 8)` | Load value from memory address |
| 1 | `0x3bf9e8` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bf9ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x3bf9ec` | **CBRANCH** | `` | `(ram, 0x3bfa10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3bf9f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x3bf9f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3bf9f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 7 | `0x3bf9f4` | **CBRANCH** | `` | `(ram, 0x3bfa10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3bf9f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x3bf9f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3bf9fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 11 | `0x3bf9fc` | **CBRANCH** | `` | `(ram, 0x3bfa10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3bfa00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x3bfa00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3bfa04` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x3bfa04` | **CBRANCH** | `` | `(ram, 0x3bfa10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3bfa08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x3bfa08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3bfa0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x3bfa0c` | **CBRANCH** | `` | `(ram, 0x3bfa38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3bfa10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x3bfa10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3bfa14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x3bfa14` | **CBRANCH** | `` | `(ram, 0x3bfa20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3bfa18` | **CALL** | `` | `(ram, 0x320250, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x3bfa18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3bfa1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x3bfa1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3bfa1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3bfa20` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3bfa30` | **INT_ADD** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x250, 8)` | Integer addition |
| 31 | `0x3bfa30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x3bfa30` | **CAST** | `(unique, 0x1000004c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 33 | `0x3bfa30` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 34 | `0x3bfa34` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x3bfa34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3bfa38` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3bfa44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 38 | `0x3bfa44` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 39 | `0x3bfa44` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mesh | (register, 0x4000, 8) | ? | — | 61 | 162 | 101 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mesh | RpMeshHeader * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 8

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bf9d8 | — |
| block_1 | BlockNode | B1 | 0x3bf9f0 | — |
| block_2 | BlockNode | B2 | 0x3bf9f8 | — |
| block_3 | BlockNode | B3 | 0x3bfa00 | — |
| block_4 | BlockNode | B4 | 0x3bfa08 | — |
| block_5 | BlockNode | B5 | 0x3bfa10 | — |
| block_6 | BlockNode | B6 | 0x3bfa18 | — |
| block_7 | BlockNode | B7 | 0x3bfa20 | — |
| block_8 | BlockNode | B8 | 0x3bfa38 | — |
| stmt_0 | StmtNode | load | 0x3bf9e8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000014, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bf9e8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bf9ec | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3bf9ec | 3 |
| expr_7 | ExprNode | None (ram, 0x3bfa10, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3bf9f0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bf9f0 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bf9f4 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x3bf9f4 | 7 |
| expr_15 | ExprNode | None (ram, 0x3bfa10, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3bf9f8 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bf9f8 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bf9fc | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x3bf9fc | 11 |
| expr_23 | ExprNode | None (ram, 0x3bfa10, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3bfa00 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bfa00 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bfa04 | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3bfa04 | 15 |
| expr_31 | ExprNode | None (ram, 0x3bfa10, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | load | 0x3bfa08 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bfa08 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bfa0c | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3bfa0c | 19 |
| expr_39 | ExprNode | None (ram, 0x3bfa38, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3bfa10 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bfa10 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bfa14 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3bfa14 | 23 |
| expr_47 | ExprNode | None (ram, 0x3bfa20, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x3bfa18 | 24 |
| expr_49 | ExprNode | None (ram, 0x320250, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bfa18 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f, 4) | — | — |
| stmt_52 | StmtNode | store | 0x3bfa1c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bfa1c | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x32, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bfa1c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bfa20 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bfa30 | 30 |
| expr_61 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x250, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3bfa30 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bfa30 | 32 |
| expr_65 | ExprNode | (unique, 0x1000004c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bfa30 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8) | — | — |
| stmt_68 | StmtNode | call | 0x3bfa34 | 34 |
| expr_69 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bfa34 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bfa38 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_74 | StmtNode | return | 0x3bfa44 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bfa44 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bfa44 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bf9e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000014, 8) | exact |
| 1 | 0x3bf9e8 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3bf9ec | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x3bf9ec | if ((unique, 0x31300, 1)) goto (ram, 0x3bfa10, 1) |  | (ram, 0x3bfa10, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x3bf9f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x3bf9f0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x3bf9f4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 7 | 0x3bf9f4 | if ((unique, 0x31300, 1)) goto (ram, 0x3bfa10, 1) |  | (ram, 0x3bfa10, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x3bf9f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x3bf9f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 10 | 0x3bf9fc | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 11 | 0x3bf9fc | if ((unique, 0x31300, 1)) goto (ram, 0x3bfa10, 1) |  | (ram, 0x3bfa10, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x3bfa00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x3bfa00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x3bfa04 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3bfa04 | if ((unique, 0x31300, 1)) goto (ram, 0x3bfa10, 1) |  | (ram, 0x3bfa10, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x3bfa08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x3bfa08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 18 | 0x3bfa0c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x3bfa0c | if ((unique, 0x31500, 1)) goto (ram, 0x3bfa38, 1) |  | (ram, 0x3bfa38, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x3bfa10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x3bfa10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 22 | 0x3bfa14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3bfa14 | if ((unique, 0x31600, 1)) goto (ram, 0x3bfa20, 1) |  | (ram, 0x3bfa20, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x3bfa18 | (ram, 0x320250, 8)((register, 0x4000, 8)) |  | (ram, 0x320250, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x3bfa18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f, 4) | inferred |
| 26 | 0x3bfa1c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 27 | 0x3bfa1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32, 4) | inferred |
| 28 | 0x3bfa1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 29 | 0x3bfa20 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 30 | 0x3bfa30 | (unique, 0x10000054, 8) = (unique, 0x1000004c, 8) + (const, 0x250, 8) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x250, 8) | exact |
| 31 | 0x3bfa30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x3bfa30 | (unique, 0x1000004c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000004c, 8) | (ram, 0x99a358, 8) | inferred |
| 33 | 0x3bfa30 | (unique, 0xc200, 8) = cast((unique, 0x10000054, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8) | inferred |
| 34 | 0x3bfa34 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x3bfa34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 36 | 0x3bfa38 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 37 | 0x3bfa44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 38 | 0x3bfa44 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 39 | 0x3bfa44 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf9d8\n0x3bf9ec"]
    BB1["Block 1\n0x3bf9f0\n0x3bf9f4"]
    BB2["Block 2\n0x3bf9f8\n0x3bf9fc"]
    BB3["Block 3\n0x3bfa00\n0x3bfa04"]
    BB4["Block 4\n0x3bfa08\n0x3bfa0c"]
    BB5["Block 5\n0x3bfa10\n0x3bfa14"]
    BB6["Block 6\n0x3bfa18\n0x3bfa1c"]
    BB7["Block 7\n0x3bfa20\n0x3bfa34"]
    BB8["Block 8\n0x3bfa38\n0x3bfa44"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bf9d8 | 0x3bf9ec | 0 | 2 |
| 1 | 0x3bf9f0 | 0x3bf9f4 | 1 | 2 |
| 2 | 0x3bf9f8 | 0x3bf9fc | 1 | 2 |
| 3 | 0x3bfa00 | 0x3bfa04 | 1 | 2 |
| 4 | 0x3bfa08 | 0x3bfa0c | 1 | 2 |
| 5 | 0x3bfa10 | 0x3bfa14 | 5 | 2 |
| 6 | 0x3bfa18 | 0x3bfa1c | 1 | 1 |
| 7 | 0x3bfa20 | 0x3bfa34 | 2 | 1 |
| 8 | 0x3bfa38 | 0x3bfa44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf9d8\n0x3bf9ef"]
    BB1["Block 1\n0x3bf9f0\n0x3bf9f7"]
    BB2["Block 2\n0x3bf9f8\n0x3bf9ff"]
    BB3["Block 3\n0x3bfa00\n0x3bfa07"]
    BB4["Block 4\n0x3bfa08\n0x3bfa0f"]
    BB5["Block 5\n0x3bfa10\n0x3bfa17"]
    BB6["Block 6\n0x3bfa18\n0x3bfa1f"]
    BB7["Block 7\n0x3bfa20\n0x3bfa37"]
    BB8["Block 8\n0x3bfa38\n0x3bfa47"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bf9d8 | 0x3bf9ef | 6 |
| 1 | 0x3bf9f0 | 0x3bf9f7 | 2 |
| 2 | 0x3bf9f8 | 0x3bf9ff | 2 |
| 3 | 0x3bfa00 | 0x3bfa07 | 2 |
| 4 | 0x3bfa08 | 0x3bfa0f | 2 |
| 5 | 0x3bfa10 | 0x3bfa17 | 2 |
| 6 | 0x3bfa18 | 0x3bfa1f | 2 |
| 7 | 0x3bfa20 | 0x3bfa37 | 6 |
| 8 | 0x3bfa38 | 0x3bfa47 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mesh | RpMeshHeader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320250, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMeshDestroy["_rpMeshDestroy"]
    _rpMeshDestroy_caller["_rpMeshDestroy"]
    _rpMeshDestroy_caller --> _rpMeshDestroy
    emu_ArraysDelete_callee["emu_ArraysDelete"]
    _rpMeshDestroy -->|"call"| emu_ArraysDelete_callee
    None_callee[""]
    _rpMeshDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMeshDestroy` | `—` | `0x32fb30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ArraysDelete` | `—` | `0x320250` | `0x3bfa18` | No | Yes | emu_ArraysDelete |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bfa34` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948e48` | — | — | DATA | No | Yes |
| `0x32fb3c` | _rpMeshDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x86b180` | — | — | INDIRECTION | No | Yes |
| `0x899048` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpMeshDestroy | — | WRITE | Yes | Yes |
