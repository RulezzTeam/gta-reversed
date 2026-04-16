# Function: `IsPointWithinArbitraryArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f45a4` |
| **Signature** | `bool IsPointWithinArbitraryArea(float TestPointX, float TestPointY, float Point1X, float Point1Y, float Point2X, float Point2Y, float Point3X, float Point3Y, float Point4X, float Point4Y)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x7f45a4` .. `0x7f4647` |

## Function Metadata

**Comment:**

zonecull.cpp:679
DWARF DIE: 12c5e74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f45a4
 * Signature: bool IsPointWithinArbitraryArea(float TestPointX, float TestPointY, float Point1X, float Point1Y, float Point2X, float Point2Y, float Point3X, float Point3Y, float Point4X, float Point4Y)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* zonecull.cpp:679
   DWARF DIE: 12c5e74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool IsPointWithinArbitraryArea
               (float TestPointX,float TestPointY,float Point1X,float Point1Y,float Point2X,
               float Point2Y,float Point3X,float Point3Y,float Point4X,float Point4Y)

{
  if ((TestPointX - Point1X) * (Point2Y - Point1Y) - (TestPointY - Point1Y) * (Point2X - Point1X) <
      0.0) {
    return false;
  }
  if ((TestPointX - Point2X) * (Point3Y - Point2Y) - (TestPointY - Point2Y) * (Point3X - Point2X) <
      0.0) {
    return false;
  }
  if ((TestPointX - Point3X) * (Point4Y - Point3Y) - (TestPointY - Point3Y) * (Point4X - Point3X) <
      0.0) {
    return false;
  }
  return 0.0 <= (TestPointX - Point4X) * (Point1Y - Point4Y) -
                (Point1X - Point4X) * (TestPointY - Point4Y);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f45a4` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1 | `0x7f45a8` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2 | `0x7f45ac` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3 | `0x7f45b0` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 4 | `0x7f45b4` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 5 | `0x7f45b8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 6 | `0x7f45b8` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x199c00, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 7 | `0x7f45bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Floating-point less-than |
| 8 | `0x7f45c0` | **CBRANCH** | `` | `(ram, 0x7f45cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7f45c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x7f45c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x7f45cc` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 12 | `0x7f45d0` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 13 | `0x7f45d4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 14 | `0x7f45d8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 15 | `0x7f45dc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 16 | `0x7f45e0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 17 | `0x7f45e0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 18 | `0x7f45e4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than |
| 19 | `0x7f45e8` | **CBRANCH** | `` | `(ram, 0x7f45f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7f45f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x7f45f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x7f45fc` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 23 | `0x7f4600` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 24 | `0x7f4604` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(stack, 0x0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 25 | `0x7f4608` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(stack, 0x8, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 26 | `0x7f460c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5220, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 27 | `0x7f4610` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 28 | `0x7f4610` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 29 | `0x7f4614` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 30 | `0x7f4618` | **CBRANCH** | `` | `(ram, 0x7f4624, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7f4620` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x7f4620` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x7f4624` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| 34 | `0x7f4628` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0x0, 4)` | Floating-point subtraction |
| 35 | `0x7f462c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0x0, 4)` | Floating-point subtraction |
| 36 | `0x7f4630` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| 37 | `0x7f4634` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 38 | `0x7f4638` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 39 | `0x7f4638` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 40 | `0x7f463c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 41 | `0x7f4644` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x7f4644` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Point4X | (stack, 0x0, 4) | ? | — | 122 | 172 | 50 |
| Point3Y | (register, 0x50e0, 4) | ? | — | 55 | 127 | 72 |
| Point4Y | (stack, 0x8, 4) | ? | — | 127 | 177 | 50 |
| TestPointX | (register, 0x5000, 4) | ? | — | 10 | 172 | 162 |
| Point1X | (register, 0x5040, 4) | ? | — | 5 | 167 | 162 |
| TestPointY | (register, 0x5020, 4) | ? | — | 0 | 162 | 162 |
| Point2X | (register, 0x5080, 4) | ? | — | 5 | 65 | 60 |
| Point1Y | (register, 0x5060, 4) | ? | — | 0 | 177 | 177 |
| Point3X | (register, 0x50c0, 4) | ? | — | 65 | 122 | 57 |
| Point2Y | (register, 0x50a0, 4) | ? | — | 15 | 60 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Point4X | float | 1 |
| Point3Y | float | 1 |
| Point4Y | float | 1 |
| TestPointX | float | 1 |
| Point1X | float | 1 |
| TestPointY | float | 1 |
| Point2X | float | 1 |
| Point1Y | float | 1 |
| Point3X | float | 1 |
| Point2Y | float | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 32

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f45a4 | — |
| block_1 | BlockNode | B1 | 0x7f45c4 | — |
| block_2 | BlockNode | B2 | 0x7f45cc | — |
| block_3 | BlockNode | B3 | 0x7f45f4 | — |
| block_4 | BlockNode | B4 | 0x7f4624 | — |
| block_5 | BlockNode | B5 | 0x7f461c | — |
| block_6 | BlockNode | B6 | 0x7f45ec | — |
| stmt_0 | StmtNode | assignment | 0x7f45a4 | 0 |
| expr_1 | ExprNode | (register, 0x5240, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f45a8 | 1 |
| expr_3 | ExprNode | (register, 0x5260, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f45ac | 2 |
| expr_5 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f45b0 | 3 |
| expr_7 | ExprNode | (register, 0x5220, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f45b4 | 4 |
| expr_9 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5260, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f45b8 | 5 |
| expr_11 | ExprNode | (unique, 0x199c00, 4) (register, 0x5200, 4), (register, 0x5220, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f45b8 | 6 |
| expr_13 | ExprNode | (register, 0x5200, 4) (unique, 0x199c00, 4), (register, 0x5240, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f45bc | 7 |
| expr_15 | ExprNode | (register, 0x100, 1) (register, 0x5200, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7f45c0 | 8 |
| expr_17 | ExprNode | None (ram, 0x7f45cc, 1), (register, 0x100, 1) | — | — |
| stmt_18 | StmtNode | return | 0x7f45c8 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f45c8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f45cc | 11 |
| expr_23 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f45d0 | 12 |
| expr_25 | ExprNode | (register, 0x5220, 4) (register, 0x50e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f45d4 | 13 |
| expr_27 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f45d8 | 14 |
| expr_29 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f45dc | 15 |
| expr_31 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f45e0 | 16 |
| expr_33 | ExprNode | (unique, 0x199c00, 4) (register, 0x5200, 4), (register, 0x5220, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f45e0 | 17 |
| expr_35 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f45e4 | 18 |
| expr_37 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7f45e8 | 19 |
| expr_39 | ExprNode | None (ram, 0x7f45f4, 1), (register, 0x100, 1) | — | — |
| stmt_40 | StmtNode | return | 0x7f45f0 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f45f0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f45fc | 22 |
| expr_45 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f4600 | 23 |
| expr_47 | ExprNode | (register, 0x5220, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f4604 | 24 |
| expr_49 | ExprNode | (register, 0x50c0, 4) (stack, 0x0, 4), (register, 0x50c0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f4608 | 25 |
| expr_51 | ExprNode | (register, 0x50e0, 4) (stack, 0x8, 4), (register, 0x50e0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f460c | 26 |
| expr_53 | ExprNode | (register, 0x50c0, 4) (register, 0x5220, 4), (register, 0x50c0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f4610 | 27 |
| expr_55 | ExprNode | (unique, 0x199c00, 4) (register, 0x5200, 4), (register, 0x50e0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f4610 | 28 |
| expr_57 | ExprNode | (register, 0x50c0, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f4614 | 29 |
| expr_59 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7f4618 | 30 |
| expr_61 | ExprNode | None (ram, 0x7f4624, 1), (register, 0x100, 1) | — | — |
| stmt_62 | StmtNode | return | 0x7f4620 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f4620 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f4624 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f4628 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (stack, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f462c | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f4630 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (stack, 0x8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f4634 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f4638 | 38 |
| expr_77 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f4638 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f463c | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | return | 0x7f4644 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f4644 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f45a4 | (register, 0x5240, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5240, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 1 | 0x7f45a8 | (register, 0x5260, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5260, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 2 | 0x7f45ac | (register, 0x5200, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 3 | 0x7f45b0 | (register, 0x5220, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5220, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 4 | 0x7f45b4 | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (register, 0x5260, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 5 | 0x7f45b8 | (unique, 0x199c00, 4) = float_mult((register, 0x5200, 4), (register, 0x5220, 4)) | (unique, 0x199c00, 4) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 6 | 0x7f45b8 | (register, 0x5200, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5240, 4)) | (register, 0x5200, 4) | (unique, 0x199c00, 4), (register, 0x5240, 4) | inferred |
| 7 | 0x7f45bc | (register, 0x100, 1) = float_less((register, 0x5200, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5200, 4), (const, 0x0, 4) | inferred |
| 8 | 0x7f45c0 | if ((register, 0x100, 1)) goto (ram, 0x7f45cc, 1) |  | (ram, 0x7f45cc, 1), (register, 0x100, 1) | inferred |
| 9 | 0x7f45c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x7f45c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x7f45cc | (register, 0x5200, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 12 | 0x7f45d0 | (register, 0x5220, 4) = float_sub((register, 0x50e0, 4), (register, 0x50a0, 4)) | (register, 0x5220, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 13 | 0x7f45d4 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 14 | 0x7f45d8 | (register, 0x5080, 4) = float_sub((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 15 | 0x7f45dc | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 16 | 0x7f45e0 | (unique, 0x199c00, 4) = float_mult((register, 0x5200, 4), (register, 0x5220, 4)) | (unique, 0x199c00, 4) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 17 | 0x7f45e0 | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 18 | 0x7f45e4 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 19 | 0x7f45e8 | if ((register, 0x100, 1)) goto (ram, 0x7f45f4, 1) |  | (ram, 0x7f45f4, 1), (register, 0x100, 1) | inferred |
| 20 | 0x7f45f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x7f45f0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x7f45fc | (register, 0x5200, 4) = float_sub((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 23 | 0x7f4600 | (register, 0x5220, 4) = float_sub((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5220, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 24 | 0x7f4604 | (register, 0x50c0, 4) = float_sub((stack, 0x0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (stack, 0x0, 4), (register, 0x50c0, 4) | inferred |
| 25 | 0x7f4608 | (register, 0x50e0, 4) = float_sub((stack, 0x8, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (stack, 0x8, 4), (register, 0x50e0, 4) | inferred |
| 26 | 0x7f460c | (register, 0x50c0, 4) = float_mult((register, 0x5220, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5220, 4), (register, 0x50c0, 4) | inferred |
| 27 | 0x7f4610 | (unique, 0x199c00, 4) = float_mult((register, 0x5200, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 28 | 0x7f4610 | (register, 0x50c0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 29 | 0x7f4614 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 30 | 0x7f4618 | if ((register, 0x100, 1)) goto (ram, 0x7f4624, 1) |  | (ram, 0x7f4624, 1), (register, 0x100, 1) | inferred |
| 31 | 0x7f4620 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x7f4620 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x7f4624 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (stack, 0x8, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0x8, 4) | inferred |
| 34 | 0x7f4628 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (stack, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (stack, 0x0, 4) | inferred |
| 35 | 0x7f462c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (stack, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0x0, 4) | inferred |
| 36 | 0x7f4630 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (stack, 0x8, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (stack, 0x8, 4) | inferred |
| 37 | 0x7f4634 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x7f4638 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 39 | 0x7f4638 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x7f463c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x7f4644 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x7f4644 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | Point4X | float | parameter | 0 | 0 | 0 |
| 8 | Point4Y | float | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7f45a4\n0x7f45c0"]
    BB1["Block 1\n0x7f45c4\n0x7f45c8"]
    BB2["Block 2\n0x7f45cc\n0x7f45e8"]
    BB3["Block 3\n0x7f45f4\n0x7f4618"]
    BB4["Block 4\n0x7f4624\n0x7f4644"]
    BB5["Block 5\n0x7f461c\n0x7f4620"]
    BB6["Block 6\n0x7f45ec\n0x7f45f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f45a4 | 0x7f45c0 | 0 | 2 |
| 1 | 0x7f45c4 | 0x7f45c8 | 1 | 0 |
| 2 | 0x7f45cc | 0x7f45e8 | 1 | 2 |
| 3 | 0x7f45f4 | 0x7f4618 | 1 | 2 |
| 4 | 0x7f4624 | 0x7f4644 | 1 | 0 |
| 5 | 0x7f461c | 0x7f4620 | 1 | 0 |
| 6 | 0x7f45ec | 0x7f45f0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7f45a4\n0x7f45c3"]
    BB1["Block 1\n0x7f45c4\n0x7f45cb"]
    BB2["Block 2\n0x7f45cc\n0x7f45eb"]
    BB3["Block 3\n0x7f45ec\n0x7f45f3"]
    BB4["Block 4\n0x7f45f4\n0x7f461b"]
    BB5["Block 5\n0x7f461c\n0x7f4623"]
    BB6["Block 6\n0x7f4624\n0x7f4647"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f45a4 | 0x7f45c3 | 8 |
| 1 | 0x7f45c4 | 0x7f45cb | 2 |
| 2 | 0x7f45cc | 0x7f45eb | 8 |
| 3 | 0x7f45ec | 0x7f45f3 | 2 |
| 4 | 0x7f45f4 | 0x7f461b | 10 |
| 5 | 0x7f461c | 0x7f4623 | 2 |
| 6 | 0x7f4624 | 0x7f4647 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Point4X | float |
| parameter | Point3Y | float |
| parameter | Point4Y | float |
| parameter | TestPointX | float |
| parameter | Point1X | float |
| parameter | TestPointY | float |
| parameter | Point2X | float |
| parameter | Point1Y | float |
| parameter | Point3X | float |
| parameter | Point2Y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887118` | — | — | INDIRECTION | No | Yes |
| `0x90da90` | — | — | DATA | No | Yes |
