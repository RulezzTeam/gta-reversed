# Function: `feed_back_bytes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eb480` |
| **Signature** | `int feed_back_bytes(mpg123_handle * fr, off_t bytes)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x3eb480` .. `0x3eb4ff` |

## Function Metadata

**Comment:**

readers.c:692
DWARF DIE: 1f9ba5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eb480
 * Signature: int feed_back_bytes(mpg123_handle * fr, off_t bytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ssize_t * | ssize_t
 * TYPE: long | long
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 */

/* readers.c:692
   DWARF DIE: 1f9ba5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int feed_back_bytes(mpg123_handle *fr,off_t bytes)

{
  ssize_t *psVar1;
  long lVar2;
  long lVar3;
  
  if (bytes < 0) {
                    /* Begin: inline off_t feed_skip_bytes(mpg123_handle * fr, off_t len)
                       Unresolved local var: off_t res@[???]
                       Begin: inline ssize_t bc_skip(bufferchain * bc, ssize_t count) */
    psVar1 = &(fr->rdat).buffer.pos;
    if ((fr->rdat).buffer.size - *psVar1 < -bytes) {
                    /* Begin: inline ssize_t bc_need_more(bufferchain * bc) */
      *psVar1 = (fr->rdat).buffer.firstpos;
      lVar3 = -10;
    }
    else {
      lVar3 = *psVar1 - bytes;
      *psVar1 = lVar3;
      if (-1 < lVar3) {
        lVar3 = (fr->rdat).buffer.fileoff + lVar3;
      }
    }
  }
  else {
                    /* Begin: inline ssize_t bc_seekback(bufferchain * bc, ssize_t count) */
    psVar1 = &(fr->rdat).buffer.pos;
    lVar2 = *psVar1;
    lVar3 = lVar2 - bytes;
    if (lVar2 < bytes) {
      lVar3 = -1;
    }
    else {
      *psVar1 = lVar3;
    }
  }
  return (int)(lVar3 >> 0x3f);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3eb480` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 1 | `0x3eb480` | **CBRANCH** | `` | `(ram, 0x3eb4a0, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3eb488` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3eb488` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x10000035, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3eb488` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000085, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3eb48c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 6 | `0x3eb490` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer subtraction |
| 7 | `0x3eb494` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Signed integer less-than (<) |
| 8 | `0x3eb494` | **CBRANCH** | `` | `(ram, 0x3eb4d8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3eb498` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 10 | `0x3eb49c` | **BRANCH** | `` | `(ram, 0x3eb4f8, 1)` | Unconditional jump to target address |
| 11 | `0x3eb4a8` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3eb4a8` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x10000045, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3eb4a8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000095, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3eb4ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x3eb4ac` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3eb4ac` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x10000055, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3eb4ac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000a5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3eb4b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 19 | `0x3eb4b4` | **INT_2COMP** | `(register, 0x4058, 8)` | `(register, 0x4008, 8)` | Two's complement negation (unary minus) |
| 20 | `0x3eb4b8` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer subtraction |
| 21 | `0x3eb4c0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 22 | `0x3eb4c0` | **CBRANCH** | `` | `(ram, 0x3eb4e0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3eb4c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x3eb4c8` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3eb4c8` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x10000065, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3eb4c8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000b5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3eb4cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 28 | `0x3eb4d0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xfffffffffffffff6, 8)` | Direct copy/assignment of a value |
| 29 | `0x3eb4d4` | **BRANCH** | `` | `(ram, 0x3eb4f8, 1)` | Unconditional jump to target address |
| 30 | `0x3eb4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x7ba00, 8)` | Store value to memory address |
| 31 | `0x3eb4dc` | **BRANCH** | `` | `(ram, 0x3eb4f8, 1)` | Unconditional jump to target address |
| 32 | `0x3eb4e0` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer subtraction |
| 33 | `0x3eb4e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 34 | `0x3eb4e8` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 35 | `0x3eb4e8` | **CBRANCH** | `` | `(ram, 0x3eb4f8, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3eb4f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x3eb4f0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3eb4f0` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x10000075, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3eb4f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000c5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3eb4f4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 41 | `0x3eb4f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x7ba00, 8), (register, 0x4040, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3eb4fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 43 | `0x3eb4fc` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x100000fd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x3eb4fc` | **INT_SRIGHT** | `(unique, 0x100000fd, 8)` | `(register, 0x4040, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_2COMP | Two's complement negation (unary minus) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SRIGHT | Signed (arithmetic) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| psVar1 | (unique, 0x24100, 8) | ? | — | 51 | 152 | 101 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 14 | 151 | 137 |
| lVar2 | (register, 0x4040, 8) | ? | — | 14 | 26 | 12 |
| lVar3 | (unique, 0x24100, 8) | ? | — | 92 | 119 | 27 |
| lVar3 | (unique, 0x7ba00, 8) | ? | — | 18 | 119 | 101 |
| lVar3 | (register, 0x4040, 8) | ? | — | 119 | 156 | 37 |
| lVar3 | (register, 0x4040, 8) | ? | — | 28 | 119 | 91 |
| lVar3 | (register, 0x4040, 8) | ? | — | 73 | 119 | 46 |
| lVar3 | (register, 0x4040, 8) | ? | — | 75 | 119 | 44 |
| fr | (register, 0x4000, 8) | ? | — | 131 | 139 | 8 |
| bytes | (register, 0x4008, 8) | ? | — | 2 | 75 | 73 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| bytes | typedef off_t int64_t | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4040, 8) | 0x3eb4f8 | INT_SRIGHT@0x3eb4fc |

### SSA Def-Use Graph

Nodes: 11 | Edges: 36

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3eb480 | — |
| block_1 | BlockNode | B1 | 0x3eb4a0 | — |
| block_2 | BlockNode | B2 | 0x3eb4e0 | — |
| block_3 | BlockNode | B3 | 0x3eb4ec | — |
| block_4 | BlockNode | B4 | 0x3eb4c4 | — |
| block_5 | BlockNode | B5 | 0x3eb484 | — |
| block_6 | BlockNode | B6 | 0x3eb4d8 | — |
| block_7 | BlockNode | B7 | 0x3eb498 | — |
| block_8 | BlockNode | B8 | 0x3eb4f8 | — |
| stmt_0 | StmtNode | assignment | 0x3eb480 | 0 |
| expr_1 | ExprNode | (unique, 0x30800, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3eb480 | 1 |
| expr_3 | ExprNode | None (ram, 0x3eb4a0, 1), (unique, 0x30800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3eb488 | 2 |
| expr_5 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3eb488 | 3 |
| expr_7 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000035, 8), (const, 0x78, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3eb488 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000085, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3eb48c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3eb490 | 6 |
| expr_13 | ExprNode | (unique, 0x7ba00, 8) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3eb494 | 7 |
| expr_15 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3eb494 | 8 |
| expr_17 | ExprNode | None (ram, 0x3eb4d8, 1), (unique, 0x2200, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3eb498 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3eb49c | 10 |
| expr_21 | ExprNode | None (ram, 0x3eb4f8, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3eb4a8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3eb4a8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000095, 8) (unique, 0x10000045, 8), (const, 0x78, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3eb4a8 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000095, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3eb4ac | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3eb4ac | 15 |
| expr_31 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3eb4ac | 16 |
| expr_33 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x10000055, 8), (const, 0x78, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3eb4ac | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a5, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3eb4b0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3eb4b4 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3eb4b8 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3eb4c0 | 21 |
| expr_43 | ExprNode | (unique, 0x2200, 1) (register, 0x4050, 8), (register, 0x4058, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3eb4c0 | 22 |
| expr_45 | ExprNode | None (ram, 0x3eb4e0, 1), (unique, 0x2200, 1) | — | — |
| stmt_46 | StmtNode | load | 0x3eb4c8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3eb4c8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3eb4c8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x10000065, 8), (const, 0x78, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3eb4c8 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b5, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3eb4cc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3eb4d0 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0xfffffffffffffff6, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3eb4d4 | 29 |
| expr_59 | ExprNode | None (ram, 0x3eb4f8, 1) | — | — |
| stmt_60 | StmtNode | store | 0x3eb4d8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x7ba00, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x3eb4dc | 31 |
| expr_63 | ExprNode | None (ram, 0x3eb4f8, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3eb4e0 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | store | 0x3eb4e4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3eb4e8 | 34 |
| expr_69 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3eb4e8 | 35 |
| expr_71 | ExprNode | None (ram, 0x3eb4f8, 1), (unique, 0x30800, 1) | — | — |
| stmt_72 | StmtNode | load | 0x3eb4f0 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3eb4f0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3eb4f0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x10000075, 8), (const, 0x78, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3eb4f0 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c5, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3eb4f4 | 40 |
| expr_81 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3eb4f8 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x7ba00, 8), (register,... | — | — |
| stmt_84 | StmtNode | return | 0x3eb4fc | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3eb4fc | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (unique, 0x100000fd, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3eb4fc | 44 |
| expr_89 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4040, 8), (const, 0x3f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3eb480 | (unique, 0x30800, 1) = int_sless((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3eb480 | if ((unique, 0x30800, 1)) goto (ram, 0x3eb4a0, 1) |  | (ram, 0x3eb4a0, 1), (unique, 0x30800, 1) | inferred |
| 2 | 0x3eb488 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 3 | 0x3eb488 | (unique, 0x10000085, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x78, 8)) | (unique, 0x10000085, 8) | (unique, 0x10000035, 8), (const, 0x78, 8) | inferred |
| 4 | 0x3eb488 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x18, 8)) | (unique, 0x24100, 8) | (unique, 0x10000085, 8), (const, 0x18, 8) | inferred |
| 5 | 0x3eb48c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 6 | 0x3eb490 | (unique, 0x7ba00, 8) = (register, 0x4040, 8) - (register, 0x4008, 8) | (unique, 0x7ba00, 8) | (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 7 | 0x3eb494 | (unique, 0x2200, 1) = int_sless((register, 0x4040, 8), (register, 0x4008, 8)) | (unique, 0x2200, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x3eb494 | if ((unique, 0x2200, 1)) goto (ram, 0x3eb4d8, 1) |  | (ram, 0x3eb4d8, 1), (unique, 0x2200, 1) | inferred |
| 9 | 0x3eb498 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 10 | 0x3eb49c | branch((ram, 0x3eb4f8, 1)) |  | (ram, 0x3eb4f8, 1) | inferred |
| 11 | 0x3eb4a8 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 12 | 0x3eb4a8 | (unique, 0x10000095, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x78, 8)) | (unique, 0x10000095, 8) | (unique, 0x10000045, 8), (const, 0x78, 8) | inferred |
| 13 | 0x3eb4a8 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x18, 8)) | (unique, 0x24100, 8) | (unique, 0x10000095, 8), (const, 0x18, 8) | inferred |
| 14 | 0x3eb4ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x3eb4ac | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 16 | 0x3eb4ac | (unique, 0x100000a5, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x78, 8)) | (unique, 0x100000a5, 8) | (unique, 0x10000055, 8), (const, 0x78, 8) | inferred |
| 17 | 0x3eb4ac | (unique, 0xe300, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a5, 8), (const, 0x10, 8) | inferred |
| 18 | 0x3eb4b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 19 | 0x3eb4b4 | (register, 0x4058, 8) = int_2comp((register, 0x4008, 8)) | (register, 0x4058, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x3eb4b8 | (register, 0x4050, 8) = (register, 0x4050, 8) - (register, 0x4040, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | exact |
| 21 | 0x3eb4c0 | (unique, 0x2200, 1) = int_sless((register, 0x4050, 8), (register, 0x4058, 8)) | (unique, 0x2200, 1) | (register, 0x4050, 8), (register, 0x4058, 8) | inferred |
| 22 | 0x3eb4c0 | if ((unique, 0x2200, 1)) goto (ram, 0x3eb4e0, 1) |  | (ram, 0x3eb4e0, 1), (unique, 0x2200, 1) | inferred |
| 23 | 0x3eb4c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x3eb4c8 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 25 | 0x3eb4c8 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x78, 8)) | (unique, 0x100000b5, 8) | (unique, 0x10000065, 8), (const, 0x78, 8) | inferred |
| 26 | 0x3eb4c8 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b5, 8), (const, 0x20, 8) | inferred |
| 27 | 0x3eb4cc | *((unique, 0x24100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 28 | 0x3eb4d0 | (register, 0x4040, 8) = copy((const, 0xfffffffffffffff6, 8)) | (register, 0x4040, 8) | (const, 0xfffffffffffffff6, 8) | inferred |
| 29 | 0x3eb4d4 | branch((ram, 0x3eb4f8, 1)) |  | (ram, 0x3eb4f8, 1) | inferred |
| 30 | 0x3eb4d8 | *((unique, 0x24100, 8)) = (unique, 0x7ba00, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x7ba00, 8) | exact |
| 31 | 0x3eb4dc | branch((ram, 0x3eb4f8, 1)) |  | (ram, 0x3eb4f8, 1) | inferred |
| 32 | 0x3eb4e0 | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x4008, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 33 | 0x3eb4e4 | *((unique, 0x24100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 34 | 0x3eb4e8 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 35 | 0x3eb4e8 | if ((unique, 0x30800, 1)) goto (ram, 0x3eb4f8, 1) |  | (ram, 0x3eb4f8, 1), (unique, 0x30800, 1) | inferred |
| 36 | 0x3eb4f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x3eb4f0 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 38 | 0x3eb4f0 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x78, 8)) | (unique, 0x100000c5, 8) | (unique, 0x10000075, 8), (const, 0x78, 8) | inferred |
| 39 | 0x3eb4f0 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c5, 8), (const, 0x28, 8) | inferred |
| 40 | 0x3eb4f4 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 41 | 0x3eb4f8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x7ba00, 8), (register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x7ba00, 8), (register, 0x4040, 8),... | inferred |
| 42 | 0x3eb4fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 43 | 0x3eb4fc | (register, 0x4000, 4) = subpiece((unique, 0x100000fd, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (unique, 0x100000fd, 8), (const, 0x0, 4) | inferred |
| 44 | 0x3eb4fc | (unique, 0x100000fd, 8) = int_sright((register, 0x4040, 8), (const, 0x3f, 4)) | (unique, 0x100000fd, 8) | (register, 0x4040, 8), (const, 0x3f, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3eb480\n0x3eb480"]
    BB1["Block 1\n0x3eb4a0\n0x3eb4c0"]
    BB2["Block 2\n0x3eb4e0\n0x3eb4e8"]
    BB3["Block 3\n0x3eb4ec\n0x3eb4f4"]
    BB4["Block 4\n0x3eb4c4\n0x3eb4d4"]
    BB5["Block 5\n0x3eb484\n0x3eb494"]
    BB6["Block 6\n0x3eb4d8\n0x3eb4dc"]
    BB7["Block 7\n0x3eb498\n0x3eb49c"]
    BB8["Block 8\n0x3eb4f8\n0x3eb4fc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3eb480 | 0x3eb480 | 0 | 2 |
| 1 | 0x3eb4a0 | 0x3eb4c0 | 1 | 2 |
| 2 | 0x3eb4e0 | 0x3eb4e8 | 1 | 2 |
| 3 | 0x3eb4ec | 0x3eb4f4 | 1 | 1 |
| 4 | 0x3eb4c4 | 0x3eb4d4 | 1 | 1 |
| 5 | 0x3eb484 | 0x3eb494 | 1 | 2 |
| 6 | 0x3eb4d8 | 0x3eb4dc | 1 | 1 |
| 7 | 0x3eb498 | 0x3eb49c | 1 | 1 |
| 8 | 0x3eb4f8 | 0x3eb4fc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3eb480\n0x3eb483"]
    BB1["Block 1\n0x3eb484\n0x3eb497"]
    BB2["Block 2\n0x3eb498\n0x3eb49f"]
    BB3["Block 3\n0x3eb4a0\n0x3eb4c3"]
    BB4["Block 4\n0x3eb4c4\n0x3eb4d7"]
    BB5["Block 5\n0x3eb4d8\n0x3eb4df"]
    BB6["Block 6\n0x3eb4e0\n0x3eb4eb"]
    BB7["Block 7\n0x3eb4ec\n0x3eb4f7"]
    BB8["Block 8\n0x3eb4f8\n0x3eb4ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eb480 | 0x3eb483 | 1 |
| 1 | 0x3eb484 | 0x3eb497 | 5 |
| 2 | 0x3eb498 | 0x3eb49f | 2 |
| 3 | 0x3eb4a0 | 0x3eb4c3 | 9 |
| 4 | 0x3eb4c4 | 0x3eb4d7 | 5 |
| 5 | 0x3eb4d8 | 0x3eb4df | 2 |
| 6 | 0x3eb4e0 | 0x3eb4eb | 3 |
| 7 | 0x3eb4ec | 0x3eb4f7 | 3 |
| 8 | 0x3eb4f8 | 0x3eb4ff | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | bytes | typedef off_t int64_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95d870` | — | — | DATA | No | Yes |
| `0x86c0a8` | — | — | INDIRECTION | No | Yes |
| `0x89ce18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3eb4a0` | feed_back_bytes | feed_back_bytes | — | CONDITIONAL_JUMP | No | Yes |
