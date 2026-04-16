# Function: `GetATanOfXY`

> **Qualified Name:** `CGeneral::GetATanOfXY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d6eb0` |
| **Signature** | `float GetATanOfXY(float X, float Y)` |
| **Return Type** | `float` |
| **Namespace** | `CGeneral` |
| **Class** | `CGeneral` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x5d6eb0` .. `0x5d6fcf` |

## Function Metadata

**Comment:**

General.cpp:122
DWARF DIE: 9e111b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d6eb0
 * Qualified namespace: CGeneral
 * Class / struct (namespace): CGeneral
 * Signature: float GetATanOfXY(float X, float Y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atanf @ 0x32a460 | <EXTERNAL>
 * TYPE: float | float
 */

/* General.cpp:122
   DWARF DIE: 9e111b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CGeneral::GetATanOfXY(float X,float Y)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float Value@[???] */
  if (X == 0.0 && Y == 0.0) {
    return 0.0;
  }
  if (ABS(Y) <= ABS(X)) {
    if (0.0 < Y) {
      if (X <= 0.0) {
                    /* Begin: inline float ATan(float x) */
        fVar1 = atanf(Y / -X);
        return 3.1415927 - fVar1;
      }
                    /* Begin: inline float ATan(float x) */
      fVar1 = atanf(Y / X);
      return fVar1;
    }
    if (0.0 < X) {
                    /* Begin: inline float ATan(float x) */
      fVar1 = atanf(-Y / X);
      return 6.2831855 - fVar1;
    }
                    /* Begin: inline float ATan(float x) */
    fVar1 = atanf(Y / X);
    fVar2 = 3.1415927;
  }
  else if (Y <= 0.0) {
    if (X <= 0.0) {
                    /* Begin: inline float ATan(float x) */
      fVar1 = atanf(X / Y);
      return 4.712389 - fVar1;
    }
                    /* Begin: inline float ATan(float x) */
    fVar1 = atanf(X / -Y);
    fVar2 = 4.712389;
  }
  else {
    if (0.0 < X) {
                    /* Begin: inline float ATan(float x) */
      fVar1 = atanf(X / Y);
      return 1.5707964 - fVar1;
    }
                    /* Begin: inline float ATan(float x) */
    fVar1 = atanf(-X / Y);
    fVar2 = 1.5707964;
  }
  return fVar1 + fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d6eb8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1 | `0x5d6ec0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 2 | `0x5d6ec8` | **BOOL_AND** | `(unique, 0x1000007d, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | Boolean AND |
| 3 | `0x5d6ed0` | **CBRANCH** | `` | `(ram, 0x5d6fc4, 1), (unique, 0x1000007d, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5d6ed4` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 5 | `0x5d6ed8` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 6 | `0x5d6edc` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 7 | `0x5d6ee0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 8 | `0x5d6ee4` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 9 | `0x5d6ee8` | **CBRANCH** | `` | `(ram, 0x5d6f14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5d6ef0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 11 | `0x5d6ef0` | **CBRANCH** | `` | `(ram, 0x5d6f30, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5d6ef8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 13 | `0x5d6ef8` | **CBRANCH** | `` | `(ram, 0x5d6f6c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5d6efc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 15 | `0x5d6f00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a460, 8), (register, 0x5000, 4)` | Direct function call |
| 16 | `0x5d6f0c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3fc90fdb, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 17 | `0x5d6f18` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 18 | `0x5d6f18` | **CBRANCH** | `` | `(ram, 0x5d6f4c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5d6f20` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 20 | `0x5d6f20` | **CBRANCH** | `` | `(ram, 0x5d6f80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5d6f24` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 22 | `0x5d6f2c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a460, 8), (register, 0x5000, 4)` | Direct function call |
| 23 | `0x5d6f2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 24 | `0x5d6f2c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 25 | `0x5d6f34` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 26 | `0x5d6f34` | **CBRANCH** | `` | `(ram, 0x5d6f98, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5d6f38` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 28 | `0x5d6f3c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a460, 8), (register, 0x5000, 4)` | Direct function call |
| 29 | `0x5d6f44` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x4096cbe4, 4)` | Direct copy/assignment of a value |
| 30 | `0x5d6f48` | **BRANCH** | `` | `(ram, 0x5d6fc0, 1)` | Unconditional jump to target address |
| 31 | `0x5d6f50` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 32 | `0x5d6f50` | **CBRANCH** | `` | `(ram, 0x5d6fb0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5d6f54` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point division |
| 34 | `0x5d6f58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a460, 8), (register, 0x5000, 4)` | Direct function call |
| 35 | `0x5d6f64` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x40c90fdb, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 36 | `0x5d6f6c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 37 | `0x5d6f70` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a460, 8), (register, 0x5000, 4)` | Direct function call |
| 38 | `0x5d6f78` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc90fdb, 4)` | Direct copy/assignment of a value |
| 39 | `0x5d6f7c` | **BRANCH** | `` | `(ram, 0x5d6fc0, 1)` | Unconditional jump to target address |
| 40 | `0x5d6f80` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 41 | `0x5d6f84` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a460, 8), (register, 0x5000, 4)` | Direct function call |
| 42 | `0x5d6f90` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x40490fdb, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 43 | `0x5d6f98` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 44 | `0x5d6f9c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a460, 8), (register, 0x5000, 4)` | Direct function call |
| 45 | `0x5d6fa8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x4096cbe4, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 46 | `0x5d6fb0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 47 | `0x5d6fb4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a460, 8), (register, 0x5000, 4)` | Direct function call |
| 48 | `0x5d6fbc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40490fdb, 4)` | Direct copy/assignment of a value |
| 49 | `0x5d6fc0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 50 | `0x5d6fc0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5d6fc0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5d6fcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 53 | `0x5d6fcc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 54 | `0x5d6fcc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 55 | `0x5d6fcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 56 | `0x5d6fcc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 57 | `0x5d6fcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 58 | `0x5d6fcc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 59 | `0x5d6fcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 60 | `0x5d6fcc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 61 | `0x5d6fcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 62 | `0x5d6fcc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x5d6fcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_AND | Boolean AND |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| X | (register, 0x5000, 4) | ? | — | 48 | 816 | 768 |
| Y | (register, 0x5020, 4) | ? | — | 53 | 820 | 767 |
| fVar1 | (register, 0x5000, 4) | ? | — | 261 | 512 | 251 |
| fVar1 | (register, 0x5000, 4) | ? | — | 269 | 277 | 8 |
| fVar1 | (register, 0x5000, 4) | ? | — | 305 | 313 | 8 |
| fVar1 | (register, 0x5000, 4) | ? | — | 161 | 878 | 717 |
| fVar1 | (register, 0x5000, 4) | ? | — | 152 | 878 | 726 |
| fVar1 | (register, 0x5000, 4) | ? | — | 188 | 878 | 690 |
| fVar1 | (register, 0x5000, 4) | ? | — | 325 | 878 | 553 |
| fVar1 | (register, 0x5000, 4) | ? | — | 203 | 211 | 8 |
| fVar1 | (register, 0x5000, 4) | ? | — | 120 | 128 | 8 |
| fVar2 | (register, 0x5020, 4) | ? | — | 161 | 617 | 456 |
| fVar2 | (register, 0x5020, 4) | ? | — | 155 | 617 | 462 |
| fVar2 | (register, 0x5020, 4) | ? | — | 191 | 617 | 426 |
| fVar2 | (register, 0x5020, 4) | ? | — | 328 | 617 | 289 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X | float | 1 |
| Y | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| X | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x5d6fc0 | FLOAT_ADD@0x5d6fc0 |
| fVar2 | (register, 0x5020, 4) | 0x5d6fc0 | FLOAT_ADD@0x5d6fc0 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 50

## Decompiler AST

Nodes: 147 | Edges: 146

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d6eb0 | — |
| block_1 | BlockNode | B1 | 0x5d6fc4 | — |
| block_2 | BlockNode | B2 | 0x5d6ed4 | — |
| block_3 | BlockNode | B3 | 0x5d6f14 | — |
| block_4 | BlockNode | B4 | 0x5d6f1c | — |
| block_5 | BlockNode | B5 | 0x5d6f24 | — |
| block_6 | BlockNode | B6 | 0x5d6f80 | — |
| block_7 | BlockNode | B7 | 0x5d6f4c | — |
| block_8 | BlockNode | B8 | 0x5d6f54 | — |
| block_9 | BlockNode | B9 | 0x5d6fb0 | — |
| block_10 | BlockNode | B10 | 0x5d6eec | — |
| block_11 | BlockNode | B11 | 0x5d6f30 | — |
| block_12 | BlockNode | B12 | 0x5d6f98 | — |
| block_13 | BlockNode | B13 | 0x5d6f38 | — |
| block_14 | BlockNode | B14 | 0x5d6ef4 | — |
| block_15 | BlockNode | B15 | 0x5d6efc | — |
| block_16 | BlockNode | B16 | 0x5d6f6c | — |
| block_17 | BlockNode | B17 | 0x5d6fc0 | — |
| stmt_0 | StmtNode | assignment | 0x5d6eb8 | 0 |
| expr_1 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d6ec0 | 1 |
| expr_3 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d6ec8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007d, 1) (register, 0x101, 1), (register, 0x101, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5d6ed0 | 3 |
| expr_7 | ExprNode | None (ram, 0x5d6fc4, 1), (unique, 0x1000007d, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d6ed4 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d6ed8 | 5 |
| expr_11 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d6edc | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d6ee0 | 7 |
| expr_15 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d6ee4 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5d6ee8 | 9 |
| expr_19 | ExprNode | None (ram, 0x5d6f14, 1), (register, 0x100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d6ef0 | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5d6ef0 | 11 |
| expr_23 | ExprNode | None (ram, 0x5d6f30, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d6ef8 | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5d6ef8 | 13 |
| expr_27 | ExprNode | None (ram, 0x5d6f6c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d6efc | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | call | 0x5d6f00 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (ram, 0x32a460, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d6f0c | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x3fc90fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d6f18 | 17 |
| expr_35 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x5d6f18 | 18 |
| expr_37 | ExprNode | None (ram, 0x5d6f4c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d6f20 | 19 |
| expr_39 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x5d6f20 | 20 |
| expr_41 | ExprNode | None (ram, 0x5d6f80, 1), (unique, 0x2b00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d6f24 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | call | 0x5d6f2c | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (ram, 0x32a460, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | return | 0x5d6f2c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d6f2c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d6f34 | 25 |
| expr_51 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5d6f34 | 26 |
| expr_53 | ExprNode | None (ram, 0x5d6f98, 1), (unique, 0x2b00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d6f38 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_56 | StmtNode | call | 0x5d6f3c | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (ram, 0x32a460, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d6f44 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x4096cbe4, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5d6f48 | 30 |
| expr_61 | ExprNode | None (ram, 0x5d6fc0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d6f50 | 31 |
| expr_63 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5d6f50 | 32 |
| expr_65 | ExprNode | None (ram, 0x5d6fb0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d6f54 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | call | 0x5d6f58 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (ram, 0x32a460, 8), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d6f64 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (const, 0x40c90fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d6f6c | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | call | 0x5d6f70 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (ram, 0x32a460, 8), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d6f78 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (const, 0x3fc90fdb, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5d6f7c | 39 |
| expr_79 | ExprNode | None (ram, 0x5d6fc0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d6f80 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | call | 0x5d6f84 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (ram, 0x32a460, 8), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d6f90 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x40490fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d6f98 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | call | 0x5d6f9c | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (ram, 0x32a460, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d6fa8 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (const, 0x4096cbe4, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d6fb0 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | call | 0x5d6fb4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (ram, 0x32a460, 8), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d6fbc | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x40490fdb, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d6fc0 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d6fc0 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_102 | StmtNode | assignment | 0x5d6fc0 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_104 | StmtNode | return | 0x5d6fcc | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d6fcc | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d6fcc | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | return | 0x5d6fcc | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d6fcc | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | return | 0x5d6fcc | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d6fcc | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | return | 0x5d6fcc | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d6fcc | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | return | 0x5d6fcc | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d6fcc | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | return | 0x5d6fcc | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d6eb8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x5d6ec0 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 2 | 0x5d6ec8 | (unique, 0x1000007d, 1) = bool_and((register, 0x101, 1), (register, 0x101, 1)) | (unique, 0x1000007d, 1) | (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 3 | 0x5d6ed0 | if ((unique, 0x1000007d, 1)) goto (ram, 0x5d6fc4, 1) |  | (ram, 0x5d6fc4, 1), (unique, 0x1000007d, 1) | inferred |
| 4 | 0x5d6ed4 | (register, 0x5060, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x5d6ed8 | (register, 0x5080, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4) | inferred |
| 6 | 0x5d6edc | (register, 0x5040, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x5d6ee0 | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 8 | 0x5d6ee4 | (register, 0x5060, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4) | inferred |
| 9 | 0x5d6ee8 | if ((register, 0x100, 1)) goto (ram, 0x5d6f14, 1) |  | (ram, 0x5d6f14, 1), (register, 0x100, 1) | inferred |
| 10 | 0x5d6ef0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 11 | 0x5d6ef0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d6f30, 1) |  | (ram, 0x5d6f30, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x5d6ef8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x5d6ef8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d6f6c, 1) |  | (ram, 0x5d6f6c, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x5d6efc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x5d6f00 | (register, 0x5000, 4) = (ram, 0x32a460, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a460, 8), (register, 0x5000, 4) | inferred |
| 16 | 0x5d6f0c | (register, 0x5040, 4) = float_sub((const, 0x3fc90fdb, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (const, 0x3fc90fdb, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x5d6f18 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x5d6f18 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d6f4c, 1) |  | (ram, 0x5d6f4c, 1), (unique, 0x2b00, 1) | inferred |
| 19 | 0x5d6f20 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x5d6f20 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d6f80, 1) |  | (ram, 0x5d6f80, 1), (unique, 0x2b00, 1) | inferred |
| 21 | 0x5d6f24 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x5d6f2c | (register, 0x5000, 4) = (ram, 0x32a460, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a460, 8), (register, 0x5000, 4) | inferred |
| 23 | 0x5d6f2c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 24 | 0x5d6f2c | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x5d6f34 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x5d6f34 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d6f98, 1) |  | (ram, 0x5d6f98, 1), (unique, 0x2b00, 1) | inferred |
| 27 | 0x5d6f38 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 28 | 0x5d6f3c | (register, 0x5000, 4) = (ram, 0x32a460, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a460, 8), (register, 0x5000, 4) | inferred |
| 29 | 0x5d6f44 | (register, 0x5020, 4) = copy((const, 0x4096cbe4, 4)) | (register, 0x5020, 4) | (const, 0x4096cbe4, 4) | inferred |
| 30 | 0x5d6f48 | branch((ram, 0x5d6fc0, 1)) |  | (ram, 0x5d6fc0, 1) | inferred |
| 31 | 0x5d6f50 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x5d6f50 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d6fb0, 1) |  | (ram, 0x5d6fb0, 1), (unique, 0x2b00, 1) | inferred |
| 33 | 0x5d6f54 | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x5d6f58 | (register, 0x5000, 4) = (ram, 0x32a460, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a460, 8), (register, 0x5000, 4) | inferred |
| 35 | 0x5d6f64 | (register, 0x5040, 4) = float_sub((const, 0x40c90fdb, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (const, 0x40c90fdb, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x5d6f6c | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x5d6f70 | (register, 0x5000, 4) = (ram, 0x32a460, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a460, 8), (register, 0x5000, 4) | inferred |
| 38 | 0x5d6f78 | (register, 0x5020, 4) = copy((const, 0x3fc90fdb, 4)) | (register, 0x5020, 4) | (const, 0x3fc90fdb, 4) | inferred |
| 39 | 0x5d6f7c | branch((ram, 0x5d6fc0, 1)) |  | (ram, 0x5d6fc0, 1) | inferred |
| 40 | 0x5d6f80 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 41 | 0x5d6f84 | (register, 0x5000, 4) = (ram, 0x32a460, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a460, 8), (register, 0x5000, 4) | inferred |
| 42 | 0x5d6f90 | (register, 0x5040, 4) = float_sub((const, 0x40490fdb, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (const, 0x40490fdb, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x5d6f98 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x5d6f9c | (register, 0x5000, 4) = (ram, 0x32a460, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a460, 8), (register, 0x5000, 4) | inferred |
| 45 | 0x5d6fa8 | (register, 0x5040, 4) = float_sub((const, 0x4096cbe4, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (const, 0x4096cbe4, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x5d6fb0 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x5d6fb4 | (register, 0x5000, 4) = (ram, 0x32a460, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a460, 8), (register, 0x5000, 4) | inferred |
| 48 | 0x5d6fbc | (register, 0x5020, 4) = copy((const, 0x40490fdb, 4)) | (register, 0x5020, 4) | (const, 0x40490fdb, 4) | inferred |
| 49 | 0x5d6fc0 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x5d6fc0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x5d6fc0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x5d6fcc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 53 | 0x5d6fcc | (register, 0x5000, 4) = copy((register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4) | inferred |
| 54 | 0x5d6fcc | (register, 0x5000, 4) = copy((register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4) | inferred |
| 55 | 0x5d6fcc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 56 | 0x5d6fcc | (register, 0x5000, 4) = copy((register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4) | inferred |
| 57 | 0x5d6fcc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 58 | 0x5d6fcc | (register, 0x5000, 4) = copy((register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4) | inferred |
| 59 | 0x5d6fcc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 60 | 0x5d6fcc | (register, 0x5000, 4) = copy((register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4) | inferred |
| 61 | 0x5d6fcc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 62 | 0x5d6fcc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x5d6fcc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6eb0\n0x5d6ed0"]
    BB1["Block 1\n0x5d6fc4\n0x5d6fcc"]
    BB2["Block 2\n0x5d6ed4\n0x5d6ee8"]
    BB3["Block 3\n0x5d6f14\n0x5d6f18"]
    BB4["Block 4\n0x5d6f1c\n0x5d6f20"]
    BB5["Block 5\n0x5d6f24\n0x5d6f2c"]
    BB6["Block 6\n0x5d6f80\n0x5d6fcc"]
    BB7["Block 7\n0x5d6f4c\n0x5d6f50"]
    BB8["Block 8\n0x5d6f54\n0x5d6fcc"]
    BB9["Block 9\n0x5d6fb0\n0x5d6fbc"]
    BB10["Block 10\n0x5d6eec\n0x5d6ef0"]
    BB11["Block 11\n0x5d6f30\n0x5d6f34"]
    BB12["Block 12\n0x5d6f98\n0x5d6fcc"]
    BB13["Block 13\n0x5d6f38\n0x5d6f48"]
    BB14["Block 14\n0x5d6ef4\n0x5d6ef8"]
    BB15["Block 15\n0x5d6efc\n0x5d6fcc"]
    BB16["Block 16\n0x5d6f6c\n0x5d6f7c"]
    BB17["Block 17\n0x5d6fc0\n0x5d6fcc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d6eb0 | 0x5d6ed0 | 0 | 2 |
| 1 | 0x5d6fc4 | 0x5d6fcc | 1 | 0 |
| 2 | 0x5d6ed4 | 0x5d6ee8 | 1 | 2 |
| 3 | 0x5d6f14 | 0x5d6f18 | 1 | 2 |
| 4 | 0x5d6f1c | 0x5d6f20 | 1 | 2 |
| 5 | 0x5d6f24 | 0x5d6f2c | 1 | 0 |
| 6 | 0x5d6f80 | 0x5d6fcc | 1 | 0 |
| 7 | 0x5d6f4c | 0x5d6f50 | 1 | 2 |
| 8 | 0x5d6f54 | 0x5d6fcc | 1 | 0 |
| 9 | 0x5d6fb0 | 0x5d6fbc | 1 | 1 |
| 10 | 0x5d6eec | 0x5d6ef0 | 1 | 2 |
| 11 | 0x5d6f30 | 0x5d6f34 | 1 | 2 |
| 12 | 0x5d6f98 | 0x5d6fcc | 1 | 0 |
| 13 | 0x5d6f38 | 0x5d6f48 | 1 | 1 |
| 14 | 0x5d6ef4 | 0x5d6ef8 | 1 | 2 |
| 15 | 0x5d6efc | 0x5d6fcc | 1 | 0 |
| 16 | 0x5d6f6c | 0x5d6f7c | 1 | 1 |
| 17 | 0x5d6fc0 | 0x5d6fcc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6eb0\n0x5d6ed3"]
    BB1["Block 1\n0x5d6ed4\n0x5d6eeb"]
    BB2["Block 2\n0x5d6eec\n0x5d6ef3"]
    BB3["Block 3\n0x5d6ef4\n0x5d6efb"]
    BB4["Block 4\n0x5d6efc\n0x5d6f13"]
    BB5["Block 5\n0x5d6f14\n0x5d6f1b"]
    BB6["Block 6\n0x5d6f1c\n0x5d6f23"]
    BB7["Block 7\n0x5d6f24\n0x5d6f2f"]
    BB8["Block 8\n0x5d6f30\n0x5d6f37"]
    BB9["Block 9\n0x5d6f38\n0x5d6f4b"]
    BB10["Block 10\n0x5d6f4c\n0x5d6f53"]
    BB11["Block 11\n0x5d6f54\n0x5d6f6b"]
    BB12["Block 12\n0x5d6f6c\n0x5d6f7f"]
    BB13["Block 13\n0x5d6f80\n0x5d6f97"]
    BB14["Block 14\n0x5d6f98\n0x5d6faf"]
    BB15["Block 15\n0x5d6fb0\n0x5d6fbf"]
    BB16["Block 16\n0x5d6fc0\n0x5d6fc3"]
    BB17["Block 17\n0x5d6fc4\n0x5d6fcf"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB17
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d6eb0 | 0x5d6ed3 | 9 |
| 1 | 0x5d6ed4 | 0x5d6eeb | 6 |
| 2 | 0x5d6eec | 0x5d6ef3 | 2 |
| 3 | 0x5d6ef4 | 0x5d6efb | 2 |
| 4 | 0x5d6efc | 0x5d6f13 | 6 |
| 5 | 0x5d6f14 | 0x5d6f1b | 2 |
| 6 | 0x5d6f1c | 0x5d6f23 | 2 |
| 7 | 0x5d6f24 | 0x5d6f2f | 3 |
| 8 | 0x5d6f30 | 0x5d6f37 | 2 |
| 9 | 0x5d6f38 | 0x5d6f4b | 5 |
| 10 | 0x5d6f4c | 0x5d6f53 | 2 |
| 11 | 0x5d6f54 | 0x5d6f6b | 6 |
| 12 | 0x5d6f6c | 0x5d6f7f | 5 |
| 13 | 0x5d6f80 | 0x5d6f97 | 6 |
| 14 | 0x5d6f98 | 0x5d6faf | 6 |
| 15 | 0x5d6fb0 | 0x5d6fbf | 4 |
| 16 | 0x5d6fc0 | 0x5d6fc3 | 1 |
| 17 | 0x5d6fc4 | 0x5d6fcf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 7 | 9 |
| 2 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 14 | 15 |
| 14 | 16 |
| 2 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X | float |
| parameter | Y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a460, 8) |
| call_arg | callee: (ram, 0x32a460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| call_arg | callee: (ram, 0x32a460, 8) |
| call_arg | callee: (ram, 0x32a460, 8) |
| call_arg | callee: (ram, 0x32a460, 8) |
| call_arg | callee: (ram, 0x32a460, 8) |
| call_arg | callee: (ram, 0x32a460, 8) |
| call_arg | callee: (ram, 0x32a460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetATanOfXY["GetATanOfXY"]
    GetATanOfXY_caller["GetATanOfXY"]
    GetATanOfXY_caller --> GetATanOfXY
    atanf_callee["atanf"]
    GetATanOfXY -->|"call"| atanf_callee
    atanf_callee["atanf"]
    GetATanOfXY -->|"call"| atanf_callee
    atanf_callee["atanf"]
    GetATanOfXY -->|"call"| atanf_callee
    atanf_callee["atanf"]
    GetATanOfXY -->|"call"| atanf_callee
    atanf_callee["atanf"]
    GetATanOfXY -->|"call"| atanf_callee
    atanf_callee["atanf"]
    GetATanOfXY -->|"call"| atanf_callee
    atanf_callee["atanf"]
    GetATanOfXY -->|"call"| atanf_callee
    atanf_callee["atanf"]
    GetATanOfXY -->|"call"| atanf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atanf` | `<EXTERNAL>` | `0x32a460` | `0x5d6f00` | No | Yes | atanf |
| `atanf` | `<EXTERNAL>` | `0x32a460` | `0x5d6f2c` | No | Yes | atanf |
| `atanf` | `<EXTERNAL>` | `0x32a460` | `0x5d6f3c` | No | Yes | atanf |
| `atanf` | `<EXTERNAL>` | `0x32a460` | `0x5d6f58` | No | Yes | atanf |
| `atanf` | `<EXTERNAL>` | `0x32a460` | `0x5d6f70` | No | Yes | atanf |
| `atanf` | `<EXTERNAL>` | `0x32a460` | `0x5d6f84` | No | Yes | atanf |
| `atanf` | `<EXTERNAL>` | `0x32a460` | `0x5d6f9c` | No | Yes | atanf |
| `atanf` | `<EXTERNAL>` | `0x32a460` | `0x5d6fb4` | No | Yes | atanf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948128` | — | — | DATA | No | Yes |
| `0x32e0fc` | CGeneral::GetATanOfXY | CGeneral | COMPUTED_CALL | Yes | Yes |
| `0x878768` | — | — | INDIRECTION | No | Yes |
| `0x8cff00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CGeneral::GetATanOfXY | CGeneral | WRITE | Yes | Yes |

## Class Context: `CGeneral`

```mermaid
classDiagram
    class CGeneral {
        undefined ?
        SolveQuadratic()
        LimitRadianAngle()
        GetRadianAngleBetweenPoints()
        GetAngleBetweenPoints()
        GetNodeHeadingFromVector()
    }
    note "No inheritance relations found"
```

