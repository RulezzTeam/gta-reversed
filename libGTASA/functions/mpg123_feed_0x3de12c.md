# Function: `mpg123_feed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3de12c` |
| **Signature** | `int mpg123_feed(mpg123_handle * mh, uchar * in, size_t size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x3de12c` .. `0x3de1d3` |

## Function Metadata

**Comment:**

libmpg123.c:863
DWARF DIE: 1f54a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3de12c
 * Signature: int mpg123_feed(mpg123_handle * mh, uchar * in, size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: bc_add @ 0x3e26c4 | (global)
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: uchar * | uchar
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* libmpg123.c:863
   DWARF DIE: 1f54a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_feed(mpg123_handle *mh,uchar *in,size_t size)

{
  int iVar1;
  
  if (mh != (mpg123_handle *)0x0) {
    if (size == 0) {
      return 0;
    }
    if (in == (uchar *)0x0) {
      mh->err = 0x1f;
    }
    else {
                    /* Begin: inline int INT123_feed_more(mpg123_handle * fr, uchar * in, long
                       count)
                       Unresolved local var: int ret@[???] */
      iVar1 = bc_add(&(mh->rdat).buffer,in,size);
      if (iVar1 == 0) {
        if (mh->err != 0x12) {
          return 0;
        }
        mh->err = 0;
        return 0;
      }
      if (((byte)(mh->p).flags >> 5 & 1) == 0) {
        fprintf(_stderr,
                "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: Failed to add buffer, return: %i\n"
                ,0x29a,-1);
        return -1;
      }
    }
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3de13c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3de13c` | **CBRANCH** | `` | `(ram, 0x3de198, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3de140` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3de140` | **CBRANCH** | `` | `(ram, 0x3de1c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3de144` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3de144` | **CBRANCH** | `` | `(ram, 0x3de18c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3de14c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3de14c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000023, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3de150` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3e26c4, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 9 | `0x3de150` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3de154` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x3de154` | **CBRANCH** | `` | `(ram, 0x3de1a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3de15c` | **LOAD** | `(unique, 0x10000064, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x3de15c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3de15c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000033, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3de15c` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x10000064, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x3de160` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000017, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x3de160` | **CBRANCH** | `` | `(ram, 0x3de198, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3de160` | **INT_RIGHT** | `(unique, 0x10000016, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x3de160` | **INT_AND** | `(unique, 0x10000017, 1)` | `(unique, 0x10000016, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0x3de184` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000001b, 8), (con...` | Direct function call |
| 21 | `0x3de184` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3de184` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x81e4b9, 8)` | Direct copy/assignment of a value |
| 23 | `0x3de194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1f, 4)` | Store value to memory address |
| 24 | `0x3de194` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3de194` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3de198` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3de1a4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3de1a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 29 | `0x3de1ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| 30 | `0x3de1b0` | **CBRANCH** | `` | `(ram, 0x3de1c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3de1b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x3de1b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3de1c4` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 34 | `0x3de1d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 35 | `0x3de1d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 36 | `0x3de1d0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 37 | `0x3de1d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x3de1d0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 39 | `0x3de1d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 40 | `0x3de1d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x3de1d0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 42 | `0x3de1d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 43 | `0x3de1d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 44 | `0x3de1d0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 45 | `0x3de1d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 46 | `0x3de1d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x3de1d0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 48 | `0x3de1d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in | (register, 0x4008, 8) | ? | — | 21 | 32 | 11 |
| size | (register, 0x4010, 8) | ? | — | 19 | 32 | 13 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 33 | 1 |
| mh | (register, 0x4000, 8) | ? | — | 17 | 331 | 314 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| in | uchar * | 1 |
| size | typedef size_t ulong | 1 |
| mh | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 111 | Edges: 110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3de12c | — |
| block_1 | BlockNode | B1 | 0x3de140 | — |
| block_2 | BlockNode | B2 | 0x3de1c0 | — |
| block_3 | BlockNode | B3 | 0x3de144 | — |
| block_4 | BlockNode | B4 | 0x3de18c | — |
| block_5 | BlockNode | B5 | 0x3de148 | — |
| block_6 | BlockNode | B6 | 0x3de1a0 | — |
| block_7 | BlockNode | B7 | 0x3de1b4 | — |
| block_8 | BlockNode | B8 | 0x3de1c0 | — |
| block_9 | BlockNode | B9 | 0x3de158 | — |
| block_10 | BlockNode | B10 | 0x3de164 | — |
| block_11 | BlockNode | B11 | 0x3de198 | — |
| stmt_0 | StmtNode | assignment | 0x3de13c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3de13c | 1 |
| expr_3 | ExprNode | None (ram, 0x3de198, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3de140 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3de140 | 3 |
| expr_7 | ExprNode | None (ram, 0x3de1c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3de144 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3de144 | 5 |
| expr_11 | ExprNode | None (ram, 0x3de18c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3de14c | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3de14c | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000023, 8), (const, 0x78, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3de150 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x3e26c4, 8), (unique, 0x24100, 8), (register, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x3de150 | 9 |
| expr_19 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x20, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3de154 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3de154 | 11 |
| expr_23 | ExprNode | None (ram, 0x3de1a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3de15c | 12 |
| expr_25 | ExprNode | (unique, 0x10000064, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3de15c | 13 |
| expr_27 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3de15c | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000033, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3de15c | 15 |
| expr_31 | ExprNode | (unique, 0x4a300, 1) (unique, 0x10000064, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3de160 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000017, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x3de160 | 17 |
| expr_35 | ExprNode | None (ram, 0x3de198, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3de160 | 18 |
| expr_37 | ExprNode | (unique, 0x10000016, 1) (unique, 0x4a300, 1), (const, 0x5, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3de160 | 19 |
| expr_39 | ExprNode | (unique, 0x10000017, 1) (unique, 0x10000016, 1), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | call | 0x3de184 | 20 |
| expr_41 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000001b, 8), (const,... | — | — |
| stmt_42 | StmtNode | assignment | 0x3de184 | 21 |
| expr_43 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3de184 | 22 |
| expr_45 | ExprNode | (unique, 0x1000001b, 8) (const, 0x81e4b9, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3de194 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3de194 | 24 |
| expr_49 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x78, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3de194 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3de198 | 26 |
| expr_53 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3de1a4 | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3de1a8 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3de1ac | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x12, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3de1b0 | 30 |
| expr_61 | ExprNode | None (ram, 0x3de1c0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | store | 0x3de1b8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3de1b8 | 32 |
| expr_65 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x6b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3de1c4 | 33 |
| expr_67 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_68 | StmtNode | return | 0x3de1d0 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3de1d0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3de1d0 | 36 |
| expr_73 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3de1d0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3de1d0 | 38 |
| expr_77 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_78 | StmtNode | return | 0x3de1d0 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3de1d0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3de1d0 | 41 |
| expr_83 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_84 | StmtNode | return | 0x3de1d0 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3de1d0 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3de1d0 | 44 |
| expr_89 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_90 | StmtNode | return | 0x3de1d0 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3de1d0 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3de1d0 | 47 |
| expr_95 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_96 | StmtNode | return | 0x3de1d0 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3de13c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3de13c | if ((unique, 0x31600, 1)) goto (ram, 0x3de198, 1) |  | (ram, 0x3de198, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3de140 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3de140 | if ((unique, 0x31600, 1)) goto (ram, 0x3de1c0, 1) |  | (ram, 0x3de1c0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3de144 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3de144 | if ((unique, 0x31600, 1)) goto (ram, 0x3de18c, 1) |  | (ram, 0x3de18c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3de14c | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 7 | 0x3de14c | (unique, 0x24100, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x78, 8)) | (unique, 0x24100, 8) | (unique, 0x10000023, 8), (const, 0x78, 8) | inferred |
| 8 | 0x3de150 | (register, 0x4000, 4) = (ram, 0x3e26c4, 8)((unique, 0x24100, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x3e26c4, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (r... | inferred |
| 9 | 0x3de150 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x20, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x20, 4) | inferred |
| 10 | 0x3de154 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3de154 | if ((unique, 0x31500, 1)) goto (ram, 0x3de1a0, 1) |  | (ram, 0x3de1a0, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x3de15c | (unique, 0x10000064, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000064, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x3de15c | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 14 | 0x3de15c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000033, 8), (const, 0x8, 8) | inferred |
| 15 | 0x3de15c | (unique, 0x4a300, 1) = subpiece((unique, 0x10000064, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x10000064, 8), (const, 0x0, 4) | inferred |
| 16 | 0x3de160 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000017, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000017, 1), (const, 0x0, 1) | inferred |
| 17 | 0x3de160 | if ((unique, 0x30c00, 1)) goto (ram, 0x3de198, 1) |  | (ram, 0x3de198, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x3de160 | (unique, 0x10000016, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x10000016, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 19 | 0x3de160 | (unique, 0x10000017, 1) = int_and((unique, 0x10000016, 1), (const, 0x1, 1)) | (unique, 0x10000017, 1) | (unique, 0x10000016, 1), (const, 0x1, 1) | inferred |
| 20 | 0x3de184 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x1000001b, 8), (const, 0x29a, 4), (const, 0xffffffff, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000001b, 8), (c... | inferred |
| 21 | 0x3de184 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x40, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x40, 4) | inferred |
| 22 | 0x3de184 | (unique, 0x1000001b, 8) = copy((const, 0x81e4b9, 8)) | (unique, 0x1000001b, 8) | (const, 0x81e4b9, 8) | inferred |
| 23 | 0x3de194 | *((unique, 0xe300, 8)) = (const, 0x1f, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1f, 4) | exact |
| 24 | 0x3de194 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x78, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x78, 4) | inferred |
| 25 | 0x3de194 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 26 | 0x3de198 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 27 | 0x3de1a4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 28 | 0x3de1a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 29 | 0x3de1ac | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 30 | 0x3de1b0 | if ((register, 0x108, 1)) goto (ram, 0x3de1c0, 1) |  | (ram, 0x3de1c0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x3de1b8 | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 32 | 0x3de1b8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x6b, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x6b, 4) | inferred |
| 33 | 0x3de1c4 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 34 | 0x3de1d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 35 | 0x3de1d0 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 36 | 0x3de1d0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 37 | 0x3de1d0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x3de1d0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 39 | 0x3de1d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 40 | 0x3de1d0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x3de1d0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 42 | 0x3de1d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 43 | 0x3de1d0 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 44 | 0x3de1d0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 45 | 0x3de1d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 46 | 0x3de1d0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x3de1d0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 48 | 0x3de1d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3de12c\n0x3de13c"]
    BB1["Block 1\n0x3de140\n0x3de140"]
    BB2["Block 2\n0x3de1c0\n0x3de1d0"]
    BB3["Block 3\n0x3de144\n0x3de144"]
    BB4["Block 4\n0x3de18c\n0x3de194"]
    BB5["Block 5\n0x3de148\n0x3de154"]
    BB6["Block 6\n0x3de1a0\n0x3de1b0"]
    BB7["Block 7\n0x3de1b4\n0x3de1d0"]
    BB8["Block 8\n0x3de1c0\n0x3de1d0"]
    BB9["Block 9\n0x3de158\n0x3de160"]
    BB10["Block 10\n0x3de164\n0x3de1d0"]
    BB11["Block 11\n0x3de198\n0x3de1d0"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3de12c | 0x3de13c | 0 | 2 |
| 1 | 0x3de140 | 0x3de140 | 1 | 2 |
| 2 | 0x3de1c0 | 0x3de1d0 | 1 | 0 |
| 3 | 0x3de144 | 0x3de144 | 1 | 2 |
| 4 | 0x3de18c | 0x3de194 | 1 | 1 |
| 5 | 0x3de148 | 0x3de154 | 1 | 2 |
| 6 | 0x3de1a0 | 0x3de1b0 | 1 | 2 |
| 7 | 0x3de1b4 | 0x3de1d0 | 1 | 0 |
| 8 | 0x3de1c0 | 0x3de1d0 | 1 | 0 |
| 9 | 0x3de158 | 0x3de160 | 1 | 2 |
| 10 | 0x3de164 | 0x3de1d0 | 1 | 0 |
| 11 | 0x3de198 | 0x3de1d0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3de12c\n0x3de13f"]
    BB1["Block 1\n0x3de140\n0x3de143"]
    BB2["Block 2\n0x3de144\n0x3de147"]
    BB3["Block 3\n0x3de148\n0x3de157"]
    BB4["Block 4\n0x3de158\n0x3de163"]
    BB5["Block 5\n0x3de164\n0x3de183"]
    BB6["Block 6\n0x3de184\n0x3de18b"]
    BB7["Block 7\n0x3de18c\n0x3de197"]
    BB8["Block 8\n0x3de198\n0x3de19f"]
    BB9["Block 9\n0x3de1a0\n0x3de1b3"]
    BB10["Block 10\n0x3de1b4\n0x3de1bf"]
    BB11["Block 11\n0x3de1c0\n0x3de1c3"]
    BB12["Block 12\n0x3de1c4\n0x3de1d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3de12c | 0x3de13f | 5 |
| 1 | 0x3de140 | 0x3de143 | 1 |
| 2 | 0x3de144 | 0x3de147 | 1 |
| 3 | 0x3de148 | 0x3de157 | 4 |
| 4 | 0x3de158 | 0x3de163 | 3 |
| 5 | 0x3de164 | 0x3de183 | 8 |
| 6 | 0x3de184 | 0x3de18b | 2 |
| 7 | 0x3de18c | 0x3de197 | 3 |
| 8 | 0x3de198 | 0x3de19f | 2 |
| 9 | 0x3de1a0 | 0x3de1b3 | 5 |
| 10 | 0x3de1b4 | 0x3de1bf | 3 |
| 11 | 0x3de1c0 | 0x3de1c3 | 1 |
| 12 | 0x3de1c4 | 0x3de1d3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 1 | 8 |
| 5 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | in | uchar * |
| parameter | size | typedef size_t ulong |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3e26c4, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_feed["mpg123_feed"]
    mpg123_feed_caller["mpg123_feed"]
    mpg123_feed_caller --> mpg123_feed
    bc_add_callee["bc_add"]
    mpg123_feed -->|"call"| bc_add_callee
    fprintf_callee["fprintf"]
    mpg123_feed -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_feed` | `—` | `0x32eca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `bc_add` | `—` | `0x3e26c4` | `0x3de150` | No | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3de184` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948700` | — | — | DATA | No | Yes |
| `0x32ecac` | mpg123_feed | — | COMPUTED_CALL | Yes | Yes |
| `0x86bc70` | — | — | INDIRECTION | No | Yes |
| `0x89bc10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mpg123_feed | — | WRITE | Yes | Yes |
