# Function: `GetRadianAngleBetweenPoints`

> **Qualified Name:** `CGeneral::GetRadianAngleBetweenPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d6d7c` |
| **Signature** | `float GetRadianAngleBetweenPoints(float fX1, float fY1, float fX2, float fY2)` |
| **Return Type** | `float` |
| **Namespace** | `CGeneral` |
| **Class** | `CGeneral` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x5d6d7c` .. `0x5d6e07` |

## Function Metadata

**Comment:**

General.cpp:31
DWARF DIE: 9e1061
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d6d7c
 * Qualified namespace: CGeneral
 * Class / struct (namespace): CGeneral
 * Signature: float GetRadianAngleBetweenPoints(float fX1, float fY1, float fX2, float fY2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atanf @ 0x32a460 | <EXTERNAL>
 * TYPE: float | float
 */

/* General.cpp:31
   DWARF DIE: 9e1061
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CGeneral::GetRadianAngleBetweenPoints(float fX1,float fY1,float fX2,float fY2)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float fXdiff@[???]
                       Unresolved local var: float fYdiff@[???]
                       Unresolved local var: float fReturnAngle@[???] */
  fVar2 = 0.0001;
  if (fY2 - fY1 != 0.0) {
    fVar2 = fY2 - fY1;
  }
                    /* Begin: inline float ATan(float x) */
  fVar1 = atanf((fX2 - fX1) / fVar2);
  if (fX2 - fX1 <= 0.0) {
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
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d6d8c` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x38d1b717, 4)` | Direct copy/assignment of a value |
| 1 | `0x5d6d90` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2 | `0x5d6d94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3 | `0x5d6d98` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 4 | `0x5d6d9c` | **CBRANCH** | `` | `(ram, 0x5d6da0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5d6d9c` | **COPY** | `(unique, 0x10000023, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 6 | `0x5d6d9c` | **COPY** | `(unique, 0x10000027, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 7 | `0x5d6da0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point division |
| 8 | `0x5d6da0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000023, 4), (unique, 0x10000027, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5d6da4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a460, 8), (register, 0x5000, 4)` | Direct function call |
| 10 | `0x5d6db4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 11 | `0x5d6db4` | **CBRANCH** | `` | `(ram, 0x5d6dcc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5d6dbc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 13 | `0x5d6dbc` | **CBRANCH** | `` | `(ram, 0x5d6de8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5d6dc0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3fc90fdb, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 15 | `0x5d6dc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 16 | `0x5d6dc8` | **BRANCH** | `` | `(ram, 0x5d6dfc, 1)` | Unconditional jump to target address |
| 17 | `0x5d6dd8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 18 | `0x5d6dd8` | **CBRANCH** | `` | `(ram, 0x5d6df4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5d6ddc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 20 | `0x5d6de0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0xbfc90fdb, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 21 | `0x5d6de4` | **BRANCH** | `` | `(ram, 0x5d6dfc, 1)` | Unconditional jump to target address |
| 22 | `0x5d6de8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 23 | `0x5d6dec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3fc90fdb, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 24 | `0x5d6df0` | **BRANCH** | `` | `(ram, 0x5d6dfc, 1)` | Unconditional jump to target address |
| 25 | `0x5d6df4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3fc90fdb, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 26 | `0x5d6df8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 27 | `0x5d6dfc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5d6e04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (unique, 0x10000023, 4) | ? | — | 303 | 340 | 37 |
| fVar2 | (unique, 0x10000027, 4) | ? | — | 303 | 341 | 38 |
| fVar2 | (register, 0x5000, 4) | ? | — | 134 | 230 | 96 |
| fVar2 | (register, 0x5000, 4) | ? | — | 110 | 230 | 120 |
| fVar2 | (register, 0x5000, 4) | ? | — | 140 | 230 | 90 |
| fVar2 | (register, 0x5000, 4) | ? | — | 174 | 230 | 56 |
| fVar2 | (register, 0x5000, 4) | ? | — | 185 | 230 | 45 |
| fVar2 | (register, 0x5100, 4) | ? | — | 59 | 303 | 244 |
| fVar1 | (register, 0x5000, 4) | ? | — | 65 | 180 | 115 |
| fX1 | (register, 0x5000, 4) | ? | — | 24 | 24 | 0 |
| fX2 | (register, 0x5040, 4) | ? | — | 24 | 24 | 0 |
| fY1 | (register, 0x5020, 4) | ? | — | 29 | 29 | 0 |
| fY2 | (register, 0x5060, 4) | ? | — | 29 | 29 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fX1 | float | 1 |
| fX2 | float | 1 |
| fY1 | float | 1 |
| fY2 | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fX1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x5d6dfc | RETURN@0x5d6e04 |
| fVar2 | (register, 0x5100, 4) | 0x5d6da0 | FLOAT_DIV@0x5d6da0, FLOAT_LESSEQUAL@0x5d6dd8, FLOAT_LESSEQUAL@0x5d6dbc |

### SSA Def-Use Graph

Nodes: 13 | Edges: 27

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d6d7c | — |
| block_1 | BlockNode | B1 | 0x5d6d9c | — |
| block_2 | BlockNode | B2 | 0x5d6da0 | — |
| block_3 | BlockNode | B3 | 0x5d6dcc | — |
| block_4 | BlockNode | B4 | 0x5d6df4 | — |
| block_5 | BlockNode | B5 | 0x5d6ddc | — |
| block_6 | BlockNode | B6 | 0x5d6db8 | — |
| block_7 | BlockNode | B7 | 0x5d6de8 | — |
| block_8 | BlockNode | B8 | 0x5d6dc0 | — |
| block_9 | BlockNode | B9 | 0x5d6dfc | — |
| stmt_0 | StmtNode | assignment | 0x5d6d8c | 0 |
| expr_1 | ExprNode | (register, 0x5080, 4) (const, 0x38d1b717, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d6d90 | 1 |
| expr_3 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d6d94 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d6d98 | 3 |
| expr_7 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5d6d9c | 4 |
| expr_9 | ExprNode | None (ram, 0x5d6da0, 1), (register, 0x101, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d6d9c | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 4) (register, 0x5080, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d6d9c | 6 |
| expr_13 | ExprNode | (unique, 0x10000027, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d6da0 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5100, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d6da0 | 8 |
| expr_17 | ExprNode | (register, 0x5100, 4) (unique, 0x10000023, 4), (unique, 0x10000027, 4) | — | — |
| stmt_18 | StmtNode | call | 0x5d6da4 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (ram, 0x32a460, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d6db4 | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5d6db4 | 11 |
| expr_23 | ExprNode | None (ram, 0x5d6dcc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d6dbc | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (register, 0x5100, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5d6dbc | 13 |
| expr_27 | ExprNode | None (ram, 0x5d6de8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d6dc0 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x3fc90fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d6dc4 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x5d6dc8 | 16 |
| expr_33 | ExprNode | None (ram, 0x5d6dfc, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d6dd8 | 17 |
| expr_35 | ExprNode | (unique, 0x2b00, 1) (register, 0x5100, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x5d6dd8 | 18 |
| expr_37 | ExprNode | None (ram, 0x5d6df4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d6ddc | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d6de0 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0xbfc90fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5d6de4 | 21 |
| expr_43 | ExprNode | None (ram, 0x5d6dfc, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d6de8 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d6dec | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x3fc90fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x5d6df0 | 24 |
| expr_49 | ExprNode | None (ram, 0x5d6dfc, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d6df4 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x3fc90fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d6df8 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d6dfc | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_56 | StmtNode | return | 0x5d6e04 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d6d8c | (register, 0x5080, 4) = copy((const, 0x38d1b717, 4)) | (register, 0x5080, 4) | (const, 0x38d1b717, 4) | inferred |
| 1 | 0x5d6d90 | (register, 0x5120, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x5d6d94 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 3 | 0x5d6d98 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x5d6d9c | if ((register, 0x101, 1)) goto (ram, 0x5d6da0, 1) |  | (ram, 0x5d6da0, 1), (register, 0x101, 1) | inferred |
| 5 | 0x5d6d9c | (unique, 0x10000023, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000023, 4) | (register, 0x5080, 4) | inferred |
| 6 | 0x5d6d9c | (unique, 0x10000027, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000027, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x5d6da0 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 8 | 0x5d6da0 | (register, 0x5100, 4) = phi((unique, 0x10000023, 4), (unique, 0x10000027, 4)) | (register, 0x5100, 4) | (unique, 0x10000023, 4), (unique, 0x10000027, 4) | inferred |
| 9 | 0x5d6da4 | (register, 0x5000, 4) = (ram, 0x32a460, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a460, 8), (register, 0x5000, 4) | inferred |
| 10 | 0x5d6db4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 11 | 0x5d6db4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d6dcc, 1) |  | (ram, 0x5d6dcc, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x5d6dbc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 13 | 0x5d6dbc | if ((unique, 0x2b00, 1)) goto (ram, 0x5d6de8, 1) |  | (ram, 0x5d6de8, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x5d6dc0 | (register, 0x5000, 4) = float_sub((const, 0x3fc90fdb, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3fc90fdb, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x5d6dc4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 16 | 0x5d6dc8 | branch((ram, 0x5d6dfc, 1)) |  | (ram, 0x5d6dfc, 1) | inferred |
| 17 | 0x5d6dd8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 18 | 0x5d6dd8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d6df4, 1) |  | (ram, 0x5d6df4, 1), (unique, 0x2b00, 1) | inferred |
| 19 | 0x5d6ddc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 20 | 0x5d6de0 | (register, 0x5000, 4) = float_sub((const, 0xbfc90fdb, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0xbfc90fdb, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x5d6de4 | branch((ram, 0x5d6dfc, 1)) |  | (ram, 0x5d6dfc, 1) | inferred |
| 22 | 0x5d6de8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 23 | 0x5d6dec | (register, 0x5000, 4) = float_sub((const, 0x3fc90fdb, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3fc90fdb, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x5d6df0 | branch((ram, 0x5d6dfc, 1)) |  | (ram, 0x5d6dfc, 1) | inferred |
| 25 | 0x5d6df4 | (register, 0x5000, 4) = float_sub((const, 0x3fc90fdb, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3fc90fdb, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x5d6df8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbfc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | inferred |
| 27 | 0x5d6dfc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 28 | 0x5d6e04 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6d7c\n0x5d6d9c"]
    BB1["Block 1\n0x5d6d9c\n0x5d6d9c"]
    BB2["Block 2\n0x5d6da0\n0x5d6db4"]
    BB3["Block 3\n0x5d6dcc\n0x5d6dd8"]
    BB4["Block 4\n0x5d6df4\n0x5d6df8"]
    BB5["Block 5\n0x5d6ddc\n0x5d6de4"]
    BB6["Block 6\n0x5d6db8\n0x5d6dbc"]
    BB7["Block 7\n0x5d6de8\n0x5d6df0"]
    BB8["Block 8\n0x5d6dc0\n0x5d6dc8"]
    BB9["Block 9\n0x5d6dfc\n0x5d6e04"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d6d7c | 0x5d6d9c | 0 | 2 |
| 1 | 0x5d6d9c | 0x5d6d9c | 1 | 1 |
| 2 | 0x5d6da0 | 0x5d6db4 | 2 | 2 |
| 3 | 0x5d6dcc | 0x5d6dd8 | 1 | 2 |
| 4 | 0x5d6df4 | 0x5d6df8 | 1 | 1 |
| 5 | 0x5d6ddc | 0x5d6de4 | 1 | 1 |
| 6 | 0x5d6db8 | 0x5d6dbc | 1 | 2 |
| 7 | 0x5d6de8 | 0x5d6df0 | 1 | 1 |
| 8 | 0x5d6dc0 | 0x5d6dc8 | 1 | 1 |
| 9 | 0x5d6dfc | 0x5d6e04 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6d7c\n0x5d6db7"]
    BB1["Block 1\n0x5d6db8\n0x5d6dbf"]
    BB2["Block 2\n0x5d6dc0\n0x5d6dcb"]
    BB3["Block 3\n0x5d6dcc\n0x5d6ddb"]
    BB4["Block 4\n0x5d6ddc\n0x5d6de7"]
    BB5["Block 5\n0x5d6de8\n0x5d6df3"]
    BB6["Block 6\n0x5d6df4\n0x5d6dfb"]
    BB7["Block 7\n0x5d6dfc\n0x5d6e07"]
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
| 0 | 0x5d6d7c | 0x5d6db7 | 15 |
| 1 | 0x5d6db8 | 0x5d6dbf | 2 |
| 2 | 0x5d6dc0 | 0x5d6dcb | 3 |
| 3 | 0x5d6dcc | 0x5d6ddb | 4 |
| 4 | 0x5d6ddc | 0x5d6de7 | 3 |
| 5 | 0x5d6de8 | 0x5d6df3 | 3 |
| 6 | 0x5d6df4 | 0x5d6dfb | 2 |
| 7 | 0x5d6dfc | 0x5d6e07 | 3 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fX1 | float |
| parameter | fX2 | float |
| parameter | fY1 | float |
| parameter | fY2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetRadianAngleBetweenPoints["GetRadianAngleBetweenPoints"]
    GetRadianAngleBetweenPoints_caller["GetRadianAngleBetweenPoints"]
    GetRadianAngleBetweenPoints_caller --> GetRadianAngleBetweenPoints
    atanf_callee["atanf"]
    GetRadianAngleBetweenPoints -->|"call"| atanf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atanf` | `<EXTERNAL>` | `0x32a460` | `0x5d6da4` | No | Yes | atanf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9457a0` | — | — | DATA | No | Yes |
| `0x328dec` | CGeneral::GetRadianAngleBetweenPoints | CGeneral | COMPUTED_CALL | Yes | Yes |
| `0x878750` | — | — | INDIRECTION | No | Yes |
| `0x8cfeb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGeneral::GetRadianAngleBetweenPoints | CGeneral | WRITE | Yes | Yes |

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

