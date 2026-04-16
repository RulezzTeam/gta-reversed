# Function: `_rpSkinSplitDataDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35b878` |
| **Signature** | `RwBool _rpSkinSplitDataDestroy(RpSkin * skin)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x35b878` .. `0x35b8c7` |

## Function Metadata

**Comment:**

bsplit.cpp:132
DWARF DIE: 857ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35b878
 * Signature: RwBool _rpSkinSplitDataDestroy(RpSkin * skin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RpSkin * | RpSkin
 * TYPE: RwUInt8 * * | RwUInt8
 */

/* bsplit.cpp:132
   DWARF DIE: 857ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpSkinSplitDataDestroy(RpSkin *skin)

{
  RwUInt8 **ppRVar1;
  
  ppRVar1 = &(skin->skinSplitData).matrixRemapIndices;
                    /* Unresolved local var: SkinSplitData * skinSplitData@[???] */
  if (*ppRVar1 != (RwUInt8 *)0x0) {
    (**(code **)((long)RwEngineInstance + 0x250))();
  }
  (skin->skinSplitData).boneLimit = 0;
  (skin->skinSplitData).numMeshes = 0;
  (skin->skinSplitData).numRLE = 0;
  (skin->skinSplitData).meshRLECount = (RwUInt8 *)0x0;
  (skin->skinSplitData).meshRLE = (RwUInt8 *)0x0;
  *ppRVar1 = (RwUInt8 *)0x0;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35b88c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1 | `0x35b88c` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35b88c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000000a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35b890` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x35b890` | **CBRANCH** | `` | `(ram, 0x35b8a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x35b8a0` | **INT_ADD** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x250, 8)` | Integer addition |
| 6 | `0x35b8a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x35b8a0` | **CAST** | `(unique, 0x1000009a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x35b8a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 9 | `0x35b8a4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x35b8a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x35b8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x35b8a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x35b8a8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x35b8a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x35b8a8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x35b8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x35b8ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x35b8ac` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x35b8ac` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x35b8ac` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x35b8ac` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x35b8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x35b8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x35b8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x35b8b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x35b8b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x35b8b0` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x35b8b0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x35b8b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000003a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x35b8b0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000004a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x35b8b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x35b8b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x35b8c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 34 | `0x35b8c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 35 | `0x35b8c4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| skin | (register, 0x4000, 8) | ? | — | 106 | 122 | 16 |
| ppRVar1 | (register, 0x40a0, 8) | ? | — | 22 | 116 | 94 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| skin | RpSkin * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35b878 | — |
| block_1 | BlockNode | B1 | 0x35b894 | — |
| block_2 | BlockNode | B2 | 0x35b8a8 | — |
| stmt_0 | StmtNode | load | 0x35b88c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35b88c | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35b88c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000000a, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35b890 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x35b890 | 4 |
| expr_9 | ExprNode | None (ram, 0x35b8a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x35b8a0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x250, 8) | — | — |
| stmt_12 | StmtNode | load | 0x35b8a0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35b8a0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000009a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35b8a0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_18 | StmtNode | call | 0x35b8a4 | 9 |
| expr_19 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35b8a4 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x22, 4) | — | — |
| stmt_22 | StmtNode | store | 0x35b8a8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35b8a8 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35b8a8 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35b8a8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35b8a8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000022, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x35b8ac | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35b8ac | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35b8ac | 18 |
| expr_37 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35b8ac | 19 |
| expr_39 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35b8ac | 20 |
| expr_41 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35b8ac | 21 |
| expr_43 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x35b8ac | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | store | 0x35b8b0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x35b8b0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35b8b0 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x35b8b0 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35b8b0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35b8b0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35b8b0 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000003a, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35b8b0 | 30 |
| expr_61 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000004a, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | store | 0x35b8b4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35b8b4 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_66 | StmtNode | return | 0x35b8c4 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35b8c4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x35b8c4 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35b88c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 1 | 0x35b88c | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x35b88c | (register, 0x40a0, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (unique, 0x1000000a, 8), (const, 0x10, 8) | inferred |
| 3 | 0x35b890 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x35b890 | if ((unique, 0x31600, 1)) goto (ram, 0x35b8a8, 1) |  | (ram, 0x35b8a8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x35b8a0 | (unique, 0x100000a2, 8) = (unique, 0x1000009a, 8) + (const, 0x250, 8) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x250, 8) | exact |
| 6 | 0x35b8a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x35b8a0 | (unique, 0x1000009a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000009a, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x35b8a0 | (unique, 0xc200, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a2, 8) | inferred |
| 9 | 0x35b8a4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 10 | 0x35b8a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22, 4) | inferred |
| 11 | 0x35b8a8 | *((unique, 0x10000022, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 4) | exact |
| 12 | 0x35b8a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x25, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x25, 4) | inferred |
| 13 | 0x35b8a8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 14 | 0x35b8a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 15 | 0x35b8a8 | (unique, 0x10000022, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x35b8ac | *((unique, 0x10000082, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4) | exact |
| 17 | 0x35b8ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 18 | 0x35b8ac | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 19 | 0x35b8ac | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x4, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x4, 8) | inferred |
| 20 | 0x35b8ac | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 21 | 0x35b8ac | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 22 | 0x35b8ac | *((unique, 0x10000092, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 4) | exact |
| 23 | 0x35b8b0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 24 | 0x35b8b0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 25 | 0x35b8b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f, 4) | inferred |
| 26 | 0x35b8b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31, 4) | inferred |
| 27 | 0x35b8b0 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 28 | 0x35b8b0 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 29 | 0x35b8b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x1000003a, 8), (const, 0x18, 8) | inferred |
| 30 | 0x35b8b0 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (unique, 0x1000004a, 8), (const, 0x20, 8) | inferred |
| 31 | 0x35b8b4 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 32 | 0x35b8b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 33 | 0x35b8c4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x35b8c4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 35 | 0x35b8c4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35b878\n0x35b890"]
    BB1["Block 1\n0x35b894\n0x35b8a4"]
    BB2["Block 2\n0x35b8a8\n0x35b8c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35b878 | 0x35b890 | 0 | 2 |
| 1 | 0x35b894 | 0x35b8a4 | 1 | 1 |
| 2 | 0x35b8a8 | 0x35b8c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35b878\n0x35b893"]
    BB1["Block 1\n0x35b894\n0x35b8a7"]
    BB2["Block 2\n0x35b8a8\n0x35b8c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35b878 | 0x35b893 | 7 |
| 1 | 0x35b894 | 0x35b8a7 | 5 |
| 2 | 0x35b8a8 | 0x35b8c7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | skin | RpSkin * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000022, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinSplitDataDestroy["_rpSkinSplitDataDestroy"]
    None_callee[""]
    _rpSkinSplitDataDestroy --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35b8a4` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867ef8` | — | — | INDIRECTION | No | Yes |
| `0x88c710` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpSkinSplitDataDestroy | — | WRITE | Yes | Yes |
