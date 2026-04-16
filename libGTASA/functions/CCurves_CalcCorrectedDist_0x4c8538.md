# Function: `CalcCorrectedDist`

> **Qualified Name:** `CCurves::CalcCorrectedDist`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c8538` |
| **Signature** | `float CalcCorrectedDist(float Current, float Total, float SpeedVariation, float * pInterPol)` |
| **Return Type** | `float` |
| **Namespace** | `CCurves` |
| **Class** | `CCurves` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x4c8538` .. `0x4c85e7` |

## Function Metadata

**Comment:**

curves.cpp:473
DWARF DIE: 52df62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c8538
 * Qualified namespace: CCurves
 * Class / struct (namespace): CCurves
 * Signature: float CalcCorrectedDist(float Current, float Total, float SpeedVariation, float * pInterPol)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: float | float
 */

/* curves.cpp:473
   DWARF DIE: 52df62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CCurves::CalcCorrectedDist(float Current,float Total,float SpeedVariation,float *pInterPol)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float AverageSpeed@[???]
                       Unresolved local var: float CorrectedDist@[???] */
  if (1e-05 <= Total) {
                    /* Begin: inline float Sin(float f) */
    fVar1 = sinf((Current * 6.2831855) / Total);
    fVar2 = (Total / 6.2831855) * SpeedVariation * fVar1 +
            Current * ((SpeedVariation * -2.0 + 1.0) * 0.5 + 0.5);
    fVar1 = cosf((Current / Total) * 3.1415927);
    fVar1 = 0.5 - fVar1 * 0.5;
  }
  else {
    fVar2 = 0.0;
    fVar1 = 0.5;
  }
  *pInterPol = fVar1;
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c8564` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3727c5ac, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1 | `0x4c8568` | **CBRANCH** | `` | `(ram, 0x4c8578, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4c856c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x4c8570` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 4 | `0x4c8574` | **BRANCH** | `` | `(ram, 0x4c85c8, 1)` | Unconditional jump to target address |
| 5 | `0x4c858c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 6 | `0x4c858c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 7 | `0x4c8590` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 8 | `0x4c8590` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 9 | `0x4c8594` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 10 | `0x4c8598` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 11 | `0x4c859c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 12 | `0x4c85a0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point division |
| 13 | `0x4c85a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 14 | `0x4c85b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 15 | `0x4c85b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 16 | `0x4c85b4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 17 | `0x4c85b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 18 | `0x4c85bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 19 | `0x4c85c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 20 | `0x4c85c4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 21 | `0x4c85c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 22 | `0x4c85c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 23 | `0x4c85c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4c85c8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4c85e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 26 | `0x4c85e4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Current | (register, 0x5000, 4) | ? | — | 137 | 168 | 31 |
| SpeedVariation | (register, 0x5040, 4) | ? | — | 128 | 142 | 14 |
| Total | (register, 0x5020, 4) | ? | — | 132 | 409 | 277 |
| pInterPol | (register, 0x4000, 8) | ? | — | 66 | 66 | 0 |
| fVar2 | (register, 0x5140, 4) | ? | — | 243 | 439 | 196 |
| fVar2 | (register, 0x5140, 4) | ? | — | 358 | 439 | 81 |
| fVar2 | (register, 0x5140, 4) | ? | — | 167 | 439 | 272 |
| fVar1 | (register, 0x5000, 4) | ? | — | 153 | 161 | 8 |
| fVar1 | (register, 0x5000, 4) | ? | — | 179 | 180 | 1 |
| fVar1 | (register, 0x5000, 4) | ? | — | 66 | 419 | 353 |
| fVar1 | (register, 0x5000, 4) | ? | — | 268 | 419 | 151 |
| fVar1 | (register, 0x5000, 4) | ? | — | 181 | 419 | 238 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Current | float | 1 |
| SpeedVariation | float | 1 |
| Total | float | 1 |
| pInterPol | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Current | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5140, 4) | 0x4c85c8 | COPY@0x4c85e4 |
| fVar1 | (register, 0x5000, 4) | 0x4c85c8 | STORE@0x4c85c8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 26

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c8538 | — |
| block_1 | BlockNode | B1 | 0x4c8578 | — |
| block_2 | BlockNode | B2 | 0x4c856c | — |
| block_3 | BlockNode | B3 | 0x4c85c8 | — |
| stmt_0 | StmtNode | assignment | 0x4c8564 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (const, 0x3727c5ac, 4), (register, 0x5020, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4c8568 | 1 |
| expr_3 | ExprNode | None (ram, 0x4c8578, 1), (register, 0x100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c856c | 2 |
| expr_5 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c8570 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4c8574 | 4 |
| expr_9 | ExprNode | None (ram, 0x4c85c8, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c858c | 5 |
| expr_11 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0xc0000000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c858c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c8590 | 7 |
| expr_15 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c8590 | 8 |
| expr_17 | ExprNode | (register, 0x5140, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c8594 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c8598 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c859c | 11 |
| expr_23 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c85a0 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | call | 0x4c85a4 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c85b0 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c85b4 | 15 |
| expr_31 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c85b4 | 16 |
| expr_33 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c85b8 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c85bc | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_38 | StmtNode | call | 0x4c85c0 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c85c4 | 20 |
| expr_41 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c85c4 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_44 | StmtNode | store | 0x4c85c8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c85c8 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c85c8 | 24 |
| expr_49 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_50 | StmtNode | return | 0x4c85e4 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c85e4 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c8564 | (register, 0x100, 1) = float_lessequal((const, 0x3727c5ac, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3727c5ac, 4), (register, 0x5020, 4) | inferred |
| 1 | 0x4c8568 | if ((register, 0x100, 1)) goto (ram, 0x4c8578, 1) |  | (ram, 0x4c8578, 1), (register, 0x100, 1) | inferred |
| 2 | 0x4c856c | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x4c8570 | (register, 0x5000, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4) | inferred |
| 4 | 0x4c8574 | branch((ram, 0x4c85c8, 1)) |  | (ram, 0x4c85c8, 1) | inferred |
| 5 | 0x4c858c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0xc0000000, 4) | inferred |
| 6 | 0x4c858c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 7 | 0x4c8590 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 8 | 0x4c8590 | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 9 | 0x4c8594 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x40c90fdb, 4) | inferred |
| 10 | 0x4c8598 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 11 | 0x4c859c | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 12 | 0x4c85a0 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x4c85a4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 14 | 0x4c85b0 | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x4c85b4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 16 | 0x4c85b4 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 17 | 0x4c85b8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x4c85bc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 19 | 0x4c85c0 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 20 | 0x4c85c4 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 21 | 0x4c85c4 | (register, 0x5000, 4) = float_sub((const, 0x3f000000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4), (unique, 0x190f00, 4) | inferred |
| 22 | 0x4c85c8 | *((register, 0x4000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | exact |
| 23 | 0x4c85c8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x4c85c8 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 25 | 0x4c85e4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 26 | 0x4c85e4 | (register, 0x5000, 4) = copy((register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8538\n0x4c8568"]
    BB1["Block 1\n0x4c8578\n0x4c85c4"]
    BB2["Block 2\n0x4c856c\n0x4c8574"]
    BB3["Block 3\n0x4c85c8\n0x4c85e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c8538 | 0x4c8568 | 0 | 2 |
| 1 | 0x4c8578 | 0x4c85c4 | 1 | 1 |
| 2 | 0x4c856c | 0x4c8574 | 1 | 1 |
| 3 | 0x4c85c8 | 0x4c85e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8538\n0x4c856b"]
    BB1["Block 1\n0x4c856c\n0x4c8577"]
    BB2["Block 2\n0x4c8578\n0x4c85c7"]
    BB3["Block 3\n0x4c85c8\n0x4c85e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c8538 | 0x4c856b | 13 |
| 1 | 0x4c856c | 0x4c8577 | 3 |
| 2 | 0x4c8578 | 0x4c85c7 | 20 |
| 3 | 0x4c85c8 | 0x4c85e7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Current | float |
| parameter | SpeedVariation | float |
| parameter | Total | float |
| parameter | pInterPol | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalcCorrectedDist["CalcCorrectedDist"]
    sinf_callee["sinf"]
    CalcCorrectedDist -->|"call"| sinf_callee
    cosf_callee["cosf"]
    CalcCorrectedDist -->|"call"| cosf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4c85a4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4c85c0` | No | Yes | cosf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871af0` | — | — | INDIRECTION | No | Yes |
| `0x8b4a00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CCurves::CalcCorrectedDist | CCurves | WRITE | Yes | Yes |

## Class Context: `CCurves`

```mermaid
classDiagram
    class CCurves {
        undefined ?
        CalcCurvePoint()
        CalcSpeedScaleFactor()
        TestCurves()
        DistForLineToCrossOtherLine()
        CalcSpeedVariationInBend()
    }
    note "No inheritance relations found"
```

