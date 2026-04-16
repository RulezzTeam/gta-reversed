# Function: `mpg123_decode_frame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dddcc` |
| **Signature** | `int mpg123_decode_frame(mpg123_handle * mh, off_t * num, uchar * * audio, size_t * bytes)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x3dddcc` .. `0x3dded7` |

## Function Metadata

**Comment:**

libmpg123.c:816
DWARF DIE: 1f5245
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dddcc
 * Signature: int mpg123_decode_frame(mpg123_handle * mh, off_t * num, uchar * * audio, size_t * bytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: get_next_frame @ 0x3dda4c | (global)
 * CALLEE: decode_the_frame @ 0x3dd72c | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: off_t * | off_t
 * TYPE: uchar * * | uchar
 * TYPE: size_t * | size_t
 * TYPE: int | int
 */

/* libmpg123.c:816
   DWARF DIE: 1f5245
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_decode_frame(mpg123_handle *mh,off_t *num,uchar **audio,size_t *bytes)

{
  size_t *psVar1;
  int iVar2;
  uchar *puVar3;
  
  if (bytes != (size_t *)0x0) {
    *bytes = 0;
  }
  if (mh == (mpg123_handle *)0x0) {
    iVar2 = -1;
  }
  else if ((mh->buffer).size < mh->outblock) {
    iVar2 = 0xe;
  }
  else {
    psVar1 = &(mh->buffer).fill;
    *psVar1 = 0;
    do {
      if (mh->to_decode != 0) {
        if (mh->new_format != 0) {
          mh->new_format = 0;
          return -0xb;
        }
        if (num != (off_t *)0x0) {
          *num = mh->num;
        }
        decode_the_frame(mh);
        mh->to_ignore = 0;
        mh->to_decode = 0;
        puVar3 = (mh->buffer).data;
        (mh->buffer).p = puVar3;
        if (audio != (uchar **)0x0) {
          *audio = puVar3;
        }
        if (bytes != (size_t *)0x0) {
          *bytes = *psVar1;
          return 0;
        }
        return 0;
      }
                    /* Begin: lexical_block_0
                       Unresolved local var: int b@[???] */
      iVar2 = get_next_frame(mh);
    } while (-1 < iVar2);
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dddf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3dddf4` | **CBRANCH** | `` | `(ram, 0x3dddfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3dddf8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x3dddfc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x3dddfc` | **CBRANCH** | `` | `(ram, 0x3dde20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3dde08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3dde08` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3dde08` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3dde0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x3dde0c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb498, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3dde10` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 11 | `0x3dde14` | **CBRANCH** | `` | `(ram, 0x3dde28, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3dde18` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 13 | `0x3dde1c` | **BRANCH** | `` | `(ram, 0x3ddec0, 1)` | Unconditional jump to target address |
| 14 | `0x3dde20` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x3dde24` | **BRANCH** | `` | `(ram, 0x3ddec0, 1)` | Unconditional jump to target address |
| 16 | `0x3dde34` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3dde38` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3dde38` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000039, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3dde3c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3dde40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x3dde44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 22 | `0x3dde48` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x3dde48` | **CBRANCH** | `` | `(ram, 0x3dde5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3dde50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3dda4c, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x3dde54` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 26 | `0x3dde54` | **CBRANCH** | `` | `(ram, 0x3dde44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3dde5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x3dde5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3dde60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x3dde60` | **CBRANCH** | `` | `(ram, 0x3dde70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3dde64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x3dde64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3dde70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x3dde70` | **CBRANCH** | `` | `(ram, 0x3dde80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3dde78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x3dde78` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9478, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3dde7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 38 | `0x3dde84` | **CALL** | `` | `(ram, 0x3dd72c, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x3dde8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x3dde8c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3dde90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x3dde94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 43 | `0x3dde94` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3dde9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 45 | `0x3dde9c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3dde9c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3ddea0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x3ddea0` | **CBRANCH** | `` | `(ram, 0x3ddea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3ddea4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 50 | `0x3ddea8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x3ddea8` | **CBRANCH** | `` | `(ram, 0x3ddebc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3ddeac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 53 | `0x3ddeb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8)` | Store value to memory address |
| 54 | `0x3ddec0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3dded4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 56 | `0x3dded4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 57 | `0x3dded4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x3dded4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 59 | `0x3dded4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x3dded4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 61 | `0x3dded4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffff5, 4)` | Direct copy/assignment of a value |
| 62 | `0x3dded4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mh | (register, 0x4000, 8) | ? | — | 43 | 382 | 339 |
| num | (register, 0x4008, 8) | ? | — | 151 | 160 | 9 |
| audio | (register, 0x4010, 8) | ? | — | 184 | 187 | 3 |
| bytes | (register, 0x4018, 8) | ? | — | 38 | 195 | 157 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 126 | 385 | 259 |
| iVar2 | (register, 0x4000, 4) | ? | — | 281 | 322 | 41 |
| iVar2 | (register, 0x4000, 4) | ? | — | 321 | 322 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 322 | 323 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 134 | 322 | 188 |
| puVar3 | (register, 0x4040, 8) | ? | — | 176 | 187 | 11 |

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

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x3ddec0 | COPY@0x3dded4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 36

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dddcc | — |
| block_1 | BlockNode | B1 | 0x3dddf8 | — |
| block_2 | BlockNode | B2 | 0x3dddfc | — |
| block_3 | BlockNode | B3 | 0x3dde20 | — |
| block_4 | BlockNode | B4 | 0x3dde00 | — |
| block_5 | BlockNode | B5 | 0x3dde28 | — |
| block_6 | BlockNode | B6 | 0x3dde44 | — |
| block_7 | BlockNode | B7 | 0x3dde5c | — |
| block_8 | BlockNode | B8 | 0x3dde70 | — |
| block_9 | BlockNode | B9 | 0x3dde74 | — |
| block_10 | BlockNode | B10 | 0x3dde80 | — |
| block_11 | BlockNode | B11 | 0x3ddea4 | — |
| block_12 | BlockNode | B12 | 0x3ddea8 | — |
| block_13 | BlockNode | B13 | 0x3ddebc | — |
| block_14 | BlockNode | B14 | 0x3ddeac | — |
| block_15 | BlockNode | B15 | 0x3dde64 | — |
| block_16 | BlockNode | B16 | 0x3dde4c | — |
| block_17 | BlockNode | B17 | 0x3dde18 | — |
| block_18 | BlockNode | B18 | 0x3ddec0 | — |
| stmt_0 | StmtNode | assignment | 0x3dddf4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3dddf4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3dddfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | store | 0x3dddf8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3dddfc | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3dddfc | 4 |
| expr_9 | ExprNode | None (ram, 0x3dde20, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3dde08 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3dde08 | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3dde08 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3dde0c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3dde0c | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb498, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3dde10 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3dde14 | 11 |
| expr_23 | ExprNode | None (ram, 0x3dde28, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3dde18 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0xe, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3dde1c | 13 |
| expr_27 | ExprNode | None (ram, 0x3ddec0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3dde20 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3dde24 | 15 |
| expr_31 | ExprNode | None (ram, 0x3ddec0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3dde34 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3dde38 | 17 |
| expr_35 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3dde38 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000039, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3dde3c | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3dde40 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3dde44 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3dde48 | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3dde48 | 23 |
| expr_47 | ExprNode | None (ram, 0x3dde5c, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | call | 0x3dde50 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x3dda4c, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3dde54 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3dde54 | 26 |
| expr_53 | ExprNode | None (ram, 0x3dde44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | load | 0x3dde5c | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3dde5c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3dde60 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3dde60 | 30 |
| expr_61 | ExprNode | None (ram, 0x3dde70, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | store | 0x3dde64 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3dde64 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3dde70 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3dde70 | 34 |
| expr_69 | ExprNode | None (ram, 0x3dde80, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x3dde78 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3dde78 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9478, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3dde7c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | call | 0x3dde84 | 38 |
| expr_77 | ExprNode | None (ram, 0x3dd72c, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | store | 0x3dde8c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3dde8c | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3dde90 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | load | 0x3dde94 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3dde94 | 43 |
| expr_87 | ExprNode | (unique, 0x10000071, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3dde9c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3dde9c | 45 |
| expr_91 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3dde9c | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ddea0 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x3ddea0 | 48 |
| expr_97 | ExprNode | None (ram, 0x3ddea8, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | store | 0x3ddea4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ddea8 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x3ddea8 | 51 |
| expr_103 | ExprNode | None (ram, 0x3ddebc, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x3ddeac | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3ddeb4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ddec0 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_110 | StmtNode | return | 0x3dded4 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3dded4 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3dded4 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | return | 0x3dded4 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3dded4 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | return | 0x3dded4 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3dded4 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (const, 0xfffffff5, 4) | — | — |
| stmt_124 | StmtNode | return | 0x3dded4 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dddf4 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3dddf4 | if ((unique, 0x31600, 1)) goto (ram, 0x3dddfc, 1) |  | (ram, 0x3dddfc, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3dddf8 | *((register, 0x4018, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8) | exact |
| 3 | 0x3dddfc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3dddfc | if ((unique, 0x31600, 1)) goto (ram, 0x3dde20, 1) |  | (ram, 0x3dde20, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3dde08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3dde08 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 7 | 0x3dde08 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8), (const, 0x18, 8) | inferred |
| 8 | 0x3dde0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x3dde0c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb498, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb498, 8) | inferred |
| 10 | 0x3dde10 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 11 | 0x3dde14 | if ((register, 0x105, 1)) goto (ram, 0x3dde28, 1) |  | (ram, 0x3dde28, 1), (register, 0x105, 1) | inferred |
| 12 | 0x3dde18 | (register, 0x4000, 4) = copy((const, 0xe, 4)) | (register, 0x4000, 4) | (const, 0xe, 4) | inferred |
| 13 | 0x3dde1c | branch((ram, 0x3ddec0, 1)) |  | (ram, 0x3ddec0, 1) | inferred |
| 14 | 0x3dde20 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 15 | 0x3dde24 | branch((ram, 0x3ddec0, 1)) |  | (ram, 0x3ddec0, 1) | inferred |
| 16 | 0x3dde34 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 17 | 0x3dde38 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 18 | 0x3dde38 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000039, 8), (const, 0x10, 8) | inferred |
| 19 | 0x3dde3c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 20 | 0x3dde40 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 21 | 0x3dde44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 22 | 0x3dde48 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3dde48 | if ((unique, 0x31300, 1)) goto (ram, 0x3dde5c, 1) |  | (ram, 0x3dde5c, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x3dde50 | (register, 0x4000, 4) = (ram, 0x3dda4c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3dda4c, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x3dde54 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 26 | 0x3dde54 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dde44, 1) |  | (ram, 0x3dde44, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x3dde5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x3dde5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 29 | 0x3dde60 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x3dde60 | if ((unique, 0x31500, 1)) goto (ram, 0x3dde70, 1) |  | (ram, 0x3dde70, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x3dde64 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 32 | 0x3dde64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 33 | 0x3dde70 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3dde70 | if ((unique, 0x31600, 1)) goto (ram, 0x3dde80, 1) |  | (ram, 0x3dde80, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x3dde78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x3dde78 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9478, 8) | inferred |
| 37 | 0x3dde7c | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 38 | 0x3dde84 | (ram, 0x3dd72c, 8)((register, 0x4000, 8)) |  | (ram, 0x3dd72c, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x3dde8c | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 40 | 0x3dde8c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a4, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a4, 8) | inferred |
| 41 | 0x3dde90 | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 42 | 0x3dde94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 43 | 0x3dde94 | (unique, 0x10000071, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 44 | 0x3dde9c | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 45 | 0x3dde9c | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 46 | 0x3dde9c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | inferred |
| 47 | 0x3ddea0 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3ddea0 | if ((unique, 0x31600, 1)) goto (ram, 0x3ddea8, 1) |  | (ram, 0x3ddea8, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x3ddea4 | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 50 | 0x3ddea8 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3ddea8 | if ((unique, 0x31600, 1)) goto (ram, 0x3ddebc, 1) |  | (ram, 0x3ddebc, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x3ddeac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 53 | 0x3ddeb4 | *((register, 0x4018, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8) | exact |
| 54 | 0x3ddec0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 55 | 0x3dded4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 56 | 0x3dded4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 57 | 0x3dded4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x3dded4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 59 | 0x3dded4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x3dded4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 61 | 0x3dded4 | (register, 0x4000, 4) = copy((const, 0xfffffff5, 4)) | (register, 0x4000, 4) | (const, 0xfffffff5, 4) | inferred |
| 62 | 0x3dded4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3dddcc\n0x3dddf4"]
    BB1["Block 1\n0x3dddf8\n0x3dddf8"]
    BB2["Block 2\n0x3dddfc\n0x3dddfc"]
    BB3["Block 3\n0x3dde20\n0x3dde24"]
    BB4["Block 4\n0x3dde00\n0x3dde14"]
    BB5["Block 5\n0x3dde28\n0x3dde40"]
    BB6["Block 6\n0x3dde44\n0x3dde48"]
    BB7["Block 7\n0x3dde5c\n0x3dde60"]
    BB8["Block 8\n0x3dde70\n0x3dde70"]
    BB9["Block 9\n0x3dde74\n0x3dde7c"]
    BB10["Block 10\n0x3dde80\n0x3ddea0"]
    BB11["Block 11\n0x3ddea4\n0x3ddea4"]
    BB12["Block 12\n0x3ddea8\n0x3ddea8"]
    BB13["Block 13\n0x3ddebc\n0x3dded4"]
    BB14["Block 14\n0x3ddeac\n0x3dded4"]
    BB15["Block 15\n0x3dde64\n0x3dded4"]
    BB16["Block 16\n0x3dde4c\n0x3dde54"]
    BB17["Block 17\n0x3dde18\n0x3dde1c"]
    BB18["Block 18\n0x3ddec0\n0x3dded4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB18
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB17
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB6
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dddcc | 0x3dddf4 | 0 | 2 |
| 1 | 0x3dddf8 | 0x3dddf8 | 1 | 1 |
| 2 | 0x3dddfc | 0x3dddfc | 2 | 2 |
| 3 | 0x3dde20 | 0x3dde24 | 1 | 1 |
| 4 | 0x3dde00 | 0x3dde14 | 1 | 2 |
| 5 | 0x3dde28 | 0x3dde40 | 1 | 1 |
| 6 | 0x3dde44 | 0x3dde48 | 2 | 2 |
| 7 | 0x3dde5c | 0x3dde60 | 1 | 2 |
| 8 | 0x3dde70 | 0x3dde70 | 1 | 2 |
| 9 | 0x3dde74 | 0x3dde7c | 1 | 1 |
| 10 | 0x3dde80 | 0x3ddea0 | 2 | 2 |
| 11 | 0x3ddea4 | 0x3ddea4 | 1 | 1 |
| 12 | 0x3ddea8 | 0x3ddea8 | 2 | 2 |
| 13 | 0x3ddebc | 0x3dded4 | 1 | 0 |
| 14 | 0x3ddeac | 0x3dded4 | 1 | 0 |
| 15 | 0x3dde64 | 0x3dded4 | 1 | 0 |
| 16 | 0x3dde4c | 0x3dde54 | 1 | 2 |
| 17 | 0x3dde18 | 0x3dde1c | 1 | 1 |
| 18 | 0x3ddec0 | 0x3dded4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x3dddcc\n0x3dddf7"]
    BB1["Block 1\n0x3dddf8\n0x3dddfb"]
    BB2["Block 2\n0x3dddfc\n0x3dddff"]
    BB3["Block 3\n0x3dde00\n0x3dde17"]
    BB4["Block 4\n0x3dde18\n0x3dde1f"]
    BB5["Block 5\n0x3dde20\n0x3dde27"]
    BB6["Block 6\n0x3dde28\n0x3dde43"]
    BB7["Block 7\n0x3dde44\n0x3dde4b"]
    BB8["Block 8\n0x3dde4c\n0x3dde57"]
    BB9["Block 9\n0x3dde58\n0x3dde5b"]
    BB10["Block 10\n0x3dde5c\n0x3dde63"]
    BB11["Block 11\n0x3dde64\n0x3dde6f"]
    BB12["Block 12\n0x3dde70\n0x3dde73"]
    BB13["Block 13\n0x3dde74\n0x3dde7f"]
    BB14["Block 14\n0x3dde80\n0x3ddea3"]
    BB15["Block 15\n0x3ddea4\n0x3ddea7"]
    BB16["Block 16\n0x3ddea8\n0x3ddeab"]
    BB17["Block 17\n0x3ddeac\n0x3ddebb"]
    BB18["Block 18\n0x3ddebc\n0x3ddebf"]
    BB19["Block 19\n0x3ddec0\n0x3dded7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB19
    BB5 -->|"UNCONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB19
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB19
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dddcc | 0x3dddf7 | 11 |
| 1 | 0x3dddf8 | 0x3dddfb | 1 |
| 2 | 0x3dddfc | 0x3dddff | 1 |
| 3 | 0x3dde00 | 0x3dde17 | 6 |
| 4 | 0x3dde18 | 0x3dde1f | 2 |
| 5 | 0x3dde20 | 0x3dde27 | 2 |
| 6 | 0x3dde28 | 0x3dde43 | 7 |
| 7 | 0x3dde44 | 0x3dde4b | 2 |
| 8 | 0x3dde4c | 0x3dde57 | 3 |
| 9 | 0x3dde58 | 0x3dde5b | 1 |
| 10 | 0x3dde5c | 0x3dde63 | 2 |
| 11 | 0x3dde64 | 0x3dde6f | 3 |
| 12 | 0x3dde70 | 0x3dde73 | 1 |
| 13 | 0x3dde74 | 0x3dde7f | 3 |
| 14 | 0x3dde80 | 0x3ddea3 | 9 |
| 15 | 0x3ddea4 | 0x3ddea7 | 1 |
| 16 | 0x3ddea8 | 0x3ddeab | 1 |
| 17 | 0x3ddeac | 0x3ddebb | 4 |
| 18 | 0x3ddebc | 0x3ddebf | 1 |
| 19 | 0x3ddec0 | 0x3dded7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 7 | 15 |
| 6 | 16 |
| 4 | 17 |
| 2 | 18 |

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
| call_arg | callee: (ram, 0x3dda4c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x3dd72c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_decode_frame["mpg123_decode_frame"]
    get_next_frame_callee["get_next_frame"]
    mpg123_decode_frame -->|"call"| get_next_frame_callee
    decode_the_frame_callee["decode_the_frame"]
    mpg123_decode_frame -->|"call"| decode_the_frame_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `get_next_frame` | `—` | `0x3dda4c` | `0x3dde50` | No | No |  |
| `decode_the_frame` | `—` | `0x3dd72c` | `0x3dde84` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bc58` | — | — | INDIRECTION | No | Yes |
| `0x89bba0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | mpg123_decode_frame | — | WRITE | Yes | Yes |
