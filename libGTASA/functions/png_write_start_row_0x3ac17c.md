# Function: `png_write_start_row`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ac17c` |
| **Signature** | `void png_write_start_row(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x3ac17c` .. `0x3ac2d3` |

## Function Metadata

**Comment:**

pngwutil.c:1892
DWARF DIE: 18bbf7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ac17c
 * Signature: void png_write_start_row(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_malloc @ 0x31b8e0 | (global)
 * CALLEE: png_calloc @ 0x327040 | (global)
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 */

/* pngwutil.c:1892
   DWARF DIE: 18bbf7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_start_row(png_structrp png_ptr)

{
  png_alloc_size_t size;
  uint uVar1;
  png_bytep ppVar2;
  uint uVar3;
  ulong uVar4;
  png_uint_32 pVar5;
  ulong uVar6;
  
                    /* Unresolved local var: png_byte[7] png_pass_start@[???]
                       Unresolved local var: png_byte[7] png_pass_inc@[???]
                       Unresolved local var: png_byte[7] png_pass_ystart@[???]
                       Unresolved local var: png_byte[7] png_pass_yinc@[???]
                       Unresolved local var: int usr_pixel_depth@[???]
                       Unresolved local var: png_alloc_size_t buf_size@[???]
                       Unresolved local var: png_byte filters@[???] */
  uVar4 = (ulong)png_ptr->usr_bit_depth * (ulong)png_ptr->usr_channels;
  if ((uint)uVar4 < 8) {
    uVar6 = uVar4 * png_ptr->width + 7 >> 3;
  }
  else {
    uVar6 = (uVar4 >> 3) * (ulong)png_ptr->width;
  }
  size = uVar6 + 1;
  png_ptr->transformed_pixel_depth = png_ptr->pixel_depth;
  png_ptr->maximum_pixel_depth = (png_byte)uVar4;
  ppVar2 = png_malloc(png_ptr,size);
  png_ptr->row_buf = ppVar2;
  uVar3 = png_ptr->do_filter & 0x1f;
  if (png_ptr->height != 1) {
    uVar3 = (uint)png_ptr->do_filter;
  }
  uVar1 = uVar3 & 0x2f;
  if (png_ptr->width != 1) {
    uVar1 = uVar3;
  }
  uVar3 = 8;
  if (uVar1 != 0) {
    uVar3 = uVar1;
  }
  *ppVar2 = '\0';
  png_ptr->do_filter = (png_byte)uVar3;
  if (((uVar3 & 0xf0) != 0) && (png_ptr->try_row == (png_bytep)0x0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int num_filters@[???] */
    ppVar2 = png_malloc(png_ptr,size);
    png_ptr->try_row = ppVar2;
    if (1 < (uVar3 >> 5 & 1) + (uVar3 >> 7) + (uVar3 >> 4 & 1) + (uVar3 >> 6 & 1)) {
      ppVar2 = png_malloc(png_ptr,size);
      png_ptr->tst_row = ppVar2;
    }
  }
  if ((uVar3 & 0xe0) != 0) {
    ppVar2 = png_calloc(png_ptr,size);
    png_ptr->prev_row = ppVar2;
  }
  if (png_ptr->interlaced == '\0') {
    pVar5 = png_ptr->height;
  }
  else {
    pVar5 = png_ptr->height;
    if (((byte)png_ptr->transformations >> 1 & 1) == 0) {
      png_ptr->num_rows = pVar5 + 7 >> 3;
      uVar3 = png_ptr->width + 7 >> 3;
      goto LAB_003ac2c0;
    }
  }
  uVar3 = png_ptr->width;
  png_ptr->num_rows = pVar5;
LAB_003ac2c0:
  png_ptr->usr_width = uVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ac190` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x3ac190` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x3ac190` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3ac194` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x3ac194` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x3ac194` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3ac198` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3ac198` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x3ac198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3ac19c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer multiplication |
| 10 | `0x3ac1a0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 11 | `0x3ac1a0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x3ac1a4` | **CBRANCH** | `` | `(ram, 0x3ac1b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3ac1a8` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 14 | `0x3ac1ac` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer multiplication |
| 15 | `0x3ac1b0` | **BRANCH** | `` | `(ram, 0x3ac1c0, 1)` | Unconditional jump to target address |
| 16 | `0x3ac1b8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 17 | `0x3ac1b8` | **INT_ADD** | `(register, 0x4048, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 18 | `0x3ac1bc` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 19 | `0x3ac1c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x3ac1c0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3ac1c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a2, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3ac1c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x3ac1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 24 | `0x3ac1d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a7, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ac1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 26 | `0x3ac1d4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x3ac1d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a6, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3ac1d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 29 | `0x3ac1dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x3ac1dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3ac1e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x3ac1e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29e, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3ac1e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x3ac1e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3ac1e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 36 | `0x3ac1e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3ac1ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 38 | `0x3ac1f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 39 | `0x3ac1f0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x3ac1f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3ac1f4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000011a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3ac1f4` | **COPY** | `(unique, 0x10000116, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 43 | `0x3ac1f4` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 44 | `0x3ac1fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 45 | `0x3ac200` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x3b200, 4), (const, 0x2f, 4)` | Bitwise AND |
| 46 | `0x3ac204` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3ac204` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000010e, 4), (unique, 0x10000112, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3ac204` | **COPY** | `(unique, 0x1000010e, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 49 | `0x3ac204` | **COPY** | `(unique, 0x10000112, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 50 | `0x3ac208` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x3ac210` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3ac210` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000106, 4), (unique, 0x1000010a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3ac210` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 54 | `0x3ac210` | **COPY** | `(unique, 0x10000106, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 55 | `0x3ac210` | **COPY** | `(unique, 0x1000010a, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 56 | `0x3ac214` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xf0, 4)` | Bitwise AND |
| 57 | `0x3ac218` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x3ac21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 59 | `0x3ac21c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x3ac21c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29e, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3ac220` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x3ac220` | **CBRANCH** | `` | `(ram, 0x3ac26c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3ac224` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x3ac224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3ac228` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 66 | `0x3ac228` | **CBRANCH** | `` | `(ram, 0x3ac26c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3ac234` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 68 | `0x3ac238` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x3b200, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x3ac238` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 70 | `0x3ac23c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x3b200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x3ac23c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 72 | `0x3ac240` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x3b200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x3ac240` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x81f00, 4), (unique, 0x7f00, 4)` | Integer addition |
| 74 | `0x3ac244` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x3b200, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x3ac244` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 76 | `0x3ac248` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x81f00, 4)` | Integer addition |
| 77 | `0x3ac24c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x81f00, 4)` | Integer addition |
| 78 | `0x3ac250` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 79 | `0x3ac254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 80 | `0x3ac254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3ac258` | **CBRANCH** | `` | `(ram, 0x3ac26c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3ac264` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 83 | `0x3ac268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 84 | `0x3ac268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3ac26c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xe0, 4)` | Bitwise AND |
| 86 | `0x3ac270` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x3ac270` | **CBRANCH** | `` | `(ram, 0x3ac284, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3ac27c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 89 | `0x3ac280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 90 | `0x3ac280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3ac284` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x3ac284` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3ac288` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 94 | `0x3ac288` | **CBRANCH** | `` | `(ram, 0x3ac2b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3ac28c` | **LOAD** | `(unique, 0x10000102, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x3ac28c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3ac28c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000102, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x3ac290` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x3ac290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3ac294` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000039, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 101 | `0x3ac294` | **CBRANCH** | `` | `(ram, 0x3ac2b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3ac294` | **INT_RIGHT** | `(unique, 0x10000038, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 103 | `0x3ac294` | **INT_AND** | `(unique, 0x10000039, 1)` | `(unique, 0x10000038, 1), (const, 0x1, 1)` | Bitwise AND |
| 104 | `0x3ac298` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x3ac298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3ac29c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer addition |
| 107 | `0x3ac2a0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x3ac2a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x50c00, 4)` | Store value to memory address |
| 109 | `0x3ac2a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3ac2a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer addition |
| 111 | `0x3ac2ac` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 112 | `0x3ac2b0` | **BRANCH** | `` | `(ram, 0x3ac2c0, 1)` | Unconditional jump to target address |
| 113 | `0x3ac2b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x3ac2b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3ac2b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x3ac2b8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3ac2b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3ac2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 119 | `0x3ac2bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3ac2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 121 | `0x3ac2c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x50c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3ac2c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3ac2d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (register, 0x4040, 8) | ? | — | 32 | 409 | 377 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 106 | 593 | 487 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 124 | 333 | 209 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 279 | 523 | 244 |
| uVar3 | (unique, 0x50c00, 4) | ? | — | 256 | 523 | 267 |
| uVar3 | (unique, 0x10000106, 4) | ? | — | 321 | 590 | 269 |
| uVar3 | (unique, 0x1000010a, 4) | ? | — | 321 | 591 | 270 |
| uVar3 | (unique, 0x10000116, 4) | ? | — | 323 | 594 | 271 |
| uVar3 | (unique, 0x1000011a, 4) | ? | — | 323 | 595 | 272 |
| uVar3 | (register, 0x4040, 4) | ? | — | 260 | 523 | 263 |
| uVar6 | (register, 0x4048, 8) | ? | — | 54 | 470 | 416 |
| uVar6 | (register, 0x4048, 8) | ? | — | 46 | 470 | 424 |
| uVar6 | (register, 0x4048, 8) | ? | — | 290 | 470 | 180 |
| pVar5 | (unique, 0x48f00, 4) | ? | — | 228 | 516 | 288 |
| pVar5 | (unique, 0x48f00, 4) | ? | — | 284 | 516 | 232 |
| pVar5 | (register, 0x4048, 4) | ? | — | 282 | 516 | 234 |
| png_ptr | (register, 0x4000, 8) | ? | — | 67 | 588 | 521 |
| size | (unique, 0x23700, 8) | ? | — | 54 | 216 | 162 |
| ppVar2 | (register, 0x4000, 8) | ? | — | 67 | 129 | 62 |
| ppVar2 | (register, 0x4000, 8) | ? | — | 142 | 200 | 58 |
| ppVar2 | (register, 0x4000, 8) | ? | — | 206 | 208 | 2 |
| ppVar2 | (register, 0x4000, 8) | ? | — | 216 | 218 | 2 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 114 | 591 | 477 |
| uVar1 | (unique, 0x1000010e, 4) | ? | — | 322 | 592 | 270 |
| uVar1 | (unique, 0x10000112, 4) | ? | — | 322 | 593 | 271 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3b200, 4) | 0x3ac1f4 | INT_AND@0x3ac200, COPY@0x3ac204 |
| uVar3 | (unique, 0x3b200, 4) | 0x3ac210 | INT_AND@0x3ac214, SUBPIECE@0x3ac21c, INT_RIGHT@0x3ac238, INT_RIGHT@0x3ac23c, INT_RIGHT@... |
| uVar3 | (register, 0x4040, 4) | 0x3ac2c0 | STORE@0x3ac2c0 |
| uVar6 | (register, 0x4048, 8) | 0x3ac1c0 | INT_ADD@0x3ac1c4 |
| pVar5 | (register, 0x4048, 4) | 0x3ac2b8 | STORE@0x3ac2bc |
| uVar1 | (unique, 0x3b200, 4) | 0x3ac204 | INT_NOTEQUAL@0x3ac208, COPY@0x3ac210 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 92

## Decompiler AST

Nodes: 270 | Edges: 269

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ac17c | — |
| block_1 | BlockNode | B1 | 0x3ac1b4 | — |
| block_2 | BlockNode | B2 | 0x3ac1a8 | — |
| block_3 | BlockNode | B3 | 0x3ac1c0 | — |
| block_4 | BlockNode | B4 | 0x3ac1f4 | — |
| block_5 | BlockNode | B5 | 0x3ac1f4 | — |
| block_6 | BlockNode | B6 | 0x3ac204 | — |
| block_7 | BlockNode | B7 | 0x3ac204 | — |
| block_8 | BlockNode | B8 | 0x3ac210 | — |
| block_9 | BlockNode | B9 | 0x3ac210 | — |
| block_10 | BlockNode | B10 | 0x3ac224 | — |
| block_11 | BlockNode | B11 | 0x3ac22c | — |
| block_12 | BlockNode | B12 | 0x3ac25c | — |
| block_13 | BlockNode | B13 | 0x3ac26c | — |
| block_14 | BlockNode | B14 | 0x3ac274 | — |
| block_15 | BlockNode | B15 | 0x3ac284 | — |
| block_16 | BlockNode | B16 | 0x3ac2b4 | — |
| block_17 | BlockNode | B17 | 0x3ac28c | — |
| block_18 | BlockNode | B18 | 0x3ac2b8 | — |
| block_19 | BlockNode | B19 | 0x3ac298 | — |
| block_20 | BlockNode | B20 | 0x3ac2c0 | — |
| stmt_0 | StmtNode | load | 0x3ac190 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ac190 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ac190 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a1, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3ac194 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ac194 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ac194 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3ac198 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ac198 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ac198 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ac19c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ac1a0 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ac1a0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3ac1a4 | 12 |
| expr_25 | ExprNode | None (ram, 0x3ac1b4, 1), (register, 0x105, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ac1a8 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ac1ac | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3ac1b0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3ac1c0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ac1b8 | 16 |
| expr_33 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ac1b8 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x51700, 8), (const, 0x7, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ac1bc | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3ac1c0 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ac1c0 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ac1c0 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ac1c4 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3ac1d0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ac1d0 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a7, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3ac1d4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ac1d4 | 26 |
| expr_53 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ac1d4 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a6, 8) | — | — |
| stmt_56 | StmtNode | call | 0x3ac1d8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_58 | StmtNode | load | 0x3ac1dc | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ac1dc | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x234, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3ac1e0 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ac1e0 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29e, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3ac1e4 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ac1e4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3ac1e8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ac1e8 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x260, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ac1ec | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ac1f0 | 38 |
| expr_77 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ac1f0 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x3ac1f4 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ac1f4 | 41 |
| expr_83 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000116, 4), (unique, 0x1000011a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ac1f4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000116, 4) (unique, 0x24300, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ac1f4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000011a, 4) (register, 0x4048, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ac1fc | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ac200 | 45 |
| expr_91 | ExprNode | (unique, 0x24900, 4) (unique, 0x3b200, 4), (const, 0x2f, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x3ac204 | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ac204 | 47 |
| expr_95 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000010e, 4), (unique, 0x10000112, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ac204 | 48 |
| expr_97 | ExprNode | (unique, 0x1000010e, 4) (unique, 0x24900, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ac204 | 49 |
| expr_99 | ExprNode | (unique, 0x10000112, 4) (unique, 0x3b200, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ac208 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x3ac210 | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ac210 | 52 |
| expr_105 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000106, 4), (unique, 0x1000010a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ac210 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 4) (const, 0x8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ac210 | 54 |
| expr_109 | ExprNode | (unique, 0x10000106, 4) (register, 0x4048, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ac210 | 55 |
| expr_111 | ExprNode | (unique, 0x1000010a, 4) (unique, 0x3b200, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ac214 | 56 |
| expr_113 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xf0, 4) | — | — |
| stmt_114 | StmtNode | store | 0x3ac218 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | store | 0x3ac21c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ac21c | 59 |
| expr_119 | ExprNode | (unique, 0x74700, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ac21c | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29e, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ac220 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x3ac220 | 62 |
| expr_125 | ExprNode | None (ram, 0x3ac26c, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | load | 0x3ac224 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ac224 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x268, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ac228 | 65 |
| expr_131 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x3ac228 | 66 |
| expr_133 | ExprNode | None (ram, 0x3ac26c, 1), (unique, 0x31400, 1) | — | — |
| stmt_134 | StmtNode | call | 0x3ac234 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_136 | StmtNode | assignment | 0x3ac238 | 68 |
| expr_137 | ExprNode | (unique, 0x81900, 4) (unique, 0x3b200, 4), (const, 0x5, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ac238 | 69 |
| expr_139 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ac23c | 70 |
| expr_141 | ExprNode | (unique, 0x81900, 4) (unique, 0x3b200, 4), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ac23c | 71 |
| expr_143 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ac240 | 72 |
| expr_145 | ExprNode | (unique, 0x7f00, 4) (unique, 0x3b200, 4), (const, 0x7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ac240 | 73 |
| expr_147 | ExprNode | (unique, 0x23d00, 4) (unique, 0x81f00, 4), (unique, 0x7f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ac244 | 74 |
| expr_149 | ExprNode | (unique, 0x81900, 4) (unique, 0x3b200, 4), (const, 0x6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ac244 | 75 |
| expr_151 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ac248 | 76 |
| expr_153 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x81f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ac24c | 77 |
| expr_155 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x81f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ac250 | 78 |
| expr_157 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x23d00, 4) | — | — |
| stmt_158 | StmtNode | store | 0x3ac254 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ac254 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x268, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x3ac258 | 81 |
| expr_163 | ExprNode | None (ram, 0x3ac26c, 1), (register, 0x105, 1) | — | — |
| stmt_164 | StmtNode | call | 0x3ac264 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_166 | StmtNode | store | 0x3ac268 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ac268 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x270, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ac26c | 85 |
| expr_171 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xe0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ac270 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x3ac270 | 87 |
| expr_175 | ExprNode | None (ram, 0x3ac284, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | call | 0x3ac27c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x327040, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_178 | StmtNode | store | 0x3ac280 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ac280 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3ac284 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ac284 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ac288 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x3ac288 | 94 |
| expr_189 | ExprNode | None (ram, 0x3ac2b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | load | 0x3ac28c | 95 |
| expr_191 | ExprNode | (unique, 0x10000102, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ac28c | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ac28c | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000102, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | load | 0x3ac290 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ac290 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x234, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ac294 | 100 |
| expr_201 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000039, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x3ac294 | 101 |
| expr_203 | ExprNode | None (ram, 0x3ac2b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ac294 | 102 |
| expr_205 | ExprNode | (unique, 0x10000038, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ac294 | 103 |
| expr_207 | ExprNode | (unique, 0x10000039, 1) (unique, 0x10000038, 1), (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | load | 0x3ac298 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ac298 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ac29c | 106 |
| expr_213 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ac2a0 | 107 |
| expr_215 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_216 | StmtNode | store | 0x3ac2a4 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x50c00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ac2a4 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ac2a8 | 110 |
| expr_221 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ac2ac | 111 |
| expr_223 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x3ac2b0 | 112 |
| expr_225 | ExprNode | None (ram, 0x3ac2c0, 1) | — | — |
| stmt_226 | StmtNode | load | 0x3ac2b4 | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ac2b4 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x234, 8) | — | — |
| stmt_230 | StmtNode | load | 0x3ac2b8 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ac2b8 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ac2b8 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_236 | StmtNode | store | 0x3ac2bc | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ac2bc | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_240 | StmtNode | store | 0x3ac2c0 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ac2c0 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 4) (unique, 0x50c00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ac2c0 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x23c, 8) | — | — |
| stmt_246 | StmtNode | return | 0x3ac2d0 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ac190 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x3ac190 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x3ac190 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a1, 8) | inferred |
| 3 | 0x3ac194 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x3ac194 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x3ac194 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a4, 8) | inferred |
| 6 | 0x3ac198 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3ac198 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x3ac198 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 9 | 0x3ac19c | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (register, 0x4050, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | inferred |
| 10 | 0x3ac1a0 | (register, 0x105, 1) = int_less((register, 0x4040, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 11 | 0x3ac1a0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 12 | 0x3ac1a4 | if ((register, 0x105, 1)) goto (ram, 0x3ac1b4, 1) |  | (ram, 0x3ac1b4, 1), (register, 0x105, 1) | inferred |
| 13 | 0x3ac1a8 | (register, 0x4050, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 14 | 0x3ac1ac | (register, 0x4048, 8) = int_mult((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 15 | 0x3ac1b0 | branch((ram, 0x3ac1c0, 1)) |  | (ram, 0x3ac1c0, 1) | inferred |
| 16 | 0x3ac1b8 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 17 | 0x3ac1b8 | (register, 0x4048, 8) = (unique, 0x51700, 8) + (const, 0x7, 8) | (register, 0x4048, 8) | (unique, 0x51700, 8), (const, 0x7, 8) | exact |
| 18 | 0x3ac1bc | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 19 | 0x3ac1c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x3ac1c0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 21 | 0x3ac1c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a2, 8) | inferred |
| 22 | 0x3ac1c4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 23 | 0x3ac1d0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 24 | 0x3ac1d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a7, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a7, 8) | inferred |
| 25 | 0x3ac1d4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 26 | 0x3ac1d4 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 27 | 0x3ac1d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a6, 8) | inferred |
| 28 | 0x3ac1d8 | (register, 0x4000, 8) = (ram, 0x31b8e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x3ac1dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x3ac1dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 31 | 0x3ac1e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x3ac1e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29e, 8) | inferred |
| 33 | 0x3ac1e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x3ac1e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 35 | 0x3ac1e8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 36 | 0x3ac1e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 37 | 0x3ac1ec | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 38 | 0x3ac1f0 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 39 | 0x3ac1f0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x3ac1f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x3ac1f4 | (unique, 0x3b200, 4) = phi((unique, 0x10000116, 4), (unique, 0x1000011a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000116, 4), (unique, 0x1000011a, 4) | inferred |
| 42 | 0x3ac1f4 | (unique, 0x10000116, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000116, 4) | (unique, 0x24300, 4) | inferred |
| 43 | 0x3ac1f4 | (unique, 0x1000011a, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000011a, 4) | (register, 0x4048, 4) | inferred |
| 44 | 0x3ac1fc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 45 | 0x3ac200 | (unique, 0x24900, 4) = int_and((unique, 0x3b200, 4), (const, 0x2f, 4)) | (unique, 0x24900, 4) | (unique, 0x3b200, 4), (const, 0x2f, 4) | inferred |
| 46 | 0x3ac204 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 47 | 0x3ac204 | (unique, 0x3b200, 4) = phi((unique, 0x1000010e, 4), (unique, 0x10000112, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000010e, 4), (unique, 0x10000112, 4) | inferred |
| 48 | 0x3ac204 | (unique, 0x1000010e, 4) = copy((unique, 0x24900, 4)) | (unique, 0x1000010e, 4) | (unique, 0x24900, 4) | inferred |
| 49 | 0x3ac204 | (unique, 0x10000112, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000112, 4) | (unique, 0x3b200, 4) | inferred |
| 50 | 0x3ac208 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 51 | 0x3ac210 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 52 | 0x3ac210 | (unique, 0x3b200, 4) = phi((unique, 0x10000106, 4), (unique, 0x1000010a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000106, 4), (unique, 0x1000010a, 4) | inferred |
| 53 | 0x3ac210 | (register, 0x4048, 4) = copy((const, 0x8, 4)) | (register, 0x4048, 4) | (const, 0x8, 4) | inferred |
| 54 | 0x3ac210 | (unique, 0x10000106, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000106, 4) | (register, 0x4048, 4) | inferred |
| 55 | 0x3ac210 | (unique, 0x1000010a, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000010a, 4) | (unique, 0x3b200, 4) | inferred |
| 56 | 0x3ac214 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xf0, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xf0, 4) | inferred |
| 57 | 0x3ac218 | *((register, 0x4000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | exact |
| 58 | 0x3ac21c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 59 | 0x3ac21c | (unique, 0x74700, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 60 | 0x3ac21c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29e, 8) | inferred |
| 61 | 0x3ac220 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 62 | 0x3ac220 | if ((unique, 0x31500, 1)) goto (ram, 0x3ac26c, 1) |  | (ram, 0x3ac26c, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x3ac224 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x3ac224 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x268, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x268, 8) | inferred |
| 65 | 0x3ac228 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x3ac228 | if ((unique, 0x31400, 1)) goto (ram, 0x3ac26c, 1) |  | (ram, 0x3ac26c, 1), (unique, 0x31400, 1) | inferred |
| 67 | 0x3ac234 | (register, 0x4000, 8) = (ram, 0x31b8e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x3ac238 | (unique, 0x81900, 4) = int_right((unique, 0x3b200, 4), (const, 0x5, 4)) | (unique, 0x81900, 4) | (unique, 0x3b200, 4), (const, 0x5, 4) | inferred |
| 69 | 0x3ac238 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 70 | 0x3ac23c | (unique, 0x81900, 4) = int_right((unique, 0x3b200, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (unique, 0x3b200, 4), (const, 0x4, 4) | inferred |
| 71 | 0x3ac23c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 72 | 0x3ac240 | (unique, 0x7f00, 4) = int_right((unique, 0x3b200, 4), (const, 0x7, 4)) | (unique, 0x7f00, 4) | (unique, 0x3b200, 4), (const, 0x7, 4) | inferred |
| 73 | 0x3ac240 | (unique, 0x23d00, 4) = (unique, 0x81f00, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (unique, 0x81f00, 4), (unique, 0x7f00, 4) | exact |
| 74 | 0x3ac244 | (unique, 0x81900, 4) = int_right((unique, 0x3b200, 4), (const, 0x6, 4)) | (unique, 0x81900, 4) | (unique, 0x3b200, 4), (const, 0x6, 4) | inferred |
| 75 | 0x3ac244 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 76 | 0x3ac248 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x81f00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x81f00, 4) | exact |
| 77 | 0x3ac24c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x81f00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x81f00, 4) | exact |
| 78 | 0x3ac250 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x23d00, 4) | inferred |
| 79 | 0x3ac254 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 80 | 0x3ac254 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x268, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x268, 8) | inferred |
| 81 | 0x3ac258 | if ((register, 0x105, 1)) goto (ram, 0x3ac26c, 1) |  | (ram, 0x3ac26c, 1), (register, 0x105, 1) | inferred |
| 82 | 0x3ac264 | (register, 0x4000, 8) = (ram, 0x31b8e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x3ac268 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 84 | 0x3ac268 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x270, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x270, 8) | inferred |
| 85 | 0x3ac26c | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xe0, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xe0, 4) | inferred |
| 86 | 0x3ac270 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 87 | 0x3ac270 | if ((unique, 0x31500, 1)) goto (ram, 0x3ac284, 1) |  | (ram, 0x3ac284, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x3ac27c | (register, 0x4000, 8) = (ram, 0x327040, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x327040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x3ac280 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 90 | 0x3ac280 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 91 | 0x3ac284 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x3ac284 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 93 | 0x3ac288 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 94 | 0x3ac288 | if ((unique, 0x31500, 1)) goto (ram, 0x3ac2b4, 1) |  | (ram, 0x3ac2b4, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x3ac28c | (unique, 0x10000102, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000102, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x3ac28c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 97 | 0x3ac28c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000102, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000102, 4), (const, 0x0, 4) | inferred |
| 98 | 0x3ac290 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x3ac290 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 100 | 0x3ac294 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000039, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000039, 1), (const, 0x0, 1) | inferred |
| 101 | 0x3ac294 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ac2b8, 1) |  | (ram, 0x3ac2b8, 1), (unique, 0x30c00, 1) | inferred |
| 102 | 0x3ac294 | (unique, 0x10000038, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000038, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 103 | 0x3ac294 | (unique, 0x10000039, 1) = int_and((unique, 0x10000038, 1), (const, 0x1, 1)) | (unique, 0x10000039, 1) | (unique, 0x10000038, 1), (const, 0x1, 1) | inferred |
| 104 | 0x3ac298 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x3ac298 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 106 | 0x3ac29c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 107 | 0x3ac2a0 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 108 | 0x3ac2a4 | *((unique, 0xc000, 8)) = (unique, 0x50c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x50c00, 4) | exact |
| 109 | 0x3ac2a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 110 | 0x3ac2a8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 111 | 0x3ac2ac | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 112 | 0x3ac2b0 | branch((ram, 0x3ac2c0, 1)) |  | (ram, 0x3ac2c0, 1) | inferred |
| 113 | 0x3ac2b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x3ac2b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 115 | 0x3ac2b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x3ac2b8 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 117 | 0x3ac2b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 118 | 0x3ac2bc | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 119 | 0x3ac2bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 120 | 0x3ac2c0 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 121 | 0x3ac2c0 | (register, 0x4040, 4) = phi((unique, 0x50c00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x50c00, 4), (unique, 0x48f00, 4) | inferred |
| 122 | 0x3ac2c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x23c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x23c, 8) | inferred |
| 123 | 0x3ac2d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x3ac17c\n0x3ac1a4"]
    BB1["Block 1\n0x3ac1b4\n0x3ac1bc"]
    BB2["Block 2\n0x3ac1a8\n0x3ac1b0"]
    BB3["Block 3\n0x3ac1c0\n0x3ac1f4"]
    BB4["Block 4\n0x3ac1f4\n0x3ac1f4"]
    BB5["Block 5\n0x3ac1f4\n0x3ac204"]
    BB6["Block 6\n0x3ac204\n0x3ac204"]
    BB7["Block 7\n0x3ac204\n0x3ac210"]
    BB8["Block 8\n0x3ac210\n0x3ac210"]
    BB9["Block 9\n0x3ac210\n0x3ac220"]
    BB10["Block 10\n0x3ac224\n0x3ac228"]
    BB11["Block 11\n0x3ac22c\n0x3ac258"]
    BB12["Block 12\n0x3ac25c\n0x3ac268"]
    BB13["Block 13\n0x3ac26c\n0x3ac270"]
    BB14["Block 14\n0x3ac274\n0x3ac280"]
    BB15["Block 15\n0x3ac284\n0x3ac288"]
    BB16["Block 16\n0x3ac2b4\n0x3ac2b4"]
    BB17["Block 17\n0x3ac28c\n0x3ac294"]
    BB18["Block 18\n0x3ac2b8\n0x3ac2bc"]
    BB19["Block 19\n0x3ac298\n0x3ac2b0"]
    BB20["Block 20\n0x3ac2c0\n0x3ac2d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ac17c | 0x3ac1a4 | 0 | 2 |
| 1 | 0x3ac1b4 | 0x3ac1bc | 1 | 1 |
| 2 | 0x3ac1a8 | 0x3ac1b0 | 1 | 1 |
| 3 | 0x3ac1c0 | 0x3ac1f4 | 2 | 2 |
| 4 | 0x3ac1f4 | 0x3ac1f4 | 1 | 1 |
| 5 | 0x3ac1f4 | 0x3ac204 | 2 | 2 |
| 6 | 0x3ac204 | 0x3ac204 | 1 | 1 |
| 7 | 0x3ac204 | 0x3ac210 | 2 | 2 |
| 8 | 0x3ac210 | 0x3ac210 | 1 | 1 |
| 9 | 0x3ac210 | 0x3ac220 | 2 | 2 |
| 10 | 0x3ac224 | 0x3ac228 | 1 | 2 |
| 11 | 0x3ac22c | 0x3ac258 | 1 | 2 |
| 12 | 0x3ac25c | 0x3ac268 | 1 | 1 |
| 13 | 0x3ac26c | 0x3ac270 | 4 | 2 |
| 14 | 0x3ac274 | 0x3ac280 | 1 | 1 |
| 15 | 0x3ac284 | 0x3ac288 | 2 | 2 |
| 16 | 0x3ac2b4 | 0x3ac2b4 | 1 | 1 |
| 17 | 0x3ac28c | 0x3ac294 | 1 | 2 |
| 18 | 0x3ac2b8 | 0x3ac2bc | 2 | 1 |
| 19 | 0x3ac298 | 0x3ac2b0 | 1 | 1 |
| 20 | 0x3ac2c0 | 0x3ac2d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x3ac17c\n0x3ac1a7"]
    BB1["Block 1\n0x3ac1a8\n0x3ac1b3"]
    BB2["Block 2\n0x3ac1b4\n0x3ac1bf"]
    BB3["Block 3\n0x3ac1c0\n0x3ac223"]
    BB4["Block 4\n0x3ac224\n0x3ac22b"]
    BB5["Block 5\n0x3ac22c\n0x3ac25b"]
    BB6["Block 6\n0x3ac25c\n0x3ac26b"]
    BB7["Block 7\n0x3ac26c\n0x3ac273"]
    BB8["Block 8\n0x3ac274\n0x3ac283"]
    BB9["Block 9\n0x3ac284\n0x3ac28b"]
    BB10["Block 10\n0x3ac28c\n0x3ac297"]
    BB11["Block 11\n0x3ac298\n0x3ac2b3"]
    BB12["Block 12\n0x3ac2b4\n0x3ac2b7"]
    BB13["Block 13\n0x3ac2b8\n0x3ac2bf"]
    BB14["Block 14\n0x3ac2c0\n0x3ac2d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ac17c | 0x3ac1a7 | 11 |
| 1 | 0x3ac1a8 | 0x3ac1b3 | 3 |
| 2 | 0x3ac1b4 | 0x3ac1bf | 3 |
| 3 | 0x3ac1c0 | 0x3ac223 | 25 |
| 4 | 0x3ac224 | 0x3ac22b | 2 |
| 5 | 0x3ac22c | 0x3ac25b | 12 |
| 6 | 0x3ac25c | 0x3ac26b | 4 |
| 7 | 0x3ac26c | 0x3ac273 | 2 |
| 8 | 0x3ac274 | 0x3ac283 | 4 |
| 9 | 0x3ac284 | 0x3ac28b | 2 |
| 10 | 0x3ac28c | 0x3ac297 | 3 |
| 11 | 0x3ac298 | 0x3ac2b3 | 7 |
| 12 | 0x3ac2b4 | 0x3ac2b7 | 1 |
| 13 | 0x3ac2b8 | 0x3ac2bf | 2 |
| 14 | 0x3ac2c0 | 0x3ac2d3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 17 | 19 |
| 15 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31b8e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31b8e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b8e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_start_row["png_write_start_row"]
    png_write_start_row_caller["png_write_start_row"]
    png_write_start_row_caller --> png_write_start_row
    png_malloc_callee["png_malloc"]
    png_write_start_row -->|"call"| png_malloc_callee
    png_malloc_callee["png_malloc"]
    png_write_start_row -->|"call"| png_malloc_callee
    png_malloc_callee["png_malloc"]
    png_write_start_row -->|"call"| png_malloc_callee
    png_calloc_callee["png_calloc"]
    png_write_start_row -->|"call"| png_calloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_start_row` | `—` | `0x331490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_malloc` | `—` | `0x31b8e0` | `0x3ac1d8` | No | Yes | png_malloc |
| `png_malloc` | `—` | `0x31b8e0` | `0x3ac234` | No | Yes | png_malloc |
| `png_malloc` | `—` | `0x31b8e0` | `0x3ac264` | No | Yes | png_malloc |
| `png_calloc` | `—` | `0x327040` | `0x3ac27c` | No | Yes | png_calloc |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949af8` | — | — | DATA | No | Yes |
| `0x33149c` | png_write_start_row | — | COMPUTED_CALL | Yes | Yes |
| `0x86a8f0` | — | — | INDIRECTION | No | Yes |
| `0x896dc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_write_start_row | — | WRITE | Yes | Yes |
