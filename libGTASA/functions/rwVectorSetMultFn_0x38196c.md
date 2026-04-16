# Function: `_rwVectorSetMultFn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38196c` |
| **Signature** | `RwBool _rwVectorSetMultFn(rwVectorMultFn multPoint, rwVectorsMultFn multPoints, rwVectorMultFn multVector, rwVectorsMultFn multVectors)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x38196c` .. `0x3819f3` |

## Function Metadata

**Comment:**

bavector.cpp:516
DWARF DIE: 140d02
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38196c
 * Signature: RwBool _rwVectorSetMultFn(rwVectorMultFn multPoint, rwVectorsMultFn multPoints, rwVectorMultFn multVector, rwVectorsMultFn multVectors)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef rwVectorMultFn _func_RwV3d_ptr_RwV3d_ptr_RwV3d_ptr_RwMatrix_ptr * | typedef rwVectorMultFn _func_RwV3d_ptr_RwV3d_ptr_RwV3d_ptr_RwMatrix_ptr
 * TYPE: typedef rwVectorsMultFn _func_RwV3d_ptr_RwV3d_ptr_RwV3d_ptr_RwInt32_RwMatrix_ptr * | typedef rwVectorsMultFn _func_RwV3d_ptr_RwV3d_ptr_RwV3d_ptr_RwInt32_RwMatrix_ptr
 * TYPE: undefined * | undefined
 * TYPE: long | long
 */

/* bavector.cpp:516
   DWARF DIE: 140d02
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwVectorSetMultFn(rwVectorMultFn multPoint,rwVectorsMultFn multPoints,
                         rwVectorMultFn multVector,rwVectorsMultFn multVectors)

{
  code *pcVar1;
  long lVar2;
  
  lVar2 = (long)_ZL12vectorModule_0;
  pcVar1 = VectorMultPoint;
  if (multPoint != (rwVectorMultFn)0x0) {
    pcVar1 = multPoint;
  }
  *(code **)((long)RwEngineInstance + lVar2 + 0x10) = pcVar1;
  pcVar1 = VectorMultPoints;
  if (multPoints != (rwVectorsMultFn)0x0) {
    pcVar1 = multPoints;
  }
  *(code **)((long)RwEngineInstance + lVar2 + 0x18) = pcVar1;
  pcVar1 = VectorMultVector;
  if (multVector != (rwVectorMultFn)0x0) {
    pcVar1 = multVector;
  }
  *(code **)((long)RwEngineInstance + lVar2 + 0x20) = pcVar1;
  pcVar1 = VectorMultVectors;
  if (multVectors != (rwVectorsMultFn)0x0) {
    pcVar1 = multVectors;
  }
  *(code **)((long)RwEngineInstance + lVar2 + 0x28) = pcVar1;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x381978` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a970, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x381984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x3819f4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x381988` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x38198c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38198c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x23700, 8), (unique, 0x1000005c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x38198c` | **COPY** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x381994` | **INT_ADD** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (unique, 0x10000024, 8)` | Integer addition |
| 7 | `0x381994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 8 | `0x381994` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x381994` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x381994` | **INT_ADD** | `(unique, 0x10000024, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 11 | `0x381994` | **CAST** | `(unique, 0x10000064, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 12 | `0x381994` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 13 | `0x3819a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x381a60, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3819a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3819a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3819a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x23700, 8), (unique, 0x10000054, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3819a8` | **COPY** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 18 | `0x3819b0` | **INT_ADD** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (unique, 0x1000002c, 8)` | Integer addition |
| 19 | `0x3819b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 20 | `0x3819b0` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3819b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3819b0` | **INT_ADD** | `(unique, 0x1000002c, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 23 | `0x3819b0` | **CAST** | `(unique, 0x10000074, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 24 | `0x3819b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 25 | `0x3819bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x381c48, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3819c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x3819c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3819c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x23700, 8), (unique, 0x1000004c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3819c4` | **COPY** | `(unique, 0x1000004c, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 30 | `0x3819cc` | **INT_ADD** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (unique, 0x10000034, 8)` | Integer addition |
| 31 | `0x3819cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 32 | `0x3819cc` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3819cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3819cc` | **INT_ADD** | `(unique, 0x10000034, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 35 | `0x3819cc` | **CAST** | `(unique, 0x10000084, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 36 | `0x3819cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 37 | `0x3819d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x381ca0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3819dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x3819e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3819e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x23700, 8), (unique, 0x10000044, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3819e0` | **COPY** | `(unique, 0x10000044, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 42 | `0x3819ec` | **INT_ADD** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (unique, 0x1000003c, 8)` | Integer addition |
| 43 | `0x3819ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 44 | `0x3819ec` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3819ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3819ec` | **INT_ADD** | `(unique, 0x1000003c, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 47 | `0x3819ec` | **CAST** | `(unique, 0x10000094, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 48 | `0x3819ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 49 | `0x3819f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 50 | `0x3819f0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 51 | `0x3819f0` | **COPY** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4)` | Direct copy/assignment of a value |
| 52 | `0x3819f0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| multVector | (register, 0x4010, 8) | ? | — | 88 | 170 | 82 |
| multVectors | (register, 0x4018, 8) | ? | — | 121 | 169 | 48 |
| pcVar1 | (unique, 0x23700, 8) | ? | — | 13 | 145 | 132 |
| pcVar1 | (unique, 0x23700, 8) | ? | — | 46 | 144 | 98 |
| pcVar1 | (unique, 0x23700, 8) | ? | — | 79 | 143 | 64 |
| pcVar1 | (unique, 0x23700, 8) | ? | — | 112 | 142 | 30 |
| pcVar1 | (unique, 0x3b500, 8) | ? | — | 39 | 145 | 106 |
| pcVar1 | (unique, 0x3b500, 8) | ? | — | 72 | 144 | 72 |
| pcVar1 | (unique, 0x3b500, 8) | ? | — | 105 | 143 | 38 |
| pcVar1 | (unique, 0x3b500, 8) | ? | — | 139 | 142 | 3 |
| pcVar1 | (unique, 0x10000044, 8) | ? | — | 142 | 169 | 27 |
| pcVar1 | (unique, 0x1000004c, 8) | ? | — | 143 | 170 | 27 |
| pcVar1 | (unique, 0x10000054, 8) | ? | — | 144 | 171 | 27 |
| pcVar1 | (unique, 0x1000005c, 8) | ? | — | 145 | 172 | 27 |
| lVar2 | (register, 0x4048, 8) | ? | — | 6 | 168 | 162 |
| multPoint | (register, 0x4000, 8) | ? | — | 22 | 172 | 150 |
| multPoints | (register, 0x4008, 8) | ? | — | 55 | 171 | 116 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| multVector | typedef rwVectorMultFn _func_RwV3d_ptr_RwV3d_ptr_RwV3d_ptr_RwMatrix_ptr * | 1 |
| multVectors | typedef rwVectorsMultFn _func_RwV3d_ptr_RwV3d_ptr_RwV3d_ptr_RwInt32_RwMatrix_ptr * | 1 |
| multPoint | typedef rwVectorMultFn _func_RwV3d_ptr_RwV3d_ptr_RwV3d_ptr_RwMatrix_ptr * | 1 |
| multPoints | typedef rwVectorsMultFn _func_RwV3d_ptr_RwV3d_ptr_RwV3d_ptr_RwInt32_RwMatrix_ptr * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar1 | (unique, 0x3b500, 8) | 0x38198c | STORE@0x381994 |
| pcVar1 | (unique, 0x3b500, 8) | 0x3819a8 | STORE@0x3819b0 |
| pcVar1 | (unique, 0x3b500, 8) | 0x3819c4 | STORE@0x3819cc |
| pcVar1 | (unique, 0x3b500, 8) | 0x3819e0 | STORE@0x3819ec |

### SSA Def-Use Graph

Nodes: 17 | Edges: 37

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38196c | — |
| block_1 | BlockNode | B1 | 0x38198c | — |
| block_2 | BlockNode | B2 | 0x38198c | — |
| block_3 | BlockNode | B3 | 0x3819a8 | — |
| block_4 | BlockNode | B4 | 0x3819a8 | — |
| block_5 | BlockNode | B5 | 0x3819c4 | — |
| block_6 | BlockNode | B6 | 0x3819c4 | — |
| block_7 | BlockNode | B7 | 0x3819e0 | — |
| block_8 | BlockNode | B8 | 0x3819e0 | — |
| stmt_0 | StmtNode | assignment | 0x381978 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a970, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x381984 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x3819f4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x381988 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x38198c | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x38198c | 4 |
| expr_9 | ExprNode | (unique, 0x3b500, 8) (unique, 0x23700, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38198c | 5 |
| expr_11 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x381994 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (unique, 0x10000024, 8) | — | — |
| stmt_14 | StmtNode | store | 0x381994 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x381994 | 8 |
| expr_17 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x381994 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x381994 | 10 |
| expr_21 | ExprNode | (unique, 0x10000024, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x381994 | 11 |
| expr_23 | ExprNode | (unique, 0x10000064, 8) (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x381994 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3819a0 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x381a60, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3819a4 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3819a8 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3819a8 | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x23700, 8), (unique, 0x10000054, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3819a8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3819b0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3819b0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3819b0 | 20 |
| expr_41 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x48, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3819b0 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x48, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3819b0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3819b0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000074, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3819b0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3819bc | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x381c48, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3819c0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3819c4 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3819c4 | 28 |
| expr_57 | ExprNode | (unique, 0x3b500, 8) (unique, 0x23700, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3819c4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4010, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3819cc | 30 |
| expr_61 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (unique, 0x10000034, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3819cc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3819cc | 32 |
| expr_65 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x69, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3819cc | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x69, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3819cc | 34 |
| expr_69 | ExprNode | (unique, 0x10000034, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3819cc | 35 |
| expr_71 | ExprNode | (unique, 0x10000084, 8) (ram, 0x99a358, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3819cc | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3819d8 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x381ca0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3819dc | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x3819e0 | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3819e0 | 40 |
| expr_81 | ExprNode | (unique, 0x3b500, 8) (unique, 0x23700, 8), (unique, 0x10000044, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3819e0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000044, 8) (register, 0x4018, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3819ec | 42 |
| expr_85 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3819ec | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3819ec | 44 |
| expr_89 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x8b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3819ec | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3819ec | 46 |
| expr_93 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3819ec | 47 |
| expr_95 | ExprNode | (unique, 0x10000094, 8) (ram, 0x99a358, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3819ec | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_98 | StmtNode | return | 0x3819f0 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3819f0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3819f0 | 51 |
| expr_103 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3819f0 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x381978 | (register, 0x4048, 8) = int_sext((ram, 0x99a970, 4)) | (register, 0x4048, 8) | (ram, 0x99a970, 4) | inferred |
| 1 | 0x381984 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x3819f4, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x3819f4, 8) | inferred |
| 2 | 0x381988 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x38198c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 4 | 0x38198c | (unique, 0x3b500, 8) = phi((unique, 0x23700, 8), (unique, 0x1000005c, 8)) | (unique, 0x3b500, 8) | (unique, 0x23700, 8), (unique, 0x1000005c, 8) | inferred |
| 5 | 0x38198c | (unique, 0x1000005c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x381994 | (unique, 0x1000006c, 8) = (unique, 0x10000064, 8) + (unique, 0x10000024, 8) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (unique, 0x10000024, 8) | exact |
| 7 | 0x381994 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 8 | 0x381994 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x27, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x27, 4) | inferred |
| 9 | 0x381994 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27, 4) | inferred |
| 10 | 0x381994 | (unique, 0x10000024, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000024, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 11 | 0x381994 | (unique, 0x10000064, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000064, 8) | (ram, 0x99a358, 8) | inferred |
| 12 | 0x381994 | (unique, 0xc200, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006c, 8) | inferred |
| 13 | 0x3819a0 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x381a60, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x381a60, 8) | inferred |
| 14 | 0x3819a4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3819a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x3819a8 | (unique, 0x3b500, 8) = phi((unique, 0x23700, 8), (unique, 0x10000054, 8)) | (unique, 0x3b500, 8) | (unique, 0x23700, 8), (unique, 0x10000054, 8) | inferred |
| 17 | 0x3819a8 | (unique, 0x10000054, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x3819b0 | (unique, 0x1000007c, 8) = (unique, 0x10000074, 8) + (unique, 0x1000002c, 8) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (unique, 0x1000002c, 8) | exact |
| 19 | 0x3819b0 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 20 | 0x3819b0 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x48, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x48, 4) | inferred |
| 21 | 0x3819b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x48, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x48, 4) | inferred |
| 22 | 0x3819b0 | (unique, 0x1000002c, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x1000002c, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 23 | 0x3819b0 | (unique, 0x10000074, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000074, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x3819b0 | (unique, 0xc200, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007c, 8) | inferred |
| 25 | 0x3819bc | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x381c48, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x381c48, 8) | inferred |
| 26 | 0x3819c0 | (register, 0x108, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3819c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x3819c4 | (unique, 0x3b500, 8) = phi((unique, 0x23700, 8), (unique, 0x1000004c, 8)) | (unique, 0x3b500, 8) | (unique, 0x23700, 8), (unique, 0x1000004c, 8) | inferred |
| 29 | 0x3819c4 | (unique, 0x1000004c, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000004c, 8) | (register, 0x4010, 8) | inferred |
| 30 | 0x3819cc | (unique, 0x1000008c, 8) = (unique, 0x10000084, 8) + (unique, 0x10000034, 8) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (unique, 0x10000034, 8) | exact |
| 31 | 0x3819cc | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 32 | 0x3819cc | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x69, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x69, 4) | inferred |
| 33 | 0x3819cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x69, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x69, 4) | inferred |
| 34 | 0x3819cc | (unique, 0x10000034, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x10000034, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 35 | 0x3819cc | (unique, 0x10000084, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000084, 8) | (ram, 0x99a358, 8) | inferred |
| 36 | 0x3819cc | (unique, 0xc200, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8) | inferred |
| 37 | 0x3819d8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x381ca0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x381ca0, 8) | inferred |
| 38 | 0x3819dc | (register, 0x108, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3819e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 40 | 0x3819e0 | (unique, 0x3b500, 8) = phi((unique, 0x23700, 8), (unique, 0x10000044, 8)) | (unique, 0x3b500, 8) | (unique, 0x23700, 8), (unique, 0x10000044, 8) | inferred |
| 41 | 0x3819e0 | (unique, 0x10000044, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000044, 8) | (register, 0x4018, 8) | inferred |
| 42 | 0x3819ec | (unique, 0x1000009c, 8) = (unique, 0x10000094, 8) + (unique, 0x1000003c, 8) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (unique, 0x1000003c, 8) | exact |
| 43 | 0x3819ec | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 44 | 0x3819ec | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x8b, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x8b, 4) | inferred |
| 45 | 0x3819ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8b, 4) | inferred |
| 46 | 0x3819ec | (unique, 0x1000003c, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x1000003c, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 47 | 0x3819ec | (unique, 0x10000094, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000094, 8) | (ram, 0x99a358, 8) | inferred |
| 48 | 0x3819ec | (unique, 0xc200, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009c, 8) | inferred |
| 49 | 0x3819f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 50 | 0x3819f0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 51 | 0x3819f0 | (ram, 0x99a970, 4) = copy((ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4) | inferred |
| 52 | 0x3819f0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x38196c\n0x38198c"]
    BB1["Block 1\n0x38198c\n0x38198c"]
    BB2["Block 2\n0x38198c\n0x3819a8"]
    BB3["Block 3\n0x3819a8\n0x3819a8"]
    BB4["Block 4\n0x3819a8\n0x3819c4"]
    BB5["Block 5\n0x3819c4\n0x3819c4"]
    BB6["Block 6\n0x3819c4\n0x3819e0"]
    BB7["Block 7\n0x3819e0\n0x3819e0"]
    BB8["Block 8\n0x3819e0\n0x3819f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38196c | 0x38198c | 0 | 2 |
| 1 | 0x38198c | 0x38198c | 1 | 1 |
| 2 | 0x38198c | 0x3819a8 | 2 | 2 |
| 3 | 0x3819a8 | 0x3819a8 | 1 | 1 |
| 4 | 0x3819a8 | 0x3819c4 | 2 | 2 |
| 5 | 0x3819c4 | 0x3819c4 | 1 | 1 |
| 6 | 0x3819c4 | 0x3819e0 | 2 | 2 |
| 7 | 0x3819e0 | 0x3819e0 | 1 | 1 |
| 8 | 0x3819e0 | 0x3819f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38196c\n0x3819f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38196c | 0x3819f3 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | multVector | typedef rwVectorMultFn _func_RwV3d_pt... |
| parameter | multVectors | typedef rwVectorsMultFn _func_RwV3d_p... |
| parameter | multPoint | typedef rwVectorMultFn _func_RwV3d_pt... |
| parameter | multPoints | typedef rwVectorsMultFn _func_RwV3d_p... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869670` | — | — | INDIRECTION | No | Yes |
| `0x8922f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | _rwVectorSetMultFn | — | DATA | Yes | Yes |
