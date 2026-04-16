# Function: `DoesLineSegmentIntersect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532370` |
| **Signature** | `bool DoesLineSegmentIntersect(float A1X, float A1Y, float A2X, float A2Y, float B1X, float B1Y, float B2X, float B2Y)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x532370` .. `0x5323e3` |

## Function Metadata

**Comment:**

trafficlights.cpp:107
DWARF DIE: 75e29b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x532370
 * Signature: bool DoesLineSegmentIntersect(float A1X, float A1Y, float A2X, float A2Y, float B1X, float B1Y, float B2X, float B2Y)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* trafficlights.cpp:107
   DWARF DIE: 75e29b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool DoesLineSegmentIntersect
               (float A1X,float A1Y,float A2X,float A2Y,float B1X,float B1Y,float B2X,float B2Y)

{
  if (0.0 < ((A2X - A1X) * (B1Y - A1Y) - (A2Y - A1Y) * (B1X - A1X)) *
            ((A2X - A1X) * (B2Y - A1Y) - (A2Y - A1Y) * (B2X - A1X))) {
    return false;
  }
  return ((A1Y - B1Y) * (B2X - B1X) - (A1X - B1X) * (B2Y - B1Y)) *
         ((A2Y - B1Y) * (B2X - B1X) - (A2X - B1X) * (B2Y - B1Y)) <= 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x532370` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1 | `0x532374` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2 | `0x532378` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3 | `0x53237c` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4 | `0x532380` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 5 | `0x532384` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 6 | `0x532388` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 7 | `0x53238c` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 8 | `0x532390` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 9 | `0x532390` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(unique, 0x199c00, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 10 | `0x532394` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5200, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 11 | `0x532394` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x199c00, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 12 | `0x532398` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 13 | `0x5323a0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 14 | `0x5323a0` | **CBRANCH** | `` | `(ram, 0x5323ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5323a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x5323a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x5323ac` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 18 | `0x5323b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 19 | `0x5323b4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 20 | `0x5323b8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 21 | `0x5323bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 22 | `0x5323c0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 23 | `0x5323c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 24 | `0x5323c8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 25 | `0x5323cc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 26 | `0x5323cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 27 | `0x5323d0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 28 | `0x5323d0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 29 | `0x5323d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 30 | `0x5323dc` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 31 | `0x5323e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x5323e0` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |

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
| B1X | (register, 0x5080, 4) | ? | — | 5 | 92 | 87 |
| A2Y | (register, 0x5060, 4) | ? | — | 0 | 102 | 102 |
| B2X | (register, 0x50c0, 4) | ? | — | 10 | 92 | 82 |
| B1Y | (register, 0x50a0, 4) | ? | — | 20 | 102 | 82 |
| B2Y | (register, 0x50e0, 4) | ? | — | 35 | 77 | 42 |
| A1X | (register, 0x5000, 4) | ? | — | 5 | 82 | 77 |
| A2X | (register, 0x5040, 4) | ? | — | 15 | 87 | 72 |
| A1Y | (register, 0x5020, 4) | ? | — | 0 | 97 | 97 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| B1X | float | 1 |
| A2Y | float | 1 |
| B2X | float | 1 |
| B1Y | float | 1 |
| B2Y | float | 1 |
| A1X | float | 1 |
| A2X | float | 1 |
| A1Y | float | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 24

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x532370 | — |
| block_1 | BlockNode | B1 | 0x5323ac | — |
| block_2 | BlockNode | B2 | 0x5323a4 | — |
| stmt_0 | StmtNode | assignment | 0x532370 | 0 |
| expr_1 | ExprNode | (register, 0x5240, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x532374 | 1 |
| expr_3 | ExprNode | (register, 0x5260, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x532378 | 2 |
| expr_5 | ExprNode | (register, 0x5280, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x53237c | 3 |
| expr_7 | ExprNode | (register, 0x5200, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x532380 | 4 |
| expr_9 | ExprNode | (register, 0x5220, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x532384 | 5 |
| expr_11 | ExprNode | (register, 0x5260, 4) (register, 0x5240, 4), (register, 0x5260, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x532388 | 6 |
| expr_13 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5280, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x53238c | 7 |
| expr_15 | ExprNode | (register, 0x5280, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x532390 | 8 |
| expr_17 | ExprNode | (unique, 0x199c00, 4) (register, 0x5200, 4), (register, 0x5220, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x532390 | 9 |
| expr_19 | ExprNode | (register, 0x5220, 4) (unique, 0x199c00, 4), (register, 0x5260, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x532394 | 10 |
| expr_21 | ExprNode | (unique, 0x199c00, 4) (register, 0x5200, 4), (register, 0x5280, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x532394 | 11 |
| expr_23 | ExprNode | (register, 0x5200, 4) (unique, 0x199c00, 4), (register, 0x5240, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x532398 | 12 |
| expr_25 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (register, 0x5200, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5323a0 | 13 |
| expr_27 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5200, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5323a0 | 14 |
| expr_29 | ExprNode | None (ram, 0x5323ac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_30 | StmtNode | return | 0x5323a8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5323a8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5323ac | 17 |
| expr_35 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5323b0 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5323b4 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5323b8 | 20 |
| expr_41 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5323bc | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5323c0 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5323c4 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5323c8 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5323cc | 25 |
| expr_51 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5323cc | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5323d0 | 27 |
| expr_55 | ExprNode | (unique, 0x199c00, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5323d0 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5323d4 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5323dc | 30 |
| expr_61 | ExprNode | (unique, 0x5d00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | return | 0x5323e0 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5323e0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (unique, 0x5d00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x532370 | (register, 0x5240, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5240, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 1 | 0x532374 | (register, 0x5260, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5260, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x532378 | (register, 0x5280, 4) = float_sub((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5280, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x53237c | (register, 0x5200, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x532380 | (register, 0x5220, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5220, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 5 | 0x532384 | (register, 0x5260, 4) = float_mult((register, 0x5240, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 6 | 0x532388 | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (register, 0x5280, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5280, 4) | inferred |
| 7 | 0x53238c | (register, 0x5280, 4) = float_sub((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x5280, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 8 | 0x532390 | (unique, 0x199c00, 4) = float_mult((register, 0x5200, 4), (register, 0x5220, 4)) | (unique, 0x199c00, 4) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 9 | 0x532390 | (register, 0x5220, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5260, 4)) | (register, 0x5220, 4) | (unique, 0x199c00, 4), (register, 0x5260, 4) | inferred |
| 10 | 0x532394 | (unique, 0x199c00, 4) = float_mult((register, 0x5200, 4), (register, 0x5280, 4)) | (unique, 0x199c00, 4) | (register, 0x5200, 4), (register, 0x5280, 4) | inferred |
| 11 | 0x532394 | (register, 0x5200, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5240, 4)) | (register, 0x5200, 4) | (unique, 0x199c00, 4), (register, 0x5240, 4) | inferred |
| 12 | 0x532398 | (register, 0x5200, 4) = float_mult((register, 0x5220, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (register, 0x5200, 4) | inferred |
| 13 | 0x5323a0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5200, 4) | inferred |
| 14 | 0x5323a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5323ac, 1) |  | (ram, 0x5323ac, 1), (unique, 0x2b00, 1) | inferred |
| 15 | 0x5323a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x5323a8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x5323ac | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 18 | 0x5323b0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 19 | 0x5323b4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 20 | 0x5323b8 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 21 | 0x5323bc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 22 | 0x5323c0 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 23 | 0x5323c4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 24 | 0x5323c8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 25 | 0x5323cc | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 26 | 0x5323cc | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x5323d0 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 28 | 0x5323d0 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 29 | 0x5323d4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x5323dc | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 31 | 0x5323e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x5323e0 | (register, 0x4000, 1) = copy((unique, 0x5d00, 1)) | (register, 0x4000, 1) | (unique, 0x5d00, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x532370\n0x5323a0"]
    BB1["Block 1\n0x5323ac\n0x5323e0"]
    BB2["Block 2\n0x5323a4\n0x5323a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x532370 | 0x5323a0 | 0 | 2 |
| 1 | 0x5323ac | 0x5323e0 | 1 | 0 |
| 2 | 0x5323a4 | 0x5323a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x532370\n0x5323a3"]
    BB1["Block 1\n0x5323a4\n0x5323ab"]
    BB2["Block 2\n0x5323ac\n0x5323e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x532370 | 0x5323a3 | 13 |
| 1 | 0x5323a4 | 0x5323ab | 2 |
| 2 | 0x5323ac | 0x5323e3 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | B1X | float |
| parameter | A2Y | float |
| parameter | B2X | float |
| parameter | B1Y | float |
| parameter | B2Y | float |
| parameter | A1X | float |
| parameter | A2X | float |
| parameter | A1Y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8733c8` | — | — | INDIRECTION | No | Yes |
| `0x8bb5d8` | — | — | DATA | No | Yes |
| `0x531370` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
