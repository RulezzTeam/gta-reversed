# Function: `png_set_rgb_to_gray_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39a148` |
| **Signature** | `void png_set_rgb_to_gray_fixed(png_structrp png_ptr, int error_action, png_fixed_point red, png_fixed_point green)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x39a148` .. `0x39a25f` |

## Function Metadata

**Comment:**

pngrtran.c:959
DWARF DIE: 17b941
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39a148
 * Signature: void png_set_rgb_to_gray_fixed(png_structrp png_ptr, int error_action, png_fixed_point red, png_fixed_point green)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * CALLEE: png_app_warning @ 0x321e90 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 */

/* pngrtran.c:959
   DWARF DIE: 17b941
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_rgb_to_gray_fixed
               (png_structrp png_ptr,int error_action,png_fixed_point red,png_fixed_point green)

{
  uint uVar1;
  char *error_message;
  
                    /* Begin: inline int png_rtran_ok(png_structrp png_ptr, int need_IHDR) */
  if (png_ptr == (png_structrp)0x0) {
    return;
  }
  if ((png_ptr->flags >> 6 & 1) == 0) {
    if ((png_ptr->mode & 1) != 0) {
      png_ptr->flags = png_ptr->flags | 0x4000;
      if (2 < error_action - 1U) {
                    /* WARNING: Subroutine does not return */
        png_error(png_ptr,"invalid error action to rgb_to_gray");
      }
      uVar1 = png_ptr->transformations | (error_action - 1U) * -0x200000 + 0x600000;
      png_ptr->transformations = uVar1;
      if (png_ptr->color_type == '\x03') {
        png_ptr->transformations = uVar1 | 0x1000;
      }
      if ((-1 < (green | red)) && (green + red < 0x186a1)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: png_uint_16 red_int@[???]
                       Unresolved local var: png_uint_16 green_int@[???] */
        png_ptr->rgb_to_gray_red_coeff = (png_uint_16)((uint)(red << 0xf) / 100000);
        png_ptr->rgb_to_gray_green_coeff = (png_uint_16)((uint)(green << 0xf) / 100000);
        png_ptr->rgb_to_gray_coefficients_set = '\x01';
        return;
      }
      if (-1 < (green | red)) {
        png_app_warning(png_ptr,"ignoring out of range rgb_to_gray coefficients");
      }
      if (png_ptr->rgb_to_gray_red_coeff != 0) {
        return;
      }
      if (png_ptr->rgb_to_gray_green_coeff != 0) {
        return;
      }
      png_ptr->rgb_to_gray_red_coeff = 0x1b38;
      png_ptr->rgb_to_gray_green_coeff = 0x5b8a;
      return;
    }
    error_message = "invalid before the PNG header has been read";
  }
  else {
    error_message = "invalid after png_start_read_image or png_read_update_info";
  }
  png_app_error(png_ptr,error_message);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39a158` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x39a158` | **CBRANCH** | `` | `(ram, 0x39a244, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x39a15c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x39a15c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x39a160` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x39a160` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 6 | `0x39a160` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x39a160` | **CBRANCH** | `` | `(ram, 0x39a178, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x39a164` | **LOAD** | `(unique, 0x100000bc, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x39a164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x39a168` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000033, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x39a168` | **CBRANCH** | `` | `(ram, 0x39a190, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x39a168` | **INT_AND** | `(unique, 0x10000033, 1)` | `(unique, 0x100000bc, 4), (const, 0x1, 4)` | Bitwise AND |
| 13 | `0x39a170` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816d49, 8)` | Direct copy/assignment of a value |
| 14 | `0x39a174` | **BRANCH** | `` | `(ram, 0x39a180, 1)` | Unconditional jump to target address |
| 15 | `0x39a17c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816d0e, 8)` | Direct copy/assignment of a value |
| 16 | `0x39a180` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x39a18c` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 18 | `0x39a18c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x39a190` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4000, 4)` | Bitwise OR |
| 20 | `0x39a194` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 21 | `0x39a198` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 22 | `0x39a19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 23 | `0x39a19c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x39a1a0` | **CBRANCH** | `` | `(ram, 0x39a250, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 25 | `0x39a1a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x39a1a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x39a1a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x39a1a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x39a1b0` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(unique, 0x10000027, 4), (const, 0x600000, 4)` | Integer addition |
| 30 | `0x39a1b0` | **INT_MULT** | `(unique, 0x10000027, 4)` | `(unique, 0x78c00, 4), (const, 0xffe00000, 4)` | Integer multiplication |
| 31 | `0x39a1b4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise OR |
| 32 | `0x39a1b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 33 | `0x39a1bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 34 | `0x39a1bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x39a1c0` | **CBRANCH** | `` | `(ram, 0x39a1cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x39a1c4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x5a100, 4), (const, 0x1000, 4)` | Bitwise OR |
| 37 | `0x39a1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 38 | `0x39a1c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x39a1cc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Bitwise OR |
| 40 | `0x39a1d0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x5a100, 4)` | Signed integer less-than (<) |
| 41 | `0x39a1d0` | **CBRANCH** | `` | `(ram, 0x39a210, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x39a1dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Integer addition |
| 43 | `0x39a1e8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23d00, 4), (const, 0x186a1, 4)` | Signed integer less-than (<) |
| 44 | `0x39a1e8` | **CBRANCH** | `` | `(ram, 0x39a210, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 45 | `0x39a1ec` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4010, 4), (const, 0xf, 4)` | Left bit shift |
| 46 | `0x39a1f0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4018, 4), (const, 0xf, 4)` | Left bit shift |
| 47 | `0x39a1f8` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x100000d0, 4), (const, 0x186a0, 4)` | Unsigned integer division |
| 48 | `0x39a1f8` | **SUBPIECE** | `(unique, 0x82b00, 2)` | `(unique, 0x82b00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x39a1f8` | **CAST** | `(unique, 0x100000d0, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 50 | `0x39a1fc` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x100000d4, 4), (const, 0x186a0, 4)` | Unsigned integer division |
| 51 | `0x39a1fc` | **SUBPIECE** | `(unique, 0x82b00, 2)` | `(unique, 0x82b00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x39a1fc` | **CAST** | `(unique, 0x100000d4, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 53 | `0x39a200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x82b00, 2)` | Store value to memory address |
| 54 | `0x39a200` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40a, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x39a204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x82b00, 2)` | Store value to memory address |
| 56 | `0x39a204` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x39a208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 58 | `0x39a208` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x409, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x39a210` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x5a100, 4)` | Signed integer less-than (<) |
| 60 | `0x39a210` | **CBRANCH** | `` | `(ram, 0x39a224, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x39a220` | **CALL** | `` | `(ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x10000048, 8)` | Direct function call |
| 62 | `0x39a220` | **COPY** | `(unique, 0x10000048, 8)` | `(const, 0x816bc4, 8)` | Direct copy/assignment of a value |
| 63 | `0x39a224` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 64 | `0x39a224` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40a, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x39a228` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 66 | `0x39a228` | **CBRANCH** | `` | `(ram, 0x39a244, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x39a22c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 68 | `0x39a22c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x39a230` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 70 | `0x39a230` | **CBRANCH** | `` | `(ram, 0x39a244, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x39a240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x1b38, 2)` | Store value to memory address |
| 72 | `0x39a240` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x40a, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x39a240` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x40c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x39a240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x5b8a, 2)` | Store value to memory address |
| 75 | `0x39a24c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x39a24c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 77 | `0x39a24c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x39a24c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x39a24c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x39a25c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000040, 8)` | Direct function call |
| 81 | `0x39a25c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 82 | `0x39a25c` | **COPY** | `(unique, 0x10000040, 8)` | `(const, 0x816ba0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_DIV | Unsigned integer division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| error_message | (unique, 0x23700, 8) | ? | — | 39 | 374 | 335 |
| error_message | (unique, 0x23700, 8) | ? | — | 233 | 374 | 141 |
| error_message | (register, 0x4008, 8) | ? | — | 54 | 374 | 320 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 85 | 101 | 16 |
| png_ptr | (register, 0x4000, 8) | ? | — | 17 | 544 | 527 |
| error_action | (register, 0x4008, 4) | ? | — | 58 | 58 | 0 |
| red | (register, 0x4010, 4) | ? | — | 105 | 141 | 36 |
| green | (register, 0x4018, 4) | ? | — | 105 | 143 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| error_action | int | 1 |
| red | typedef png_fixed_point png_int_32 | 1 |
| green | typedef png_fixed_point png_int_32 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| error_message | (register, 0x4008, 8) | 0x39a180 | CALL@0x39a18c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 34

## Decompiler AST

Nodes: 188 | Edges: 187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39a148 | — |
| block_1 | BlockNode | B1 | 0x39a244 | — |
| block_2 | BlockNode | B2 | 0x39a15c | — |
| block_3 | BlockNode | B3 | 0x39a178 | — |
| block_4 | BlockNode | B4 | 0x39a164 | — |
| block_5 | BlockNode | B5 | 0x39a190 | — |
| block_6 | BlockNode | B6 | 0x39a250 | — |
| block_7 | BlockNode | B7 | 0x39a1a4 | — |
| block_8 | BlockNode | B8 | 0x39a1c4 | — |
| block_9 | BlockNode | B9 | 0x39a1cc | — |
| block_10 | BlockNode | B10 | 0x39a1d4 | — |
| block_11 | BlockNode | B11 | 0x39a210 | — |
| block_12 | BlockNode | B12 | 0x39a214 | — |
| block_13 | BlockNode | B13 | 0x39a224 | — |
| block_14 | BlockNode | B14 | 0x39a22c | — |
| block_15 | BlockNode | B15 | 0x39a234 | — |
| block_16 | BlockNode | B16 | 0x39a244 | — |
| block_17 | BlockNode | B17 | 0x39a244 | — |
| block_18 | BlockNode | B18 | 0x39a1ec | — |
| block_19 | BlockNode | B19 | 0x39a16c | — |
| block_20 | BlockNode | B20 | 0x39a180 | — |
| stmt_0 | StmtNode | assignment | 0x39a158 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x39a158 | 1 |
| expr_3 | ExprNode | None (ram, 0x39a244, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x39a15c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39a15c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x39a160 | 4 |
| expr_9 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x39a160 | 5 |
| expr_11 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x39a160 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x39a160 | 7 |
| expr_15 | ExprNode | None (ram, 0x39a178, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | load | 0x39a164 | 8 |
| expr_17 | ExprNode | (unique, 0x100000bc, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x39a164 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x39a168 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000033, 1), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x39a168 | 11 |
| expr_23 | ExprNode | None (ram, 0x39a190, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x39a168 | 12 |
| expr_25 | ExprNode | (unique, 0x10000033, 1) (unique, 0x100000bc, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x39a170 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (const, 0x816d49, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x39a174 | 14 |
| expr_29 | ExprNode | None (ram, 0x39a180, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x39a17c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (const, 0x816d0e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x39a180 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | call | 0x39a18c | 17 |
| expr_35 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | return | 0x39a18c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x39a190 | 19 |
| expr_39 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x39a194 | 20 |
| expr_41 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x39a198 | 21 |
| expr_43 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | store | 0x39a19c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x39a19c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x39a1a0 | 24 |
| expr_49 | ExprNode | None (ram, 0x39a250, 1), (register, 0x105, 1) | — | — |
| stmt_50 | StmtNode | load | 0x39a1a4 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x39a1a4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_54 | StmtNode | load | 0x39a1a8 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x39a1a8 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x39a1b0 | 29 |
| expr_59 | ExprNode | (unique, 0x79a00, 4) (unique, 0x10000027, 4), (const, 0x600000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x39a1b0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000027, 4) (unique, 0x78c00, 4), (const, 0xffe00000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x39a1b4 | 31 |
| expr_63 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x39a1b8 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_66 | StmtNode | store | 0x39a1bc | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x39a1bc | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x39a1c0 | 35 |
| expr_71 | ExprNode | None (ram, 0x39a1cc, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x39a1c4 | 36 |
| expr_73 | ExprNode | (unique, 0x59b00, 4) (unique, 0x5a100, 4), (const, 0x1000, 4) | — | — |
| stmt_74 | StmtNode | store | 0x39a1c8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x39a1c8 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x39a1cc | 39 |
| expr_79 | ExprNode | (unique, 0x5a100, 4) (register, 0x4018, 4), (register, 0x4010, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x39a1d0 | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x5a100, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x39a1d0 | 41 |
| expr_83 | ExprNode | None (ram, 0x39a210, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x39a1dc | 42 |
| expr_85 | ExprNode | (unique, 0x23d00, 4) (register, 0x4018, 4), (register, 0x4010, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x39a1e8 | 43 |
| expr_87 | ExprNode | (unique, 0x2200, 1) (unique, 0x23d00, 4), (const, 0x186a1, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x39a1e8 | 44 |
| expr_89 | ExprNode | None (ram, 0x39a210, 1), (unique, 0x2200, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x39a1ec | 45 |
| expr_91 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4010, 4), (const, 0xf, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x39a1f0 | 46 |
| expr_93 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4018, 4), (const, 0xf, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x39a1f8 | 47 |
| expr_95 | ExprNode | (unique, 0x82b00, 4) (unique, 0x100000d0, 4), (const, 0x186a0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x39a1f8 | 48 |
| expr_97 | ExprNode | (unique, 0x82b00, 2) (unique, 0x82b00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x39a1f8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d0, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x39a1fc | 50 |
| expr_101 | ExprNode | (unique, 0x82b00, 4) (unique, 0x100000d4, 4), (const, 0x186a0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x39a1fc | 51 |
| expr_103 | ExprNode | (unique, 0x82b00, 2) (unique, 0x82b00, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x39a1fc | 52 |
| expr_105 | ExprNode | (unique, 0x100000d4, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_106 | StmtNode | store | 0x39a200 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x82b00, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x39a200 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40a, 8) | — | — |
| stmt_110 | StmtNode | store | 0x39a204 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x82b00, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x39a204 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40c, 8) | — | — |
| stmt_114 | StmtNode | store | 0x39a208 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x39a208 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x409, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x39a210 | 59 |
| expr_119 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x5a100, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x39a210 | 60 |
| expr_121 | ExprNode | None (ram, 0x39a224, 1), (unique, 0x30c00, 1) | — | — |
| stmt_122 | StmtNode | call | 0x39a220 | 61 |
| expr_123 | ExprNode | None (ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x10000048, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x39a220 | 62 |
| expr_125 | ExprNode | (unique, 0x10000048, 8) (const, 0x816bc4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x39a224 | 63 |
| expr_127 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x39a224 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40a, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x39a228 | 65 |
| expr_131 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_132 | StmtNode | branch | 0x39a228 | 66 |
| expr_133 | ExprNode | None (ram, 0x39a244, 1), (unique, 0x31300, 1) | — | — |
| stmt_134 | StmtNode | load | 0x39a22c | 67 |
| expr_135 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x39a22c | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x39a230 | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_140 | StmtNode | branch | 0x39a230 | 70 |
| expr_141 | ExprNode | None (ram, 0x39a244, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | store | 0x39a240 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x1b38, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x39a240 | 72 |
| expr_145 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x40a, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x39a240 | 73 |
| expr_147 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x40c, 8) | — | — |
| stmt_148 | StmtNode | store | 0x39a240 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x5b8a, 2) | — | — |
| stmt_150 | StmtNode | return | 0x39a24c | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | return | 0x39a24c | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | return | 0x39a24c | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | return | 0x39a24c | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | return | 0x39a24c | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | call | 0x39a25c | 80 |
| expr_161 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000040, 8) | — | — |
| stmt_162 | StmtNode | return | 0x39a25c | 81 |
| expr_163 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x39a25c | 82 |
| expr_165 | ExprNode | (unique, 0x10000040, 8) (const, 0x816ba0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39a158 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x39a158 | if ((unique, 0x31600, 1)) goto (ram, 0x39a244, 1) |  | (ram, 0x39a244, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x39a15c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x39a15c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 4 | 0x39a160 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 5 | 0x39a160 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 6 | 0x39a160 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x39a160 | if ((unique, 0x30c00, 1)) goto (ram, 0x39a178, 1) |  | (ram, 0x39a178, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x39a164 | (unique, 0x100000bc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000bc, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x39a164 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 10 | 0x39a168 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000033, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000033, 1), (const, 0x0, 4) | inferred |
| 11 | 0x39a168 | if ((unique, 0x30c00, 1)) goto (ram, 0x39a190, 1) |  | (ram, 0x39a190, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x39a168 | (unique, 0x10000033, 1) = int_and((unique, 0x100000bc, 4), (const, 0x1, 4)) | (unique, 0x10000033, 1) | (unique, 0x100000bc, 4), (const, 0x1, 4) | inferred |
| 13 | 0x39a170 | (unique, 0x23700, 8) = copy((const, 0x816d49, 8)) | (unique, 0x23700, 8) | (const, 0x816d49, 8) | inferred |
| 14 | 0x39a174 | branch((ram, 0x39a180, 1)) |  | (ram, 0x39a180, 1) | inferred |
| 15 | 0x39a17c | (unique, 0x23700, 8) = copy((const, 0x816d0e, 8)) | (unique, 0x23700, 8) | (const, 0x816d0e, 8) | inferred |
| 16 | 0x39a180 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x39a18c | (ram, 0x3278e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x39a18c | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x39a190 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4000, 4) | inferred |
| 20 | 0x39a194 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 21 | 0x39a198 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 22 | 0x39a19c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 23 | 0x39a19c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 24 | 0x39a1a0 | if ((register, 0x105, 1)) goto (ram, 0x39a250, 1) |  | (ram, 0x39a250, 1), (register, 0x105, 1) | inferred |
| 25 | 0x39a1a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x39a1a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 27 | 0x39a1a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x39a1a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 29 | 0x39a1b0 | (unique, 0x79a00, 4) = (unique, 0x10000027, 4) + (const, 0x600000, 4) | (unique, 0x79a00, 4) | (unique, 0x10000027, 4), (const, 0x600000, 4) | exact |
| 30 | 0x39a1b0 | (unique, 0x10000027, 4) = int_mult((unique, 0x78c00, 4), (const, 0xffe00000, 4)) | (unique, 0x10000027, 4) | (unique, 0x78c00, 4), (const, 0xffe00000, 4) | inferred |
| 31 | 0x39a1b4 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 32 | 0x39a1b8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 33 | 0x39a1bc | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 34 | 0x39a1bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 35 | 0x39a1c0 | if ((register, 0x108, 1)) goto (ram, 0x39a1cc, 1) |  | (ram, 0x39a1cc, 1), (register, 0x108, 1) | inferred |
| 36 | 0x39a1c4 | (unique, 0x59b00, 4) = int_or((unique, 0x5a100, 4), (const, 0x1000, 4)) | (unique, 0x59b00, 4) | (unique, 0x5a100, 4), (const, 0x1000, 4) | inferred |
| 37 | 0x39a1c8 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 38 | 0x39a1c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 39 | 0x39a1cc | (unique, 0x5a100, 4) = int_or((register, 0x4018, 4), (register, 0x4010, 4)) | (unique, 0x5a100, 4) | (register, 0x4018, 4), (register, 0x4010, 4) | inferred |
| 40 | 0x39a1d0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x5a100, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x5a100, 4) | inferred |
| 41 | 0x39a1d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x39a210, 1) |  | (ram, 0x39a210, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x39a1dc | (unique, 0x23d00, 4) = (register, 0x4018, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x4018, 4), (register, 0x4010, 4) | exact |
| 43 | 0x39a1e8 | (unique, 0x2200, 1) = int_sless((unique, 0x23d00, 4), (const, 0x186a1, 4)) | (unique, 0x2200, 1) | (unique, 0x23d00, 4), (const, 0x186a1, 4) | inferred |
| 44 | 0x39a1e8 | if ((unique, 0x2200, 1)) goto (ram, 0x39a210, 1) |  | (ram, 0x39a210, 1), (unique, 0x2200, 1) | inferred |
| 45 | 0x39a1ec | (unique, 0x4fd00, 4) = int_left((register, 0x4010, 4), (const, 0xf, 4)) | (unique, 0x4fd00, 4) | (register, 0x4010, 4), (const, 0xf, 4) | inferred |
| 46 | 0x39a1f0 | (unique, 0x4fd00, 4) = int_left((register, 0x4018, 4), (const, 0xf, 4)) | (unique, 0x4fd00, 4) | (register, 0x4018, 4), (const, 0xf, 4) | inferred |
| 47 | 0x39a1f8 | (unique, 0x82b00, 4) = int_div((unique, 0x100000d0, 4), (const, 0x186a0, 4)) | (unique, 0x82b00, 4) | (unique, 0x100000d0, 4), (const, 0x186a0, 4) | inferred |
| 48 | 0x39a1f8 | (unique, 0x82b00, 2) = subpiece((unique, 0x82b00, 4), (const, 0x0, 4)) | (unique, 0x82b00, 2) | (unique, 0x82b00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x39a1f8 | (unique, 0x100000d0, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x100000d0, 4) | (unique, 0x4fd00, 4) | inferred |
| 50 | 0x39a1fc | (unique, 0x82b00, 4) = int_div((unique, 0x100000d4, 4), (const, 0x186a0, 4)) | (unique, 0x82b00, 4) | (unique, 0x100000d4, 4), (const, 0x186a0, 4) | inferred |
| 51 | 0x39a1fc | (unique, 0x82b00, 2) = subpiece((unique, 0x82b00, 4), (const, 0x0, 4)) | (unique, 0x82b00, 2) | (unique, 0x82b00, 4), (const, 0x0, 4) | inferred |
| 52 | 0x39a1fc | (unique, 0x100000d4, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x100000d4, 4) | (unique, 0x4fd00, 4) | inferred |
| 53 | 0x39a200 | *((unique, 0xbe00, 8)) = (unique, 0x82b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x82b00, 2) | exact |
| 54 | 0x39a200 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40a, 8) | inferred |
| 55 | 0x39a204 | *((unique, 0xbe00, 8)) = (unique, 0x82b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x82b00, 2) | exact |
| 56 | 0x39a204 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40c, 8) | inferred |
| 57 | 0x39a208 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 58 | 0x39a208 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x409, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x409, 8) | inferred |
| 59 | 0x39a210 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x5a100, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x5a100, 4) | inferred |
| 60 | 0x39a210 | if ((unique, 0x30c00, 1)) goto (ram, 0x39a224, 1) |  | (ram, 0x39a224, 1), (unique, 0x30c00, 1) | inferred |
| 61 | 0x39a220 | (ram, 0x321e90, 8)((register, 0x4000, 8), (unique, 0x10000048, 8)) |  | (ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x10000048, 8) | inferred |
| 62 | 0x39a220 | (unique, 0x10000048, 8) = copy((const, 0x816bc4, 8)) | (unique, 0x10000048, 8) | (const, 0x816bc4, 8) | inferred |
| 63 | 0x39a224 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 64 | 0x39a224 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40a, 8) | inferred |
| 65 | 0x39a228 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 66 | 0x39a228 | if ((unique, 0x31300, 1)) goto (ram, 0x39a244, 1) |  | (ram, 0x39a244, 1), (unique, 0x31300, 1) | inferred |
| 67 | 0x39a22c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 68 | 0x39a22c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40c, 8) | inferred |
| 69 | 0x39a230 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 70 | 0x39a230 | if ((unique, 0x31300, 1)) goto (ram, 0x39a244, 1) |  | (ram, 0x39a244, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x39a240 | *((unique, 0x100000c0, 8)) = (const, 0x1b38, 2) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x1b38, 2) | exact |
| 72 | 0x39a240 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40a, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x40a, 8) | inferred |
| 73 | 0x39a240 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x40c, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x40c, 8) | inferred |
| 74 | 0x39a240 | *((unique, 0x100000c8, 8)) = (const, 0x5b8a, 2) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x5b8a, 2) | exact |
| 75 | 0x39a24c | return  |  | (const, 0x0, 8) | inferred |
| 76 | 0x39a24c | return  |  | (const, 0x0, 8) | inferred |
| 77 | 0x39a24c | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x39a24c | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x39a24c | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x39a25c | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000040, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000040, 8) | inferred |
| 81 | 0x39a25c | return  |  | (const, 0x1, 4) | inferred |
| 82 | 0x39a25c | (unique, 0x10000040, 8) = copy((const, 0x816ba0, 8)) | (unique, 0x10000040, 8) | (const, 0x816ba0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x39a148\n0x39a158"]
    BB1["Block 1\n0x39a244\n0x39a24c"]
    BB2["Block 2\n0x39a15c\n0x39a160"]
    BB3["Block 3\n0x39a178\n0x39a17c"]
    BB4["Block 4\n0x39a164\n0x39a168"]
    BB5["Block 5\n0x39a190\n0x39a1a0"]
    BB6["Block 6\n0x39a250\n0x39a25c"]
    BB7["Block 7\n0x39a1a4\n0x39a1c0"]
    BB8["Block 8\n0x39a1c4\n0x39a1c8"]
    BB9["Block 9\n0x39a1cc\n0x39a1d0"]
    BB10["Block 10\n0x39a1d4\n0x39a1e8"]
    BB11["Block 11\n0x39a210\n0x39a210"]
    BB12["Block 12\n0x39a214\n0x39a220"]
    BB13["Block 13\n0x39a224\n0x39a228"]
    BB14["Block 14\n0x39a22c\n0x39a230"]
    BB15["Block 15\n0x39a234\n0x39a24c"]
    BB16["Block 16\n0x39a244\n0x39a24c"]
    BB17["Block 17\n0x39a244\n0x39a24c"]
    BB18["Block 18\n0x39a1ec\n0x39a24c"]
    BB19["Block 19\n0x39a16c\n0x39a174"]
    BB20["Block 20\n0x39a180\n0x39a18c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB17
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB20
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39a148 | 0x39a158 | 0 | 2 |
| 1 | 0x39a244 | 0x39a24c | 1 | 0 |
| 2 | 0x39a15c | 0x39a160 | 1 | 2 |
| 3 | 0x39a178 | 0x39a17c | 1 | 1 |
| 4 | 0x39a164 | 0x39a168 | 1 | 2 |
| 5 | 0x39a190 | 0x39a1a0 | 1 | 2 |
| 6 | 0x39a250 | 0x39a25c | 1 | 0 |
| 7 | 0x39a1a4 | 0x39a1c0 | 1 | 2 |
| 8 | 0x39a1c4 | 0x39a1c8 | 1 | 1 |
| 9 | 0x39a1cc | 0x39a1d0 | 2 | 2 |
| 10 | 0x39a1d4 | 0x39a1e8 | 1 | 2 |
| 11 | 0x39a210 | 0x39a210 | 2 | 2 |
| 12 | 0x39a214 | 0x39a220 | 1 | 1 |
| 13 | 0x39a224 | 0x39a228 | 2 | 2 |
| 14 | 0x39a22c | 0x39a230 | 1 | 2 |
| 15 | 0x39a234 | 0x39a24c | 1 | 0 |
| 16 | 0x39a244 | 0x39a24c | 1 | 0 |
| 17 | 0x39a244 | 0x39a24c | 1 | 0 |
| 18 | 0x39a1ec | 0x39a24c | 1 | 0 |
| 19 | 0x39a16c | 0x39a174 | 1 | 1 |
| 20 | 0x39a180 | 0x39a18c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x39a148\n0x39a15b"]
    BB1["Block 1\n0x39a15c\n0x39a163"]
    BB2["Block 2\n0x39a164\n0x39a16b"]
    BB3["Block 3\n0x39a16c\n0x39a177"]
    BB4["Block 4\n0x39a178\n0x39a17f"]
    BB5["Block 5\n0x39a180\n0x39a18f"]
    BB6["Block 6\n0x39a190\n0x39a1a3"]
    BB7["Block 7\n0x39a1a4\n0x39a1c3"]
    BB8["Block 8\n0x39a1c4\n0x39a1cb"]
    BB9["Block 9\n0x39a1cc\n0x39a1d3"]
    BB10["Block 10\n0x39a1d4\n0x39a1eb"]
    BB11["Block 11\n0x39a1ec\n0x39a20f"]
    BB12["Block 12\n0x39a210\n0x39a213"]
    BB13["Block 13\n0x39a214\n0x39a223"]
    BB14["Block 14\n0x39a224\n0x39a22b"]
    BB15["Block 15\n0x39a22c\n0x39a233"]
    BB16["Block 16\n0x39a234\n0x39a243"]
    BB17["Block 17\n0x39a244\n0x39a24f"]
    BB18["Block 18\n0x39a250\n0x39a25f"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39a148 | 0x39a15b | 5 |
| 1 | 0x39a15c | 0x39a163 | 2 |
| 2 | 0x39a164 | 0x39a16b | 2 |
| 3 | 0x39a16c | 0x39a177 | 3 |
| 4 | 0x39a178 | 0x39a17f | 2 |
| 5 | 0x39a180 | 0x39a18f | 4 |
| 6 | 0x39a190 | 0x39a1a3 | 5 |
| 7 | 0x39a1a4 | 0x39a1c3 | 8 |
| 8 | 0x39a1c4 | 0x39a1cb | 2 |
| 9 | 0x39a1cc | 0x39a1d3 | 2 |
| 10 | 0x39a1d4 | 0x39a1eb | 6 |
| 11 | 0x39a1ec | 0x39a20f | 9 |
| 12 | 0x39a210 | 0x39a213 | 1 |
| 13 | 0x39a214 | 0x39a223 | 4 |
| 14 | 0x39a224 | 0x39a22b | 2 |
| 15 | 0x39a22c | 0x39a233 | 2 |
| 16 | 0x39a234 | 0x39a243 | 4 |
| 17 | 0x39a244 | 0x39a24f | 3 |
| 18 | 0x39a250 | 0x39a25f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 0 | 17 |
| 10 | 18 |
| 4 | 19 |
| 2 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | error_action | int |
| parameter | red | typedef png_fixed_point png_int_32 |
| parameter | green | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3278e0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x321e90, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_rgb_to_gray_fixed["png_set_rgb_to_gray_fixed"]
    png_set_rgb_to_gray_caller["png_set_rgb_to_gray"]
    png_set_rgb_to_gray_caller --> png_set_rgb_to_gray_fixed
    png_set_rgb_to_gray_fixed_caller["png_set_rgb_to_gray_fixed"]
    png_set_rgb_to_gray_fixed_caller --> png_set_rgb_to_gray_fixed
    png_app_error_callee["png_app_error"]
    png_set_rgb_to_gray_fixed -->|"call"| png_app_error_callee
    png_app_warning_callee["png_app_warning"]
    png_set_rgb_to_gray_fixed -->|"call"| png_app_warning_callee
    png_error_callee["png_error"]
    png_set_rgb_to_gray_fixed -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_rgb_to_gray` | `—` | `0x39a260` |
| `png_set_rgb_to_gray_fixed` | `—` | `0x3267c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_app_error` | `—` | `0x3278e0` | `0x39a18c` | No | Yes | png_app_error |
| `png_app_warning` | `—` | `0x321e90` | `0x39a220` | No | Yes | png_app_warning |
| `png_error` | `—` | `0x32b3a0` | `0x39a25c` | No | Yes | png_error |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944490` | — | — | DATA | No | Yes |
| `0x3267cc` | png_set_rgb_to_gray_fixed | — | COMPUTED_CALL | Yes | Yes |
| `0x86a2b8` | — | — | INDIRECTION | No | Yes |
| `0x895380` | — | — | DATA | No | Yes |
| `0x39a2c4` | png_set_rgb_to_gray | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_set_rgb_to_gray_fixed | — | WRITE | Yes | Yes |
