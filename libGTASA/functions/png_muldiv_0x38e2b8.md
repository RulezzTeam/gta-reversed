# Function: `png_muldiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38e2b8` |
| **Signature** | `int png_muldiv(png_fixed_point_p res, png_fixed_point a, png_int_32 times, png_int_32 divisor)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x38e2b8` .. `0x38e32f` |

## Function Metadata

**Comment:**

png.c:3355
DWARF DIE: 16b3cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38e2b8
 * Signature: int png_muldiv(png_fixed_point_p res, png_fixed_point a, png_int_32 times, png_int_32 divisor)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_fixed_point_p png_fixed_point * | typedef png_fixed_point_p png_fixed_point
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: typedef png_int_32 sdword | typedef png_int_32 sdword
 * TYPE: double | double
 */

/* png.c:3355
   DWARF DIE: 16b3cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int png_muldiv(png_fixed_point_p res,png_fixed_point a,png_int_32 times,png_int_32 divisor)

{
  double dVar1;
  
  if (divisor == 0) {
    return 0;
  }
  if ((a == 0) || (times == 0)) {
    *res = 0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: double r@[???] */
    dVar1 = (double)(long)(((double)a * (double)times) / (double)divisor + 0.5);
    if (2147483647.0 < dVar1) {
      return 0;
    }
    if (dVar1 < -2147483648.0) {
      return 0;
    }
    *res = (int)dVar1;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38e2b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x38e2b8` | **CBRANCH** | `` | `(ram, 0x38e314, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38e2bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x38e2bc` | **CBRANCH** | `` | `(ram, 0x38e320, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38e2c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x38e2c0` | **CBRANCH** | `` | `(ram, 0x38e320, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x38e2c4` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x4008, 4)` | P-code operation |
| 7 | `0x38e2c8` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4010, 4)` | P-code operation |
| 8 | `0x38e2d0` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x4018, 4)` | P-code operation |
| 9 | `0x38e2d4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 10 | `0x38e2dc` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 11 | `0x38e2e4` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 12 | `0x38e2e8` | **TRUNC** | `(unique, 0x10000013, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 13 | `0x38e2e8` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 14 | `0x38e2f4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 15 | `0x38e2f4` | **CBRANCH** | `` | `(ram, 0x38e328, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 16 | `0x38e300` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 17 | `0x38e304` | **CBRANCH** | `` | `(ram, 0x38e328, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x38e308` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 19 | `0x38e30c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 20 | `0x38e310` | **BRANCH** | `` | `(ram, 0x38e324, 1)` | Unconditional jump to target address |
| 21 | `0x38e31c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x38e31c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x38e320` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x38e32c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 25 | `0x38e32c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 26 | `0x38e32c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x38e32c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 28 | `0x38e32c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x38e32c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| res | (register, 0x4000, 8) | ? | — | 85 | 93 | 8 |
| a | (register, 0x4008, 4) | ? | — | 2 | 6 | 4 |
| times | (register, 0x4010, 4) | ? | — | 4 | 10 | 6 |
| divisor | (register, 0x4018, 4) | ? | — | 0 | 15 | 15 |
| dVar1 | (register, 0x5000, 8) | ? | — | 60 | 226 | 166 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| res | typedef png_fixed_point_p png_fixed_point * | 1 |
| a | typedef png_fixed_point png_int_32 | 1 |
| times | typedef png_int_32 sdword | 1 |
| divisor | typedef png_int_32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38e2b8 | — |
| block_1 | BlockNode | B1 | 0x38e314 | — |
| block_2 | BlockNode | B2 | 0x38e2bc | — |
| block_3 | BlockNode | B3 | 0x38e2c0 | — |
| block_4 | BlockNode | B4 | 0x38e320 | — |
| block_5 | BlockNode | B5 | 0x38e2c4 | — |
| block_6 | BlockNode | B6 | 0x38e328 | — |
| block_7 | BlockNode | B7 | 0x38e2f8 | — |
| block_8 | BlockNode | B8 | 0x38e328 | — |
| block_9 | BlockNode | B9 | 0x38e308 | — |
| block_10 | BlockNode | B10 | 0x38e324 | — |
| stmt_0 | StmtNode | assignment | 0x38e2b8 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x38e2b8 | 1 |
| expr_3 | ExprNode | None (ram, 0x38e314, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38e2bc | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x38e2bc | 3 |
| expr_7 | ExprNode | None (ram, 0x38e320, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x38e2c0 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x38e2c0 | 5 |
| expr_11 | ExprNode | None (ram, 0x38e320, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x38e2c4 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38e2c8 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 8) (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38e2d0 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 8) (register, 0x4018, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38e2d4 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38e2dc | 10 |
| expr_21 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38e2e4 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38e2e8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000013, 8) (register, 0x5000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38e2e8 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 8) (unique, 0x10000013, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38e2f4 | 14 |
| expr_29 | ExprNode | (unique, 0x2800, 1) (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x38e2f4 | 15 |
| expr_31 | ExprNode | None (ram, 0x38e328, 1), (unique, 0x2800, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x38e300 | 16 |
| expr_33 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x38e304 | 17 |
| expr_35 | ExprNode | None (ram, 0x38e328, 1), (register, 0x100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x38e308 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 8) | — | — |
| stmt_38 | StmtNode | store | 0x38e30c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x38e310 | 20 |
| expr_41 | ExprNode | None (ram, 0x38e324, 1) | — | — |
| stmt_42 | StmtNode | return | 0x38e31c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38e31c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | store | 0x38e320 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | return | 0x38e32c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38e32c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x38e32c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | return | 0x38e32c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38e32c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | return | 0x38e32c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38e2b8 | (unique, 0x31500, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 1 | 0x38e2b8 | if ((unique, 0x31500, 1)) goto (ram, 0x38e314, 1) |  | (ram, 0x38e314, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x38e2bc | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 3 | 0x38e2bc | if ((unique, 0x31500, 1)) goto (ram, 0x38e320, 1) |  | (ram, 0x38e320, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x38e2c0 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 5 | 0x38e2c0 | if ((unique, 0x31500, 1)) goto (ram, 0x38e320, 1) |  | (ram, 0x38e320, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x38e2c4 | (register, 0x5000, 8) = int2float((register, 0x4008, 4)) | (register, 0x5000, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x38e2c8 | (register, 0x5020, 8) = int2float((register, 0x4010, 4)) | (register, 0x5020, 8) | (register, 0x4010, 4) | inferred |
| 8 | 0x38e2d0 | (register, 0x5040, 8) = int2float((register, 0x4018, 4)) | (register, 0x5040, 8) | (register, 0x4018, 4) | inferred |
| 9 | 0x38e2d4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 10 | 0x38e2dc | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 11 | 0x38e2e4 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 12 | 0x38e2e8 | (unique, 0x10000013, 8) = trunc((register, 0x5000, 8)) | (unique, 0x10000013, 8) | (register, 0x5000, 8) | inferred |
| 13 | 0x38e2e8 | (register, 0x5000, 8) = cast((unique, 0x10000013, 8)) | (register, 0x5000, 8) | (unique, 0x10000013, 8) | inferred |
| 14 | 0x38e2f4 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 15 | 0x38e2f4 | if ((unique, 0x2800, 1)) goto (ram, 0x38e328, 1) |  | (ram, 0x38e328, 1), (unique, 0x2800, 1) | inferred |
| 16 | 0x38e300 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 17 | 0x38e304 | if ((register, 0x100, 1)) goto (ram, 0x38e328, 1) |  | (ram, 0x38e328, 1), (register, 0x100, 1) | inferred |
| 18 | 0x38e308 | (register, 0x4040, 4) = trunc((register, 0x5000, 8)) | (register, 0x4040, 4) | (register, 0x5000, 8) | inferred |
| 19 | 0x38e30c | *((register, 0x4000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 4) | exact |
| 20 | 0x38e310 | branch((ram, 0x38e324, 1)) |  | (ram, 0x38e324, 1) | inferred |
| 21 | 0x38e31c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x38e31c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x38e320 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 24 | 0x38e32c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x38e32c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 26 | 0x38e32c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x38e32c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x38e32c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x38e32c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x38e2b8\n0x38e2b8"]
    BB1["Block 1\n0x38e314\n0x38e31c"]
    BB2["Block 2\n0x38e2bc\n0x38e2bc"]
    BB3["Block 3\n0x38e2c0\n0x38e2c0"]
    BB4["Block 4\n0x38e320\n0x38e320"]
    BB5["Block 5\n0x38e2c4\n0x38e2f4"]
    BB6["Block 6\n0x38e328\n0x38e32c"]
    BB7["Block 7\n0x38e2f8\n0x38e304"]
    BB8["Block 8\n0x38e328\n0x38e32c"]
    BB9["Block 9\n0x38e308\n0x38e310"]
    BB10["Block 10\n0x38e324\n0x38e32c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38e2b8 | 0x38e2b8 | 0 | 2 |
| 1 | 0x38e314 | 0x38e31c | 1 | 0 |
| 2 | 0x38e2bc | 0x38e2bc | 1 | 2 |
| 3 | 0x38e2c0 | 0x38e2c0 | 1 | 2 |
| 4 | 0x38e320 | 0x38e320 | 2 | 1 |
| 5 | 0x38e2c4 | 0x38e2f4 | 1 | 2 |
| 6 | 0x38e328 | 0x38e32c | 1 | 0 |
| 7 | 0x38e2f8 | 0x38e304 | 1 | 2 |
| 8 | 0x38e328 | 0x38e32c | 1 | 0 |
| 9 | 0x38e308 | 0x38e310 | 1 | 1 |
| 10 | 0x38e324 | 0x38e32c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x38e2b8\n0x38e2bb"]
    BB1["Block 1\n0x38e2bc\n0x38e2bf"]
    BB2["Block 2\n0x38e2c0\n0x38e2c3"]
    BB3["Block 3\n0x38e2c4\n0x38e2f7"]
    BB4["Block 4\n0x38e2f8\n0x38e307"]
    BB5["Block 5\n0x38e308\n0x38e313"]
    BB6["Block 6\n0x38e314\n0x38e31f"]
    BB7["Block 7\n0x38e320\n0x38e323"]
    BB8["Block 8\n0x38e324\n0x38e327"]
    BB9["Block 9\n0x38e328\n0x38e32f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38e2b8 | 0x38e2bb | 1 |
| 1 | 0x38e2bc | 0x38e2bf | 1 |
| 2 | 0x38e2c0 | 0x38e2c3 | 1 |
| 3 | 0x38e2c4 | 0x38e2f7 | 13 |
| 4 | 0x38e2f8 | 0x38e307 | 4 |
| 5 | 0x38e308 | 0x38e313 | 3 |
| 6 | 0x38e314 | 0x38e31f | 3 |
| 7 | 0x38e320 | 0x38e323 | 1 |
| 8 | 0x38e324 | 0x38e327 | 1 |
| 9 | 0x38e328 | 0x38e32f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 5 | 7 |
| 5 | 8 |
| 7 | 9 |
| 2 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | res | typedef png_fixed_point_p png_fixed_p... |
| parameter | a | typedef png_fixed_point png_int_32 |
| parameter | times | typedef png_int_32 sdword |
| parameter | divisor | typedef png_int_32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_muldiv["png_muldiv"]
    png_muldiv_caller["png_muldiv"]
    png_muldiv_caller --> png_muldiv
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_muldiv` | `—` | `0x32d2b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947a08` | — | — | DATA | No | Yes |
| `0x32d2bc` | png_muldiv | — | COMPUTED_CALL | Yes | Yes |
| `0x869cb8` | — | — | INDIRECTION | No | Yes |
| `0x893ce0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x38e314` | png_muldiv | png_muldiv | — | CONDITIONAL_JUMP | No | Yes |
