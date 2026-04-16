# Function: `BlockHit`

> **Qualified Name:** `CWaterLevel::BlockHit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bce60` |
| **Signature** | `void BlockHit(Int32 BlockX, Int32 BlockY)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x7bce60` .. `0x7bcf07` |

## Function Metadata

**Comment:**

WaterLevel.cpp:2449
DWARF DIE: 11e7cbc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bce60
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void BlockHit(Int32 BlockX, Int32 BlockY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MarkQuadsAndPolysToBeRendered @ 0x7b9714 | CWaterLevel
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 */

/* WaterLevel.cpp:2449
   DWARF DIE: 11e7cbc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::BlockHit(Int32 BlockX,Int32 BlockY)

{
  long lVar1;
  
  if (((BlockY < 0xc) && (BlockX < 0xc)) && (-1 < (BlockY | BlockX))) {
    MarkQuadsAndPolysToBeRendered(BlockX,BlockY,CGame::currArea != AREA_MAIN_MAP);
  }
  if ((9 < BlockY - 1U || 9 < BlockX - 1U) && (m_NumBlocksOutsideWorldToBeRendered < 0x46)) {
    lVar1 = (long)m_NumBlocksOutsideWorldToBeRendered;
    m_NumBlocksOutsideWorldToBeRendered = m_NumBlocksOutsideWorldToBeRendered + 1;
    m_BlocksToBeRenderedOutsideWorldX[lVar1] = (Int16)BlockX;
    m_BlocksToBeRenderedOutsideWorldY[lVar1] = (Int16)BlockY;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bce78` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 1 | `0x7bce78` | **CBRANCH** | `` | `(ram, 0x7bceac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7bce80` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 3 | `0x7bce80` | **CBRANCH** | `` | `(ram, 0x7bceac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7bce84` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Bitwise OR |
| 5 | `0x7bce88` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x5a100, 4)` | Signed integer less-than (<) |
| 6 | `0x7bce88` | **CBRANCH** | `` | `(ram, 0x7bceac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7bcea0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x7bcea8` | **CALL** | `` | `(ram, 0x7b9714, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 9 | `0x7bcea8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7bcea8` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7bceac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 12 | `0x7bceac` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7bceac` | **MULTIEQUAL** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7bceb0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 15 | `0x7bceb8` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 16 | `0x7bcebc` | **CBRANCH** | `` | `(ram, 0x7bcefc, 1), (unique, 0x10000035, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7bcebc` | **INT_LESS** | `(unique, 0x10000030, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 18 | `0x7bcebc` | **BOOL_OR** | `(unique, 0x10000035, 1)` | `(unique, 0x3900, 1), (unique, 0x10000030, 1)` | Boolean OR |
| 19 | `0x7bced0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xdbcbd8, 4), (const, 0x46, 4)` | Signed integer less-than (<) |
| 20 | `0x7bced0` | **CBRANCH** | `` | `(ram, 0x7bcefc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7bcee4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xdbcbd8, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x7bceec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x7bcef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 24 | `0x7bcef0` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x7bcef0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7bcef0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xdbcbdc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7bcef0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000039, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7bcef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 29 | `0x7bcef4` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x7bcef4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7bcef4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xdbcc68, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7bcef4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000041, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7bcefc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7bcefc` | **MULTIEQUAL** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7bcf04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x7bcf04` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 37 | `0x7bcf04` | **COPY** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_OR | Boolean OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BlockY | (register, 0x4008, 4) | ? | — | 33 | 214 | 181 |
| BlockX | (register, 0x4000, 4) | ? | — | 47 | 213 | 166 |
| lVar1 | (register, 0x4048, 8) | ? | — | 144 | 373 | 229 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BlockY | typedef Int32 sdword | 1 |
| BlockX | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 13

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bce60 | — |
| block_1 | BlockNode | B1 | 0x7bce7c | — |
| block_2 | BlockNode | B2 | 0x7bce84 | — |
| block_3 | BlockNode | B3 | 0x7bce8c | — |
| block_4 | BlockNode | B4 | 0x7bceac | — |
| block_5 | BlockNode | B5 | 0x7bcec0 | — |
| block_6 | BlockNode | B6 | 0x7bced4 | — |
| block_7 | BlockNode | B7 | 0x7bcefc | — |
| stmt_0 | StmtNode | assignment | 0x7bce78 | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0xc, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7bce78 | 1 |
| expr_3 | ExprNode | None (ram, 0x7bceac, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bce80 | 2 |
| expr_5 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7bce80 | 3 |
| expr_7 | ExprNode | None (ram, 0x7bceac, 1), (unique, 0x2800, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bce84 | 4 |
| expr_9 | ExprNode | (unique, 0x5a100, 4) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7bce88 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x5a100, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7bce88 | 6 |
| expr_13 | ExprNode | None (ram, 0x7bceac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bcea0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | call | 0x7bcea8 | 8 |
| expr_17 | ExprNode | None (ram, 0x7b9714, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_18 | StmtNode | assignment | 0x7bcea8 | 9 |
| expr_19 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x4d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bcea8 | 10 |
| expr_21 | ExprNode | (ram, 0xdbcbd8, 4) (ram, 0xdbcbd8, 4), (const, 0x4d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bceac | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bceac | 12 |
| expr_25 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_26 | StmtNode | assignment | 0x7bceac | 13 |
| expr_27 | ExprNode | (ram, 0xdbcbd8, 4) (ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4)... | — | — |
| stmt_28 | StmtNode | assignment | 0x7bceb0 | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bceb8 | 15 |
| expr_31 | ExprNode | (unique, 0x3900, 1) (const, 0x9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7bcebc | 16 |
| expr_33 | ExprNode | None (ram, 0x7bcefc, 1), (unique, 0x10000035, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bcebc | 17 |
| expr_35 | ExprNode | (unique, 0x10000030, 1) (const, 0x9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bcebc | 18 |
| expr_37 | ExprNode | (unique, 0x10000035, 1) (unique, 0x3900, 1), (unique, 0x10000030, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bced0 | 19 |
| expr_39 | ExprNode | (unique, 0x2800, 1) (ram, 0xdbcbd8, 4), (const, 0x46, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x7bced0 | 20 |
| expr_41 | ExprNode | None (ram, 0x7bcefc, 1), (unique, 0x2800, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7bcee4 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (ram, 0xdbcbd8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bceec | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (ram, 0xdbcbd8, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | store | 0x7bcef0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x7bcef0 | 24 |
| expr_49 | ExprNode | (unique, 0x74c00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7bcef0 | 25 |
| expr_51 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x9e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7bcef0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xdbcbdc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bcef0 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000039, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | store | 0x7bcef4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x7bcef4 | 29 |
| expr_59 | ExprNode | (unique, 0x74c00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bcef4 | 30 |
| expr_61 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xa4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7bcef4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xdbcc68, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7bcef4 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000041, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x7bcefc | 33 |
| expr_67 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7bcefc | 34 |
| expr_69 | ExprNode | (ram, 0xdbcbd8, 4) (ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_70 | StmtNode | return | 0x7bcf04 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7bcf04 | 36 |
| expr_73 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7bcf04 | 37 |
| expr_75 | ExprNode | (ram, 0xdbcbd8, 4) (ram, 0xdbcbd8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bce78 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0xc, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0xc, 4) | inferred |
| 1 | 0x7bce78 | if ((unique, 0x2800, 1)) goto (ram, 0x7bceac, 1) |  | (ram, 0x7bceac, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x7bce80 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0xc, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0xc, 4) | inferred |
| 3 | 0x7bce80 | if ((unique, 0x2800, 1)) goto (ram, 0x7bceac, 1) |  | (ram, 0x7bceac, 1), (unique, 0x2800, 1) | inferred |
| 4 | 0x7bce84 | (unique, 0x5a100, 4) = int_or((register, 0x4008, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (register, 0x4008, 4), (register, 0x4000, 4) | inferred |
| 5 | 0x7bce88 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x5a100, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x5a100, 4) | inferred |
| 6 | 0x7bce88 | if ((unique, 0x30c00, 1)) goto (ram, 0x7bceac, 1) |  | (ram, 0x7bceac, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x7bcea0 | (register, 0x108, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 8 | 0x7bcea8 | (ram, 0x7b9714, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x108, 1)) |  | (ram, 0x7b9714, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 9 | 0x7bcea8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x4d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x4d, 4) | inferred |
| 10 | 0x7bcea8 | (ram, 0xdbcbd8, 4) = indirect((ram, 0xdbcbd8, 4), (const, 0x4d, 4)) | (ram, 0xdbcbd8, 4) | (ram, 0xdbcbd8, 4), (const, 0x4d, 4) | inferred |
| 11 | 0x7bceac | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 12 | 0x7bceac | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 13 | 0x7bceac | (ram, 0xdbcbd8, 4) = phi((ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4)) | (ram, 0xdbcbd8, 4) | (ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4), (ram, 0... | inferred |
| 14 | 0x7bceb0 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 15 | 0x7bceb8 | (unique, 0x3900, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (unique, 0x3900, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 16 | 0x7bcebc | if ((unique, 0x10000035, 1)) goto (ram, 0x7bcefc, 1) |  | (ram, 0x7bcefc, 1), (unique, 0x10000035, 1) | inferred |
| 17 | 0x7bcebc | (unique, 0x10000030, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (unique, 0x10000030, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 18 | 0x7bcebc | (unique, 0x10000035, 1) = bool_or((unique, 0x3900, 1), (unique, 0x10000030, 1)) | (unique, 0x10000035, 1) | (unique, 0x3900, 1), (unique, 0x10000030, 1) | inferred |
| 19 | 0x7bced0 | (unique, 0x2800, 1) = int_sless((ram, 0xdbcbd8, 4), (const, 0x46, 4)) | (unique, 0x2800, 1) | (ram, 0xdbcbd8, 4), (const, 0x46, 4) | inferred |
| 20 | 0x7bced0 | if ((unique, 0x2800, 1)) goto (ram, 0x7bcefc, 1) |  | (ram, 0x7bcefc, 1), (unique, 0x2800, 1) | inferred |
| 21 | 0x7bcee4 | (register, 0x4048, 8) = int_sext((ram, 0xdbcbd8, 4)) | (register, 0x4048, 8) | (ram, 0xdbcbd8, 4) | inferred |
| 22 | 0x7bceec | (unique, 0x22f00, 4) = (ram, 0xdbcbd8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xdbcbd8, 4), (const, 0x1, 4) | exact |
| 23 | 0x7bcef0 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 24 | 0x7bcef0 | (unique, 0x74c00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x7bcef0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9e, 4) | inferred |
| 26 | 0x7bcef0 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xdbcbdc, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xdbcbdc, 8) | inferred |
| 27 | 0x7bcef0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000039, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000039, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 28 | 0x7bcef4 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 29 | 0x7bcef4 | (unique, 0x74c00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 30 | 0x7bcef4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa4, 4) | inferred |
| 31 | 0x7bcef4 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xdbcc68, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xdbcc68, 8) | inferred |
| 32 | 0x7bcef4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000041, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000041, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 33 | 0x7bcefc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 34 | 0x7bcefc | (ram, 0xdbcbd8, 4) = phi((ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4), (unique, 0x22f00, 4)) | (ram, 0xdbcbd8, 4) | (ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4), (unique, 0x22f00, 4) | inferred |
| 35 | 0x7bcf04 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x7bcf04 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 37 | 0x7bcf04 | (ram, 0xdbcbd8, 4) = copy((ram, 0xdbcbd8, 4)) | (ram, 0xdbcbd8, 4) | (ram, 0xdbcbd8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7bce60\n0x7bce78"]
    BB1["Block 1\n0x7bce7c\n0x7bce80"]
    BB2["Block 2\n0x7bce84\n0x7bce88"]
    BB3["Block 3\n0x7bce8c\n0x7bcea8"]
    BB4["Block 4\n0x7bceac\n0x7bcebc"]
    BB5["Block 5\n0x7bcec0\n0x7bced0"]
    BB6["Block 6\n0x7bced4\n0x7bcef8"]
    BB7["Block 7\n0x7bcefc\n0x7bcf04"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bce60 | 0x7bce78 | 0 | 2 |
| 1 | 0x7bce7c | 0x7bce80 | 1 | 2 |
| 2 | 0x7bce84 | 0x7bce88 | 1 | 2 |
| 3 | 0x7bce8c | 0x7bcea8 | 1 | 1 |
| 4 | 0x7bceac | 0x7bcebc | 4 | 2 |
| 5 | 0x7bcec0 | 0x7bced0 | 1 | 2 |
| 6 | 0x7bced4 | 0x7bcef8 | 1 | 1 |
| 7 | 0x7bcefc | 0x7bcf04 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7bce60\n0x7bce7b"]
    BB1["Block 1\n0x7bce7c\n0x7bce83"]
    BB2["Block 2\n0x7bce84\n0x7bce8b"]
    BB3["Block 3\n0x7bce8c\n0x7bceab"]
    BB4["Block 4\n0x7bceac\n0x7bcebf"]
    BB5["Block 5\n0x7bcec0\n0x7bced3"]
    BB6["Block 6\n0x7bced4\n0x7bcefb"]
    BB7["Block 7\n0x7bcefc\n0x7bcf07"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bce60 | 0x7bce7b | 7 |
| 1 | 0x7bce7c | 0x7bce83 | 2 |
| 2 | 0x7bce84 | 0x7bce8b | 2 |
| 3 | 0x7bce8c | 0x7bceab | 8 |
| 4 | 0x7bceac | 0x7bcebf | 5 |
| 5 | 0x7bcec0 | 0x7bced3 | 5 |
| 6 | 0x7bced4 | 0x7bcefb | 10 |
| 7 | 0x7bcefc | 0x7bcf07 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BlockY | typedef Int32 sdword |
| parameter | BlockX | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b9714, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BlockHit["BlockHit"]
    MarkQuadsAndPolysToBeRendered_callee["MarkQuadsAndPolysToBeRendered"]
    BlockHit -->|"call"| MarkQuadsAndPolysToBeRendered_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MarkQuadsAndPolysToBeRendered` | `CWaterLevel` | `0x7b9714` | `0x7bcea8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a760` | — | — | DATA | No | Yes |
| `0x885e58` | — | — | INDIRECTION | No | Yes |
| `0x908498` | — | — | DATA | No | Yes |
| `0x7bb5d0` | CWaterLevel::ScanThroughBlocks | CWaterLevel | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWaterLevel::BlockHit | CWaterLevel | WRITE | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

