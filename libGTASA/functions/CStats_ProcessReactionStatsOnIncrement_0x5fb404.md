# Function: `ProcessReactionStatsOnIncrement`

> **Qualified Name:** `CStats::ProcessReactionStatsOnIncrement`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb404` |
| **Signature** | `void ProcessReactionStatsOnIncrement(UInt8 index)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x5fb404` .. `0x5fb4a7` |

## Function Metadata

**Comment:**

Stats.cpp:1652
DWARF DIE: a980ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fb404
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void ProcessReactionStatsOnIncrement(UInt8 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* Stats.cpp:1652
   DWARF DIE: a980ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStats::ProcessReactionStatsOnIncrement(UInt8 index)

{
  if ((index == '\x16') || (index == 0xe1)) {
                    /* Begin: inline float GetStatValue(UInt16 index) */
    if (StatTypesInt[0x2d] < 0) {
                    /* Begin: inline void DecrementStat(UInt16 index, float amount) */
      StatTypesFloat[0x15] = StatTypesFloat[0x15] + -23.0;
                    /* Begin: inline float Max(float v1, float v2) */
      if (StatTypesFloat[0x15] <= 0.0) {
        StatTypesFloat[0x15] = 0.0;
      }
      goto LAB_005fb49c;
    }
  }
  else {
                    /* Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline void IncrementStat(UInt16 index, float amount) */
    if (((index == 0xa5) && (1000 < StatTypesInt[0x2d])) &&
       (0.0 < (float)StatTypesInt[0x2d] + -1000.0)) {
                    /* Begin: inline float Min(float v1, float v2) */
      StatTypesFloat[0x15] =
           (float)NEON_fminnm((float)StatTypesInt[0x2d] + -1000.0 + StatTypesFloat[0x15],0x447a0000)
      ;
LAB_005fb49c:
      CheckForStatsMessage(false);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fb408` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x16, 1)` | Integer equality comparison (==) |
| 1 | `0x5fb40c` | **CBRANCH** | `` | `(ram, 0x5fb46c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5fb410` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0xe1, 1)` | Integer equality comparison (==) |
| 3 | `0x5fb414` | **CBRANCH** | `` | `(ram, 0x5fb46c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5fb418` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0xa5, 1)` | Integer equality comparison (==) |
| 5 | `0x5fb41c` | **CBRANCH** | `` | `(ram, 0x5fb47c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5fb430` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x3e8, 4), (ram, 0xcd5a58, 4)` | Signed integer less-than (<) |
| 7 | `0x5fb430` | **CBRANCH** | `` | `(ram, 0x5fb47c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5fb43c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xcd5a58, 4)` | P-code operation |
| 9 | `0x5fb440` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc47a0000, 4)` | Floating-point addition |
| 10 | `0x5fb448` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 11 | `0x5fb448` | **CBRANCH** | `` | `(ram, 0x5fb47c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5fb460` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcd58b0, 4)` | Floating-point addition |
| 13 | `0x5fb464` | **CALLOTHER** | `(unique, 0x10000028, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 14 | `0x5fb464` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| 15 | `0x5fb468` | **BRANCH** | `` | `(ram, 0x5fb49c, 1)` | Unconditional jump to target address |
| 16 | `0x5fb478` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xcd5a58, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x5fb478` | **CBRANCH** | `` | `(ram, 0x5fb480, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5fb47c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x5fb47c` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 20 | `0x5fb47c` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |
| 21 | `0x5fb490` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd58b0, 4), (const, 0xc1b80000, 4)` | Floating-point addition |
| 22 | `0x5fb498` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 23 | `0x5fb498` | **CBRANCH** | `` | `(ram, 0x5fb49c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5fb498` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x5fb49c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5fb4a4` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 27 | `0x5fb4a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x5fb4a4` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(register, 0x5000, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5fb4a4` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 30 | `0x5fb4a4` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5fb4a4` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 1) | ? | — | 7 | 29 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fb404 | — |
| block_1 | BlockNode | B1 | 0x5fb410 | — |
| block_2 | BlockNode | B2 | 0x5fb46c | — |
| block_3 | BlockNode | B3 | 0x5fb480 | — |
| block_4 | BlockNode | B4 | 0x5fb498 | — |
| block_5 | BlockNode | B5 | 0x5fb418 | — |
| block_6 | BlockNode | B6 | 0x5fb420 | — |
| block_7 | BlockNode | B7 | 0x5fb434 | — |
| block_8 | BlockNode | B8 | 0x5fb44c | — |
| block_9 | BlockNode | B9 | 0x5fb49c | — |
| block_10 | BlockNode | B10 | 0x5fb47c | — |
| stmt_0 | StmtNode | assignment | 0x5fb408 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x16, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x5fb40c | 1 |
| expr_3 | ExprNode | None (ram, 0x5fb46c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fb410 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0xe1, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5fb414 | 3 |
| expr_7 | ExprNode | None (ram, 0x5fb46c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fb418 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0xa5, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5fb41c | 5 |
| expr_11 | ExprNode | None (ram, 0x5fb47c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fb430 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x3e8, 4), (ram, 0xcd5a58, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5fb430 | 7 |
| expr_15 | ExprNode | None (ram, 0x5fb47c, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fb43c | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (ram, 0xcd5a58, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fb440 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fb448 | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5fb448 | 11 |
| expr_23 | ExprNode | None (ram, 0x5fb47c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fb460 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x5fb464 | 13 |
| expr_27 | ExprNode | (unique, 0x10000028, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44... | — | — |
| stmt_28 | StmtNode | assignment | 0x5fb464 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (unique, 0x10000028, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5fb468 | 15 |
| expr_31 | ExprNode | None (ram, 0x5fb49c, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fb478 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (ram, 0xcd5a58, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x5fb478 | 17 |
| expr_35 | ExprNode | None (ram, 0x5fb480, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | return | 0x5fb47c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fb47c | 19 |
| expr_39 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fb47c | 20 |
| expr_41 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fb490 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (ram, 0xcd58b0, 4), (const, 0xc1b80000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fb498 | 22 |
| expr_45 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5fb498 | 23 |
| expr_47 | ExprNode | None (ram, 0x5fb49c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fb498 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fb49c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_52 | StmtNode | call | 0x5fb4a4 | 26 |
| expr_53 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | return | 0x5fb4a4 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fb4a4 | 28 |
| expr_57 | ExprNode | (ram, 0xcd58b0, 4) (register, 0x5000, 4), (const, 0x72, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fb4a4 | 29 |
| expr_59 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5fb4a4 | 30 |
| expr_61 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x72, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fb4a4 | 31 |
| expr_63 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fb408 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x16, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x16, 1) | inferred |
| 1 | 0x5fb40c | if ((register, 0x108, 1)) goto (ram, 0x5fb46c, 1) |  | (ram, 0x5fb46c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x5fb410 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0xe1, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0xe1, 1) | inferred |
| 3 | 0x5fb414 | if ((register, 0x108, 1)) goto (ram, 0x5fb46c, 1) |  | (ram, 0x5fb46c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x5fb418 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0xa5, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0xa5, 1) | inferred |
| 5 | 0x5fb41c | if ((register, 0x108, 1)) goto (ram, 0x5fb47c, 1) |  | (ram, 0x5fb47c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5fb430 | (unique, 0x2400, 1) = int_sless((const, 0x3e8, 4), (ram, 0xcd5a58, 4)) | (unique, 0x2400, 1) | (const, 0x3e8, 4), (ram, 0xcd5a58, 4) | inferred |
| 7 | 0x5fb430 | if ((unique, 0x2400, 1)) goto (ram, 0x5fb47c, 1) |  | (ram, 0x5fb47c, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x5fb43c | (register, 0x5020, 4) = int2float((ram, 0xcd5a58, 4)) | (register, 0x5020, 4) | (ram, 0xcd5a58, 4) | inferred |
| 9 | 0x5fb440 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xc47a0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc47a0000, 4) | inferred |
| 10 | 0x5fb448 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x5fb448 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fb47c, 1) |  | (ram, 0x5fb47c, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x5fb460 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0xcd58b0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcd58b0, 4) | inferred |
| 13 | 0x5fb464 | (unique, 0x10000028, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x10000028, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 14 | 0x5fb464 | (register, 0x5000, 4) = cast((unique, 0x10000028, 4)) | (register, 0x5000, 4) | (unique, 0x10000028, 4) | inferred |
| 15 | 0x5fb468 | branch((ram, 0x5fb49c, 1)) |  | (ram, 0x5fb49c, 1) | inferred |
| 16 | 0x5fb478 | (unique, 0x30c00, 1) = int_sless((ram, 0xcd5a58, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xcd5a58, 4), (const, 0x0, 4) | inferred |
| 17 | 0x5fb478 | if ((unique, 0x30c00, 1)) goto (ram, 0x5fb480, 1) |  | (ram, 0x5fb480, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x5fb47c | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x5fb47c | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 20 | 0x5fb47c | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |
| 21 | 0x5fb490 | (register, 0x5000, 4) = float_add((ram, 0xcd58b0, 4), (const, 0xc1b80000, 4)) | (register, 0x5000, 4) | (ram, 0xcd58b0, 4), (const, 0xc1b80000, 4) | inferred |
| 22 | 0x5fb498 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x5fb498 | if ((unique, 0x177b00, 1)) goto (ram, 0x5fb49c, 1) |  | (ram, 0x5fb49c, 1), (unique, 0x177b00, 1) | inferred |
| 24 | 0x5fb498 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x5fb49c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x5fb4a4 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 27 | 0x5fb4a4 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x5fb4a4 | (ram, 0xcd58b0, 4) = indirect((register, 0x5000, 4), (const, 0x72, 4)) | (ram, 0xcd58b0, 4) | (register, 0x5000, 4), (const, 0x72, 4) | inferred |
| 29 | 0x5fb4a4 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 30 | 0x5fb4a4 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x72, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x72, 4) | inferred |
| 31 | 0x5fb4a4 | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb404\n0x5fb40c"]
    BB1["Block 1\n0x5fb410\n0x5fb414"]
    BB2["Block 2\n0x5fb46c\n0x5fb478"]
    BB3["Block 3\n0x5fb480\n0x5fb498"]
    BB4["Block 4\n0x5fb498\n0x5fb498"]
    BB5["Block 5\n0x5fb418\n0x5fb41c"]
    BB6["Block 6\n0x5fb420\n0x5fb430"]
    BB7["Block 7\n0x5fb434\n0x5fb448"]
    BB8["Block 8\n0x5fb44c\n0x5fb468"]
    BB9["Block 9\n0x5fb49c\n0x5fb4a4"]
    BB10["Block 10\n0x5fb47c\n0x5fb47c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb404 | 0x5fb40c | 0 | 2 |
| 1 | 0x5fb410 | 0x5fb414 | 1 | 2 |
| 2 | 0x5fb46c | 0x5fb478 | 2 | 2 |
| 3 | 0x5fb480 | 0x5fb498 | 1 | 2 |
| 4 | 0x5fb498 | 0x5fb498 | 1 | 1 |
| 5 | 0x5fb418 | 0x5fb41c | 1 | 2 |
| 6 | 0x5fb420 | 0x5fb430 | 1 | 2 |
| 7 | 0x5fb434 | 0x5fb448 | 1 | 2 |
| 8 | 0x5fb44c | 0x5fb468 | 1 | 1 |
| 9 | 0x5fb49c | 0x5fb4a4 | 3 | 0 |
| 10 | 0x5fb47c | 0x5fb47c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb404\n0x5fb40f"]
    BB1["Block 1\n0x5fb410\n0x5fb417"]
    BB2["Block 2\n0x5fb418\n0x5fb41f"]
    BB3["Block 3\n0x5fb420\n0x5fb433"]
    BB4["Block 4\n0x5fb434\n0x5fb44b"]
    BB5["Block 5\n0x5fb44c\n0x5fb46b"]
    BB6["Block 6\n0x5fb46c\n0x5fb47b"]
    BB7["Block 7\n0x5fb47c\n0x5fb47f"]
    BB8["Block 8\n0x5fb480\n0x5fb49b"]
    BB9["Block 9\n0x5fb49c\n0x5fb4a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fb404 | 0x5fb40f | 3 |
| 1 | 0x5fb410 | 0x5fb417 | 2 |
| 2 | 0x5fb418 | 0x5fb41f | 2 |
| 3 | 0x5fb420 | 0x5fb433 | 5 |
| 4 | 0x5fb434 | 0x5fb44b | 6 |
| 5 | 0x5fb44c | 0x5fb46b | 8 |
| 6 | 0x5fb46c | 0x5fb47b | 4 |
| 7 | 0x5fb47c | 0x5fb47f | 1 |
| 8 | 0x5fb480 | 0x5fb49b | 7 |
| 9 | 0x5fb49c | 0x5fb4a7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessReactionStatsOnIncrement["ProcessReactionStatsOnIncrement"]
    None_callee[""]
    ProcessReactionStatsOnIncrement -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    ProcessReactionStatsOnIncrement -->|"call"| CheckForStatsMessage_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5fb464` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fb4a4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879640` | — | — | INDIRECTION | No | Yes |
| `0x8d3be0` | — | — | DATA | No | Yes |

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

