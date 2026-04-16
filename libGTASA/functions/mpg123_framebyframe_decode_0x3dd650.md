# Function: `mpg123_framebyframe_decode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dd650` |
| **Signature** | `int mpg123_framebyframe_decode(mpg123_handle * mh, off_t * num, uchar * * audio, size_t * bytes)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x3dd650` .. `0x3dd72b` |

## Function Metadata

**Comment:**

libmpg123.c:744
DWARF DIE: 1f4f8d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dd650
 * Signature: int mpg123_framebyframe_decode(mpg123_handle * mh, off_t * num, uchar * * audio, size_t * bytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: decode_the_frame @ 0x3dd72c | (global)
 * TYPE: size_t * | size_t
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uchar * | uchar
 * TYPE: off_t * | off_t
 */

/* libmpg123.c:744
   DWARF DIE: 1f4f8d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_framebyframe_decode(mpg123_handle *mh,off_t *num,uchar **audio,size_t *bytes)

{
  size_t *psVar1;
  int iVar2;
  uchar *puVar3;
  
  iVar2 = 0x11;
  if ((audio != (uchar **)0x0) && (bytes != (size_t *)0x0)) {
    if (mh == (mpg123_handle *)0x0) {
      iVar2 = 10;
    }
    else if ((mh->buffer).size < mh->outblock) {
      iVar2 = 0xe;
    }
    else {
      psVar1 = &(mh->buffer).fill;
      *bytes = 0;
      *psVar1 = 0;
      if (mh->to_decode == 0) {
        iVar2 = 0;
      }
      else {
        if (num != (off_t *)0x0) {
          *num = mh->num;
        }
        decode_the_frame(mh);
        mh->to_ignore = 0;
        mh->to_decode = 0;
        puVar3 = (mh->buffer).data;
        iVar2 = 0;
        (mh->buffer).p = puVar3;
        *audio = puVar3;
        *bytes = *psVar1;
      }
    }
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dd670` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 1 | `0x3dd674` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3dd674` | **CBRANCH** | `` | `(ram, 0x3dd718, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3dd678` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3dd678` | **CBRANCH** | `` | `(ram, 0x3dd718, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3dd67c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x3dd67c` | **CBRANCH** | `` | `(ram, 0x3dd6a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3dd688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x3dd688` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3dd688` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000000c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3dd68c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x3dd68c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb498, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3dd690` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 13 | `0x3dd694` | **CBRANCH** | `` | `(ram, 0x3dd6a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3dd698` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 15 | `0x3dd69c` | **BRANCH** | `` | `(ram, 0x3dd718, 1)` | Unconditional jump to target address |
| 16 | `0x3dd6a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 17 | `0x3dd6a4` | **BRANCH** | `` | `(ram, 0x3dd718, 1)` | Unconditional jump to target address |
| 18 | `0x3dd6b0` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3dd6b0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000024, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3dd6b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x3dd6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x3dd6bc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3dd6c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 24 | `0x3dd6c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x3dd6c4` | **CBRANCH** | `` | `(ram, 0x3dd714, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3dd6cc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3dd6d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x3dd6d0` | **CBRANCH** | `` | `(ram, 0x3dd6e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3dd6d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x3dd6d8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9478, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3dd6dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 32 | `0x3dd6e4` | **CALL** | `` | `(ram, 0x3dd72c, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x3dd6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x3dd6ec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3dd6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x3dd6f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 37 | `0x3dd6f4` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3dd6fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x3dd700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 40 | `0x3dd700` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3dd700` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3dd704` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 43 | `0x3dd708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 44 | `0x3dd70c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8)` | Store value to memory address |
| 45 | `0x3dd710` | **BRANCH** | `` | `(ram, 0x3dd718, 1)` | Unconditional jump to target address |
| 46 | `0x3dd714` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x3dd718` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3dd728` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 49 | `0x3dd728` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| psVar1 | (unique, 0x24100, 8) | ? | — | 108 | 275 | 167 |
| iVar2 | (register, 0x4000, 4) | ? | — | 217 | 237 | 20 |
| iVar2 | (register, 0x4000, 4) | ? | — | 237 | 241 | 4 |
| iVar2 | (register, 0x4000, 4) | ? | — | 236 | 237 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 237 | 240 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 237 | 239 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 237 | 238 | 1 |
| mh | (register, 0x4000, 8) | ? | — | 39 | 272 | 233 |
| puVar3 | (register, 0x4040, 8) | ? | — | 154 | 165 | 11 |
| num | (register, 0x4008, 8) | ? | — | 129 | 138 | 9 |
| audio | (register, 0x4010, 8) | ? | — | 35 | 165 | 130 |
| bytes | (register, 0x4018, 8) | ? | — | 37 | 169 | 132 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| num | off_t * | 1 |
| audio | uchar * * | 1 |
| bytes | size_t * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x3dd718 | COPY@0x3dd728 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 36

## Decompiler AST

Nodes: 113 | Edges: 112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dd650 | — |
| block_1 | BlockNode | B1 | 0x3dd678 | — |
| block_2 | BlockNode | B2 | 0x3dd67c | — |
| block_3 | BlockNode | B3 | 0x3dd6a0 | — |
| block_4 | BlockNode | B4 | 0x3dd680 | — |
| block_5 | BlockNode | B5 | 0x3dd6a8 | — |
| block_6 | BlockNode | B6 | 0x3dd714 | — |
| block_7 | BlockNode | B7 | 0x3dd6c8 | — |
| block_8 | BlockNode | B8 | 0x3dd6d4 | — |
| block_9 | BlockNode | B9 | 0x3dd6e0 | — |
| block_10 | BlockNode | B10 | 0x3dd698 | — |
| block_11 | BlockNode | B11 | 0x3dd718 | — |
| stmt_0 | StmtNode | assignment | 0x3dd670 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x11, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3dd674 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3dd674 | 2 |
| expr_5 | ExprNode | None (ram, 0x3dd718, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3dd678 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3dd678 | 4 |
| expr_9 | ExprNode | None (ram, 0x3dd718, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3dd67c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3dd67c | 6 |
| expr_13 | ExprNode | None (ram, 0x3dd6a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3dd688 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3dd688 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3dd688 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000c, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3dd68c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3dd68c | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb498, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3dd690 | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3dd694 | 13 |
| expr_27 | ExprNode | None (ram, 0x3dd6a8, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3dd698 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0xe, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3dd69c | 15 |
| expr_31 | ExprNode | None (ram, 0x3dd718, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3dd6a0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0xa, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3dd6a4 | 17 |
| expr_35 | ExprNode | None (ram, 0x3dd718, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3dd6b0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3dd6b0 | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000024, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3dd6b4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3dd6b8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3dd6bc | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3dd6c0 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3dd6c4 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3dd6c4 | 25 |
| expr_51 | ExprNode | None (ram, 0x3dd714, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3dd6cc | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3dd6d0 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3dd6d0 | 28 |
| expr_57 | ExprNode | None (ram, 0x3dd6e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x3dd6d8 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3dd6d8 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9478, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3dd6dc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | call | 0x3dd6e4 | 32 |
| expr_65 | ExprNode | None (ram, 0x3dd72c, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | store | 0x3dd6ec | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3dd6ec | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a4, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3dd6f0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | load | 0x3dd6f4 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3dd6f4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000054, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3dd6fc | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | store | 0x3dd700 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3dd700 | 40 |
| expr_81 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3dd700 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3dd704 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3dd708 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3dd70c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x3dd710 | 45 |
| expr_91 | ExprNode | None (ram, 0x3dd718, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3dd714 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3dd718 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_96 | StmtNode | return | 0x3dd728 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3dd728 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dd670 | (register, 0x4000, 4) = copy((const, 0x11, 4)) | (register, 0x4000, 4) | (const, 0x11, 4) | inferred |
| 1 | 0x3dd674 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3dd674 | if ((unique, 0x31600, 1)) goto (ram, 0x3dd718, 1) |  | (ram, 0x3dd718, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3dd678 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3dd678 | if ((unique, 0x31600, 1)) goto (ram, 0x3dd718, 1) |  | (ram, 0x3dd718, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3dd67c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3dd67c | if ((unique, 0x31600, 1)) goto (ram, 0x3dd6a0, 1) |  | (ram, 0x3dd6a0, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3dd688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x3dd688 | (unique, 0x1000000c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x1000000c, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 9 | 0x3dd688 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000000c, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000c, 8), (const, 0x18, 8) | inferred |
| 10 | 0x3dd68c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x3dd68c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb498, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb498, 8) | inferred |
| 12 | 0x3dd690 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 13 | 0x3dd694 | if ((register, 0x105, 1)) goto (ram, 0x3dd6a8, 1) |  | (ram, 0x3dd6a8, 1), (register, 0x105, 1) | inferred |
| 14 | 0x3dd698 | (register, 0x4000, 4) = copy((const, 0xe, 4)) | (register, 0x4000, 4) | (const, 0xe, 4) | inferred |
| 15 | 0x3dd69c | branch((ram, 0x3dd718, 1)) |  | (ram, 0x3dd718, 1) | inferred |
| 16 | 0x3dd6a0 | (register, 0x4000, 4) = copy((const, 0xa, 4)) | (register, 0x4000, 4) | (const, 0xa, 4) | inferred |
| 17 | 0x3dd6a4 | branch((ram, 0x3dd718, 1)) |  | (ram, 0x3dd718, 1) | inferred |
| 18 | 0x3dd6b0 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 19 | 0x3dd6b0 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000024, 8), (const, 0x10, 8) | inferred |
| 20 | 0x3dd6b4 | *((register, 0x4018, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8) | exact |
| 21 | 0x3dd6b8 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 22 | 0x3dd6bc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 23 | 0x3dd6c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 24 | 0x3dd6c4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3dd6c4 | if ((unique, 0x31500, 1)) goto (ram, 0x3dd714, 1) |  | (ram, 0x3dd714, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x3dd6cc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 27 | 0x3dd6d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3dd6d0 | if ((unique, 0x31600, 1)) goto (ram, 0x3dd6e0, 1) |  | (ram, 0x3dd6e0, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x3dd6d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x3dd6d8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9478, 8) | inferred |
| 31 | 0x3dd6dc | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 32 | 0x3dd6e4 | (ram, 0x3dd72c, 8)((register, 0x4000, 8)) |  | (ram, 0x3dd72c, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x3dd6ec | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 34 | 0x3dd6ec | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a4, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a4, 8) | inferred |
| 35 | 0x3dd6f0 | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 36 | 0x3dd6f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 37 | 0x3dd6f4 | (unique, 0x10000054, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3dd6fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x3dd700 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 40 | 0x3dd700 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 41 | 0x3dd700 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 42 | 0x3dd704 | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 43 | 0x3dd708 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 44 | 0x3dd70c | *((register, 0x4018, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8) | exact |
| 45 | 0x3dd710 | branch((ram, 0x3dd718, 1)) |  | (ram, 0x3dd718, 1) | inferred |
| 46 | 0x3dd714 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x3dd718 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 48 | 0x3dd728 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 49 | 0x3dd728 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3dd650\n0x3dd674"]
    BB1["Block 1\n0x3dd678\n0x3dd678"]
    BB2["Block 2\n0x3dd67c\n0x3dd67c"]
    BB3["Block 3\n0x3dd6a0\n0x3dd6a4"]
    BB4["Block 4\n0x3dd680\n0x3dd694"]
    BB5["Block 5\n0x3dd6a8\n0x3dd6c4"]
    BB6["Block 6\n0x3dd714\n0x3dd714"]
    BB7["Block 7\n0x3dd6c8\n0x3dd6d0"]
    BB8["Block 8\n0x3dd6d4\n0x3dd6dc"]
    BB9["Block 9\n0x3dd6e0\n0x3dd710"]
    BB10["Block 10\n0x3dd698\n0x3dd69c"]
    BB11["Block 11\n0x3dd718\n0x3dd728"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dd650 | 0x3dd674 | 0 | 2 |
| 1 | 0x3dd678 | 0x3dd678 | 1 | 2 |
| 2 | 0x3dd67c | 0x3dd67c | 1 | 2 |
| 3 | 0x3dd6a0 | 0x3dd6a4 | 1 | 1 |
| 4 | 0x3dd680 | 0x3dd694 | 1 | 2 |
| 5 | 0x3dd6a8 | 0x3dd6c4 | 1 | 2 |
| 6 | 0x3dd714 | 0x3dd714 | 1 | 1 |
| 7 | 0x3dd6c8 | 0x3dd6d0 | 1 | 2 |
| 8 | 0x3dd6d4 | 0x3dd6dc | 1 | 1 |
| 9 | 0x3dd6e0 | 0x3dd710 | 2 | 1 |
| 10 | 0x3dd698 | 0x3dd69c | 1 | 1 |
| 11 | 0x3dd718 | 0x3dd728 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3dd650\n0x3dd677"]
    BB1["Block 1\n0x3dd678\n0x3dd67b"]
    BB2["Block 2\n0x3dd67c\n0x3dd67f"]
    BB3["Block 3\n0x3dd680\n0x3dd697"]
    BB4["Block 4\n0x3dd698\n0x3dd69f"]
    BB5["Block 5\n0x3dd6a0\n0x3dd6a7"]
    BB6["Block 6\n0x3dd6a8\n0x3dd6c7"]
    BB7["Block 7\n0x3dd6c8\n0x3dd6d3"]
    BB8["Block 8\n0x3dd6d4\n0x3dd6df"]
    BB9["Block 9\n0x3dd6e0\n0x3dd713"]
    BB10["Block 10\n0x3dd714\n0x3dd717"]
    BB11["Block 11\n0x3dd718\n0x3dd72b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dd650 | 0x3dd677 | 10 |
| 1 | 0x3dd678 | 0x3dd67b | 1 |
| 2 | 0x3dd67c | 0x3dd67f | 1 |
| 3 | 0x3dd680 | 0x3dd697 | 6 |
| 4 | 0x3dd698 | 0x3dd69f | 2 |
| 5 | 0x3dd6a0 | 0x3dd6a7 | 2 |
| 6 | 0x3dd6a8 | 0x3dd6c7 | 8 |
| 7 | 0x3dd6c8 | 0x3dd6d3 | 3 |
| 8 | 0x3dd6d4 | 0x3dd6df | 3 |
| 9 | 0x3dd6e0 | 0x3dd713 | 13 |
| 10 | 0x3dd714 | 0x3dd717 | 1 |
| 11 | 0x3dd718 | 0x3dd72b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 4 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | num | off_t * |
| parameter | audio | uchar * * |
| parameter | bytes | size_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x3dd72c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_framebyframe_decode["mpg123_framebyframe_decode"]
    decode_the_frame_callee["decode_the_frame"]
    mpg123_framebyframe_decode -->|"call"| decode_the_frame_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `decode_the_frame` | `—` | `0x3dd72c` | `0x3dd6e4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bc38` | — | — | INDIRECTION | No | Yes |
| `0x89bb00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | mpg123_framebyframe_decode | — | WRITE | Yes | Yes |
