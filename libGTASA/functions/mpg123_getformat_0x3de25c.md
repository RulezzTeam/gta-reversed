# Function: `mpg123_getformat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3de25c` |
| **Signature** | `int mpg123_getformat(mpg123_handle * mh, long * rate, int * channels, int * encoding)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x3de25c` .. `0x3de2f3` |

## Function Metadata

**Comment:**

libmpg123.c:993
DWARF DIE: 1f55a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3de25c
 * Signature: int mpg123_getformat(mpg123_handle * mh, long * rate, int * channels, int * encoding)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: get_next_frame @ 0x3dda4c | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: long * | long
 * TYPE: int * | int
 */

/* libmpg123.c:993
   DWARF DIE: 1f55a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_getformat(mpg123_handle *mh,long *rate,int *channels,int *encoding)

{
  int iVar1;
  
                    /* Unresolved local var: int b@[???] */
  if (mh == (mpg123_handle *)0x0) {
    iVar1 = -1;
  }
  else {
                    /* Begin: inline int init_track(mpg123_handle * mh) */
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int b@[???] */
    if (((mh->to_decode != 0) || (mh->fresh == 0)) || (iVar1 = get_next_frame(mh), -1 < iVar1)) {
      if (rate != (long *)0x0) {
        *rate = (mh->af).rate;
      }
      if (channels != (int *)0x0) {
        *channels = (mh->af).channels;
      }
      if (encoding != (int *)0x0) {
        *encoding = (mh->af).encoding;
      }
      iVar1 = 0;
      mh->new_format = 0;
    }
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3de27c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3de27c` | **CBRANCH** | `` | `(ram, 0x3de2c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3de284` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3de284` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3de288` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x3de288` | **CBRANCH** | `` | `(ram, 0x3de2dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3de28c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3de28c` | **CBRANCH** | `` | `(ram, 0x3de29c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3de294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x3de294` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3de294` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3de298` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 12 | `0x3de29c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x3de29c` | **CBRANCH** | `` | `(ram, 0x3de2ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3de2a4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x3de2a4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3de2a4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3de2a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 18 | `0x3de2ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x3de2ac` | **CBRANCH** | `` | `(ram, 0x3de2bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3de2b4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 21 | `0x3de2b4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3de2b4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3de2b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 24 | `0x3de2bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x3de2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x3de2c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3de2c4` | **BRANCH** | `` | `(ram, 0x3de2cc, 1)` | Unconditional jump to target address |
| 28 | `0x3de2c8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 29 | `0x3de2cc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3de2d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x3de2d8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 32 | `0x3de2dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 33 | `0x3de2dc` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3de2e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x3de2e0` | **CBRANCH** | `` | `(ram, 0x3de28c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3de2e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3dda4c, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x3de2ec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 38 | `0x3de2ec` | **CBRANCH** | `` | `(ram, 0x3de28c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mh | (register, 0x4000, 8) | ? | — | 29 | 237 | 208 |
| rate | (register, 0x4008, 8) | ? | — | 40 | 49 | 9 |
| channels | (register, 0x4010, 8) | ? | — | 50 | 60 | 10 |
| encoding | (register, 0x4018, 8) | ? | — | 61 | 71 | 10 |
| iVar1 | (register, 0x4000, 4) | ? | — | 170 | 202 | 32 |
| iVar1 | (register, 0x4000, 4) | ? | — | 201 | 202 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 202 | 203 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 106 | 202 | 96 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| rate | long * | 1 |
| channels | int * | 1 |
| encoding | int * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3de2cc | COPY@0x3de2d8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 23

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3de25c | — |
| block_1 | BlockNode | B1 | 0x3de2c8 | — |
| block_2 | BlockNode | B2 | 0x3de280 | — |
| block_3 | BlockNode | B3 | 0x3de2dc | — |
| block_4 | BlockNode | B4 | 0x3de2e4 | — |
| block_5 | BlockNode | B5 | 0x3de28c | — |
| block_6 | BlockNode | B6 | 0x3de290 | — |
| block_7 | BlockNode | B7 | 0x3de29c | — |
| block_8 | BlockNode | B8 | 0x3de2a0 | — |
| block_9 | BlockNode | B9 | 0x3de2ac | — |
| block_10 | BlockNode | B10 | 0x3de2b0 | — |
| block_11 | BlockNode | B11 | 0x3de2bc | — |
| block_12 | BlockNode | B12 | 0x3de2cc | — |
| stmt_0 | StmtNode | assignment | 0x3de27c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3de27c | 1 |
| expr_3 | ExprNode | None (ram, 0x3de2c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3de284 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3de284 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3de288 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3de288 | 5 |
| expr_11 | ExprNode | None (ram, 0x3de2dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3de28c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3de28c | 7 |
| expr_15 | ExprNode | None (ram, 0x3de29c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3de294 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3de294 | 9 |
| expr_19 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3de294 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3de298 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3de29c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3de29c | 13 |
| expr_27 | ExprNode | None (ram, 0x3de2ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x3de2a4 | 14 |
| expr_29 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3de2a4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3de2a4 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3de2a8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3de2ac | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3de2ac | 19 |
| expr_39 | ExprNode | None (ram, 0x3de2bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3de2b4 | 20 |
| expr_41 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3de2b4 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3de2b4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000041, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3de2b8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x49a00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3de2bc | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | store | 0x3de2c0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3de2c0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3de2c4 | 27 |
| expr_55 | ExprNode | None (ram, 0x3de2cc, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3de2c8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3de2cc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_60 | StmtNode | return | 0x3de2d8 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3de2d8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | load | 0x3de2dc | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3de2dc | 33 |
| expr_67 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3de2e0 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x3de2e0 | 35 |
| expr_71 | ExprNode | None (ram, 0x3de28c, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x3de2e8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x3dda4c, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3de2ec | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x3de2ec | 38 |
| expr_77 | ExprNode | None (ram, 0x3de28c, 1), (unique, 0x30c00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3de27c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3de27c | if ((unique, 0x31600, 1)) goto (ram, 0x3de2c8, 1) |  | (ram, 0x3de2c8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3de284 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3de284 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 4 | 0x3de288 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3de288 | if ((unique, 0x31500, 1)) goto (ram, 0x3de2dc, 1) |  | (ram, 0x3de2dc, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3de28c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3de28c | if ((unique, 0x31600, 1)) goto (ram, 0x3de29c, 1) |  | (ram, 0x3de29c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3de294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x3de294 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 10 | 0x3de294 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8), (const, 0x10, 8) | inferred |
| 11 | 0x3de298 | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 12 | 0x3de29c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3de29c | if ((unique, 0x31600, 1)) goto (ram, 0x3de2ac, 1) |  | (ram, 0x3de2ac, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x3de2a4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x3de2a4 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 16 | 0x3de2a4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (const, 0x8, 8) | inferred |
| 17 | 0x3de2a8 | *((register, 0x4010, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4) | exact |
| 18 | 0x3de2ac | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3de2ac | if ((unique, 0x31600, 1)) goto (ram, 0x3de2bc, 1) |  | (ram, 0x3de2bc, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x3de2b4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 21 | 0x3de2b4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 22 | 0x3de2b4 | (unique, 0x10000041, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3de2b8 | *((register, 0x4018, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x49a00, 4) | exact |
| 24 | 0x3de2bc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x3de2c0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 26 | 0x3de2c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 27 | 0x3de2c4 | branch((ram, 0x3de2cc, 1)) |  | (ram, 0x3de2cc, 1) | inferred |
| 28 | 0x3de2c8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 29 | 0x3de2cc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 30 | 0x3de2d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x3de2d8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 32 | 0x3de2dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 33 | 0x3de2dc | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3de2e0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 35 | 0x3de2e0 | if ((unique, 0x31500, 1)) goto (ram, 0x3de28c, 1) |  | (ram, 0x3de28c, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x3de2e8 | (register, 0x4000, 4) = (ram, 0x3dda4c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3dda4c, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x3de2ec | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 38 | 0x3de2ec | if ((unique, 0x30c00, 1)) goto (ram, 0x3de28c, 1) |  | (ram, 0x3de28c, 1), (unique, 0x30c00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3de25c\n0x3de27c"]
    BB1["Block 1\n0x3de2c8\n0x3de2c8"]
    BB2["Block 2\n0x3de280\n0x3de288"]
    BB3["Block 3\n0x3de2dc\n0x3de2e0"]
    BB4["Block 4\n0x3de2e4\n0x3de2ec"]
    BB5["Block 5\n0x3de28c\n0x3de28c"]
    BB6["Block 6\n0x3de290\n0x3de298"]
    BB7["Block 7\n0x3de29c\n0x3de29c"]
    BB8["Block 8\n0x3de2a0\n0x3de2a8"]
    BB9["Block 9\n0x3de2ac\n0x3de2ac"]
    BB10["Block 10\n0x3de2b0\n0x3de2b8"]
    BB11["Block 11\n0x3de2bc\n0x3de2c4"]
    BB12["Block 12\n0x3de2cc\n0x3de2d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB12
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3de25c | 0x3de27c | 0 | 2 |
| 1 | 0x3de2c8 | 0x3de2c8 | 1 | 1 |
| 2 | 0x3de280 | 0x3de288 | 1 | 2 |
| 3 | 0x3de2dc | 0x3de2e0 | 1 | 2 |
| 4 | 0x3de2e4 | 0x3de2ec | 1 | 2 |
| 5 | 0x3de28c | 0x3de28c | 3 | 2 |
| 6 | 0x3de290 | 0x3de298 | 1 | 1 |
| 7 | 0x3de29c | 0x3de29c | 2 | 2 |
| 8 | 0x3de2a0 | 0x3de2a8 | 1 | 1 |
| 9 | 0x3de2ac | 0x3de2ac | 2 | 2 |
| 10 | 0x3de2b0 | 0x3de2b8 | 1 | 1 |
| 11 | 0x3de2bc | 0x3de2c4 | 2 | 1 |
| 12 | 0x3de2cc | 0x3de2d8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3de25c\n0x3de27f"]
    BB1["Block 1\n0x3de280\n0x3de28b"]
    BB2["Block 2\n0x3de28c\n0x3de28f"]
    BB3["Block 3\n0x3de290\n0x3de29b"]
    BB4["Block 4\n0x3de29c\n0x3de29f"]
    BB5["Block 5\n0x3de2a0\n0x3de2ab"]
    BB6["Block 6\n0x3de2ac\n0x3de2af"]
    BB7["Block 7\n0x3de2b0\n0x3de2bb"]
    BB8["Block 8\n0x3de2bc\n0x3de2c7"]
    BB9["Block 9\n0x3de2c8\n0x3de2cb"]
    BB10["Block 10\n0x3de2cc\n0x3de2db"]
    BB11["Block 11\n0x3de2dc\n0x3de2e3"]
    BB12["Block 12\n0x3de2e4\n0x3de2ef"]
    BB13["Block 13\n0x3de2f0\n0x3de2f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3de25c | 0x3de27f | 9 |
| 1 | 0x3de280 | 0x3de28b | 3 |
| 2 | 0x3de28c | 0x3de28f | 1 |
| 3 | 0x3de290 | 0x3de29b | 3 |
| 4 | 0x3de29c | 0x3de29f | 1 |
| 5 | 0x3de2a0 | 0x3de2ab | 3 |
| 6 | 0x3de2ac | 0x3de2af | 1 |
| 7 | 0x3de2b0 | 0x3de2bb | 3 |
| 8 | 0x3de2bc | 0x3de2c7 | 3 |
| 9 | 0x3de2c8 | 0x3de2cb | 1 |
| 10 | 0x3de2cc | 0x3de2db | 4 |
| 11 | 0x3de2dc | 0x3de2e3 | 2 |
| 12 | 0x3de2e4 | 0x3de2ef | 3 |
| 13 | 0x3de2f0 | 0x3de2f3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | rate | long * |
| parameter | channels | int * |
| parameter | encoding | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3dda4c, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_getformat["mpg123_getformat"]
    mpg123_getformat_caller["mpg123_getformat"]
    mpg123_getformat_caller --> mpg123_getformat
    get_next_frame_callee["get_next_frame"]
    mpg123_getformat -->|"call"| get_next_frame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_getformat` | `—` | `0x322200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `get_next_frame` | `—` | `0x3dda4c` | `0x3de2e8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9421b0` | — | — | DATA | No | Yes |
| `0x32220c` | mpg123_getformat | — | COMPUTED_CALL | Yes | Yes |
| `0x86bc88` | — | — | INDIRECTION | No | Yes |
| `0x89bc68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | mpg123_getformat | — | WRITE | Yes | Yes |
