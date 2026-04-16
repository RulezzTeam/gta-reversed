# Function: `UpdateVariables`

> **Qualified Name:** `CTimer::UpdateVariables`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6046b4` |
| **Signature** | `void UpdateVariables(float timeElapsed)` |
| **Return Type** | `void` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x6046b4` .. `0x6047a3` |

## Function Metadata

**Comment:**

Timer.cpp:368
DWARF DIE: aaf8f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6046b4
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: void UpdateVariables(float timeElapsed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 */

/* Timer.cpp:368
   DWARF DIE: aaf8f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTimer::UpdateVariables(float timeElapsed)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float millisecondsElapsed@[???] */
  fVar3 = (float)NEON_ucvtf(timerDef.millisecondRatio);
  fVar3 = timeElapsed / fVar3;
  fVar2 = (float)NEON_ucvtf(m_snTimeInMillisecondsNonClipped);
  m_snTimeInMillisecondsNonClipped = (int)(fVar3 + fVar2);
  ms_fTimeStepNonClipped = fVar3 / 20.0;
  uVar1 = (uint)fVar3;
  if (299 < uVar1) {
    uVar1 = 300;
  }
  m_snTimeInMilliseconds = uVar1 + m_snTimeInMilliseconds;
  if ((ms_fTimeStepNonClipped < 0.01) &&
     ((!m_CodePause && !m_UserPause) && !CSpecialFX::bSnapShotActive)) {
    ms_fTimeStepNonClipped = 0.01;
  }
                    /* Begin: inline void SetTimeStep(float timeStep) */
                    /* Begin: inline float Min(float v1, float v2) */
  fVar2 = (float)NEON_fminnm(ms_fTimeStepNonClipped,0x40400000);
  if (fVar2 <= 1e-05) {
    fVar2 = 1e-05;
  }
  ms_fOldTimeStep = ms_fTimeStep;
  ms_fTimeStep = fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6046d0` | **CALLOTHER** | `(unique, 0x10000024, 4)` | `(const, 0x10a, 4), (ram, 0xcdc5a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6046d0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| 2 | `0x6046d4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 3 | `0x6046e0` | **CALLOTHER** | `(unique, 0x10000028, 4)` | `(const, 0x10a, 4), (ram, 0xcdc55c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x6046e0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| 5 | `0x6046e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 6 | `0x6046e8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 7 | `0x6046f0` | **COPY** | `(ram, 0xcdc55c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 8 | `0x6046f8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 9 | `0x6046fc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 10 | `0x604710` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x12b, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 11 | `0x604714` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x604714` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| 13 | `0x604714` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x604718` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (ram, 0xcdc558, 4)` | Integer addition |
| 15 | `0x60471c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 16 | `0x604724` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 17 | `0x604728` | **CBRANCH** | `` | `(ram, 0x604770, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x60475c` | **CBRANCH** | `` | `(ram, 0x604770, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 19 | `0x60475c` | **BOOL_NEGATE** | `(unique, 0x1000000e, 1)` | `(ram, 0xdfe388, 1)` | Boolean NOT (logical negation) |
| 20 | `0x60475c` | **BOOL_NEGATE** | `(unique, 0x1000000f, 1)` | `(ram, 0xcdc595, 1)` | Boolean NOT (logical negation) |
| 21 | `0x60475c` | **BOOL_NEGATE** | `(unique, 0x10000010, 1)` | `(ram, 0xcdc594, 1)` | Boolean NOT (logical negation) |
| 22 | `0x60475c` | **BOOL_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000017, 1), (unique, 0x1000000e, 1)` | Boolean AND |
| 23 | `0x60475c` | **BOOL_AND** | `(unique, 0x10000017, 1)` | `(unique, 0x1000000f, 1), (unique, 0x10000010, 1)` | Boolean AND |
| 24 | `0x60476c` | **COPY** | `(ram, 0xcdc584, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 25 | `0x604770` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x604780` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3727c5ac, 4)` | Direct copy/assignment of a value |
| 27 | `0x604790` | **CALLOTHER** | `(unique, 0x1000002c, 4)` | `(const, 0xa9, 4), (ram, 0xcdc584, 4), (const, 0x40400000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x604790` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| 29 | `0x604794` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3727c5ac, 4)` | Floating-point less-than-or-equal |
| 30 | `0x604794` | **CBRANCH** | `` | `(ram, 0x604798, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x604794` | **COPY** | `(unique, 0x1000001c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 32 | `0x604794` | **COPY** | `(unique, 0x10000020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 33 | `0x604798` | **COPY** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 34 | `0x604798` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000001c, 4), (unique, 0x10000020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x60479c` | **COPY** | `(ram, 0xcdc580, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 36 | `0x6047a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x6047a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 38 | `0x6047a0` | **COPY** | `(ram, 0xcdc55c, 4)` | `(ram, 0xcdc55c, 4)` | Direct copy/assignment of a value |
| 39 | `0x6047a0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 40 | `0x6047a0` | **COPY** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4)` | Direct copy/assignment of a value |
| 41 | `0x6047a0` | **COPY** | `(ram, 0xcdc588, 4)` | `(ram, 0xcdc588, 4)` | Direct copy/assignment of a value |
| 42 | `0x6047a0` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 43 | `0x6047a0` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 44 | `0x6047a0` | **COPY** | `(ram, 0xcdc5a0, 4)` | `(ram, 0xcdc5a0, 4)` | Direct copy/assignment of a value |
| 45 | `0x6047a0` | **COPY** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_AND | Boolean AND |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (unique, 0x1000001c, 4) | ? | — | 299 | 328 | 29 |
| fVar2 | (unique, 0x10000020, 4) | ? | — | 299 | 329 | 30 |
| fVar2 | (register, 0x5000, 4) | ? | — | 29 | 331 | 302 |
| fVar2 | (register, 0x5000, 4) | ? | — | 175 | 299 | 124 |
| fVar2 | (register, 0x5000, 4) | ? | — | 165 | 332 | 167 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 81 | 185 | 104 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 76 | 185 | 109 |
| uVar1 | (register, 0x4048, 4) | ? | — | 49 | 185 | 136 |
| fVar3 | (register, 0x5020, 4) | ? | — | 15 | 49 | 34 |
| fVar3 | (register, 0x5020, 4) | ? | — | 15 | 330 | 315 |
| timeElapsed | (register, 0x5000, 4) | ? | — | 15 | 15 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| timeElapsed | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x604798 | COPY@0x60479c |
| uVar1 | (unique, 0x3b200, 4) | 0x604714 | INT_ADD@0x604718 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 25

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6046b4 | — |
| block_1 | BlockNode | B1 | 0x604714 | — |
| block_2 | BlockNode | B2 | 0x604714 | — |
| block_3 | BlockNode | B3 | 0x60472c | — |
| block_4 | BlockNode | B4 | 0x604760 | — |
| block_5 | BlockNode | B5 | 0x604770 | — |
| block_6 | BlockNode | B6 | 0x604794 | — |
| block_7 | BlockNode | B7 | 0x604798 | — |
| stmt_0 | StmtNode | call | 0x6046d0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 4) (const, 0x10a, 4), (ram, 0xcdc5a0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6046d0 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (unique, 0x10000024, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6046d4 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | call | 0x6046e0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000028, 4) (const, 0x10a, 4), (ram, 0xcdc55c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6046e0 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (unique, 0x10000028, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6046e4 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6046e8 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6046f0 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc55c, 4) (register, 0x4048, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6046f8 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x41a00000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6046fc | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x604710 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (const, 0x12b, 4), (register, 0x4048, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x604714 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x604714 | 12 |
| expr_25 | ExprNode | (unique, 0x3b200, 4) (const, 0x12c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x604714 | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x604718 | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x60471c | 15 |
| expr_31 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x604724 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x23d00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x604728 | 17 |
| expr_35 | ExprNode | None (ram, 0x604770, 1), (register, 0x100, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x60475c | 18 |
| expr_37 | ExprNode | None (ram, 0x604770, 1), (unique, 0x10000016, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x60475c | 19 |
| expr_39 | ExprNode | (unique, 0x1000000e, 1) (ram, 0xdfe388, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x60475c | 20 |
| expr_41 | ExprNode | (unique, 0x1000000f, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x60475c | 21 |
| expr_43 | ExprNode | (unique, 0x10000010, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x60475c | 22 |
| expr_45 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000017, 1), (unique, 0x1000000e, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x60475c | 23 |
| expr_47 | ExprNode | (unique, 0x10000017, 1) (unique, 0x1000000f, 1), (unique, 0x10000010, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x60476c | 24 |
| expr_49 | ExprNode | (ram, 0xcdc584, 4) (const, 0x3c23d70a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x604770 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc584, 4) (register, 0x5000, 4), (register, 0x5000, 4), (ram, 0xcdc5... | — | — |
| stmt_52 | StmtNode | assignment | 0x604780 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x3727c5ac, 4) | — | — |
| stmt_54 | StmtNode | call | 0x604790 | 27 |
| expr_55 | ExprNode | (unique, 0x1000002c, 4) (const, 0xa9, 4), (ram, 0xcdc584, 4), (const, 0x40400... | — | — |
| stmt_56 | StmtNode | assignment | 0x604790 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (unique, 0x1000002c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x604794 | 29 |
| expr_59 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x3727c5ac, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x604794 | 30 |
| expr_61 | ExprNode | None (ram, 0x604798, 1), (unique, 0x177b00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x604794 | 31 |
| expr_63 | ExprNode | (unique, 0x1000001c, 4) (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x604794 | 32 |
| expr_65 | ExprNode | (unique, 0x10000020, 4) (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x604798 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc588, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x604798 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (unique, 0x1000001c, 4), (unique, 0x10000020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x60479c | 35 |
| expr_71 | ExprNode | (ram, 0xcdc580, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | return | 0x6047a0 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6047a0 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6047a0 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc55c, 4) (ram, 0xcdc55c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6047a0 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6047a0 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6047a0 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc588, 4) (ram, 0xcdc588, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6047a0 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6047a0 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6047a0 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc5a0, 4) (ram, 0xcdc5a0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6047a0 | 45 |
| expr_91 | ExprNode | (ram, 0xdfe388, 1) (ram, 0xdfe388, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6046d0 | (unique, 0x10000024, 4) = (const, 0x10a, 4)((ram, 0xcdc5a0, 4)) | (unique, 0x10000024, 4) | (const, 0x10a, 4), (ram, 0xcdc5a0, 4) | inferred |
| 1 | 0x6046d0 | (register, 0x5020, 4) = cast((unique, 0x10000024, 4)) | (register, 0x5020, 4) | (unique, 0x10000024, 4) | inferred |
| 2 | 0x6046d4 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 3 | 0x6046e0 | (unique, 0x10000028, 4) = (const, 0x10a, 4)((ram, 0xcdc55c, 4)) | (unique, 0x10000028, 4) | (const, 0x10a, 4), (ram, 0xcdc55c, 4) | inferred |
| 4 | 0x6046e0 | (register, 0x5000, 4) = cast((unique, 0x10000028, 4)) | (register, 0x5000, 4) | (unique, 0x10000028, 4) | inferred |
| 5 | 0x6046e4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x6046e8 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x6046f0 | (ram, 0xcdc55c, 4) = copy((register, 0x4048, 4)) | (ram, 0xcdc55c, 4) | (register, 0x4048, 4) | inferred |
| 8 | 0x6046f8 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x41a00000, 4) | inferred |
| 9 | 0x6046fc | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x604710 | (register, 0x105, 1) = int_less((const, 0x12b, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (const, 0x12b, 4), (register, 0x4048, 4) | inferred |
| 11 | 0x604714 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 12 | 0x604714 | (unique, 0x3b200, 4) = copy((const, 0x12c, 4)) | (unique, 0x3b200, 4) | (const, 0x12c, 4) | inferred |
| 13 | 0x604714 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 14 | 0x604718 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (ram, 0xcdc558, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (ram, 0xcdc558, 4) | exact |
| 15 | 0x60471c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 16 | 0x604724 | (ram, 0xcdc558, 4) = copy((unique, 0x23d00, 4)) | (ram, 0xcdc558, 4) | (unique, 0x23d00, 4) | inferred |
| 17 | 0x604728 | if ((register, 0x100, 1)) goto (ram, 0x604770, 1) |  | (ram, 0x604770, 1), (register, 0x100, 1) | inferred |
| 18 | 0x60475c | if ((unique, 0x10000016, 1)) goto (ram, 0x604770, 1) |  | (ram, 0x604770, 1), (unique, 0x10000016, 1) | inferred |
| 19 | 0x60475c | (unique, 0x1000000e, 1) = bool_negate((ram, 0xdfe388, 1)) | (unique, 0x1000000e, 1) | (ram, 0xdfe388, 1) | inferred |
| 20 | 0x60475c | (unique, 0x1000000f, 1) = bool_negate((ram, 0xcdc595, 1)) | (unique, 0x1000000f, 1) | (ram, 0xcdc595, 1) | inferred |
| 21 | 0x60475c | (unique, 0x10000010, 1) = bool_negate((ram, 0xcdc594, 1)) | (unique, 0x10000010, 1) | (ram, 0xcdc594, 1) | inferred |
| 22 | 0x60475c | (unique, 0x10000016, 1) = bool_and((unique, 0x10000017, 1), (unique, 0x1000000e, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000017, 1), (unique, 0x1000000e, 1) | inferred |
| 23 | 0x60475c | (unique, 0x10000017, 1) = bool_and((unique, 0x1000000f, 1), (unique, 0x10000010, 1)) | (unique, 0x10000017, 1) | (unique, 0x1000000f, 1), (unique, 0x10000010, 1) | inferred |
| 24 | 0x60476c | (ram, 0xcdc584, 4) = copy((const, 0x3c23d70a, 4)) | (ram, 0xcdc584, 4) | (const, 0x3c23d70a, 4) | inferred |
| 25 | 0x604770 | (ram, 0xcdc584, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (ram, 0xcdc584, 4) | inferred |
| 26 | 0x604780 | (register, 0x5020, 4) = copy((const, 0x3727c5ac, 4)) | (register, 0x5020, 4) | (const, 0x3727c5ac, 4) | inferred |
| 27 | 0x604790 | (unique, 0x1000002c, 4) = (const, 0xa9, 4)((ram, 0xcdc584, 4), (const, 0x40400000, 4)) | (unique, 0x1000002c, 4) | (const, 0xa9, 4), (ram, 0xcdc584, 4), (const, 0x40400000, 4) | inferred |
| 28 | 0x604790 | (register, 0x5000, 4) = cast((unique, 0x1000002c, 4)) | (register, 0x5000, 4) | (unique, 0x1000002c, 4) | inferred |
| 29 | 0x604794 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3727c5ac, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3727c5ac, 4) | inferred |
| 30 | 0x604794 | if ((unique, 0x177b00, 1)) goto (ram, 0x604798, 1) |  | (ram, 0x604798, 1), (unique, 0x177b00, 1) | inferred |
| 31 | 0x604794 | (unique, 0x1000001c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000001c, 4) | (register, 0x5000, 4) | inferred |
| 32 | 0x604794 | (unique, 0x10000020, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000020, 4) | (register, 0x5020, 4) | inferred |
| 33 | 0x604798 | (ram, 0xcdc588, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc580, 4) | inferred |
| 34 | 0x604798 | (register, 0x5000, 4) = phi((unique, 0x1000001c, 4), (unique, 0x10000020, 4)) | (register, 0x5000, 4) | (unique, 0x1000001c, 4), (unique, 0x10000020, 4) | inferred |
| 35 | 0x60479c | (ram, 0xcdc580, 4) = copy((register, 0x5000, 4)) | (ram, 0xcdc580, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x6047a0 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x6047a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 38 | 0x6047a0 | (ram, 0xcdc55c, 4) = copy((ram, 0xcdc55c, 4)) | (ram, 0xcdc55c, 4) | (ram, 0xcdc55c, 4) | inferred |
| 39 | 0x6047a0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 40 | 0x6047a0 | (ram, 0xcdc584, 4) = copy((ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4) | inferred |
| 41 | 0x6047a0 | (ram, 0xcdc588, 4) = copy((ram, 0xcdc588, 4)) | (ram, 0xcdc588, 4) | (ram, 0xcdc588, 4) | inferred |
| 42 | 0x6047a0 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 43 | 0x6047a0 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 44 | 0x6047a0 | (ram, 0xcdc5a0, 4) = copy((ram, 0xcdc5a0, 4)) | (ram, 0xcdc5a0, 4) | (ram, 0xcdc5a0, 4) | inferred |
| 45 | 0x6047a0 | (ram, 0xdfe388, 1) = copy((ram, 0xdfe388, 1)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6046b4\n0x604714"]
    BB1["Block 1\n0x604714\n0x604714"]
    BB2["Block 2\n0x604714\n0x604728"]
    BB3["Block 3\n0x60472c\n0x60475c"]
    BB4["Block 4\n0x604760\n0x60476c"]
    BB5["Block 5\n0x604770\n0x604794"]
    BB6["Block 6\n0x604794\n0x604794"]
    BB7["Block 7\n0x604798\n0x6047a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6046b4 | 0x604714 | 0 | 2 |
| 1 | 0x604714 | 0x604714 | 1 | 1 |
| 2 | 0x604714 | 0x604728 | 2 | 2 |
| 3 | 0x60472c | 0x60475c | 1 | 2 |
| 4 | 0x604760 | 0x60476c | 1 | 1 |
| 5 | 0x604770 | 0x604794 | 3 | 2 |
| 6 | 0x604794 | 0x604794 | 1 | 1 |
| 7 | 0x604798 | 0x6047a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6046b4\n0x60472b"]
    BB1["Block 1\n0x60472c\n0x60475f"]
    BB2["Block 2\n0x604760\n0x60476f"]
    BB3["Block 3\n0x604770\n0x6047a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6046b4 | 0x60472b | 30 |
| 1 | 0x60472c | 0x60475f | 13 |
| 2 | 0x604760 | 0x60476f | 4 |
| 3 | 0x604770 | 0x6047a3 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | timeElapsed | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateVariables["UpdateVariables"]
    None_callee[""]
    UpdateVariables -->|"call"| None_callee
    None_callee[""]
    UpdateVariables -->|"call"| None_callee
    None_callee[""]
    UpdateVariables -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6046d0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6046e0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x604790` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8799e0` | — | — | INDIRECTION | No | Yes |
| `0x8d4880` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CTimer::UpdateVariables | CTimer | DATA | Yes | Yes |

## Class Context: `CTimer`

```mermaid
classDiagram
    class CTimer {
        undefined ?
        Shutdown()
        Stop()
        EndUserPause()
        GetCyclesPerMillisecond()
        Update()
    }
    note "No inheritance relations found"
```

