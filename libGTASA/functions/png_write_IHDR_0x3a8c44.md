# Function: `png_write_IHDR`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a8c44` |
| **Signature** | `void png_write_IHDR(png_structrp png_ptr, png_uint_32 width, png_uint_32 height, int bit_depth, int color_type, int compression_type, int filter_type, int interlace_type)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 228 |
| **Body Range** | `0x3a8c44` .. `0x3a8fd3` |

## Function Metadata

**Comment:**

pngwutil.c:673
DWARF DIE: 18d74f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a8c44
 * Signature: void png_write_IHDR(png_structrp png_ptr, png_uint_32 width, png_uint_32 height, int bit_depth, int color_type, int compression_type, int filter_type, int interlace_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: undefined1 | undefined1
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: int | int
 * TYPE: png_byte[8] | png_byte[8
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: long | long
 * TYPE: uint | uint
 */

/* pngwutil.c:673
   DWARF DIE: 18d74f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_IHDR(png_structrp png_ptr,png_uint_32 width,png_uint_32 height,int bit_depth,
                   int color_type,int compression_type,int filter_type,int interlace_type)

{
  png_uint_32 pVar1;
  uint uVar2;
  long lVar3;
  png_byte apVar4 [8];
  png_byte pVar5;
  png_size_t pVar6;
  png_byte local_70;
  byte local_6f;
  byte local_6e;
  byte local_6d;
  byte local_6c;
  byte local_6b;
  byte local_6a;
  byte local_69;
  png_byte local_68;
  png_byte local_67;
  byte local_66;
  png_byte local_65;
  png_byte local_64;
  png_byte local_60 [8];
  long local_58;
  
                    /* Unresolved local var: png_byte[13] buf@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int is_invalid_depth@[???] */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  switch(color_type) {
  case 0:
    if ((0x10 < (uint)bit_depth) ||
       (pVar5 = '\x01', (1 << (ulong)(bit_depth & 0x1f) & 0x10116U) == 0)) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"Invalid bit depth for grayscale image");
    }
    break;
  default:
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"Invalid image color type specified");
  case 2:
    pVar5 = '\x03';
    if ((bit_depth != 8) && (bit_depth != 0x10)) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"Invalid bit depth for RGB image");
    }
    break;
  case 3:
    if ((7 < bit_depth - 1U) || ((0x8bU >> (ulong)(bit_depth - 1U & 0x1f) & 1) == 0)) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"Invalid bit depth for paletted image");
    }
    png_ptr->channels = '\x01';
    goto joined_r0x003a8d20;
  case 4:
    pVar5 = '\x02';
    if ((bit_depth != 8) && (bit_depth != 0x10)) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"Invalid bit depth for grayscale+alpha image");
    }
    break;
  case 6:
    pVar5 = '\x04';
    if ((bit_depth != 8) && (bit_depth != 0x10)) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"Invalid bit depth for RGBA image");
    }
  }
  png_ptr->channels = pVar5;
joined_r0x003a8d20:
  if (compression_type != 0) {
    png_warning(png_ptr,"Invalid compression type specified");
  }
  if ((((byte)png_ptr->mng_features_permitted >> 2 & 1) == 0) ||
     ((*(byte *)((long)&png_ptr->mode + 1) >> 4 & 1) != 0)) {
    if (filter_type == 0) goto LAB_003a8dc4;
  }
  else if ((filter_type == 0) || ((color_type | 4U) == 6 && filter_type == 0x40)) goto LAB_003a8dc4;
  png_warning(png_ptr,"Invalid filter type specified");
  filter_type = 0;
LAB_003a8dc4:
  if (1 < (uint)interlace_type) {
    png_warning(png_ptr,"Invalid interlace type specified");
    interlace_type = 1;
  }
  local_68 = (png_byte)bit_depth;
  png_ptr->bit_depth = local_68;
  local_67 = (png_byte)color_type;
  png_ptr->color_type = local_67;
  uVar2 = (uint)png_ptr->channels * bit_depth;
  png_ptr->pixel_depth = (png_byte)uVar2;
  local_64 = (png_byte)interlace_type;
  png_ptr->interlaced = local_64;
  local_65 = (png_byte)filter_type;
  png_ptr->filter_type = local_65;
  png_ptr->compression_type = '\0';
  png_ptr->width = width;
  png_ptr->height = height;
  if ((uVar2 & 0xf8) < 8) {
    pVar6 = (ulong)(uVar2 & 0xff) * (ulong)width + 7 >> 3;
  }
  else {
    pVar6 = (ulong)((uVar2 & 0xff) >> 3) * (ulong)width;
  }
  png_ptr->usr_channels = png_ptr->channels;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
  local_70 = (png_byte)(width >> 0x18);
  local_6e = (undefined1)(width >> 8);
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
  png_ptr->rowbytes = pVar6;
  local_6b = (undefined1)(height >> 0x10);
                    /* Begin: inline void png_write_complete_chunk(png_structrp png_ptr, png_uint_32
                       chunk_name, png_const_bytep data, png_size_t length)
                       Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): +16]
                       Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
  local_6f = (undefined1)(width >> 0x10);
  local_6c = (undefined1)(height >> 0x18);
  local_6a = (undefined1)(height >> 8);
  png_ptr->usr_width = width;
  png_ptr->usr_bit_depth = local_68;
  local_6d = (undefined1)width;
  local_69 = (undefined1)height;
  local_66 = 0;
  png_ptr->io_state = 0x22;
  local_60[0] = '\0';
  local_60[1] = '\0';
  local_60[2] = '\0';
  local_60[3] = '\r';
  local_60[4] = 'I';
  local_60[5] = 'H';
  local_60[6] = 'D';
  local_60[7] = 'R';
  png_write_data(png_ptr,local_60,8);
  png_ptr->chunk_name = 0x49484452;
  png_reset_crc(png_ptr);
  png_calculate_crc(png_ptr,local_60 + 4,4);
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
  png_ptr->io_state = 0x42;
  png_write_data(png_ptr,&local_70,0xd);
  png_calculate_crc(png_ptr,&local_70,0xd);
  apVar4 = local_60;
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): +16] */
  pVar1 = png_ptr->crc;
  png_ptr->io_state = 0x82;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
  local_60[1] = (char)(pVar1 >> 0x10);
  local_60[0] = (char)(pVar1 >> 0x18);
  local_60[2] = (char)(pVar1 >> 8);
  local_60._4_4_ = apVar4._4_4_;
  local_60[3] = (char)pVar1;
  png_write_data(png_ptr,local_60,4);
  if (png_ptr->do_filter == '\0') {
    pVar5 = '\b';
    if ((png_ptr->color_type != '\x03') && (pVar5 = 0xf8, png_ptr->bit_depth < 8)) {
      pVar5 = '\b';
    }
    png_ptr->do_filter = pVar5;
  }
  png_ptr->mode = 1;
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a8c44` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3a8c44` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a8c60` | **CALLOTHER** | `(unique, 0x10000090, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x3a8c64` | **INT_ADD** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x3a8c64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3a8c64` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000027d, 8)` | Type cast without changing bit representation |
| 6 | `0x3a8c7c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x3a8ca4` | **BRANCHIND** | `` | `(register, 0x4020, 4)` | Indirect (computed) branch; target from register/memory |
| 8 | `0x3a8cac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x10, 4), (unique, 0x10000285, 4)` | Unsigned integer less-than (<) |
| 9 | `0x3a8cac` | **CBRANCH** | `` | `(ram, 0x3a8cc8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3a8cac` | **CAST** | `(unique, 0x10000285, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 11 | `0x3a8cb0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 12 | `0x3a8cb8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 13 | `0x3a8cb8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x3a8cb8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 15 | `0x3a8cc0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x10116, 4)` | Bitwise AND |
| 16 | `0x3a8cc4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x3a8cc4` | **CBRANCH** | `` | `(ram, 0x3a8d60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3a8cd4` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000f2, 8)` | Direct function call |
| 19 | `0x3a8cd4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 20 | `0x3a8cd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3a8cd4` | **COPY** | `(unique, 0x100000f2, 8)` | `(const, 0x818370, 8)` | Direct copy/assignment of a value |
| 22 | `0x3a8cd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 23 | `0x3a8cdc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 24 | `0x3a8ce0` | **CBRANCH** | `` | `(ram, 0x3a8d60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3a8ce4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 26 | `0x3a8ce8` | **CBRANCH** | `` | `(ram, 0x3a8d60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3a8cf8` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000fa, 8)` | Direct function call |
| 28 | `0x3a8cf8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 29 | `0x3a8cf8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3a8cf8` | **COPY** | `(unique, 0x100000fa, 8)` | `(const, 0x818396, 8)` | Direct copy/assignment of a value |
| 31 | `0x3a8cfc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer subtraction |
| 32 | `0x3a8d00` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 33 | `0x3a8d04` | **CBRANCH** | `` | `(ram, 0x3a8fb4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3a8d10` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 35 | `0x3a8d10` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x3a8d10` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x8b, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 37 | `0x3a8d14` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 38 | `0x3a8d14` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x3a8d14` | **CBRANCH** | `` | `(ram, 0x3a8fb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3a8d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 41 | `0x3a8d1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a3, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3a8d20` | **INT_NOTEQUAL** | `(unique, 0x1000024a, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x3a8d20` | **CBRANCH** | `` | `(ram, 0x3a8d68, 1), (unique, 0x1000024a, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3a8d28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 45 | `0x3a8d2c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 46 | `0x3a8d30` | **CBRANCH** | `` | `(ram, 0x3a8d60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3a8d34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 48 | `0x3a8d38` | **CBRANCH** | `` | `(ram, 0x3a8d60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3a8d48` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000010a, 8)` | Direct function call |
| 50 | `0x3a8d48` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 51 | `0x3a8d48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3a8d48` | **COPY** | `(unique, 0x1000010a, 8)` | `(const, 0x8183db, 8)` | Direct copy/assignment of a value |
| 53 | `0x3a8d4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 54 | `0x3a8d50` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 55 | `0x3a8d54` | **CBRANCH** | `` | `(ram, 0x3a8d60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3a8d58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 57 | `0x3a8d5c` | **CBRANCH** | `` | `(ram, 0x3a8fc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3a8d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 59 | `0x3a8d60` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3a8d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a3, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3a8d74` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000122, 8)` | Direct function call |
| 62 | `0x3a8d74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3a8d74` | **COPY** | `(unique, 0x10000122, 8)` | `(const, 0x81844b, 8)` | Direct copy/assignment of a value |
| 64 | `0x3a8d78` | **LOAD** | `(unique, 0x1000024d, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x3a8d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3a8d78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3a8d78` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000024d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x3a8d7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000dd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 69 | `0x3a8d7c` | **CBRANCH** | `` | `(ram, 0x3a8dac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3a8d7c` | **INT_RIGHT** | `(unique, 0x100000dc, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x3a8d7c` | **INT_AND** | `(unique, 0x100000dd, 1)` | `(unique, 0x100000dc, 1), (const, 0x1, 1)` | Bitwise AND |
| 72 | `0x3a8d80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x3a8d80` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3a8d80` | **INT_ADD** | `(unique, 0x10000291, 8)` | `(unique, 0x10000289, 8), (const, 0x1, 8)` | Integer addition |
| 75 | `0x3a8d80` | **CAST** | `(unique, 0x10000289, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 76 | `0x3a8d80` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000291, 8)` | Type cast without changing bit representation |
| 77 | `0x3a8d84` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000df, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x3a8d84` | **CBRANCH** | `` | `(ram, 0x3a8dac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3a8d84` | **INT_RIGHT** | `(unique, 0x100000de, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x3a8d84` | **INT_AND** | `(unique, 0x100000df, 1)` | `(unique, 0x100000de, 1), (const, 0x1, 1)` | Bitwise AND |
| 81 | `0x3a8d88` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4020, 4), (const, 0x4, 4)` | Bitwise OR |
| 82 | `0x3a8d8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 83 | `0x3a8d94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 4), (const, 0x40, 4)` | Integer equality comparison (==) |
| 84 | `0x3a8d9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 85 | `0x3a8d9c` | **CBRANCH** | `` | `(ram, 0x3a8dc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3a8da4` | **CBRANCH** | `` | `(ram, 0x3a8db0, 1), (unique, 0x100000ea, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3a8da4` | **BOOL_AND** | `(unique, 0x100000ea, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 88 | `0x3a8dac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 89 | `0x3a8dac` | **CBRANCH** | `` | `(ram, 0x3a8dc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3a8dbc` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000012a, 8)` | Direct function call |
| 91 | `0x3a8dbc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3a8dbc` | **COPY** | `(unique, 0x1000012a, 8)` | `(const, 0x81846e, 8)` | Direct copy/assignment of a value |
| 93 | `0x3a8dc0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 94 | `0x3a8dc4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x10000299, 4)` | Unsigned integer less-than (<) |
| 95 | `0x3a8dc4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x4030, 4), (register, 0x40c0, 4), (register, 0x4030, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3a8dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3a8dc4` | **CAST** | `(unique, 0x10000299, 4)` | `(register, 0x4038, 4)` | Type cast without changing bit representation |
| 98 | `0x3a8dc8` | **CBRANCH** | `` | `(ram, 0x3a8de0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3a8dd8` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000132, 8)` | Direct function call |
| 100 | `0x3a8dd8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3a8dd8` | **COPY** | `(unique, 0x10000132, 8)` | `(const, 0x81848c, 8)` | Direct copy/assignment of a value |
| 102 | `0x3a8ddc` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 103 | `0x3a8de0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x3a8de0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4038, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3a8de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3a8de0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a3, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3a8de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 108 | `0x3a8de8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x3a8de8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3a8dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 111 | `0x3a8dec` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x3a8dec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3a8df0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4018, 4)` | Integer multiplication |
| 114 | `0x3a8df0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 115 | `0x3a8df4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55e00, 4), (const, 0xf8, 4)` | Bitwise AND |
| 116 | `0x3a8df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 117 | `0x3a8df8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x3a8df8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a2, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3a8dfc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 120 | `0x3a8e00` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55e00, 4), (const, 0xff, 4)` | Bitwise AND |
| 121 | `0x3a8e00` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x3a8e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 123 | `0x3a8e04` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x3a8e04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3a8e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 126 | `0x3a8e08` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x3a8e08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3a8e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 129 | `0x3a8e0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x450, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3a8e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 131 | `0x3a8e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3a8e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 133 | `0x3a8e14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3a8e18` | **CBRANCH** | `` | `(ram, 0x3a8e28, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 135 | `0x3a8e1c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100000cc, 4)` | Zero-extend integer to a larger bit-width |
| 136 | `0x3a8e1c` | **INT_RIGHT** | `(unique, 0x100000cc, 4)` | `(unique, 0x24300, 4), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 137 | `0x3a8e20` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (register, 0x40c8, 8)` | Integer multiplication |
| 138 | `0x3a8e24` | **BRANCH** | `` | `(ram, 0x3a8e34, 1)` | Unconditional jump to target address |
| 139 | `0x3a8e2c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (register, 0x40c8, 8)` | Integer multiplication |
| 140 | `0x3a8e2c` | **INT_ADD** | `(register, 0x4048, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 141 | `0x3a8e30` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 142 | `0x3a8e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 143 | `0x3a8e34` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3a8e34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3a8e3c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000251, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x3a8e3c` | **INT_RIGHT** | `(unique, 0x10000251, 4)` | `(register, 0x4008, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 147 | `0x3a8e44` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000255, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x3a8e44` | **INT_RIGHT** | `(unique, 0x10000255, 4)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 149 | `0x3a8e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 150 | `0x3a8e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3a8e54` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000259, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x3a8e54` | **INT_RIGHT** | `(unique, 0x10000259, 4)` | `(register, 0x4010, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 153 | `0x3a8e5c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000025d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x3a8e5c` | **INT_RIGHT** | `(unique, 0x1000025d, 4)` | `(register, 0x4008, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 155 | `0x3a8e6c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000261, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x3a8e6c` | **INT_RIGHT** | `(unique, 0x10000261, 4)` | `(register, 0x4010, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 157 | `0x3a8e78` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000265, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x3a8e78` | **INT_RIGHT** | `(unique, 0x10000265, 4)` | `(register, 0x4010, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 159 | `0x3a8e80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3a8e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 161 | `0x3a8e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3a8e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 163 | `0x3a8e90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a1, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3a8e94` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x3a8e98` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x3a8ea4` | **COPY** | `(stack, 0xffffffffffffff9a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 167 | `0x3a8eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 168 | `0x3a8eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3a8eb4` | **PIECE** | `(stack, 0xffffffffffffffa6, 2)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa6, 1)` | Concatenate two values into a larger one |
| 170 | `0x3a8eb4` | **PIECE** | `(stack, 0xffffffffffffffa5, 3)` | `(stack, 0xffffffffffffffa6, 2), (stack, 0xffffffffffffffa5, 1)` | Concatenate two values into a larger one |
| 171 | `0x3a8eb4` | **PIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa5, 3), (stack, 0xffffffffffffffa4, 1)` | Concatenate two values into a larger one |
| 172 | `0x3a8eb4` | **PIECE** | `(stack, 0xffffffffffffffa3, 5)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa3, 1)` | Concatenate two values into a larger one |
| 173 | `0x3a8eb4` | **PIECE** | `(stack, 0xffffffffffffffa2, 6)` | `(stack, 0xffffffffffffffa3, 5), (stack, 0xffffffffffffffa2, 1)` | Concatenate two values into a larger one |
| 174 | `0x3a8eb4` | **PIECE** | `(stack, 0xffffffffffffffa1, 7)` | `(stack, 0xffffffffffffffa2, 6), (stack, 0xffffffffffffffa1, 1)` | Concatenate two values into a larger one |
| 175 | `0x3a8eb4` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa1, 7), (stack, 0xffffffffffffffa0, 1)` | Concatenate two values into a larger one |
| 176 | `0x3a8eb4` | **COPY** | `(stack, 0xffffffffffffffa0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 177 | `0x3a8eb4` | **COPY** | `(stack, 0xffffffffffffffa1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 178 | `0x3a8eb4` | **COPY** | `(stack, 0xffffffffffffffa2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 179 | `0x3a8eb4` | **COPY** | `(stack, 0xffffffffffffffa3, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 180 | `0x3a8eb4` | **COPY** | `(stack, 0xffffffffffffffa4, 1)` | `(const, 0x49, 1)` | Direct copy/assignment of a value |
| 181 | `0x3a8eb4` | **COPY** | `(stack, 0xffffffffffffffa5, 1)` | `(const, 0x48, 1)` | Direct copy/assignment of a value |
| 182 | `0x3a8eb4` | **COPY** | `(stack, 0xffffffffffffffa6, 1)` | `(const, 0x44, 1)` | Direct copy/assignment of a value |
| 183 | `0x3a8eb4` | **COPY** | `(stack, 0xffffffffffffffa7, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 184 | `0x3a8eb8` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3a8eb8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001ea, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3a8ebc` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 187 | `0x3a8ebc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x74700, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3a8ebc` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(unique, 0x74700, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3a8ebc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(unique, 0x74700, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3a8ebc` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(unique, 0x74700, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3a8ebc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(unique, 0x74700, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3a8ebc` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(unique, 0x74700, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3a8ebc` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(unique, 0x74700, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3a8ebc` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(unique, 0x74700, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3a8ebc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(unique, 0x74700, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3a8ebc` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(unique, 0x74700, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3a8ebc` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3a8ebc` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(unique, 0x74700, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3a8ebc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(unique, 0x74700, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3a8ebc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3a8ebc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3a8ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x49484452, 4)` | Store value to memory address |
| 203 | `0x3a8ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3a8ed0` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 205 | `0x3a8ed0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3a8ed0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3a8ed0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3a8ed0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3a8ed0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3a8ed0` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3a8ed0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3a8ed0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3a8ed0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3a8ed0` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3a8ed0` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3a8ed0` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3a8ed0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3a8ed0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3a8ed0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3a8ee0` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 221 | `0x3a8ee0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3a8ee0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3a8ee0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3a8ee0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3a8ee0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3a8ee0` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3a8ee0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3a8ee0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3a8ee0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3a8ee0` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3a8ee0` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3a8ee0` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3a8ee0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3a8ee0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3a8ee0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3a8ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 237 | `0x3a8ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x3a8ef8` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 239 | `0x3a8ef8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3a8ef8` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3a8ef8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3a8ef8` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3a8ef8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3a8ef8` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3a8ef8` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3a8ef8` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3a8ef8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3a8ef8` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3a8ef8` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3a8ef8` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3a8ef8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3a8ef8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3a8ef8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3a8f08` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 255 | `0x3a8f08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3a8f08` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3a8f08` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3a8f08` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3a8f08` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3a8f08` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3a8f08` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3a8f08` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3a8f08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3a8f08` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3a8f08` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3a8f08` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3a8f08` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3a8f08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3a8f08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3a8f08` | **COPY** | `(unique, 0x10000275, 8)` | `(stack, 0xffffffffffffffa0, 8)` | Direct copy/assignment of a value |
| 271 | `0x3a8f0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x3a8f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3a8f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 274 | `0x3a8f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3a8f18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3a8f30` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000269, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x3a8f30` | **INT_RIGHT** | `(unique, 0x10000269, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 278 | `0x3a8f34` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000026d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 279 | `0x3a8f34` | **PIECE** | `(stack, 0xffffffffffffffa0, 2)` | `(stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa0, 1)` | Concatenate two values into a larger one |
| 280 | `0x3a8f34` | **INT_RIGHT** | `(unique, 0x1000026d, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 281 | `0x3a8f34` | **COPY** | `(stack, 0xffffffffffffffa1, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 282 | `0x3a8f34` | **COPY** | `(stack, 0xffffffffffffffa0, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 283 | `0x3a8f38` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000271, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 284 | `0x3a8f38` | **PIECE** | `(stack, 0xffffffffffffffa0, 3)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa0, 2)` | Concatenate two values into a larger one |
| 285 | `0x3a8f38` | **INT_RIGHT** | `(unique, 0x10000271, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 286 | `0x3a8f38` | **COPY** | `(stack, 0xffffffffffffffa2, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 287 | `0x3a8f3c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 288 | `0x3a8f3c` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000275, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 289 | `0x3a8f3c` | **PIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa0, 3)` | Concatenate two values into a larger one |
| 290 | `0x3a8f3c` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 291 | `0x3a8f3c` | **COPY** | `(stack, 0xffffffffffffffa3, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 292 | `0x3a8f40` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 293 | `0x3a8f40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3a8f40` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3a8f40` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3a8f40` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3a8f40` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3a8f40` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3a8f40` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3a8f40` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x3a8f40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3a8f40` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3a8f40` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3a8f40` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3a8f40` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3a8f40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3a8f40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3a8f44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 309 | `0x3a8f44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29e, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x3a8f48` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 311 | `0x3a8f48` | **CBRANCH** | `` | `(ram, 0x3a8f6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 312 | `0x3a8f4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 313 | `0x3a8f4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3a8f50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 315 | `0x3a8f54` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 316 | `0x3a8f58` | **CBRANCH** | `` | `(ram, 0x3a8f68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 317 | `0x3a8f5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 318 | `0x3a8f5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x3a8f60` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 320 | `0x3a8f64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 321 | `0x3a8f64` | **COPY** | `(unique, 0x39c00, 1)` | `(const, 0xf8, 1)` | Direct copy/assignment of a value |
| 322 | `0x3a8f64` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 323 | `0x3a8f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 324 | `0x3a8f68` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x39c00, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x3a8f68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29e, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x3a8f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 327 | `0x3a8f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x3a8f74` | **INT_ADD** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 329 | `0x3a8f74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 330 | `0x3a8f74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000029d, 8)` | Type cast without changing bit representation |
| 331 | `0x3a8f7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 332 | `0x3a8f80` | **CBRANCH** | `` | `(ram, 0x3a8fb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 333 | `0x3a8f9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 334 | `0x3a8fac` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000011a, 8)` | Direct function call |
| 335 | `0x3a8fac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 336 | `0x3a8fac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3a8fac` | **COPY** | `(unique, 0x1000011a, 8)` | `(const, 0x818428, 8)` | Direct copy/assignment of a value |
| 338 | `0x3a8fb0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 339 | `0x3a8fb0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 340 | `0x3a8fb0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3a8fb0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3a8fb0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3a8fb0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3a8fb0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3a8fb0` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3a8fb0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x3a8fb0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x3a8fb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3a8fb0` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3a8fb0` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3a8fb0` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3a8fb0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3a8fb0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x3a8fb0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3a8fc0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000102, 8)` | Direct function call |
| 356 | `0x3a8fc0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 357 | `0x3a8fc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x3a8fc0` | **COPY** | `(unique, 0x10000102, 8)` | `(const, 0x8183b6, 8)` | Direct copy/assignment of a value |
| 359 | `0x3a8fd0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000112, 8)` | Direct function call |
| 360 | `0x3a8fd0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 361 | `0x3a8fd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3a8fd0` | **COPY** | `(unique, 0x10000112, 8)` | `(const, 0x818407, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| BOOL_AND | Boolean AND |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_70 | (unique, 0x74700, 1) | ? | — | 888 | 1611 | 723 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1611 | 1612 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1612 | 1613 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1613 | 1614 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1614 | 1615 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1615 | 1616 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1616 | 1617 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1617 | 1617 | 0 |
| local_6d | (unique, 0x74700, 1) | ? | — | 895 | 1668 | 773 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 1668 | 1669 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 1669 | 1670 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 1670 | 1671 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 1671 | 1672 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 1672 | 1673 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 1673 | 1674 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 1674 | 1674 | 0 |
| local_6c | (unique, 0x74700, 1) | ? | — | 892 | 1687 | 795 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1687 | 1688 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1688 | 1689 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1689 | 1690 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1690 | 1691 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1691 | 1692 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1692 | 1693 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 1693 | 1693 | 0 |
| local_6f | (unique, 0x74700, 1) | ? | — | 891 | 1630 | 739 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 1630 | 1631 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 1631 | 1632 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 1632 | 1633 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 1633 | 1634 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 1634 | 1635 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 1635 | 1636 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 1636 | 1636 | 0 |
| local_6e | (unique, 0x74700, 1) | ? | — | 889 | 1649 | 760 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 1649 | 1650 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 1650 | 1651 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 1651 | 1652 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 1652 | 1653 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 1653 | 1654 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 1654 | 1655 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 1655 | 1655 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 97 | 2162 | 2065 |
| local_69 | (unique, 0x74700, 1) | ? | — | 896 | 1744 | 848 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1744 | 1745 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1745 | 1746 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1746 | 1747 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1747 | 1748 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1748 | 1749 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1749 | 1750 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1750 | 1750 | 0 |
| width | (register, 0x4008, 4) | ? | — | 46 | 2170 | 2124 |
| height | (register, 0x4010, 4) | ? | — | 258 | 2172 | 1914 |
| local_68 | (unique, 0x74700, 1) | ? | — | 222 | 1763 | 1541 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1763 | 1764 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1764 | 1765 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1765 | 1766 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1766 | 1767 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1767 | 1768 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1768 | 1769 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 1769 | 1769 | 0 |
| bit_depth | (register, 0x4018, 4) | ? | — | 105 | 2197 | 2092 |
| local_6b | (unique, 0x74700, 1) | ? | — | 890 | 1706 | 816 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 1706 | 1707 | 1 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 1707 | 1708 | 1 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 1708 | 1709 | 1 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 1709 | 1710 | 1 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 1710 | 1711 | 1 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 1711 | 1712 | 1 |
| local_6b | (stack, 0xffffffffffffff95, 1) | ? | — | 1712 | 1712 | 0 |
| color_type | (register, 0x4020, 4) | ? | — | 86 | 882 | 796 |
| local_6a | (unique, 0x74700, 1) | ? | — | 893 | 1725 | 832 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 1725 | 1726 | 1 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 1726 | 1727 | 1 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 1727 | 1728 | 1 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 1728 | 1729 | 1 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 1729 | 1730 | 1 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 1730 | 1731 | 1 |
| local_6a | (stack, 0xffffffffffffff96, 1) | ? | — | 1731 | 1731 | 0 |
| compression_type | (register, 0x4028, 4) | ? | — | 622 | 622 | 0 |
| local_65 | (unique, 0x74700, 1) | ? | — | 250 | 1820 | 1570 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 1820 | 1821 | 1 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 1821 | 1822 | 1 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 1822 | 1823 | 1 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 1823 | 1824 | 1 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 1824 | 1825 | 1 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 1825 | 1826 | 1 |
| local_65 | (stack, 0xffffffffffffff9b, 1) | ? | — | 1826 | 1826 | 0 |
| filter_type | (register, 0x4030, 4) | ? | — | 175 | 1569 | 1394 |
| filter_type | (register, 0x40c0, 4) | ? | — | 885 | 1569 | 684 |
| filter_type | (register, 0x40c0, 4) | ? | — | 1568 | 1569 | 1 |
| local_64 | (unique, 0x74700, 1) | ? | — | 247 | 1839 | 1592 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1839 | 1840 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1840 | 1841 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1841 | 1842 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1842 | 1843 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1843 | 1844 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1844 | 1845 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1845 | 1845 | 0 |
| interlace_type | (register, 0x4038, 4) | ? | — | 1566 | 2200 | 634 |
| interlace_type | (register, 0x40b0, 4) | ? | — | 884 | 1566 | 682 |
| interlace_type | (register, 0x40b0, 4) | ? | — | 1565 | 1566 | 1 |
| local_67 | (unique, 0x74700, 1) | ? | — | 225 | 1782 | 1557 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 1782 | 1783 | 1 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 1783 | 1784 | 1 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 1784 | 1785 | 1 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 1785 | 1786 | 1 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 1786 | 1787 | 1 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 1787 | 1788 | 1 |
| local_67 | (stack, 0xffffffffffffff99, 1) | ? | — | 1788 | 1788 | 0 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 341 | 1801 | 1460 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 1801 | 1802 | 1 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 1802 | 1803 | 1 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 1803 | 1804 | 1 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 1804 | 1805 | 1 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 1805 | 1806 | 1 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 1806 | 1807 | 1 |
| local_66 | (stack, 0xffffffffffffff9a, 1) | ? | — | 1807 | 1807 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1872 | 2179 | 307 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1872 | 1873 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1873 | 1874 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1874 | 1875 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1875 | 1876 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1876 | 2195 | 319 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1863 | 1877 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1877 | 1878 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1878 | 1878 | 0 |
| pVar6 | (register, 0x4048, 8) | ? | — | 280 | 1396 | 1116 |
| pVar6 | (register, 0x4048, 8) | ? | — | 262 | 1396 | 1134 |
| pVar6 | (register, 0x4048, 8) | ? | — | 528 | 1396 | 868 |
| local_58 | (register, 0x4040, 8) | ? | — | 40 | 1901 | 1861 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1898 | 1898 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1886 | 1886 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1884 | 1884 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1888 | 1901 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1889 | 1901 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1889 | 1900 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1890 | 1900 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1890 | 1899 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1891 | 1899 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1891 | 1892 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1892 | 1893 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1893 | 1894 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1894 | 1895 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1895 | 1896 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 474 | 1897 | 1423 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1887 | 1887 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1897 | 1897 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1885 | 1885 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1883 | 1883 | 0 |
| apVar4 | (unique, 0x10000275, 8) | ? | — | 1860 | 2195 | 335 |
| pVar5 | (unique, 0x39c00, 1) | ? | — | 2115 | 2117 | 2 |
| pVar5 | (register, 0x4040, 1) | ? | — | 126 | 2104 | 1978 |
| pVar5 | (register, 0x4040, 1) | ? | — | 2100 | 2104 | 4 |
| pVar5 | (register, 0x4040, 1) | ? | — | 2101 | 2104 | 3 |
| pVar5 | (register, 0x4040, 1) | ? | — | 2102 | 2104 | 2 |
| pVar5 | (register, 0x4040, 1) | ? | — | 2103 | 2104 | 1 |
| pVar5 | (register, 0x4040, 1) | ? | — | 462 | 2115 | 1653 |
| pVar5 | (register, 0x4040, 1) | ? | — | 2113 | 2115 | 2 |
| pVar5 | (register, 0x4040, 1) | ? | — | 2115 | 2118 | 3 |
| uVar2 | (unique, 0x55e00, 4) | ? | — | 226 | 883 | 657 |
| lVar3 | (unique, 0x10000090, 8) | ? | — | 39 | 754 | 715 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 389 | 2190 | 1801 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| width | typedef png_uint_32 dword | 1 |
| height | typedef png_uint_32 dword | 1 |
| bit_depth | int | 1 |
| color_type | int | 1 |
| compression_type | int | 1 |
| filter_type | int | 3 |
| interlace_type | int | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| filter_type | (register, 0x40c0, 4) | 0x3a8dc4 | SUBPIECE@0x3a8e08 |
| interlace_type | (register, 0x40b0, 4) | 0x3a8de0 | SUBPIECE@0x3a8e04 |
| pVar6 | (register, 0x4048, 8) | 0x3a8e34 | STORE@0x3a8e4c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3a8d78 | INDIRECT@0x3a8dbc, MULTIEQUAL@0x3a8dc4, MULTIEQUAL@0x3a8dc4, MULTIEQUAL@0x3a8dc4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3a8dc4 | INDIRECT@0x3a8dd8, MULTIEQUAL@0x3a8de0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3a8de0 | INDIRECT@0x3a8ebc |
| pVar5 | (register, 0x4040, 1) | 0x3a8d60 | STORE@0x3a8d60 |
| pVar5 | (register, 0x4040, 1) | 0x3a8f68 | STORE@0x3a8f68 |

### SSA Def-Use Graph

Nodes: 161 | Edges: 388

## Decompiler AST

Nodes: 767 | Edges: 766

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a8c44 | — |
| block_1 | BlockNode | B1 | 0x3a8d4c | — |
| block_2 | BlockNode | B2 | 0x3a8d58 | — |
| block_3 | BlockNode | B3 | 0x3a8fc4 | — |
| block_4 | BlockNode | B4 | 0x3a8d28 | — |
| block_5 | BlockNode | B5 | 0x3a8d34 | — |
| block_6 | BlockNode | B6 | 0x3a8d3c | — |
| block_7 | BlockNode | B7 | 0x3a8cfc | — |
| block_8 | BlockNode | B8 | 0x3a8d08 | — |
| block_9 | BlockNode | B9 | 0x3a8fb4 | — |
| block_10 | BlockNode | B10 | 0x3a8d18 | — |
| block_11 | BlockNode | B11 | 0x3a8cd8 | — |
| block_12 | BlockNode | B12 | 0x3a8ce4 | — |
| block_13 | BlockNode | B13 | 0x3a8cec | — |
| block_14 | BlockNode | B14 | 0x3a8fa0 | — |
| block_15 | BlockNode | B15 | 0x3a8ca8 | — |
| block_16 | BlockNode | B16 | 0x3a8cb0 | — |
| block_17 | BlockNode | B17 | 0x3a8cc8 | — |
| block_18 | BlockNode | B18 | 0x3a8d60 | — |
| block_19 | BlockNode | B19 | 0x3a8d20 | — |
| block_20 | BlockNode | B20 | 0x3a8d68 | — |
| block_21 | BlockNode | B21 | 0x3a8d78 | — |
| block_22 | BlockNode | B22 | 0x3a8d80 | — |
| block_23 | BlockNode | B23 | 0x3a8dac | — |
| block_24 | BlockNode | B24 | 0x3a8d88 | — |
| block_25 | BlockNode | B25 | 0x3a8da0 | — |
| block_26 | BlockNode | B26 | 0x3a8db0 | — |
| block_27 | BlockNode | B27 | 0x3a8dc4 | — |
| block_28 | BlockNode | B28 | 0x3a8dcc | — |
| block_29 | BlockNode | B29 | 0x3a8de0 | — |
| block_30 | BlockNode | B30 | 0x3a8e28 | — |
| block_31 | BlockNode | B31 | 0x3a8e1c | — |
| block_32 | BlockNode | B32 | 0x3a8e34 | — |
| block_33 | BlockNode | B33 | 0x3a8f4c | — |
| block_34 | BlockNode | B34 | 0x3a8f5c | — |
| block_35 | BlockNode | B35 | 0x3a8f64 | — |
| block_36 | BlockNode | B36 | 0x3a8f68 | — |
| block_37 | BlockNode | B37 | 0x3a8f6c | — |
| block_38 | BlockNode | B38 | 0x3a8fb0 | — |
| block_39 | BlockNode | B39 | 0x3a8f84 | — |
| stmt_0 | StmtNode | assignment | 0x3a8c44 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a8c44 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3a8c60 | 2 |
| expr_5 | ExprNode | (unique, 0x10000090, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a8c64 | 3 |
| expr_7 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000090, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3a8c64 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a8c64 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a8c7c | 6 |
| expr_13 | ExprNode | (register, 0x40c8, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3a8ca4 | 7 |
| expr_15 | ExprNode | None (register, 0x4020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a8cac | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (const, 0x10, 4), (unique, 0x10000285, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3a8cac | 9 |
| expr_19 | ExprNode | None (ram, 0x3a8cc8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a8cac | 10 |
| expr_21 | ExprNode | (unique, 0x10000285, 4) (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a8cb0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a8cb8 | 12 |
| expr_25 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a8cb8 | 13 |
| expr_27 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a8cb8 | 14 |
| expr_29 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a8cc0 | 15 |
| expr_31 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x10116, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a8cc4 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3a8cc4 | 17 |
| expr_35 | ExprNode | None (ram, 0x3a8d60, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | call | 0x3a8cd4 | 18 |
| expr_37 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000f2, 8) | — | — |
| stmt_38 | StmtNode | return | 0x3a8cd4 | 19 |
| expr_39 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a8cd4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x2c8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a8cd4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000f2, 8) (const, 0x818370, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a8cd8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a8cdc | 23 |
| expr_47 | ExprNode | (register, 0x4040, 1) (const, 0x3, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x3a8ce0 | 24 |
| expr_49 | ExprNode | None (ram, 0x3a8d60, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a8ce4 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x10, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3a8ce8 | 26 |
| expr_53 | ExprNode | None (ram, 0x3a8d60, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | call | 0x3a8cf8 | 27 |
| expr_55 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000fa, 8) | — | — |
| stmt_56 | StmtNode | return | 0x3a8cf8 | 28 |
| expr_57 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a8cf8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x2a1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a8cf8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000fa, 8) (const, 0x818396, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a8cfc | 31 |
| expr_63 | ExprNode | (unique, 0x78c00, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a8d00 | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (const, 0x7, 4), (unique, 0x78c00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3a8d04 | 33 |
| expr_67 | ExprNode | None (ram, 0x3a8fb4, 1), (register, 0x105, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a8d10 | 34 |
| expr_69 | ExprNode | (unique, 0x50000, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a8d10 | 35 |
| expr_71 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a8d10 | 36 |
| expr_73 | ExprNode | (unique, 0x50400, 4) (const, 0x8b, 4), (unique, 0x50200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a8d14 | 37 |
| expr_75 | ExprNode | (unique, 0x30a00, 4) (unique, 0x50400, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a8d14 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3a8d14 | 39 |
| expr_79 | ExprNode | None (ram, 0x3a8fb4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | store | 0x3a8d1c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a8d1c | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a3, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a8d20 | 42 |
| expr_85 | ExprNode | (unique, 0x1000024a, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3a8d20 | 43 |
| expr_87 | ExprNode | None (ram, 0x3a8d68, 1), (unique, 0x1000024a, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a8d28 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a8d2c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x3a8d30 | 46 |
| expr_93 | ExprNode | None (ram, 0x3a8d60, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a8d34 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x10, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x3a8d38 | 48 |
| expr_97 | ExprNode | None (ram, 0x3a8d60, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | call | 0x3a8d48 | 49 |
| expr_99 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000010a, 8) | — | — |
| stmt_100 | StmtNode | return | 0x3a8d48 | 50 |
| expr_101 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a8d48 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x24e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a8d48 | 52 |
| expr_105 | ExprNode | (unique, 0x1000010a, 8) (const, 0x8183db, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a8d4c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a8d50 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 1) (const, 0x4, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x3a8d54 | 55 |
| expr_111 | ExprNode | None (ram, 0x3a8d60, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a8d58 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x10, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x3a8d5c | 57 |
| expr_115 | ExprNode | None (ram, 0x3a8fc4, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | store | 0x3a8d60 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a8d60 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (register... | — | — |
| stmt_120 | StmtNode | assignment | 0x3a8d60 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a3, 8) | — | — |
| stmt_122 | StmtNode | call | 0x3a8d74 | 61 |
| expr_123 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000122, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a8d74 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x8b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a8d74 | 63 |
| expr_127 | ExprNode | (unique, 0x10000122, 8) (const, 0x81844b, 8) | — | — |
| stmt_128 | StmtNode | load | 0x3a8d78 | 64 |
| expr_129 | ExprNode | (unique, 0x1000024d, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a8d78 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x3a8d78 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x410, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a8d78 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000024d, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a8d7c | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000dd, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x3a8d7c | 69 |
| expr_139 | ExprNode | None (ram, 0x3a8dac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a8d7c | 70 |
| expr_141 | ExprNode | (unique, 0x100000dc, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a8d7c | 71 |
| expr_143 | ExprNode | (unique, 0x100000dd, 1) (unique, 0x100000dc, 1), (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | load | 0x3a8d80 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a8d80 | 73 |
| expr_147 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a8d80 | 74 |
| expr_149 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000289, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a8d80 | 75 |
| expr_151 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000162, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a8d80 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000291, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a8d84 | 77 |
| expr_155 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000df, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x3a8d84 | 78 |
| expr_157 | ExprNode | None (ram, 0x3a8dac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a8d84 | 79 |
| expr_159 | ExprNode | (unique, 0x100000de, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a8d84 | 80 |
| expr_161 | ExprNode | (unique, 0x100000df, 1) (unique, 0x100000de, 1), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a8d88 | 81 |
| expr_163 | ExprNode | (unique, 0x59b00, 4) (register, 0x4020, 4), (const, 0x4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a8d8c | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x6, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a8d94 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4030, 4), (const, 0x40, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a8d9c | 84 |
| expr_169 | ExprNode | (unique, 0x31500, 1) (register, 0x4030, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x3a8d9c | 85 |
| expr_171 | ExprNode | None (ram, 0x3a8dc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x3a8da4 | 86 |
| expr_173 | ExprNode | None (ram, 0x3a8db0, 1), (unique, 0x100000ea, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a8da4 | 87 |
| expr_175 | ExprNode | (unique, 0x100000ea, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a8dac | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (register, 0x4030, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x3a8dac | 89 |
| expr_179 | ExprNode | None (ram, 0x3a8dc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | call | 0x3a8dbc | 90 |
| expr_181 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000012a, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a8dbc | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x21b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a8dbc | 92 |
| expr_185 | ExprNode | (unique, 0x1000012a, 8) (const, 0x81846e, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a8dc0 | 93 |
| expr_187 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a8dc4 | 94 |
| expr_189 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x10000299, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a8dc4 | 95 |
| expr_191 | ExprNode | (register, 0x40c0, 4) (register, 0x4030, 4), (register, 0x40c0, 4), (register... | — | — |
| stmt_192 | StmtNode | assignment | 0x3a8dc4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x3a8dc4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000299, 4) (register, 0x4038, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x3a8dc8 | 98 |
| expr_197 | ExprNode | None (ram, 0x3a8de0, 1), (register, 0x105, 1) | — | — |
| stmt_198 | StmtNode | call | 0x3a8dd8 | 99 |
| expr_199 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000132, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a8dd8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a8dd8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000132, 8) (const, 0x81848c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a8ddc | 102 |
| expr_205 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | load | 0x3a8de0 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a8de0 | 104 |
| expr_209 | ExprNode | (register, 0x40b0, 4) (register, 0x4038, 4), (register, 0x40b0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a8de0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x3a8de0 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a3, 8) | — | — |
| stmt_214 | StmtNode | store | 0x3a8de8 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a8de8 | 108 |
| expr_217 | ExprNode | (unique, 0x74700, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a8de8 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a0, 8) | — | — |
| stmt_220 | StmtNode | store | 0x3a8dec | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a8dec | 111 |
| expr_223 | ExprNode | (unique, 0x74700, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a8dec | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a8df0 | 113 |
| expr_227 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (register, 0x4018, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a8df0 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a8df4 | 115 |
| expr_231 | ExprNode | (unique, 0x24300, 4) (unique, 0x55e00, 4), (const, 0xf8, 4) | — | — |
| stmt_232 | StmtNode | store | 0x3a8df8 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a8df8 | 117 |
| expr_235 | ExprNode | (unique, 0x74700, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a8df8 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a2, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a8dfc | 119 |
| expr_239 | ExprNode | (register, 0x105, 1) (unique, 0x24300, 4), (const, 0x8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a8e00 | 120 |
| expr_241 | ExprNode | (unique, 0x24300, 4) (unique, 0x55e00, 4), (const, 0xff, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a8e00 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_244 | StmtNode | store | 0x3a8e04 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a8e04 | 123 |
| expr_247 | ExprNode | (unique, 0x74700, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a8e04 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29c, 8) | — | — |
| stmt_250 | StmtNode | store | 0x3a8e08 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a8e08 | 126 |
| expr_253 | ExprNode | (unique, 0x74700, 1) (register, 0x40c0, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a8e08 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x414, 8) | — | — |
| stmt_256 | StmtNode | store | 0x3a8e0c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a8e0c | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x450, 8) | — | — |
| stmt_260 | StmtNode | store | 0x3a8e10 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a8e10 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_264 | StmtNode | store | 0x3a8e14 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a8e14 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x234, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x3a8e18 | 134 |
| expr_269 | ExprNode | None (ram, 0x3a8e28, 1), (register, 0x105, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a8e1c | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (unique, 0x100000cc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a8e1c | 136 |
| expr_273 | ExprNode | (unique, 0x100000cc, 4) (unique, 0x24300, 4), (const, 0x3, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a8e20 | 137 |
| expr_275 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (register, 0x40c8, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x3a8e24 | 138 |
| expr_277 | ExprNode | None (ram, 0x3a8e34, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a8e2c | 139 |
| expr_279 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (register, 0x40c8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a8e2c | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (unique, 0x51700, 8), (const, 0x7, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a8e30 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_284 | StmtNode | store | 0x3a8e34 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a8e34 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a8e34 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a8e3c | 145 |
| expr_291 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000251, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3a8e3c | 146 |
| expr_293 | ExprNode | (unique, 0x10000251, 4) (register, 0x4008, 4), (const, 0x18, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a8e44 | 147 |
| expr_295 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000255, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a8e44 | 148 |
| expr_297 | ExprNode | (unique, 0x10000255, 4) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_298 | StmtNode | store | 0x3a8e4c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3a8e4c | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x240, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a8e54 | 151 |
| expr_303 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000259, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3a8e54 | 152 |
| expr_305 | ExprNode | (unique, 0x10000259, 4) (register, 0x4010, 4), (const, 0x10, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a8e5c | 153 |
| expr_307 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000025d, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3a8e5c | 154 |
| expr_309 | ExprNode | (unique, 0x1000025d, 4) (register, 0x4008, 4), (const, 0x10, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3a8e6c | 155 |
| expr_311 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000261, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3a8e6c | 156 |
| expr_313 | ExprNode | (unique, 0x10000261, 4) (register, 0x4010, 4), (const, 0x18, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a8e78 | 157 |
| expr_315 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000265, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a8e78 | 158 |
| expr_317 | ExprNode | (unique, 0x10000265, 4) (register, 0x4010, 4), (const, 0x8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a8e80 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_320 | StmtNode | store | 0x3a8e8c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a8e8c | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x23c, 8) | — | — |
| stmt_324 | StmtNode | store | 0x3a8e90 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a8e90 | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a1, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3a8e94 | 164 |
| expr_329 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3a8e98 | 165 |
| expr_331 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3a8ea4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff9a, 1) (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | store | 0x3a8eb0 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3a8eb0 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3a8eb4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffa6, 2) (stack, 0xffffffffffffffa7, 1), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x3a8eb4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffa5, 3) (stack, 0xffffffffffffffa6, 2), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x3a8eb4 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa5, 3), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x3a8eb4 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffa3, 5) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x3a8eb4 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffa2, 6) (stack, 0xffffffffffffffa3, 5), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x3a8eb4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffa1, 7) (stack, 0xffffffffffffffa2, 6), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x3a8eb4 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa1, 7), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x3a8eb4 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffa0, 1) (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3a8eb4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffa1, 1) (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x3a8eb4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffa2, 1) (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3a8eb4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa3, 1) (const, 0xd, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x3a8eb4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa4, 1) (const, 0x49, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3a8eb4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffa5, 1) (const, 0x48, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3a8eb4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffa6, 1) (const, 0x44, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3a8eb4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffa7, 1) (const, 0x52, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3a8eb8 | 184 |
| expr_369 | ExprNode | (unique, 0x100001ea, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3a8eb8 | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ea, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | call | 0x3a8ebc | 186 |
| expr_373 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_374 | StmtNode | assignment | 0x3a8ebc | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff90, 1) (unique, 0x74700, 1), (const, 0x168, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3a8ebc | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff91, 1) (unique, 0x74700, 1), (const, 0x168, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3a8ebc | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff92, 1) (unique, 0x74700, 1), (const, 0x168, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3a8ebc | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff93, 1) (unique, 0x74700, 1), (const, 0x168, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3a8ebc | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff94, 1) (unique, 0x74700, 1), (const, 0x168, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3a8ebc | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff95, 1) (unique, 0x74700, 1), (const, 0x168, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3a8ebc | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff96, 1) (unique, 0x74700, 1), (const, 0x168, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3a8ebc | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff97, 1) (unique, 0x74700, 1), (const, 0x168, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3a8ebc | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff98, 1) (unique, 0x74700, 1), (const, 0x168, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3a8ebc | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff99, 1) (unique, 0x74700, 1), (const, 0x168, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3a8ebc | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x168, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3a8ebc | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff9b, 1) (unique, 0x74700, 1), (const, 0x168, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3a8ebc | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff9c, 1) (unique, 0x74700, 1), (const, 0x168, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3a8ebc | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x168, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3a8ebc | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x168, 4) | — | — |
| stmt_404 | StmtNode | store | 0x3a8ecc | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x49484452, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3a8ecc | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_408 | StmtNode | call | 0x3a8ed0 | 204 |
| expr_409 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3a8ed0 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x171, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3a8ed0 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x171, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3a8ed0 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x171, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3a8ed0 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x171, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3a8ed0 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x171, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3a8ed0 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0x171, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3a8ed0 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0x171, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3a8ed0 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x171, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3a8ed0 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x171, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3a8ed0 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x171, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3a8ed0 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x171, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3a8ed0 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0x171, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3a8ed0 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x171, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3a8ed0 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x171, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3a8ed0 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x171, 4) | — | — |
| stmt_440 | StmtNode | call | 0x3a8ee0 | 220 |
| expr_441 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_442 | StmtNode | assignment | 0x3a8ee0 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x176, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3a8ee0 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x176, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3a8ee0 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x176, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3a8ee0 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x176, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3a8ee0 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x176, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3a8ee0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0x176, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3a8ee0 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff96, 1) (stack, 0xffffffffffffff96, 1), (const, 0x176, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3a8ee0 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x176, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3a8ee0 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a8c44 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x3a8c44 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x3a8c60 | (unique, 0x10000090, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000090, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x3a8c64 | (unique, 0x1000027d, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x1000027d, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 4 | 0x3a8c64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3a8c64 | (unique, 0xc200, 8) = cast((unique, 0x1000027d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027d, 8) | inferred |
| 6 | 0x3a8c7c | (register, 0x40c8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40c8, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x3a8ca4 | goto *((register, 0x4020, 4)) |  | (register, 0x4020, 4) | inferred |
| 8 | 0x3a8cac | (unique, 0x1d00, 1) = int_less((const, 0x10, 4), (unique, 0x10000285, 4)) | (unique, 0x1d00, 1) | (const, 0x10, 4), (unique, 0x10000285, 4) | inferred |
| 9 | 0x3a8cac | if ((unique, 0x1d00, 1)) goto (ram, 0x3a8cc8, 1) |  | (ram, 0x3a8cc8, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x3a8cac | (unique, 0x10000285, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000285, 4) | (register, 0x4018, 4) | inferred |
| 11 | 0x3a8cb0 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 12 | 0x3a8cb8 | (unique, 0x4ee00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 13 | 0x3a8cb8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 14 | 0x3a8cb8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 15 | 0x3a8cc0 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x10116, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x10116, 4) | inferred |
| 16 | 0x3a8cc4 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 17 | 0x3a8cc4 | if ((unique, 0x31300, 1)) goto (ram, 0x3a8d60, 1) |  | (ram, 0x3a8d60, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x3a8cd4 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x100000f2, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000f2, 8) | inferred |
| 19 | 0x3a8cd4 | return  |  | (const, 0x1, 4) | inferred |
| 20 | 0x3a8cd4 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x2c8, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x2c8, 4) | inferred |
| 21 | 0x3a8cd4 | (unique, 0x100000f2, 8) = copy((const, 0x818370, 8)) | (unique, 0x100000f2, 8) | (const, 0x818370, 8) | inferred |
| 22 | 0x3a8cd8 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x8, 4) | inferred |
| 23 | 0x3a8cdc | (register, 0x4040, 1) = copy((const, 0x3, 1)) | (register, 0x4040, 1) | (const, 0x3, 1) | inferred |
| 24 | 0x3a8ce0 | if ((register, 0x108, 1)) goto (ram, 0x3a8d60, 1) |  | (ram, 0x3a8d60, 1), (register, 0x108, 1) | inferred |
| 25 | 0x3a8ce4 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x10, 4) | inferred |
| 26 | 0x3a8ce8 | if ((register, 0x108, 1)) goto (ram, 0x3a8d60, 1) |  | (ram, 0x3a8d60, 1), (register, 0x108, 1) | inferred |
| 27 | 0x3a8cf8 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x100000fa, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000fa, 8) | inferred |
| 28 | 0x3a8cf8 | return  |  | (const, 0x1, 4) | inferred |
| 29 | 0x3a8cf8 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x2a1, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x2a1, 4) | inferred |
| 30 | 0x3a8cf8 | (unique, 0x100000fa, 8) = copy((const, 0x818396, 8)) | (unique, 0x100000fa, 8) | (const, 0x818396, 8) | inferred |
| 31 | 0x3a8cfc | (unique, 0x78c00, 4) = (register, 0x4018, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | exact |
| 32 | 0x3a8d00 | (register, 0x105, 1) = int_less((const, 0x7, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x7, 4), (unique, 0x78c00, 4) | inferred |
| 33 | 0x3a8d04 | if ((register, 0x105, 1)) goto (ram, 0x3a8fb4, 1) |  | (ram, 0x3a8fb4, 1), (register, 0x105, 1) | inferred |
| 34 | 0x3a8d10 | (unique, 0x50000, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 35 | 0x3a8d10 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 36 | 0x3a8d10 | (unique, 0x50400, 4) = int_right((const, 0x8b, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x8b, 4), (unique, 0x50200, 8) | inferred |
| 37 | 0x3a8d14 | (unique, 0x30a00, 4) = int_and((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 38 | 0x3a8d14 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x3a8d14 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a8fb4, 1) |  | (ram, 0x3a8fb4, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x3a8d1c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 41 | 0x3a8d1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a3, 8) | inferred |
| 42 | 0x3a8d20 | (unique, 0x1000024a, 1) = int_notequal((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x1000024a, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 43 | 0x3a8d20 | if ((unique, 0x1000024a, 1)) goto (ram, 0x3a8d68, 1) |  | (ram, 0x3a8d68, 1), (unique, 0x1000024a, 1) | inferred |
| 44 | 0x3a8d28 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x8, 4) | inferred |
| 45 | 0x3a8d2c | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 46 | 0x3a8d30 | if ((register, 0x108, 1)) goto (ram, 0x3a8d60, 1) |  | (ram, 0x3a8d60, 1), (register, 0x108, 1) | inferred |
| 47 | 0x3a8d34 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x10, 4) | inferred |
| 48 | 0x3a8d38 | if ((register, 0x108, 1)) goto (ram, 0x3a8d60, 1) |  | (ram, 0x3a8d60, 1), (register, 0x108, 1) | inferred |
| 49 | 0x3a8d48 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000010a, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000010a, 8) | inferred |
| 50 | 0x3a8d48 | return  |  | (const, 0x1, 4) | inferred |
| 51 | 0x3a8d48 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x24e, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x24e, 4) | inferred |
| 52 | 0x3a8d48 | (unique, 0x1000010a, 8) = copy((const, 0x8183db, 8)) | (unique, 0x1000010a, 8) | (const, 0x8183db, 8) | inferred |
| 53 | 0x3a8d4c | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x8, 4) | inferred |
| 54 | 0x3a8d50 | (register, 0x4040, 1) = copy((const, 0x4, 1)) | (register, 0x4040, 1) | (const, 0x4, 1) | inferred |
| 55 | 0x3a8d54 | if ((register, 0x108, 1)) goto (ram, 0x3a8d60, 1) |  | (ram, 0x3a8d60, 1), (register, 0x108, 1) | inferred |
| 56 | 0x3a8d58 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x10, 4) | inferred |
| 57 | 0x3a8d5c | if ((register, 0x108, 1)) goto (ram, 0x3a8fc4, 1) |  | (ram, 0x3a8fc4, 1), (register, 0x108, 1) | inferred |
| 58 | 0x3a8d60 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 59 | 0x3a8d60 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)... | inferred |
| 60 | 0x3a8d60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a3, 8) | inferred |
| 61 | 0x3a8d74 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000122, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000122, 8) | inferred |
| 62 | 0x3a8d74 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x8b, 4) | inferred |
| 63 | 0x3a8d74 | (unique, 0x10000122, 8) = copy((const, 0x81844b, 8)) | (unique, 0x10000122, 8) | (const, 0x81844b, 8) | inferred |
| 64 | 0x3a8d78 | (unique, 0x1000024d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000024d, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x3a8d78 | (stack, 0xffffffffffffffa8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 66 | 0x3a8d78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x410, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x410, 8) | inferred |
| 67 | 0x3a8d78 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000024d, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000024d, 4), (const, 0x0, 4) | inferred |
| 68 | 0x3a8d7c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000dd, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000dd, 1), (const, 0x0, 1) | inferred |
| 69 | 0x3a8d7c | if ((unique, 0x30c00, 1)) goto (ram, 0x3a8dac, 1) |  | (ram, 0x3a8dac, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x3a8d7c | (unique, 0x100000dc, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000dc, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 71 | 0x3a8d7c | (unique, 0x100000dd, 1) = int_and((unique, 0x100000dc, 1), (const, 0x1, 1)) | (unique, 0x100000dd, 1) | (unique, 0x100000dc, 1), (const, 0x1, 1) | inferred |
| 72 | 0x3a8d80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x3a8d80 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 74 | 0x3a8d80 | (unique, 0x10000291, 8) = (unique, 0x10000289, 8) + (const, 0x1, 8) | (unique, 0x10000291, 8) | (unique, 0x10000289, 8), (const, 0x1, 8) | exact |
| 75 | 0x3a8d80 | (unique, 0x10000289, 8) = cast((unique, 0x10000162, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000162, 8) | inferred |
| 76 | 0x3a8d80 | (unique, 0xbc00, 8) = cast((unique, 0x10000291, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000291, 8) | inferred |
| 77 | 0x3a8d84 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000df, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000df, 1), (const, 0x0, 1) | inferred |
| 78 | 0x3a8d84 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a8dac, 1) |  | (ram, 0x3a8dac, 1), (unique, 0x30c00, 1) | inferred |
| 79 | 0x3a8d84 | (unique, 0x100000de, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000de, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 80 | 0x3a8d84 | (unique, 0x100000df, 1) = int_and((unique, 0x100000de, 1), (const, 0x1, 1)) | (unique, 0x100000df, 1) | (unique, 0x100000de, 1), (const, 0x1, 1) | inferred |
| 81 | 0x3a8d88 | (unique, 0x59b00, 4) = int_or((register, 0x4020, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (register, 0x4020, 4), (const, 0x4, 4) | inferred |
| 82 | 0x3a8d8c | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x6, 4) | inferred |
| 83 | 0x3a8d94 | (register, 0x108, 1) = int_equal((register, 0x4030, 4), (const, 0x40, 4)) | (register, 0x108, 1) | (register, 0x4030, 4), (const, 0x40, 4) | inferred |
| 84 | 0x3a8d9c | (unique, 0x31500, 1) = int_equal((register, 0x4030, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4030, 4), (const, 0x0, 4) | inferred |
| 85 | 0x3a8d9c | if ((unique, 0x31500, 1)) goto (ram, 0x3a8dc4, 1) |  | (ram, 0x3a8dc4, 1), (unique, 0x31500, 1) | inferred |
| 86 | 0x3a8da4 | if ((unique, 0x100000ea, 1)) goto (ram, 0x3a8db0, 1) |  | (ram, 0x3a8db0, 1), (unique, 0x100000ea, 1) | inferred |
| 87 | 0x3a8da4 | (unique, 0x100000ea, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000ea, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 88 | 0x3a8dac | (unique, 0x31500, 1) = int_equal((register, 0x4030, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4030, 4), (const, 0x0, 4) | inferred |
| 89 | 0x3a8dac | if ((unique, 0x31500, 1)) goto (ram, 0x3a8dc4, 1) |  | (ram, 0x3a8dc4, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x3a8dbc | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x1000012a, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000012a, 8) | inferred |
| 91 | 0x3a8dbc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x21b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x21b, 4) | inferred |
| 92 | 0x3a8dbc | (unique, 0x1000012a, 8) = copy((const, 0x81846e, 8)) | (unique, 0x1000012a, 8) | (const, 0x81846e, 8) | inferred |
| 93 | 0x3a8dc0 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 94 | 0x3a8dc4 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x10000299, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x10000299, 4) | inferred |
| 95 | 0x3a8dc4 | (register, 0x40c0, 4) = phi((register, 0x4030, 4), (register, 0x40c0, 4), (register, 0x4030, 4), (register, 0x4030, 4)) | (register, 0x40c0, 4) | (register, 0x4030, 4), (register, 0x40c0, 4), (register, 0x4030, 4)... | inferred |
| 96 | 0x3a8dc4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 97 | 0x3a8dc4 | (unique, 0x10000299, 4) = cast((register, 0x4038, 4)) | (unique, 0x10000299, 4) | (register, 0x4038, 4) | inferred |
| 98 | 0x3a8dc8 | if ((register, 0x105, 1)) goto (ram, 0x3a8de0, 1) |  | (ram, 0x3a8de0, 1), (register, 0x105, 1) | inferred |
| 99 | 0x3a8dd8 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000132, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000132, 8) | inferred |
| 100 | 0x3a8dd8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd6, 4) | inferred |
| 101 | 0x3a8dd8 | (unique, 0x10000132, 8) = copy((const, 0x81848c, 8)) | (unique, 0x10000132, 8) | (const, 0x81848c, 8) | inferred |
| 102 | 0x3a8ddc | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 103 | 0x3a8de0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x3a8de0 | (register, 0x40b0, 4) = phi((register, 0x4038, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4038, 4), (register, 0x40b0, 4) | inferred |
| 105 | 0x3a8de0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 106 | 0x3a8de0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a3, 8) | inferred |
| 107 | 0x3a8de8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 108 | 0x3a8de8 | (unique, 0x74700, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 109 | 0x3a8de8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 110 | 0x3a8dec | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 111 | 0x3a8dec | (unique, 0x74700, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 112 | 0x3a8dec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 113 | 0x3a8df0 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (register, 0x4018, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (register, 0x4018, 4) | inferred |
| 114 | 0x3a8df0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 115 | 0x3a8df4 | (unique, 0x24300, 4) = int_and((unique, 0x55e00, 4), (const, 0xf8, 4)) | (unique, 0x24300, 4) | (unique, 0x55e00, 4), (const, 0xf8, 4) | inferred |
| 116 | 0x3a8df8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 117 | 0x3a8df8 | (unique, 0x74700, 1) = subpiece((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 118 | 0x3a8df8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a2, 8) | inferred |
| 119 | 0x3a8dfc | (register, 0x105, 1) = int_less((unique, 0x24300, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 120 | 0x3a8e00 | (unique, 0x24300, 4) = int_and((unique, 0x55e00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x55e00, 4), (const, 0xff, 4) | inferred |
| 121 | 0x3a8e00 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 122 | 0x3a8e04 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 123 | 0x3a8e04 | (unique, 0x74700, 1) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 124 | 0x3a8e04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 125 | 0x3a8e08 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 126 | 0x3a8e08 | (unique, 0x74700, 1) = subpiece((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 127 | 0x3a8e08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x414, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x414, 8) | inferred |
| 128 | 0x3a8e0c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 129 | 0x3a8e0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x450, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x450, 8) | inferred |
| 130 | 0x3a8e10 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 131 | 0x3a8e10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 132 | 0x3a8e14 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 133 | 0x3a8e14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 134 | 0x3a8e18 | if ((register, 0x105, 1)) goto (ram, 0x3a8e28, 1) |  | (ram, 0x3a8e28, 1), (register, 0x105, 1) | inferred |
| 135 | 0x3a8e1c | (register, 0x4050, 8) = int_zext((unique, 0x100000cc, 4)) | (register, 0x4050, 8) | (unique, 0x100000cc, 4) | inferred |
| 136 | 0x3a8e1c | (unique, 0x100000cc, 4) = int_right((unique, 0x24300, 4), (const, 0x3, 8)) | (unique, 0x100000cc, 4) | (unique, 0x24300, 4), (const, 0x3, 8) | inferred |
| 137 | 0x3a8e20 | (register, 0x4048, 8) = int_mult((register, 0x4050, 8), (register, 0x40c8, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (register, 0x40c8, 8) | inferred |
| 138 | 0x3a8e24 | branch((ram, 0x3a8e34, 1)) |  | (ram, 0x3a8e34, 1) | inferred |
| 139 | 0x3a8e2c | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (register, 0x40c8, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (register, 0x40c8, 8) | inferred |
| 140 | 0x3a8e2c | (register, 0x4048, 8) = (unique, 0x51700, 8) + (const, 0x7, 8) | (register, 0x4048, 8) | (unique, 0x51700, 8), (const, 0x7, 8) | exact |
| 141 | 0x3a8e30 | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 142 | 0x3a8e34 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 143 | 0x3a8e34 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 144 | 0x3a8e34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a4, 8) | inferred |
| 145 | 0x3a8e3c | (unique, 0x74700, 1) = subpiece((unique, 0x10000251, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000251, 4), (const, 0x0, 4) | inferred |
| 146 | 0x3a8e3c | (unique, 0x10000251, 4) = int_right((register, 0x4008, 4), (const, 0x18, 4)) | (unique, 0x10000251, 4) | (register, 0x4008, 4), (const, 0x18, 4) | inferred |
| 147 | 0x3a8e44 | (unique, 0x74700, 1) = subpiece((unique, 0x10000255, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000255, 4), (const, 0x0, 4) | inferred |
| 148 | 0x3a8e44 | (unique, 0x10000255, 4) = int_right((register, 0x4008, 4), (const, 0x8, 4)) | (unique, 0x10000255, 4) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 149 | 0x3a8e4c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 150 | 0x3a8e4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 151 | 0x3a8e54 | (unique, 0x74700, 1) = subpiece((unique, 0x10000259, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000259, 4), (const, 0x0, 4) | inferred |
| 152 | 0x3a8e54 | (unique, 0x10000259, 4) = int_right((register, 0x4010, 4), (const, 0x10, 4)) | (unique, 0x10000259, 4) | (register, 0x4010, 4), (const, 0x10, 4) | inferred |
| 153 | 0x3a8e5c | (unique, 0x74700, 1) = subpiece((unique, 0x1000025d, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000025d, 4), (const, 0x0, 4) | inferred |
| 154 | 0x3a8e5c | (unique, 0x1000025d, 4) = int_right((register, 0x4008, 4), (const, 0x10, 4)) | (unique, 0x1000025d, 4) | (register, 0x4008, 4), (const, 0x10, 4) | inferred |
| 155 | 0x3a8e6c | (unique, 0x74700, 1) = subpiece((unique, 0x10000261, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000261, 4), (const, 0x0, 4) | inferred |
| 156 | 0x3a8e6c | (unique, 0x10000261, 4) = int_right((register, 0x4010, 4), (const, 0x18, 4)) | (unique, 0x10000261, 4) | (register, 0x4010, 4), (const, 0x18, 4) | inferred |
| 157 | 0x3a8e78 | (unique, 0x74700, 1) = subpiece((unique, 0x10000265, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000265, 4), (const, 0x0, 4) | inferred |
| 158 | 0x3a8e78 | (unique, 0x10000265, 4) = int_right((register, 0x4010, 4), (const, 0x8, 4)) | (unique, 0x10000265, 4) | (register, 0x4010, 4), (const, 0x8, 4) | inferred |
| 159 | 0x3a8e80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 160 | 0x3a8e8c | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 161 | 0x3a8e8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x23c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x23c, 8) | inferred |
| 162 | 0x3a8e90 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 163 | 0x3a8e90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a1, 8) | inferred |
| 164 | 0x3a8e94 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 165 | 0x3a8e98 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 166 | 0x3a8ea4 | (stack, 0xffffffffffffff9a, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff9a, 1) | (const, 0x0, 1) | inferred |
| 167 | 0x3a8eb0 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 168 | 0x3a8eb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 169 | 0x3a8eb4 | (stack, 0xffffffffffffffa6, 2) = piece((stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa6, 1)) | (stack, 0xffffffffffffffa6, 2) | (stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa6, 1) | inferred |
| 170 | 0x3a8eb4 | (stack, 0xffffffffffffffa5, 3) = piece((stack, 0xffffffffffffffa6, 2), (stack, 0xffffffffffffffa5, 1)) | (stack, 0xffffffffffffffa5, 3) | (stack, 0xffffffffffffffa6, 2), (stack, 0xffffffffffffffa5, 1) | inferred |
| 171 | 0x3a8eb4 | (stack, 0xffffffffffffffa4, 4) = piece((stack, 0xffffffffffffffa5, 3), (stack, 0xffffffffffffffa4, 1)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa5, 3), (stack, 0xffffffffffffffa4, 1) | inferred |
| 172 | 0x3a8eb4 | (stack, 0xffffffffffffffa3, 5) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa3, 1)) | (stack, 0xffffffffffffffa3, 5) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa3, 1) | inferred |
| 173 | 0x3a8eb4 | (stack, 0xffffffffffffffa2, 6) = piece((stack, 0xffffffffffffffa3, 5), (stack, 0xffffffffffffffa2, 1)) | (stack, 0xffffffffffffffa2, 6) | (stack, 0xffffffffffffffa3, 5), (stack, 0xffffffffffffffa2, 1) | inferred |
| 174 | 0x3a8eb4 | (stack, 0xffffffffffffffa1, 7) = piece((stack, 0xffffffffffffffa2, 6), (stack, 0xffffffffffffffa1, 1)) | (stack, 0xffffffffffffffa1, 7) | (stack, 0xffffffffffffffa2, 6), (stack, 0xffffffffffffffa1, 1) | inferred |
| 175 | 0x3a8eb4 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa1, 7), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa1, 7), (stack, 0xffffffffffffffa0, 1) | inferred |
| 176 | 0x3a8eb4 | (stack, 0xffffffffffffffa0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa0, 1) | (const, 0x0, 1) | inferred |
| 177 | 0x3a8eb4 | (stack, 0xffffffffffffffa1, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa1, 1) | (const, 0x0, 1) | inferred |
| 178 | 0x3a8eb4 | (stack, 0xffffffffffffffa2, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa2, 1) | (const, 0x0, 1) | inferred |
| 179 | 0x3a8eb4 | (stack, 0xffffffffffffffa3, 1) = copy((const, 0xd, 1)) | (stack, 0xffffffffffffffa3, 1) | (const, 0xd, 1) | inferred |
| 180 | 0x3a8eb4 | (stack, 0xffffffffffffffa4, 1) = copy((const, 0x49, 1)) | (stack, 0xffffffffffffffa4, 1) | (const, 0x49, 1) | inferred |
| 181 | 0x3a8eb4 | (stack, 0xffffffffffffffa5, 1) = copy((const, 0x48, 1)) | (stack, 0xffffffffffffffa5, 1) | (const, 0x48, 1) | inferred |
| 182 | 0x3a8eb4 | (stack, 0xffffffffffffffa6, 1) = copy((const, 0x44, 1)) | (stack, 0xffffffffffffffa6, 1) | (const, 0x44, 1) | inferred |
| 183 | 0x3a8eb4 | (stack, 0xffffffffffffffa7, 1) = copy((const, 0x52, 1)) | (stack, 0xffffffffffffffa7, 1) | (const, 0x52, 1) | inferred |
| 184 | 0x3a8eb8 | (unique, 0x100001ea, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x100001ea, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 185 | 0x3a8eb8 | (unique, 0x23700, 8) = ptradd((unique, 0x100001ea, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ea, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 186 | 0x3a8ebc | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 187 | 0x3a8ebc | (stack, 0xffffffffffffff90, 1) = indirect((unique, 0x74700, 1), (const, 0x168, 4)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x74700, 1), (const, 0x168, 4) | inferred |
| 188 | 0x3a8ebc | (stack, 0xffffffffffffff91, 1) = indirect((unique, 0x74700, 1), (const, 0x168, 4)) | (stack, 0xffffffffffffff91, 1) | (unique, 0x74700, 1), (const, 0x168, 4) | inferred |
| 189 | 0x3a8ebc | (stack, 0xffffffffffffff92, 1) = indirect((unique, 0x74700, 1), (const, 0x168, 4)) | (stack, 0xffffffffffffff92, 1) | (unique, 0x74700, 1), (const, 0x168, 4) | inferred |
| 190 | 0x3a8ebc | (stack, 0xffffffffffffff93, 1) = indirect((unique, 0x74700, 1), (const, 0x168, 4)) | (stack, 0xffffffffffffff93, 1) | (unique, 0x74700, 1), (const, 0x168, 4) | inferred |
| 191 | 0x3a8ebc | (stack, 0xffffffffffffff94, 1) = indirect((unique, 0x74700, 1), (const, 0x168, 4)) | (stack, 0xffffffffffffff94, 1) | (unique, 0x74700, 1), (const, 0x168, 4) | inferred |
| 192 | 0x3a8ebc | (stack, 0xffffffffffffff95, 1) = indirect((unique, 0x74700, 1), (const, 0x168, 4)) | (stack, 0xffffffffffffff95, 1) | (unique, 0x74700, 1), (const, 0x168, 4) | inferred |
| 193 | 0x3a8ebc | (stack, 0xffffffffffffff96, 1) = indirect((unique, 0x74700, 1), (const, 0x168, 4)) | (stack, 0xffffffffffffff96, 1) | (unique, 0x74700, 1), (const, 0x168, 4) | inferred |
| 194 | 0x3a8ebc | (stack, 0xffffffffffffff97, 1) = indirect((unique, 0x74700, 1), (const, 0x168, 4)) | (stack, 0xffffffffffffff97, 1) | (unique, 0x74700, 1), (const, 0x168, 4) | inferred |
| 195 | 0x3a8ebc | (stack, 0xffffffffffffff98, 1) = indirect((unique, 0x74700, 1), (const, 0x168, 4)) | (stack, 0xffffffffffffff98, 1) | (unique, 0x74700, 1), (const, 0x168, 4) | inferred |
| 196 | 0x3a8ebc | (stack, 0xffffffffffffff99, 1) = indirect((unique, 0x74700, 1), (const, 0x168, 4)) | (stack, 0xffffffffffffff99, 1) | (unique, 0x74700, 1), (const, 0x168, 4) | inferred |
| 197 | 0x3a8ebc | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x168, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x168, 4) | inferred |
| 198 | 0x3a8ebc | (stack, 0xffffffffffffff9b, 1) = indirect((unique, 0x74700, 1), (const, 0x168, 4)) | (stack, 0xffffffffffffff9b, 1) | (unique, 0x74700, 1), (const, 0x168, 4) | inferred |
| 199 | 0x3a8ebc | (stack, 0xffffffffffffff9c, 1) = indirect((unique, 0x74700, 1), (const, 0x168, 4)) | (stack, 0xffffffffffffff9c, 1) | (unique, 0x74700, 1), (const, 0x168, 4) | inferred |
| 200 | 0x3a8ebc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x168, 4) | inferred |
| 201 | 0x3a8ebc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x168, 4) | inferred |
| 202 | 0x3a8ecc | *((unique, 0xc000, 8)) = (const, 0x49484452, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x49484452, 4) | exact |
| 203 | 0x3a8ecc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 204 | 0x3a8ed0 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x3a8ed0 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x171, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x171, 4) | inferred |
| 206 | 0x3a8ed0 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x171, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x171, 4) | inferred |
| 207 | 0x3a8ed0 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x171, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x171, 4) | inferred |
| 208 | 0x3a8ed0 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x171, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x171, 4) | inferred |
| 209 | 0x3a8ed0 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x171, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x171, 4) | inferred |
| 210 | 0x3a8ed0 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x171, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x171, 4) | inferred |
| 211 | 0x3a8ed0 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x171, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x171, 4) | inferred |
| 212 | 0x3a8ed0 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x171, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x171, 4) | inferred |
| 213 | 0x3a8ed0 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x171, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x171, 4) | inferred |
| 214 | 0x3a8ed0 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x171, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x171, 4) | inferred |
| 215 | 0x3a8ed0 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x171, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x171, 4) | inferred |
| 216 | 0x3a8ed0 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x171, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x171, 4) | inferred |
| 217 | 0x3a8ed0 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x171, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x171, 4) | inferred |
| 218 | 0x3a8ed0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x171, 4) | inferred |
| 219 | 0x3a8ed0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x171, 4) | inferred |
| 220 | 0x3a8ee0 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 221 | 0x3a8ee0 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x176, 4) | inferred |
| 222 | 0x3a8ee0 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x176, 4) | inferred |
| 223 | 0x3a8ee0 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x176, 4) | inferred |
| 224 | 0x3a8ee0 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x176, 4) | inferred |
| 225 | 0x3a8ee0 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x176, 4) | inferred |
| 226 | 0x3a8ee0 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x176, 4) | inferred |
| 227 | 0x3a8ee0 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x176, 4) | inferred |
| 228 | 0x3a8ee0 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x176, 4) | inferred |
| 229 | 0x3a8ee0 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x176, 4) | inferred |
| 230 | 0x3a8ee0 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x176, 4) | inferred |
| 231 | 0x3a8ee0 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x176, 4) | inferred |
| 232 | 0x3a8ee0 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x176, 4) | inferred |
| 233 | 0x3a8ee0 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x176, 4) | inferred |
| 234 | 0x3a8ee0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x176, 4) | inferred |
| 235 | 0x3a8ee0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x176, 4) | inferred |
| 236 | 0x3a8ef4 | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 237 | 0x3a8ef4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 238 | 0x3a8ef8 | (ram, 0x32d890, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0xd, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 239 | 0x3a8ef8 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x17e, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x17e, 4) | inferred |
| 240 | 0x3a8ef8 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x17e, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x17e, 4) | inferred |
| 241 | 0x3a8ef8 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x17e, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x17e, 4) | inferred |
| 242 | 0x3a8ef8 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x17e, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x17e, 4) | inferred |
| 243 | 0x3a8ef8 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x17e, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x17e, 4) | inferred |
| 244 | 0x3a8ef8 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x17e, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x17e, 4) | inferred |
| 245 | 0x3a8ef8 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x17e, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x17e, 4) | inferred |
| 246 | 0x3a8ef8 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x17e, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x17e, 4) | inferred |
| 247 | 0x3a8ef8 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x17e, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x17e, 4) | inferred |
| 248 | 0x3a8ef8 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x17e, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x17e, 4) | inferred |
| 249 | 0x3a8ef8 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x17e, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x17e, 4) | inferred |
| 250 | 0x3a8ef8 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x17e, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x17e, 4) | inferred |
| 251 | 0x3a8ef8 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x17e, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x17e, 4) | inferred |
| 252 | 0x3a8ef8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x17e, 4) | inferred |
| 253 | 0x3a8ef8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x17e, 4) | inferred |
| 254 | 0x3a8f08 | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0xd, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 255 | 0x3a8f08 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x183, 4) | inferred |
| 256 | 0x3a8f08 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x183, 4) | inferred |
| 257 | 0x3a8f08 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x183, 4) | inferred |
| 258 | 0x3a8f08 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x183, 4) | inferred |
| 259 | 0x3a8f08 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x183, 4) | inferred |
| 260 | 0x3a8f08 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x183, 4) | inferred |
| 261 | 0x3a8f08 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x183, 4) | inferred |
| 262 | 0x3a8f08 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x183, 4) | inferred |
| 263 | 0x3a8f08 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x183, 4) | inferred |
| 264 | 0x3a8f08 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x183, 4) | inferred |
| 265 | 0x3a8f08 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x183, 4) | inferred |
| 266 | 0x3a8f08 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x183, 4) | inferred |
| 267 | 0x3a8f08 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x183, 4) | inferred |
| 268 | 0x3a8f08 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x183, 4) | inferred |
| 269 | 0x3a8f08 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x183, 4) | inferred |
| 270 | 0x3a8f08 | (unique, 0x10000275, 8) = copy((stack, 0xffffffffffffffa0, 8)) | (unique, 0x10000275, 8) | (stack, 0xffffffffffffffa0, 8) | inferred |
| 271 | 0x3a8f0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x3a8f0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 273 | 0x3a8f14 | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 274 | 0x3a8f14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 275 | 0x3a8f18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 276 | 0x3a8f30 | (unique, 0x74700, 1) = subpiece((unique, 0x10000269, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000269, 4), (const, 0x0, 4) | inferred |
| 277 | 0x3a8f30 | (unique, 0x10000269, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x10000269, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 278 | 0x3a8f34 | (unique, 0x74700, 1) = subpiece((unique, 0x1000026d, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000026d, 4), (const, 0x0, 4) | inferred |
| 279 | 0x3a8f34 | (stack, 0xffffffffffffffa0, 2) = piece((stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 2) | (stack, 0xffffffffffffffa1, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 280 | 0x3a8f34 | (unique, 0x1000026d, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x1000026d, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 281 | 0x3a8f34 | (stack, 0xffffffffffffffa1, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffa1, 1) | (unique, 0x74700, 1) | inferred |
| 282 | 0x3a8f34 | (stack, 0xffffffffffffffa0, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffa0, 1) | (unique, 0x74700, 1) | inferred |
| 283 | 0x3a8f38 | (unique, 0x74700, 1) = subpiece((unique, 0x10000271, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000271, 4), (const, 0x0, 4) | inferred |
| 284 | 0x3a8f38 | (stack, 0xffffffffffffffa0, 3) = piece((stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa0, 2)) | (stack, 0xffffffffffffffa0, 3) | (stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa0, 2) | inferred |
| 285 | 0x3a8f38 | (unique, 0x10000271, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x10000271, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 286 | 0x3a8f38 | (stack, 0xffffffffffffffa2, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffa2, 1) | (unique, 0x74700, 1) | inferred |
| 287 | 0x3a8f3c | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 288 | 0x3a8f3c | (stack, 0xffffffffffffffa4, 4) = subpiece((unique, 0x10000275, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x10000275, 8), (const, 0x4, 4) | inferred |
| 289 | 0x3a8f3c | (stack, 0xffffffffffffffa0, 4) = piece((stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa0, 3)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa0, 3) | inferred |
| 290 | 0x3a8f3c | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 291 | 0x3a8f3c | (stack, 0xffffffffffffffa3, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffffa3, 1) | (unique, 0x74700, 1) | inferred |
| 292 | 0x3a8f40 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 293 | 0x3a8f40 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x1a6, 4) | inferred |
| 294 | 0x3a8f40 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x1a6, 4) | inferred |
| 295 | 0x3a8f40 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x1a6, 4) | inferred |
| 296 | 0x3a8f40 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x1a6, 4) | inferred |
| 297 | 0x3a8f40 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x1a6, 4) | inferred |
| 298 | 0x3a8f40 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x1a6, 4) | inferred |
| 299 | 0x3a8f40 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x1a6, 4) | inferred |
| 300 | 0x3a8f40 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x1a6, 4) | inferred |
| 301 | 0x3a8f40 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x1a6, 4) | inferred |
| 302 | 0x3a8f40 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x1a6, 4) | inferred |
| 303 | 0x3a8f40 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x1a6, 4) | inferred |
| 304 | 0x3a8f40 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x1a6, 4) | inferred |
| 305 | 0x3a8f40 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x1a6, 4) | inferred |
| 306 | 0x3a8f40 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1a6, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1a6, 4) | inferred |
| 307 | 0x3a8f40 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1a6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1a6, 4) | inferred |
| 308 | 0x3a8f44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 309 | 0x3a8f44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29e, 8) | inferred |
| 310 | 0x3a8f48 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 311 | 0x3a8f48 | if ((unique, 0x31300, 1)) goto (ram, 0x3a8f6c, 1) |  | (ram, 0x3a8f6c, 1), (unique, 0x31300, 1) | inferred |
| 312 | 0x3a8f4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 313 | 0x3a8f4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 314 | 0x3a8f50 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 315 | 0x3a8f54 | (register, 0x4040, 1) = copy((const, 0x8, 1)) | (register, 0x4040, 1) | (const, 0x8, 1) | inferred |
| 316 | 0x3a8f58 | if ((register, 0x108, 1)) goto (ram, 0x3a8f68, 1) |  | (ram, 0x3a8f68, 1), (register, 0x108, 1) | inferred |
| 317 | 0x3a8f5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 318 | 0x3a8f5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 319 | 0x3a8f60 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 320 | 0x3a8f64 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 321 | 0x3a8f64 | (unique, 0x39c00, 1) = copy((const, 0xf8, 1)) | (unique, 0x39c00, 1) | (const, 0xf8, 1) | inferred |
| 322 | 0x3a8f64 | (register, 0x4040, 1) = copy((const, 0x8, 1)) | (register, 0x4040, 1) | (const, 0x8, 1) | inferred |
| 323 | 0x3a8f68 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 324 | 0x3a8f68 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x39c00, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x39c00, 1), (register, 0x4040, 1) | inferred |
| 325 | 0x3a8f68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29e, 8) | inferred |
| 326 | 0x3a8f70 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 327 | 0x3a8f70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 328 | 0x3a8f74 | (unique, 0x1000029d, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x1000029d, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 329 | 0x3a8f74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 330 | 0x3a8f74 | (unique, 0xc200, 8) = cast((unique, 0x1000029d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029d, 8) | inferred |
| 331 | 0x3a8f7c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 332 | 0x3a8f80 | if ((register, 0x108, 1)) goto (ram, 0x3a8fb0, 1) |  | (ram, 0x3a8fb0, 1), (register, 0x108, 1) | inferred |
| 333 | 0x3a8f9c | return  |  | (const, 0x0, 8) | inferred |
| 334 | 0x3a8fac | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000011a, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000011a, 8) | inferred |
| 335 | 0x3a8fac | return  |  | (const, 0x1, 4) | inferred |
| 336 | 0x3a8fac | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x61, 4) | inferred |
| 337 | 0x3a8fac | (unique, 0x1000011a, 8) = copy((const, 0x818428, 8)) | (unique, 0x1000011a, 8) | (const, 0x818428, 8) | inferred |
| 338 | 0x3a8fb0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 339 | 0x3a8fb0 | return  |  | (const, 0x1, 4) | inferred |
| 340 | 0x3a8fb0 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x209, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x209, 4) | inferred |
| 341 | 0x3a8fb0 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x209, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x209, 4) | inferred |
| 342 | 0x3a8fb0 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x209, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x209, 4) | inferred |
| 343 | 0x3a8fb0 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x209, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x209, 4) | inferred |
| 344 | 0x3a8fb0 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x209, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x209, 4) | inferred |
| 345 | 0x3a8fb0 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x209, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x209, 4) | inferred |
| 346 | 0x3a8fb0 | (stack, 0xffffffffffffff96, 1) = indirect((stack, 0xffffffffffffff96, 1), (const, 0x209, 4)) | (stack, 0xffffffffffffff96, 1) | (stack, 0xffffffffffffff96, 1), (const, 0x209, 4) | inferred |
| 347 | 0x3a8fb0 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x209, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x209, 4) | inferred |
| 348 | 0x3a8fb0 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x209, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x209, 4) | inferred |
| 349 | 0x3a8fb0 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x209, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x209, 4) | inferred |
| 350 | 0x3a8fb0 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x209, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x209, 4) | inferred |
| 351 | 0x3a8fb0 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x209, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x209, 4) | inferred |
| 352 | 0x3a8fb0 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x209, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x209, 4) | inferred |
| 353 | 0x3a8fb0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x209, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x209, 4) | inferred |
| 354 | 0x3a8fb0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x209, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x209, 4) | inferred |
| 355 | 0x3a8fc0 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000102, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000102, 8) | inferred |
| 356 | 0x3a8fc0 | return  |  | (const, 0x1, 4) | inferred |
| 357 | 0x3a8fc0 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x27b, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x27b, 4) | inferred |
| 358 | 0x3a8fc0 | (unique, 0x10000102, 8) = copy((const, 0x8183b6, 8)) | (unique, 0x10000102, 8) | (const, 0x8183b6, 8) | inferred |
| 359 | 0x3a8fd0 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000112, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000112, 8) | inferred |
| 360 | 0x3a8fd0 | return  |  | (const, 0x1, 4) | inferred |
| 361 | 0x3a8fd0 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x22a, 4) | inferred |
| 362 | 0x3a8fd0 | (unique, 0x10000112, 8) = copy((const, 0x818407, 8)) | (unique, 0x10000112, 8) | (const, 0x818407, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -111 | local_6f | undefined1 | local | 0 | 0 | 0 |
| -110 | local_6e | undefined1 | local | 0 | 0 | 0 |
| -109 | local_6d | undefined1 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined1 | local | 0 | 0 | 0 |
| -107 | local_6b | undefined1 | local | 0 | 0 | 0 |
| -106 | local_6a | undefined1 | local | 0 | 0 | 0 |
| -105 | local_69 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -103 | local_67 | undefined1 | local | 0 | 0 | 0 |
| -102 | local_66 | undefined1 | local | 0 | 0 | 0 |
| -101 | local_65 | undefined1 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x3a8c44\n0x3a8ca4"]
    BB1["Block 1\n0x3a8d4c\n0x3a8d54"]
    BB2["Block 2\n0x3a8d58\n0x3a8d5c"]
    BB3["Block 3\n0x3a8fc4\n0x3a8fd0"]
    BB4["Block 4\n0x3a8d28\n0x3a8d30"]
    BB5["Block 5\n0x3a8d34\n0x3a8d38"]
    BB6["Block 6\n0x3a8d3c\n0x3a8d48"]
    BB7["Block 7\n0x3a8cfc\n0x3a8d04"]
    BB8["Block 8\n0x3a8d08\n0x3a8d14"]
    BB9["Block 9\n0x3a8fb4\n0x3a8fc0"]
    BB10["Block 10\n0x3a8d18\n0x3a8d20"]
    BB11["Block 11\n0x3a8cd8\n0x3a8ce0"]
    BB12["Block 12\n0x3a8ce4\n0x3a8ce8"]
    BB13["Block 13\n0x3a8cec\n0x3a8cf8"]
    BB14["Block 14\n0x3a8fa0\n0x3a8fac"]
    BB15["Block 15\n0x3a8ca8\n0x3a8cac"]
    BB16["Block 16\n0x3a8cb0\n0x3a8cc4"]
    BB17["Block 17\n0x3a8cc8\n0x3a8cd4"]
    BB18["Block 18\n0x3a8d60\n0x3a8d64"]
    BB19["Block 19\n0x3a8d20\n0x3a8d20"]
    BB20["Block 20\n0x3a8d68\n0x3a8d74"]
    BB21["Block 21\n0x3a8d78\n0x3a8d7c"]
    BB22["Block 22\n0x3a8d80\n0x3a8d84"]
    BB23["Block 23\n0x3a8dac\n0x3a8dac"]
    BB24["Block 24\n0x3a8d88\n0x3a8d9c"]
    BB25["Block 25\n0x3a8da0\n0x3a8da4"]
    BB26["Block 26\n0x3a8db0\n0x3a8dc0"]
    BB27["Block 27\n0x3a8dc4\n0x3a8dc8"]
    BB28["Block 28\n0x3a8dcc\n0x3a8ddc"]
    BB29["Block 29\n0x3a8de0\n0x3a8e18"]
    BB30["Block 30\n0x3a8e28\n0x3a8e30"]
    BB31["Block 31\n0x3a8e1c\n0x3a8e24"]
    BB32["Block 32\n0x3a8e34\n0x3a8f48"]
    BB33["Block 33\n0x3a8f4c\n0x3a8f58"]
    BB34["Block 34\n0x3a8f5c\n0x3a8f64"]
    BB35["Block 35\n0x3a8f64\n0x3a8f64"]
    BB36["Block 36\n0x3a8f68\n0x3a8f68"]
    BB37["Block 37\n0x3a8f6c\n0x3a8f80"]
    BB38["Block 38\n0x3a8fb0\n0x3a8fb0"]
    BB39["Block 39\n0x3a8f84\n0x3a8f9c"]
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a8c44 | 0x3a8ca4 | 0 | 6 |
| 1 | 0x3a8d4c | 0x3a8d54 | 1 | 2 |
| 2 | 0x3a8d58 | 0x3a8d5c | 1 | 2 |
| 3 | 0x3a8fc4 | 0x3a8fd0 | 1 | 0 |
| 4 | 0x3a8d28 | 0x3a8d30 | 1 | 2 |
| 5 | 0x3a8d34 | 0x3a8d38 | 1 | 2 |
| 6 | 0x3a8d3c | 0x3a8d48 | 1 | 0 |
| 7 | 0x3a8cfc | 0x3a8d04 | 1 | 2 |
| 8 | 0x3a8d08 | 0x3a8d14 | 1 | 2 |
| 9 | 0x3a8fb4 | 0x3a8fc0 | 2 | 0 |
| 10 | 0x3a8d18 | 0x3a8d20 | 1 | 1 |
| 11 | 0x3a8cd8 | 0x3a8ce0 | 1 | 2 |
| 12 | 0x3a8ce4 | 0x3a8ce8 | 1 | 2 |
| 13 | 0x3a8cec | 0x3a8cf8 | 1 | 0 |
| 14 | 0x3a8fa0 | 0x3a8fac | 1 | 0 |
| 15 | 0x3a8ca8 | 0x3a8cac | 1 | 2 |
| 16 | 0x3a8cb0 | 0x3a8cc4 | 1 | 2 |
| 17 | 0x3a8cc8 | 0x3a8cd4 | 2 | 0 |
| 18 | 0x3a8d60 | 0x3a8d64 | 7 | 1 |
| 19 | 0x3a8d20 | 0x3a8d20 | 2 | 2 |
| 20 | 0x3a8d68 | 0x3a8d74 | 1 | 1 |
| 21 | 0x3a8d78 | 0x3a8d7c | 2 | 2 |
| 22 | 0x3a8d80 | 0x3a8d84 | 1 | 2 |
| 23 | 0x3a8dac | 0x3a8dac | 2 | 2 |
| 24 | 0x3a8d88 | 0x3a8d9c | 1 | 2 |
| 25 | 0x3a8da0 | 0x3a8da4 | 1 | 2 |
| 26 | 0x3a8db0 | 0x3a8dc0 | 2 | 1 |
| 27 | 0x3a8dc4 | 0x3a8dc8 | 4 | 2 |
| 28 | 0x3a8dcc | 0x3a8ddc | 1 | 1 |
| 29 | 0x3a8de0 | 0x3a8e18 | 2 | 2 |
| 30 | 0x3a8e28 | 0x3a8e30 | 1 | 1 |
| 31 | 0x3a8e1c | 0x3a8e24 | 1 | 1 |
| 32 | 0x3a8e34 | 0x3a8f48 | 2 | 2 |
| 33 | 0x3a8f4c | 0x3a8f58 | 1 | 2 |
| 34 | 0x3a8f5c | 0x3a8f64 | 1 | 2 |
| 35 | 0x3a8f64 | 0x3a8f64 | 1 | 1 |
| 36 | 0x3a8f68 | 0x3a8f68 | 3 | 1 |
| 37 | 0x3a8f6c | 0x3a8f80 | 2 | 2 |
| 38 | 0x3a8fb0 | 0x3a8fb0 | 1 | 0 |
| 39 | 0x3a8f84 | 0x3a8f9c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x3a8c44\n0x3a8c8f"]
    BB1["Block 1\n0x3a8c90\n0x3a8ca3"]
    BB2["Block 2\n0x3a8ca4\n0x3a8ca7"]
    BB3["Block 3\n0x3a8ca8\n0x3a8caf"]
    BB4["Block 4\n0x3a8cb0\n0x3a8cc7"]
    BB5["Block 5\n0x3a8cc8\n0x3a8cd7"]
    BB6["Block 6\n0x3a8cd8\n0x3a8ce3"]
    BB7["Block 7\n0x3a8ce4\n0x3a8ceb"]
    BB8["Block 8\n0x3a8cec\n0x3a8cfb"]
    BB9["Block 9\n0x3a8cfc\n0x3a8d07"]
    BB10["Block 10\n0x3a8d08\n0x3a8d17"]
    BB11["Block 11\n0x3a8d18\n0x3a8d23"]
    BB12["Block 12\n0x3a8d24\n0x3a8d27"]
    BB13["Block 13\n0x3a8d28\n0x3a8d33"]
    BB14["Block 14\n0x3a8d34\n0x3a8d3b"]
    BB15["Block 15\n0x3a8d3c\n0x3a8d4b"]
    BB16["Block 16\n0x3a8d4c\n0x3a8d57"]
    BB17["Block 17\n0x3a8d58\n0x3a8d5f"]
    BB18["Block 18\n0x3a8d60\n0x3a8d67"]
    BB19["Block 19\n0x3a8d68\n0x3a8d77"]
    BB20["Block 20\n0x3a8d78\n0x3a8d7f"]
    BB21["Block 21\n0x3a8d80\n0x3a8d87"]
    BB22["Block 22\n0x3a8d88\n0x3a8d9f"]
    BB23["Block 23\n0x3a8da0\n0x3a8da7"]
    BB24["Block 24\n0x3a8da8\n0x3a8dab"]
    BB25["Block 25\n0x3a8dac\n0x3a8daf"]
    BB26["Block 26\n0x3a8db0\n0x3a8dc3"]
    BB27["Block 27\n0x3a8dc4\n0x3a8dcb"]
    BB28["Block 28\n0x3a8dcc\n0x3a8ddf"]
    BB29["Block 29\n0x3a8de0\n0x3a8e1b"]
    BB30["Block 30\n0x3a8e1c\n0x3a8e27"]
    BB31["Block 31\n0x3a8e28\n0x3a8e33"]
    BB32["Block 32\n0x3a8e34\n0x3a8f4b"]
    BB33["Block 33\n0x3a8f4c\n0x3a8f5b"]
    BB34["Block 34\n0x3a8f5c\n0x3a8f67"]
    BB35["Block 35\n0x3a8f68\n0x3a8f6b"]
    BB36["Block 36\n0x3a8f6c\n0x3a8f83"]
    BB37["Block 37\n0x3a8f84\n0x3a8f9f"]
    BB38["Block 38\n0x3a8fa0\n0x3a8faf"]
    BB39["Block 39\n0x3a8fb0\n0x3a8fb3"]
    BB40["Block 40\n0x3a8fb4\n0x3a8fc3"]
    BB41["Block 41\n0x3a8fc4\n0x3a8fd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB38
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB38
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB16
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB40
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB40
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB20
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB41
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a8c44 | 0x3a8c8f | 19 |
| 1 | 0x3a8c90 | 0x3a8ca3 | 5 |
| 2 | 0x3a8ca4 | 0x3a8ca7 | 1 |
| 3 | 0x3a8ca8 | 0x3a8caf | 2 |
| 4 | 0x3a8cb0 | 0x3a8cc7 | 6 |
| 5 | 0x3a8cc8 | 0x3a8cd7 | 4 |
| 6 | 0x3a8cd8 | 0x3a8ce3 | 3 |
| 7 | 0x3a8ce4 | 0x3a8ceb | 2 |
| 8 | 0x3a8cec | 0x3a8cfb | 4 |
| 9 | 0x3a8cfc | 0x3a8d07 | 3 |
| 10 | 0x3a8d08 | 0x3a8d17 | 4 |
| 11 | 0x3a8d18 | 0x3a8d23 | 3 |
| 12 | 0x3a8d24 | 0x3a8d27 | 1 |
| 13 | 0x3a8d28 | 0x3a8d33 | 3 |
| 14 | 0x3a8d34 | 0x3a8d3b | 2 |
| 15 | 0x3a8d3c | 0x3a8d4b | 4 |
| 16 | 0x3a8d4c | 0x3a8d57 | 3 |
| 17 | 0x3a8d58 | 0x3a8d5f | 2 |
| 18 | 0x3a8d60 | 0x3a8d67 | 2 |
| 19 | 0x3a8d68 | 0x3a8d77 | 4 |
| 20 | 0x3a8d78 | 0x3a8d7f | 2 |
| 21 | 0x3a8d80 | 0x3a8d87 | 2 |
| 22 | 0x3a8d88 | 0x3a8d9f | 6 |
| 23 | 0x3a8da0 | 0x3a8da7 | 2 |
| 24 | 0x3a8da8 | 0x3a8dab | 1 |
| 25 | 0x3a8dac | 0x3a8daf | 1 |
| 26 | 0x3a8db0 | 0x3a8dc3 | 5 |
| 27 | 0x3a8dc4 | 0x3a8dcb | 2 |
| 28 | 0x3a8dcc | 0x3a8ddf | 5 |
| 29 | 0x3a8de0 | 0x3a8e1b | 15 |
| 30 | 0x3a8e1c | 0x3a8e27 | 3 |
| 31 | 0x3a8e28 | 0x3a8e33 | 3 |
| 32 | 0x3a8e34 | 0x3a8f4b | 70 |
| 33 | 0x3a8f4c | 0x3a8f5b | 4 |
| 34 | 0x3a8f5c | 0x3a8f67 | 3 |
| 35 | 0x3a8f68 | 0x3a8f6b | 1 |
| 36 | 0x3a8f6c | 0x3a8f83 | 6 |
| 37 | 0x3a8f84 | 0x3a8f9f | 7 |
| 38 | 0x3a8fa0 | 0x3a8faf | 4 |
| 39 | 0x3a8fb0 | 0x3a8fb3 | 1 |
| 40 | 0x3a8fb4 | 0x3a8fc3 | 4 |
| 41 | 0x3a8fc4 | 0x3a8fd3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 8 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 0 | 14 |
| 0 | 15 |
| 15 | 16 |
| 15 | 17 |
| 0 | 18 |
| 0 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 22 | 24 |
| 24 | 25 |
| 21 | 26 |
| 21 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 32 | 37 |
| 37 | 38 |
| 37 | 39 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 6 | 0..5 | 15, 14, 11, 7, 4, 1 | out_edges=6 |
| jump_table_candidate | 0 | 0x3a8ca4 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | width | typedef png_uint_32 dword |
| parameter | height | typedef png_uint_32 dword |
| parameter | bit_depth | int |
| parameter | color_type | int |
| parameter | compression_type | int |
| parameter | filter_type | int |
| parameter | interlace_type | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32aa50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    png_write_IHDR["png_write_IHDR"]
    png_write_IHDR_caller["png_write_IHDR"]
    png_write_IHDR_caller --> png_write_IHDR
    None_callee[""]
    png_write_IHDR -->|"call"| None_callee
    png_error_callee["png_error"]
    png_write_IHDR -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_write_IHDR -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_write_IHDR -->|"call"| png_error_callee
    png_warning_callee["png_warning"]
    png_write_IHDR -->|"call"| png_warning_callee
    png_warning_callee["png_warning"]
    png_write_IHDR -->|"call"| png_warning_callee
    png_warning_callee["png_warning"]
    png_write_IHDR -->|"call"| png_warning_callee
    png_write_data_callee["png_write_data"]
    png_write_IHDR -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_IHDR -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_IHDR -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_IHDR -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_IHDR -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_IHDR -->|"call"| png_write_data_callee
    png_error_callee["png_error"]
    png_write_IHDR -->|"call"| png_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_IHDR -->|"call"| __stack_chk_fail_callee
    png_error_callee["png_error"]
    png_write_IHDR -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_write_IHDR -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_IHDR` | `—` | `0x32f9c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3a8c60` | No | No |  |
| `png_error` | `—` | `0x32b3a0` | `0x3a8cd4` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3a8cf8` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3a8d48` | No | Yes | png_error |
| `png_warning` | `—` | `0x323ee0` | `0x3a8d74` | No | Yes | png_warning |
| `png_warning` | `—` | `0x323ee0` | `0x3a8dbc` | No | Yes | png_warning |
| `png_warning` | `—` | `0x323ee0` | `0x3a8dd8` | No | Yes | png_warning |
| `png_write_data` | `—` | `0x32d890` | `0x3a8ebc` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3a8ed0` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a8ee0` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3a8ef8` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a8f08` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3a8f40` | No | Yes | png_write_data |
| `png_error` | `—` | `0x32b3a0` | `0x3a8fac` | No | Yes | png_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3a8fb0` | No | Yes | __stack_chk_fail |
| `png_error` | `—` | `0x32b3a0` | `0x3a8fc0` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3a8fd0` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948d90` | — | — | DATA | No | Yes |
| `0x32f9cc` | png_write_IHDR | — | COMPUTED_CALL | Yes | Yes |
| `0x86a828` | — | — | INDIRECTION | No | Yes |
| `0x8969b8` | — | — | DATA | No | Yes |
