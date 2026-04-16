# Function: `FindSpeedMultiplier`

> **Qualified Name:** `CCarCtrl::FindSpeedMultiplier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b5d88` |
| **Signature** | `float FindSpeedMultiplier(float Angle, float MaxAngle, float MinAngle, float MinSpeed)` |
| **Return Type** | `float` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x4b5d88` .. `0x4b5dff` |

## Function Metadata

**Comment:**

carctrl.cpp:6613
DWARF DIE: 4f9ffe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b5d88
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: float FindSpeedMultiplier(float Angle, float MaxAngle, float MinAngle, float MinSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* carctrl.cpp:6613
   DWARF DIE: 4f9ffe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCarCtrl::FindSpeedMultiplier(float Angle,float MaxAngle,float MinAngle,float MinSpeed)

{
  float fVar1;
  float Result;
  
  for (; Angle < -3.1415927; Angle = Angle + 6.2831855) {
  }
  for (; 3.1415927 < Angle; Angle = Angle + -6.2831855) {
  }
  fVar1 = ABS(Angle) - MaxAngle;
  if (fVar1 <= 0.0) {
    fVar1 = 0.0;
  }
  if (fVar1 <= MinAngle - MaxAngle) {
    MinSpeed = 1.0 - (fVar1 / (MinAngle - MaxAngle)) * (1.0 - MinSpeed);
  }
  return MinSpeed;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b5d90` | **FLOAT_LESS** | `(unique, 0x1000002f, 1)` | `(unique, 0x1000002b, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 1 | `0x4b5d94` | **CBRANCH** | `` | `(ram, 0x4b5dac, 1), (unique, 0x1000002f, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4b5d94` | **MULTIEQUAL** | `(unique, 0x1000002b, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4b5da0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000002b, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 4 | `0x4b5db8` | **FLOAT_LESS** | `(unique, 0x10000030, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000035, 4)` | Floating-point less-than |
| 5 | `0x4b5db8` | **CBRANCH** | `` | `(ram, 0x4b5dd0, 1), (unique, 0x10000030, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4b5db8` | **MULTIEQUAL** | `(unique, 0x10000035, 4)` | `(register, 0x5000, 4), (unique, 0x1000002b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4b5dc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000035, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 8 | `0x4b5dd0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(unique, 0x10000035, 4)` | Floating-point absolute value |
| 9 | `0x4b5dd8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 10 | `0x4b5ddc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 11 | `0x4b5de4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 12 | `0x4b5de4` | **CBRANCH** | `` | `(ram, 0x4b5de8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4b5de4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x4b5de8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 15 | `0x4b5de8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4b5dec` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 17 | `0x4b5df0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 18 | `0x4b5df0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 19 | `0x4b5df8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 20 | `0x4b5df8` | **CBRANCH** | `` | `(ram, 0x4b5dfc, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4b5df8` | **COPY** | `(unique, 0x10000039, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 22 | `0x4b5df8` | **COPY** | `(unique, 0x1000003d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 23 | `0x4b5dfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 24 | `0x4b5dfc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000039, 4), (unique, 0x1000003d, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MaxAngle | (register, 0x5020, 4) | ? | — | 108 | 113 | 5 |
| Angle | (unique, 0x1000002b, 4) | ? | — | 28 | 331 | 303 |
| Angle | (unique, 0x10000035, 4) | ? | — | 67 | 331 | 264 |
| Angle | (register, 0x5000, 4) | ? | — | 76 | 331 | 255 |
| Angle | (register, 0x5000, 4) | ? | — | 327 | 327 | 0 |
| Angle | (register, 0x5000, 4) | ? | — | 28 | 327 | 299 |
| MinSpeed | (unique, 0x10000039, 4) | ? | — | 236 | 332 | 96 |
| MinSpeed | (unique, 0x1000003d, 4) | ? | — | 236 | 333 | 97 |
| MinSpeed | (register, 0x5000, 4) | ? | — | 175 | 236 | 61 |
| MinSpeed | (register, 0x5060, 4) | ? | — | 135 | 332 | 197 |
| MinAngle | (register, 0x5040, 4) | ? | — | 113 | 113 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 140 | 237 | 97 |
| fVar1 | (register, 0x5000, 4) | ? | — | 108 | 237 | 129 |
| fVar1 | (register, 0x5000, 4) | ? | — | 130 | 237 | 107 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MaxAngle | float | 1 |
| Angle | float | 5 |
| MinSpeed | float | 4 |
| MinAngle | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Angle | float | (register, 0x5000, 4) |
| Angle | float | (register, 0x5000, 4) |
| Angle | float | (register, 0x5000, 4) |
| MinSpeed | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Angle | (unique, 0x1000002b, 4) | 0x4b5d94 | FLOAT_LESS@0x4b5d90, FLOAT_ADD@0x4b5da0, MULTIEQUAL@0x4b5db8 |
| Angle | (unique, 0x10000035, 4) | 0x4b5db8 | FLOAT_LESS@0x4b5db8, FLOAT_ADD@0x4b5dc4, FLOAT_ABS@0x4b5dd0 |
| MinSpeed | (register, 0x5000, 4) | 0x4b5dfc | RETURN@0x4b5dfc |
| fVar1 | (register, 0x5000, 4) | 0x4b5de8 | FLOAT_DIV@0x4b5dec, FLOAT_LESSEQUAL@0x4b5df8 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 32

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b5d88 | — |
| block_1 | BlockNode | B1 | 0x4b5d94 | — |
| block_2 | BlockNode | B2 | 0x4b5da0 | — |
| block_3 | BlockNode | B3 | 0x4b5db8 | — |
| block_4 | BlockNode | B4 | 0x4b5dc4 | — |
| block_5 | BlockNode | B5 | 0x4b5dd0 | — |
| block_6 | BlockNode | B6 | 0x4b5de4 | — |
| block_7 | BlockNode | B7 | 0x4b5de8 | — |
| block_8 | BlockNode | B8 | 0x4b5df8 | — |
| block_9 | BlockNode | B9 | 0x4b5dfc | — |
| stmt_0 | StmtNode | assignment | 0x4b5d90 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x1000002b, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4b5d94 | 1 |
| expr_3 | ExprNode | None (ram, 0x4b5dac, 1), (unique, 0x1000002f, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b5d94 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002b, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b5da0 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (unique, 0x1000002b, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b5db8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 1) (const, 0x40490fdb, 4), (unique, 0x10000035, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4b5db8 | 5 |
| expr_11 | ExprNode | None (ram, 0x4b5dd0, 1), (unique, 0x10000030, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b5db8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000035, 4) (register, 0x5000, 4), (unique, 0x1000002b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b5dc4 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (unique, 0x10000035, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b5dd0 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (unique, 0x10000035, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b5dd8 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b5ddc | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b5de4 | 11 |
| expr_23 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4b5de4 | 12 |
| expr_25 | ExprNode | None (ram, 0x4b5de8, 1), (unique, 0x177b00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b5de4 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b5de8 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b5de8 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b5dec | 16 |
| expr_33 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b5df0 | 17 |
| expr_35 | ExprNode | (unique, 0x190f00, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b5df0 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b5df8 | 19 |
| expr_39 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4b5df8 | 20 |
| expr_41 | ExprNode | None (ram, 0x4b5dfc, 1), (unique, 0x4100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b5df8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000039, 4) (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b5df8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003d, 4) (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | return | 0x4b5dfc | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b5dfc | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (unique, 0x10000039, 4), (unique, 0x1000003d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b5d90 | (unique, 0x1000002f, 1) = float_less((unique, 0x1000002b, 4), (const, 0xc0490fdb, 4)) | (unique, 0x1000002f, 1) | (unique, 0x1000002b, 4), (const, 0xc0490fdb, 4) | inferred |
| 1 | 0x4b5d94 | if ((unique, 0x1000002f, 1)) goto (ram, 0x4b5dac, 1) |  | (ram, 0x4b5dac, 1), (unique, 0x1000002f, 1) | inferred |
| 2 | 0x4b5d94 | (unique, 0x1000002b, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x1000002b, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x4b5da0 | (register, 0x5000, 4) = float_add((unique, 0x1000002b, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x1000002b, 4), (const, 0x40c90fdb, 4) | inferred |
| 4 | 0x4b5db8 | (unique, 0x10000030, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x10000035, 4)) | (unique, 0x10000030, 1) | (const, 0x40490fdb, 4), (unique, 0x10000035, 4) | inferred |
| 5 | 0x4b5db8 | if ((unique, 0x10000030, 1)) goto (ram, 0x4b5dd0, 1) |  | (ram, 0x4b5dd0, 1), (unique, 0x10000030, 1) | inferred |
| 6 | 0x4b5db8 | (unique, 0x10000035, 4) = phi((register, 0x5000, 4), (unique, 0x1000002b, 4)) | (unique, 0x10000035, 4) | (register, 0x5000, 4), (unique, 0x1000002b, 4) | inferred |
| 7 | 0x4b5dc4 | (register, 0x5000, 4) = float_add((unique, 0x10000035, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x10000035, 4), (const, 0xc0c90fdb, 4) | inferred |
| 8 | 0x4b5dd0 | (register, 0x5000, 4) = float_abs((unique, 0x10000035, 4)) | (register, 0x5000, 4) | (unique, 0x10000035, 4) | inferred |
| 9 | 0x4b5dd8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x4b5ddc | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x4b5de4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x4b5de4 | if ((unique, 0x177b00, 1)) goto (ram, 0x4b5de8, 1) |  | (ram, 0x4b5de8, 1), (unique, 0x177b00, 1) | inferred |
| 13 | 0x4b5de4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x4b5de8 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 15 | 0x4b5de8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x4b5dec | (register, 0x5080, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 17 | 0x4b5df0 | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x4b5df0 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 19 | 0x4b5df8 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x4b5df8 | if ((unique, 0x4100, 1)) goto (ram, 0x4b5dfc, 1) |  | (ram, 0x4b5dfc, 1), (unique, 0x4100, 1) | inferred |
| 21 | 0x4b5df8 | (unique, 0x10000039, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000039, 4) | (register, 0x5060, 4) | inferred |
| 22 | 0x4b5df8 | (unique, 0x1000003d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000003d, 4) | (register, 0x5020, 4) | inferred |
| 23 | 0x4b5dfc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 24 | 0x4b5dfc | (register, 0x5000, 4) = phi((unique, 0x10000039, 4), (unique, 0x1000003d, 4)) | (register, 0x5000, 4) | (unique, 0x10000039, 4), (unique, 0x1000003d, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4b5d88\n0x4b5d94"]
    BB1["Block 1\n0x4b5d94\n0x4b5d94"]
    BB2["Block 2\n0x4b5da0\n0x4b5da8"]
    BB3["Block 3\n0x4b5db8\n0x4b5db8"]
    BB4["Block 4\n0x4b5dc4\n0x4b5dcc"]
    BB5["Block 5\n0x4b5dd0\n0x4b5de4"]
    BB6["Block 6\n0x4b5de4\n0x4b5de4"]
    BB7["Block 7\n0x4b5de8\n0x4b5df8"]
    BB8["Block 8\n0x4b5df8\n0x4b5df8"]
    BB9["Block 9\n0x4b5dfc\n0x4b5dfc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b5d88 | 0x4b5d94 | 0 | 1 |
| 1 | 0x4b5d94 | 0x4b5d94 | 2 | 2 |
| 2 | 0x4b5da0 | 0x4b5da8 | 1 | 1 |
| 3 | 0x4b5db8 | 0x4b5db8 | 2 | 2 |
| 4 | 0x4b5dc4 | 0x4b5dcc | 1 | 1 |
| 5 | 0x4b5dd0 | 0x4b5de4 | 1 | 2 |
| 6 | 0x4b5de4 | 0x4b5de4 | 1 | 1 |
| 7 | 0x4b5de8 | 0x4b5df8 | 2 | 2 |
| 8 | 0x4b5df8 | 0x4b5df8 | 1 | 1 |
| 9 | 0x4b5dfc | 0x4b5dfc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4b5d88\n0x4b5d97"]
    BB1["Block 1\n0x4b5d98\n0x4b5d9f"]
    BB2["Block 2\n0x4b5da0\n0x4b5dab"]
    BB3["Block 3\n0x4b5dac\n0x4b5dbb"]
    BB4["Block 4\n0x4b5dbc\n0x4b5dc3"]
    BB5["Block 5\n0x4b5dc4\n0x4b5dcf"]
    BB6["Block 6\n0x4b5dd0\n0x4b5dff"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b5d88 | 0x4b5d97 | 4 |
| 1 | 0x4b5d98 | 0x4b5d9f | 2 |
| 2 | 0x4b5da0 | 0x4b5dab | 3 |
| 3 | 0x4b5dac | 0x4b5dbb | 4 |
| 4 | 0x4b5dbc | 0x4b5dc3 | 2 |
| 5 | 0x4b5dc4 | 0x4b5dcf | 3 |
| 6 | 0x4b5dd0 | 0x4b5dff | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MaxAngle | float |
| parameter | Angle | float |
| parameter | MinSpeed | float |
| parameter | MinAngle | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871418` | — | — | INDIRECTION | No | Yes |
| `0x8b2d90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x810000` | — | CCarCtrl::FindSpeedMultiplier | CCarCtrl | DATA | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

