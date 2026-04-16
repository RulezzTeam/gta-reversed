# Function: `png_push_fill_buffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x393874` |
| **Signature** | `void png_push_fill_buffer(png_structp png_ptr, png_bytep buffer, png_size_t length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x393874` .. `0x393933` |

## Function Metadata

**Comment:**

pngpread.c:421
DWARF DIE: 174884
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x393874
 * Signature: void png_push_fill_buffer(png_structp png_ptr, png_bytep buffer, png_size_t length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: ulong | ulong
 * TYPE: typedef png_structp png_struct * | typedef png_structp png_struct
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

/* pngpread.c:421
   DWARF DIE: 174884
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_push_fill_buffer(png_structp png_ptr,png_bytep buffer,png_size_t length)

{
  size_t __n;
  ulong uVar1;
  
                    /* Unresolved local var: png_bytep ptr@[???] */
  if (png_ptr != (png_structp)0x0) {
    uVar1 = png_ptr->save_buffer_size;
    if (uVar1 != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: png_size_t save_size@[???] */
      __n = length;
      if (uVar1 <= length) {
        __n = uVar1;
      }
      memcpy(buffer,png_ptr->save_buffer_ptr,__n);
      length = length - __n;
      buffer = buffer + __n;
      png_ptr->buffer_size = png_ptr->buffer_size - __n;
      png_ptr->save_buffer_size = png_ptr->save_buffer_size - __n;
      png_ptr->save_buffer_ptr = png_ptr->save_buffer_ptr + __n;
    }
    if ((length != 0) && (uVar1 = png_ptr->current_buffer_size, uVar1 != 0)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: png_size_t save_size@[???] */
      if (uVar1 <= length) {
        length = uVar1;
      }
      memcpy(buffer,png_ptr->current_buffer_ptr,length);
      png_ptr->current_buffer_size = png_ptr->current_buffer_size - length;
      png_ptr->buffer_size = png_ptr->buffer_size - length;
      png_ptr->current_buffer_ptr = png_ptr->current_buffer_ptr + length;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x393890` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x393890` | **CBRANCH** | `` | `(ram, 0x393924, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x393894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x393894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x393898` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x393898` | **CBRANCH** | `` | `(ram, 0x3938e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x39389c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x39389c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x360, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3938a4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Unsigned integer less-than-or-equal (<=) |
| 9 | `0x3938a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3938a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000e0, 8), (unique, 0x100000e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3938a4` | **COPY** | `(unique, 0x100000e0, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 12 | `0x3938a4` | **COPY** | `(unique, 0x100000e8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 13 | `0x3938b0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 14 | `0x3938b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x3938b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3938b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x3938b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3938bc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x3938bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x360, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3938c0` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x4010, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 21 | `0x3938c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3938c8` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 23 | `0x3938cc` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 24 | `0x3938d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3938d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 26 | `0x3938d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3938d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 28 | `0x3938d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3938dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 30 | `0x3938dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x360, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3938e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x3938e0` | **CBRANCH** | `` | `(ram, 0x393924, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3938e0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3938e0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4010, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3938e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x3938e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3a0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3938e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x3938e8` | **CBRANCH** | `` | `(ram, 0x393924, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3938ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x3938ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x370, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3938f0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Unsigned integer less-than-or-equal (<=) |
| 42 | `0x3938f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3938f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000d0, 8), (unique, 0x100000d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3938f4` | **COPY** | `(unique, 0x100000d0, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 45 | `0x3938f4` | **COPY** | `(unique, 0x100000d8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 46 | `0x393900` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 47 | `0x393904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x393908` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 49 | `0x393908` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 50 | `0x393908` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x3a0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x393910` | **INT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 52 | `0x393910` | **INT_SUB** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 53 | `0x393914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 54 | `0x393914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8)` | Store value to memory address |
| 55 | `0x393914` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x3a0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x393918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x393918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x370, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x39391c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x393920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 60 | `0x393920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x370, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x393930` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __n | (unique, 0x3b500, 8) | ? | — | 54 | 192 | 138 |
| __n | (unique, 0x100000e0, 8) | ? | — | 192 | 345 | 153 |
| __n | (unique, 0x100000e8, 8) | ? | — | 192 | 346 | 154 |
| uVar1 | (register, 0x4040, 8) | ? | — | 31 | 346 | 315 |
| uVar1 | (register, 0x4040, 8) | ? | — | 87 | 344 | 257 |
| png_ptr | (register, 0x4000, 8) | ? | — | 28 | 342 | 314 |
| buffer | (unique, 0x24100, 8) | ? | — | 65 | 252 | 187 |
| buffer | (register, 0x4008, 8) | ? | — | 54 | 252 | 198 |
| buffer | (register, 0x40a0, 8) | ? | — | 109 | 252 | 143 |
| length | (unique, 0x3b500, 8) | ? | — | 109 | 190 | 81 |
| length | (unique, 0x100000d0, 8) | ? | — | 190 | 343 | 153 |
| length | (unique, 0x100000d8, 8) | ? | — | 190 | 344 | 154 |
| length | (register, 0x4010, 8) | ? | — | 46 | 345 | 299 |
| length | (register, 0x40a8, 8) | ? | — | 84 | 343 | 259 |
| length | (register, 0x40a8, 8) | ? | — | 61 | 255 | 194 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structp png_struct * | 1 |
| buffer | typedef png_bytep png_byte * | 3 |
| length | typedef png_size_t size_t | 6 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __n | (unique, 0x3b500, 8) | 0x3938a4 | CALL@0x3938b0, INT_SUB@0x3938c0, PTRADD@0x3938c4, INT_SUB@0x3938c8, INT_SUB@0x3938cc, P... |
| buffer | (register, 0x40a0, 8) | 0x3938e0 | CALL@0x393900 |
| length | (unique, 0x3b500, 8) | 0x3938f4 | CALL@0x393900, INT_SUB@0x393910, INT_SUB@0x393910, PTRADD@0x39391c |
| length | (register, 0x40a8, 8) | 0x3938e0 | INT_NOTEQUAL@0x3938e0, INT_LESSEQUAL@0x3938f0, COPY@0x3938f4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 61

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x393874 | — |
| block_1 | BlockNode | B1 | 0x393894 | — |
| block_2 | BlockNode | B2 | 0x39389c | — |
| block_3 | BlockNode | B3 | 0x3938a4 | — |
| block_4 | BlockNode | B4 | 0x3938a4 | — |
| block_5 | BlockNode | B5 | 0x3938e0 | — |
| block_6 | BlockNode | B6 | 0x3938e4 | — |
| block_7 | BlockNode | B7 | 0x3938ec | — |
| block_8 | BlockNode | B8 | 0x3938f4 | — |
| block_9 | BlockNode | B9 | 0x3938f4 | — |
| block_10 | BlockNode | B10 | 0x393924 | — |
| stmt_0 | StmtNode | assignment | 0x393890 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x393890 | 1 |
| expr_3 | ExprNode | None (ram, 0x393924, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x393894 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x393894 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x393898 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x393898 | 5 |
| expr_11 | ExprNode | None (ram, 0x3938e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x39389c | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x39389c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x360, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3938a4 | 8 |
| expr_17 | ExprNode | (unique, 0x3600, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3938a4 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3938a4 | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000e0, 8), (unique, 0x100000e8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3938a4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4010, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3938a4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | call | 0x3938b0 | 13 |
| expr_27 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4008, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_28 | StmtNode | load | 0x3938b4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3938b4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3938b8 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3938b8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3938bc | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3938bc | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x360, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3938c0 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (register, 0x4010, 8), (unique, 0x3b500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3938c4 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (unique, 0x3b500, 8), (const, 0x1... | — | — |
| stmt_44 | StmtNode | assignment | 0x3938c8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3938cc | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x3b500, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3938d0 | 24 |
| expr_49 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (unique, 0x3b500, 8), (const, 0x1... | — | — |
| stmt_50 | StmtNode | store | 0x3938d4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3938d4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3938d8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3938d8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_58 | StmtNode | store | 0x3938dc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3938dc | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x360, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3938e0 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3938e0 | 32 |
| expr_65 | ExprNode | None (ram, 0x393924, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3938e0 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3938e0 | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (register, 0x4010, 8), (register, 0x40a8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3938e4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3938e4 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3a0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3938e8 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x3938e8 | 38 |
| expr_77 | ExprNode | None (ram, 0x393924, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x3938ec | 39 |
| expr_79 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3938ec | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x370, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3938f0 | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x3938f4 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3938f4 | 43 |
| expr_87 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000d0, 8), (unique, 0x100000d8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3938f4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000d0, 8) (register, 0x40a8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3938f4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | call | 0x393900 | 46 |
| expr_93 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_94 | StmtNode | assignment | 0x393904 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_96 | StmtNode | load | 0x393908 | 48 |
| expr_97 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_98 | StmtNode | load | 0x393908 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x393908 | 50 |
| expr_101 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x3a0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x393910 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (unique, 0x3b500, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x393910 | 52 |
| expr_105 | ExprNode | (register, 0x5008, 8) (register, 0x5008, 8), (unique, 0x3b500, 8) | — | — |
| stmt_106 | StmtNode | store | 0x393914 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001a, 8), (register, 0x5008, 8) | — | — |
| stmt_108 | StmtNode | store | 0x393914 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x393914 | 55 |
| expr_111 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x3a0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x393918 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x393918 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x370, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x39391c | 58 |
| expr_117 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x1... | — | — |
| stmt_118 | StmtNode | store | 0x393920 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x393920 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x370, 8) | — | — |
| stmt_122 | StmtNode | return | 0x393930 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x393890 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x393890 | if ((unique, 0x31600, 1)) goto (ram, 0x393924, 1) |  | (ram, 0x393924, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x393894 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x393894 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 4 | 0x393898 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x393898 | if ((unique, 0x31600, 1)) goto (ram, 0x3938e0, 1) |  | (ram, 0x3938e0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x39389c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x39389c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x360, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x360, 8) | inferred |
| 8 | 0x3938a4 | (unique, 0x3600, 1) = int_lessequal((register, 0x4040, 8), (register, 0x4010, 8)) | (unique, 0x3600, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 9 | 0x3938a4 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 10 | 0x3938a4 | (unique, 0x3b500, 8) = phi((unique, 0x100000e0, 8), (unique, 0x100000e8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000e0, 8), (unique, 0x100000e8, 8) | inferred |
| 11 | 0x3938a4 | (unique, 0x100000e0, 8) = copy((register, 0x4010, 8)) | (unique, 0x100000e0, 8) | (register, 0x4010, 8) | inferred |
| 12 | 0x3938a4 | (unique, 0x100000e8, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000e8, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x3938b0 | (ram, 0x31bd80, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x3b500, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 14 | 0x3938b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x3938b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 16 | 0x3938b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x3938b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 18 | 0x3938bc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x3938bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x360, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x360, 8) | inferred |
| 20 | 0x3938c0 | (register, 0x40a8, 8) = (register, 0x4010, 8) - (unique, 0x3b500, 8) | (register, 0x40a8, 8) | (register, 0x4010, 8), (unique, 0x3b500, 8) | exact |
| 21 | 0x3938c4 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 22 | 0x3938c8 | (register, 0x4040, 8) = (register, 0x4040, 8) - (unique, 0x3b500, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | exact |
| 23 | 0x3938cc | (register, 0x4048, 8) = (register, 0x4048, 8) - (unique, 0x3b500, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8) | exact |
| 24 | 0x3938d0 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 25 | 0x3938d4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 26 | 0x3938d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 27 | 0x3938d8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 28 | 0x3938d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 29 | 0x3938dc | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 30 | 0x3938dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x360, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x360, 8) | inferred |
| 31 | 0x3938e0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3938e0 | if ((unique, 0x31600, 1)) goto (ram, 0x393924, 1) |  | (ram, 0x393924, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x3938e0 | (register, 0x40a0, 8) = phi((register, 0x4008, 8), (unique, 0x24100, 8)) | (register, 0x40a0, 8) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 34 | 0x3938e0 | (register, 0x40a8, 8) = phi((register, 0x4010, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4010, 8), (register, 0x40a8, 8) | inferred |
| 35 | 0x3938e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x3938e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3a0, 8) | inferred |
| 37 | 0x3938e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3938e8 | if ((unique, 0x31600, 1)) goto (ram, 0x393924, 1) |  | (ram, 0x393924, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x3938ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x3938ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x370, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x370, 8) | inferred |
| 41 | 0x3938f0 | (register, 0x105, 1) = int_lessequal((register, 0x4040, 8), (register, 0x40a8, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 42 | 0x3938f4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 43 | 0x3938f4 | (unique, 0x3b500, 8) = phi((unique, 0x100000d0, 8), (unique, 0x100000d8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000d0, 8), (unique, 0x100000d8, 8) | inferred |
| 44 | 0x3938f4 | (unique, 0x100000d0, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100000d0, 8) | (register, 0x40a8, 8) | inferred |
| 45 | 0x3938f4 | (unique, 0x100000d8, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000d8, 8) | (register, 0x4040, 8) | inferred |
| 46 | 0x393900 | (ram, 0x31bd80, 8)((register, 0x40a0, 8), (register, 0x4008, 8), (unique, 0x3b500, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (... | inferred |
| 47 | 0x393904 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 48 | 0x393908 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 49 | 0x393908 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 50 | 0x393908 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x3a0, 8) | inferred |
| 51 | 0x393910 | (register, 0x5000, 8) = (register, 0x5000, 8) - (unique, 0x3b500, 8) | (register, 0x5000, 8) | (register, 0x5000, 8), (unique, 0x3b500, 8) | exact |
| 52 | 0x393910 | (register, 0x5008, 8) = (register, 0x5008, 8) - (unique, 0x3b500, 8) | (register, 0x5008, 8) | (register, 0x5008, 8), (unique, 0x3b500, 8) | exact |
| 53 | 0x393914 | *((unique, 0x1000001a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001a, 8), (register, 0x5008, 8) | exact |
| 54 | 0x393914 | *((unique, 0x23700, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8) | exact |
| 55 | 0x393914 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x3a0, 8) | inferred |
| 56 | 0x393918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x393918 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x370, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x370, 8) | inferred |
| 58 | 0x39391c | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 59 | 0x393920 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 60 | 0x393920 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x370, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x370, 8) | inferred |
| 61 | 0x393930 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x393874\n0x393890"]
    BB1["Block 1\n0x393894\n0x393898"]
    BB2["Block 2\n0x39389c\n0x3938a4"]
    BB3["Block 3\n0x3938a4\n0x3938a4"]
    BB4["Block 4\n0x3938a4\n0x3938dc"]
    BB5["Block 5\n0x3938e0\n0x3938e0"]
    BB6["Block 6\n0x3938e4\n0x3938e8"]
    BB7["Block 7\n0x3938ec\n0x3938f4"]
    BB8["Block 8\n0x3938f4\n0x3938f4"]
    BB9["Block 9\n0x3938f4\n0x393920"]
    BB10["Block 10\n0x393924\n0x393930"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x393874 | 0x393890 | 0 | 2 |
| 1 | 0x393894 | 0x393898 | 1 | 2 |
| 2 | 0x39389c | 0x3938a4 | 1 | 2 |
| 3 | 0x3938a4 | 0x3938a4 | 1 | 1 |
| 4 | 0x3938a4 | 0x3938dc | 2 | 1 |
| 5 | 0x3938e0 | 0x3938e0 | 2 | 2 |
| 6 | 0x3938e4 | 0x3938e8 | 1 | 2 |
| 7 | 0x3938ec | 0x3938f4 | 1 | 2 |
| 8 | 0x3938f4 | 0x3938f4 | 1 | 1 |
| 9 | 0x3938f4 | 0x393920 | 2 | 1 |
| 10 | 0x393924 | 0x393930 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x393874\n0x393893"]
    BB1["Block 1\n0x393894\n0x39389b"]
    BB2["Block 2\n0x39389c\n0x3938df"]
    BB3["Block 3\n0x3938e0\n0x3938e3"]
    BB4["Block 4\n0x3938e4\n0x3938eb"]
    BB5["Block 5\n0x3938ec\n0x393923"]
    BB6["Block 6\n0x393924\n0x393933"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x393874 | 0x393893 | 8 |
| 1 | 0x393894 | 0x39389b | 2 |
| 2 | 0x39389c | 0x3938df | 17 |
| 3 | 0x3938e0 | 0x3938e3 | 1 |
| 4 | 0x3938e4 | 0x3938eb | 2 |
| 5 | 0x3938ec | 0x393923 | 14 |
| 6 | 0x393924 | 0x393933 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 5 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structp png_struct * |
| parameter | buffer | typedef png_bytep png_byte * |
| parameter | length | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x1000001a, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_push_fill_buffer["png_push_fill_buffer"]
    memcpy_callee["memcpy"]
    png_push_fill_buffer -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    png_push_fill_buffer -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3938b0` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x393900` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ba00` | — | — | DATA | No | Yes |
| `0x86a0e0` | — | — | INDIRECTION | No | Yes |
| `0x894bc8` | — | — | DATA | No | Yes |
| `0x3943a8` | png_set_progressive_read_fn | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_push_fill_buffer | — | WRITE | Yes | Yes |
