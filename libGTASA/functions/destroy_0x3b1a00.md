# Function: `destroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b1a00` |
| **Signature** | `int destroy(gz_stream * s)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x3b1a00` .. `0x3b1ad3` |

## Function Metadata

**Comment:**

gzio.c:316
DWARF DIE: 196bad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b1a00
 * Signature: int destroy(gz_stream * s)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: deflateEnd @ 0x31ff60 | (global)
 * CALLEE: fclose @ 0x330710 | <EXTERNAL>
 * CALLEE: __errno @ 0x32cef0 | <EXTERNAL>
 * CALLEE: inflateEnd @ 0x3259c0 | (global)
 * TYPE: gz_stream * | gz_stream
 * TYPE: int * | int
 * TYPE: FILE * | FILE
 */

/* gzio.c:316
   DWARF DIE: 196bad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int destroy(gz_stream *s)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  FILE *__stream;
  
                    /* Unresolved local var: int err@[???] */
  if (s == (gz_stream *)0x0) {
    return -2;
  }
  if (s->msg != (char *)0x0) {
    free(s->msg);
  }
  if ((s->stream).state == (internal_state *)0x0) {
LAB_003b1a50:
    iVar1 = 0;
    __stream = (FILE *)s->file;
  }
  else {
    if (s->mode == 'r') {
      iVar1 = inflateEnd((z_streamp_conflict1)s);
    }
    else {
      if (s->mode != 'w') goto LAB_003b1a50;
      iVar1 = deflateEnd((z_streamp)s);
    }
    __stream = (FILE *)s->file;
  }
  if (((__stream != (FILE *)0x0) && (iVar2 = fclose(__stream), iVar2 != 0)) &&
     (piVar3 = (int *)__errno(), *piVar3 != 0x1d)) {
    iVar1 = -1;
  }
  iVar2 = s->z_err;
  if (-1 < s->z_err) {
    iVar2 = iVar1;
  }
  if (s->inbuf != (Byte *)0x0) {
    free(s->inbuf);
  }
  if (s->outbuf != (Byte *)0x0) {
    free(s->outbuf);
  }
  if (s->path != (char *)0x0) {
    free(s->path);
  }
  free(s);
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b1a10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3b1a10` | **CBRANCH** | `` | `(ram, 0x3b1a48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3b1a14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3b1a14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b1a18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3b1a18` | **CBRANCH** | `` | `(ram, 0x3b1a20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3b1a1c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x3b1a20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x3b1a20` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b1a20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3b1a24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x3b1a24` | **CBRANCH** | `` | `(ram, 0x3b1a50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3b1a28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x3b1a28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3b1a2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x72, 1)` | Integer equality comparison (==) |
| 15 | `0x3b1a30` | **CBRANCH** | `` | `(ram, 0x3b1a78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3b1a34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x77, 1)` | Integer inequality comparison (!=) |
| 17 | `0x3b1a38` | **CBRANCH** | `` | `(ram, 0x3b1a50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3b1a40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ff60, 8), (unique, 0x100000e6, 8)` | Direct function call |
| 19 | `0x3b1a40` | **CAST** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x3b1a44` | **BRANCH** | `` | `(ram, 0x3b1a80, 1)` | Unconditional jump to target address |
| 21 | `0x3b1a50` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x3b1a54` | **LOAD** | `(unique, 0x100000de, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x3b1a54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3b1a54` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 25 | `0x3b1a58` | **INT_NOTEQUAL** | `(unique, 0x10000071, 1)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x3b1a58` | **CBRANCH** | `` | `(ram, 0x3b1a8c, 1), (unique, 0x10000071, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3b1a58` | **MULTIEQUAL** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3b1a58` | **MULTIEQUAL** | `(unique, 0x10000072, 4)` | `(register, 0x40a0, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3b1a5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330710, 8), (unique, 0x10000069, 8)` | Direct function call |
| 30 | `0x3b1a60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x3b1a60` | **CBRANCH** | `` | `(ram, 0x3b1a8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3b1a64` | **CALL** | `(unique, 0x100000f6, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 33 | `0x3b1a64` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 34 | `0x3b1a68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 35 | `0x3b1a6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1d, 4)` | Integer inequality comparison (!=) |
| 36 | `0x3b1a70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3b1a70` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 38 | `0x3b1a7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259c0, 8), (unique, 0x100000d6, 8)` | Direct function call |
| 39 | `0x3b1a7c` | **CAST** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x3b1a80` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3b1a84` | **LOAD** | `(unique, 0x100000ee, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x3b1a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3b1a84` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ee, 8)` | Type cast without changing bit representation |
| 44 | `0x3b1a8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x3b1a8c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000072, 4), (unique, 0x10000072...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3b1a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3b1a90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x3b1a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3b1a94` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 50 | `0x3b1a98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3b1a98` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000ce, 4), (unique, 0x100000d2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3b1a98` | **COPY** | `(unique, 0x100000ce, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 53 | `0x3b1a98` | **COPY** | `(unique, 0x100000d2, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 54 | `0x3b1a9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x3b1a9c` | **CBRANCH** | `` | `(ram, 0x3b1aa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3b1aa0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x3b1aa4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x3b1aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3b1aa8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x3b1aa8` | **CBRANCH** | `` | `(ram, 0x3b1ab0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3b1aac` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x3b1ab0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x3b1ab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3b1ab4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x3b1ab4` | **CBRANCH** | `` | `(ram, 0x3b1abc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3b1ab8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x3b1ac0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x3b1ad0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 69 | `0x3b1ad0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 70 | `0x3b1ad0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 71 | `0x3b1ad0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| s | (register, 0x4000, 8) | ? | — | 20 | 582 | 562 |
| piVar3 | (register, 0x4000, 8) | ? | — | 129 | 584 | 455 |
| __stream | (unique, 0x10000069, 8) | ? | — | 123 | 561 | 438 |
| __stream | (register, 0x4000, 8) | ? | — | 561 | 581 | 20 |
| __stream | (register, 0x4000, 8) | ? | — | 561 | 583 | 22 |
| iVar1 | (unique, 0x3cc00, 4) | ? | — | 144 | 477 | 333 |
| iVar1 | (unique, 0x10000072, 4) | ? | — | 477 | 563 | 86 |
| iVar1 | (register, 0x4000, 4) | ? | — | 470 | 563 | 93 |
| iVar1 | (register, 0x4000, 4) | ? | — | 60 | 470 | 410 |
| iVar1 | (register, 0x4000, 4) | ? | — | 155 | 470 | 315 |
| iVar1 | (register, 0x40a0, 4) | ? | — | 477 | 579 | 102 |
| iVar1 | (register, 0x40a0, 4) | ? | — | 475 | 563 | 88 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 219 | 394 | 175 |
| iVar2 | (unique, 0x100000ce, 4) | ? | — | 219 | 578 | 359 |
| iVar2 | (unique, 0x100000d2, 4) | ? | — | 219 | 579 | 360 |
| iVar2 | (register, 0x4000, 4) | ? | — | 123 | 124 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | gz_stream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __stream | (unique, 0x10000069, 8) | 0x3b1a58 | INT_NOTEQUAL@0x3b1a58, CALL@0x3b1a5c |
| iVar1 | (unique, 0x10000072, 4) | 0x3b1a58 | MULTIEQUAL@0x3b1a8c, MULTIEQUAL@0x3b1a8c, MULTIEQUAL@0x3b1a8c |
| iVar1 | (register, 0x4000, 4) | 0x3b1a80 | MULTIEQUAL@0x3b1a58 |
| iVar1 | (register, 0x40a0, 4) | 0x3b1a8c | COPY@0x3b1a98 |
| iVar2 | (unique, 0x3b200, 4) | 0x3b1a98 | COPY@0x3b1ad0 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 46

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b1a00 | — |
| block_1 | BlockNode | B1 | 0x3b1a48 | — |
| block_2 | BlockNode | B2 | 0x3b1a14 | — |
| block_3 | BlockNode | B3 | 0x3b1a1c | — |
| block_4 | BlockNode | B4 | 0x3b1a20 | — |
| block_5 | BlockNode | B5 | 0x3b1a28 | — |
| block_6 | BlockNode | B6 | 0x3b1a78 | — |
| block_7 | BlockNode | B7 | 0x3b1a34 | — |
| block_8 | BlockNode | B8 | 0x3b1a50 | — |
| block_9 | BlockNode | B9 | 0x3b1a3c | — |
| block_10 | BlockNode | B10 | 0x3b1a80 | — |
| block_11 | BlockNode | B11 | 0x3b1a58 | — |
| block_12 | BlockNode | B12 | 0x3b1a5c | — |
| block_13 | BlockNode | B13 | 0x3b1a64 | — |
| block_14 | BlockNode | B14 | 0x3b1a70 | — |
| block_15 | BlockNode | B15 | 0x3b1a8c | — |
| block_16 | BlockNode | B16 | 0x3b1a98 | — |
| block_17 | BlockNode | B17 | 0x3b1a98 | — |
| block_18 | BlockNode | B18 | 0x3b1aa0 | — |
| block_19 | BlockNode | B19 | 0x3b1aa4 | — |
| block_20 | BlockNode | B20 | 0x3b1aac | — |
| block_21 | BlockNode | B21 | 0x3b1ab0 | — |
| block_22 | BlockNode | B22 | 0x3b1ab8 | — |
| block_23 | BlockNode | B23 | 0x3b1abc | — |
| stmt_0 | StmtNode | assignment | 0x3b1a10 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3b1a10 | 1 |
| expr_3 | ExprNode | None (ram, 0x3b1a48, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3b1a14 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b1a14 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b1a18 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3b1a18 | 5 |
| expr_11 | ExprNode | None (ram, 0x3b1a20, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x3b1a1c | 6 |
| expr_13 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3b1a20 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b1a20 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b1a20 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b1a24 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3b1a24 | 11 |
| expr_23 | ExprNode | None (ram, 0x3b1a50, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3b1a28 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b1a28 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b1a2c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x72, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x3b1a30 | 15 |
| expr_31 | ExprNode | None (ram, 0x3b1a78, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b1a34 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x77, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x3b1a38 | 17 |
| expr_35 | ExprNode | None (ram, 0x3b1a50, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x3b1a40 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x31ff60, 8), (unique, 0x100000e6, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b1a40 | 19 |
| expr_39 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3b1a44 | 20 |
| expr_41 | ExprNode | None (ram, 0x3b1a80, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b1a50 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | load | 0x3b1a54 | 22 |
| expr_45 | ExprNode | (unique, 0x100000de, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b1a54 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b1a54 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x100000de, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b1a58 | 25 |
| expr_51 | ExprNode | (unique, 0x10000071, 1) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3b1a58 | 26 |
| expr_53 | ExprNode | None (ram, 0x3b1a8c, 1), (unique, 0x10000071, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b1a58 | 27 |
| expr_55 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b1a58 | 28 |
| expr_57 | ExprNode | (unique, 0x10000072, 4) (register, 0x40a0, 4), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | call | 0x3b1a5c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x330710, 8), (unique, 0x10000069, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b1a60 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3b1a60 | 31 |
| expr_63 | ExprNode | None (ram, 0x3b1a8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | call | 0x3b1a64 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f6, 8) (ram, 0x32cef0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b1a64 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_68 | StmtNode | load | 0x3b1a68 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b1a6c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1d, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3b1a70 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b1a70 | 37 |
| expr_75 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | call | 0x3b1a7c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x3259c0, 8), (unique, 0x100000d6, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b1a7c | 39 |
| expr_79 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b1a80 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | load | 0x3b1a84 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ee, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b1a84 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b1a84 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ee, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3b1a8c | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b1a8c | 45 |
| expr_91 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000072, 4), (unique, 0x10000072, 4), (uniq... | — | — |
| stmt_92 | StmtNode | assignment | 0x3b1a8c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3b1a90 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b1a90 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b1a94 | 49 |
| expr_99 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x3b1a98 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b1a98 | 51 |
| expr_103 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000ce, 4), (unique, 0x100000d2, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b1a98 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ce, 4) (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b1a98 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d2, 4) (register, 0x40a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b1a9c | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x3b1a9c | 55 |
| expr_111 | ExprNode | None (ram, 0x3b1aa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | call | 0x3b1aa0 | 56 |
| expr_113 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3b1aa4 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b1aa4 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b1aa8 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x3b1aa8 | 60 |
| expr_121 | ExprNode | None (ram, 0x3b1ab0, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | call | 0x3b1aac | 61 |
| expr_123 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3b1ab0 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b1ab0 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b1ab4 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3b1ab4 | 65 |
| expr_131 | ExprNode | None (ram, 0x3b1abc, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | call | 0x3b1ab8 | 66 |
| expr_133 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | call | 0x3b1ac0 | 67 |
| expr_135 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | return | 0x3b1ad0 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b1ad0 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b1ad0 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_142 | StmtNode | return | 0x3b1ad0 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b1a10 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3b1a10 | if ((unique, 0x31600, 1)) goto (ram, 0x3b1a48, 1) |  | (ram, 0x3b1a48, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3b1a14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3b1a14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 4 | 0x3b1a18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3b1a18 | if ((unique, 0x31600, 1)) goto (ram, 0x3b1a20, 1) |  | (ram, 0x3b1a20, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3b1a1c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x3b1a20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x3b1a20 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3b1a20 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8), (const, 0x38, 8) | inferred |
| 10 | 0x3b1a24 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3b1a24 | if ((unique, 0x31600, 1)) goto (ram, 0x3b1a50, 1) |  | (ram, 0x3b1a50, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x3b1a28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x3b1a28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 14 | 0x3b1a2c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x72, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x72, 1) | inferred |
| 15 | 0x3b1a30 | if ((register, 0x108, 1)) goto (ram, 0x3b1a78, 1) |  | (ram, 0x3b1a78, 1), (register, 0x108, 1) | inferred |
| 16 | 0x3b1a34 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x77, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x77, 1) | inferred |
| 17 | 0x3b1a38 | if ((register, 0x108, 1)) goto (ram, 0x3b1a50, 1) |  | (ram, 0x3b1a50, 1), (register, 0x108, 1) | inferred |
| 18 | 0x3b1a40 | (register, 0x4000, 4) = (ram, 0x31ff60, 8)((unique, 0x100000e6, 8)) | (register, 0x4000, 4) | (ram, 0x31ff60, 8), (unique, 0x100000e6, 8) | inferred |
| 19 | 0x3b1a40 | (unique, 0x100000e6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x3b1a44 | branch((ram, 0x3b1a80, 1)) |  | (ram, 0x3b1a80, 1) | inferred |
| 21 | 0x3b1a50 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x3b1a54 | (unique, 0x100000de, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000de, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x3b1a54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 24 | 0x3b1a54 | (register, 0x4000, 8) = cast((unique, 0x100000de, 8)) | (register, 0x4000, 8) | (unique, 0x100000de, 8) | inferred |
| 25 | 0x3b1a58 | (unique, 0x10000071, 1) = int_notequal((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000071, 1) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3b1a58 | if ((unique, 0x10000071, 1)) goto (ram, 0x3b1a8c, 1) |  | (ram, 0x3b1a8c, 1), (unique, 0x10000071, 1) | inferred |
| 27 | 0x3b1a58 | (unique, 0x10000069, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x3b1a58 | (unique, 0x10000072, 4) = phi((register, 0x40a0, 4), (register, 0x4000, 4)) | (unique, 0x10000072, 4) | (register, 0x40a0, 4), (register, 0x4000, 4) | inferred |
| 29 | 0x3b1a5c | (register, 0x4000, 4) = (ram, 0x330710, 8)((unique, 0x10000069, 8)) | (register, 0x4000, 4) | (ram, 0x330710, 8), (unique, 0x10000069, 8) | inferred |
| 30 | 0x3b1a60 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 31 | 0x3b1a60 | if ((unique, 0x31500, 1)) goto (ram, 0x3b1a8c, 1) |  | (ram, 0x3b1a8c, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x3b1a64 | (unique, 0x100000f6, 8) = (ram, 0x32cef0, 8)() | (unique, 0x100000f6, 8) | (ram, 0x32cef0, 8) | inferred |
| 33 | 0x3b1a64 | (register, 0x4000, 8) = cast((unique, 0x100000f6, 8)) | (register, 0x4000, 8) | (unique, 0x100000f6, 8) | inferred |
| 34 | 0x3b1a68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 35 | 0x3b1a6c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1d, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1d, 4) | inferred |
| 36 | 0x3b1a70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x3b1a70 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 38 | 0x3b1a7c | (register, 0x4000, 4) = (ram, 0x3259c0, 8)((unique, 0x100000d6, 8)) | (register, 0x4000, 4) | (ram, 0x3259c0, 8), (unique, 0x100000d6, 8) | inferred |
| 39 | 0x3b1a7c | (unique, 0x100000d6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x3b1a80 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 41 | 0x3b1a84 | (unique, 0x100000ee, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000ee, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x3b1a84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 43 | 0x3b1a84 | (register, 0x4000, 8) = cast((unique, 0x100000ee, 8)) | (register, 0x4000, 8) | (unique, 0x100000ee, 8) | inferred |
| 44 | 0x3b1a8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x3b1a8c | (register, 0x40a0, 4) = phi((unique, 0x10000072, 4), (unique, 0x10000072, 4), (unique, 0x10000072, 4), (unique, 0x3cc00, 4)) | (register, 0x40a0, 4) | (unique, 0x10000072, 4), (unique, 0x10000072, 4), (unique, 0x100000... | inferred |
| 46 | 0x3b1a8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 47 | 0x3b1a90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x3b1a90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 49 | 0x3b1a94 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 50 | 0x3b1a98 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 51 | 0x3b1a98 | (unique, 0x3b200, 4) = phi((unique, 0x100000ce, 4), (unique, 0x100000d2, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000ce, 4), (unique, 0x100000d2, 4) | inferred |
| 52 | 0x3b1a98 | (unique, 0x100000ce, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000ce, 4) | (unique, 0x48f00, 4) | inferred |
| 53 | 0x3b1a98 | (unique, 0x100000d2, 4) = copy((register, 0x40a0, 4)) | (unique, 0x100000d2, 4) | (register, 0x40a0, 4) | inferred |
| 54 | 0x3b1a9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3b1a9c | if ((unique, 0x31600, 1)) goto (ram, 0x3b1aa4, 1) |  | (ram, 0x3b1aa4, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x3b1aa0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x3b1aa4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x3b1aa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 59 | 0x3b1aa8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3b1aa8 | if ((unique, 0x31600, 1)) goto (ram, 0x3b1ab0, 1) |  | (ram, 0x3b1ab0, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x3b1aac | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x3b1ab0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x3b1ab0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 64 | 0x3b1ab4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3b1ab4 | if ((unique, 0x31600, 1)) goto (ram, 0x3b1abc, 1) |  | (ram, 0x3b1abc, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x3b1ab8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x3b1ac0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x3b1ad0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 69 | 0x3b1ad0 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 70 | 0x3b1ad0 | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 71 | 0x3b1ad0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x3b1a00\n0x3b1a10"]
    BB1["Block 1\n0x3b1a48\n0x3b1ad0"]
    BB2["Block 2\n0x3b1a14\n0x3b1a18"]
    BB3["Block 3\n0x3b1a1c\n0x3b1a1c"]
    BB4["Block 4\n0x3b1a20\n0x3b1a24"]
    BB5["Block 5\n0x3b1a28\n0x3b1a30"]
    BB6["Block 6\n0x3b1a78\n0x3b1a7c"]
    BB7["Block 7\n0x3b1a34\n0x3b1a38"]
    BB8["Block 8\n0x3b1a50\n0x3b1a58"]
    BB9["Block 9\n0x3b1a3c\n0x3b1a44"]
    BB10["Block 10\n0x3b1a80\n0x3b1a88"]
    BB11["Block 11\n0x3b1a58\n0x3b1a58"]
    BB12["Block 12\n0x3b1a5c\n0x3b1a60"]
    BB13["Block 13\n0x3b1a64\n0x3b1a70"]
    BB14["Block 14\n0x3b1a70\n0x3b1a70"]
    BB15["Block 15\n0x3b1a8c\n0x3b1a98"]
    BB16["Block 16\n0x3b1a98\n0x3b1a98"]
    BB17["Block 17\n0x3b1a98\n0x3b1a9c"]
    BB18["Block 18\n0x3b1aa0\n0x3b1aa0"]
    BB19["Block 19\n0x3b1aa4\n0x3b1aa8"]
    BB20["Block 20\n0x3b1aac\n0x3b1aac"]
    BB21["Block 21\n0x3b1ab0\n0x3b1ab4"]
    BB22["Block 22\n0x3b1ab8\n0x3b1ab8"]
    BB23["Block 23\n0x3b1abc\n0x3b1ad0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b1a00 | 0x3b1a10 | 0 | 2 |
| 1 | 0x3b1a48 | 0x3b1ad0 | 1 | 0 |
| 2 | 0x3b1a14 | 0x3b1a18 | 1 | 2 |
| 3 | 0x3b1a1c | 0x3b1a1c | 1 | 1 |
| 4 | 0x3b1a20 | 0x3b1a24 | 2 | 2 |
| 5 | 0x3b1a28 | 0x3b1a30 | 1 | 2 |
| 6 | 0x3b1a78 | 0x3b1a7c | 1 | 1 |
| 7 | 0x3b1a34 | 0x3b1a38 | 1 | 2 |
| 8 | 0x3b1a50 | 0x3b1a58 | 2 | 1 |
| 9 | 0x3b1a3c | 0x3b1a44 | 1 | 1 |
| 10 | 0x3b1a80 | 0x3b1a88 | 2 | 1 |
| 11 | 0x3b1a58 | 0x3b1a58 | 2 | 2 |
| 12 | 0x3b1a5c | 0x3b1a60 | 1 | 2 |
| 13 | 0x3b1a64 | 0x3b1a70 | 1 | 2 |
| 14 | 0x3b1a70 | 0x3b1a70 | 1 | 1 |
| 15 | 0x3b1a8c | 0x3b1a98 | 4 | 2 |
| 16 | 0x3b1a98 | 0x3b1a98 | 1 | 1 |
| 17 | 0x3b1a98 | 0x3b1a9c | 2 | 2 |
| 18 | 0x3b1aa0 | 0x3b1aa0 | 1 | 1 |
| 19 | 0x3b1aa4 | 0x3b1aa8 | 2 | 2 |
| 20 | 0x3b1aac | 0x3b1aac | 1 | 1 |
| 21 | 0x3b1ab0 | 0x3b1ab4 | 2 | 2 |
| 22 | 0x3b1ab8 | 0x3b1ab8 | 1 | 1 |
| 23 | 0x3b1abc | 0x3b1ad0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x3b1a00\n0x3b1a13"]
    BB1["Block 1\n0x3b1a14\n0x3b1a1b"]
    BB2["Block 2\n0x3b1a1c\n0x3b1a1f"]
    BB3["Block 3\n0x3b1a20\n0x3b1a27"]
    BB4["Block 4\n0x3b1a28\n0x3b1a33"]
    BB5["Block 5\n0x3b1a34\n0x3b1a3b"]
    BB6["Block 6\n0x3b1a3c\n0x3b1a47"]
    BB7["Block 7\n0x3b1a48\n0x3b1a4f"]
    BB8["Block 8\n0x3b1a50\n0x3b1a5b"]
    BB9["Block 9\n0x3b1a5c\n0x3b1a63"]
    BB10["Block 10\n0x3b1a64\n0x3b1a77"]
    BB11["Block 11\n0x3b1a78\n0x3b1a7f"]
    BB12["Block 12\n0x3b1a80\n0x3b1a8b"]
    BB13["Block 13\n0x3b1a8c\n0x3b1a9f"]
    BB14["Block 14\n0x3b1aa0\n0x3b1aa3"]
    BB15["Block 15\n0x3b1aa4\n0x3b1aab"]
    BB16["Block 16\n0x3b1aac\n0x3b1aaf"]
    BB17["Block 17\n0x3b1ab0\n0x3b1ab7"]
    BB18["Block 18\n0x3b1ab8\n0x3b1abb"]
    BB19["Block 19\n0x3b1abc\n0x3b1ac3"]
    BB20["Block 20\n0x3b1ac4\n0x3b1ad3"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"UNCONDITIONAL JUMP"| BB20
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b1a00 | 0x3b1a13 | 5 |
| 1 | 0x3b1a14 | 0x3b1a1b | 2 |
| 2 | 0x3b1a1c | 0x3b1a1f | 1 |
| 3 | 0x3b1a20 | 0x3b1a27 | 2 |
| 4 | 0x3b1a28 | 0x3b1a33 | 3 |
| 5 | 0x3b1a34 | 0x3b1a3b | 2 |
| 6 | 0x3b1a3c | 0x3b1a47 | 3 |
| 7 | 0x3b1a48 | 0x3b1a4f | 2 |
| 8 | 0x3b1a50 | 0x3b1a5b | 3 |
| 9 | 0x3b1a5c | 0x3b1a63 | 2 |
| 10 | 0x3b1a64 | 0x3b1a77 | 5 |
| 11 | 0x3b1a78 | 0x3b1a7f | 2 |
| 12 | 0x3b1a80 | 0x3b1a8b | 3 |
| 13 | 0x3b1a8c | 0x3b1a9f | 5 |
| 14 | 0x3b1aa0 | 0x3b1aa3 | 1 |
| 15 | 0x3b1aa4 | 0x3b1aab | 2 |
| 16 | 0x3b1aac | 0x3b1aaf | 1 |
| 17 | 0x3b1ab0 | 0x3b1ab7 | 2 |
| 18 | 0x3b1ab8 | 0x3b1abb | 1 |
| 19 | 0x3b1abc | 0x3b1ac3 | 2 |
| 20 | 0x3b1ac4 | 0x3b1ad3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 7 | 9 |
| 5 | 10 |
| 4 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | gz_stream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x31ff60, 8) |
| call_arg | callee: (ram, 0x330710, 8) |
| call_arg | callee: (ram, 0x32cef0, 8) |
| call_arg | callee: (ram, 0x3259c0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    destroy["destroy"]
    gzclose_caller["gzclose"]
    gzclose_caller --> destroy
    gz_open_caller["gz_open"]
    gz_open_caller --> destroy
    free_callee["free"]
    destroy -->|"call"| free_callee
    deflateEnd_callee["deflateEnd"]
    destroy -->|"call"| deflateEnd_callee
    fclose_callee["fclose"]
    destroy -->|"call"| fclose_callee
    __errno_callee["__errno"]
    destroy -->|"call"| __errno_callee
    inflateEnd_callee["inflateEnd"]
    destroy -->|"call"| inflateEnd_callee
    free_callee["free"]
    destroy -->|"call"| free_callee
    free_callee["free"]
    destroy -->|"call"| free_callee
    free_callee["free"]
    destroy -->|"call"| free_callee
    free_callee["free"]
    destroy -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `gzclose` | `—` | `0x3b18a8` |
| `gz_open` | `—` | `0x3b02a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3b1a1c` | No | Yes | free |
| `deflateEnd` | `—` | `0x31ff60` | `0x3b1a40` | No | Yes | deflateEnd |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x3b1a5c` | No | Yes | fclose |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b1a64` | No | Yes | __errno |
| `inflateEnd` | `—` | `0x3259c0` | `0x3b1a7c` | No | Yes | inflateEnd |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3b1aa0` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3b1aac` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3b1ab8` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3b1ac0` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86aa68` | — | — | INDIRECTION | No | Yes |
| `0x897420` | — | — | DATA | No | Yes |
| `0x3b0500` | gz_open | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b19fc` | gzclose | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | destroy | — | WRITE | Yes | Yes |
