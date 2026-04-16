# Function: `inflate_blocks_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b1c64` |
| **Signature** | `inflate_blocks_statef * inflate_blocks_new(z_streamp.conflict z, check_func c, uInt w)` |
| **Return Type** | `inflate_blocks_statef *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x3b1c64` .. `0x3b1d3b` |

## Function Metadata

**Comment:**

infblock.c:89
DWARF DIE: 197160
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b1c64
 * Signature: inflate_blocks_statef * inflate_blocks_new(z_streamp.conflict z, check_func c, uInt w)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: ? @ (unique, 0x48400, 8) | (global)
 * TYPE: inflate_blocks_statef * | inflate_blocks_statef
 * TYPE: inflate_huft * | inflate_huft
 * TYPE: typedef z_streamp.conflict z_stream * | typedef z_streamp.conflict z_stream
 * TYPE: typedef check_func _func_uLong_uLong_Bytef_ptr_uInt * | typedef check_func _func_uLong_uLong_Bytef_ptr_uInt
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: Bytef * | Bytef
 * TYPE: typedef uLong ulong | typedef uLong ulong
 */

/* infblock.c:89
   DWARF DIE: 197160
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

inflate_blocks_statef * inflate_blocks_new(z_streamp_conflict z,check_func c,uInt w)

{
  inflate_blocks_statef *piVar1;
  inflate_huft *piVar2;
  Bytef *pBVar3;
  uLong uVar4;
  
                    /* Unresolved local var: inflate_blocks_statef * s@[???] */
  piVar1 = (*z->zalloc)(z->opaque,1,0x70);
  if (piVar1 != (inflate_blocks_statef *)0x0) {
    piVar2 = (*z->zalloc)(z->opaque,8,0x5a0);
    piVar1->hufts = piVar2;
    if (piVar2 != (inflate_huft *)0x0) {
      pBVar3 = (*z->zalloc)(z->opaque,1,w);
      piVar1->window = pBVar3;
      if (pBVar3 != (Bytef *)0x0) {
                    /* Begin: inline void inflate_blocks_reset(inflate_blocks_statef * s,
                       z_streamp.conflict z, uLongf * c) */
        piVar1->write = pBVar3;
        piVar1->checkfn = c;
        piVar1->mode = TYPE;
        piVar1->bitk = 0;
        piVar1->bitb = 0;
        piVar1->end = pBVar3 + w;
        piVar1->read = pBVar3;
        if (c == (check_func)0x0) {
          return piVar1;
        }
        uVar4 = (*c)(0,(Bytef *)0x0,0);
        piVar1->check = uVar4;
        z->adler = uVar4;
        return piVar1;
      }
      (*z->zfree)(z->opaque,piVar1->hufts);
    }
    (*z->zfree)(z->opaque,piVar1);
  }
  return (inflate_blocks_statef *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b1c78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3b1c78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b1c7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3b1c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b1c80` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x3b1c90` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 4), (const...` | Indirect (virtual/computed) function call |
| 6 | `0x3b1c98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3b1c98` | **CBRANCH** | `` | `(ram, 0x3b1d28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3b1c9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x3b1c9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3b1ca0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x3b1ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3b1cac` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x8, 4), (const...` | Indirect (virtual/computed) function call |
| 13 | `0x3b1cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 14 | `0x3b1cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3b1cb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3b1cb4` | **CBRANCH** | `` | `(ram, 0x3b1d18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3b1cb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x3b1cb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3b1cbc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x3b1cbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3b1cc8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 4), (regis...` | Indirect (virtual/computed) function call |
| 22 | `0x3b1ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 23 | `0x3b1ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3b1cd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x3b1cd0` | **CBRANCH** | `` | `(ram, 0x3b1d0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3b1cd4` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3b1cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 28 | `0x3b1cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 29 | `0x3b1cd8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3b1cd8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3b1cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x3b1cdc` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3b1ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x3b1ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3b1ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x3b1ce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3b1ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 38 | `0x3b1ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 39 | `0x3b1ce8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3b1ce8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3b1cec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x3b1cec` | **CBRANCH** | `` | `(ram, 0x3b1d28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3b1cfc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 44 | `0x3b1d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 45 | `0x3b1d00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3b1d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 47 | `0x3b1d04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3b1d0c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 49 | `0x3b1d0c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 50 | `0x3b1d0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3b1d0c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3b1d10` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x3b1d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3b1d14` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 55 | `0x3b1d18` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 56 | `0x3b1d18` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 57 | `0x3b1d18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3b1d18` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3b1d20` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x3b1d28` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x3b1d28` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 62 | `0x3b1d28` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 63 | `0x3b1d38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 64 | `0x3b1d38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 65 | `0x3b1d38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar1 | (register, 0x4000, 8) | ? | — | 38 | 358 | 320 |
| piVar2 | (register, 0x4000, 8) | ? | — | 50 | 53 | 3 |
| z | (register, 0x4000, 8) | ? | — | 339 | 360 | 21 |
| c | (register, 0x4008, 8) | ? | — | 83 | 107 | 24 |
| w | (register, 0x4010, 4) | ? | — | 30 | 63 | 33 |
| pBVar3 | (register, 0x4000, 8) | ? | — | 63 | 98 | 35 |
| uVar4 | (register, 0x4000, 8) | ? | — | 107 | 111 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| z | typedef z_streamp.conflict z_stream * | 1 |
| c | typedef check_func _func_uLong_uLong_Bytef_ptr_uInt * | 1 |
| w | typedef uInt uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| piVar1 | inflate_blocks_statef * | (register, 0x4000, 8) |
| piVar2 | inflate_huft * | (register, 0x4000, 8) |
| z | typedef z_streamp.conflict z_stream * | (register, 0x4000, 8) |
| pBVar3 | Bytef * | (register, 0x4000, 8) |
| uVar4 | typedef uLong ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 44

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b1c64 | — |
| block_1 | BlockNode | B1 | 0x3b1c9c | — |
| block_2 | BlockNode | B2 | 0x3b1cb8 | — |
| block_3 | BlockNode | B3 | 0x3b1cd4 | — |
| block_4 | BlockNode | B4 | 0x3b1cf0 | — |
| block_5 | BlockNode | B5 | 0x3b1d28 | — |
| block_6 | BlockNode | B6 | 0x3b1d0c | — |
| block_7 | BlockNode | B7 | 0x3b1d18 | — |
| block_8 | BlockNode | B8 | 0x3b1d28 | — |
| stmt_0 | StmtNode | load | 0x3b1c78 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b1c78 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3b1c7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b1c7c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b1c80 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | call | 0x3b1c90 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x3b1c98 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3b1c98 | 7 |
| expr_15 | ExprNode | None (ram, 0x3b1d28, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3b1c9c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b1c9c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3b1ca0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b1ca0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_24 | StmtNode | call | 0x3b1cac | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | store | 0x3b1cb0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b1cb0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b1cb4 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3b1cb4 | 16 |
| expr_33 | ExprNode | None (ram, 0x3b1d18, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x3b1cb8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b1cb8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3b1cbc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b1cbc | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_42 | StmtNode | call | 0x3b1cc8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | store | 0x3b1ccc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b1ccc | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b1cd0 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3b1cd0 | 25 |
| expr_51 | ExprNode | None (ram, 0x3b1d0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b1cd4 | 26 |
| expr_53 | ExprNode | (unique, 0x22800, 8) (register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_54 | StmtNode | store | 0x3b1cd8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3b1cd8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b1cd8 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b1cd8 | 30 |
| expr_61 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3b1cdc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b1cdc | 32 |
| expr_65 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x3b1ce0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b1ce0 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3b1ce4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b1ce4 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3b1ce8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x22800, 8) | — | — |
| stmt_76 | StmtNode | store | 0x3b1ce8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b1ce8 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b1ce8 | 40 |
| expr_81 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b1cec | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x3b1cec | 42 |
| expr_85 | ExprNode | None (ram, 0x3b1d28, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | call | 0x3b1cfc | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)... | — | — |
| stmt_88 | StmtNode | store | 0x3b1d00 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b1d00 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3b1d04 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b1d04 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3b1d0c | 48 |
| expr_97 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3b1d0c | 49 |
| expr_99 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b1d0c | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b1d0c | 51 |
| expr_103 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3b1d10 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b1d10 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_108 | StmtNode | call | 0x3b1d14 | 54 |
| expr_109 | ExprNode | None (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3b1d18 | 55 |
| expr_111 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3b1d18 | 56 |
| expr_113 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b1d18 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b1d18 | 58 |
| expr_117 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_118 | StmtNode | call | 0x3b1d20 | 59 |
| expr_119 | ExprNode | None (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b1d28 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b1d28 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b1d28 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | return | 0x3b1d38 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | return | 0x3b1d38 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | return | 0x3b1d38 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b1c78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3b1c78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x3b1c7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3b1c7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 4 | 0x3b1c80 | (register, 0x40b0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 5 | 0x3b1c90 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x70, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 4), (con... | inferred |
| 6 | 0x3b1c98 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3b1c98 | if ((unique, 0x31600, 1)) goto (ram, 0x3b1d28, 1) |  | (ram, 0x3b1d28, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3b1c9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x3b1c9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 10 | 0x3b1ca0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x3b1ca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 12 | 0x3b1cac | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x8, 4), (const, 0x5a0, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x8, 4), (con... | inferred |
| 13 | 0x3b1cb0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 14 | 0x3b1cb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 15 | 0x3b1cb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3b1cb4 | if ((unique, 0x31600, 1)) goto (ram, 0x3b1d18, 1) |  | (ram, 0x3b1d18, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3b1cb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x3b1cb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 19 | 0x3b1cbc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x3b1cbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 21 | 0x3b1cc8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 4), (reg... | inferred |
| 22 | 0x3b1ccc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 23 | 0x3b1ccc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 24 | 0x3b1cd0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3b1cd0 | if ((unique, 0x31600, 1)) goto (ram, 0x3b1d0c, 1) |  | (ram, 0x3b1d0c, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x3b1cd4 | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 27 | 0x3b1cd8 | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 28 | 0x3b1cd8 | *((unique, 0x74100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | exact |
| 29 | 0x3b1cd8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 30 | 0x3b1cd8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 31 | 0x3b1cdc | *((unique, 0x100000a6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 4) | exact |
| 32 | 0x3b1cdc | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3b1ce0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 34 | 0x3b1ce0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 35 | 0x3b1ce4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 36 | 0x3b1ce4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 37 | 0x3b1ce8 | *((unique, 0xef00, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x22800, 8) | exact |
| 38 | 0x3b1ce8 | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 39 | 0x3b1ce8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 40 | 0x3b1ce8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 41 | 0x3b1cec | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3b1cec | if ((unique, 0x31600, 1)) goto (ram, 0x3b1d28, 1) |  | (ram, 0x3b1d28, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x3b1cfc | (register, 0x4000, 8) = (register, 0x4008, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x... | inferred |
| 44 | 0x3b1d00 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 45 | 0x3b1d00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 46 | 0x3b1d04 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 47 | 0x3b1d04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 48 | 0x3b1d0c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 49 | 0x3b1d0c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 50 | 0x3b1d0c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 51 | 0x3b1d0c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 52 | 0x3b1d10 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x3b1d10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 54 | 0x3b1d14 | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4008, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8) | inferred |
| 55 | 0x3b1d18 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 56 | 0x3b1d18 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 57 | 0x3b1d18 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 58 | 0x3b1d18 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 59 | 0x3b1d20 | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4000, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x3b1d28 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x3b1d28 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x3b1d28 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x3b1d38 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x3b1d38 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x3b1d38 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3b1c64\n0x3b1c98"]
    BB1["Block 1\n0x3b1c9c\n0x3b1cb4"]
    BB2["Block 2\n0x3b1cb8\n0x3b1cd0"]
    BB3["Block 3\n0x3b1cd4\n0x3b1cec"]
    BB4["Block 4\n0x3b1cf0\n0x3b1d38"]
    BB5["Block 5\n0x3b1d28\n0x3b1d38"]
    BB6["Block 6\n0x3b1d0c\n0x3b1d14"]
    BB7["Block 7\n0x3b1d18\n0x3b1d24"]
    BB8["Block 8\n0x3b1d28\n0x3b1d38"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b1c64 | 0x3b1c98 | 0 | 2 |
| 1 | 0x3b1c9c | 0x3b1cb4 | 1 | 2 |
| 2 | 0x3b1cb8 | 0x3b1cd0 | 1 | 2 |
| 3 | 0x3b1cd4 | 0x3b1cec | 1 | 2 |
| 4 | 0x3b1cf0 | 0x3b1d38 | 1 | 0 |
| 5 | 0x3b1d28 | 0x3b1d38 | 1 | 0 |
| 6 | 0x3b1d0c | 0x3b1d14 | 1 | 1 |
| 7 | 0x3b1d18 | 0x3b1d24 | 2 | 1 |
| 8 | 0x3b1d28 | 0x3b1d38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3b1c64\n0x3b1c9b"]
    BB1["Block 1\n0x3b1c9c\n0x3b1cb7"]
    BB2["Block 2\n0x3b1cb8\n0x3b1cd3"]
    BB3["Block 3\n0x3b1cd4\n0x3b1cef"]
    BB4["Block 4\n0x3b1cf0\n0x3b1d0b"]
    BB5["Block 5\n0x3b1d0c\n0x3b1d17"]
    BB6["Block 6\n0x3b1d18\n0x3b1d27"]
    BB7["Block 7\n0x3b1d28\n0x3b1d3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b1c64 | 0x3b1c9b | 14 |
| 1 | 0x3b1c9c | 0x3b1cb7 | 7 |
| 2 | 0x3b1cb8 | 0x3b1cd3 | 7 |
| 3 | 0x3b1cd4 | 0x3b1cef | 7 |
| 4 | 0x3b1cf0 | 0x3b1d0b | 7 |
| 5 | 0x3b1d0c | 0x3b1d17 | 3 |
| 6 | 0x3b1d18 | 0x3b1d27 | 4 |
| 7 | 0x3b1d28 | 0x3b1d3b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 6 |
| 1 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | z | typedef z_streamp.conflict z_stream * |
| parameter | c | typedef check_func _func_uLong_uLong_... |
| parameter | w | typedef uInt uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000a6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (unique, 0x48400, 8) |
| call_arg | callee: (unique, 0x48400, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflate_blocks_new["inflate_blocks_new"]
    inflate_blocks_new_caller["inflate_blocks_new"]
    inflate_blocks_new_caller --> inflate_blocks_new
    None_callee[""]
    inflate_blocks_new --->|"indirect"| None_callee
    None_callee[""]
    inflate_blocks_new --->|"indirect"| None_callee
    None_callee[""]
    inflate_blocks_new --->|"indirect"| None_callee
    None_callee[""]
    inflate_blocks_new --->|"indirect"| None_callee
    None_callee[""]
    inflate_blocks_new --->|"indirect"| None_callee
    None_callee[""]
    inflate_blocks_new --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate_blocks_new` | `—` | `0x3303f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3b1c90` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3b1cac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3b1cc8` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3b1cfc` | Yes | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3b1d14` | Yes | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3b1d20` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9492a8` | — | — | DATA | No | Yes |
| `0x3303fc` | inflate_blocks_new | — | COMPUTED_CALL | Yes | Yes |
| `0x86aa80` | — | — | INDIRECTION | No | Yes |
| `0x897488` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | inflate_blocks_new | — | WRITE | Yes | Yes |
