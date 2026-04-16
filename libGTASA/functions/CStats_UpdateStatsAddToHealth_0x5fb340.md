# Function: `UpdateStatsAddToHealth`

> **Qualified Name:** `CStats::UpdateStatsAddToHealth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb340` |
| **Signature** | `void UpdateStatsAddToHealth(uint32 nAdd)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x5fb340` .. `0x5fb403` |

## Function Metadata

**Comment:**

Stats.cpp:2852
DWARF DIE: a98047
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fb340
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateStatsAddToHealth(uint32 nAdd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
 * CALLEE: SetHelpMessageStatUpdate @ 0x330ab0 | CHud
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* Stats.cpp:2852
   DWARF DIE: a98047
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::UpdateStatsAddToHealth(uint32 nAdd)

{
  m_AddToHealthCounter = m_AddToHealthCounter + nAdd;
  if (StatReactionValue[0x3a] < (float)m_AddToHealthCounter) {
                    /* Begin: inline void IncrementStat(UInt16 index, float amount) */
    if (0.0 < StatReactionValue[0xb]) {
                    /* Begin: inline float Min(float v1, float v2) */
      StatTypesFloat[0x18] =
           (float)NEON_fminnm(StatReactionValue[0xb] + StatTypesFloat[0x18],0x447a0000);
      CheckForStatsMessage(false);
    }
                    /* Begin: inline void DisplayScriptStatUpdateMessage(bool8 IncOrDec, UInt32
                       StatIndex, float fValue) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
    if (((1.0 < StatReactionValue[0xb]) && (bShowUpdateStats != '\0')) &&
       (StatTypesFloat[0x18] < 1000.0)) {
      CHud::SetHelpMessageStatUpdate('\x01',0x18,StatReactionValue[0xb],1000.0);
    }
    m_AddToHealthCounter = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fb360` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcd6b58, 4), (register, 0x4000, 4)` | Integer addition |
| 1 | `0x5fb368` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5fb368` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 3 | `0x5fb370` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xcd5e08, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 4 | `0x5fb374` | **CBRANCH** | `` | `(ram, 0x5fb3f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5fb380` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xcd5d4c, 4)` | Floating-point less-than |
| 6 | `0x5fb380` | **CBRANCH** | `` | `(ram, 0x5fb3b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5fb39c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd5d4c, 4), (ram, 0xcd58bc, 4)` | Floating-point addition |
| 8 | `0x5fb3a0` | **CALLOTHER** | `(unique, 0x10000031, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 9 | `0x5fb3a0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| 10 | `0x5fb3a8` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 11 | `0x5fb3a8` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5fb3a8` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(register, 0x5000, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5fb3a8` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5fb3a8` | **INDIRECT** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5fb3a8` | **INDIRECT** | `(ram, 0xcd6b58, 4)` | `(unique, 0x23d00, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5fb3b0` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5fb3b0` | **MULTIEQUAL** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5fb3b0` | **MULTIEQUAL** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5fb3b0` | **MULTIEQUAL** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5fb3b0` | **MULTIEQUAL** | `(ram, 0xcd6b58, 4)` | `(unique, 0x23d00, 4), (ram, 0xcd6b58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5fb3b8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (ram, 0xcd5d4c, 4)` | Floating-point less-than |
| 22 | `0x5fb3b8` | **CBRANCH** | `` | `(ram, 0x5fb3f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5fb3c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x986990, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x5fb3c8` | **CBRANCH** | `` | `(ram, 0x5fb3f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5fb3e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xcd58bc, 4), (const, 0x447a0000, 4)` | Floating-point less-than |
| 26 | `0x5fb3e4` | **CBRANCH** | `` | `(ram, 0x5fb3f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5fb3f0` | **CALL** | `` | `(ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0x18, 2), (ram, 0xcd5d4c...` | Direct function call |
| 28 | `0x5fb3f0` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5fb3f0` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5fb3f0` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5fb3f0` | **INDIRECT** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5fb3f0` | **INDIRECT** | `(ram, 0xcd6b58, 4)` | `(ram, 0xcd6b58, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5fb3f4` | **COPY** | `(ram, 0xcd6b58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x5fb3f4` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5fb3f4` | **MULTIEQUAL** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5fb3f4` | **MULTIEQUAL** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5fb3f4` | **MULTIEQUAL** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5fb3f8` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5fb3f8` | **MULTIEQUAL** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5fb3f8` | **MULTIEQUAL** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5fb3f8` | **MULTIEQUAL** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5fb3f8` | **MULTIEQUAL** | `(ram, 0xcd6b58, 4)` | `(unique, 0x23d00, 4), (ram, 0xcd6b58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5fb400` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x5fb400` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 45 | `0x5fb400` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 46 | `0x5fb400` | **COPY** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4)` | Direct copy/assignment of a value |
| 47 | `0x5fb400` | **COPY** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4)` | Direct copy/assignment of a value |
| 48 | `0x5fb400` | **COPY** | `(ram, 0xcd6b58, 4)` | `(ram, 0xcd6b58, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nAdd | (register, 0x4000, 4) | ? | — | 31 | 31 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nAdd | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fb340 | — |
| block_1 | BlockNode | B1 | 0x5fb378 | — |
| block_2 | BlockNode | B2 | 0x5fb384 | — |
| block_3 | BlockNode | B3 | 0x5fb3b0 | — |
| block_4 | BlockNode | B4 | 0x5fb3bc | — |
| block_5 | BlockNode | B5 | 0x5fb3cc | — |
| block_6 | BlockNode | B6 | 0x5fb3e8 | — |
| block_7 | BlockNode | B7 | 0x5fb3f4 | — |
| block_8 | BlockNode | B8 | 0x5fb3f8 | — |
| stmt_0 | StmtNode | assignment | 0x5fb360 | 0 |
| expr_1 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcd6b58, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fb368 | 1 |
| expr_3 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fb368 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fb370 | 3 |
| expr_7 | ExprNode | (register, 0x100, 1) (ram, 0xcd5e08, 4), (register, 0x5020, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5fb374 | 4 |
| expr_9 | ExprNode | None (ram, 0x5fb3f8, 1), (register, 0x100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fb380 | 5 |
| expr_11 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xcd5d4c, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5fb380 | 6 |
| expr_13 | ExprNode | None (ram, 0x5fb3b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fb39c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (ram, 0xcd5d4c, 4), (ram, 0xcd58bc, 4) | — | — |
| stmt_16 | StmtNode | call | 0x5fb3a0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44... | — | — |
| stmt_18 | StmtNode | assignment | 0x5fb3a0 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x10000031, 4) | — | — |
| stmt_20 | StmtNode | call | 0x5fb3a8 | 10 |
| expr_21 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fb3a8 | 11 |
| expr_23 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x70, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fb3a8 | 12 |
| expr_25 | ExprNode | (ram, 0xcd58bc, 4) (register, 0x5000, 4), (const, 0x70, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fb3a8 | 13 |
| expr_27 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (const, 0x70, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fb3a8 | 14 |
| expr_29 | ExprNode | (ram, 0xcd5e08, 4) (ram, 0xcd5e08, 4), (const, 0x70, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fb3a8 | 15 |
| expr_31 | ExprNode | (ram, 0xcd6b58, 4) (unique, 0x23d00, 4), (const, 0x70, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fb3b0 | 16 |
| expr_33 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fb3b0 | 17 |
| expr_35 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fb3b0 | 18 |
| expr_37 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fb3b0 | 19 |
| expr_39 | ExprNode | (ram, 0xcd5e08, 4) (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fb3b0 | 20 |
| expr_41 | ExprNode | (ram, 0xcd6b58, 4) (unique, 0x23d00, 4), (ram, 0xcd6b58, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fb3b8 | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (ram, 0xcd5d4c, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5fb3b8 | 22 |
| expr_45 | ExprNode | None (ram, 0x5fb3f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fb3c8 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (ram, 0x986990, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x5fb3c8 | 24 |
| expr_49 | ExprNode | None (ram, 0x5fb3f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fb3e0 | 25 |
| expr_51 | ExprNode | (register, 0x100, 1) (ram, 0xcd58bc, 4), (const, 0x447a0000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5fb3e4 | 26 |
| expr_53 | ExprNode | None (ram, 0x5fb3f4, 1), (register, 0x100, 1) | — | — |
| stmt_54 | StmtNode | call | 0x5fb3f0 | 27 |
| expr_55 | ExprNode | None (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0x18, 2), (ram, 0xcd5d4c, 4... | — | — |
| stmt_56 | StmtNode | assignment | 0x5fb3f0 | 28 |
| expr_57 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0xb6, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fb3f0 | 29 |
| expr_59 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0xb6, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5fb3f0 | 30 |
| expr_61 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (const, 0xb6, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fb3f0 | 31 |
| expr_63 | ExprNode | (ram, 0xcd5e08, 4) (ram, 0xcd5e08, 4), (const, 0xb6, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fb3f0 | 32 |
| expr_65 | ExprNode | (ram, 0xcd6b58, 4) (ram, 0xcd6b58, 4), (const, 0xb6, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fb3f4 | 33 |
| expr_67 | ExprNode | (ram, 0xcd6b58, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5fb3f4 | 34 |
| expr_69 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)... | — | — |
| stmt_70 | StmtNode | assignment | 0x5fb3f4 | 35 |
| expr_71 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)... | — | — |
| stmt_72 | StmtNode | assignment | 0x5fb3f4 | 36 |
| expr_73 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)... | — | — |
| stmt_74 | StmtNode | assignment | 0x5fb3f4 | 37 |
| expr_75 | ExprNode | (ram, 0xcd5e08, 4) (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4)... | — | — |
| stmt_76 | StmtNode | assignment | 0x5fb3f8 | 38 |
| expr_77 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5fb3f8 | 39 |
| expr_79 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5fb3f8 | 40 |
| expr_81 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5fb3f8 | 41 |
| expr_83 | ExprNode | (ram, 0xcd5e08, 4) (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5fb3f8 | 42 |
| expr_85 | ExprNode | (ram, 0xcd6b58, 4) (unique, 0x23d00, 4), (ram, 0xcd6b58, 4) | — | — |
| stmt_86 | StmtNode | return | 0x5fb400 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5fb400 | 44 |
| expr_89 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fb400 | 45 |
| expr_91 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5fb400 | 46 |
| expr_93 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5fb400 | 47 |
| expr_95 | ExprNode | (ram, 0xcd5e08, 4) (ram, 0xcd5e08, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5fb400 | 48 |
| expr_97 | ExprNode | (ram, 0xcd6b58, 4) (ram, 0xcd6b58, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fb360 | (unique, 0x23d00, 4) = (ram, 0xcd6b58, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (ram, 0xcd6b58, 4), (register, 0x4000, 4) | exact |
| 1 | 0x5fb368 | (unique, 0x2b9700, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x23d00, 4) | inferred |
| 2 | 0x5fb368 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 3 | 0x5fb370 | (register, 0x100, 1) = float_less((ram, 0xcd5e08, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (ram, 0xcd5e08, 4), (register, 0x5020, 4) | inferred |
| 4 | 0x5fb374 | if ((register, 0x100, 1)) goto (ram, 0x5fb3f8, 1) |  | (ram, 0x5fb3f8, 1), (register, 0x100, 1) | inferred |
| 5 | 0x5fb380 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xcd5d4c, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xcd5d4c, 4) | inferred |
| 6 | 0x5fb380 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fb3b0, 1) |  | (ram, 0x5fb3b0, 1), (unique, 0x2b00, 1) | inferred |
| 7 | 0x5fb39c | (register, 0x5000, 4) = float_add((ram, 0xcd5d4c, 4), (ram, 0xcd58bc, 4)) | (register, 0x5000, 4) | (ram, 0xcd5d4c, 4), (ram, 0xcd58bc, 4) | inferred |
| 8 | 0x5fb3a0 | (unique, 0x10000031, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x10000031, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 9 | 0x5fb3a0 | (register, 0x5000, 4) = cast((unique, 0x10000031, 4)) | (register, 0x5000, 4) | (unique, 0x10000031, 4) | inferred |
| 10 | 0x5fb3a8 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 11 | 0x5fb3a8 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x70, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x70, 4) | inferred |
| 12 | 0x5fb3a8 | (ram, 0xcd58bc, 4) = indirect((register, 0x5000, 4), (const, 0x70, 4)) | (ram, 0xcd58bc, 4) | (register, 0x5000, 4), (const, 0x70, 4) | inferred |
| 13 | 0x5fb3a8 | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0x70, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0x70, 4) | inferred |
| 14 | 0x5fb3a8 | (ram, 0xcd5e08, 4) = indirect((ram, 0xcd5e08, 4), (const, 0x70, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (const, 0x70, 4) | inferred |
| 15 | 0x5fb3a8 | (ram, 0xcd6b58, 4) = indirect((unique, 0x23d00, 4), (const, 0x70, 4)) | (ram, 0xcd6b58, 4) | (unique, 0x23d00, 4), (const, 0x70, 4) | inferred |
| 16 | 0x5fb3b0 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 17 | 0x5fb3b0 | (ram, 0xcd58bc, 4) = phi((ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | inferred |
| 18 | 0x5fb3b0 | (ram, 0xcd5d4c, 4) = phi((ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4) | inferred |
| 19 | 0x5fb3b0 | (ram, 0xcd5e08, 4) = phi((ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4) | inferred |
| 20 | 0x5fb3b0 | (ram, 0xcd6b58, 4) = phi((unique, 0x23d00, 4), (ram, 0xcd6b58, 4)) | (ram, 0xcd6b58, 4) | (unique, 0x23d00, 4), (ram, 0xcd6b58, 4) | inferred |
| 21 | 0x5fb3b8 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (ram, 0xcd5d4c, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (ram, 0xcd5d4c, 4) | inferred |
| 22 | 0x5fb3b8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fb3f4, 1) |  | (ram, 0x5fb3f4, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x5fb3c8 | (unique, 0x31500, 1) = int_notequal((ram, 0x986990, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x986990, 1), (const, 0x0, 1) | inferred |
| 24 | 0x5fb3c8 | if ((unique, 0x31500, 1)) goto (ram, 0x5fb3f4, 1) |  | (ram, 0x5fb3f4, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x5fb3e0 | (register, 0x100, 1) = float_less((ram, 0xcd58bc, 4), (const, 0x447a0000, 4)) | (register, 0x100, 1) | (ram, 0xcd58bc, 4), (const, 0x447a0000, 4) | inferred |
| 26 | 0x5fb3e4 | if ((register, 0x100, 1)) goto (ram, 0x5fb3f4, 1) |  | (ram, 0x5fb3f4, 1), (register, 0x100, 1) | inferred |
| 27 | 0x5fb3f0 | (ram, 0x330ab0, 8)((const, 0x1, 1), (const, 0x18, 2), (ram, 0xcd5d4c, 4), (const, 0x447a0000, 4)) |  | (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0x18, 2), (ram, 0xcd5d... | inferred |
| 28 | 0x5fb3f0 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0xb6, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0xb6, 4) | inferred |
| 29 | 0x5fb3f0 | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0xb6, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0xb6, 4) | inferred |
| 30 | 0x5fb3f0 | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0xb6, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0xb6, 4) | inferred |
| 31 | 0x5fb3f0 | (ram, 0xcd5e08, 4) = indirect((ram, 0xcd5e08, 4), (const, 0xb6, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (const, 0xb6, 4) | inferred |
| 32 | 0x5fb3f0 | (ram, 0xcd6b58, 4) = indirect((ram, 0xcd6b58, 4), (const, 0xb6, 4)) | (ram, 0xcd6b58, 4) | (ram, 0xcd6b58, 4), (const, 0xb6, 4) | inferred |
| 33 | 0x5fb3f4 | (ram, 0xcd6b58, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b58, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x5fb3f4 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 35 | 0x5fb3f4 | (ram, 0xcd58bc, 4) = phi((ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0... | inferred |
| 36 | 0x5fb3f4 | (ram, 0xcd5d4c, 4) = phi((ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0... | inferred |
| 37 | 0x5fb3f4 | (ram, 0xcd5e08, 4) = phi((ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0... | inferred |
| 38 | 0x5fb3f8 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 39 | 0x5fb3f8 | (ram, 0xcd58bc, 4) = phi((ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | inferred |
| 40 | 0x5fb3f8 | (ram, 0xcd5d4c, 4) = phi((ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4) | inferred |
| 41 | 0x5fb3f8 | (ram, 0xcd5e08, 4) = phi((ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4) | inferred |
| 42 | 0x5fb3f8 | (ram, 0xcd6b58, 4) = phi((unique, 0x23d00, 4), (ram, 0xcd6b58, 4)) | (ram, 0xcd6b58, 4) | (unique, 0x23d00, 4), (ram, 0xcd6b58, 4) | inferred |
| 43 | 0x5fb400 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x5fb400 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 45 | 0x5fb400 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 46 | 0x5fb400 | (ram, 0xcd5d4c, 4) = copy((ram, 0xcd5d4c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4) | inferred |
| 47 | 0x5fb400 | (ram, 0xcd5e08, 4) = copy((ram, 0xcd5e08, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4) | inferred |
| 48 | 0x5fb400 | (ram, 0xcd6b58, 4) = copy((ram, 0xcd6b58, 4)) | (ram, 0xcd6b58, 4) | (ram, 0xcd6b58, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb340\n0x5fb374"]
    BB1["Block 1\n0x5fb378\n0x5fb380"]
    BB2["Block 2\n0x5fb384\n0x5fb3ac"]
    BB3["Block 3\n0x5fb3b0\n0x5fb3b8"]
    BB4["Block 4\n0x5fb3bc\n0x5fb3c8"]
    BB5["Block 5\n0x5fb3cc\n0x5fb3e4"]
    BB6["Block 6\n0x5fb3e8\n0x5fb3f0"]
    BB7["Block 7\n0x5fb3f4\n0x5fb3f4"]
    BB8["Block 8\n0x5fb3f8\n0x5fb400"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb340 | 0x5fb374 | 0 | 2 |
| 1 | 0x5fb378 | 0x5fb380 | 1 | 2 |
| 2 | 0x5fb384 | 0x5fb3ac | 1 | 1 |
| 3 | 0x5fb3b0 | 0x5fb3b8 | 2 | 2 |
| 4 | 0x5fb3bc | 0x5fb3c8 | 1 | 2 |
| 5 | 0x5fb3cc | 0x5fb3e4 | 1 | 2 |
| 6 | 0x5fb3e8 | 0x5fb3f0 | 1 | 1 |
| 7 | 0x5fb3f4 | 0x5fb3f4 | 4 | 1 |
| 8 | 0x5fb3f8 | 0x5fb400 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb340\n0x5fb377"]
    BB1["Block 1\n0x5fb378\n0x5fb383"]
    BB2["Block 2\n0x5fb384\n0x5fb3af"]
    BB3["Block 3\n0x5fb3b0\n0x5fb3bb"]
    BB4["Block 4\n0x5fb3bc\n0x5fb3cb"]
    BB5["Block 5\n0x5fb3cc\n0x5fb3e7"]
    BB6["Block 6\n0x5fb3e8\n0x5fb3f3"]
    BB7["Block 7\n0x5fb3f4\n0x5fb3f7"]
    BB8["Block 8\n0x5fb3f8\n0x5fb403"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fb340 | 0x5fb377 | 14 |
| 1 | 0x5fb378 | 0x5fb383 | 3 |
| 2 | 0x5fb384 | 0x5fb3af | 11 |
| 3 | 0x5fb3b0 | 0x5fb3bb | 3 |
| 4 | 0x5fb3bc | 0x5fb3cb | 4 |
| 5 | 0x5fb3cc | 0x5fb3e7 | 7 |
| 6 | 0x5fb3e8 | 0x5fb3f3 | 3 |
| 7 | 0x5fb3f4 | 0x5fb3f7 | 1 |
| 8 | 0x5fb3f8 | 0x5fb403 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nAdd | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x330ab0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStatsAddToHealth["UpdateStatsAddToHealth"]
    UpdateStatsAddToHealth_caller["UpdateStatsAddToHealth"]
    UpdateStatsAddToHealth_caller --> UpdateStatsAddToHealth
    None_callee[""]
    UpdateStatsAddToHealth -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    UpdateStatsAddToHealth -->|"call"| CheckForStatsMessage_callee
    SetHelpMessageStatUpdate_callee["SetHelpMessageStatUpdate"]
    UpdateStatsAddToHealth -->|"call"| SetHelpMessageStatUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateStatsAddToHealth` | `CStats` | `0x3260a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5fb3a0` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fb3a8` | No | No |  |
| `SetHelpMessageStatUpdate` | `CHud` | `0x330ab0` | `0x5fb3f0` | No | Yes | SetHelpMessageStatUpdate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944100` | — | — | DATA | No | Yes |
| `0x3260ac` | CStats::UpdateStatsAddToHealth | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879638` | — | — | INDIRECTION | No | Yes |
| `0x8d3bc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStats::UpdateStatsAddToHealth | CStats | WRITE | Yes | Yes |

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

