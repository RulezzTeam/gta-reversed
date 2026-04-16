# Function: `png_muldiv_warn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38eff8` |
| **Signature** | `png_fixed_point png_muldiv_warn(png_const_structrp png_ptr, png_fixed_point a, png_int_32 times, png_int_32 divisor)` |
| **Return Type** | `typedef png_fixed_point png_int_32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x38eff8` .. `0x38f077` |

## Function Metadata

**Comment:**

png.c:3478
DWARF DIE: 16b8d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38eff8
 * Signature: png_fixed_point png_muldiv_warn(png_const_structrp png_ptr, png_fixed_point a, png_int_32 times, png_int_32 divisor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: typedef png_int_32 sdword | typedef png_int_32 sdword
 * TYPE: double | double
 */

/* png.c:3478
   DWARF DIE: 16b8d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_fixed_point
png_muldiv_warn(png_const_structrp png_ptr,png_fixed_point a,png_int_32 times,png_int_32 divisor)

{
  double dVar1;
  
                    /* Unresolved local var: png_fixed_point result@[???]
                       Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
  if (divisor != 0) {
    if (a == 0) {
      return 0;
    }
    if (times == 0) {
      return 0;
    }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: double r@[???] */
    dVar1 = (double)(long)(((double)a * (double)times) / (double)divisor + 0.5);
    if ((dVar1 <= 2147483647.0) && (-2147483648.0 <= dVar1)) {
      return (int)dVar1;
    }
  }
  png_warning(png_ptr,"fixed point overflow ignored");
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38eff8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x38eff8` | **CBRANCH** | `` | `(ram, 0x38f054, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38f000` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x38f000` | **CBRANCH** | `` | `(ram, 0x38f070, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38f004` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x38f004` | **CBRANCH** | `` | `(ram, 0x38f070, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x38f008` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x4008, 4)` | P-code operation |
| 7 | `0x38f00c` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4010, 4)` | P-code operation |
| 8 | `0x38f014` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x4018, 4)` | P-code operation |
| 9 | `0x38f018` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 10 | `0x38f020` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 11 | `0x38f028` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 12 | `0x38f02c` | **TRUNC** | `(unique, 0x10000023, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 13 | `0x38f02c` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 14 | `0x38f034` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than-or-equal |
| 15 | `0x38f034` | **CBRANCH** | `` | `(ram, 0x38f054, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 16 | `0x38f040` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5000, 8)` | Floating-point less-than-or-equal |
| 17 | `0x38f044` | **CBRANCH** | `` | `(ram, 0x38f054, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x38f048` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 19 | `0x38f050` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x38f050` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 21 | `0x38f064` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8)` | Direct function call |
| 22 | `0x38f064` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x815ad9, 8)` | Direct copy/assignment of a value |
| 23 | `0x38f074` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x38f074` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x38f074` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x38f074` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x38f074` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x38f074` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 103 | 103 | 0 |
| a | (register, 0x4008, 4) | ? | — | 4 | 8 | 4 |
| times | (register, 0x4010, 4) | ? | — | 6 | 12 | 6 |
| divisor | (register, 0x4018, 4) | ? | — | 0 | 17 | 17 |
| dVar1 | (register, 0x5000, 8) | ? | — | 60 | 285 | 225 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| a | typedef png_fixed_point png_int_32 | 1 |
| times | typedef png_int_32 sdword | 1 |
| divisor | typedef png_int_32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38eff8 | — |
| block_1 | BlockNode | B1 | 0x38effc | — |
| block_2 | BlockNode | B2 | 0x38f070 | — |
| block_3 | BlockNode | B3 | 0x38f004 | — |
| block_4 | BlockNode | B4 | 0x38f070 | — |
| block_5 | BlockNode | B5 | 0x38f008 | — |
| block_6 | BlockNode | B6 | 0x38f038 | — |
| block_7 | BlockNode | B7 | 0x38f048 | — |
| block_8 | BlockNode | B8 | 0x38f054 | — |
| stmt_0 | StmtNode | assignment | 0x38eff8 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x38eff8 | 1 |
| expr_3 | ExprNode | None (ram, 0x38f054, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38f000 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x38f000 | 3 |
| expr_7 | ExprNode | None (ram, 0x38f070, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x38f004 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x38f004 | 5 |
| expr_11 | ExprNode | None (ram, 0x38f070, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x38f008 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38f00c | 7 |
| expr_15 | ExprNode | (register, 0x5020, 8) (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38f014 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 8) (register, 0x4018, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38f018 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38f020 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38f028 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38f02c | 12 |
| expr_25 | ExprNode | (unique, 0x10000023, 8) (register, 0x5000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38f02c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 8) (unique, 0x10000023, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38f034 | 14 |
| expr_29 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 8), (const, 0x41dfffffffc00000, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x38f034 | 15 |
| expr_31 | ExprNode | None (ram, 0x38f054, 1), (unique, 0x2800, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x38f040 | 16 |
| expr_33 | ExprNode | (register, 0x100, 1) (const, 0xc1e0000000000000, 8), (register, 0x5000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x38f044 | 17 |
| expr_35 | ExprNode | None (ram, 0x38f054, 1), (register, 0x100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x38f048 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 8) | — | — |
| stmt_38 | StmtNode | return | 0x38f050 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38f050 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 4) | — | — |
| stmt_42 | StmtNode | call | 0x38f064 | 21 |
| expr_43 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38f064 | 22 |
| expr_45 | ExprNode | (unique, 0x1000001b, 8) (const, 0x815ad9, 8) | — | — |
| stmt_46 | StmtNode | return | 0x38f074 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38f074 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38f074 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | return | 0x38f074 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38f074 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | return | 0x38f074 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38eff8 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 1 | 0x38eff8 | if ((unique, 0x31500, 1)) goto (ram, 0x38f054, 1) |  | (ram, 0x38f054, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x38f000 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 3 | 0x38f000 | if ((unique, 0x31500, 1)) goto (ram, 0x38f070, 1) |  | (ram, 0x38f070, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x38f004 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 5 | 0x38f004 | if ((unique, 0x31500, 1)) goto (ram, 0x38f070, 1) |  | (ram, 0x38f070, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x38f008 | (register, 0x5000, 8) = int2float((register, 0x4008, 4)) | (register, 0x5000, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x38f00c | (register, 0x5020, 8) = int2float((register, 0x4010, 4)) | (register, 0x5020, 8) | (register, 0x4010, 4) | inferred |
| 8 | 0x38f014 | (register, 0x5040, 8) = int2float((register, 0x4018, 4)) | (register, 0x5040, 8) | (register, 0x4018, 4) | inferred |
| 9 | 0x38f018 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 10 | 0x38f020 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 11 | 0x38f028 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 12 | 0x38f02c | (unique, 0x10000023, 8) = trunc((register, 0x5000, 8)) | (unique, 0x10000023, 8) | (register, 0x5000, 8) | inferred |
| 13 | 0x38f02c | (register, 0x5000, 8) = cast((unique, 0x10000023, 8)) | (register, 0x5000, 8) | (unique, 0x10000023, 8) | inferred |
| 14 | 0x38f034 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 8), (const, 0x41dfffffffc00000, 8)) | (unique, 0x2800, 1) | (register, 0x5000, 8), (const, 0x41dfffffffc00000, 8) | inferred |
| 15 | 0x38f034 | if ((unique, 0x2800, 1)) goto (ram, 0x38f054, 1) |  | (ram, 0x38f054, 1), (unique, 0x2800, 1) | inferred |
| 16 | 0x38f040 | (register, 0x100, 1) = float_lessequal((const, 0xc1e0000000000000, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (const, 0xc1e0000000000000, 8), (register, 0x5000, 8) | inferred |
| 17 | 0x38f044 | if ((register, 0x100, 1)) goto (ram, 0x38f054, 1) |  | (ram, 0x38f054, 1), (register, 0x100, 1) | inferred |
| 18 | 0x38f048 | (register, 0x4040, 4) = trunc((register, 0x5000, 8)) | (register, 0x4040, 4) | (register, 0x5000, 8) | inferred |
| 19 | 0x38f050 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x38f050 | (register, 0x4000, 4) = copy((register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4040, 4) | inferred |
| 21 | 0x38f064 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x1000001b, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8) | inferred |
| 22 | 0x38f064 | (unique, 0x1000001b, 8) = copy((const, 0x815ad9, 8)) | (unique, 0x1000001b, 8) | (const, 0x815ad9, 8) | inferred |
| 23 | 0x38f074 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x38f074 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x38f074 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x38f074 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x38f074 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x38f074 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x38eff8\n0x38eff8"]
    BB1["Block 1\n0x38effc\n0x38f000"]
    BB2["Block 2\n0x38f070\n0x38f074"]
    BB3["Block 3\n0x38f004\n0x38f004"]
    BB4["Block 4\n0x38f070\n0x38f074"]
    BB5["Block 5\n0x38f008\n0x38f034"]
    BB6["Block 6\n0x38f038\n0x38f044"]
    BB7["Block 7\n0x38f048\n0x38f050"]
    BB8["Block 8\n0x38f054\n0x38f074"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38eff8 | 0x38eff8 | 0 | 2 |
| 1 | 0x38effc | 0x38f000 | 1 | 2 |
| 2 | 0x38f070 | 0x38f074 | 1 | 0 |
| 3 | 0x38f004 | 0x38f004 | 1 | 2 |
| 4 | 0x38f070 | 0x38f074 | 1 | 0 |
| 5 | 0x38f008 | 0x38f034 | 1 | 2 |
| 6 | 0x38f038 | 0x38f044 | 1 | 2 |
| 7 | 0x38f048 | 0x38f050 | 1 | 0 |
| 8 | 0x38f054 | 0x38f074 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x38eff8\n0x38effb"]
    BB1["Block 1\n0x38effc\n0x38f003"]
    BB2["Block 2\n0x38f004\n0x38f007"]
    BB3["Block 3\n0x38f008\n0x38f037"]
    BB4["Block 4\n0x38f038\n0x38f047"]
    BB5["Block 5\n0x38f048\n0x38f053"]
    BB6["Block 6\n0x38f054\n0x38f06f"]
    BB7["Block 7\n0x38f070\n0x38f077"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38eff8 | 0x38effb | 1 |
| 1 | 0x38effc | 0x38f003 | 2 |
| 2 | 0x38f004 | 0x38f007 | 1 |
| 3 | 0x38f008 | 0x38f037 | 12 |
| 4 | 0x38f038 | 0x38f047 | 4 |
| 5 | 0x38f048 | 0x38f053 | 3 |
| 6 | 0x38f054 | 0x38f06f | 7 |
| 7 | 0x38f070 | 0x38f077 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 1 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | a | typedef png_fixed_point png_int_32 |
| parameter | times | typedef png_int_32 sdword |
| parameter | divisor | typedef png_int_32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_muldiv_warn["png_muldiv_warn"]
    png_muldiv_warn_caller["png_muldiv_warn"]
    png_muldiv_warn_caller --> png_muldiv_warn
    png_warning_callee["png_warning"]
    png_muldiv_warn -->|"call"| png_warning_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_muldiv_warn` | `—` | `0x327f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_warning` | `—` | `0x323ee0` | `0x38f064` | No | Yes | png_warning |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945078` | — | — | DATA | No | Yes |
| `0x327f9c` | png_muldiv_warn | — | COMPUTED_CALL | Yes | Yes |
| `0x869cf0` | — | — | INDIRECTION | No | Yes |
| `0x893de8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x38f054` | png_muldiv_warn | png_muldiv_warn | — | CONDITIONAL_JUMP | No | Yes |
