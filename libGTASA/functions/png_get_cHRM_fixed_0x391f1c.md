# Function: `png_get_cHRM_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391f1c` |
| **Signature** | `png_uint_32 png_get_cHRM_fixed(png_const_structrp png_ptr, png_const_inforp info_ptr, png_fixed_point * white_x, png_fixed_point * white_y, png_fixed_point * red_x, png_fixed_point * red_y, png_fixed_point * green_x, png_fixed_point * green_y, png_fixed_point * blue_x, png_fixed_point * blue_y)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x391f1c` .. `0x391fab` |

## Function Metadata

**Comment:**

pngget.c:641
DWARF DIE: 1709c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391f1c
 * Signature: png_uint_32 png_get_cHRM_fixed(png_const_structrp png_ptr, png_const_inforp info_ptr, png_fixed_point * white_x, png_fixed_point * white_y, png_fixed_point * red_x, png_fixed_point * red_y, png_fixed_point * green_x, png_fixed_point * green_y, png_fixed_point * blue_x, png_fixed_point * blue_y)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: png_fixed_point * | png_fixed_point
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 */

/* pngget.c:641
   DWARF DIE: 1709c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32
png_get_cHRM_fixed(png_const_structrp png_ptr,png_const_inforp info_ptr,png_fixed_point *white_x,
                  png_fixed_point *white_y,png_fixed_point *red_x,png_fixed_point *red_y,
                  png_fixed_point *green_x,png_fixed_point *green_y,png_fixed_point *blue_x,
                  png_fixed_point *blue_y)

{
  png_uint_32 pVar1;
  
  pVar1 = 0;
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) {
    if (((byte)(info_ptr->colorspace).flags >> 1 & 1) == 0) {
      return 0;
    }
    if (white_x != (png_fixed_point *)0x0) {
      *white_x = (info_ptr->colorspace).end_points_xy.whitex;
    }
    if (white_y != (png_fixed_point *)0x0) {
      *white_y = (info_ptr->colorspace).end_points_xy.whitey;
    }
    if (red_x != (png_fixed_point *)0x0) {
      *red_x = (info_ptr->colorspace).end_points_xy.redx;
    }
    if (red_y != (png_fixed_point *)0x0) {
      *red_y = (info_ptr->colorspace).end_points_xy.redy;
    }
    if (green_x != (png_fixed_point *)0x0) {
      *green_x = (info_ptr->colorspace).end_points_xy.greenx;
    }
    if (green_y != (png_fixed_point *)0x0) {
      *green_y = (info_ptr->colorspace).end_points_xy.greeny;
    }
    if (blue_x != (png_fixed_point *)0x0) {
      *blue_x = (info_ptr->colorspace).end_points_xy.bluex;
    }
    if (blue_y != (png_fixed_point *)0x0) {
      *blue_y = (info_ptr->colorspace).end_points_xy.bluey;
    }
    pVar1 = 4;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391f20` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x391f24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x391f24` | **CBRANCH** | `` | `(ram, 0x391fa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x391f28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x391f28` | **CBRANCH** | `` | `(ram, 0x391fa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x391f2c` | **LOAD** | `(unique, 0x1000015d, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x391f2c` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x391f2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000d, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x391f2c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000015d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x391f30` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000001, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x391f30` | **CBRANCH** | `` | `(ram, 0x391f3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x391f30` | **INT_RIGHT** | `(unique, 0x10000000, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x391f30` | **INT_AND** | `(unique, 0x10000001, 1)` | `(unique, 0x10000000, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x391f38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x391f38` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x391f3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x391f3c` | **CBRANCH** | `` | `(ram, 0x391f48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x391f40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x391f40` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x391f40` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000001d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x391f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x391f44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 22 | `0x391f48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x391f48` | **CBRANCH** | `` | `(ram, 0x391f54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x391f4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x391f4c` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x391f4c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000002d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x391f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bd, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x391f50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 29 | `0x391f54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x391f54` | **CBRANCH** | `` | `(ram, 0x391f60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x391f58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8)` | Load value from memory address |
| 32 | `0x391f58` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x391f58` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x391f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x391f5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 36 | `0x391f60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x391f60` | **CBRANCH** | `` | `(ram, 0x391f6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x391f64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x391f64` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x391f64` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x10000055, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x391f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x391f68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 43 | `0x391f70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x391f70` | **CBRANCH** | `` | `(ram, 0x391f7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x391f74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x391f74` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x391f74` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x10000065, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x391f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x391f78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x391f80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x391f80` | **CBRANCH** | `` | `(ram, 0x391f8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x391f84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x391f84` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x391f84` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x10000075, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x391f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x391f88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 57 | `0x391f8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x391f8c` | **CBRANCH** | `` | `(ram, 0x391f98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x391f90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x391f90` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x391f90` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x10000085, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x391f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000105, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x391f94` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x0, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 64 | `0x391f98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x391f98` | **CBRANCH** | `` | `(ram, 0x391fa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x391f9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x391f9c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x391f9c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x10000095, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x391f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000115, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x391fa0` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x8, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 71 | `0x391fa4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 72 | `0x391fa8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 73 | `0x391fa8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 74 | `0x391fa8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| blue_y | (stack, 0x8, 8) | ? | — | 72 | 78 | 6 |
| pVar1 | (register, 0x4000, 4) | ? | — | 119 | 142 | 23 |
| pVar1 | (register, 0x4000, 4) | ? | — | 141 | 142 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 142 | 143 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 183 | 178 |
| white_x | (register, 0x4010, 8) | ? | — | 19 | 25 | 6 |
| white_y | (register, 0x4018, 8) | ? | — | 26 | 32 | 6 |
| red_x | (register, 0x4020, 8) | ? | — | 33 | 39 | 6 |
| red_y | (register, 0x4028, 8) | ? | — | 40 | 46 | 6 |
| green_x | (register, 0x4030, 8) | ? | — | 49 | 55 | 6 |
| green_y | (register, 0x4038, 8) | ? | — | 58 | 64 | 6 |
| blue_x | (stack, 0x0, 8) | ? | — | 65 | 71 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blue_y | png_fixed_point * | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |
| white_x | png_fixed_point * | 1 |
| white_y | png_fixed_point * | 1 |
| red_x | png_fixed_point * | 1 |
| red_y | png_fixed_point * | 1 |
| green_x | png_fixed_point * | 1 |
| green_y | png_fixed_point * | 1 |
| blue_x | png_fixed_point * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 4) | 0x391fa8 | COPY@0x391fa8 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 34

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391f1c | — |
| block_1 | BlockNode | B1 | 0x391f28 | — |
| block_2 | BlockNode | B2 | 0x391f2c | — |
| block_3 | BlockNode | B3 | 0x391f3c | — |
| block_4 | BlockNode | B4 | 0x391f40 | — |
| block_5 | BlockNode | B5 | 0x391f48 | — |
| block_6 | BlockNode | B6 | 0x391f4c | — |
| block_7 | BlockNode | B7 | 0x391f54 | — |
| block_8 | BlockNode | B8 | 0x391f58 | — |
| block_9 | BlockNode | B9 | 0x391f60 | — |
| block_10 | BlockNode | B10 | 0x391f64 | — |
| block_11 | BlockNode | B11 | 0x391f6c | — |
| block_12 | BlockNode | B12 | 0x391f74 | — |
| block_13 | BlockNode | B13 | 0x391f7c | — |
| block_14 | BlockNode | B14 | 0x391f84 | — |
| block_15 | BlockNode | B15 | 0x391f8c | — |
| block_16 | BlockNode | B16 | 0x391f90 | — |
| block_17 | BlockNode | B17 | 0x391f98 | — |
| block_18 | BlockNode | B18 | 0x391f9c | — |
| block_19 | BlockNode | B19 | 0x391fa4 | — |
| block_20 | BlockNode | B20 | 0x391fa8 | — |
| block_21 | BlockNode | B21 | 0x391f34 | — |
| stmt_0 | StmtNode | assignment | 0x391f20 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x391f24 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x391f24 | 2 |
| expr_5 | ExprNode | None (ram, 0x391fa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x391f28 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x391f28 | 4 |
| expr_9 | ExprNode | None (ram, 0x391fa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x391f2c | 5 |
| expr_11 | ExprNode | (unique, 0x1000015d, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x391f2c | 6 |
| expr_13 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x391f2c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000d, 8), (const, 0x4a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x391f2c | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000015d, 2), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x391f30 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000001, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x391f30 | 10 |
| expr_21 | ExprNode | None (ram, 0x391f3c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x391f30 | 11 |
| expr_23 | ExprNode | (unique, 0x10000000, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x391f30 | 12 |
| expr_25 | ExprNode | (unique, 0x10000001, 1) (unique, 0x10000000, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | return | 0x391f38 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x391f38 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x391f3c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x391f3c | 16 |
| expr_33 | ExprNode | None (ram, 0x391f48, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x391f40 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x391f40 | 18 |
| expr_37 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x391f40 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000001d, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x391f40 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ad, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | store | 0x391f44 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x391f48 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x391f48 | 23 |
| expr_47 | ExprNode | None (ram, 0x391f54, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x391f4c | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x391f4c | 25 |
| expr_51 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x391f4c | 26 |
| expr_53 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000002d, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x391f4c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bd, 8), (const, 0x1c, 8) | — | — |
| stmt_56 | StmtNode | store | 0x391f50 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x391f54 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x391f54 | 30 |
| expr_61 | ExprNode | None (ram, 0x391f60, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x391f58 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000004d, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x391f58 | 32 |
| expr_65 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x391f58 | 33 |
| expr_67 | ExprNode | (unique, 0x1000004d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x391f58 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003d, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | store | 0x391f5c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x391f60 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x391f60 | 37 |
| expr_75 | ExprNode | None (ram, 0x391f6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x391f64 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x391f64 | 39 |
| expr_79 | ExprNode | (unique, 0x10000055, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x391f64 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x10000055, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x391f64 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d5, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | store | 0x391f68 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x391f70 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x391f70 | 44 |
| expr_89 | ExprNode | None (ram, 0x391f7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x391f74 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x391f74 | 46 |
| expr_93 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x391f74 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x10000065, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x391f74 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e5, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | store | 0x391f78 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x391f80 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x391f80 | 51 |
| expr_103 | ExprNode | None (ram, 0x391f8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x391f84 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x391f84 | 53 |
| expr_107 | ExprNode | (unique, 0x10000075, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x391f84 | 54 |
| expr_109 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x10000075, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x391f84 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | store | 0x391f88 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (register, 0x4038, 8), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x391f8c | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (stack, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x391f8c | 58 |
| expr_117 | ExprNode | None (ram, 0x391f98, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | load | 0x391f90 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x391f90 | 60 |
| expr_121 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x391f90 | 61 |
| expr_123 | ExprNode | (unique, 0x10000105, 8) (unique, 0x10000085, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x391f90 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000105, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | store | 0x391f94 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (stack, 0x0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x391f98 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (stack, 0x8, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x391f98 | 65 |
| expr_131 | ExprNode | None (ram, 0x391fa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x391f9c | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x391f9c | 67 |
| expr_135 | ExprNode | (unique, 0x10000095, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x391f9c | 68 |
| expr_137 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000095, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x391f9c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000115, 8), (const, 0x14, 8) | — | — |
| stmt_140 | StmtNode | store | 0x391fa0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (stack, 0x8, 8), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x391fa4 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_144 | StmtNode | return | 0x391fa8 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x391fa8 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x391fa8 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391f20 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x391f24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x391f24 | if ((unique, 0x31600, 1)) goto (ram, 0x391fa8, 1) |  | (ram, 0x391fa8, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x391f28 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x391f28 | if ((unique, 0x31600, 1)) goto (ram, 0x391fa8, 1) |  | (ram, 0x391fa8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x391f2c | (unique, 0x1000015d, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000015d, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x391f2c | (unique, 0x1000000d, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000000d, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 7 | 0x391f2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000000d, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000d, 8), (const, 0x4a, 8) | inferred |
| 8 | 0x391f2c | (unique, 0x4a100, 1) = subpiece((unique, 0x1000015d, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000015d, 2), (const, 0x0, 4) | inferred |
| 9 | 0x391f30 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000001, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000001, 1), (const, 0x0, 1) | inferred |
| 10 | 0x391f30 | if ((unique, 0x30c00, 1)) goto (ram, 0x391f3c, 1) |  | (ram, 0x391f3c, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x391f30 | (unique, 0x10000000, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000000, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 12 | 0x391f30 | (unique, 0x10000001, 1) = int_and((unique, 0x10000000, 1), (const, 0x1, 1)) | (unique, 0x10000001, 1) | (unique, 0x10000000, 1), (const, 0x1, 1) | inferred |
| 13 | 0x391f38 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x391f38 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x391f3c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x391f3c | if ((unique, 0x31600, 1)) goto (ram, 0x391f48, 1) |  | (ram, 0x391f48, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x391f40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x391f40 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000001d, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 19 | 0x391f40 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x4, 8)) | (unique, 0x100000ad, 8) | (unique, 0x1000001d, 8), (const, 0x4, 8) | inferred |
| 20 | 0x391f40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ad, 8), (const, 0x18, 8) | inferred |
| 21 | 0x391f44 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 22 | 0x391f48 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 23 | 0x391f48 | if ((unique, 0x31600, 1)) goto (ram, 0x391f54, 1) |  | (ram, 0x391f54, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x391f4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x391f4c | (unique, 0x1000002d, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000002d, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 26 | 0x391f4c | (unique, 0x100000bd, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x4, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000002d, 8), (const, 0x4, 8) | inferred |
| 27 | 0x391f4c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bd, 8), (const, 0x1c, 8) | inferred |
| 28 | 0x391f50 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 29 | 0x391f54 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 30 | 0x391f54 | if ((unique, 0x31600, 1)) goto (ram, 0x391f60, 1) |  | (ram, 0x391f60, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x391f58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000004d, 8) | exact |
| 32 | 0x391f58 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000003d, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 33 | 0x391f58 | (unique, 0x1000004d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x391f58 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003d, 8), (const, 0x4, 8) | inferred |
| 35 | 0x391f5c | *((register, 0x4020, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4) | exact |
| 36 | 0x391f60 | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 37 | 0x391f60 | if ((unique, 0x31600, 1)) goto (ram, 0x391f6c, 1) |  | (ram, 0x391f6c, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x391f64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x391f64 | (unique, 0x10000055, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000055, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 40 | 0x391f64 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x4, 8)) | (unique, 0x100000d5, 8) | (unique, 0x10000055, 8), (const, 0x4, 8) | inferred |
| 41 | 0x391f64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d5, 8), (const, 0x4, 8) | inferred |
| 42 | 0x391f68 | *((register, 0x4028, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x48f00, 4) | exact |
| 43 | 0x391f70 | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 44 | 0x391f70 | if ((unique, 0x31600, 1)) goto (ram, 0x391f7c, 1) |  | (ram, 0x391f7c, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x391f74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x391f74 | (unique, 0x10000065, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 47 | 0x391f74 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x4, 8)) | (unique, 0x100000e5, 8) | (unique, 0x10000065, 8), (const, 0x4, 8) | inferred |
| 48 | 0x391f74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e5, 8), (const, 0x8, 8) | inferred |
| 49 | 0x391f78 | *((register, 0x4030, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x391f80 | (unique, 0x31600, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 51 | 0x391f80 | if ((unique, 0x31600, 1)) goto (ram, 0x391f8c, 1) |  | (ram, 0x391f8c, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x391f84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x391f84 | (unique, 0x10000075, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000075, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 54 | 0x391f84 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x4, 8)) | (unique, 0x100000f5, 8) | (unique, 0x10000075, 8), (const, 0x4, 8) | inferred |
| 55 | 0x391f84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0xc, 8) | inferred |
| 56 | 0x391f88 | *((register, 0x4038, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4038, 8), (unique, 0x48f00, 4) | exact |
| 57 | 0x391f8c | (unique, 0x31600, 1) = int_notequal((stack, 0x0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x0, 8), (const, 0x0, 8) | inferred |
| 58 | 0x391f8c | if ((unique, 0x31600, 1)) goto (ram, 0x391f98, 1) |  | (ram, 0x391f98, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x391f90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x391f90 | (unique, 0x10000085, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 61 | 0x391f90 | (unique, 0x10000105, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x4, 8)) | (unique, 0x10000105, 8) | (unique, 0x10000085, 8), (const, 0x4, 8) | inferred |
| 62 | 0x391f90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000105, 8), (const, 0x10, 8) | inferred |
| 63 | 0x391f94 | *((stack, 0x0, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (stack, 0x0, 8), (unique, 0x48f00, 4) | exact |
| 64 | 0x391f98 | (unique, 0x31600, 1) = int_notequal((stack, 0x8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x8, 8), (const, 0x0, 8) | inferred |
| 65 | 0x391f98 | if ((unique, 0x31600, 1)) goto (ram, 0x391fa4, 1) |  | (ram, 0x391fa4, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x391f9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x391f9c | (unique, 0x10000095, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000095, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 68 | 0x391f9c | (unique, 0x10000115, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x4, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000095, 8), (const, 0x4, 8) | inferred |
| 69 | 0x391f9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000115, 8), (const, 0x14, 8) | inferred |
| 70 | 0x391fa0 | *((stack, 0x8, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (stack, 0x8, 8), (unique, 0x48f00, 4) | exact |
| 71 | 0x391fa4 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 72 | 0x391fa8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 73 | 0x391fa8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 74 | 0x391fa8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | blue_x | png_fixed_point * | parameter | 0 | 0 | 0 |
| 8 | blue_y | png_fixed_point * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x391f1c\n0x391f24"]
    BB1["Block 1\n0x391f28\n0x391f28"]
    BB2["Block 2\n0x391f2c\n0x391f30"]
    BB3["Block 3\n0x391f3c\n0x391f3c"]
    BB4["Block 4\n0x391f40\n0x391f44"]
    BB5["Block 5\n0x391f48\n0x391f48"]
    BB6["Block 6\n0x391f4c\n0x391f50"]
    BB7["Block 7\n0x391f54\n0x391f54"]
    BB8["Block 8\n0x391f58\n0x391f5c"]
    BB9["Block 9\n0x391f60\n0x391f60"]
    BB10["Block 10\n0x391f64\n0x391f68"]
    BB11["Block 11\n0x391f6c\n0x391f70"]
    BB12["Block 12\n0x391f74\n0x391f78"]
    BB13["Block 13\n0x391f7c\n0x391f80"]
    BB14["Block 14\n0x391f84\n0x391f88"]
    BB15["Block 15\n0x391f8c\n0x391f8c"]
    BB16["Block 16\n0x391f90\n0x391f94"]
    BB17["Block 17\n0x391f98\n0x391f98"]
    BB18["Block 18\n0x391f9c\n0x391fa0"]
    BB19["Block 19\n0x391fa4\n0x391fa4"]
    BB20["Block 20\n0x391fa8\n0x391fa8"]
    BB21["Block 21\n0x391f34\n0x391f38"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB21
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x391f1c | 0x391f24 | 0 | 2 |
| 1 | 0x391f28 | 0x391f28 | 1 | 2 |
| 2 | 0x391f2c | 0x391f30 | 1 | 2 |
| 3 | 0x391f3c | 0x391f3c | 1 | 2 |
| 4 | 0x391f40 | 0x391f44 | 1 | 1 |
| 5 | 0x391f48 | 0x391f48 | 2 | 2 |
| 6 | 0x391f4c | 0x391f50 | 1 | 1 |
| 7 | 0x391f54 | 0x391f54 | 2 | 2 |
| 8 | 0x391f58 | 0x391f5c | 1 | 1 |
| 9 | 0x391f60 | 0x391f60 | 2 | 2 |
| 10 | 0x391f64 | 0x391f68 | 1 | 1 |
| 11 | 0x391f6c | 0x391f70 | 2 | 2 |
| 12 | 0x391f74 | 0x391f78 | 1 | 1 |
| 13 | 0x391f7c | 0x391f80 | 2 | 2 |
| 14 | 0x391f84 | 0x391f88 | 1 | 1 |
| 15 | 0x391f8c | 0x391f8c | 2 | 2 |
| 16 | 0x391f90 | 0x391f94 | 1 | 1 |
| 17 | 0x391f98 | 0x391f98 | 2 | 2 |
| 18 | 0x391f9c | 0x391fa0 | 1 | 1 |
| 19 | 0x391fa4 | 0x391fa4 | 2 | 1 |
| 20 | 0x391fa8 | 0x391fa8 | 3 | 0 |
| 21 | 0x391f34 | 0x391f38 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x391f1c\n0x391f27"]
    BB1["Block 1\n0x391f28\n0x391f2b"]
    BB2["Block 2\n0x391f2c\n0x391f33"]
    BB3["Block 3\n0x391f34\n0x391f3b"]
    BB4["Block 4\n0x391f3c\n0x391f3f"]
    BB5["Block 5\n0x391f40\n0x391f47"]
    BB6["Block 6\n0x391f48\n0x391f4b"]
    BB7["Block 7\n0x391f4c\n0x391f53"]
    BB8["Block 8\n0x391f54\n0x391f57"]
    BB9["Block 9\n0x391f58\n0x391f5f"]
    BB10["Block 10\n0x391f60\n0x391f63"]
    BB11["Block 11\n0x391f64\n0x391f6b"]
    BB12["Block 12\n0x391f6c\n0x391f73"]
    BB13["Block 13\n0x391f74\n0x391f7b"]
    BB14["Block 14\n0x391f7c\n0x391f83"]
    BB15["Block 15\n0x391f84\n0x391f8b"]
    BB16["Block 16\n0x391f8c\n0x391f8f"]
    BB17["Block 17\n0x391f90\n0x391f97"]
    BB18["Block 18\n0x391f98\n0x391f9b"]
    BB19["Block 19\n0x391f9c\n0x391fa3"]
    BB20["Block 20\n0x391fa4\n0x391fa7"]
    BB21["Block 21\n0x391fa8\n0x391fab"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB21
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x391f1c | 0x391f27 | 3 |
| 1 | 0x391f28 | 0x391f2b | 1 |
| 2 | 0x391f2c | 0x391f33 | 2 |
| 3 | 0x391f34 | 0x391f3b | 2 |
| 4 | 0x391f3c | 0x391f3f | 1 |
| 5 | 0x391f40 | 0x391f47 | 2 |
| 6 | 0x391f48 | 0x391f4b | 1 |
| 7 | 0x391f4c | 0x391f53 | 2 |
| 8 | 0x391f54 | 0x391f57 | 1 |
| 9 | 0x391f58 | 0x391f5f | 2 |
| 10 | 0x391f60 | 0x391f63 | 1 |
| 11 | 0x391f64 | 0x391f6b | 2 |
| 12 | 0x391f6c | 0x391f73 | 2 |
| 13 | 0x391f74 | 0x391f7b | 2 |
| 14 | 0x391f7c | 0x391f83 | 2 |
| 15 | 0x391f84 | 0x391f8b | 2 |
| 16 | 0x391f8c | 0x391f8f | 1 |
| 17 | 0x391f90 | 0x391f97 | 2 |
| 18 | 0x391f98 | 0x391f9b | 1 |
| 19 | 0x391f9c | 0x391fa3 | 2 |
| 20 | 0x391fa4 | 0x391fa7 | 1 |
| 21 | 0x391fa8 | 0x391fab | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 0 | 20 |
| 2 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blue_y | png_fixed_point * |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_const_inforp png_info * |
| parameter | white_x | png_fixed_point * |
| parameter | white_y | png_fixed_point * |
| parameter | red_x | png_fixed_point * |
| parameter | red_y | png_fixed_point * |
| parameter | green_x | png_fixed_point * |
| parameter | green_y | png_fixed_point * |
| parameter | blue_x | png_fixed_point * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4030, 8) |
| global_write | addr: (register, 0x4038, 8) |
| global_write | addr: (stack, 0x0, 8) |
| global_write | addr: (stack, 0x8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869f38` | — | — | INDIRECTION | No | Yes |
| `0x894608` | — | — | DATA | No | Yes |
