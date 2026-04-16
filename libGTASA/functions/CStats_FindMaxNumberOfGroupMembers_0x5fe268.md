# Function: `FindMaxNumberOfGroupMembers`

> **Qualified Name:** `CStats::FindMaxNumberOfGroupMembers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fe268` |
| **Signature** | `Int32 FindMaxNumberOfGroupMembers(void)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x5fe268` .. `0x5fe303` |

## Function Metadata

**Comment:**

Stats.cpp:2086
DWARF DIE: a9be69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fe268
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: Int32 FindMaxNumberOfGroupMembers(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* Stats.cpp:2086
   DWARF DIE: a9be69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CStats::FindMaxNumberOfGroupMembers(void)

{
  Int32 IVar1;
  
                    /* Unresolved local var: float StatVal@[???]
                       Unresolved local var: Int32 ReturnVal@[???]
                       Begin: inline float GetStatValue(UInt16 index) */
  if (StatTypesFloat[0x40] < 10.0) {
    return 0;
  }
  if (StatTypesFloat[0x40] < 60.0) {
    return 2;
  }
  if (StatTypesFloat[0x40] < 160.0) {
    return 3;
  }
  if (StatTypesFloat[0x40] < 330.0) {
    return 4;
  }
  if (StatTypesFloat[0x40] < 540.0) {
    return 5;
  }
  IVar1 = 6;
  if (800.0 <= StatTypesFloat[0x40]) {
    IVar1 = 7;
  }
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fe278` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xcd595c, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 1 | `0x5fe27c` | **CBRANCH** | `` | `(ram, 0x5fe288, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5fe284` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x5fe284` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x5fe284` | **COPY** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4)` | Direct copy/assignment of a value |
| 5 | `0x5fe290` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xcd595c, 4), (const, 0x42700000, 4)` | Floating-point less-than |
| 6 | `0x5fe294` | **CBRANCH** | `` | `(ram, 0x5fe2a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5fe29c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x5fe29c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 9 | `0x5fe29c` | **COPY** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4)` | Direct copy/assignment of a value |
| 10 | `0x5fe2a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xcd595c, 4), (const, 0x43200000, 4)` | Floating-point less-than |
| 11 | `0x5fe2ac` | **CBRANCH** | `` | `(ram, 0x5fe2b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5fe2b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x5fe2b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 14 | `0x5fe2b4` | **COPY** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4)` | Direct copy/assignment of a value |
| 15 | `0x5fe2c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xcd595c, 4), (const, 0x43a50000, 4)` | Floating-point less-than |
| 16 | `0x5fe2c4` | **CBRANCH** | `` | `(ram, 0x5fe2d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5fe2cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x5fe2cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 19 | `0x5fe2cc` | **COPY** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4)` | Direct copy/assignment of a value |
| 20 | `0x5fe2d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xcd595c, 4), (const, 0x44070000, 4)` | Floating-point less-than |
| 21 | `0x5fe2dc` | **CBRANCH** | `` | `(ram, 0x5fe2e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5fe2e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x5fe2e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 24 | `0x5fe2e4` | **COPY** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4)` | Direct copy/assignment of a value |
| 25 | `0x5fe2f4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 26 | `0x5fe2f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44480000, 4), (ram, 0xcd595c, 4)` | Floating-point less-than-or-equal |
| 27 | `0x5fe2fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5fe2fc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 29 | `0x5fe2fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5fe300` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x5fe300` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 32 | `0x5fe300` | **COPY** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (unique, 0x3b200, 4) | ? | — | 162 | 192 | 30 |
| IVar1 | (unique, 0x3b200, 4) | ? | — | 158 | 162 | 4 |
| IVar1 | (register, 0x4048, 4) | ? | — | 162 | 218 | 56 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar1 | (unique, 0x3b200, 4) | 0x5fe2fc | COPY@0x5fe300 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fe268 | — |
| block_1 | BlockNode | B1 | 0x5fe280 | — |
| block_2 | BlockNode | B2 | 0x5fe288 | — |
| block_3 | BlockNode | B3 | 0x5fe298 | — |
| block_4 | BlockNode | B4 | 0x5fe2a0 | — |
| block_5 | BlockNode | B5 | 0x5fe2b0 | — |
| block_6 | BlockNode | B6 | 0x5fe2b8 | — |
| block_7 | BlockNode | B7 | 0x5fe2d0 | — |
| block_8 | BlockNode | B8 | 0x5fe2e8 | — |
| block_9 | BlockNode | B9 | 0x5fe2fc | — |
| block_10 | BlockNode | B10 | 0x5fe2fc | — |
| block_11 | BlockNode | B11 | 0x5fe2e0 | — |
| block_12 | BlockNode | B12 | 0x5fe2c8 | — |
| stmt_0 | StmtNode | assignment | 0x5fe278 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (ram, 0xcd595c, 4), (const, 0x41200000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5fe27c | 1 |
| expr_3 | ExprNode | None (ram, 0x5fe288, 1), (register, 0x100, 1) | — | — |
| stmt_4 | StmtNode | return | 0x5fe284 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fe284 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fe284 | 4 |
| expr_9 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fe290 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (ram, 0xcd595c, 4), (const, 0x42700000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5fe294 | 6 |
| expr_13 | ExprNode | None (ram, 0x5fe2a0, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | return | 0x5fe29c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fe29c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fe29c | 9 |
| expr_19 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fe2a8 | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (ram, 0xcd595c, 4), (const, 0x43200000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5fe2ac | 11 |
| expr_23 | ExprNode | None (ram, 0x5fe2b8, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | return | 0x5fe2b4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fe2b4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fe2b4 | 14 |
| expr_29 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fe2c0 | 15 |
| expr_31 | ExprNode | (register, 0x100, 1) (ram, 0xcd595c, 4), (const, 0x43a50000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x5fe2c4 | 16 |
| expr_33 | ExprNode | None (ram, 0x5fe2d0, 1), (register, 0x100, 1) | — | — |
| stmt_34 | StmtNode | return | 0x5fe2cc | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fe2cc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fe2cc | 19 |
| expr_39 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fe2d8 | 20 |
| expr_41 | ExprNode | (register, 0x100, 1) (ram, 0xcd595c, 4), (const, 0x44070000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5fe2dc | 21 |
| expr_43 | ExprNode | None (ram, 0x5fe2e8, 1), (register, 0x100, 1) | — | — |
| stmt_44 | StmtNode | return | 0x5fe2e4 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fe2e4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x5, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fe2e4 | 24 |
| expr_49 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fe2f4 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5fe2f8 | 26 |
| expr_53 | ExprNode | (register, 0x100, 1) (const, 0x44480000, 4), (ram, 0xcd595c, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5fe2fc | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fe2fc | 28 |
| expr_57 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fe2fc | 29 |
| expr_59 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_60 | StmtNode | return | 0x5fe300 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fe300 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fe300 | 32 |
| expr_65 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fe278 | (register, 0x100, 1) = float_less((ram, 0xcd595c, 4), (const, 0x41200000, 4)) | (register, 0x100, 1) | (ram, 0xcd595c, 4), (const, 0x41200000, 4) | inferred |
| 1 | 0x5fe27c | if ((register, 0x100, 1)) goto (ram, 0x5fe288, 1) |  | (ram, 0x5fe288, 1), (register, 0x100, 1) | inferred |
| 2 | 0x5fe284 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x5fe284 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x5fe284 | (ram, 0xcd595c, 4) = copy((ram, 0xcd595c, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4) | inferred |
| 5 | 0x5fe290 | (register, 0x100, 1) = float_less((ram, 0xcd595c, 4), (const, 0x42700000, 4)) | (register, 0x100, 1) | (ram, 0xcd595c, 4), (const, 0x42700000, 4) | inferred |
| 6 | 0x5fe294 | if ((register, 0x100, 1)) goto (ram, 0x5fe2a0, 1) |  | (ram, 0x5fe2a0, 1), (register, 0x100, 1) | inferred |
| 7 | 0x5fe29c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x5fe29c | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 9 | 0x5fe29c | (ram, 0xcd595c, 4) = copy((ram, 0xcd595c, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4) | inferred |
| 10 | 0x5fe2a8 | (register, 0x100, 1) = float_less((ram, 0xcd595c, 4), (const, 0x43200000, 4)) | (register, 0x100, 1) | (ram, 0xcd595c, 4), (const, 0x43200000, 4) | inferred |
| 11 | 0x5fe2ac | if ((register, 0x100, 1)) goto (ram, 0x5fe2b8, 1) |  | (ram, 0x5fe2b8, 1), (register, 0x100, 1) | inferred |
| 12 | 0x5fe2b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x5fe2b4 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 14 | 0x5fe2b4 | (ram, 0xcd595c, 4) = copy((ram, 0xcd595c, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4) | inferred |
| 15 | 0x5fe2c0 | (register, 0x100, 1) = float_less((ram, 0xcd595c, 4), (const, 0x43a50000, 4)) | (register, 0x100, 1) | (ram, 0xcd595c, 4), (const, 0x43a50000, 4) | inferred |
| 16 | 0x5fe2c4 | if ((register, 0x100, 1)) goto (ram, 0x5fe2d0, 1) |  | (ram, 0x5fe2d0, 1), (register, 0x100, 1) | inferred |
| 17 | 0x5fe2cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x5fe2cc | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 19 | 0x5fe2cc | (ram, 0xcd595c, 4) = copy((ram, 0xcd595c, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4) | inferred |
| 20 | 0x5fe2d8 | (register, 0x100, 1) = float_less((ram, 0xcd595c, 4), (const, 0x44070000, 4)) | (register, 0x100, 1) | (ram, 0xcd595c, 4), (const, 0x44070000, 4) | inferred |
| 21 | 0x5fe2dc | if ((register, 0x100, 1)) goto (ram, 0x5fe2e8, 1) |  | (ram, 0x5fe2e8, 1), (register, 0x100, 1) | inferred |
| 22 | 0x5fe2e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x5fe2e4 | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 24 | 0x5fe2e4 | (ram, 0xcd595c, 4) = copy((ram, 0xcd595c, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4) | inferred |
| 25 | 0x5fe2f4 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 26 | 0x5fe2f8 | (register, 0x100, 1) = float_lessequal((const, 0x44480000, 4), (ram, 0xcd595c, 4)) | (register, 0x100, 1) | (const, 0x44480000, 4), (ram, 0xcd595c, 4) | inferred |
| 27 | 0x5fe2fc | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 28 | 0x5fe2fc | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 29 | 0x5fe2fc | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 30 | 0x5fe300 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x5fe300 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 32 | 0x5fe300 | (ram, 0xcd595c, 4) = copy((ram, 0xcd595c, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5fe268\n0x5fe27c"]
    BB1["Block 1\n0x5fe280\n0x5fe284"]
    BB2["Block 2\n0x5fe288\n0x5fe294"]
    BB3["Block 3\n0x5fe298\n0x5fe29c"]
    BB4["Block 4\n0x5fe2a0\n0x5fe2ac"]
    BB5["Block 5\n0x5fe2b0\n0x5fe2b4"]
    BB6["Block 6\n0x5fe2b8\n0x5fe2c4"]
    BB7["Block 7\n0x5fe2d0\n0x5fe2dc"]
    BB8["Block 8\n0x5fe2e8\n0x5fe2fc"]
    BB9["Block 9\n0x5fe2fc\n0x5fe2fc"]
    BB10["Block 10\n0x5fe2fc\n0x5fe300"]
    BB11["Block 11\n0x5fe2e0\n0x5fe2e4"]
    BB12["Block 12\n0x5fe2c8\n0x5fe2cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fe268 | 0x5fe27c | 0 | 2 |
| 1 | 0x5fe280 | 0x5fe284 | 1 | 0 |
| 2 | 0x5fe288 | 0x5fe294 | 1 | 2 |
| 3 | 0x5fe298 | 0x5fe29c | 1 | 0 |
| 4 | 0x5fe2a0 | 0x5fe2ac | 1 | 2 |
| 5 | 0x5fe2b0 | 0x5fe2b4 | 1 | 0 |
| 6 | 0x5fe2b8 | 0x5fe2c4 | 1 | 2 |
| 7 | 0x5fe2d0 | 0x5fe2dc | 1 | 2 |
| 8 | 0x5fe2e8 | 0x5fe2fc | 1 | 2 |
| 9 | 0x5fe2fc | 0x5fe2fc | 1 | 1 |
| 10 | 0x5fe2fc | 0x5fe300 | 2 | 0 |
| 11 | 0x5fe2e0 | 0x5fe2e4 | 1 | 0 |
| 12 | 0x5fe2c8 | 0x5fe2cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5fe268\n0x5fe27f"]
    BB1["Block 1\n0x5fe280\n0x5fe287"]
    BB2["Block 2\n0x5fe288\n0x5fe297"]
    BB3["Block 3\n0x5fe298\n0x5fe29f"]
    BB4["Block 4\n0x5fe2a0\n0x5fe2af"]
    BB5["Block 5\n0x5fe2b0\n0x5fe2b7"]
    BB6["Block 6\n0x5fe2b8\n0x5fe2c7"]
    BB7["Block 7\n0x5fe2c8\n0x5fe2cf"]
    BB8["Block 8\n0x5fe2d0\n0x5fe2df"]
    BB9["Block 9\n0x5fe2e0\n0x5fe2e7"]
    BB10["Block 10\n0x5fe2e8\n0x5fe303"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fe268 | 0x5fe27f | 6 |
| 1 | 0x5fe280 | 0x5fe287 | 2 |
| 2 | 0x5fe288 | 0x5fe297 | 4 |
| 3 | 0x5fe298 | 0x5fe29f | 2 |
| 4 | 0x5fe2a0 | 0x5fe2af | 4 |
| 5 | 0x5fe2b0 | 0x5fe2b7 | 2 |
| 6 | 0x5fe2b8 | 0x5fe2c7 | 4 |
| 7 | 0x5fe2c8 | 0x5fe2cf | 2 |
| 8 | 0x5fe2d0 | 0x5fe2df | 4 |
| 9 | 0x5fe2e0 | 0x5fe2e7 | 2 |
| 10 | 0x5fe2e8 | 0x5fe303 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 11 |
| 6 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindMaxNumberOfGroupMembers["FindMaxNumberOfGroupMembers"]
    FindMaxNumberOfGroupMembers_caller["FindMaxNumberOfGroupMembers"]
    FindMaxNumberOfGroupMembers_caller --> FindMaxNumberOfGroupMembers
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindMaxNumberOfGroupMembers` | `CStats` | `0x327370` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944a68` | — | — | DATA | No | Yes |
| `0x32737c` | CStats::FindMaxNumberOfGroupMembers | CStats | COMPUTED_CALL | Yes | Yes |
| `0x8796f0` | — | — | INDIRECTION | No | Yes |
| `0x8d3e38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CStats::FindMaxNumberOfGroupMembers | CStats | DATA | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

