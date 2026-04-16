# Function: `png_set_PLTE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a3cc4` |
| **Signature** | `void png_set_PLTE(png_structrp png_ptr, png_inforp info_ptr, png_const_colorp palette, int num_palette)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x3a3cc4` .. `0x3a3deb` |

## Function Metadata

**Comment:**

pngset.c:572
DWARF DIE: 183710
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a3cc4
 * Signature: void png_set_PLTE(png_structrp png_ptr, png_inforp info_ptr, png_const_colorp palette, int num_palette)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_free_data @ 0x3203b0 | (global)
 * CALLEE: png_calloc @ 0x327040 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: uint | uint
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_const_colorp png_color * | typedef png_const_colorp png_color
 * TYPE: int | int
 * TYPE: typedef png_colorp png_color * | typedef png_colorp png_color
 */

/* pngset.c:572
   DWARF DIE: 183710
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_PLTE(png_structrp png_ptr,png_inforp info_ptr,png_const_colorp palette,int num_palette)

{
  uint uVar1;
  uint uVar2;
  png_colorp __dest;
  int iVar3;
  
                    /* Unresolved local var: png_uint_32 max_palette_length@[???] */
  if ((png_ptr != (png_structrp)0x0) && (info_ptr != (png_inforp)0x0)) {
    if (info_ptr->color_type == '\x03') {
      iVar3 = 1 << (ulong)(info_ptr->bit_depth & 0x1f);
    }
    else {
      iVar3 = 0x100;
    }
    if ((num_palette < 0) || (iVar3 < num_palette)) {
      if (info_ptr->color_type == '\x03') {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"Invalid palette length");
      }
      png_warning(png_ptr,"Invalid palette length");
      return;
    }
    if (((palette == (png_const_colorp)0x0) && (0 < num_palette)) ||
       ((num_palette == 0 && ((png_ptr->mng_features_permitted & 1) == 0)))) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"Invalid palette");
    }
    png_free_data(png_ptr,info_ptr,0x1000,0);
    __dest = png_calloc(png_ptr,0x300);
    png_ptr->palette = __dest;
    if (0 < num_palette) {
      memcpy(__dest,palette,(ulong)(uint)num_palette * 3);
    }
    uVar1 = info_ptr->free_me;
    uVar2 = info_ptr->valid;
    info_ptr->palette = __dest;
    png_ptr->num_palette = (png_uint_16)num_palette;
    info_ptr->num_palette = (png_uint_16)num_palette;
    info_ptr->free_me = uVar1 | 0x1000;
    info_ptr->valid = uVar2 | 8;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a3cd8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100000e4, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x3a3cd8` | **CAST** | `(unique, 0x100000e4, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 2 | `0x3a3ce8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3a3ce8` | **CBRANCH** | `` | `(ram, 0x3a3d94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a3cec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3a3cec` | **CBRANCH** | `` | `(ram, 0x3a3d94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a3cf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x3a3cf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a3cf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 9 | `0x3a3cf8` | **CBRANCH** | `` | `(ram, 0x3a3da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3a3cfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x3a3cfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3a3d04` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 13 | `0x3a3d04` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x3a3d04` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 15 | `0x3a3d04` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x3a3d10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000006b, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 17 | `0x3a3d10` | **CBRANCH** | `` | `(ram, 0x3a3db0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3a3d14` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x3a3d14` | **CBRANCH** | `` | `(ram, 0x3a3d20, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3a3d1c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 21 | `0x3a3d1c` | **CBRANCH** | `` | `(ram, 0x3a3dd8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3a3d20` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x3a3d20` | **CBRANCH** | `` | `(ram, 0x3a3d2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3a3d24` | **LOAD** | `(unique, 0x100000e0, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x3a3d24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3a3d28` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000056, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x3a3d28` | **CBRANCH** | `` | `(ram, 0x3a3dd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3a3d28` | **INT_AND** | `(unique, 0x10000056, 1)` | `(unique, 0x100000e0, 4), (const, 0x1, 4)` | Bitwise AND |
| 29 | `0x3a3d3c` | **CALL** | `` | `(ram, 0x3203b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 30 | `0x3a3d48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327040, 8), (register, 0x4000, 8), (const, 0x300, 8)` | Direct function call |
| 31 | `0x3a3d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 32 | `0x3a3d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x288, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3a3d58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 34 | `0x3a3d58` | **CBRANCH** | `` | `(ram, 0x3a3d70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3a3d60` | **INT_MULT** | `(unique, 0x1000005b, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8)` | Integer multiplication |
| 36 | `0x3a3d6c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (un...` | Direct function call |
| 37 | `0x3a3d70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x3a3d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3a3d74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x3a3d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3a3d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 42 | `0x3a3d78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3a3d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 44 | `0x3a3d7c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x3a3d7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3a3d80` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1000, 4)` | Bitwise OR |
| 47 | `0x3a3d84` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 48 | `0x3a3d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 49 | `0x3a3d88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3a3d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 51 | `0x3a3d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3a3d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 53 | `0x3a3d90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3a3da4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x3a3da8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 56 | `0x3a3dac` | **INT_SLESS** | `(unique, 0x1000006a, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 57 | `0x3a3dac` | **CBRANCH** | `` | `(ram, 0x3a3d0c, 1), (unique, 0x1000006a, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3a3dac` | **MULTIEQUAL** | `(unique, 0x1000006b, 4)` | `(register, 0x4048, 4), (unique, 0x4f200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3a3dbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 60 | `0x3a3dc0` | **CBRANCH** | `` | `(ram, 0x3a3de8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3a3dd4` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000070, 8)` | Direct function call |
| 62 | `0x3a3dd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x3a3dd4` | **COPY** | `(unique, 0x10000070, 8)` | `(const, 0x81765c, 8)` | Direct copy/assignment of a value |
| 64 | `0x3a3de4` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000080, 8)` | Direct function call |
| 65 | `0x3a3de4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 66 | `0x3a3de4` | **COPY** | `(unique, 0x10000080, 8)` | `(const, 0x817673, 8)` | Direct copy/assignment of a value |
| 67 | `0x3a3de8` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000078, 8)` | Direct function call |
| 68 | `0x3a3de8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 69 | `0x3a3de8` | **COPY** | `(unique, 0x10000078, 8)` | `(const, 0x81765c, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 145 | 155 | 10 |
| png_ptr | (register, 0x4000, 8) | ? | — | 32 | 642 | 610 |
| info_ptr | (register, 0x4008, 8) | ? | — | 34 | 645 | 611 |
| palette | (register, 0x4010, 8) | ? | — | 75 | 143 | 68 |
| num_palette | (register, 0x4018, 4) | ? | — | 73 | 646 | 573 |
| iVar3 | (unique, 0x4f200, 4) | ? | — | 57 | 630 | 573 |
| iVar3 | (unique, 0x1000006b, 4) | ? | — | 73 | 630 | 557 |
| iVar3 | (register, 0x4048, 4) | ? | — | 548 | 630 | 82 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 148 | 157 | 9 |
| __dest | (register, 0x4000, 8) | ? | — | 113 | 151 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| palette | typedef png_const_colorp png_color * | 1 |
| num_palette | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x1000006b, 4) | 0x3a3dac | INT_SLESS@0x3a3d10 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 42

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a3cc4 | — |
| block_1 | BlockNode | B1 | 0x3a3cec | — |
| block_2 | BlockNode | B2 | 0x3a3cf0 | — |
| block_3 | BlockNode | B3 | 0x3a3da8 | — |
| block_4 | BlockNode | B4 | 0x3a3cfc | — |
| block_5 | BlockNode | B5 | 0x3a3dac | — |
| block_6 | BlockNode | B6 | 0x3a3d0c | — |
| block_7 | BlockNode | B7 | 0x3a3db0 | — |
| block_8 | BlockNode | B8 | 0x3a3dc4 | — |
| block_9 | BlockNode | B9 | 0x3a3de8 | — |
| block_10 | BlockNode | B10 | 0x3a3d14 | — |
| block_11 | BlockNode | B11 | 0x3a3d18 | — |
| block_12 | BlockNode | B12 | 0x3a3d20 | — |
| block_13 | BlockNode | B13 | 0x3a3d24 | — |
| block_14 | BlockNode | B14 | 0x3a3dd8 | — |
| block_15 | BlockNode | B15 | 0x3a3d2c | — |
| block_16 | BlockNode | B16 | 0x3a3d5c | — |
| block_17 | BlockNode | B17 | 0x3a3d70 | — |
| block_18 | BlockNode | B18 | 0x3a3d94 | — |
| stmt_0 | StmtNode | assignment | 0x3a3cd8 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000e4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a3cd8 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e4, 4) (register, 0x4018, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a3ce8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a3ce8 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a3d94, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a3cec | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3a3cec | 5 |
| expr_11 | ExprNode | None (ram, 0x3a3d94, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3a3cf0 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a3cf0 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a3cf4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x3a3cf8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3a3da8, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3a3cfc | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a3cfc | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a3d04 | 12 |
| expr_25 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a3d04 | 13 |
| expr_27 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a3d04 | 14 |
| expr_29 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a3d04 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a3d10 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000006b, 4), (register, 0x4018, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3a3d10 | 17 |
| expr_35 | ExprNode | None (ram, 0x3a3db0, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a3d14 | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3a3d14 | 19 |
| expr_39 | ExprNode | None (ram, 0x3a3d20, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a3d1c | 20 |
| expr_41 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x4018, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3a3d1c | 21 |
| expr_43 | ExprNode | None (ram, 0x3a3dd8, 1), (unique, 0x2800, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a3d20 | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3a3d20 | 23 |
| expr_47 | ExprNode | None (ram, 0x3a3d2c, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | load | 0x3a3d24 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e0, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a3d24 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x410, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a3d28 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000056, 1), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3a3d28 | 27 |
| expr_55 | ExprNode | None (ram, 0x3a3dd8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a3d28 | 28 |
| expr_57 | ExprNode | (unique, 0x10000056, 1) (unique, 0x100000e0, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | call | 0x3a3d3c | 29 |
| expr_59 | ExprNode | None (ram, 0x3203b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_60 | StmtNode | call | 0x3a3d48 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x327040, 8), (register, 0x4000, 8), (const, 0x30... | — | — |
| stmt_62 | StmtNode | store | 0x3a3d54 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a3d54 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x288, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a3d58 | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4018, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3a3d58 | 34 |
| expr_69 | ExprNode | None (ram, 0x3a3d70, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a3d60 | 35 |
| expr_71 | ExprNode | (unique, 0x1000005b, 8) (register, 0x40a8, 8), (const, 0x3, 8) | — | — |
| stmt_72 | StmtNode | call | 0x3a3d6c | 36 |
| expr_73 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (uniqu... | — | — |
| stmt_74 | StmtNode | load | 0x3a3d70 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a3d70 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3a3d74 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a3d74 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3a3d78 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a3d78 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3a3d7c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a3d7c | 44 |
| expr_89 | ExprNode | (unique, 0x74a00, 2) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a3d7c | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x290, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a3d80 | 46 |
| expr_93 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a3d84 | 47 |
| expr_95 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_96 | StmtNode | store | 0x3a3d88 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a3d88 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3a3d8c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a3d8c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3a3d90 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a3d90 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | return | 0x3a3da4 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a3da8 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 4) (const, 0x100, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a3dac | 56 |
| expr_113 | ExprNode | (unique, 0x1000006a, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x3a3dac | 57 |
| expr_115 | ExprNode | None (ram, 0x3a3d0c, 1), (unique, 0x1000006a, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a3dac | 58 |
| expr_117 | ExprNode | (unique, 0x1000006b, 4) (register, 0x4048, 4), (unique, 0x4f200, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a3dbc | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x3a3dc0 | 60 |
| expr_121 | ExprNode | None (ram, 0x3a3de8, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | call | 0x3a3dd4 | 61 |
| expr_123 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000070, 8) | — | — |
| stmt_124 | StmtNode | return | 0x3a3dd4 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a3dd4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000070, 8) (const, 0x81765c, 8) | — | — |
| stmt_128 | StmtNode | call | 0x3a3de4 | 64 |
| expr_129 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000080, 8) | — | — |
| stmt_130 | StmtNode | return | 0x3a3de4 | 65 |
| expr_131 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a3de4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000080, 8) (const, 0x817673, 8) | — | — |
| stmt_134 | StmtNode | call | 0x3a3de8 | 67 |
| expr_135 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000078, 8) | — | — |
| stmt_136 | StmtNode | return | 0x3a3de8 | 68 |
| expr_137 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a3de8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000078, 8) (const, 0x81765c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a3cd8 | (register, 0x40a8, 8) = int_zext((unique, 0x100000e4, 4)) | (register, 0x40a8, 8) | (unique, 0x100000e4, 4) | inferred |
| 1 | 0x3a3cd8 | (unique, 0x100000e4, 4) = cast((register, 0x4018, 4)) | (unique, 0x100000e4, 4) | (register, 0x4018, 4) | inferred |
| 2 | 0x3a3ce8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a3ce8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3d94, 1) |  | (ram, 0x3a3d94, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a3cec | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3a3cec | if ((unique, 0x31600, 1)) goto (ram, 0x3a3d94, 1) |  | (ram, 0x3a3d94, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3a3cf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x3a3cf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 8 | 0x3a3cf4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 9 | 0x3a3cf8 | if ((register, 0x108, 1)) goto (ram, 0x3a3da8, 1) |  | (ram, 0x3a3da8, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3a3cfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x3a3cfc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 12 | 0x3a3d04 | (unique, 0x4ee00, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 13 | 0x3a3d04 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 14 | 0x3a3d04 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 15 | 0x3a3d04 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x3a3d10 | (unique, 0x2400, 1) = int_sless((unique, 0x1000006b, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (unique, 0x1000006b, 4), (register, 0x4018, 4) | inferred |
| 17 | 0x3a3d10 | if ((unique, 0x2400, 1)) goto (ram, 0x3a3db0, 1) |  | (ram, 0x3a3db0, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x3a3d14 | (unique, 0x31400, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3a3d14 | if ((unique, 0x31400, 1)) goto (ram, 0x3a3d20, 1) |  | (ram, 0x3a3d20, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x3a3d1c | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (register, 0x4018, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x4018, 4) | inferred |
| 21 | 0x3a3d1c | if ((unique, 0x2800, 1)) goto (ram, 0x3a3dd8, 1) |  | (ram, 0x3a3dd8, 1), (unique, 0x2800, 1) | inferred |
| 22 | 0x3a3d20 | (unique, 0x31300, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3a3d20 | if ((unique, 0x31300, 1)) goto (ram, 0x3a3d2c, 1) |  | (ram, 0x3a3d2c, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x3a3d24 | (unique, 0x100000e0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000e0, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x3a3d24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x410, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x410, 8) | inferred |
| 26 | 0x3a3d28 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000056, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000056, 1), (const, 0x0, 4) | inferred |
| 27 | 0x3a3d28 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a3dd8, 1) |  | (ram, 0x3a3dd8, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x3a3d28 | (unique, 0x10000056, 1) = int_and((unique, 0x100000e0, 4), (const, 0x1, 4)) | (unique, 0x10000056, 1) | (unique, 0x100000e0, 4), (const, 0x1, 4) | inferred |
| 29 | 0x3a3d3c | (ram, 0x3203b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1000, 4), (const, 0x0, 4)) |  | (ram, 0x3203b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 30 | 0x3a3d48 | (register, 0x4000, 8) = (ram, 0x327040, 8)((register, 0x4000, 8), (const, 0x300, 8)) | (register, 0x4000, 8) | (ram, 0x327040, 8), (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 31 | 0x3a3d54 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 32 | 0x3a3d54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x288, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x288, 8) | inferred |
| 33 | 0x3a3d58 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4018, 4) | inferred |
| 34 | 0x3a3d58 | if ((unique, 0x2400, 1)) goto (ram, 0x3a3d70, 1) |  | (ram, 0x3a3d70, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x3a3d60 | (unique, 0x1000005b, 8) = int_mult((register, 0x40a8, 8), (const, 0x3, 8)) | (unique, 0x1000005b, 8) | (register, 0x40a8, 8), (const, 0x3, 8) | inferred |
| 36 | 0x3a3d6c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4010, 8), (unique, 0x1000005b, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 37 | 0x3a3d70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x3a3d70 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 39 | 0x3a3d74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x3a3d74 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 41 | 0x3a3d78 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 42 | 0x3a3d78 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 43 | 0x3a3d7c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 44 | 0x3a3d7c | (unique, 0x74a00, 2) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 45 | 0x3a3d7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x290, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x290, 8) | inferred |
| 46 | 0x3a3d80 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1000, 4) | inferred |
| 47 | 0x3a3d84 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 48 | 0x3a3d88 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 49 | 0x3a3d88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 50 | 0x3a3d8c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 51 | 0x3a3d8c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 52 | 0x3a3d90 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 53 | 0x3a3d90 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 54 | 0x3a3da4 | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x3a3da8 | (register, 0x4048, 4) = copy((const, 0x100, 4)) | (register, 0x4048, 4) | (const, 0x100, 4) | inferred |
| 56 | 0x3a3dac | (unique, 0x1000006a, 1) = int_sless((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x1000006a, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 57 | 0x3a3dac | if ((unique, 0x1000006a, 1)) goto (ram, 0x3a3d0c, 1) |  | (ram, 0x3a3d0c, 1), (unique, 0x1000006a, 1) | inferred |
| 58 | 0x3a3dac | (unique, 0x1000006b, 4) = phi((register, 0x4048, 4), (unique, 0x4f200, 4)) | (unique, 0x1000006b, 4) | (register, 0x4048, 4), (unique, 0x4f200, 4) | inferred |
| 59 | 0x3a3dbc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 60 | 0x3a3dc0 | if ((register, 0x108, 1)) goto (ram, 0x3a3de8, 1) |  | (ram, 0x3a3de8, 1), (register, 0x108, 1) | inferred |
| 61 | 0x3a3dd4 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000070, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000070, 8) | inferred |
| 62 | 0x3a3dd4 | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x3a3dd4 | (unique, 0x10000070, 8) = copy((const, 0x81765c, 8)) | (unique, 0x10000070, 8) | (const, 0x81765c, 8) | inferred |
| 64 | 0x3a3de4 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000080, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000080, 8) | inferred |
| 65 | 0x3a3de4 | return  |  | (const, 0x1, 4) | inferred |
| 66 | 0x3a3de4 | (unique, 0x10000080, 8) = copy((const, 0x817673, 8)) | (unique, 0x10000080, 8) | (const, 0x817673, 8) | inferred |
| 67 | 0x3a3de8 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000078, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000078, 8) | inferred |
| 68 | 0x3a3de8 | return  |  | (const, 0x1, 4) | inferred |
| 69 | 0x3a3de8 | (unique, 0x10000078, 8) = copy((const, 0x81765c, 8)) | (unique, 0x10000078, 8) | (const, 0x81765c, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3cc4\n0x3a3ce8"]
    BB1["Block 1\n0x3a3cec\n0x3a3cec"]
    BB2["Block 2\n0x3a3cf0\n0x3a3cf8"]
    BB3["Block 3\n0x3a3da8\n0x3a3dac"]
    BB4["Block 4\n0x3a3cfc\n0x3a3d08"]
    BB5["Block 5\n0x3a3dac\n0x3a3dac"]
    BB6["Block 6\n0x3a3d0c\n0x3a3d10"]
    BB7["Block 7\n0x3a3db0\n0x3a3dc0"]
    BB8["Block 8\n0x3a3dc4\n0x3a3dd4"]
    BB9["Block 9\n0x3a3de8\n0x3a3de8"]
    BB10["Block 10\n0x3a3d14\n0x3a3d14"]
    BB11["Block 11\n0x3a3d18\n0x3a3d1c"]
    BB12["Block 12\n0x3a3d20\n0x3a3d20"]
    BB13["Block 13\n0x3a3d24\n0x3a3d28"]
    BB14["Block 14\n0x3a3dd8\n0x3a3de4"]
    BB15["Block 15\n0x3a3d2c\n0x3a3d58"]
    BB16["Block 16\n0x3a3d5c\n0x3a3d6c"]
    BB17["Block 17\n0x3a3d70\n0x3a3d90"]
    BB18["Block 18\n0x3a3d94\n0x3a3da4"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a3cc4 | 0x3a3ce8 | 0 | 2 |
| 1 | 0x3a3cec | 0x3a3cec | 1 | 2 |
| 2 | 0x3a3cf0 | 0x3a3cf8 | 1 | 2 |
| 3 | 0x3a3da8 | 0x3a3dac | 1 | 1 |
| 4 | 0x3a3cfc | 0x3a3d08 | 1 | 1 |
| 5 | 0x3a3dac | 0x3a3dac | 2 | 2 |
| 6 | 0x3a3d0c | 0x3a3d10 | 1 | 2 |
| 7 | 0x3a3db0 | 0x3a3dc0 | 2 | 2 |
| 8 | 0x3a3dc4 | 0x3a3dd4 | 1 | 0 |
| 9 | 0x3a3de8 | 0x3a3de8 | 1 | 0 |
| 10 | 0x3a3d14 | 0x3a3d14 | 1 | 2 |
| 11 | 0x3a3d18 | 0x3a3d1c | 1 | 2 |
| 12 | 0x3a3d20 | 0x3a3d20 | 2 | 2 |
| 13 | 0x3a3d24 | 0x3a3d28 | 1 | 2 |
| 14 | 0x3a3dd8 | 0x3a3de4 | 2 | 0 |
| 15 | 0x3a3d2c | 0x3a3d58 | 2 | 2 |
| 16 | 0x3a3d5c | 0x3a3d6c | 1 | 1 |
| 17 | 0x3a3d70 | 0x3a3d90 | 2 | 1 |
| 18 | 0x3a3d94 | 0x3a3da4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3cc4\n0x3a3ceb"]
    BB1["Block 1\n0x3a3cec\n0x3a3cef"]
    BB2["Block 2\n0x3a3cf0\n0x3a3cfb"]
    BB3["Block 3\n0x3a3cfc\n0x3a3d0b"]
    BB4["Block 4\n0x3a3d0c\n0x3a3d13"]
    BB5["Block 5\n0x3a3d14\n0x3a3d17"]
    BB6["Block 6\n0x3a3d18\n0x3a3d1f"]
    BB7["Block 7\n0x3a3d20\n0x3a3d23"]
    BB8["Block 8\n0x3a3d24\n0x3a3d2b"]
    BB9["Block 9\n0x3a3d2c\n0x3a3d5b"]
    BB10["Block 10\n0x3a3d5c\n0x3a3d6f"]
    BB11["Block 11\n0x3a3d70\n0x3a3d93"]
    BB12["Block 12\n0x3a3d94\n0x3a3da7"]
    BB13["Block 13\n0x3a3da8\n0x3a3daf"]
    BB14["Block 14\n0x3a3db0\n0x3a3dc3"]
    BB15["Block 15\n0x3a3dc4\n0x3a3dd7"]
    BB16["Block 16\n0x3a3dd8\n0x3a3de7"]
    BB17["Block 17\n0x3a3de8\n0x3a3deb"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB4
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a3cc4 | 0x3a3ceb | 10 |
| 1 | 0x3a3cec | 0x3a3cef | 1 |
| 2 | 0x3a3cf0 | 0x3a3cfb | 3 |
| 3 | 0x3a3cfc | 0x3a3d0b | 4 |
| 4 | 0x3a3d0c | 0x3a3d13 | 2 |
| 5 | 0x3a3d14 | 0x3a3d17 | 1 |
| 6 | 0x3a3d18 | 0x3a3d1f | 2 |
| 7 | 0x3a3d20 | 0x3a3d23 | 1 |
| 8 | 0x3a3d24 | 0x3a3d2b | 2 |
| 9 | 0x3a3d2c | 0x3a3d5b | 12 |
| 10 | 0x3a3d5c | 0x3a3d6f | 5 |
| 11 | 0x3a3d70 | 0x3a3d93 | 9 |
| 12 | 0x3a3d94 | 0x3a3da7 | 5 |
| 13 | 0x3a3da8 | 0x3a3daf | 2 |
| 14 | 0x3a3db0 | 0x3a3dc3 | 5 |
| 15 | 0x3a3dc4 | 0x3a3dd7 | 5 |
| 16 | 0x3a3dd8 | 0x3a3de7 | 4 |
| 17 | 0x3a3de8 | 0x3a3deb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 10 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | palette | typedef png_const_colorp png_color * |
| parameter | num_palette | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3203b0, 8) |
| call_arg | callee: (ram, 0x327040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_PLTE["png_set_PLTE"]
    png_set_PLTE_caller["png_set_PLTE"]
    png_set_PLTE_caller --> png_set_PLTE
    png_free_data_callee["png_free_data"]
    png_set_PLTE -->|"call"| png_free_data_callee
    png_calloc_callee["png_calloc"]
    png_set_PLTE -->|"call"| png_calloc_callee
    memcpy_callee["memcpy"]
    png_set_PLTE -->|"call"| memcpy_callee
    png_warning_callee["png_warning"]
    png_set_PLTE -->|"call"| png_warning_callee
    png_error_callee["png_error"]
    png_set_PLTE -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_set_PLTE -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_PLTE` | `—` | `0x330e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_free_data` | `—` | `0x3203b0` | `0x3a3d3c` | No | Yes | png_free_data |
| `png_calloc` | `—` | `0x327040` | `0x3a3d48` | No | Yes | png_calloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a3d6c` | No | Yes | memcpy |
| `png_warning` | `—` | `0x323ee0` | `0x3a3dd4` | No | Yes | png_warning |
| `png_error` | `—` | `0x32b3a0` | `0x3a3de4` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3a3de8` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9497c8` | — | — | DATA | No | Yes |
| `0x330e3c` | png_set_PLTE | — | COMPUTED_CALL | Yes | Yes |
| `0x86a510` | — | — | INDIRECTION | No | Yes |
| `0x895df0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | png_set_PLTE | — | WRITE | Yes | Yes |
