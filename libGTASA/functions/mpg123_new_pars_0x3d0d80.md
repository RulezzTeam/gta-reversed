# Function: `mpg123_new_pars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d0d80` |
| **Signature** | `mpg123_pars * mpg123_new_pars(int * error)` |
| **Return Type** | `mpg123_pars *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x3d0d80` .. `0x3d0dfb` |

## Function Metadata

**Comment:**

frame.c:141
DWARF DIE: 1efe04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d0d80
 * Signature: mpg123_pars * mpg123_new_pars(int * error)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: mpg123_fmt_all @ 0x3cfb80 | (global)
 * TYPE: mpg123_pars * | mpg123_pars
 * TYPE: int * | int
 */

/* frame.c:141
   DWARF DIE: 1efe04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

mpg123_pars * mpg123_new_pars(int *error)

{
  mpg123_pars *mp;
  
                    /* Unresolved local var: mpg123_pars * mp@[???] */
  mp = malloc(0x150);
  if (mp == (mpg123_pars *)0x0) {
    if (error != (int *)0x0) {
      *error = 7;
    }
  }
  else {
                    /* Begin: inline void frame_default_pars(mpg123_pars * mp) */
    mp->verbose = 0;
    mp->icy_interval = 0;
    mp->outscale = 1.0;
    mp->timeout = 0;
    mp->doublespeed = 0;
    mp->halfspeed = 0;
    mp->down_sample = 0;
    mp->rva = 0;
    mp->force_rate = 0;
    mp->flags = 0;
    mp->resync_limit = 0x400;
    mp->preframes = 4;
    mpg123_fmt_all(mp);
    if (error != (int *)0x0) {
      *error = 0;
    }
  }
  return mp;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d0d94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x150, 8)` | Direct function call |
| 1 | `0x3d0d9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x3d0d9c` | **CBRANCH** | `` | `(ram, 0x3d0de0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3d0db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x3d0db4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3d0db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x3d0db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x3ff0000000000000, 8)` | Store value to memory address |
| 7 | `0x3d0db8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3d0db8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3d0dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x3d0dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x3d0dbc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3d0dbc` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3d0dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x3d0dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x3d0dc0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3d0dc0` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3d0dc0` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3d0dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x3d0dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x3d0dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x3d0dc4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3d0dc4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3d0dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x400, 8)` | Store value to memory address |
| 24 | `0x3d0dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3d0dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x4, 8)` | Store value to memory address |
| 26 | `0x3d0dcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3d0dd0` | **CALL** | `` | `(ram, 0x3cfb80, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x3d0dd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x3d0dd4` | **CBRANCH** | `` | `(ram, 0x3d0dec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3d0dd8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x3d0ddc` | **BRANCH** | `` | `(ram, 0x3d0dec, 1)` | Unconditional jump to target address |
| 32 | `0x3d0de0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x3d0de0` | **CBRANCH** | `` | `(ram, 0x3d0dec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3d0de8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x7, 4)` | Store value to memory address |
| 35 | `0x3d0df0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x3d0df8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mp | (register, 0x4000, 8) | ? | — | 22 | 185 | 163 |
| error | (register, 0x4000, 8) | ? | — | 58 | 86 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| error | int * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mp | mpg123_pars * | (register, 0x4000, 8) |
| error | int * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 20

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d0d80 | — |
| block_1 | BlockNode | B1 | 0x3d0de0 | — |
| block_2 | BlockNode | B2 | 0x3d0de4 | — |
| block_3 | BlockNode | B3 | 0x3d0da0 | — |
| block_4 | BlockNode | B4 | 0x3d0dd8 | — |
| block_5 | BlockNode | B5 | 0x3d0dec | — |
| stmt_0 | StmtNode | call | 0x3d0d94 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x150, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d0d9c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3d0d9c | 2 |
| expr_5 | ExprNode | None (ram, 0x3d0de0, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | store | 0x3d0db4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d0db4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3d0db8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3d0db8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x3ff0000000000000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d0db8 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d0db8 | 8 |
| expr_17 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3d0dbc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3d0dbc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d0dbc | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d0dbc | 12 |
| expr_25 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3d0dc0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3d0dc0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d0dc0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d0dc0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d0dc0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3d0dc0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | store | 0x3d0dc4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3d0dc4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d0dc4 | 21 |
| expr_43 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d0dc4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3d0dc8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x400, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d0dc8 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3d0dcc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d0dcc | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x148, 8) | — | — |
| stmt_54 | StmtNode | call | 0x3d0dd0 | 27 |
| expr_55 | ExprNode | None (ram, 0x3cfb80, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d0dd4 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3d0dd4 | 29 |
| expr_59 | ExprNode | None (ram, 0x3d0dec, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | store | 0x3d0dd8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3d0ddc | 31 |
| expr_63 | ExprNode | None (ram, 0x3d0dec, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d0de0 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3d0de0 | 33 |
| expr_67 | ExprNode | None (ram, 0x3d0dec, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | store | 0x3d0de8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x7, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d0df0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | return | 0x3d0df8 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d0d94 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x150, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x150, 8) | inferred |
| 1 | 0x3d0d9c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3d0d9c | if ((unique, 0x31600, 1)) goto (ram, 0x3d0de0, 1) |  | (ram, 0x3d0de0, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3d0db4 | *((unique, 0x1000002c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 4) | exact |
| 4 | 0x3d0db4 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3d0db8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 6 | 0x3d0db8 | *((unique, 0x74100, 8)) = (const, 0x3ff0000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x3ff0000000000000... | exact |
| 7 | 0x3d0db8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 8 | 0x3d0db8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 9 | 0x3d0dbc | *((unique, 0x10000012, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8) | exact |
| 10 | 0x3d0dbc | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 11 | 0x3d0dbc | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x3d0dbc | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x3d0dc0 | *((unique, 0x1000001a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 8) | exact |
| 14 | 0x3d0dc0 | *((unique, 0x10000084, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x0, 4) | exact |
| 15 | 0x3d0dc0 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x3d0dc0 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x3d0dc0 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 18 | 0x3d0dc0 | *((unique, 0x1000008c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 4) | exact |
| 19 | 0x3d0dc4 | *((unique, 0x10000022, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 8) | exact |
| 20 | 0x3d0dc4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 21 | 0x3d0dc4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3d0dc4 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x3d0dc8 | *((unique, 0xc200, 8)) = (const, 0x400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x400, 8) | exact |
| 24 | 0x3d0dc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 25 | 0x3d0dcc | *((unique, 0xc200, 8)) = (const, 0x4, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x4, 8) | exact |
| 26 | 0x3d0dcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x148, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x148, 8) | inferred |
| 27 | 0x3d0dd0 | (ram, 0x3cfb80, 8)((register, 0x4000, 8)) |  | (ram, 0x3cfb80, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x3d0dd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3d0dd4 | if ((unique, 0x31600, 1)) goto (ram, 0x3d0dec, 1) |  | (ram, 0x3d0dec, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x3d0dd8 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 31 | 0x3d0ddc | branch((ram, 0x3d0dec, 1)) |  | (ram, 0x3d0dec, 1) | inferred |
| 32 | 0x3d0de0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3d0de0 | if ((unique, 0x31600, 1)) goto (ram, 0x3d0dec, 1) |  | (ram, 0x3d0dec, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x3d0de8 | *((register, 0x4000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x7, 4) | exact |
| 35 | 0x3d0df0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x3d0df8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0d80\n0x3d0d9c"]
    BB1["Block 1\n0x3d0de0\n0x3d0de0"]
    BB2["Block 2\n0x3d0de4\n0x3d0de8"]
    BB3["Block 3\n0x3d0da0\n0x3d0dd4"]
    BB4["Block 4\n0x3d0dd8\n0x3d0ddc"]
    BB5["Block 5\n0x3d0dec\n0x3d0df8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d0d80 | 0x3d0d9c | 0 | 2 |
| 1 | 0x3d0de0 | 0x3d0de0 | 1 | 2 |
| 2 | 0x3d0de4 | 0x3d0de8 | 1 | 1 |
| 3 | 0x3d0da0 | 0x3d0dd4 | 1 | 2 |
| 4 | 0x3d0dd8 | 0x3d0ddc | 1 | 1 |
| 5 | 0x3d0dec | 0x3d0df8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0d80\n0x3d0d9f"]
    BB1["Block 1\n0x3d0da0\n0x3d0dd7"]
    BB2["Block 2\n0x3d0dd8\n0x3d0ddf"]
    BB3["Block 3\n0x3d0de0\n0x3d0de3"]
    BB4["Block 4\n0x3d0de4\n0x3d0deb"]
    BB5["Block 5\n0x3d0dec\n0x3d0dfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d0d80 | 0x3d0d9f | 8 |
| 1 | 0x3d0da0 | 0x3d0dd7 | 14 |
| 2 | 0x3d0dd8 | 0x3d0ddf | 2 |
| 3 | 0x3d0de0 | 0x3d0de3 | 1 |
| 4 | 0x3d0de4 | 0x3d0deb | 2 |
| 5 | 0x3d0dec | 0x3d0dfb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | error | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x1000002c, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000012, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000001a, 8) |
| global_write | addr: (unique, 0x10000084, 8) |
| global_write | addr: (unique, 0x1000008c, 8) |
| global_write | addr: (unique, 0x10000022, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3cfb80, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_new_pars["mpg123_new_pars"]
    malloc_callee["malloc"]
    mpg123_new_pars -->|"call"| malloc_callee
    mpg123_fmt_all_callee["mpg123_fmt_all"]
    mpg123_new_pars -->|"call"| mpg123_fmt_all_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3d0d94` | No | Yes | malloc |
| `mpg123_fmt_all` | `—` | `0x3cfb80` | `0x3d0dd0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b978` | — | — | INDIRECTION | No | Yes |
| `0x89af60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mpg123_new_pars | — | WRITE | Yes | Yes |
