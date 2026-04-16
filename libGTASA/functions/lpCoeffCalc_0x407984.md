# Function: `lpCoeffCalc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407984` |
| **Signature** | `ALfloat lpCoeffCalc(ALfloat g, ALfloat cw)` |
| **Return Type** | `typedef ALfloat float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x407984` .. `0x4079db` |

## Function Metadata

**Comment:**

alFilter.c:332
DWARF DIE: 21b044
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x407984
 * Signature: ALfloat lpCoeffCalc(ALfloat g, ALfloat cw)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef ALfloat float | typedef ALfloat float
 */

/* alFilter.c:332
   DWARF DIE: 21b044
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALfloat lpCoeffCalc(ALfloat g,ALfloat cw)

{
  ALfloat AVar1;
  
                    /* Unresolved local var: ALfloat a@[???] */
  AVar1 = 0.0;
  if (g < 0.9999) {
                    /* Begin: inline ALfloat maxf(ALfloat a, ALfloat b) */
    if (g <= 0.001) {
      g = 0.001;
    }
    AVar1 = ((1.0 - cw * g) - SQRT((1.0 - cw) * (g + g) - (g * g - g * g * cw * cw))) / (1.0 - g);
  }
  return AVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40798c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f7ff972, 4)` | Floating-point less-than |
| 1 | `0x407990` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x407994` | **CBRANCH** | `` | `(ram, 0x4079d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3 | `0x40799c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| 4 | `0x4079a4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 5 | `0x4079a8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 6 | `0x4079ac` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3a83126f, 4)` | Floating-point less-than-or-equal |
| 7 | `0x4079ac` | **CBRANCH** | `` | `(ram, 0x4079b0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4079ac` | **COPY** | `(unique, 0x10000010, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x4079ac` | **COPY** | `(unique, 0x10000014, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 10 | `0x4079b0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 11 | `0x4079b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000010, 4), (unique, 0x10000014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4079b4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 13 | `0x4079b8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 14 | `0x4079b8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 15 | `0x4079bc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 16 | `0x4079bc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 17 | `0x4079c0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 18 | `0x4079c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 19 | `0x4079c4` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 20 | `0x4079c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 21 | `0x4079cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 22 | `0x4079d0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 23 | `0x4079d4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4079d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 25 | `0x4079d8` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AVar1 | (register, 0x5040, 4) | ? | — | 131 | 158 | 27 |
| AVar1 | (register, 0x5040, 4) | ? | — | 20 | 158 | 138 |
| AVar1 | (register, 0x5040, 4) | ? | — | 96 | 158 | 62 |
| g | (unique, 0x10000010, 4) | ? | — | 190 | 201 | 11 |
| g | (unique, 0x10000014, 4) | ? | — | 190 | 202 | 12 |
| g | (register, 0x5000, 4) | ? | — | 61 | 190 | 129 |
| g | (register, 0x5000, 4) | ? | — | 54 | 201 | 147 |
| cw | (register, 0x5020, 4) | ? | — | 39 | 79 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| g | typedef ALfloat float | 4 |
| cw | typedef ALfloat float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| g | typedef ALfloat float | (register, 0x5000, 4) |
| g | typedef ALfloat float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar1 | (register, 0x5040, 4) | 0x4079d4 | COPY@0x4079d8 |
| g | (register, 0x5000, 4) | 0x4079b0 | FLOAT_MULT@0x4079b0, FLOAT_MULT@0x4079b0, FLOAT_ADD@0x4079b4, FLOAT_ADD@0x4079b4, FLOAT... |

### SSA Def-Use Graph

Nodes: 8 | Edges: 24

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x407984 | — |
| block_1 | BlockNode | B1 | 0x407998 | — |
| block_2 | BlockNode | B2 | 0x4079ac | — |
| block_3 | BlockNode | B3 | 0x4079b0 | — |
| block_4 | BlockNode | B4 | 0x4079d4 | — |
| stmt_0 | StmtNode | assignment | 0x40798c | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f7ff972, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x407990 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x407994 | 2 |
| expr_5 | ExprNode | None (ram, 0x4079d4, 1), (register, 0x100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x40799c | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (const, 0x3a83126f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4079a4 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4079a8 | 5 |
| expr_11 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4079ac | 6 |
| expr_13 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x3a83126f, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4079ac | 7 |
| expr_15 | ExprNode | None (ram, 0x4079b0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4079ac | 8 |
| expr_17 | ExprNode | (unique, 0x10000010, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4079ac | 9 |
| expr_19 | ExprNode | (unique, 0x10000014, 4) (register, 0x5040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4079b0 | 10 |
| expr_21 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4079b0 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (unique, 0x10000010, 4), (unique, 0x10000014, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4079b4 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4079b8 | 13 |
| expr_27 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4079b8 | 14 |
| expr_29 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4079bc | 15 |
| expr_31 | ExprNode | (unique, 0x199c00, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4079bc | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4079c0 | 17 |
| expr_35 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4079c0 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4079c4 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4079c8 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4079cc | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4079d0 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4079d4 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | return | 0x4079d8 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4079d8 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40798c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f7ff972, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f7ff972, 4) | inferred |
| 1 | 0x407990 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x407994 | if ((register, 0x100, 1)) goto (ram, 0x4079d4, 1) |  | (ram, 0x4079d4, 1), (register, 0x100, 1) | inferred |
| 3 | 0x40799c | (register, 0x5040, 4) = copy((const, 0x3a83126f, 4)) | (register, 0x5040, 4) | (const, 0x3a83126f, 4) | inferred |
| 4 | 0x4079a4 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 5 | 0x4079a8 | (register, 0x50a0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 6 | 0x4079ac | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3a83126f, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3a83126f, 4) | inferred |
| 7 | 0x4079ac | if ((unique, 0x177b00, 1)) goto (ram, 0x4079b0, 1) |  | (ram, 0x4079b0, 1), (unique, 0x177b00, 1) | inferred |
| 8 | 0x4079ac | (unique, 0x10000010, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000010, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x4079ac | (unique, 0x10000014, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000014, 4) | (register, 0x5040, 4) | inferred |
| 10 | 0x4079b0 | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x4079b0 | (register, 0x5000, 4) = phi((unique, 0x10000010, 4), (unique, 0x10000014, 4)) | (register, 0x5000, 4) | (unique, 0x10000010, 4), (unique, 0x10000014, 4) | inferred |
| 12 | 0x4079b4 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x4079b8 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 14 | 0x4079b8 | (register, 0x5080, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 15 | 0x4079bc | (unique, 0x199c00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 16 | 0x4079bc | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 17 | 0x4079c0 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x4079c0 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 19 | 0x4079c4 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 20 | 0x4079c8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 21 | 0x4079cc | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x4079d0 | (register, 0x5040, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x4079d4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x4079d8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 25 | 0x4079d8 | (register, 0x5000, 4) = copy((register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x407984\n0x407994"]
    BB1["Block 1\n0x407998\n0x4079ac"]
    BB2["Block 2\n0x4079ac\n0x4079ac"]
    BB3["Block 3\n0x4079b0\n0x4079d0"]
    BB4["Block 4\n0x4079d4\n0x4079d8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407984 | 0x407994 | 0 | 2 |
| 1 | 0x407998 | 0x4079ac | 1 | 2 |
| 2 | 0x4079ac | 0x4079ac | 1 | 1 |
| 3 | 0x4079b0 | 0x4079d0 | 2 | 1 |
| 4 | 0x4079d4 | 0x4079d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x407984\n0x407997"]
    BB1["Block 1\n0x407998\n0x4079d3"]
    BB2["Block 2\n0x4079d4\n0x4079db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x407984 | 0x407997 | 5 |
| 1 | 0x407998 | 0x4079d3 | 15 |
| 2 | 0x4079d4 | 0x4079db | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | g | typedef ALfloat float |
| parameter | cw | typedef ALfloat float |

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
| `0x86c6e0` | — | — | INDIRECTION | No | Yes |
| `0x89e9f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x833000` | — | lpCoeffCalc | — | DATA | Yes | Yes |
