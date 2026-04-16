# Function: `inflate_blocks_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b2930` |
| **Signature** | `int inflate_blocks_free(inflate_blocks_statef * s, z_streamp.conflict z)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x3b2930` .. `0x3b29df` |

## Function Metadata

**Comment:**

infblock.c:367
DWARF DIE: 197362
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b2930
 * Signature: int inflate_blocks_free(inflate_blocks_statef * s, z_streamp.conflict z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x48400, 8) | (global)
 * CALLEE: inflate_codes_free @ 0x323d80 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: Bytef * | Bytef
 * TYPE: typedef uLong ulong | typedef uLong ulong
 * TYPE: inflate_block_mode | inflate_block_mode
 * TYPE: inflate_blocks_statef * | inflate_blocks_statef
 * TYPE: typedef z_streamp.conflict z_stream * | typedef z_streamp.conflict z_stream
 */

/* infblock.c:367
   DWARF DIE: 197362
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int inflate_blocks_free(inflate_blocks_statef *s,z_streamp_conflict z)

{
  uLong uVar1;
  Bytef *pBVar2;
  inflate_block_mode iVar3;
  
                    /* Begin: inline void inflate_blocks_reset(inflate_blocks_statef * s,
                       z_streamp.conflict z, uLongf * c) */
  iVar3 = s->mode;
  if ((iVar3 & ~LENS) == BTREE) {
    (*z->zfree)(z->opaque,(s->sub).trees.blens);
    iVar3 = s->mode;
  }
  if (iVar3 == CODES) {
    inflate_codes_free((inflate_codes_statef_conflict *)(s->sub).decode.codes,z);
  }
  pBVar2 = s->window;
  s->mode = TYPE;
  s->bitk = 0;
  s->bitb = 0;
  s->read = pBVar2;
  s->write = pBVar2;
  if (s->checkfn != (check_func)0x0) {
    uVar1 = (*s->checkfn)(0,(Bytef *)0x0,0);
    s->check = uVar1;
    z->adler = uVar1;
    pBVar2 = s->window;
  }
  (*z->zfree)(z->opaque,pBVar2);
  (*z->zfree)(z->opaque,s->hufts);
  (*z->zfree)(z->opaque,s);
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b2940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000045, 8)` | Load value from memory address |
| 1 | `0x3b2940` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b2948` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 3 | `0x3b294c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 4 | `0x3b2950` | **CBRANCH** | `` | `(ram, 0x3b2964, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3b2954` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x3b2954` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 7 | `0x3b2954` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3b2954` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b2958` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x3b2958` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b2958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3b2958` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x3b295c` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x3b2960` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 15 | `0x3b2960` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3b2964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 17 | `0x3b2964` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3b2968` | **CBRANCH** | `` | `(ram, 0x3b2978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3b296c` | **LOAD** | `(unique, 0x10000125, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 20 | `0x3b296c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3b296c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3b296c` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x3b296c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000125, 8)` | Type cast without changing bit representation |
| 24 | `0x3b2974` | **CALL** | `` | `(ram, 0x323d80, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 25 | `0x3b2978` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x3b2978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3b297c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x3b297c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b2980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x3b2980` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3b2984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x3b2984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3b2988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x3b2988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3b298c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8)` | Store value to memory address |
| 36 | `0x3b298c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 37 | `0x3b298c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3b298c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3b2990` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x3b2990` | **CBRANCH** | `` | `(ram, 0x3b29b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3b29a0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 42 | `0x3b29a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 43 | `0x3b29a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3b29a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 45 | `0x3b29a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3b29ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x3b29ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3b29b0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 49 | `0x3b29b0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 50 | `0x3b29b0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3b29b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3b29b0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3b29b4` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x3b29b8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 55 | `0x3b29b8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 56 | `0x3b29b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3b29b8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3b29bc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x3b29bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3b29c0` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 61 | `0x3b29c4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 62 | `0x3b29c4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 63 | `0x3b29c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3b29c4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3b29cc` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 66 | `0x3b29dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 67 | `0x3b29dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBVar2 | (register, 0x4008, 8) | ? | — | 111 | 269 | 158 |
| pBVar2 | (register, 0x4008, 8) | ? | — | 70 | 269 | 199 |
| pBVar2 | (register, 0x4008, 8) | ? | — | 102 | 269 | 167 |
| uVar1 | (register, 0x4000, 8) | ? | — | 96 | 100 | 4 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 21 | 310 | 289 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 50 | 310 | 260 |
| iVar3 | (register, 0x4040, 4) | ? | — | 57 | 310 | 253 |
| s | (register, 0x4000, 8) | ? | — | 132 | 378 | 246 |
| z | (register, 0x4008, 8) | ? | — | 68 | 380 | 312 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | inflate_blocks_statef * | 1 |
| z | typedef z_streamp.conflict z_stream * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pBVar2 | (register, 0x4008, 8) | 0x3b29b0 | CALLIND@0x3b29b4 |
| iVar3 | (register, 0x4040, 4) | 0x3b2964 | INT_EQUAL@0x3b2964 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 43

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b2930 | — |
| block_1 | BlockNode | B1 | 0x3b2954 | — |
| block_2 | BlockNode | B2 | 0x3b2964 | — |
| block_3 | BlockNode | B3 | 0x3b296c | — |
| block_4 | BlockNode | B4 | 0x3b2978 | — |
| block_5 | BlockNode | B5 | 0x3b2994 | — |
| block_6 | BlockNode | B6 | 0x3b29b0 | — |
| stmt_0 | StmtNode | load | 0x3b2940 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000045, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b2940 | 1 |
| expr_3 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b2948 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b294c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3b2950 | 4 |
| expr_9 | ExprNode | None (ram, 0x3b2964, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3b2954 | 5 |
| expr_11 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3b2954 | 6 |
| expr_13 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b2954 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b2954 | 8 |
| expr_17 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3b2958 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b2958 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b2958 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b2958 | 12 |
| expr_25 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000005d, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x3b295c | 13 |
| expr_27 | ExprNode | None (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3b2960 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b2960 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b2964 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x6, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b2964 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3b2968 | 18 |
| expr_37 | ExprNode | None (ram, 0x3b2978, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x3b296c | 19 |
| expr_39 | ExprNode | (unique, 0x10000125, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b296c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b296c | 21 |
| expr_43 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b296c | 22 |
| expr_45 | ExprNode | (unique, 0x1000011d, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b296c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x10000125, 8) | — | — |
| stmt_48 | StmtNode | call | 0x3b2974 | 24 |
| expr_49 | ExprNode | None (ram, 0x323d80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3b2978 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b2978 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3b297c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b297c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_58 | StmtNode | store | 0x3b2980 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b2980 | 30 |
| expr_61 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3b2984 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b2984 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_66 | StmtNode | store | 0x3b2988 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b2988 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3b298c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3b298c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b298c | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b298c | 38 |
| expr_77 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b2990 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3b2990 | 40 |
| expr_81 | ExprNode | None (ram, 0x3b29b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x3b29a0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x0, 8)... | — | — |
| stmt_84 | StmtNode | store | 0x3b29a4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b29a4 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3b29a8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b29a8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3b29ac | 46 |
| expr_93 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b29ac | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3b29b0 | 48 |
| expr_97 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3b29b0 | 49 |
| expr_99 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b29b0 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b29b0 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b29b0 | 52 |
| expr_105 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_106 | StmtNode | call | 0x3b29b4 | 53 |
| expr_107 | ExprNode | None (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3b29b8 | 54 |
| expr_109 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3b29b8 | 55 |
| expr_111 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b29b8 | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b29b8 | 57 |
| expr_115 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3b29bc | 58 |
| expr_117 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b29bc | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_120 | StmtNode | call | 0x3b29c0 | 60 |
| expr_121 | ExprNode | None (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3b29c4 | 61 |
| expr_123 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3b29c4 | 62 |
| expr_125 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b29c4 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b29c4 | 64 |
| expr_129 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_130 | StmtNode | call | 0x3b29cc | 65 |
| expr_131 | ExprNode | None (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | return | 0x3b29dc | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b29dc | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b2940 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000045, 8) | exact |
| 1 | 0x3b2940 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3b2948 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 3 | 0x3b294c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 4 | 0x3b2950 | if ((register, 0x108, 1)) goto (ram, 0x3b2964, 1) |  | (ram, 0x3b2964, 1), (register, 0x108, 1) | inferred |
| 5 | 0x3b2954 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x3b2954 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 7 | 0x3b2954 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 8 | 0x3b2954 | (unique, 0x48500, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 9 | 0x3b2958 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x3b2958 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x3b2958 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x8, 8) | inferred |
| 12 | 0x3b2958 | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 4)) | (unique, 0x10000115, 8) | (unique, 0x1000005d, 8), (const, 0x0, 4) | inferred |
| 13 | 0x3b295c | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4008, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x3b2960 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 15 | 0x3b2960 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3b2964 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 17 | 0x3b2964 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 18 | 0x3b2968 | if ((register, 0x108, 1)) goto (ram, 0x3b2978, 1) |  | (ram, 0x3b2978, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3b296c | (unique, 0x10000125, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000125, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 20 | 0x3b296c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x3b296c | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3b296c | (unique, 0x1000011d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000011d, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 23 | 0x3b296c | (register, 0x4000, 8) = cast((unique, 0x10000125, 8)) | (register, 0x4000, 8) | (unique, 0x10000125, 8) | inferred |
| 24 | 0x3b2974 | (ram, 0x323d80, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323d80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x3b2978 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x3b2978 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 27 | 0x3b297c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x3b297c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 29 | 0x3b2980 | *((unique, 0x10000095, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 4) | exact |
| 30 | 0x3b2980 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3b2984 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 32 | 0x3b2984 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 33 | 0x3b2988 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 34 | 0x3b2988 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 35 | 0x3b298c | *((unique, 0xef00, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | exact |
| 36 | 0x3b298c | *((unique, 0x74100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | exact |
| 37 | 0x3b298c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 38 | 0x3b298c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 39 | 0x3b2990 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3b2990 | if ((unique, 0x31600, 1)) goto (ram, 0x3b29b0, 1) |  | (ram, 0x3b29b0, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x3b29a0 | (register, 0x4000, 8) = (register, 0x4040, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x... | inferred |
| 42 | 0x3b29a4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 43 | 0x3b29a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 44 | 0x3b29a8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 45 | 0x3b29a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 46 | 0x3b29ac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x3b29ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 48 | 0x3b29b0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 49 | 0x3b29b0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 50 | 0x3b29b0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x3b29b0 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 52 | 0x3b29b0 | (unique, 0x48500, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 53 | 0x3b29b4 | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4008, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8) | inferred |
| 54 | 0x3b29b8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 55 | 0x3b29b8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 56 | 0x3b29b8 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 57 | 0x3b29b8 | (unique, 0x48500, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 58 | 0x3b29bc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x3b29bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 60 | 0x3b29c0 | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4008, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8) | inferred |
| 61 | 0x3b29c4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 62 | 0x3b29c4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 63 | 0x3b29c4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 64 | 0x3b29c4 | (unique, 0x48500, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 65 | 0x3b29cc | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4000, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x3b29dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 67 | 0x3b29dc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3b2930\n0x3b2950"]
    BB1["Block 1\n0x3b2954\n0x3b2960"]
    BB2["Block 2\n0x3b2964\n0x3b2968"]
    BB3["Block 3\n0x3b296c\n0x3b2974"]
    BB4["Block 4\n0x3b2978\n0x3b2990"]
    BB5["Block 5\n0x3b2994\n0x3b29ac"]
    BB6["Block 6\n0x3b29b0\n0x3b29dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b2930 | 0x3b2950 | 0 | 2 |
| 1 | 0x3b2954 | 0x3b2960 | 1 | 1 |
| 2 | 0x3b2964 | 0x3b2968 | 2 | 2 |
| 3 | 0x3b296c | 0x3b2974 | 1 | 1 |
| 4 | 0x3b2978 | 0x3b2990 | 2 | 2 |
| 5 | 0x3b2994 | 0x3b29ac | 1 | 1 |
| 6 | 0x3b29b0 | 0x3b29dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3b2930\n0x3b2953"]
    BB1["Block 1\n0x3b2954\n0x3b2963"]
    BB2["Block 2\n0x3b2964\n0x3b296b"]
    BB3["Block 3\n0x3b296c\n0x3b2977"]
    BB4["Block 4\n0x3b2978\n0x3b2993"]
    BB5["Block 5\n0x3b2994\n0x3b29af"]
    BB6["Block 6\n0x3b29b0\n0x3b29df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b2930 | 0x3b2953 | 9 |
| 1 | 0x3b2954 | 0x3b2963 | 4 |
| 2 | 0x3b2964 | 0x3b296b | 2 |
| 3 | 0x3b296c | 0x3b2977 | 3 |
| 4 | 0x3b2978 | 0x3b2993 | 7 |
| 5 | 0x3b2994 | 0x3b29af | 7 |
| 6 | 0x3b29b0 | 0x3b29df | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | inflate_blocks_statef * |
| parameter | z | typedef z_streamp.conflict z_stream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x48400, 8) |
| call_arg | callee: (ram, 0x323d80, 8) |
| global_write | addr: (unique, 0x10000095, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (unique, 0x48400, 8) |
| call_arg | callee: (unique, 0x48400, 8) |
| call_arg | callee: (unique, 0x48400, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflate_blocks_free["inflate_blocks_free"]
    inflate_blocks_free_caller["inflate_blocks_free"]
    inflate_blocks_free_caller --> inflate_blocks_free
    None_callee[""]
    inflate_blocks_free --->|"indirect"| None_callee
    inflate_codes_free_callee["inflate_codes_free"]
    inflate_blocks_free -->|"call"| inflate_codes_free_callee
    None_callee[""]
    inflate_blocks_free --->|"indirect"| None_callee
    None_callee[""]
    inflate_blocks_free --->|"indirect"| None_callee
    None_callee[""]
    inflate_blocks_free --->|"indirect"| None_callee
    None_callee[""]
    inflate_blocks_free --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate_blocks_free` | `—` | `0x31da90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3b295c` | Yes | No |  |
| `inflate_codes_free` | `—` | `0x323d80` | `0x3b2974` | No | Yes | inflate_codes_free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3b29a0` | Yes | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3b29b4` | Yes | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3b29c0` | Yes | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3b29cc` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fdf8` | — | — | DATA | No | Yes |
| `0x31da9c` | inflate_blocks_free | — | COMPUTED_CALL | Yes | Yes |
| `0x86aa90` | — | — | INDIRECTION | No | Yes |
| `0x8974e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | inflate_blocks_free | — | WRITE | Yes | Yes |
