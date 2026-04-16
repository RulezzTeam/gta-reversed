# Function: `GetNodeHeadingFromVector`

> **Qualified Name:** `CGeneral::GetNodeHeadingFromVector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d6fd0` |
| **Signature** | `uint16 GetNodeHeadingFromVector(float x, float y)` |
| **Return Type** | `typedef uint16 word` |
| **Namespace** | `CGeneral` |
| **Class** | `CGeneral` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x5d6fd0` .. `0x5d70a7` |

## Function Metadata

**Comment:**

General.cpp:197
DWARF DIE: 9e1246
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d6fd0
 * Qualified namespace: CGeneral
 * Class / struct (namespace): CGeneral
 * Signature: uint16 GetNodeHeadingFromVector(float x, float y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atanf @ 0x32a460 | <EXTERNAL>
 * TYPE: float | float
 */

/* General.cpp:197
   DWARF DIE: 9e1246
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint16 CGeneral::GetNodeHeadingFromVector(float x,float y)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float fHeading@[???] */
                    /* Begin: inline float GetRadianAngleBetweenPoints(float fX1, float fY1, float
                       fX2, float fY2)
                       Unresolved local var: float fXdiff@[???]
                       Unresolved local var: float fYdiff@[???]
                       Unresolved local var: float fReturnAngle@[???] */
  fVar2 = 0.0001;
  if (0.0 - y != 0.0) {
    fVar2 = 0.0 - y;
  }
                    /* Begin: inline float ATan(float x) */
  fVar1 = atanf((0.0 - x) / fVar2);
  if (0.0 - x <= 0.0) {
    if (fVar2 <= 0.0) {
      fVar2 = (1.5707964 - fVar1) + -1.5707964;
    }
    else {
      fVar2 = -1.5707964 - (fVar1 + 1.5707964);
    }
  }
  else if (fVar2 <= 0.0) {
    fVar2 = 1.5707964 - (fVar1 + 1.5707964);
  }
  else {
    fVar2 = (1.5707964 - fVar1) + 1.5707964;
  }
  fVar1 = fVar2 + 6.2831855;
  if (0.0 <= fVar2) {
    fVar1 = fVar2;
  }
  fVar2 = (6.2831855 - fVar1) + 0.3926991;
  if (6.2831855 <= fVar2) {
    fVar2 = fVar2 + -6.2831855;
  }
  return (uint16)(int)((fVar2 / 6.2831855) * 8.0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d6fe0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x38d1b717, 4)` | Direct copy/assignment of a value |
| 1 | `0x5d6fe8` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2 | `0x5d6fec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3 | `0x5d6ff0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 4 | `0x5d6ff4` | **CBRANCH** | `` | `(ram, 0x5d6ff8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5d6ff4` | **COPY** | `(unique, 0x1000003f, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 6 | `0x5d6ff4` | **COPY** | `(unique, 0x10000043, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 7 | `0x5d6ff8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point division |
| 8 | `0x5d6ff8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000003f, 4), (unique, 0x10000043, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5d6ffc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a460, 8), (register, 0x5000, 4)` | Direct function call |
| 10 | `0x5d700c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 11 | `0x5d700c` | **CBRANCH** | `` | `(ram, 0x5d7024, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5d7014` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 13 | `0x5d7014` | **CBRANCH** | `` | `(ram, 0x5d7040, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5d7018` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3fc90fdb, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 15 | `0x5d701c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 16 | `0x5d7020` | **BRANCH** | `` | `(ram, 0x5d7054, 1)` | Unconditional jump to target address |
| 17 | `0x5d7030` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 18 | `0x5d7030` | **CBRANCH** | `` | `(ram, 0x5d704c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5d7034` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 20 | `0x5d7038` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0xbfc90fdb, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 21 | `0x5d703c` | **BRANCH** | `` | `(ram, 0x5d7054, 1)` | Unconditional jump to target address |
| 22 | `0x5d7040` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 23 | `0x5d7044` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3fc90fdb, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 24 | `0x5d7048` | **BRANCH** | `` | `(ram, 0x5d7054, 1)` | Unconditional jump to target address |
| 25 | `0x5d704c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3fc90fdb, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 26 | `0x5d7050` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 27 | `0x5d7054` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5d7068` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 29 | `0x5d7070` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 30 | `0x5d7074` | **CBRANCH** | `` | `(ram, 0x5d7078, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5d7074` | **COPY** | `(unique, 0x10000037, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 32 | `0x5d7074` | **COPY** | `(unique, 0x1000003b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 33 | `0x5d7078` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x40c90fdb, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 34 | `0x5d7078` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000037, 4), (unique, 0x1000003b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5d707c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ec90fdb, 4)` | Floating-point addition |
| 36 | `0x5d7080` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 37 | `0x5d7084` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40c90fdb, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 38 | `0x5d7088` | **CBRANCH** | `` | `(ram, 0x5d708c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5d7088` | **COPY** | `(unique, 0x1000002f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 40 | `0x5d7088` | **COPY** | `(unique, 0x10000033, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 41 | `0x5d708c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000002f, 4), (unique, 0x10000033, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5d7090` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 43 | `0x5d7098` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 44 | `0x5d709c` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 45 | `0x5d70a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 46 | `0x5d70a4` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x5000, 4) | ? | — | 30 | 30 | 0 |
| y | (register, 0x5020, 4) | ? | — | 35 | 35 | 0 |
| fVar1 | (unique, 0x10000037, 4) | ? | — | 357 | 496 | 139 |
| fVar1 | (unique, 0x1000003b, 4) | ? | — | 357 | 497 | 140 |
| fVar1 | (register, 0x5000, 4) | ? | — | 71 | 295 | 224 |
| fVar1 | (register, 0x5000, 4) | ? | — | 174 | 357 | 183 |
| fVar2 | (unique, 0x1000002f, 4) | ? | — | 356 | 494 | 138 |
| fVar2 | (unique, 0x10000033, 4) | ? | — | 356 | 495 | 139 |
| fVar2 | (unique, 0x1000003f, 4) | ? | — | 443 | 498 | 55 |
| fVar2 | (unique, 0x10000043, 4) | ? | — | 443 | 499 | 56 |
| fVar2 | (register, 0x5000, 4) | ? | — | 156 | 497 | 341 |
| fVar2 | (register, 0x5000, 4) | ? | — | 116 | 358 | 242 |
| fVar2 | (register, 0x5000, 4) | ? | — | 255 | 358 | 103 |
| fVar2 | (register, 0x5000, 4) | ? | — | 289 | 358 | 69 |
| fVar2 | (register, 0x5000, 4) | ? | — | 300 | 358 | 58 |
| fVar2 | (register, 0x5000, 4) | ? | — | 220 | 356 | 136 |
| fVar2 | (register, 0x5000, 4) | ? | — | 179 | 494 | 315 |
| fVar2 | (register, 0x5100, 4) | ? | — | 65 | 443 | 378 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| y | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x5d7078 | FLOAT_SUB@0x5d7078 |
| fVar2 | (register, 0x5000, 4) | 0x5d7054 | FLOAT_LESSEQUAL@0x5d7068, FLOAT_ADD@0x5d7070, COPY@0x5d7074 |
| fVar2 | (register, 0x5000, 4) | 0x5d708c | FLOAT_DIV@0x5d7090 |
| fVar2 | (register, 0x5100, 4) | 0x5d6ff8 | FLOAT_DIV@0x5d6ff8, FLOAT_LESSEQUAL@0x5d7030, FLOAT_LESSEQUAL@0x5d7014 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 43

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d6fd0 | — |
| block_1 | BlockNode | B1 | 0x5d6ff4 | — |
| block_2 | BlockNode | B2 | 0x5d6ff8 | — |
| block_3 | BlockNode | B3 | 0x5d7024 | — |
| block_4 | BlockNode | B4 | 0x5d704c | — |
| block_5 | BlockNode | B5 | 0x5d7034 | — |
| block_6 | BlockNode | B6 | 0x5d7010 | — |
| block_7 | BlockNode | B7 | 0x5d7040 | — |
| block_8 | BlockNode | B8 | 0x5d7018 | — |
| block_9 | BlockNode | B9 | 0x5d7054 | — |
| block_10 | BlockNode | B10 | 0x5d7074 | — |
| block_11 | BlockNode | B11 | 0x5d7078 | — |
| block_12 | BlockNode | B12 | 0x5d7088 | — |
| block_13 | BlockNode | B13 | 0x5d708c | — |
| stmt_0 | StmtNode | assignment | 0x5d6fe0 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (const, 0x38d1b717, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d6fe8 | 1 |
| expr_3 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d6fec | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d6ff0 | 3 |
| expr_7 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5d6ff4 | 4 |
| expr_9 | ExprNode | None (ram, 0x5d6ff8, 1), (register, 0x101, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d6ff4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003f, 4) (register, 0x5060, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d6ff4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d6ff8 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5100, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d6ff8 | 8 |
| expr_17 | ExprNode | (register, 0x5100, 4) (unique, 0x1000003f, 4), (unique, 0x10000043, 4) | — | — |
| stmt_18 | StmtNode | call | 0x5d6ffc | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (ram, 0x32a460, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d700c | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5d700c | 11 |
| expr_23 | ExprNode | None (ram, 0x5d7024, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d7014 | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (register, 0x5100, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5d7014 | 13 |
| expr_27 | ExprNode | None (ram, 0x5d7040, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d7018 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x3fc90fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d701c | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x5d7020 | 16 |
| expr_33 | ExprNode | None (ram, 0x5d7054, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d7030 | 17 |
| expr_35 | ExprNode | (unique, 0x2b00, 1) (register, 0x5100, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x5d7030 | 18 |
| expr_37 | ExprNode | None (ram, 0x5d704c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d7034 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d7038 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0xbfc90fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5d703c | 21 |
| expr_43 | ExprNode | None (ram, 0x5d7054, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d7040 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d7044 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x3fc90fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x5d7048 | 24 |
| expr_49 | ExprNode | None (ram, 0x5d7054, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d704c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x3fc90fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d7050 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d7054 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_56 | StmtNode | assignment | 0x5d7068 | 28 |
| expr_57 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d7070 | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5d7074 | 30 |
| expr_61 | ExprNode | None (ram, 0x5d7078, 1), (register, 0x100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d7074 | 31 |
| expr_63 | ExprNode | (unique, 0x10000037, 4) (register, 0x5080, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d7074 | 32 |
| expr_65 | ExprNode | (unique, 0x1000003b, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d7078 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x40c90fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d7078 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (unique, 0x10000037, 4), (unique, 0x1000003b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d707c | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3ec90fdb, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d7080 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d7084 | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (const, 0x40c90fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5d7088 | 38 |
| expr_77 | ExprNode | None (ram, 0x5d708c, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d7088 | 39 |
| expr_79 | ExprNode | (unique, 0x1000002f, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d7088 | 40 |
| expr_81 | ExprNode | (unique, 0x10000033, 4) (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d708c | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (unique, 0x1000002f, 4), (unique, 0x10000033, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d7090 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d7098 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d709c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | return | 0x5d70a4 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d70a4 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d6fe0 | (register, 0x5060, 4) = copy((const, 0x38d1b717, 4)) | (register, 0x5060, 4) | (const, 0x38d1b717, 4) | inferred |
| 1 | 0x5d6fe8 | (register, 0x5120, 4) = float_sub((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x5d6fec | (register, 0x5000, 4) = float_sub((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 3 | 0x5d6ff0 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x5d6ff4 | if ((register, 0x101, 1)) goto (ram, 0x5d6ff8, 1) |  | (ram, 0x5d6ff8, 1), (register, 0x101, 1) | inferred |
| 5 | 0x5d6ff4 | (unique, 0x1000003f, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000003f, 4) | (register, 0x5060, 4) | inferred |
| 6 | 0x5d6ff4 | (unique, 0x10000043, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000043, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x5d6ff8 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 8 | 0x5d6ff8 | (register, 0x5100, 4) = phi((unique, 0x1000003f, 4), (unique, 0x10000043, 4)) | (register, 0x5100, 4) | (unique, 0x1000003f, 4), (unique, 0x10000043, 4) | inferred |
| 9 | 0x5d6ffc | (register, 0x5000, 4) = (ram, 0x32a460, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a460, 8), (register, 0x5000, 4) | inferred |
| 10 | 0x5d700c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 11 | 0x5d700c | if ((unique, 0x2b00, 1)) goto (ram, 0x5d7024, 1) |  | (ram, 0x5d7024, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x5d7014 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 13 | 0x5d7014 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d7040, 1) |  | (ram, 0x5d7040, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x5d7018 | (register, 0x5000, 4) = float_sub((const, 0x3fc90fdb, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3fc90fdb, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x5d701c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 16 | 0x5d7020 | branch((ram, 0x5d7054, 1)) |  | (ram, 0x5d7054, 1) | inferred |
| 17 | 0x5d7030 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 18 | 0x5d7030 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d704c, 1) |  | (ram, 0x5d704c, 1), (unique, 0x2b00, 1) | inferred |
| 19 | 0x5d7034 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 20 | 0x5d7038 | (register, 0x5000, 4) = float_sub((const, 0xbfc90fdb, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0xbfc90fdb, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x5d703c | branch((ram, 0x5d7054, 1)) |  | (ram, 0x5d7054, 1) | inferred |
| 22 | 0x5d7040 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 23 | 0x5d7044 | (register, 0x5000, 4) = float_sub((const, 0x3fc90fdb, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3fc90fdb, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x5d7048 | branch((ram, 0x5d7054, 1)) |  | (ram, 0x5d7054, 1) | inferred |
| 25 | 0x5d704c | (register, 0x5000, 4) = float_sub((const, 0x3fc90fdb, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3fc90fdb, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x5d7050 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbfc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | inferred |
| 27 | 0x5d7054 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 28 | 0x5d7068 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x5d7070 | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 30 | 0x5d7074 | if ((register, 0x100, 1)) goto (ram, 0x5d7078, 1) |  | (ram, 0x5d7078, 1), (register, 0x100, 1) | inferred |
| 31 | 0x5d7074 | (unique, 0x10000037, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000037, 4) | (register, 0x5080, 4) | inferred |
| 32 | 0x5d7074 | (unique, 0x1000003b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000003b, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x5d7078 | (register, 0x5000, 4) = float_sub((const, 0x40c90fdb, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x40c90fdb, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x5d7078 | (register, 0x5000, 4) = phi((unique, 0x10000037, 4), (unique, 0x1000003b, 4)) | (register, 0x5000, 4) | (unique, 0x10000037, 4), (unique, 0x1000003b, 4) | inferred |
| 35 | 0x5d707c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3ec90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ec90fdb, 4) | inferred |
| 36 | 0x5d7080 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | inferred |
| 37 | 0x5d7084 | (register, 0x100, 1) = float_lessequal((const, 0x40c90fdb, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40c90fdb, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x5d7088 | if ((register, 0x100, 1)) goto (ram, 0x5d708c, 1) |  | (ram, 0x5d708c, 1), (register, 0x100, 1) | inferred |
| 39 | 0x5d7088 | (unique, 0x1000002f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000002f, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x5d7088 | (unique, 0x10000033, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000033, 4) | (register, 0x5040, 4) | inferred |
| 41 | 0x5d708c | (register, 0x5000, 4) = phi((unique, 0x1000002f, 4), (unique, 0x10000033, 4)) | (register, 0x5000, 4) | (unique, 0x1000002f, 4), (unique, 0x10000033, 4) | inferred |
| 42 | 0x5d7090 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 43 | 0x5d7098 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 44 | 0x5d709c | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 45 | 0x5d70a4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 46 | 0x5d70a4 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6fd0\n0x5d6ff4"]
    BB1["Block 1\n0x5d6ff4\n0x5d6ff4"]
    BB2["Block 2\n0x5d6ff8\n0x5d700c"]
    BB3["Block 3\n0x5d7024\n0x5d7030"]
    BB4["Block 4\n0x5d704c\n0x5d7050"]
    BB5["Block 5\n0x5d7034\n0x5d703c"]
    BB6["Block 6\n0x5d7010\n0x5d7014"]
    BB7["Block 7\n0x5d7040\n0x5d7048"]
    BB8["Block 8\n0x5d7018\n0x5d7020"]
    BB9["Block 9\n0x5d7054\n0x5d7074"]
    BB10["Block 10\n0x5d7074\n0x5d7074"]
    BB11["Block 11\n0x5d7078\n0x5d7088"]
    BB12["Block 12\n0x5d7088\n0x5d7088"]
    BB13["Block 13\n0x5d708c\n0x5d70a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d6fd0 | 0x5d6ff4 | 0 | 2 |
| 1 | 0x5d6ff4 | 0x5d6ff4 | 1 | 1 |
| 2 | 0x5d6ff8 | 0x5d700c | 2 | 2 |
| 3 | 0x5d7024 | 0x5d7030 | 1 | 2 |
| 4 | 0x5d704c | 0x5d7050 | 1 | 1 |
| 5 | 0x5d7034 | 0x5d703c | 1 | 1 |
| 6 | 0x5d7010 | 0x5d7014 | 1 | 2 |
| 7 | 0x5d7040 | 0x5d7048 | 1 | 1 |
| 8 | 0x5d7018 | 0x5d7020 | 1 | 1 |
| 9 | 0x5d7054 | 0x5d7074 | 4 | 2 |
| 10 | 0x5d7074 | 0x5d7074 | 1 | 1 |
| 11 | 0x5d7078 | 0x5d7088 | 2 | 2 |
| 12 | 0x5d7088 | 0x5d7088 | 1 | 1 |
| 13 | 0x5d708c | 0x5d70a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6fd0\n0x5d700f"]
    BB1["Block 1\n0x5d7010\n0x5d7017"]
    BB2["Block 2\n0x5d7018\n0x5d7023"]
    BB3["Block 3\n0x5d7024\n0x5d7033"]
    BB4["Block 4\n0x5d7034\n0x5d703f"]
    BB5["Block 5\n0x5d7040\n0x5d704b"]
    BB6["Block 6\n0x5d704c\n0x5d7053"]
    BB7["Block 7\n0x5d7054\n0x5d70a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d6fd0 | 0x5d700f | 16 |
| 1 | 0x5d7010 | 0x5d7017 | 2 |
| 2 | 0x5d7018 | 0x5d7023 | 3 |
| 3 | 0x5d7024 | 0x5d7033 | 4 |
| 4 | 0x5d7034 | 0x5d703f | 3 |
| 5 | 0x5d7040 | 0x5d704b | 3 |
| 6 | 0x5d704c | 0x5d7053 | 2 |
| 7 | 0x5d7054 | 0x5d70a7 | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNodeHeadingFromVector["GetNodeHeadingFromVector"]
    GetNodeHeadingFromVector_caller["GetNodeHeadingFromVector"]
    GetNodeHeadingFromVector_caller --> GetNodeHeadingFromVector
    atanf_callee["atanf"]
    GetNodeHeadingFromVector -->|"call"| atanf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNodeHeadingFromVector` | `CGeneral` | `0x32d240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atanf` | `<EXTERNAL>` | `0x32a460` | `0x5d6ffc` | No | Yes | atanf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9479d0` | — | — | DATA | No | Yes |
| `0x32d24c` | CGeneral::GetNodeHeadingFromVector | CGeneral | COMPUTED_CALL | Yes | Yes |
| `0x878770` | — | — | INDIRECTION | No | Yes |
| `0x8cff20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGeneral::GetNodeHeadingFromVector | CGeneral | WRITE | Yes | Yes |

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

