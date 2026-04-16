# Function: `UpdateStatsOnRespawn`

> **Qualified Name:** `CStats::UpdateStatsOnRespawn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff750` |
| **Signature** | `void UpdateStatsOnRespawn(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x5ff750` .. `0x5ff82b` |

## Function Metadata

**Comment:**

Stats.cpp:2837
DWARF DIE: a9e343
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ff750
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateStatsOnRespawn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
 * CALLEE: SetHelpMessageStatUpdate @ 0x330ab0 | CHud
 */

/* Stats.cpp:2837
   DWARF DIE: a9e343
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::UpdateStatsOnRespawn(void)

{
  if ((float)m_DeathCounter <= StatReactionValue[0x39]) {
    m_DeathCounter = m_DeathCounter + 1;
  }
  else {
                    /* Begin: inline float GetStatValue(UInt16 index) */
    if (400.0 < StatTypesFloat[0x18]) {
                    /* Begin: inline void IncrementStat(UInt16 index, float amount) */
      if (0.0 < StatReactionValue[0x19]) {
                    /* Begin: inline float Min(float v1, float v2) */
        StatTypesFloat[0x18] =
             (float)NEON_fminnm(StatTypesFloat[0x18] + StatReactionValue[0x19],0x447a0000);
        CheckForStatsMessage(false);
      }
                    /* Begin: inline void DisplayScriptStatUpdateMessage(bool8 IncOrDec, UInt32
                       StatIndex, float fValue) */
      if (StatReactionValue[0x19] <= 1.0) {
        m_DeathCounter = 0;
        return;
      }
      if (bShowUpdateStats == '\0') {
        m_DeathCounter = 0;
        return;
      }
      if (1000.0 <= StatTypesFloat[0x18]) {
        m_DeathCounter = 0;
        return;
      }
      CHud::SetHelpMessageStatUpdate('\0',0x18,StatReactionValue[0x19],1000.0);
    }
    m_DeathCounter = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ff774` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(ram, 0xcd6b50, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5ff774` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2 | `0x5ff77c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (ram, 0xcd5e04, 4)` | Floating-point less-than-or-equal |
| 3 | `0x5ff780` | **CBRANCH** | `` | `(ram, 0x5ff814, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5ff79c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43c80000, 4), (ram, 0xcd58bc, 4)` | Floating-point less-than |
| 5 | `0x5ff79c` | **CBRANCH** | `` | `(ram, 0x5ff80c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5ff7a8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xcd5d84, 4)` | Floating-point less-than |
| 7 | `0x5ff7a8` | **CBRANCH** | `` | `(ram, 0x5ff7d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5ff7b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd58bc, 4), (ram, 0xcd5d84, 4)` | Floating-point addition |
| 9 | `0x5ff7bc` | **CALLOTHER** | `(unique, 0x10000037, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 10 | `0x5ff7bc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| 11 | `0x5ff7c4` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 12 | `0x5ff7c4` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5ff7c4` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(register, 0x5000, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5ff7c4` | **INDIRECT** | `(ram, 0xcd5d84, 4)` | `(ram, 0xcd5d84, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5ff7c4` | **INDIRECT** | `(ram, 0xcd5e04, 4)` | `(ram, 0xcd5e04, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5ff7c4` | **INDIRECT** | `(ram, 0xcd6b50, 4)` | `(ram, 0xcd6b50, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5ff7d0` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5ff7d0` | **MULTIEQUAL** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5ff7d0` | **MULTIEQUAL** | `(ram, 0xcd5d84, 4)` | `(ram, 0xcd5d84, 4), (ram, 0xcd5d84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5ff7d0` | **MULTIEQUAL** | `(ram, 0xcd5e04, 4)` | `(ram, 0xcd5e04, 4), (ram, 0xcd5e04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5ff7d0` | **MULTIEQUAL** | `(ram, 0xcd6b50, 4)` | `(ram, 0xcd6b50, 4), (ram, 0xcd6b50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5ff7dc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xcd5d84, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 23 | `0x5ff7dc` | **CBRANCH** | `` | `(ram, 0x5ff818, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5ff7ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x986990, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x5ff7ec` | **CBRANCH** | `` | `(ram, 0x5ff818, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5ff7f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x447a0000, 4), (ram, 0xcd58bc, 4)` | Floating-point less-than-or-equal |
| 27 | `0x5ff7fc` | **CBRANCH** | `` | `(ram, 0x5ff818, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5ff808` | **CALL** | `` | `(ram, 0x330ab0, 8), (const, 0x0, 1), (const, 0x18, 2), (ram, 0xcd5d84...` | Direct function call |
| 29 | `0x5ff808` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5ff808` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5ff808` | **INDIRECT** | `(ram, 0xcd5d84, 4)` | `(ram, 0xcd5d84, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5ff808` | **INDIRECT** | `(ram, 0xcd5e04, 4)` | `(ram, 0xcd5e04, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5ff808` | **INDIRECT** | `(ram, 0xcd6b50, 4)` | `(ram, 0xcd6b50, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5ff80c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x5ff80c` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5ff80c` | **MULTIEQUAL** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5ff80c` | **MULTIEQUAL** | `(ram, 0xcd5d84, 4)` | `(ram, 0xcd5d84, 4), (ram, 0xcd5d84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5ff80c` | **MULTIEQUAL** | `(ram, 0xcd5e04, 4)` | `(ram, 0xcd5e04, 4), (ram, 0xcd5e04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5ff810` | **BRANCH** | `` | `(ram, 0x5ff818, 1)` | Unconditional jump to target address |
| 40 | `0x5ff814` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcd6b50, 4), (const, 0x1, 4)` | Integer addition |
| 41 | `0x5ff818` | **COPY** | `(ram, 0xcd6b50, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 42 | `0x5ff818` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5ff818` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5ff818` | **MULTIEQUAL** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5ff818` | **MULTIEQUAL** | `(ram, 0xcd5d84, 4)` | `(ram, 0xcd5d84, 4), (ram, 0xcd5d84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5ff818` | **MULTIEQUAL** | `(ram, 0xcd5e04, 4)` | `(ram, 0xcd5e04, 4), (ram, 0xcd5e04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5ff828` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x5ff828` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 49 | `0x5ff828` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 50 | `0x5ff828` | **COPY** | `(ram, 0xcd5d84, 4)` | `(ram, 0xcd5d84, 4)` | Direct copy/assignment of a value |
| 51 | `0x5ff828` | **COPY** | `(ram, 0xcd5e04, 4)` | `(ram, 0xcd5e04, 4)` | Direct copy/assignment of a value |
| 52 | `0x5ff828` | **COPY** | `(ram, 0xcd6b50, 4)` | `(ram, 0xcd6b50, 4)` | Direct copy/assignment of a value |
| 53 | `0x5ff828` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 54 | `0x5ff828` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 55 | `0x5ff828` | **COPY** | `(ram, 0xcd5d84, 4)` | `(ram, 0xcd5d84, 4)` | Direct copy/assignment of a value |
| 56 | `0x5ff828` | **COPY** | `(ram, 0xcd5e04, 4)` | `(ram, 0xcd5e04, 4)` | Direct copy/assignment of a value |
| 57 | `0x5ff828` | **COPY** | `(ram, 0xcd6b50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x5ff828` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x5ff828` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 60 | `0x5ff828` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 61 | `0x5ff828` | **COPY** | `(ram, 0xcd5d84, 4)` | `(ram, 0xcd5d84, 4)` | Direct copy/assignment of a value |
| 62 | `0x5ff828` | **COPY** | `(ram, 0xcd5e04, 4)` | `(ram, 0xcd5e04, 4)` | Direct copy/assignment of a value |
| 63 | `0x5ff828` | **COPY** | `(ram, 0xcd6b50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x5ff828` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x5ff828` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 66 | `0x5ff828` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 67 | `0x5ff828` | **COPY** | `(ram, 0xcd5d84, 4)` | `(ram, 0xcd5d84, 4)` | Direct copy/assignment of a value |
| 68 | `0x5ff828` | **COPY** | `(ram, 0xcd5e04, 4)` | `(ram, 0xcd5e04, 4)` | Direct copy/assignment of a value |
| 69 | `0x5ff828` | **COPY** | `(ram, 0xcd6b50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x5ff828` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 157 | Edges: 156

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ff750 | — |
| block_1 | BlockNode | B1 | 0x5ff814 | — |
| block_2 | BlockNode | B2 | 0x5ff784 | — |
| block_3 | BlockNode | B3 | 0x5ff7a0 | — |
| block_4 | BlockNode | B4 | 0x5ff7ac | — |
| block_5 | BlockNode | B5 | 0x5ff7d0 | — |
| block_6 | BlockNode | B6 | 0x5ff818 | — |
| block_7 | BlockNode | B7 | 0x5ff7e0 | — |
| block_8 | BlockNode | B8 | 0x5ff818 | — |
| block_9 | BlockNode | B9 | 0x5ff7f0 | — |
| block_10 | BlockNode | B10 | 0x5ff818 | — |
| block_11 | BlockNode | B11 | 0x5ff800 | — |
| block_12 | BlockNode | B12 | 0x5ff80c | — |
| block_13 | BlockNode | B13 | 0x5ff818 | — |
| stmt_0 | StmtNode | assignment | 0x5ff774 | 0 |
| expr_1 | ExprNode | (unique, 0x2b9700, 8) (ram, 0xcd6b50, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ff774 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ff77c | 2 |
| expr_5 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (ram, 0xcd5e04, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5ff780 | 3 |
| expr_7 | ExprNode | None (ram, 0x5ff814, 1), (register, 0x100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ff79c | 4 |
| expr_9 | ExprNode | (unique, 0x2b00, 1) (const, 0x43c80000, 4), (ram, 0xcd58bc, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5ff79c | 5 |
| expr_11 | ExprNode | None (ram, 0x5ff80c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ff7a8 | 6 |
| expr_13 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xcd5d84, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5ff7a8 | 7 |
| expr_15 | ExprNode | None (ram, 0x5ff7d0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ff7b4 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0xcd58bc, 4), (ram, 0xcd5d84, 4) | — | — |
| stmt_18 | StmtNode | call | 0x5ff7bc | 9 |
| expr_19 | ExprNode | (unique, 0x10000037, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44... | — | — |
| stmt_20 | StmtNode | assignment | 0x5ff7bc | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x10000037, 4) | — | — |
| stmt_22 | StmtNode | call | 0x5ff7c4 | 11 |
| expr_23 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ff7c4 | 12 |
| expr_25 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x80, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ff7c4 | 13 |
| expr_27 | ExprNode | (ram, 0xcd58bc, 4) (register, 0x5000, 4), (const, 0x80, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ff7c4 | 14 |
| expr_29 | ExprNode | (ram, 0xcd5d84, 4) (ram, 0xcd5d84, 4), (const, 0x80, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ff7c4 | 15 |
| expr_31 | ExprNode | (ram, 0xcd5e04, 4) (ram, 0xcd5e04, 4), (const, 0x80, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ff7c4 | 16 |
| expr_33 | ExprNode | (ram, 0xcd6b50, 4) (ram, 0xcd6b50, 4), (const, 0x80, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ff7d0 | 17 |
| expr_35 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ff7d0 | 18 |
| expr_37 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ff7d0 | 19 |
| expr_39 | ExprNode | (ram, 0xcd5d84, 4) (ram, 0xcd5d84, 4), (ram, 0xcd5d84, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ff7d0 | 20 |
| expr_41 | ExprNode | (ram, 0xcd5e04, 4) (ram, 0xcd5e04, 4), (ram, 0xcd5e04, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ff7d0 | 21 |
| expr_43 | ExprNode | (ram, 0xcd6b50, 4) (ram, 0xcd6b50, 4), (ram, 0xcd6b50, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ff7dc | 22 |
| expr_45 | ExprNode | (unique, 0x2b00, 1) (ram, 0xcd5d84, 4), (const, 0x3f800000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5ff7dc | 23 |
| expr_47 | ExprNode | None (ram, 0x5ff818, 1), (unique, 0x2b00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ff7ec | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (ram, 0x986990, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x5ff7ec | 25 |
| expr_51 | ExprNode | None (ram, 0x5ff818, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ff7f8 | 26 |
| expr_53 | ExprNode | (register, 0x100, 1) (const, 0x447a0000, 4), (ram, 0xcd58bc, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5ff7fc | 27 |
| expr_55 | ExprNode | None (ram, 0x5ff818, 1), (register, 0x100, 1) | — | — |
| stmt_56 | StmtNode | call | 0x5ff808 | 28 |
| expr_57 | ExprNode | None (ram, 0x330ab0, 8), (const, 0x0, 1), (const, 0x18, 2), (ram, 0xcd5d84, 4... | — | — |
| stmt_58 | StmtNode | assignment | 0x5ff808 | 29 |
| expr_59 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0xc6, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ff808 | 30 |
| expr_61 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0xc6, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ff808 | 31 |
| expr_63 | ExprNode | (ram, 0xcd5d84, 4) (ram, 0xcd5d84, 4), (const, 0xc6, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ff808 | 32 |
| expr_65 | ExprNode | (ram, 0xcd5e04, 4) (ram, 0xcd5e04, 4), (const, 0xc6, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ff808 | 33 |
| expr_67 | ExprNode | (ram, 0xcd6b50, 4) (ram, 0xcd6b50, 4), (const, 0xc6, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ff80c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ff80c | 35 |
| expr_71 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ff80c | 36 |
| expr_73 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ff80c | 37 |
| expr_75 | ExprNode | (ram, 0xcd5d84, 4) (ram, 0xcd5d84, 4), (ram, 0xcd5d84, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ff80c | 38 |
| expr_77 | ExprNode | (ram, 0xcd5e04, 4) (ram, 0xcd5e04, 4), (ram, 0xcd5e04, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5ff810 | 39 |
| expr_79 | ExprNode | None (ram, 0x5ff818, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ff814 | 40 |
| expr_81 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcd6b50, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ff818 | 41 |
| expr_83 | ExprNode | (ram, 0xcd6b50, 4) (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ff818 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ff818 | 43 |
| expr_87 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ff818 | 44 |
| expr_89 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ff818 | 45 |
| expr_91 | ExprNode | (ram, 0xcd5d84, 4) (ram, 0xcd5d84, 4), (ram, 0xcd5d84, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ff818 | 46 |
| expr_93 | ExprNode | (ram, 0xcd5e04, 4) (ram, 0xcd5e04, 4), (ram, 0xcd5e04, 4) | — | — |
| stmt_94 | StmtNode | return | 0x5ff828 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ff828 | 48 |
| expr_97 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ff828 | 49 |
| expr_99 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ff828 | 50 |
| expr_101 | ExprNode | (ram, 0xcd5d84, 4) (ram, 0xcd5d84, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ff828 | 51 |
| expr_103 | ExprNode | (ram, 0xcd5e04, 4) (ram, 0xcd5e04, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ff828 | 52 |
| expr_105 | ExprNode | (ram, 0xcd6b50, 4) (ram, 0xcd6b50, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ff828 | 53 |
| expr_107 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ff828 | 54 |
| expr_109 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ff828 | 55 |
| expr_111 | ExprNode | (ram, 0xcd5d84, 4) (ram, 0xcd5d84, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ff828 | 56 |
| expr_113 | ExprNode | (ram, 0xcd5e04, 4) (ram, 0xcd5e04, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ff828 | 57 |
| expr_115 | ExprNode | (ram, 0xcd6b50, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | return | 0x5ff828 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ff828 | 59 |
| expr_119 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ff828 | 60 |
| expr_121 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ff828 | 61 |
| expr_123 | ExprNode | (ram, 0xcd5d84, 4) (ram, 0xcd5d84, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ff828 | 62 |
| expr_125 | ExprNode | (ram, 0xcd5e04, 4) (ram, 0xcd5e04, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ff828 | 63 |
| expr_127 | ExprNode | (ram, 0xcd6b50, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | return | 0x5ff828 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ff828 | 65 |
| expr_131 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ff828 | 66 |
| expr_133 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ff828 | 67 |
| expr_135 | ExprNode | (ram, 0xcd5d84, 4) (ram, 0xcd5d84, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ff828 | 68 |
| expr_137 | ExprNode | (ram, 0xcd5e04, 4) (ram, 0xcd5e04, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ff828 | 69 |
| expr_139 | ExprNode | (ram, 0xcd6b50, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | return | 0x5ff828 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ff774 | (unique, 0x2b9700, 8) = int_zext((ram, 0xcd6b50, 4)) | (unique, 0x2b9700, 8) | (ram, 0xcd6b50, 4) | inferred |
| 1 | 0x5ff774 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 2 | 0x5ff77c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (ram, 0xcd5e04, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (ram, 0xcd5e04, 4) | inferred |
| 3 | 0x5ff780 | if ((register, 0x100, 1)) goto (ram, 0x5ff814, 1) |  | (ram, 0x5ff814, 1), (register, 0x100, 1) | inferred |
| 4 | 0x5ff79c | (unique, 0x2b00, 1) = float_less((const, 0x43c80000, 4), (ram, 0xcd58bc, 4)) | (unique, 0x2b00, 1) | (const, 0x43c80000, 4), (ram, 0xcd58bc, 4) | inferred |
| 5 | 0x5ff79c | if ((unique, 0x2b00, 1)) goto (ram, 0x5ff80c, 1) |  | (ram, 0x5ff80c, 1), (unique, 0x2b00, 1) | inferred |
| 6 | 0x5ff7a8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xcd5d84, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xcd5d84, 4) | inferred |
| 7 | 0x5ff7a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5ff7d0, 1) |  | (ram, 0x5ff7d0, 1), (unique, 0x2b00, 1) | inferred |
| 8 | 0x5ff7b4 | (register, 0x5000, 4) = float_add((ram, 0xcd58bc, 4), (ram, 0xcd5d84, 4)) | (register, 0x5000, 4) | (ram, 0xcd58bc, 4), (ram, 0xcd5d84, 4) | inferred |
| 9 | 0x5ff7bc | (unique, 0x10000037, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x10000037, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 10 | 0x5ff7bc | (register, 0x5000, 4) = cast((unique, 0x10000037, 4)) | (register, 0x5000, 4) | (unique, 0x10000037, 4) | inferred |
| 11 | 0x5ff7c4 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 12 | 0x5ff7c4 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x80, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x80, 4) | inferred |
| 13 | 0x5ff7c4 | (ram, 0xcd58bc, 4) = indirect((register, 0x5000, 4), (const, 0x80, 4)) | (ram, 0xcd58bc, 4) | (register, 0x5000, 4), (const, 0x80, 4) | inferred |
| 14 | 0x5ff7c4 | (ram, 0xcd5d84, 4) = indirect((ram, 0xcd5d84, 4), (const, 0x80, 4)) | (ram, 0xcd5d84, 4) | (ram, 0xcd5d84, 4), (const, 0x80, 4) | inferred |
| 15 | 0x5ff7c4 | (ram, 0xcd5e04, 4) = indirect((ram, 0xcd5e04, 4), (const, 0x80, 4)) | (ram, 0xcd5e04, 4) | (ram, 0xcd5e04, 4), (const, 0x80, 4) | inferred |
| 16 | 0x5ff7c4 | (ram, 0xcd6b50, 4) = indirect((ram, 0xcd6b50, 4), (const, 0x80, 4)) | (ram, 0xcd6b50, 4) | (ram, 0xcd6b50, 4), (const, 0x80, 4) | inferred |
| 17 | 0x5ff7d0 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 18 | 0x5ff7d0 | (ram, 0xcd58bc, 4) = phi((ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | inferred |
| 19 | 0x5ff7d0 | (ram, 0xcd5d84, 4) = phi((ram, 0xcd5d84, 4), (ram, 0xcd5d84, 4)) | (ram, 0xcd5d84, 4) | (ram, 0xcd5d84, 4), (ram, 0xcd5d84, 4) | inferred |
| 20 | 0x5ff7d0 | (ram, 0xcd5e04, 4) = phi((ram, 0xcd5e04, 4), (ram, 0xcd5e04, 4)) | (ram, 0xcd5e04, 4) | (ram, 0xcd5e04, 4), (ram, 0xcd5e04, 4) | inferred |
| 21 | 0x5ff7d0 | (ram, 0xcd6b50, 4) = phi((ram, 0xcd6b50, 4), (ram, 0xcd6b50, 4)) | (ram, 0xcd6b50, 4) | (ram, 0xcd6b50, 4), (ram, 0xcd6b50, 4) | inferred |
| 22 | 0x5ff7dc | (unique, 0x2b00, 1) = float_lessequal((ram, 0xcd5d84, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (ram, 0xcd5d84, 4), (const, 0x3f800000, 4) | inferred |
| 23 | 0x5ff7dc | if ((unique, 0x2b00, 1)) goto (ram, 0x5ff818, 1) |  | (ram, 0x5ff818, 1), (unique, 0x2b00, 1) | inferred |
| 24 | 0x5ff7ec | (unique, 0x31500, 1) = int_equal((ram, 0x986990, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x986990, 1), (const, 0x0, 1) | inferred |
| 25 | 0x5ff7ec | if ((unique, 0x31500, 1)) goto (ram, 0x5ff818, 1) |  | (ram, 0x5ff818, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x5ff7f8 | (register, 0x100, 1) = float_lessequal((const, 0x447a0000, 4), (ram, 0xcd58bc, 4)) | (register, 0x100, 1) | (const, 0x447a0000, 4), (ram, 0xcd58bc, 4) | inferred |
| 27 | 0x5ff7fc | if ((register, 0x100, 1)) goto (ram, 0x5ff818, 1) |  | (ram, 0x5ff818, 1), (register, 0x100, 1) | inferred |
| 28 | 0x5ff808 | (ram, 0x330ab0, 8)((const, 0x0, 1), (const, 0x18, 2), (ram, 0xcd5d84, 4), (const, 0x447a0000, 4)) |  | (ram, 0x330ab0, 8), (const, 0x0, 1), (const, 0x18, 2), (ram, 0xcd5d... | inferred |
| 29 | 0x5ff808 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0xc6, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0xc6, 4) | inferred |
| 30 | 0x5ff808 | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0xc6, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0xc6, 4) | inferred |
| 31 | 0x5ff808 | (ram, 0xcd5d84, 4) = indirect((ram, 0xcd5d84, 4), (const, 0xc6, 4)) | (ram, 0xcd5d84, 4) | (ram, 0xcd5d84, 4), (const, 0xc6, 4) | inferred |
| 32 | 0x5ff808 | (ram, 0xcd5e04, 4) = indirect((ram, 0xcd5e04, 4), (const, 0xc6, 4)) | (ram, 0xcd5e04, 4) | (ram, 0xcd5e04, 4), (const, 0xc6, 4) | inferred |
| 33 | 0x5ff808 | (ram, 0xcd6b50, 4) = indirect((ram, 0xcd6b50, 4), (const, 0xc6, 4)) | (ram, 0xcd6b50, 4) | (ram, 0xcd6b50, 4), (const, 0xc6, 4) | inferred |
| 34 | 0x5ff80c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x5ff80c | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 36 | 0x5ff80c | (ram, 0xcd58bc, 4) = phi((ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | inferred |
| 37 | 0x5ff80c | (ram, 0xcd5d84, 4) = phi((ram, 0xcd5d84, 4), (ram, 0xcd5d84, 4)) | (ram, 0xcd5d84, 4) | (ram, 0xcd5d84, 4), (ram, 0xcd5d84, 4) | inferred |
| 38 | 0x5ff80c | (ram, 0xcd5e04, 4) = phi((ram, 0xcd5e04, 4), (ram, 0xcd5e04, 4)) | (ram, 0xcd5e04, 4) | (ram, 0xcd5e04, 4), (ram, 0xcd5e04, 4) | inferred |
| 39 | 0x5ff810 | branch((ram, 0x5ff818, 1)) |  | (ram, 0x5ff818, 1) | inferred |
| 40 | 0x5ff814 | (unique, 0x22f00, 4) = (ram, 0xcd6b50, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xcd6b50, 4), (const, 0x1, 4) | exact |
| 41 | 0x5ff818 | (ram, 0xcd6b50, 4) = copy((register, 0x4040, 4)) | (ram, 0xcd6b50, 4) | (register, 0x4040, 4) | inferred |
| 42 | 0x5ff818 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 43 | 0x5ff818 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 44 | 0x5ff818 | (ram, 0xcd58bc, 4) = phi((ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | inferred |
| 45 | 0x5ff818 | (ram, 0xcd5d84, 4) = phi((ram, 0xcd5d84, 4), (ram, 0xcd5d84, 4)) | (ram, 0xcd5d84, 4) | (ram, 0xcd5d84, 4), (ram, 0xcd5d84, 4) | inferred |
| 46 | 0x5ff818 | (ram, 0xcd5e04, 4) = phi((ram, 0xcd5e04, 4), (ram, 0xcd5e04, 4)) | (ram, 0xcd5e04, 4) | (ram, 0xcd5e04, 4), (ram, 0xcd5e04, 4) | inferred |
| 47 | 0x5ff828 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x5ff828 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 49 | 0x5ff828 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 50 | 0x5ff828 | (ram, 0xcd5d84, 4) = copy((ram, 0xcd5d84, 4)) | (ram, 0xcd5d84, 4) | (ram, 0xcd5d84, 4) | inferred |
| 51 | 0x5ff828 | (ram, 0xcd5e04, 4) = copy((ram, 0xcd5e04, 4)) | (ram, 0xcd5e04, 4) | (ram, 0xcd5e04, 4) | inferred |
| 52 | 0x5ff828 | (ram, 0xcd6b50, 4) = copy((ram, 0xcd6b50, 4)) | (ram, 0xcd6b50, 4) | (ram, 0xcd6b50, 4) | inferred |
| 53 | 0x5ff828 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 54 | 0x5ff828 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 55 | 0x5ff828 | (ram, 0xcd5d84, 4) = copy((ram, 0xcd5d84, 4)) | (ram, 0xcd5d84, 4) | (ram, 0xcd5d84, 4) | inferred |
| 56 | 0x5ff828 | (ram, 0xcd5e04, 4) = copy((ram, 0xcd5e04, 4)) | (ram, 0xcd5e04, 4) | (ram, 0xcd5e04, 4) | inferred |
| 57 | 0x5ff828 | (ram, 0xcd6b50, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b50, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x5ff828 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x5ff828 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 60 | 0x5ff828 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 61 | 0x5ff828 | (ram, 0xcd5d84, 4) = copy((ram, 0xcd5d84, 4)) | (ram, 0xcd5d84, 4) | (ram, 0xcd5d84, 4) | inferred |
| 62 | 0x5ff828 | (ram, 0xcd5e04, 4) = copy((ram, 0xcd5e04, 4)) | (ram, 0xcd5e04, 4) | (ram, 0xcd5e04, 4) | inferred |
| 63 | 0x5ff828 | (ram, 0xcd6b50, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b50, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x5ff828 | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x5ff828 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 66 | 0x5ff828 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 67 | 0x5ff828 | (ram, 0xcd5d84, 4) = copy((ram, 0xcd5d84, 4)) | (ram, 0xcd5d84, 4) | (ram, 0xcd5d84, 4) | inferred |
| 68 | 0x5ff828 | (ram, 0xcd5e04, 4) = copy((ram, 0xcd5e04, 4)) | (ram, 0xcd5e04, 4) | (ram, 0xcd5e04, 4) | inferred |
| 69 | 0x5ff828 | (ram, 0xcd6b50, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b50, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x5ff828 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5ff750\n0x5ff780"]
    BB1["Block 1\n0x5ff814\n0x5ff814"]
    BB2["Block 2\n0x5ff784\n0x5ff79c"]
    BB3["Block 3\n0x5ff7a0\n0x5ff7a8"]
    BB4["Block 4\n0x5ff7ac\n0x5ff7cc"]
    BB5["Block 5\n0x5ff7d0\n0x5ff7dc"]
    BB6["Block 6\n0x5ff818\n0x5ff828"]
    BB7["Block 7\n0x5ff7e0\n0x5ff7ec"]
    BB8["Block 8\n0x5ff818\n0x5ff828"]
    BB9["Block 9\n0x5ff7f0\n0x5ff7fc"]
    BB10["Block 10\n0x5ff818\n0x5ff828"]
    BB11["Block 11\n0x5ff800\n0x5ff808"]
    BB12["Block 12\n0x5ff80c\n0x5ff810"]
    BB13["Block 13\n0x5ff818\n0x5ff828"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB13
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff750 | 0x5ff780 | 0 | 2 |
| 1 | 0x5ff814 | 0x5ff814 | 1 | 1 |
| 2 | 0x5ff784 | 0x5ff79c | 1 | 2 |
| 3 | 0x5ff7a0 | 0x5ff7a8 | 1 | 2 |
| 4 | 0x5ff7ac | 0x5ff7cc | 1 | 1 |
| 5 | 0x5ff7d0 | 0x5ff7dc | 2 | 2 |
| 6 | 0x5ff818 | 0x5ff828 | 1 | 0 |
| 7 | 0x5ff7e0 | 0x5ff7ec | 1 | 2 |
| 8 | 0x5ff818 | 0x5ff828 | 1 | 0 |
| 9 | 0x5ff7f0 | 0x5ff7fc | 1 | 2 |
| 10 | 0x5ff818 | 0x5ff828 | 1 | 0 |
| 11 | 0x5ff800 | 0x5ff808 | 1 | 1 |
| 12 | 0x5ff80c | 0x5ff810 | 2 | 1 |
| 13 | 0x5ff818 | 0x5ff828 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5ff750\n0x5ff783"]
    BB1["Block 1\n0x5ff784\n0x5ff79f"]
    BB2["Block 2\n0x5ff7a0\n0x5ff7ab"]
    BB3["Block 3\n0x5ff7ac\n0x5ff7cf"]
    BB4["Block 4\n0x5ff7d0\n0x5ff7df"]
    BB5["Block 5\n0x5ff7e0\n0x5ff7ef"]
    BB6["Block 6\n0x5ff7f0\n0x5ff7ff"]
    BB7["Block 7\n0x5ff800\n0x5ff80b"]
    BB8["Block 8\n0x5ff80c\n0x5ff813"]
    BB9["Block 9\n0x5ff814\n0x5ff817"]
    BB10["Block 10\n0x5ff818\n0x5ff82b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ff750 | 0x5ff783 | 13 |
| 1 | 0x5ff784 | 0x5ff79f | 7 |
| 2 | 0x5ff7a0 | 0x5ff7ab | 3 |
| 3 | 0x5ff7ac | 0x5ff7cf | 9 |
| 4 | 0x5ff7d0 | 0x5ff7df | 4 |
| 5 | 0x5ff7e0 | 0x5ff7ef | 4 |
| 6 | 0x5ff7f0 | 0x5ff7ff | 4 |
| 7 | 0x5ff800 | 0x5ff80b | 3 |
| 8 | 0x5ff80c | 0x5ff813 | 2 |
| 9 | 0x5ff814 | 0x5ff817 | 1 |
| 10 | 0x5ff818 | 0x5ff82b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 7 |
| 7 | 9 |
| 9 | 11 |
| 2 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x330ab0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStatsOnRespawn["UpdateStatsOnRespawn"]
    UpdateStatsOnRespawn_caller["UpdateStatsOnRespawn"]
    UpdateStatsOnRespawn_caller --> UpdateStatsOnRespawn
    None_callee[""]
    UpdateStatsOnRespawn -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    UpdateStatsOnRespawn -->|"call"| CheckForStatsMessage_callee
    SetHelpMessageStatUpdate_callee["SetHelpMessageStatUpdate"]
    UpdateStatsOnRespawn -->|"call"| SetHelpMessageStatUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateStatsOnRespawn` | `CStats` | `0x32b760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5ff7bc` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5ff7c4` | No | No |  |
| `SetHelpMessageStatUpdate` | `CHud` | `0x330ab0` | `0x5ff808` | No | Yes | SetHelpMessageStatUpdate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946c60` | — | — | DATA | No | Yes |
| `0x32b76c` | CStats::UpdateStatsOnRespawn | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879758` | — | — | INDIRECTION | No | Yes |
| `0x8d3ff0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CStats::UpdateStatsOnRespawn | CStats | WRITE | Yes | Yes |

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

