# Function: `inflate_blocks_reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b1bd0` |
| **Signature** | `void inflate_blocks_reset(inflate_blocks_statef * s, z_streamp.conflict z, uLongf * c)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x3b1bd0` .. `0x3b1c63` |

## Function Metadata

**Comment:**

infblock.c:68
DWARF DIE: 196fd0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b1bd0
 * Signature: void inflate_blocks_reset(inflate_blocks_statef * s, z_streamp.conflict z, uLongf * c)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x48400, 8) | (global)
 * CALLEE: inflate_codes_free @ 0x323d80 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: inflate_blocks_statef * | inflate_blocks_statef
 * TYPE: typedef z_streamp.conflict z_stream * | typedef z_streamp.conflict z_stream
 * TYPE: uLongf * | uLongf
 * TYPE: inflate_block_mode | inflate_block_mode
 * TYPE: typedef uLong ulong | typedef uLong ulong
 */

/* infblock.c:68
   DWARF DIE: 196fd0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void inflate_blocks_reset(inflate_blocks_statef *s,z_streamp_conflict z,uLongf *c)

{
  uLong uVar1;
  inflate_block_mode iVar2;
  
  if (c != (uLongf *)0x0) {
    *c = s->check;
  }
  iVar2 = s->mode;
  if ((iVar2 & ~LENS) == BTREE) {
    (*z->zfree)(z->opaque,(s->sub).trees.blens);
    iVar2 = s->mode;
  }
  if (iVar2 == CODES) {
    inflate_codes_free((inflate_codes_statef_conflict *)(s->sub).decode.codes,z);
  }
  s->mode = TYPE;
  s->bitk = 0;
  s->bitb = 0;
  s->read = s->window;
  s->write = s->window;
  if (s->checkfn != (check_func)0x0) {
    uVar1 = (*s->checkfn)(0,(Bytef *)0x0,0);
    s->check = uVar1;
    z->adler = uVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b1be4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3b1be4` | **CBRANCH** | `` | `(ram, 0x3b1bf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3b1be8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3b1be8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b1bec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 5 | `0x3b1bf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 6 | `0x3b1bf0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3b1bf4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 8 | `0x3b1bf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 9 | `0x3b1bfc` | **CBRANCH** | `` | `(ram, 0x3b1c10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3b1c00` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11 | `0x3b1c00` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 12 | `0x3b1c00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3b1c00` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3b1c04` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x3b1c04` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3b1c04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3b1c04` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x3b1c08` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x3b1c0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 20 | `0x3b1c0c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3b1c10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 22 | `0x3b1c10` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3b1c14` | **CBRANCH** | `` | `(ram, 0x3b1c24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3b1c18` | **LOAD** | `(unique, 0x100000d3, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 25 | `0x3b1c18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3b1c18` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3b1c18` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x3b1c18` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 29 | `0x3b1c20` | **CALL** | `` | `(ram, 0x323d80, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 30 | `0x3b1c24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x3b1c24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3b1c28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x3b1c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3b1c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x3b1c2c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3b1c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x3b1c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3b1c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x3b1c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3b1c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 8)` | Store value to memory address |
| 41 | `0x3b1c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8)` | Store value to memory address |
| 42 | `0x3b1c38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3b1c38` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3b1c3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x3b1c3c` | **CBRANCH** | `` | `(ram, 0x3b1c58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3b1c4c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x3b1c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 48 | `0x3b1c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3b1c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 50 | `0x3b1c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3b1c60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| s | (register, 0x4000, 8) | ? | — | 270 | 286 | 16 |
| z | (register, 0x4008, 8) | ? | — | 74 | 287 | 213 |
| c | (register, 0x4010, 8) | ? | — | 21 | 26 | 5 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 28 | 236 | 208 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 56 | 236 | 180 |
| iVar2 | (register, 0x4040, 4) | ? | — | 63 | 236 | 173 |
| uVar1 | (register, 0x4000, 8) | ? | — | 102 | 106 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | inflate_blocks_statef * | 1 |
| z | typedef z_streamp.conflict z_stream * | 1 |
| c | uLongf * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x3b1c10 | INT_EQUAL@0x3b1c10 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 29

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b1bd0 | — |
| block_1 | BlockNode | B1 | 0x3b1be8 | — |
| block_2 | BlockNode | B2 | 0x3b1bf0 | — |
| block_3 | BlockNode | B3 | 0x3b1c00 | — |
| block_4 | BlockNode | B4 | 0x3b1c10 | — |
| block_5 | BlockNode | B5 | 0x3b1c18 | — |
| block_6 | BlockNode | B6 | 0x3b1c24 | — |
| block_7 | BlockNode | B7 | 0x3b1c40 | — |
| block_8 | BlockNode | B8 | 0x3b1c58 | — |
| stmt_0 | StmtNode | assignment | 0x3b1be4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3b1be4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3b1bf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3b1be8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b1be8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3b1bec | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3b1bf0 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b1bf0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b1bf4 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b1bf8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3b1bfc | 9 |
| expr_19 | ExprNode | None (ram, 0x3b1c10, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3b1c00 | 10 |
| expr_21 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3b1c00 | 11 |
| expr_23 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b1c00 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b1c00 | 13 |
| expr_27 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3b1c04 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b1c04 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b1c04 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c3, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b1c04 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000004b, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x3b1c08 | 18 |
| expr_37 | ExprNode | None (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3b1c0c | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b1c0c | 20 |
| expr_41 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b1c10 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x6, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b1c10 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3b1c14 | 23 |
| expr_47 | ExprNode | None (ram, 0x3b1c24, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x3b1c18 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d3, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b1c18 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b1c18 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b1c18 | 27 |
| expr_55 | ExprNode | (unique, 0x100000cb, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b1c18 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_58 | StmtNode | call | 0x3b1c20 | 29 |
| expr_59 | ExprNode | None (ram, 0x323d80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3b1c24 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b1c24 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3b1c28 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b1c28 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3b1c2c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b1c2c | 35 |
| expr_71 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3b1c30 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b1c30 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_76 | StmtNode | store | 0x3b1c34 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b1c34 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3b1c38 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3b1c38 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b1c38 | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b1c38 | 43 |
| expr_87 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b1c3c | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x3b1c3c | 45 |
| expr_91 | ExprNode | None (ram, 0x3b1c58, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | call | 0x3b1c4c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x0, 8)... | — | — |
| stmt_94 | StmtNode | store | 0x3b1c50 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b1c50 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_98 | StmtNode | store | 0x3b1c54 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b1c54 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_102 | StmtNode | return | 0x3b1c60 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b1be4 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3b1be4 | if ((unique, 0x31600, 1)) goto (ram, 0x3b1bf0, 1) |  | (ram, 0x3b1bf0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3b1be8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3b1be8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 4 | 0x3b1bec | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 5 | 0x3b1bf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 6 | 0x3b1bf0 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3b1bf4 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 8 | 0x3b1bf8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 9 | 0x3b1bfc | if ((register, 0x108, 1)) goto (ram, 0x3b1c10, 1) |  | (ram, 0x3b1c10, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3b1c00 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 11 | 0x3b1c00 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 12 | 0x3b1c00 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 13 | 0x3b1c00 | (unique, 0x48500, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 14 | 0x3b1c04 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x3b1c04 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x3b1c04 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x3b1c04 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 4)) | (unique, 0x100000c3, 8) | (unique, 0x1000004b, 8), (const, 0x0, 4) | inferred |
| 18 | 0x3b1c08 | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4008, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x3b1c0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 20 | 0x3b1c0c | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3b1c10 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 22 | 0x3b1c10 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 23 | 0x3b1c14 | if ((register, 0x108, 1)) goto (ram, 0x3b1c24, 1) |  | (ram, 0x3b1c24, 1), (register, 0x108, 1) | inferred |
| 24 | 0x3b1c18 | (unique, 0x100000d3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d3, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 25 | 0x3b1c18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3b1c18 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3b1c18 | (unique, 0x100000cb, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100000cb, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 28 | 0x3b1c18 | (register, 0x4000, 8) = cast((unique, 0x100000d3, 8)) | (register, 0x4000, 8) | (unique, 0x100000d3, 8) | inferred |
| 29 | 0x3b1c20 | (ram, 0x323d80, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323d80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x3b1c24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x3b1c24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 32 | 0x3b1c28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x3b1c28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 34 | 0x3b1c2c | *((unique, 0x10000083, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 4) | exact |
| 35 | 0x3b1c2c | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3b1c30 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 37 | 0x3b1c30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 38 | 0x3b1c34 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 39 | 0x3b1c34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 40 | 0x3b1c38 | *((unique, 0xef00, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 8) | exact |
| 41 | 0x3b1c38 | *((unique, 0x74100, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8) | exact |
| 42 | 0x3b1c38 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 43 | 0x3b1c38 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 44 | 0x3b1c3c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3b1c3c | if ((unique, 0x31600, 1)) goto (ram, 0x3b1c58, 1) |  | (ram, 0x3b1c58, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x3b1c4c | (register, 0x4000, 8) = (register, 0x4040, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x... | inferred |
| 47 | 0x3b1c50 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 48 | 0x3b1c50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 49 | 0x3b1c54 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 50 | 0x3b1c54 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 51 | 0x3b1c60 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3b1bd0\n0x3b1be4"]
    BB1["Block 1\n0x3b1be8\n0x3b1bec"]
    BB2["Block 2\n0x3b1bf0\n0x3b1bfc"]
    BB3["Block 3\n0x3b1c00\n0x3b1c0c"]
    BB4["Block 4\n0x3b1c10\n0x3b1c14"]
    BB5["Block 5\n0x3b1c18\n0x3b1c20"]
    BB6["Block 6\n0x3b1c24\n0x3b1c3c"]
    BB7["Block 7\n0x3b1c40\n0x3b1c54"]
    BB8["Block 8\n0x3b1c58\n0x3b1c60"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b1bd0 | 0x3b1be4 | 0 | 2 |
| 1 | 0x3b1be8 | 0x3b1bec | 1 | 1 |
| 2 | 0x3b1bf0 | 0x3b1bfc | 2 | 2 |
| 3 | 0x3b1c00 | 0x3b1c0c | 1 | 1 |
| 4 | 0x3b1c10 | 0x3b1c14 | 2 | 2 |
| 5 | 0x3b1c18 | 0x3b1c20 | 1 | 1 |
| 6 | 0x3b1c24 | 0x3b1c3c | 2 | 2 |
| 7 | 0x3b1c40 | 0x3b1c54 | 1 | 1 |
| 8 | 0x3b1c58 | 0x3b1c60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3b1bd0\n0x3b1be7"]
    BB1["Block 1\n0x3b1be8\n0x3b1bef"]
    BB2["Block 2\n0x3b1bf0\n0x3b1bff"]
    BB3["Block 3\n0x3b1c00\n0x3b1c0f"]
    BB4["Block 4\n0x3b1c10\n0x3b1c17"]
    BB5["Block 5\n0x3b1c18\n0x3b1c23"]
    BB6["Block 6\n0x3b1c24\n0x3b1c3f"]
    BB7["Block 7\n0x3b1c40\n0x3b1c57"]
    BB8["Block 8\n0x3b1c58\n0x3b1c63"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b1bd0 | 0x3b1be7 | 6 |
| 1 | 0x3b1be8 | 0x3b1bef | 2 |
| 2 | 0x3b1bf0 | 0x3b1bff | 4 |
| 3 | 0x3b1c00 | 0x3b1c0f | 4 |
| 4 | 0x3b1c10 | 0x3b1c17 | 2 |
| 5 | 0x3b1c18 | 0x3b1c23 | 3 |
| 6 | 0x3b1c24 | 0x3b1c3f | 7 |
| 7 | 0x3b1c40 | 0x3b1c57 | 6 |
| 8 | 0x3b1c58 | 0x3b1c63 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | inflate_blocks_statef * |
| parameter | z | typedef z_streamp.conflict z_stream * |
| parameter | c | uLongf * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (unique, 0x48400, 8) |
| call_arg | callee: (ram, 0x323d80, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    inflate_blocks_reset["inflate_blocks_reset"]
    inflate_blocks_reset_caller["inflate_blocks_reset"]
    inflate_blocks_reset_caller --> inflate_blocks_reset
    None_callee[""]
    inflate_blocks_reset --->|"indirect"| None_callee
    inflate_codes_free_callee["inflate_codes_free"]
    inflate_blocks_reset -->|"call"| inflate_codes_free_callee
    None_callee[""]
    inflate_blocks_reset --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate_blocks_reset` | `—` | `0x31fa40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3b1c08` | Yes | No |  |
| `inflate_codes_free` | `—` | `0x323d80` | `0x3b1c20` | No | Yes | inflate_codes_free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3b1c4c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940dd0` | — | — | DATA | No | Yes |
| `0x31fa4c` | inflate_blocks_reset | — | COMPUTED_CALL | Yes | Yes |
| `0x86aa78` | — | — | INDIRECTION | No | Yes |
| `0x897468` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | inflate_blocks_reset | — | WRITE | Yes | Yes |
