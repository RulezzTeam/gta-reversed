# Function: `mpg123_decoder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3db8fc` |
| **Signature** | `int mpg123_decoder(mpg123_handle * mh, char * decoder)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x3db8fc` .. `0x3dba1f` |

## Function Metadata

**Comment:**

libmpg123.c:145
DWARF DIE: 1f3e6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3db8fc
 * Signature: int mpg123_decoder(mpg123_handle * mh, char * decoder)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_dectype @ 0x3dba20 | (global)
 * CALLEE: INT123_frame_cpu_opt @ 0x3db7d8 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: INT123_frame_exit @ 0x3d12ec | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: char * | char
 * TYPE: size_t * | size_t
 * TYPE: optdec | optdec
 * TYPE: uchar * | uchar
 * TYPE: outbuffer * | outbuffer
 */

/* libmpg123.c:145
   DWARF DIE: 1f3e6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_decoder(mpg123_handle *mh,char *decoder)

{
  outbuffer *poVar1;
  size_t *psVar2;
  optdec oVar3;
  uchar *puVar4;
  
                    /* Unresolved local var: optdec dt@[???] */
  oVar3 = INT123_dectype(decoder);
  if (mh != (mpg123_handle *)0x0) {
    if (oVar3 == nodec) {
      mh->err = 9;
      return -1;
    }
    if (oVar3 == (mh->cpu_opts).type) {
      return 0;
    }
    INT123_frame_cpu_opt(mh,decoder);
                    /* Begin: inline int INT123_frame_outbuffer(mpg123_handle * fr)
                       Unresolved local var: size_t size@[???] */
    poVar1 = &mh->buffer;
    if (mh->own_buffer == 0) {
      poVar1->data = (uchar *)0x0;
    }
    else if (poVar1->data != (uchar *)0x0) {
      psVar2 = &(mh->buffer).size;
      if (*psVar2 == 0x48000) {
        *psVar2 = 0x48000;
        goto LAB_003db9e8;
      }
      free(poVar1->data);
      poVar1->data = (uchar *)0x0;
    }
    (mh->buffer).size = 0x48000;
    puVar4 = malloc(0x48000);
    poVar1->data = puVar4;
    if (puVar4 != (uchar *)0x0) {
LAB_003db9e8:
      mh->own_buffer = 1;
      (mh->buffer).fill = 0;
      mh->decoder_change = 1;
      return 0;
    }
    mh->err = 0xb;
    INT123_frame_exit(mh);
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3db91c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3dba20, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3db920` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3db920` | **CBRANCH** | `` | `(ram, 0x3db938, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3db924` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| 4 | `0x3db928` | **CBRANCH** | `` | `(ram, 0x3db950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3db934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x9, 4)` | Store value to memory address |
| 6 | `0x3db934` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3db94c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x3db94c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 9 | `0x3db94c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x3db94c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x3db94c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x3db94c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x3db94c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 14 | `0x3db94c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x3db954` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 16 | `0x3db954` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x93d8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3db954` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3db958` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 19 | `0x3db95c` | **CBRANCH** | `` | `(ram, 0x3db968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3db978` | **CALL** | `` | `(ram, 0x3db7d8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 21 | `0x3db980` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb490, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3db984` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 23 | `0x3db98c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3db990` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x3db990` | **CBRANCH** | `` | `(ram, 0x3db9b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3db994` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 27 | `0x3db994` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3db998` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x3db998` | **CBRANCH** | `` | `(ram, 0x3db9bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3db9a0` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3db9a0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000006f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3db9a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 33 | `0x3db9a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x48000, 8)` | Integer equality comparison (==) |
| 34 | `0x3db9ac` | **CBRANCH** | `` | `(ram, 0x3db9c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3db9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x48000, 8)` | Store value to memory address |
| 36 | `0x3db9b4` | **BRANCH** | `` | `(ram, 0x3db9e8, 1)` | Unconditional jump to target address |
| 37 | `0x3db9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x3db9b8` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3db9c8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x3db9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x3db9cc` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3db9d0` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3db9d0` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x1000008f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3db9d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x48000, 8)` | Store value to memory address |
| 45 | `0x3db9dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x48000, 8)` | Direct function call |
| 46 | `0x3db9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8), (register, 0x4000, 8)` | Store value to memory address |
| 47 | `0x3db9e0` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3db9e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x3db9e4` | **CBRANCH** | `` | `(ram, 0x3dba08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3db9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 4)` | Store value to memory address |
| 51 | `0x3db9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x3db9fc` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3db9fc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000a7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3dba00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 55 | `0x3dba00` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6cc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3dba14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xb, 4)` | Store value to memory address |
| 57 | `0x3dba14` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3dba18` | **CALL** | `` | `(ram, 0x3d12ec, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x3dba1c` | **BRANCH** | `` | `(ram, 0x3db938, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mh | (register, 0x4000, 8) | ? | — | 33 | 548 | 515 |
| decoder | (register, 0x4008, 8) | ? | — | 32 | 107 | 75 |
| psVar2 | (unique, 0x24100, 8) | ? | — | 142 | 549 | 407 |
| oVar3 | (register, 0x4000, 4) | ? | — | 32 | 90 | 58 |
| puVar4 | (register, 0x4000, 8) | ? | — | 190 | 193 | 3 |
| poVar1 | (unique, 0x24100, 8) | ? | — | 536 | 544 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| decoder | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| oVar3 | optdec | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 28

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3db8fc | — |
| block_1 | BlockNode | B1 | 0x3db924 | — |
| block_2 | BlockNode | B2 | 0x3db92c | — |
| block_3 | BlockNode | B3 | 0x3db950 | — |
| block_4 | BlockNode | B4 | 0x3db93c | — |
| block_5 | BlockNode | B5 | 0x3db968 | — |
| block_6 | BlockNode | B6 | 0x3db9b8 | — |
| block_7 | BlockNode | B7 | 0x3db994 | — |
| block_8 | BlockNode | B8 | 0x3db99c | — |
| block_9 | BlockNode | B9 | 0x3db9b0 | — |
| block_10 | BlockNode | B10 | 0x3db9c8 | — |
| block_11 | BlockNode | B11 | 0x3db9d0 | — |
| block_12 | BlockNode | B12 | 0x3db93c | — |
| block_13 | BlockNode | B13 | 0x3dba08 | — |
| block_14 | BlockNode | B14 | 0x3db938 | — |
| stmt_0 | StmtNode | call | 0x3db91c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3dba20, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3db920 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3db920 | 2 |
| expr_5 | ExprNode | None (ram, 0x3db938, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3db924 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3db928 | 4 |
| expr_9 | ExprNode | None (ram, 0x3db950, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | store | 0x3db934 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x9, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3db934 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_14 | StmtNode | return | 0x3db94c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3db94c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3db94c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | return | 0x3db94c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3db94c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | return | 0x3db94c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3db94c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | return | 0x3db94c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | load | 0x3db954 | 15 |
| expr_31 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3db954 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x93d8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3db954 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004f, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3db958 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x49a00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3db95c | 19 |
| expr_39 | ExprNode | None (ram, 0x3db968, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | call | 0x3db978 | 20 |
| expr_41 | ExprNode | None (ram, 0x3db7d8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3db980 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb490, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3db984 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3db98c | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3db990 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3db990 | 25 |
| expr_51 | ExprNode | None (ram, 0x3db9b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | load | 0x3db994 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3db994 | 27 |
| expr_55 | ExprNode | (unique, 0x10000067, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3db998 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3db998 | 29 |
| expr_59 | ExprNode | None (ram, 0x3db9bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3db9a0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3db9a0 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000006f, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3db9a4 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3db9a8 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x48000, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3db9ac | 34 |
| expr_69 | ExprNode | None (ram, 0x3db9c8, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | store | 0x3db9b0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x48000, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3db9b4 | 36 |
| expr_73 | ExprNode | None (ram, 0x3db9e8, 1) | — | — |
| stmt_74 | StmtNode | store | 0x3db9b8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3db9b8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | call | 0x3db9c8 | 39 |
| expr_79 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3db9cc | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3db9cc | 41 |
| expr_83 | ExprNode | (unique, 0x10000087, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3db9d0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3db9d0 | 43 |
| expr_87 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000008f, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3db9d8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x48000, 8) | — | — |
| stmt_90 | StmtNode | call | 0x3db9dc | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x48000, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3db9e0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009f, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3db9e0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3db9e4 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3db9e4 | 49 |
| expr_99 | ExprNode | None (ram, 0x3dba08, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | store | 0x3db9f8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | store | 0x3db9fc | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3db9fc | 52 |
| expr_105 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3db9fc | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a7, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | store | 0x3dba00 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3dba00 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6cc, 8) | — | — |
| stmt_112 | StmtNode | store | 0x3dba14 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xb, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3dba14 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x3dba18 | 58 |
| expr_117 | ExprNode | None (ram, 0x3d12ec, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x3dba1c | 59 |
| expr_119 | ExprNode | None (ram, 0x3db938, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3db91c | (register, 0x4000, 4) = (ram, 0x3dba20, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3dba20, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3db920 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3db920 | if ((unique, 0x31600, 1)) goto (ram, 0x3db938, 1) |  | (ram, 0x3db938, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3db924 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 4 | 0x3db928 | if ((register, 0x108, 1)) goto (ram, 0x3db950, 1) |  | (ram, 0x3db950, 1), (register, 0x108, 1) | inferred |
| 5 | 0x3db934 | *((unique, 0xe300, 8)) = (const, 0x9, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x9, 4) | exact |
| 6 | 0x3db934 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 7 | 0x3db94c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x3db94c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 9 | 0x3db94c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x3db94c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x3db94c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x3db94c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x3db94c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 14 | 0x3db94c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x3db954 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 16 | 0x3db954 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x93d8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x93d8, 8) | inferred |
| 17 | 0x3db954 | (unique, 0x1000004f, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3db958 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x49a00, 4) | inferred |
| 19 | 0x3db95c | if ((register, 0x108, 1)) goto (ram, 0x3db968, 1) |  | (ram, 0x3db968, 1), (register, 0x108, 1) | inferred |
| 20 | 0x3db978 | (ram, 0x3db7d8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3db7d8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x3db980 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb490, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb490, 8) | inferred |
| 22 | 0x3db984 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 23 | 0x3db98c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 24 | 0x3db990 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3db990 | if ((unique, 0x31500, 1)) goto (ram, 0x3db9b8, 1) |  | (ram, 0x3db9b8, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x3db994 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 27 | 0x3db994 | (unique, 0x10000067, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3db998 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3db998 | if ((unique, 0x31600, 1)) goto (ram, 0x3db9bc, 1) |  | (ram, 0x3db9bc, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x3db9a0 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 31 | 0x3db9a0 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x18, 8)) | (unique, 0x24100, 8) | (unique, 0x1000006f, 8), (const, 0x18, 8) | inferred |
| 32 | 0x3db9a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 33 | 0x3db9a8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x48000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x48000, 8) | inferred |
| 34 | 0x3db9ac | if ((register, 0x108, 1)) goto (ram, 0x3db9c8, 1) |  | (ram, 0x3db9c8, 1), (register, 0x108, 1) | inferred |
| 35 | 0x3db9b0 | *((unique, 0x24100, 8)) = (const, 0x48000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x48000, 8) | exact |
| 36 | 0x3db9b4 | branch((ram, 0x3db9e8, 1)) |  | (ram, 0x3db9e8, 1) | inferred |
| 37 | 0x3db9b8 | *((unique, 0x1000007f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007f, 8), (const, 0x0, 8) | exact |
| 38 | 0x3db9b8 | (unique, 0x1000007f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3db9c8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x3db9cc | *((unique, 0x10000087, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x0, 8) | exact |
| 41 | 0x3db9cc | (unique, 0x10000087, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3db9d0 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 43 | 0x3db9d0 | (register, 0x40b8, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x18, 8)) | (register, 0x40b8, 8) | (unique, 0x1000008f, 8), (const, 0x18, 8) | inferred |
| 44 | 0x3db9d8 | *((register, 0x40b8, 8)) = (const, 0x48000, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x48000, 8) | exact |
| 45 | 0x3db9dc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x48000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x48000, 8) | inferred |
| 46 | 0x3db9e0 | *((unique, 0x1000009f, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009f, 8), (register, 0x4000, 8) | exact |
| 47 | 0x3db9e0 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3db9e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3db9e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3dba08, 1) |  | (ram, 0x3dba08, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x3db9f8 | *((unique, 0x24100, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 4) | exact |
| 51 | 0x3db9fc | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 52 | 0x3db9fc | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 53 | 0x3db9fc | (unique, 0xe300, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a7, 8), (const, 0x10, 8) | inferred |
| 54 | 0x3dba00 | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 55 | 0x3dba00 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6cc, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6cc, 8) | inferred |
| 56 | 0x3dba14 | *((unique, 0xe300, 8)) = (const, 0xb, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xb, 4) | exact |
| 57 | 0x3dba14 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 58 | 0x3dba18 | (ram, 0x3d12ec, 8)((register, 0x4000, 8)) |  | (ram, 0x3d12ec, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x3dba1c | branch((ram, 0x3db938, 1)) |  | (ram, 0x3db938, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3db8fc\n0x3db920"]
    BB1["Block 1\n0x3db924\n0x3db928"]
    BB2["Block 2\n0x3db92c\n0x3db94c"]
    BB3["Block 3\n0x3db950\n0x3db95c"]
    BB4["Block 4\n0x3db93c\n0x3db964"]
    BB5["Block 5\n0x3db968\n0x3db990"]
    BB6["Block 6\n0x3db9b8\n0x3db9b8"]
    BB7["Block 7\n0x3db994\n0x3db998"]
    BB8["Block 8\n0x3db99c\n0x3db9ac"]
    BB9["Block 9\n0x3db9b0\n0x3db9b4"]
    BB10["Block 10\n0x3db9c8\n0x3db9cc"]
    BB11["Block 11\n0x3db9d0\n0x3db9e4"]
    BB12["Block 12\n0x3db93c\n0x3dba04"]
    BB13["Block 13\n0x3dba08\n0x3dba1c"]
    BB14["Block 14\n0x3db938\n0x3db94c"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3db8fc | 0x3db920 | 0 | 2 |
| 1 | 0x3db924 | 0x3db928 | 1 | 2 |
| 2 | 0x3db92c | 0x3db94c | 1 | 0 |
| 3 | 0x3db950 | 0x3db95c | 1 | 2 |
| 4 | 0x3db93c | 0x3db964 | 1 | 0 |
| 5 | 0x3db968 | 0x3db990 | 1 | 2 |
| 6 | 0x3db9b8 | 0x3db9b8 | 1 | 1 |
| 7 | 0x3db994 | 0x3db998 | 1 | 2 |
| 8 | 0x3db99c | 0x3db9ac | 1 | 2 |
| 9 | 0x3db9b0 | 0x3db9b4 | 1 | 1 |
| 10 | 0x3db9c8 | 0x3db9cc | 1 | 1 |
| 11 | 0x3db9d0 | 0x3db9e4 | 3 | 2 |
| 12 | 0x3db93c | 0x3dba04 | 2 | 0 |
| 13 | 0x3dba08 | 0x3dba1c | 1 | 1 |
| 14 | 0x3db938 | 0x3db94c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x3db8fc\n0x3db923"]
    BB1["Block 1\n0x3db924\n0x3db92b"]
    BB2["Block 2\n0x3db92c\n0x3db937"]
    BB3["Block 3\n0x3db938\n0x3db93b"]
    BB4["Block 4\n0x3db93c\n0x3db94f"]
    BB5["Block 5\n0x3db950\n0x3db95f"]
    BB6["Block 6\n0x3db960\n0x3db967"]
    BB7["Block 7\n0x3db968\n0x3db993"]
    BB8["Block 8\n0x3db994\n0x3db99b"]
    BB9["Block 9\n0x3db99c\n0x3db9af"]
    BB10["Block 10\n0x3db9b0\n0x3db9b7"]
    BB11["Block 11\n0x3db9b8\n0x3db9bb"]
    BB12["Block 12\n0x3db9bc\n0x3db9c7"]
    BB13["Block 13\n0x3db9c8\n0x3db9cf"]
    BB14["Block 14\n0x3db9d0\n0x3db9e7"]
    BB15["Block 15\n0x3db9e8\n0x3dba07"]
    BB16["Block 16\n0x3dba08\n0x3dba1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB4
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB4
    BB16 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3db8fc | 0x3db923 | 10 |
| 1 | 0x3db924 | 0x3db92b | 2 |
| 2 | 0x3db92c | 0x3db937 | 3 |
| 3 | 0x3db938 | 0x3db93b | 1 |
| 4 | 0x3db93c | 0x3db94f | 5 |
| 5 | 0x3db950 | 0x3db95f | 4 |
| 6 | 0x3db960 | 0x3db967 | 2 |
| 7 | 0x3db968 | 0x3db993 | 11 |
| 8 | 0x3db994 | 0x3db99b | 2 |
| 9 | 0x3db99c | 0x3db9af | 5 |
| 10 | 0x3db9b0 | 0x3db9b7 | 2 |
| 11 | 0x3db9b8 | 0x3db9bb | 1 |
| 12 | 0x3db9bc | 0x3db9c7 | 3 |
| 13 | 0x3db9c8 | 0x3db9cf | 2 |
| 14 | 0x3db9d0 | 0x3db9e7 | 6 |
| 15 | 0x3db9e8 | 0x3dba07 | 8 |
| 16 | 0x3dba08 | 0x3dba1f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 5 | 11 |
| 3 | 12 |
| 11 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | decoder | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3dba20, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3db7d8, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x1000007f, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000087, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x1000009f, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3d12ec, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_decoder["mpg123_decoder"]
    INT123_dectype_callee["INT123_dectype"]
    mpg123_decoder -->|"call"| INT123_dectype_callee
    INT123_frame_cpu_opt_callee["INT123_frame_cpu_opt"]
    mpg123_decoder -->|"call"| INT123_frame_cpu_opt_callee
    free_callee["free"]
    mpg123_decoder -->|"call"| free_callee
    malloc_callee["malloc"]
    mpg123_decoder -->|"call"| malloc_callee
    INT123_frame_exit_callee["INT123_frame_exit"]
    mpg123_decoder -->|"call"| INT123_frame_exit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_dectype` | `—` | `0x3dba20` | `0x3db91c` | No | No |  |
| `INT123_frame_cpu_opt` | `—` | `0x3db7d8` | `0x3db978` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3db9c8` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3db9dc` | No | Yes | malloc |
| `INT123_frame_exit` | `—` | `0x3d12ec` | `0x3dba18` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bb80` | — | — | INDIRECTION | No | Yes |
| `0x89b7f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | mpg123_decoder | — | WRITE | Yes | Yes |
