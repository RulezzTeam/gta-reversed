# Function: `Test2DLineAgainst2DLine`

> **Qualified Name:** `CCollision::Test2DLineAgainst2DLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49e2bc` |
| **Signature** | `bool Test2DLineAgainst2DLine(float Start1X, float Start1Y, float Delta1X, float Delta1Y, float Start2X, float Start2Y, float Delta2X, float Delta2Y)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x49e2bc` .. `0x49e31f` |

## Function Metadata

**Comment:**

Collision.cpp:2745
DWARF DIE: 49fdc1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49e2bc
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool Test2DLineAgainst2DLine(float Start1X, float Start1Y, float Delta1X, float Delta1Y, float Start2X, float Start2Y, float Delta2X, float Delta2Y)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* Collision.cpp:2745
   DWARF DIE: 49fdc1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCollision::Test2DLineAgainst2DLine
               (float Start1X,float Start1Y,float Delta1X,float Delta1Y,float Start2X,float Start2Y,
               float Delta2X,float Delta2Y)

{
                    /* Unresolved local var: float DotPr1@[???]
                       Unresolved local var: float DotPr2@[???] */
  if (0.0 < ((Start2X - Start1X) * Delta1Y - (Start2Y - Start1Y) * Delta1X) *
            (((Start2X - Start1X) + Delta2X) * Delta1Y - ((Start2Y - Start1Y) + Delta2Y) * Delta1X))
  {
    return false;
  }
  return ((Start1X - Start2X) * Delta2Y - (Start1Y - Start2Y) * Delta2X) *
         (((Start1X - Start2X) + Delta1X) * Delta2Y - ((Start1Y - Start2Y) + Delta1Y) * Delta2X) <=
         0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49e2bc` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1 | `0x49e2c0` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2 | `0x49e2c4` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3 | `0x49e2c8` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 4 | `0x49e2cc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 5 | `0x49e2cc` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(unique, 0x199c00, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 6 | `0x49e2d0` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 7 | `0x49e2d4` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 8 | `0x49e2d8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 9 | `0x49e2d8` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x199c00, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 10 | `0x49e2dc` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5240, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 11 | `0x49e2e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 12 | `0x49e2e4` | **CBRANCH** | `` | `(ram, 0x49e2f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x49e2ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x49e2ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x49e2f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 16 | `0x49e2f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 17 | `0x49e2f8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 18 | `0x49e2fc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 19 | `0x49e300` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 20 | `0x49e304` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 21 | `0x49e308` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 22 | `0x49e308` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 23 | `0x49e30c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 24 | `0x49e30c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 25 | `0x49e310` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 26 | `0x49e318` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 27 | `0x49e31c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x49e31c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Start2X | (register, 0x5080, 4) | ? | — | 5 | 72 | 67 |
| Delta1Y | (register, 0x5060, 4) | ? | — | 20 | 82 | 62 |
| Delta2X | (register, 0x50c0, 4) | ? | — | 26 | 92 | 66 |
| Start2Y | (register, 0x50a0, 4) | ? | — | 0 | 67 | 67 |
| Delta2Y | (register, 0x50e0, 4) | ? | — | 15 | 103 | 88 |
| Start1X | (register, 0x5000, 4) | ? | — | 5 | 72 | 67 |
| Delta1X | (register, 0x5040, 4) | ? | — | 10 | 87 | 77 |
| Start1Y | (register, 0x5020, 4) | ? | — | 0 | 67 | 67 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Start2X | float | 1 |
| Delta1Y | float | 1 |
| Delta2X | float | 1 |
| Start2Y | float | 1 |
| Delta2Y | float | 1 |
| Start1X | float | 1 |
| Delta1X | float | 1 |
| Start1Y | float | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49e2bc | — |
| block_1 | BlockNode | B1 | 0x49e2f0 | — |
| block_2 | BlockNode | B2 | 0x49e2e8 | — |
| stmt_0 | StmtNode | assignment | 0x49e2bc | 0 |
| expr_1 | ExprNode | (register, 0x5220, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x49e2c0 | 1 |
| expr_3 | ExprNode | (register, 0x5200, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x49e2c4 | 2 |
| expr_5 | ExprNode | (register, 0x5240, 4) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x49e2c8 | 3 |
| expr_7 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x50e0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x49e2cc | 4 |
| expr_9 | ExprNode | (unique, 0x199c00, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x49e2cc | 5 |
| expr_11 | ExprNode | (register, 0x5240, 4) (unique, 0x199c00, 4), (register, 0x5240, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x49e2d0 | 6 |
| expr_13 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x49e2d4 | 7 |
| expr_15 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x49e2d8 | 8 |
| expr_17 | ExprNode | (unique, 0x199c00, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x49e2d8 | 9 |
| expr_19 | ExprNode | (register, 0x5200, 4) (unique, 0x199c00, 4), (register, 0x5220, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x49e2dc | 10 |
| expr_21 | ExprNode | (register, 0x5200, 4) (register, 0x5240, 4), (register, 0x5200, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x49e2e4 | 11 |
| expr_23 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5200, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x49e2e4 | 12 |
| expr_25 | ExprNode | None (ram, 0x49e2f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_26 | StmtNode | return | 0x49e2ec | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x49e2ec | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x49e2f0 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x49e2f4 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x49e2f8 | 17 |
| expr_35 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x49e2fc | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x49e300 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x49e304 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x49e308 | 21 |
| expr_43 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x49e308 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x49e30c | 23 |
| expr_47 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x49e30c | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x49e310 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x49e318 | 26 |
| expr_53 | ExprNode | (unique, 0x5d00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | return | 0x49e31c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x49e31c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (unique, 0x5d00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49e2bc | (register, 0x5220, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5220, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 1 | 0x49e2c0 | (register, 0x5200, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x49e2c4 | (register, 0x5240, 4) = float_mult((register, 0x5220, 4), (register, 0x5040, 4)) | (register, 0x5240, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 3 | 0x49e2c8 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (register, 0x50e0, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x50e0, 4) | inferred |
| 4 | 0x49e2cc | (unique, 0x199c00, 4) = float_mult((register, 0x5200, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 5 | 0x49e2cc | (register, 0x5240, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (unique, 0x199c00, 4), (register, 0x5240, 4) | inferred |
| 6 | 0x49e2d0 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 7 | 0x49e2d4 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x5040, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 8 | 0x49e2d8 | (unique, 0x199c00, 4) = float_mult((register, 0x5200, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 9 | 0x49e2d8 | (register, 0x5200, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5220, 4)) | (register, 0x5200, 4) | (unique, 0x199c00, 4), (register, 0x5220, 4) | inferred |
| 10 | 0x49e2dc | (register, 0x5200, 4) = float_mult((register, 0x5240, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5240, 4), (register, 0x5200, 4) | inferred |
| 11 | 0x49e2e4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5200, 4) | inferred |
| 12 | 0x49e2e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x49e2f0, 1) |  | (ram, 0x49e2f0, 1), (unique, 0x2b00, 1) | inferred |
| 13 | 0x49e2ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x49e2ec | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x49e2f0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 16 | 0x49e2f4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 17 | 0x49e2f8 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 18 | 0x49e2fc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 19 | 0x49e300 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x49e304 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 21 | 0x49e308 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 22 | 0x49e308 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 23 | 0x49e30c | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 24 | 0x49e30c | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x49e310 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x49e318 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x49e31c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x49e31c | (register, 0x4000, 1) = copy((unique, 0x5d00, 1)) | (register, 0x4000, 1) | (unique, 0x5d00, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x49e2bc\n0x49e2e4"]
    BB1["Block 1\n0x49e2f0\n0x49e31c"]
    BB2["Block 2\n0x49e2e8\n0x49e2ec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49e2bc | 0x49e2e4 | 0 | 2 |
| 1 | 0x49e2f0 | 0x49e31c | 1 | 0 |
| 2 | 0x49e2e8 | 0x49e2ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x49e2bc\n0x49e2e7"]
    BB1["Block 1\n0x49e2e8\n0x49e2ef"]
    BB2["Block 2\n0x49e2f0\n0x49e31f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49e2bc | 0x49e2e7 | 11 |
| 1 | 0x49e2e8 | 0x49e2ef | 2 |
| 2 | 0x49e2f0 | 0x49e31f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Start2X | float |
| parameter | Delta1Y | float |
| parameter | Delta2X | float |
| parameter | Start2Y | float |
| parameter | Delta2Y | float |
| parameter | Start1X | float |
| parameter | Delta1X | float |
| parameter | Start1Y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Test2DLineAgainst2DLine["Test2DLineAgainst2DLine"]
    Test2DLineAgainst2DLine_caller["Test2DLineAgainst2DLine"]
    Test2DLineAgainst2DLine_caller --> Test2DLineAgainst2DLine
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x322600` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9423b0` | — | — | DATA | No | Yes |
| `0x32260c` | CCollision::Test2DLineAgainst2DLine | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870e20` | — | — | INDIRECTION | No | Yes |
| `0x8b10b8` | — | — | DATA | No | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

