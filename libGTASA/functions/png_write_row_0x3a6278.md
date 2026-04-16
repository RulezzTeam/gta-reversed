# Function: `png_write_row`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a6278` |
| **Signature** | `void png_write_row(png_structrp png_ptr, png_const_bytep row)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 213 |
| **Body Range** | `0x3a6278` .. `0x3a65cb` |

## Function Metadata

**Comment:**

pngwrite.c:698
DWARF DIE: 188b55
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a6278
 * Signature: void png_write_row(png_structrp png_ptr, png_const_bytep row)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: png_do_write_interlace @ 0x31dcd0 | (global)
 * CALLEE: png_do_write_transformations @ 0x3309c0 | (global)
 * CALLEE: png_write_start_row @ 0x331490 | (global)
 * CALLEE: png_write_finish_row @ 0x31d030 | (global)
 * CALLEE: png_do_check_palette_indexes @ 0x32f8a0 | (global)
 * CALLEE: png_write_find_filter @ 0x32bb00 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: int | int
 * TYPE: typedef png_row_info png_row_info_struct | typedef png_row_info png_row_info_struct
 * TYPE: uint | uint
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: long | long
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 */

/* pngwrite.c:698
   DWARF DIE: 188b55
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_row(png_structrp png_ptr,png_const_bytep row)

{
  png_byte pVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  png_bytep ppVar5;
  long lVar6;
  png_row_info local_38;
  
                    /* Unresolved local var: png_row_info row_info@[???] */
  if (png_ptr == (png_structrp)0x0) {
    return;
  }
  if ((png_ptr->row_number == 0) && (png_ptr->pass == '\0')) {
    if ((*(byte *)((long)&png_ptr->mode + 1) >> 2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"png_write_info was never called before png_write_row");
    }
    png_write_start_row(png_ptr);
    pVar1 = png_ptr->interlaced;
  }
  else {
    pVar1 = png_ptr->interlaced;
  }
  if ((pVar1 != '\0') && (((byte)png_ptr->transformations >> 1 & 1) != 0)) {
    switch(png_ptr->pass) {
    case '\0':
      if ((png_ptr->row_number & 7) != 0) goto LAB_003a649c;
      break;
    case '\x01':
      if (((png_ptr->row_number & 7) != 0) || (png_ptr->width < 5)) goto LAB_003a649c;
      break;
    case '\x02':
      if ((png_ptr->row_number & 7) != 4) goto LAB_003a649c;
      break;
    case '\x03':
      if (((png_ptr->row_number & 3) != 0) || (png_ptr->width < 3)) goto LAB_003a649c;
      break;
    case '\x04':
      if ((png_ptr->row_number & 3) != 2) goto LAB_003a649c;
      break;
    case '\x05':
      if (((png_ptr->row_number & 1) != 0) || (png_ptr->width < 2)) goto LAB_003a649c;
      break;
    case '\x06':
      if ((png_ptr->row_number & 1) == 0) goto LAB_003a649c;
    }
  }
  local_38.color_type = png_ptr->color_type;
  local_38.channels = png_ptr->usr_channels;
  local_38.bit_depth = png_ptr->usr_bit_depth;
  local_38.width = png_ptr->usr_width;
  local_38.pixel_depth = local_38.bit_depth * local_38.channels;
  if ((local_38.pixel_depth & 0xf8) < 8) {
    local_38.rowbytes = (ulong)local_38.width * (ulong)local_38.pixel_depth + 7 >> 3;
  }
  else {
    local_38.rowbytes = (ulong)(local_38.pixel_depth >> 3) * (ulong)local_38.width;
  }
  memcpy(png_ptr->row_buf + 1,row,local_38.rowbytes);
  if ((((png_ptr->interlaced != '\0') && (png_ptr->pass < 6)) &&
      (((byte)png_ptr->transformations >> 1 & 1) != 0)) &&
     (png_do_write_interlace(&local_38,png_ptr->row_buf + 1,(uint)png_ptr->pass),
     local_38.width == 0)) {
LAB_003a649c:
    png_write_finish_row(png_ptr);
    return;
  }
  if (png_ptr->transformations != 0) {
    png_do_write_transformations(png_ptr,&local_38);
  }
  if ((local_38.pixel_depth != png_ptr->pixel_depth) ||
     (local_38.pixel_depth != png_ptr->transformed_pixel_depth)) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"internal write transform logic error");
  }
                    /* Begin: inline void png_do_write_intrapixel(png_row_infop row_info, png_bytep
                       row) */
  if (((((byte)png_ptr->mng_features_permitted >> 2 & 1) != 0) && (png_ptr->filter_type == '@')) &&
     ((local_38.color_type >> 1 & 1) != 0)) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: png_uint_32 row_width@[???]
                       Unresolved local var: int bytes_per_pixel@[???] */
    if (local_38.bit_depth == '\x10') {
                    /* Begin: lexical_block_0_0_1 - Disjoint
                       Unresolved local var: png_uint_32 i@[???] */
      if (local_38.color_type == 2) {
        lVar6 = 6;
      }
      else {
        if (local_38.color_type != 6) goto LAB_003a655c;
        lVar6 = 8;
      }
      if (local_38.width != 0) {
                    /* Begin: lexical_block_0_0_1_0 - Disjoint
                       Unresolved local var: png_uint_32 s0@[???]
                       Unresolved local var: png_uint_32 s1@[???]
                       Unresolved local var: png_uint_32 s2@[???] */
        ppVar5 = png_ptr->row_buf + 3;
        uVar4 = local_38.width;
        do {
          iVar2 = (uint)CONCAT11(ppVar5[-2],ppVar5[-1]) - (uint)CONCAT11(*ppVar5,ppVar5[1]);
          iVar3 = (uint)CONCAT11(ppVar5[2],ppVar5[3]) - (uint)CONCAT11(*ppVar5,ppVar5[1]);
          ppVar5[-1] = (png_byte)iVar2;
          uVar4 = uVar4 - 1;
          ppVar5[3] = (png_byte)iVar3;
          ppVar5[-2] = (png_byte)((uint)iVar2 >> 8);
          ppVar5[2] = (png_byte)((uint)iVar3 >> 8);
          ppVar5 = ppVar5 + lVar6;
        } while (uVar4 != 0);
      }
    }
    else if (local_38.bit_depth == '\b') {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: png_uint_32 i@[???] */
      if (local_38.color_type == 2) {
        lVar6 = 3;
      }
      else {
        if (local_38.color_type != 6) goto LAB_003a655c;
        lVar6 = 4;
      }
      if (local_38.width != 0) {
        ppVar5 = png_ptr->row_buf + 3;
        uVar4 = local_38.width;
        do {
          uVar4 = uVar4 - 1;
          ppVar5[-2] = ppVar5[-2] - ppVar5[-1];
          *ppVar5 = *ppVar5 - ppVar5[-1];
          ppVar5 = ppVar5 + lVar6;
        } while (uVar4 != 0);
      }
    }
  }
LAB_003a655c:
  if ((local_38.color_type == 3) && (-1 < png_ptr->num_palette_max)) {
    png_do_check_palette_indexes(png_ptr,&local_38);
  }
  png_write_find_filter(png_ptr,&local_38);
  if (png_ptr->write_row_fn != (png_write_status_ptr)0x0) {
    (*png_ptr->write_row_fn)(png_ptr,png_ptr->row_number,(int)png_ptr->pass);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a6290` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3a6290` | **CBRANCH** | `` | `(ram, 0x3a659c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a6294` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x3a6294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a6298` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3a6298` | **CBRANCH** | `` | `(ram, 0x3a62a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a629c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x3a629c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a62a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x3a62a0` | **CBRANCH** | `` | `(ram, 0x3a6400, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3a62a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x3a62a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3a62a8` | **INT_NOTEQUAL** | `(unique, 0x100002ad, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x3a62a8` | **CBRANCH** | `` | `(ram, 0x3a62b4, 1), (unique, 0x100002ad, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3a62a8` | **MULTIEQUAL** | `(unique, 0x100002ae, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3a62a8` | **MULTIEQUAL** | `(unique, 0x100002af, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3a62a8` | **MULTIEQUAL** | `(unique, 0x100002b0, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3a62a8` | **MULTIEQUAL** | `(unique, 0x100002b1, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3a62a8` | **MULTIEQUAL** | `(unique, 0x100002b2, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3a62a8` | **MULTIEQUAL** | `(unique, 0x100002ba, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3a62a8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3a62ac` | **LOAD** | `(unique, 0x100002be, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x3a62ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3a62ac` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002be, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x3a62b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000df, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x3a62b0` | **CBRANCH** | `` | `(ram, 0x3a63d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3a62b0` | **INT_RIGHT** | `(unique, 0x100000de, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x3a62b0` | **INT_AND** | `(unique, 0x100000df, 1)` | `(unique, 0x100000de, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x3a62b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x3a62b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3a62b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x3a62b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3a62bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x3a62bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a1, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3a62c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x3a62c0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x3a62c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3a62cc` | **INT_MULT** | `(unique, 0x55e00, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer multiplication |
| 38 | `0x3a62d0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x55e00, 1), (const, 0xf8, 1)` | Bitwise AND |
| 39 | `0x3a62d8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 40 | `0x3a62dc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x3a62e8` | **CBRANCH** | `` | `(ram, 0x3a62f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3a62ec` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000119, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x3a62ec` | **INT_RIGHT** | `(unique, 0x10000119, 1)` | `(unique, 0x55e00, 1), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 44 | `0x3a62f0` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 45 | `0x3a62f4` | **BRANCH** | `` | `(ram, 0x3a6304, 1)` | Unconditional jump to target address |
| 46 | `0x3a62fc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 47 | `0x3a62fc` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 48 | `0x3a6300` | **INT_RIGHT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 49 | `0x3a6304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x3a6304` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3a6304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3a6310` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3a6314` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 54 | `0x3a6314` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3a6314` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4010, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3a6314` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0x4a100, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3a6314` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(unique, 0x4a100, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3a6314` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(unique, 0x4a100, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3a6314` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(unique, 0x55e00, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3a6318` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x3a6318` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3a631c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 63 | `0x3a631c` | **CBRANCH** | `` | `(ram, 0x3a634c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3a6320` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x3a6320` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3a6328` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| 67 | `0x3a6328` | **CBRANCH** | `` | `(ram, 0x3a634c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3a632c` | **LOAD** | `(unique, 0x100002c2, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x3a632c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3a632c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002c2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x3a6330` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 72 | `0x3a6330` | **CBRANCH** | `` | `(ram, 0x3a634c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3a6330` | **INT_RIGHT** | `(unique, 0x100000e0, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x3a6330` | **INT_AND** | `(unique, 0x100000e1, 1)` | `(unique, 0x100000e0, 1), (const, 0x1, 1)` | Bitwise AND |
| 75 | `0x3a6334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x3a6334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3a6338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3a633c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3a6340` | **CALL** | `` | `(ram, 0x31dcd0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 80 | `0x3a6340` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x3a6340` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3a6340` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3a6340` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3a6340` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3a6340` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3a6340` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3a6348` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x3a6348` | **CBRANCH** | `` | `(ram, 0x3a649c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3a634c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x3a634c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3a634c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3a634c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3a634c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3a634c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3a634c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3a634c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3a6350` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x3a6350` | **CBRANCH** | `` | `(ram, 0x3a6360, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3a6354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3a635c` | **CALL** | `` | `(ram, 0x3309c0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 101 | `0x3a635c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3a635c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3a635c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3a635c` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3a635c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3a635c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3a6360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3a6360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3a6360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3a6360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3a6360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3a6360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3a6364` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x3a6364` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a2, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3a6368` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdb, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 116 | `0x3a636c` | **CBRANCH** | `` | `(ram, 0x3a65ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3a6370` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x3a6370` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a7, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3a6374` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdb, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 120 | `0x3a6378` | **CBRANCH** | `` | `(ram, 0x3a65ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x3a637c` | **LOAD** | `(unique, 0x100002c6, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x3a637c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3a637c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002c6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x3a6380` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 125 | `0x3a6380` | **CBRANCH** | `` | `(ram, 0x3a6558, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3a6380` | **INT_RIGHT** | `(unique, 0x100000e2, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x3a6380` | **INT_AND** | `(unique, 0x100000e3, 1)` | `(unique, 0x100000e2, 1), (const, 0x1, 1)` | Bitwise AND |
| 128 | `0x3a6384` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x3a6384` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3a6388` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Integer equality comparison (==) |
| 131 | `0x3a638c` | **CBRANCH** | `` | `(ram, 0x3a6558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x3a6394` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 133 | `0x3a6394` | **CBRANCH** | `` | `(ram, 0x3a655c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3a6394` | **INT_RIGHT** | `(unique, 0x100000e4, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x3a6394` | **INT_AND** | `(unique, 0x100000e5, 1)` | `(unique, 0x100000e4, 1), (const, 0x1, 1)` | Bitwise AND |
| 136 | `0x3a639c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x3a639c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3a63a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 139 | `0x3a63a8` | **CBRANCH** | `` | `(ram, 0x3a64a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x3a63ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 141 | `0x3a63b0` | **CBRANCH** | `` | `(ram, 0x3a6558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x3a63b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 143 | `0x3a63b8` | **CBRANCH** | `` | `(ram, 0x3a64c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3a63bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 145 | `0x3a63c0` | **CBRANCH** | `` | `(ram, 0x3a6558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x3a63c4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 147 | `0x3a63d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x3a63d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3a63ec` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 150 | `0x3a63f0` | **LOAD** | `(unique, 0x100002ca, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 151 | `0x3a63f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3a63f4` | **INT_AND** | `(unique, 0x100000ee, 1)` | `(unique, 0x100002ca, 4), (const, 0x7, 4)` | Bitwise AND |
| 153 | `0x3a63f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000ee, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 154 | `0x3a63f8` | **CBRANCH** | `` | `(ram, 0x3a649c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 155 | `0x3a6400` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 156 | `0x3a6400` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3a6400` | **INT_ADD** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002ee, 8), (const, 0x1, 8)` | Integer addition |
| 158 | `0x3a6400` | **CAST** | `(unique, 0x100002ee, 8)` | `(unique, 0x100001f5, 8)` | Type cast without changing bit representation |
| 159 | `0x3a6400` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f6, 8)` | Type cast without changing bit representation |
| 160 | `0x3a6404` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 161 | `0x3a6404` | **CBRANCH** | `` | `(ram, 0x3a65bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 162 | `0x3a6404` | **INT_RIGHT** | `(unique, 0x100000e6, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 163 | `0x3a6404` | **INT_AND** | `(unique, 0x100000e7, 1)` | `(unique, 0x100000e6, 1), (const, 0x1, 1)` | Bitwise AND |
| 164 | `0x3a640c` | **CALL** | `` | `(ram, 0x331490, 8), (register, 0x4000, 8)` | Direct function call |
| 165 | `0x3a640c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3a640c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3a640c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3a640c` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3a640c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3a640c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3a6410` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 172 | `0x3a6410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3a641c` | **LOAD** | `(unique, 0x100002ce, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 174 | `0x3a641c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3a6420` | **INT_AND** | `(unique, 0x100000ef, 1)` | `(unique, 0x100002ce, 4), (const, 0x7, 4)` | Bitwise AND |
| 176 | `0x3a6424` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000ef, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 177 | `0x3a6424` | **CBRANCH** | `` | `(ram, 0x3a649c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 178 | `0x3a6428` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x3a6428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3a6430` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 181 | `0x3a6430` | **CBRANCH** | `` | `(ram, 0x3a62b4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 182 | `0x3a6438` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x3a6438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3a643c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 185 | `0x3a6440` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 186 | `0x3a6444` | **CBRANCH** | `` | `(ram, 0x3a62b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x3a644c` | **LOAD** | `(unique, 0x100002d2, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 188 | `0x3a644c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3a6450` | **INT_AND** | `(unique, 0x100000f0, 1)` | `(unique, 0x100002d2, 4), (const, 0x3, 4)` | Bitwise AND |
| 190 | `0x3a6454` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000f0, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 191 | `0x3a6454` | **CBRANCH** | `` | `(ram, 0x3a649c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 192 | `0x3a6458` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x3a6458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3a6460` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 195 | `0x3a6460` | **CBRANCH** | `` | `(ram, 0x3a62b4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 196 | `0x3a6468` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x3a6468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x3a646c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 199 | `0x3a6470` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 200 | `0x3a6474` | **CBRANCH** | `` | `(ram, 0x3a62b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x3a647c` | **LOAD** | `(unique, 0x100002d6, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 202 | `0x3a647c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3a6480` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e8, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 204 | `0x3a6480` | **CBRANCH** | `` | `(ram, 0x3a649c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 205 | `0x3a6480` | **INT_AND** | `(unique, 0x100000e8, 1)` | `(unique, 0x100002d6, 4), (const, 0x1, 4)` | Bitwise AND |
| 206 | `0x3a6484` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 207 | `0x3a6484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x3a648c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 209 | `0x3a648c` | **CBRANCH** | `` | `(ram, 0x3a62b4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 210 | `0x3a6494` | **LOAD** | `(unique, 0x100002da, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 211 | `0x3a6494` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x3a6498` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e9, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 213 | `0x3a6498` | **CBRANCH** | `` | `(ram, 0x3a62b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 214 | `0x3a6498` | **INT_AND** | `(unique, 0x100000e9, 1)` | `(unique, 0x100002da, 4), (const, 0x1, 4)` | Bitwise AND |
| 215 | `0x3a649c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x100002ba, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3a649c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (unique, 0x100002b2, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3a649c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (unique, 0x100002b1, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3a649c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (unique, 0x100002b0, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x3a649c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (unique, 0x100002af, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x3a649c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (unique, 0x100002ae, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x3a64a0` | **CALL** | `` | `(ram, 0x31d030, 8), (register, 0x4000, 8)` | Direct function call |
| 222 | `0x3a64a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3a64a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3a64a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3a64a0` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3a64a0` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3a64a0` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3a64a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 229 | `0x3a64ac` | **CBRANCH** | `` | `(ram, 0x3a64fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x3a64b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 231 | `0x3a64b4` | **CBRANCH** | `` | `(ram, 0x3a6558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 232 | `0x3a64b8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 233 | `0x3a64c4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 234 | `0x3a64c8` | **INT_NOTEQUAL** | `(unique, 0x10000296, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 235 | `0x3a64c8` | **CBRANCH** | `` | `(ram, 0x3a6558, 1), (unique, 0x10000296, 1)` | Conditional branch based on boolean condition |
| 236 | `0x3a64c8` | **MULTIEQUAL** | `(unique, 0x1000028e, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3a64cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x3a64cc` | **COPY** | `(unique, 0x100002ea, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 239 | `0x3a64d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x3a64d0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 241 | `0x3a64d0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3a64d0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100002ea, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3a64d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x3a64d4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 245 | `0x3a64d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 246 | `0x3a64dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 247 | `0x3a64e0` | **INT_SUB** | `(unique, 0x74e00, 1)` | `(unique, 0x4d400, 1), (unique, 0x4d400, 1)` | Integer subtraction |
| 248 | `0x3a64e4` | **INT_SUB** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (unique, 0x4d400, 1)` | Integer subtraction |
| 249 | `0x3a64e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x3a64e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 251 | `0x3a64ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 252 | `0x3a64f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x1000028e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x3a64f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 254 | `0x3a64f4` | **CBRANCH** | `` | `(ram, 0x3a64d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 255 | `0x3a64fc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 256 | `0x3a6500` | **INT_NOTEQUAL** | `(unique, 0x1000028d, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 257 | `0x3a6500` | **CBRANCH** | `` | `(ram, 0x3a6558, 1), (unique, 0x1000028d, 1)` | Conditional branch based on boolean condition |
| 258 | `0x3a6500` | **MULTIEQUAL** | `(unique, 0x10000285, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x3a6504` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x3a6504` | **COPY** | `(unique, 0x100002e6, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 261 | `0x3a6508` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x3a6508` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 263 | `0x3a6508` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x3a6508` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100002e6, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3a650c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x3a650c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 267 | `0x3a6510` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 268 | `0x3a6514` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x3a6514` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 270 | `0x3a6518` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x3a6518` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 272 | `0x3a651c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x3a651c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 274 | `0x3a6520` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000111, 2)` | Zero-extend integer to a larger bit-width |
| 275 | `0x3a6520` | **PIECE** | `(unique, 0x10000111, 2)` | `(unique, 0x4d400, 1), (unique, 0x4d400, 1)` | Concatenate two values into a larger one |
| 276 | `0x3a6524` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000113, 2)` | Zero-extend integer to a larger bit-width |
| 277 | `0x3a6524` | **PIECE** | `(unique, 0x10000113, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 278 | `0x3a6528` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x28400, 4), (unique, 0x28400, 4)` | Integer subtraction |
| 279 | `0x3a652c` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000115, 2)` | Zero-extend integer to a larger bit-width |
| 280 | `0x3a652c` | **PIECE** | `(unique, 0x10000115, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 281 | `0x3a6530` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x28400, 4), (unique, 0x28400, 4)` | Integer subtraction |
| 282 | `0x3a6538` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x3a6538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 284 | `0x3a6538` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 285 | `0x3a6540` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 286 | `0x3a6544` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x3a6544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 288 | `0x3a6544` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 289 | `0x3a6548` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x3a6548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 291 | `0x3a6548` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x100002de, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 292 | `0x3a6548` | **INT_RIGHT** | `(unique, 0x100002de, 4)` | `(unique, 0x100002fe, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 293 | `0x3a6548` | **CAST** | `(unique, 0x100002fe, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 294 | `0x3a654c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x3a654c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 296 | `0x3a654c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100002e2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 297 | `0x3a654c` | **INT_RIGHT** | `(unique, 0x100002e2, 4)` | `(unique, 0x10000302, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 298 | `0x3a654c` | **CAST** | `(unique, 0x10000302, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 299 | `0x3a6550` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x10000285, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x3a6554` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 301 | `0x3a6554` | **CBRANCH** | `` | `(ram, 0x3a6508, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 302 | `0x3a655c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 303 | `0x3a6560` | **CBRANCH** | `` | `(ram, 0x3a6578, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 304 | `0x3a6564` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 305 | `0x3a6564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3a6568` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 307 | `0x3a6568` | **CBRANCH** | `` | `(ram, 0x3a6578, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 308 | `0x3a656c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x3a6574` | **CALL** | `` | `(ram, 0x32f8a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 310 | `0x3a6574` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3a6574` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3a6574` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3a6574` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3a6574` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3a6574` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3a6578` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x3a6578` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x3a6578` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x3a6578` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x3a6578` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x3a6578` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x3a6578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x3a6580` | **CALL** | `` | `(ram, 0x32bb00, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 324 | `0x3a6580` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3a6580` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3a6580` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3a6580` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3a6580` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3a6580` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3a6584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 331 | `0x3a6584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x3a6588` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 333 | `0x3a6588` | **CBRANCH** | `` | `(ram, 0x3a659c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 334 | `0x3a658c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 335 | `0x3a658c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x3a6590` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 337 | `0x3a6590` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x3a6598` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (...` | Indirect (virtual/computed) function call |
| 339 | `0x3a6598` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3a6598` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3a6598` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3a6598` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3a6598` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3a6598` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3a6598` | **SUBPIECE** | `(unique, 0x10000129, 4)` | `(unique, 0x4a100, 1), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 346 | `0x3a65a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 347 | `0x3a65a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 348 | `0x3a65a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 349 | `0x3a65b8` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000135, 8)` | Direct function call |
| 350 | `0x3a65b8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 351 | `0x3a65b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3a65b8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3a65b8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x3a65b8` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3a65b8` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x3a65b8` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3a65b8` | **COPY** | `(unique, 0x10000135, 8)` | `(const, 0x817f5f, 8)` | Direct copy/assignment of a value |
| 358 | `0x3a65c8` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000012d, 8)` | Direct function call |
| 359 | `0x3a65c8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 360 | `0x3a65c8` | **COPY** | `(unique, 0x1000012d, 8)` | `(const, 0x817f2a, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x79a00, 4) | ? | — | 521 | 2056 | 1535 |
| local_38 | (unique, 0x100002b2, 8) | ? | — | 1796 | 2043 | 247 |
| local_38 | (register, 0x4010, 8) | ? | — | 107 | 1786 | 1679 |
| local_38 | (register, 0x4010, 8) | ? | — | 92 | 1348 | 1256 |
| local_38 | (register, 0x4010, 8) | ? | — | 576 | 1348 | 772 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1785 | 2043 | 258 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1786 | 1797 | 11 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1787 | 1797 | 10 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1789 | 1798 | 9 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1789 | 1798 | 9 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1790 | 1798 | 8 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1785 | 2043 | 258 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1788 | 1796 | 8 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1788 | 1788 | 0 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1791 | 1795 | 4 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1792 | 1795 | 3 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1792 | 1793 | 1 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1793 | 1793 | 0 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1790 | 1790 | 0 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 530 | 1682 | 1152 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 389 | 1683 | 1294 |
| uVar4 | (unique, 0x100002e6, 4) | ? | — | 1682 | 2051 | 369 |
| uVar4 | (unique, 0x100002ea, 4) | ? | — | 1683 | 2052 | 369 |
| uVar4 | (register, 0x4040, 4) | ? | — | 530 | 1682 | 1152 |
| uVar4 | (register, 0x4040, 4) | ? | — | 389 | 1683 | 1294 |
| pVar1 | (unique, 0x4a100, 1) | ? | — | 37 | 2045 | 2008 |
| pVar1 | (unique, 0x4a100, 1) | ? | — | 35 | 2045 | 2010 |
| pVar1 | (unique, 0x4a100, 1) | ? | — | 628 | 2045 | 1417 |
| iVar2 | (unique, 0x79a00, 4) | ? | — | 502 | 2055 | 1553 |
| ppVar5 | (unique, 0x23700, 8) | ? | — | 446 | 1452 | 1006 |
| ppVar5 | (unique, 0x23700, 8) | ? | — | 376 | 1450 | 1074 |
| ppVar5 | (unique, 0x24100, 8) | ? | — | 544 | 1452 | 908 |
| ppVar5 | (unique, 0x24100, 8) | ? | — | 404 | 1450 | 1046 |
| ppVar5 | (register, 0x4048, 8) | ? | — | 450 | 1452 | 1002 |
| ppVar5 | (register, 0x4048, 8) | ? | — | 380 | 1450 | 1070 |
| lVar6 | (unique, 0x10000285, 8) | ? | — | 544 | 2010 | 1466 |
| lVar6 | (unique, 0x1000028e, 8) | ? | — | 404 | 2012 | 1608 |
| lVar6 | (register, 0x4050, 8) | ? | — | 552 | 2010 | 1458 |
| lVar6 | (register, 0x4050, 8) | ? | — | 439 | 2010 | 1571 |
| lVar6 | (register, 0x4050, 8) | ? | — | 413 | 2012 | 1599 |
| lVar6 | (register, 0x4050, 8) | ? | — | 291 | 2012 | 1721 |
| png_ptr | (register, 0x4000, 8) | ? | — | 22 | 2009 | 1987 |
| row | (register, 0x4008, 8) | ? | — | 107 | 107 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| row | typedef png_const_bytep png_byte * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (unique, 0x100002b2, 8) | 0x3a62a8 | MULTIEQUAL@0x3a649c, MULTIEQUAL@0x3a649c, MULTIEQUAL@0x3a649c, MULTIEQUAL@0x3a649c, MUL... |
| local_38 | (register, 0x4010, 8) | 0x3a6304 | INDIRECT@0x3a6314, CALL@0x3a6314 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x3a634c | INDIRECT@0x3a635c, MULTIEQUAL@0x3a6360 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x3a6360 | INDIRECT@0x3a65b8, INDIRECT@0x3a6574, MULTIEQUAL@0x3a6578, MULTIEQUAL@0x3a6578 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x3a649c | INDIRECT@0x3a64a0 |
| local_38 | (stack, 0xffffffffffffffd0, 8) | 0x3a6578 | INDIRECT@0x3a6580 |
| uVar4 | (register, 0x4040, 4) | 0x3a6508 | INT_SUB@0x3a6540 |
| uVar4 | (register, 0x4040, 4) | 0x3a64d0 | INT_SUB@0x3a64dc |
| pVar1 | (unique, 0x4a100, 1) | 0x3a62a8 | INT_NOTEQUAL@0x3a62a8 |
| ppVar5 | (register, 0x4048, 8) | 0x3a6508 | PTRADD@0x3a6508, PTRADD@0x3a650c, LOAD@0x3a6510, PTRADD@0x3a6514, PTRADD@0x3a6518, PTRA... |
| ppVar5 | (register, 0x4048, 8) | 0x3a64d0 | PTRADD@0x3a64d0, PTRADD@0x3a64d4, LOAD@0x3a64d8, PTRADD@0x3a64e8, STORE@0x3a64ec, PTRAD... |
| lVar6 | (unique, 0x10000285, 8) | 0x3a6500 | PTRADD@0x3a6550 |
| lVar6 | (unique, 0x1000028e, 8) | 0x3a64c8 | PTRADD@0x3a64f0 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 162

## Decompiler AST

Nodes: 782 | Edges: 781

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a6278 | — |
| block_1 | BlockNode | B1 | 0x3a659c | — |
| block_2 | BlockNode | B2 | 0x3a6294 | — |
| block_3 | BlockNode | B3 | 0x3a629c | — |
| block_4 | BlockNode | B4 | 0x3a62a4 | — |
| block_5 | BlockNode | B5 | 0x3a6400 | — |
| block_6 | BlockNode | B6 | 0x3a65bc | — |
| block_7 | BlockNode | B7 | 0x3a6408 | — |
| block_8 | BlockNode | B8 | 0x3a62a8 | — |
| block_9 | BlockNode | B9 | 0x3a62ac | — |
| block_10 | BlockNode | B10 | 0x3a63d0 | — |
| block_11 | BlockNode | B11 | 0x3a6494 | — |
| block_12 | BlockNode | B12 | 0x3a647c | — |
| block_13 | BlockNode | B13 | 0x3a6484 | — |
| block_14 | BlockNode | B14 | 0x3a6468 | — |
| block_15 | BlockNode | B15 | 0x3a644c | — |
| block_16 | BlockNode | B16 | 0x3a6458 | — |
| block_17 | BlockNode | B17 | 0x3a6438 | — |
| block_18 | BlockNode | B18 | 0x3a641c | — |
| block_19 | BlockNode | B19 | 0x3a6428 | — |
| block_20 | BlockNode | B20 | 0x3a63f0 | — |
| block_21 | BlockNode | B21 | 0x3a62b4 | — |
| block_22 | BlockNode | B22 | 0x3a62f8 | — |
| block_23 | BlockNode | B23 | 0x3a62ec | — |
| block_24 | BlockNode | B24 | 0x3a6304 | — |
| block_25 | BlockNode | B25 | 0x3a6320 | — |
| block_26 | BlockNode | B26 | 0x3a632c | — |
| block_27 | BlockNode | B27 | 0x3a6334 | — |
| block_28 | BlockNode | B28 | 0x3a649c | — |
| block_29 | BlockNode | B29 | 0x3a634c | — |
| block_30 | BlockNode | B30 | 0x3a6354 | — |
| block_31 | BlockNode | B31 | 0x3a6360 | — |
| block_32 | BlockNode | B32 | 0x3a6370 | — |
| block_33 | BlockNode | B33 | 0x3a65ac | — |
| block_34 | BlockNode | B34 | 0x3a637c | — |
| block_35 | BlockNode | B35 | 0x3a6384 | — |
| block_36 | BlockNode | B36 | 0x3a6390 | — |
| block_37 | BlockNode | B37 | 0x3a6398 | — |
| block_38 | BlockNode | B38 | 0x3a64a8 | — |
| block_39 | BlockNode | B39 | 0x3a64fc | — |
| block_40 | BlockNode | B40 | 0x3a64b0 | — |
| block_41 | BlockNode | B41 | 0x3a64b8 | — |
| block_42 | BlockNode | B42 | 0x3a6500 | — |
| block_43 | BlockNode | B43 | 0x3a6504 | — |
| block_44 | BlockNode | B44 | 0x3a6508 | — |
| block_45 | BlockNode | B45 | 0x3a63ac | — |
| block_46 | BlockNode | B46 | 0x3a63b4 | — |
| block_47 | BlockNode | B47 | 0x3a64c4 | — |
| block_48 | BlockNode | B48 | 0x3a63bc | — |
| block_49 | BlockNode | B49 | 0x3a63c4 | — |
| block_50 | BlockNode | B50 | 0x3a64c8 | — |
| block_51 | BlockNode | B51 | 0x3a64cc | — |
| block_52 | BlockNode | B52 | 0x3a64d0 | — |
| block_53 | BlockNode | B53 | 0x3a655c | — |
| block_54 | BlockNode | B54 | 0x3a6564 | — |
| block_55 | BlockNode | B55 | 0x3a656c | — |
| block_56 | BlockNode | B56 | 0x3a6578 | — |
| block_57 | BlockNode | B57 | 0x3a658c | — |
| block_58 | BlockNode | B58 | 0x3a659c | — |
| stmt_0 | StmtNode | assignment | 0x3a6290 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a6290 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a659c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3a6294 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a6294 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a6298 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3a6298 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a62a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3a629c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a629c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a62a0 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x3a62a0 | 9 |
| expr_19 | ExprNode | None (ram, 0x3a6400, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3a62a4 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a62a4 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a62a8 | 12 |
| expr_25 | ExprNode | (unique, 0x100002ad, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x3a62a8 | 13 |
| expr_27 | ExprNode | None (ram, 0x3a62b4, 1), (unique, 0x100002ad, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a62a8 | 14 |
| expr_29 | ExprNode | (unique, 0x100002ae, 1) (stack, 0xffffffffffffffdb, 1), (stack, 0xfffffffffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x3a62a8 | 15 |
| expr_31 | ExprNode | (unique, 0x100002af, 1) (stack, 0xffffffffffffffda, 1), (stack, 0xfffffffffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x3a62a8 | 16 |
| expr_33 | ExprNode | (unique, 0x100002b0, 1) (stack, 0xffffffffffffffd9, 1), (stack, 0xfffffffffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x3a62a8 | 17 |
| expr_35 | ExprNode | (unique, 0x100002b1, 1) (stack, 0xffffffffffffffd8, 1), (stack, 0xfffffffffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x3a62a8 | 18 |
| expr_37 | ExprNode | (unique, 0x100002b2, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x3a62a8 | 19 |
| expr_39 | ExprNode | (unique, 0x100002ba, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x3a62a8 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3a62ac | 21 |
| expr_43 | ExprNode | (unique, 0x100002be, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a62ac | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a62ac | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100002be, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a62b0 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000df, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x3a62b0 | 25 |
| expr_51 | ExprNode | None (ram, 0x3a63d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a62b0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000de, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a62b0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000df, 1) (unique, 0x100000de, 1), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | load | 0x3a62b4 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a62b4 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3a62b8 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a62b8 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3a62bc | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a62bc | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a1, 8) | — | — |
| stmt_68 | StmtNode | load | 0x3a62c0 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a62c0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a62c0 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x23c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a62cc | 37 |
| expr_75 | ExprNode | (unique, 0x55e00, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a62d0 | 38 |
| expr_77 | ExprNode | (unique, 0x24300, 1) (unique, 0x55e00, 1), (const, 0xf8, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a62d8 | 39 |
| expr_79 | ExprNode | (register, 0x105, 1) (unique, 0x24300, 1), (const, 0x8, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a62dc | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (unique, 0x55e00, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x3a62e8 | 41 |
| expr_83 | ExprNode | None (ram, 0x3a62f8, 1), (register, 0x105, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a62ec | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (unique, 0x10000119, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a62ec | 43 |
| expr_87 | ExprNode | (unique, 0x10000119, 1) (unique, 0x55e00, 1), (const, 0x3, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a62f0 | 44 |
| expr_89 | ExprNode | (register, 0x4010, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x3a62f4 | 45 |
| expr_91 | ExprNode | None (ram, 0x3a6304, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a62fc | 46 |
| expr_93 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a62fc | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x51700, 8), (const, 0x7, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a6300 | 48 |
| expr_97 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3a6304 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a6304 | 50 |
| expr_101 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a6304 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x260, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a6310 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | call | 0x3a6314 | 53 |
| expr_107 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_108 | StmtNode | assignment | 0x3a6314 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x6b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a6314 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4010, 8), (const, 0x6b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a6314 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd8, 1) (unique, 0x4a100, 1), (const, 0x6b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a6314 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd9, 1) (unique, 0x4a100, 1), (const, 0x6b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a6314 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffda, 1) (unique, 0x4a100, 1), (const, 0x6b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a6314 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffdb, 1) (unique, 0x55e00, 1), (const, 0x6b, 4) | — | — |
| stmt_120 | StmtNode | load | 0x3a6318 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a6318 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a631c | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x3a631c | 63 |
| expr_127 | ExprNode | None (ram, 0x3a634c, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | load | 0x3a6320 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a6320 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a6328 | 66 |
| expr_133 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x3a6328 | 67 |
| expr_135 | ExprNode | None (ram, 0x3a634c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_136 | StmtNode | load | 0x3a632c | 68 |
| expr_137 | ExprNode | (unique, 0x100002c2, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a632c | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a632c | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100002c2, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a6330 | 71 |
| expr_143 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e1, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x3a6330 | 72 |
| expr_145 | ExprNode | None (ram, 0x3a634c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a6330 | 73 |
| expr_147 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a6330 | 74 |
| expr_149 | ExprNode | (unique, 0x100000e1, 1) (unique, 0x100000e0, 1), (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | load | 0x3a6334 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a6334 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x260, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a6338 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a633c | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | call | 0x3a6340 | 79 |
| expr_159 | ExprNode | None (ram, 0x31dcd0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_160 | StmtNode | assignment | 0x3a6340 | 80 |
| expr_161 | ExprNode | (register, 0x4010, 4) (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a6340 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a6340 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x9a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a6340 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x9a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a6340 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0x9a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a6340 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0x9a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a6340 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x9a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a6348 | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffc8, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x3a6348 | 88 |
| expr_177 | ExprNode | None (ram, 0x3a649c, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | load | 0x3a634c | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a634c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x3a634c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x3a634c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x3a634c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x3a634c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x3a634c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x3a634c | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a6350 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x3a6350 | 98 |
| expr_197 | ExprNode | None (ram, 0x3a6360, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a6354 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_200 | StmtNode | call | 0x3a635c | 100 |
| expr_201 | ExprNode | None (ram, 0x3309c0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a635c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xae, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a635c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xae, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a635c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0xae, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a635c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0xae, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a635c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0xae, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a635c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0xae, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a6360 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x3a6360 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x3a6360 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x3a6360 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x3a6360 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x3a6360 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | load | 0x3a6364 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a6364 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a2, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3a6368 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdb, 1), (unique, 0x4a100, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x3a636c | 116 |
| expr_233 | ExprNode | None (ram, 0x3a65ac, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | load | 0x3a6370 | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3a6370 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a7, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a6374 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdb, 1), (unique, 0x4a100, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x3a6378 | 120 |
| expr_241 | ExprNode | None (ram, 0x3a65ac, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | load | 0x3a637c | 121 |
| expr_243 | ExprNode | (unique, 0x100002c6, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a637c | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x410, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3a637c | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100002c6, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a6380 | 124 |
| expr_249 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e3, 1), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x3a6380 | 125 |
| expr_251 | ExprNode | None (ram, 0x3a6558, 1), (unique, 0x30c00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a6380 | 126 |
| expr_253 | ExprNode | (unique, 0x100000e2, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a6380 | 127 |
| expr_255 | ExprNode | (unique, 0x100000e3, 1) (unique, 0x100000e2, 1), (const, 0x1, 1) | — | — |
| stmt_256 | StmtNode | load | 0x3a6384 | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a6384 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x414, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a6388 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x40, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x3a638c | 131 |
| expr_263 | ExprNode | None (ram, 0x3a6558, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3a6394 | 132 |
| expr_265 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e5, 1), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x3a6394 | 133 |
| expr_267 | ExprNode | None (ram, 0x3a655c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a6394 | 134 |
| expr_269 | ExprNode | (unique, 0x100000e4, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a6394 | 135 |
| expr_271 | ExprNode | (unique, 0x100000e5, 1) (unique, 0x100000e4, 1), (const, 0x1, 1) | — | — |
| stmt_272 | StmtNode | load | 0x3a639c | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a639c | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x260, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3a63a4 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd9, 1), (const, 0x10, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x3a63a8 | 139 |
| expr_279 | ExprNode | None (ram, 0x3a64a8, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a63ac | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd9, 1), (const, 0x8, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x3a63b0 | 141 |
| expr_283 | ExprNode | None (ram, 0x3a6558, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3a63b4 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x2, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x3a63b8 | 143 |
| expr_287 | ExprNode | None (ram, 0x3a64c4, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a63bc | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x6, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x3a63c0 | 145 |
| expr_291 | ExprNode | None (ram, 0x3a6558, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3a63c4 | 146 |
| expr_293 | ExprNode | (register, 0x4050, 8) (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | load | 0x3a63d0 | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a63d0 | 148 |
| expr_297 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x3a63ec | 149 |
| expr_299 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_300 | StmtNode | load | 0x3a63f0 | 150 |
| expr_301 | ExprNode | (unique, 0x100002ca, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a63f0 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3a63f4 | 152 |
| expr_305 | ExprNode | (unique, 0x100000ee, 1) (unique, 0x100002ca, 4), (const, 0x7, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a63f8 | 153 |
| expr_307 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000ee, 1), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x3a63f8 | 154 |
| expr_309 | ExprNode | None (ram, 0x3a649c, 1), (unique, 0x31300, 1) | — | — |
| stmt_310 | StmtNode | load | 0x3a6400 | 155 |
| expr_311 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3a6400 | 156 |
| expr_313 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a6400 | 157 |
| expr_315 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100002ee, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a6400 | 158 |
| expr_317 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100001f5, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3a6400 | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f6, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3a6404 | 160 |
| expr_321 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e7, 1), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x3a6404 | 161 |
| expr_323 | ExprNode | None (ram, 0x3a65bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a6404 | 162 |
| expr_325 | ExprNode | (unique, 0x100000e6, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a6404 | 163 |
| expr_327 | ExprNode | (unique, 0x100000e7, 1) (unique, 0x100000e6, 1), (const, 0x1, 1) | — | — |
| stmt_328 | StmtNode | call | 0x3a640c | 164 |
| expr_329 | ExprNode | None (ram, 0x331490, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3a640c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x272, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3a640c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x272, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3a640c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x272, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3a640c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0x272, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3a640c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0x272, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3a640c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x272, 4) | — | — |
| stmt_342 | StmtNode | load | 0x3a6410 | 171 |
| expr_343 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3a6410 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29c, 8) | — | — |
| stmt_346 | StmtNode | load | 0x3a641c | 173 |
| expr_347 | ExprNode | (unique, 0x100002ce, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3a641c | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3a6420 | 175 |
| expr_351 | ExprNode | (unique, 0x100000ef, 1) (unique, 0x100002ce, 4), (const, 0x7, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3a6424 | 176 |
| expr_353 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000ef, 1), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x3a6424 | 177 |
| expr_355 | ExprNode | None (ram, 0x3a649c, 1), (unique, 0x31300, 1) | — | — |
| stmt_356 | StmtNode | load | 0x3a6428 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3a6428 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3a6430 | 180 |
| expr_361 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x3a6430 | 181 |
| expr_363 | ExprNode | None (ram, 0x3a62b4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_364 | StmtNode | load | 0x3a6438 | 182 |
| expr_365 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3a6438 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3a643c | 184 |
| expr_369 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3a6440 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x3a6444 | 186 |
| expr_373 | ExprNode | None (ram, 0x3a62b4, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | load | 0x3a644c | 187 |
| expr_375 | ExprNode | (unique, 0x100002d2, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3a644c | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3a6450 | 189 |
| expr_379 | ExprNode | (unique, 0x100000f0, 1) (unique, 0x100002d2, 4), (const, 0x3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3a6454 | 190 |
| expr_381 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000f0, 1), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x3a6454 | 191 |
| expr_383 | ExprNode | None (ram, 0x3a649c, 1), (unique, 0x31300, 1) | — | — |
| stmt_384 | StmtNode | load | 0x3a6458 | 192 |
| expr_385 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3a6458 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3a6460 | 194 |
| expr_389 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x3a6460 | 195 |
| expr_391 | ExprNode | None (ram, 0x3a62b4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_392 | StmtNode | load | 0x3a6468 | 196 |
| expr_393 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3a6468 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3a646c | 198 |
| expr_397 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3a6470 | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x3a6474 | 200 |
| expr_401 | ExprNode | None (ram, 0x3a62b4, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | load | 0x3a647c | 201 |
| expr_403 | ExprNode | (unique, 0x100002d6, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3a647c | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3a6480 | 203 |
| expr_407 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e8, 1), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x3a6480 | 204 |
| expr_409 | ExprNode | None (ram, 0x3a649c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x3a6480 | 205 |
| expr_411 | ExprNode | (unique, 0x100000e8, 1) (unique, 0x100002d6, 4), (const, 0x1, 4) | — | — |
| stmt_412 | StmtNode | load | 0x3a6484 | 206 |
| expr_413 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3a6484 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3a648c | 208 |
| expr_417 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x3a648c | 209 |
| expr_419 | ExprNode | None (ram, 0x3a62b4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_420 | StmtNode | load | 0x3a6494 | 210 |
| expr_421 | ExprNode | (unique, 0x100002da, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3a6494 | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3a6498 | 212 |
| expr_425 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e9, 1), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x3a6498 | 213 |
| expr_427 | ExprNode | None (ram, 0x3a62b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x3a6498 | 214 |
| expr_429 | ExprNode | (unique, 0x100000e9, 1) (unique, 0x100002da, 4), (const, 0x1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3a649c | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (unique, 0x100... | — | — |
| stmt_432 | StmtNode | assignment | 0x3a649c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (unique, 0x100... | — | — |
| stmt_434 | StmtNode | assignment | 0x3a649c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (unique, 0x100... | — | — |
| stmt_436 | StmtNode | assignment | 0x3a649c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (unique, 0x100... | — | — |
| stmt_438 | StmtNode | assignment | 0x3a649c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (unique, 0x100... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a6290 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a6290 | if ((unique, 0x31600, 1)) goto (ram, 0x3a659c, 1) |  | (ram, 0x3a659c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a6294 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x3a6294 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 4 | 0x3a6298 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3a6298 | if ((unique, 0x31300, 1)) goto (ram, 0x3a62a4, 1) |  | (ram, 0x3a62a4, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x3a629c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x3a629c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 8 | 0x3a62a0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x3a62a0 | if ((unique, 0x31500, 1)) goto (ram, 0x3a6400, 1) |  | (ram, 0x3a6400, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3a62a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x3a62a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 12 | 0x3a62a8 | (unique, 0x100002ad, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100002ad, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x3a62a8 | if ((unique, 0x100002ad, 1)) goto (ram, 0x3a62b4, 1) |  | (ram, 0x3a62b4, 1), (unique, 0x100002ad, 1) | inferred |
| 14 | 0x3a62a8 | (unique, 0x100002ae, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (unique, 0x100002ae, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 15 | 0x3a62a8 | (unique, 0x100002af, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (unique, 0x100002af, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 16 | 0x3a62a8 | (unique, 0x100002b0, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (unique, 0x100002b0, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 17 | 0x3a62a8 | (unique, 0x100002b1, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (unique, 0x100002b1, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 18 | 0x3a62a8 | (unique, 0x100002b2, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (unique, 0x100002b2, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 19 | 0x3a62a8 | (unique, 0x100002ba, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x100002ba, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 20 | 0x3a62a8 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 21 | 0x3a62ac | (unique, 0x100002be, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002be, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x3a62ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 23 | 0x3a62ac | (unique, 0x4a100, 1) = subpiece((unique, 0x100002be, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002be, 4), (const, 0x0, 4) | inferred |
| 24 | 0x3a62b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000df, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000df, 1), (const, 0x0, 1) | inferred |
| 25 | 0x3a62b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a63d0, 1) |  | (ram, 0x3a63d0, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x3a62b0 | (unique, 0x100000de, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000de, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 27 | 0x3a62b0 | (unique, 0x100000df, 1) = int_and((unique, 0x100000de, 1), (const, 0x1, 1)) | (unique, 0x100000df, 1) | (unique, 0x100000de, 1), (const, 0x1, 1) | inferred |
| 28 | 0x3a62b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x3a62b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 30 | 0x3a62b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x3a62b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a4, 8) | inferred |
| 32 | 0x3a62bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x3a62bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a1, 8) | inferred |
| 34 | 0x3a62c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x3a62c0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x3a62c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x23c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x23c, 8) | inferred |
| 37 | 0x3a62cc | (unique, 0x55e00, 1) = int_mult((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x55e00, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 38 | 0x3a62d0 | (unique, 0x24300, 1) = int_and((unique, 0x55e00, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x55e00, 1), (const, 0xf8, 1) | inferred |
| 39 | 0x3a62d8 | (register, 0x105, 1) = int_less((unique, 0x24300, 1), (const, 0x8, 1)) | (register, 0x105, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 40 | 0x3a62dc | (register, 0x4048, 8) = int_zext((unique, 0x55e00, 1)) | (register, 0x4048, 8) | (unique, 0x55e00, 1) | inferred |
| 41 | 0x3a62e8 | if ((register, 0x105, 1)) goto (ram, 0x3a62f8, 1) |  | (ram, 0x3a62f8, 1), (register, 0x105, 1) | inferred |
| 42 | 0x3a62ec | (register, 0x4048, 8) = int_zext((unique, 0x10000119, 1)) | (register, 0x4048, 8) | (unique, 0x10000119, 1) | inferred |
| 43 | 0x3a62ec | (unique, 0x10000119, 1) = int_right((unique, 0x55e00, 1), (const, 0x3, 8)) | (unique, 0x10000119, 1) | (unique, 0x55e00, 1), (const, 0x3, 8) | inferred |
| 44 | 0x3a62f0 | (register, 0x4010, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4010, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 45 | 0x3a62f4 | branch((ram, 0x3a6304, 1)) |  | (ram, 0x3a6304, 1) | inferred |
| 46 | 0x3a62fc | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 47 | 0x3a62fc | (register, 0x4040, 8) = (unique, 0x51700, 8) + (const, 0x7, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (const, 0x7, 8) | exact |
| 48 | 0x3a6300 | (register, 0x4010, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 49 | 0x3a6304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x3a6304 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 51 | 0x3a6304 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 52 | 0x3a6310 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 53 | 0x3a6314 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 54 | 0x3a6314 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x6b, 4) | inferred |
| 55 | 0x3a6314 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4010, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4010, 8), (const, 0x6b, 4) | inferred |
| 56 | 0x3a6314 | (stack, 0xffffffffffffffd8, 1) = indirect((unique, 0x4a100, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd8, 1) | (unique, 0x4a100, 1), (const, 0x6b, 4) | inferred |
| 57 | 0x3a6314 | (stack, 0xffffffffffffffd9, 1) = indirect((unique, 0x4a100, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd9, 1) | (unique, 0x4a100, 1), (const, 0x6b, 4) | inferred |
| 58 | 0x3a6314 | (stack, 0xffffffffffffffda, 1) = indirect((unique, 0x4a100, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffffda, 1) | (unique, 0x4a100, 1), (const, 0x6b, 4) | inferred |
| 59 | 0x3a6314 | (stack, 0xffffffffffffffdb, 1) = indirect((unique, 0x55e00, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffffdb, 1) | (unique, 0x55e00, 1), (const, 0x6b, 4) | inferred |
| 60 | 0x3a6318 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x3a6318 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 62 | 0x3a631c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 63 | 0x3a631c | if ((unique, 0x31500, 1)) goto (ram, 0x3a634c, 1) |  | (ram, 0x3a634c, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x3a6320 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x3a6320 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 66 | 0x3a6328 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 67 | 0x3a6328 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a634c, 1) |  | (ram, 0x3a634c, 1), (unique, 0x1d00, 1) | inferred |
| 68 | 0x3a632c | (unique, 0x100002c2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002c2, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x3a632c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 70 | 0x3a632c | (unique, 0x4a100, 1) = subpiece((unique, 0x100002c2, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002c2, 4), (const, 0x0, 4) | inferred |
| 71 | 0x3a6330 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000e1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e1, 1), (const, 0x0, 1) | inferred |
| 72 | 0x3a6330 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a634c, 1) |  | (ram, 0x3a634c, 1), (unique, 0x30c00, 1) | inferred |
| 73 | 0x3a6330 | (unique, 0x100000e0, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000e0, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 74 | 0x3a6330 | (unique, 0x100000e1, 1) = int_and((unique, 0x100000e0, 1), (const, 0x1, 1)) | (unique, 0x100000e1, 1) | (unique, 0x100000e0, 1), (const, 0x1, 1) | inferred |
| 75 | 0x3a6334 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x3a6334 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 77 | 0x3a6338 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 78 | 0x3a633c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 79 | 0x3a6340 | (ram, 0x31dcd0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 4)) |  | (ram, 0x31dcd0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 80 | 0x3a6340 | (register, 0x4010, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4010, 4) | (unique, 0x4a100, 1) | inferred |
| 81 | 0x3a6340 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4) | inferred |
| 82 | 0x3a6340 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x9a, 4) | inferred |
| 83 | 0x3a6340 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x9a, 4) | inferred |
| 84 | 0x3a6340 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x9a, 4) | inferred |
| 85 | 0x3a6340 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x9a, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x9a, 4) | inferred |
| 86 | 0x3a6340 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x9a, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x9a, 4) | inferred |
| 87 | 0x3a6348 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0x0, 4) | inferred |
| 88 | 0x3a6348 | if ((unique, 0x31500, 1)) goto (ram, 0x3a649c, 1) |  | (ram, 0x3a649c, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x3a634c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x3a634c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 91 | 0x3a634c | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 92 | 0x3a634c | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (st... | inferred |
| 93 | 0x3a634c | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (st... | inferred |
| 94 | 0x3a634c | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (st... | inferred |
| 95 | 0x3a634c | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (st... | inferred |
| 96 | 0x3a634c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 97 | 0x3a6350 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 98 | 0x3a6350 | if ((unique, 0x31500, 1)) goto (ram, 0x3a6360, 1) |  | (ram, 0x3a6360, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x3a6354 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 100 | 0x3a635c | (ram, 0x3309c0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x3309c0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x3a635c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xae, 4) | inferred |
| 102 | 0x3a635c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xae, 4) | inferred |
| 103 | 0x3a635c | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0xae, 4) | inferred |
| 104 | 0x3a635c | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0xae, 4) | inferred |
| 105 | 0x3a635c | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0xae, 4) | inferred |
| 106 | 0x3a635c | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0xae, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0xae, 4) | inferred |
| 107 | 0x3a6360 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 108 | 0x3a6360 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 109 | 0x3a6360 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 110 | 0x3a6360 | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 111 | 0x3a6360 | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 112 | 0x3a6360 | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 113 | 0x3a6364 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x3a6364 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a2, 8) | inferred |
| 115 | 0x3a6368 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffdb, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdb, 1), (unique, 0x4a100, 1) | inferred |
| 116 | 0x3a636c | if ((register, 0x108, 1)) goto (ram, 0x3a65ac, 1) |  | (ram, 0x3a65ac, 1), (register, 0x108, 1) | inferred |
| 117 | 0x3a6370 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x3a6370 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a7, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a7, 8) | inferred |
| 119 | 0x3a6374 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffdb, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdb, 1), (unique, 0x4a100, 1) | inferred |
| 120 | 0x3a6378 | if ((register, 0x108, 1)) goto (ram, 0x3a65ac, 1) |  | (ram, 0x3a65ac, 1), (register, 0x108, 1) | inferred |
| 121 | 0x3a637c | (unique, 0x100002c6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002c6, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x3a637c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x410, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x410, 8) | inferred |
| 123 | 0x3a637c | (unique, 0x4a100, 1) = subpiece((unique, 0x100002c6, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002c6, 4), (const, 0x0, 4) | inferred |
| 124 | 0x3a6380 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000e3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e3, 1), (const, 0x0, 1) | inferred |
| 125 | 0x3a6380 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a6558, 1) |  | (ram, 0x3a6558, 1), (unique, 0x30c00, 1) | inferred |
| 126 | 0x3a6380 | (unique, 0x100000e2, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000e2, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 127 | 0x3a6380 | (unique, 0x100000e3, 1) = int_and((unique, 0x100000e2, 1), (const, 0x1, 1)) | (unique, 0x100000e3, 1) | (unique, 0x100000e2, 1), (const, 0x1, 1) | inferred |
| 128 | 0x3a6384 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x3a6384 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x414, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x414, 8) | inferred |
| 130 | 0x3a6388 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x40, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x40, 1) | inferred |
| 131 | 0x3a638c | if ((register, 0x108, 1)) goto (ram, 0x3a6558, 1) |  | (ram, 0x3a6558, 1), (register, 0x108, 1) | inferred |
| 132 | 0x3a6394 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000e5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e5, 1), (const, 0x0, 1) | inferred |
| 133 | 0x3a6394 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a655c, 1) |  | (ram, 0x3a655c, 1), (unique, 0x30c00, 1) | inferred |
| 134 | 0x3a6394 | (unique, 0x100000e4, 1) = int_right((stack, 0xffffffffffffffd8, 1), (const, 0x1, 4)) | (unique, 0x100000e4, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x1, 4) | inferred |
| 135 | 0x3a6394 | (unique, 0x100000e5, 1) = int_and((unique, 0x100000e4, 1), (const, 0x1, 1)) | (unique, 0x100000e5, 1) | (unique, 0x100000e4, 1), (const, 0x1, 1) | inferred |
| 136 | 0x3a639c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x3a639c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 138 | 0x3a63a4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd9, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x10, 1) | inferred |
| 139 | 0x3a63a8 | if ((register, 0x108, 1)) goto (ram, 0x3a64a8, 1) |  | (ram, 0x3a64a8, 1), (register, 0x108, 1) | inferred |
| 140 | 0x3a63ac | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd9, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x8, 1) | inferred |
| 141 | 0x3a63b0 | if ((register, 0x108, 1)) goto (ram, 0x3a6558, 1) |  | (ram, 0x3a6558, 1), (register, 0x108, 1) | inferred |
| 142 | 0x3a63b4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x2, 1) | inferred |
| 143 | 0x3a63b8 | if ((register, 0x108, 1)) goto (ram, 0x3a64c4, 1) |  | (ram, 0x3a64c4, 1), (register, 0x108, 1) | inferred |
| 144 | 0x3a63bc | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x6, 1) | inferred |
| 145 | 0x3a63c0 | if ((register, 0x108, 1)) goto (ram, 0x3a6558, 1) |  | (ram, 0x3a6558, 1), (register, 0x108, 1) | inferred |
| 146 | 0x3a63c4 | (register, 0x4050, 8) = copy((const, 0x4, 8)) | (register, 0x4050, 8) | (const, 0x4, 8) | inferred |
| 147 | 0x3a63d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x3a63d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 149 | 0x3a63ec | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 150 | 0x3a63f0 | (unique, 0x100002ca, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002ca, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 151 | 0x3a63f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 152 | 0x3a63f4 | (unique, 0x100000ee, 1) = int_and((unique, 0x100002ca, 4), (const, 0x7, 4)) | (unique, 0x100000ee, 1) | (unique, 0x100002ca, 4), (const, 0x7, 4) | inferred |
| 153 | 0x3a63f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x100000ee, 1), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x100000ee, 1), (const, 0x0, 4) | inferred |
| 154 | 0x3a63f8 | if ((unique, 0x31300, 1)) goto (ram, 0x3a649c, 1) |  | (ram, 0x3a649c, 1), (unique, 0x31300, 1) | inferred |
| 155 | 0x3a6400 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 156 | 0x3a6400 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 157 | 0x3a6400 | (unique, 0x100002f6, 8) = (unique, 0x100002ee, 8) + (const, 0x1, 8) | (unique, 0x100002f6, 8) | (unique, 0x100002ee, 8), (const, 0x1, 8) | exact |
| 158 | 0x3a6400 | (unique, 0x100002ee, 8) = cast((unique, 0x100001f5, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100001f5, 8) | inferred |
| 159 | 0x3a6400 | (unique, 0xbc00, 8) = cast((unique, 0x100002f6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f6, 8) | inferred |
| 160 | 0x3a6404 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000e7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e7, 1), (const, 0x0, 1) | inferred |
| 161 | 0x3a6404 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a65bc, 1) |  | (ram, 0x3a65bc, 1), (unique, 0x30c00, 1) | inferred |
| 162 | 0x3a6404 | (unique, 0x100000e6, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000e6, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 163 | 0x3a6404 | (unique, 0x100000e7, 1) = int_and((unique, 0x100000e6, 1), (const, 0x1, 1)) | (unique, 0x100000e7, 1) | (unique, 0x100000e6, 1), (const, 0x1, 1) | inferred |
| 164 | 0x3a640c | (ram, 0x331490, 8)((register, 0x4000, 8)) |  | (ram, 0x331490, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x3a640c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x272, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x272, 4) | inferred |
| 166 | 0x3a640c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x272, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x272, 4) | inferred |
| 167 | 0x3a640c | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x272, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x272, 4) | inferred |
| 168 | 0x3a640c | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x272, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x272, 4) | inferred |
| 169 | 0x3a640c | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x272, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x272, 4) | inferred |
| 170 | 0x3a640c | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x272, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x272, 4) | inferred |
| 171 | 0x3a6410 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 172 | 0x3a6410 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 173 | 0x3a641c | (unique, 0x100002ce, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002ce, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 174 | 0x3a641c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 175 | 0x3a6420 | (unique, 0x100000ef, 1) = int_and((unique, 0x100002ce, 4), (const, 0x7, 4)) | (unique, 0x100000ef, 1) | (unique, 0x100002ce, 4), (const, 0x7, 4) | inferred |
| 176 | 0x3a6424 | (unique, 0x31300, 1) = int_notequal((unique, 0x100000ef, 1), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x100000ef, 1), (const, 0x0, 4) | inferred |
| 177 | 0x3a6424 | if ((unique, 0x31300, 1)) goto (ram, 0x3a649c, 1) |  | (ram, 0x3a649c, 1), (unique, 0x31300, 1) | inferred |
| 178 | 0x3a6428 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x3a6428 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 180 | 0x3a6430 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 181 | 0x3a6430 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a62b4, 1) |  | (ram, 0x3a62b4, 1), (unique, 0x1d00, 1) | inferred |
| 182 | 0x3a6438 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x3a6438 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 184 | 0x3a643c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 185 | 0x3a6440 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 186 | 0x3a6444 | if ((register, 0x108, 1)) goto (ram, 0x3a62b4, 1) |  | (ram, 0x3a62b4, 1), (register, 0x108, 1) | inferred |
| 187 | 0x3a644c | (unique, 0x100002d2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002d2, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 188 | 0x3a644c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 189 | 0x3a6450 | (unique, 0x100000f0, 1) = int_and((unique, 0x100002d2, 4), (const, 0x3, 4)) | (unique, 0x100000f0, 1) | (unique, 0x100002d2, 4), (const, 0x3, 4) | inferred |
| 190 | 0x3a6454 | (unique, 0x31300, 1) = int_notequal((unique, 0x100000f0, 1), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x100000f0, 1), (const, 0x0, 4) | inferred |
| 191 | 0x3a6454 | if ((unique, 0x31300, 1)) goto (ram, 0x3a649c, 1) |  | (ram, 0x3a649c, 1), (unique, 0x31300, 1) | inferred |
| 192 | 0x3a6458 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x3a6458 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 194 | 0x3a6460 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 195 | 0x3a6460 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a62b4, 1) |  | (ram, 0x3a62b4, 1), (unique, 0x1d00, 1) | inferred |
| 196 | 0x3a6468 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x3a6468 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 198 | 0x3a646c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 199 | 0x3a6470 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 200 | 0x3a6474 | if ((register, 0x108, 1)) goto (ram, 0x3a62b4, 1) |  | (ram, 0x3a62b4, 1), (register, 0x108, 1) | inferred |
| 201 | 0x3a647c | (unique, 0x100002d6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002d6, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 202 | 0x3a647c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 203 | 0x3a6480 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000e8, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000e8, 1), (const, 0x0, 4) | inferred |
| 204 | 0x3a6480 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a649c, 1) |  | (ram, 0x3a649c, 1), (unique, 0x30c00, 1) | inferred |
| 205 | 0x3a6480 | (unique, 0x100000e8, 1) = int_and((unique, 0x100002d6, 4), (const, 0x1, 4)) | (unique, 0x100000e8, 1) | (unique, 0x100002d6, 4), (const, 0x1, 4) | inferred |
| 206 | 0x3a6484 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 207 | 0x3a6484 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 208 | 0x3a648c | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 209 | 0x3a648c | if ((unique, 0x1d00, 1)) goto (ram, 0x3a62b4, 1) |  | (ram, 0x3a62b4, 1), (unique, 0x1d00, 1) | inferred |
| 210 | 0x3a6494 | (unique, 0x100002da, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002da, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 211 | 0x3a6494 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 212 | 0x3a6498 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000e9, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000e9, 1), (const, 0x0, 4) | inferred |
| 213 | 0x3a6498 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a62b4, 1) |  | (ram, 0x3a62b4, 1), (unique, 0x30c00, 1) | inferred |
| 214 | 0x3a6498 | (unique, 0x100000e9, 1) = int_and((unique, 0x100002da, 4), (const, 0x1, 4)) | (unique, 0x100000e9, 1) | (unique, 0x100002da, 4), (const, 0x1, 4) | inferred |
| 215 | 0x3a649c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (unique, 0x100002ba, 4), (unique, 0x100002ba, 4), (unique, 0x100002ba, 4), (unique, 0x100002ba, 4), (unique, 0x100002ba, 4), (unique, 0x100002ba, 4), (unique, 0x100002ba, 4), (unique, 0x100002ba, 4), (unique, 0x100002ba, 4), (unique, 0x100002ba, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (unique, 0x100002ba, 4), (unique, 0... | inferred |
| 216 | 0x3a649c | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (unique, 0x100002b2, 8), (unique, 0x100002b2, 8), (unique, 0x100002b2, 8), (unique, 0x100002b2, 8), (unique, 0x100002b2, 8), (unique, 0x100002b2, 8), (unique, 0x100002b2, 8), (unique, 0x100002b2, 8), (unique, 0x100002b2, 8), (unique, 0x100002b2, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (unique, 0x100002b2, 8), (unique, 0... | inferred |
| 217 | 0x3a649c | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (unique, 0x100002b1, 1), (unique, 0x100002b1, 1), (unique, 0x100002b1, 1), (unique, 0x100002b1, 1), (unique, 0x100002b1, 1), (unique, 0x100002b1, 1), (unique, 0x100002b1, 1), (unique, 0x100002b1, 1), (unique, 0x100002b1, 1), (unique, 0x100002b1, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (unique, 0x100002b1, 1), (unique, 0... | inferred |
| 218 | 0x3a649c | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (unique, 0x100002b0, 1), (unique, 0x100002b0, 1), (unique, 0x100002b0, 1), (unique, 0x100002b0, 1), (unique, 0x100002b0, 1), (unique, 0x100002b0, 1), (unique, 0x100002b0, 1), (unique, 0x100002b0, 1), (unique, 0x100002b0, 1), (unique, 0x100002b0, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (unique, 0x100002b0, 1), (unique, 0... | inferred |
| 219 | 0x3a649c | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (unique, 0x100002af, 1), (unique, 0x100002af, 1), (unique, 0x100002af, 1), (unique, 0x100002af, 1), (unique, 0x100002af, 1), (unique, 0x100002af, 1), (unique, 0x100002af, 1), (unique, 0x100002af, 1), (unique, 0x100002af, 1), (unique, 0x100002af, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (unique, 0x100002af, 1), (unique, 0... | inferred |
| 220 | 0x3a649c | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (unique, 0x100002ae, 1), (unique, 0x100002ae, 1), (unique, 0x100002ae, 1), (unique, 0x100002ae, 1), (unique, 0x100002ae, 1), (unique, 0x100002ae, 1), (unique, 0x100002ae, 1), (unique, 0x100002ae, 1), (unique, 0x100002ae, 1), (unique, 0x100002ae, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (unique, 0x100002ae, 1), (unique, 0... | inferred |
| 221 | 0x3a64a0 | (ram, 0x31d030, 8)((register, 0x4000, 8)) |  | (ram, 0x31d030, 8), (register, 0x4000, 8) | inferred |
| 222 | 0x3a64a0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x23a, 4) | inferred |
| 223 | 0x3a64a0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x23a, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x23a, 4) | inferred |
| 224 | 0x3a64a0 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x23a, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x23a, 4) | inferred |
| 225 | 0x3a64a0 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x23a, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x23a, 4) | inferred |
| 226 | 0x3a64a0 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x23a, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x23a, 4) | inferred |
| 227 | 0x3a64a0 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x23a, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x23a, 4) | inferred |
| 228 | 0x3a64a8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x2, 1) | inferred |
| 229 | 0x3a64ac | if ((register, 0x108, 1)) goto (ram, 0x3a64fc, 1) |  | (ram, 0x3a64fc, 1), (register, 0x108, 1) | inferred |
| 230 | 0x3a64b0 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd8, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x6, 1) | inferred |
| 231 | 0x3a64b4 | if ((register, 0x108, 1)) goto (ram, 0x3a6558, 1) |  | (ram, 0x3a6558, 1), (register, 0x108, 1) | inferred |
| 232 | 0x3a64b8 | (register, 0x4050, 8) = copy((const, 0x8, 8)) | (register, 0x4050, 8) | (const, 0x8, 8) | inferred |
| 233 | 0x3a64c4 | (register, 0x4050, 8) = copy((const, 0x3, 8)) | (register, 0x4050, 8) | (const, 0x3, 8) | inferred |
| 234 | 0x3a64c8 | (unique, 0x10000296, 1) = int_notequal((stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)) | (unique, 0x10000296, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0x0, 4) | inferred |
| 235 | 0x3a64c8 | if ((unique, 0x10000296, 1)) goto (ram, 0x3a6558, 1) |  | (ram, 0x3a6558, 1), (unique, 0x10000296, 1) | inferred |
| 236 | 0x3a64c8 | (unique, 0x1000028e, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (unique, 0x1000028e, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 237 | 0x3a64cc | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 238 | 0x3a64cc | (unique, 0x100002ea, 4) = copy((stack, 0xffffffffffffffc8, 4)) | (unique, 0x100002ea, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 239 | 0x3a64d0 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 240 | 0x3a64d0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 241 | 0x3a64d0 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 242 | 0x3a64d0 | (register, 0x4040, 4) = phi((unique, 0x100002ea, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x100002ea, 4), (unique, 0x78c00, 4) | inferred |
| 243 | 0x3a64d4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 244 | 0x3a64d4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 245 | 0x3a64d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 246 | 0x3a64dc | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 247 | 0x3a64e0 | (unique, 0x74e00, 1) = (unique, 0x4d400, 1) - (unique, 0x4d400, 1) | (unique, 0x74e00, 1) | (unique, 0x4d400, 1), (unique, 0x4d400, 1) | exact |
| 248 | 0x3a64e4 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) - (unique, 0x4d400, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (unique, 0x4d400, 1) | exact |
| 249 | 0x3a64e8 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 250 | 0x3a64e8 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 251 | 0x3a64ec | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 252 | 0x3a64f0 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000028e, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x1000028e, 8), (const, 0x1, 8) | inferred |
| 253 | 0x3a64f4 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 254 | 0x3a64f4 | if ((unique, 0x31300, 1)) goto (ram, 0x3a64d0, 1) |  | (ram, 0x3a64d0, 1), (unique, 0x31300, 1) | inferred |
| 255 | 0x3a64fc | (register, 0x4050, 8) = copy((const, 0x6, 8)) | (register, 0x4050, 8) | (const, 0x6, 8) | inferred |
| 256 | 0x3a6500 | (unique, 0x1000028d, 1) = int_notequal((stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)) | (unique, 0x1000028d, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0x0, 4) | inferred |
| 257 | 0x3a6500 | if ((unique, 0x1000028d, 1)) goto (ram, 0x3a6558, 1) |  | (ram, 0x3a6558, 1), (unique, 0x1000028d, 1) | inferred |
| 258 | 0x3a6500 | (unique, 0x10000285, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (unique, 0x10000285, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 259 | 0x3a6504 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 260 | 0x3a6504 | (unique, 0x100002e6, 4) = copy((stack, 0xffffffffffffffc8, 4)) | (unique, 0x100002e6, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 261 | 0x3a6508 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 262 | 0x3a6508 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 263 | 0x3a6508 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 264 | 0x3a6508 | (register, 0x4040, 4) = phi((unique, 0x100002e6, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x100002e6, 4), (unique, 0x78c00, 4) | inferred |
| 265 | 0x3a650c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 266 | 0x3a650c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 267 | 0x3a6510 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 268 | 0x3a6514 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 269 | 0x3a6514 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 270 | 0x3a6518 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 271 | 0x3a6518 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 272 | 0x3a651c | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 273 | 0x3a651c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 274 | 0x3a6520 | (unique, 0x28400, 4) = int_zext((unique, 0x10000111, 2)) | (unique, 0x28400, 4) | (unique, 0x10000111, 2) | inferred |
| 275 | 0x3a6520 | (unique, 0x10000111, 2) = piece((unique, 0x4d400, 1), (unique, 0x4d400, 1)) | (unique, 0x10000111, 2) | (unique, 0x4d400, 1), (unique, 0x4d400, 1) | inferred |
| 276 | 0x3a6524 | (unique, 0x28400, 4) = int_zext((unique, 0x10000113, 2)) | (unique, 0x28400, 4) | (unique, 0x10000113, 2) | inferred |
| 277 | 0x3a6524 | (unique, 0x10000113, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x10000113, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 278 | 0x3a6528 | (unique, 0x79a00, 4) = (unique, 0x28400, 4) - (unique, 0x28400, 4) | (unique, 0x79a00, 4) | (unique, 0x28400, 4), (unique, 0x28400, 4) | exact |
| 279 | 0x3a652c | (unique, 0x28400, 4) = int_zext((unique, 0x10000115, 2)) | (unique, 0x28400, 4) | (unique, 0x10000115, 2) | inferred |
| 280 | 0x3a652c | (unique, 0x10000115, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x10000115, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 281 | 0x3a6530 | (unique, 0x79a00, 4) = (unique, 0x28400, 4) - (unique, 0x28400, 4) | (unique, 0x79a00, 4) | (unique, 0x28400, 4), (unique, 0x28400, 4) | exact |
| 282 | 0x3a6538 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 283 | 0x3a6538 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 284 | 0x3a6538 | (unique, 0x74e00, 1) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 285 | 0x3a6540 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 286 | 0x3a6544 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 287 | 0x3a6544 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 288 | 0x3a6544 | (unique, 0x74700, 1) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 289 | 0x3a6548 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 290 | 0x3a6548 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 291 | 0x3a6548 | (unique, 0x74e00, 1) = subpiece((unique, 0x100002de, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x100002de, 4), (const, 0x0, 4) | inferred |
| 292 | 0x3a6548 | (unique, 0x100002de, 4) = int_right((unique, 0x100002fe, 4), (const, 0x8, 4)) | (unique, 0x100002de, 4) | (unique, 0x100002fe, 4), (const, 0x8, 4) | inferred |
| 293 | 0x3a6548 | (unique, 0x100002fe, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100002fe, 4) | (unique, 0x79a00, 4) | inferred |
| 294 | 0x3a654c | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 295 | 0x3a654c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 296 | 0x3a654c | (unique, 0x74700, 1) = subpiece((unique, 0x100002e2, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100002e2, 4), (const, 0x0, 4) | inferred |
| 297 | 0x3a654c | (unique, 0x100002e2, 4) = int_right((unique, 0x10000302, 4), (const, 0x8, 4)) | (unique, 0x100002e2, 4) | (unique, 0x10000302, 4), (const, 0x8, 4) | inferred |
| 298 | 0x3a654c | (unique, 0x10000302, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000302, 4) | (unique, 0x79a00, 4) | inferred |
| 299 | 0x3a6550 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000285, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x10000285, 8), (const, 0x1, 8) | inferred |
| 300 | 0x3a6554 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 301 | 0x3a6554 | if ((unique, 0x31300, 1)) goto (ram, 0x3a6508, 1) |  | (ram, 0x3a6508, 1), (unique, 0x31300, 1) | inferred |
| 302 | 0x3a655c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffd8, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x3, 1) | inferred |
| 303 | 0x3a6560 | if ((register, 0x108, 1)) goto (ram, 0x3a6578, 1) |  | (ram, 0x3a6578, 1), (register, 0x108, 1) | inferred |
| 304 | 0x3a6564 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 305 | 0x3a6564 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 306 | 0x3a6568 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 307 | 0x3a6568 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a6578, 1) |  | (ram, 0x3a6578, 1), (unique, 0x30c00, 1) | inferred |
| 308 | 0x3a656c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 309 | 0x3a6574 | (ram, 0x32f8a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f8a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 310 | 0x3a6574 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x147, 4) | inferred |
| 311 | 0x3a6574 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x147, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x147, 4) | inferred |
| 312 | 0x3a6574 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x147, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x147, 4) | inferred |
| 313 | 0x3a6574 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x147, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x147, 4) | inferred |
| 314 | 0x3a6574 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x147, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x147, 4) | inferred |
| 315 | 0x3a6574 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x147, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x147, 4) | inferred |
| 316 | 0x3a6578 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 317 | 0x3a6578 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 318 | 0x3a6578 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1), (st... | inferred |
| 319 | 0x3a6578 | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1), (st... | inferred |
| 320 | 0x3a6578 | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1), (st... | inferred |
| 321 | 0x3a6578 | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1), (st... | inferred |
| 322 | 0x3a6578 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 323 | 0x3a6580 | (ram, 0x32bb00, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32bb00, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 324 | 0x3a6580 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x151, 4) | inferred |
| 325 | 0x3a6580 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x151, 4) | inferred |
| 326 | 0x3a6580 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x151, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x151, 4) | inferred |
| 327 | 0x3a6580 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x151, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x151, 4) | inferred |
| 328 | 0x3a6580 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x151, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x151, 4) | inferred |
| 329 | 0x3a6580 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x151, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x151, 4) | inferred |
| 330 | 0x3a6584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 331 | 0x3a6584 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x340, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x340, 8) | inferred |
| 332 | 0x3a6588 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 333 | 0x3a6588 | if ((unique, 0x31600, 1)) goto (ram, 0x3a659c, 1) |  | (ram, 0x3a659c, 1), (unique, 0x31600, 1) | inferred |
| 334 | 0x3a658c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 335 | 0x3a658c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 336 | 0x3a6590 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 337 | 0x3a6590 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 338 | 0x3a6598 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x10000129, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48f00, 4),... | inferred |
| 339 | 0x3a6598 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x15f, 4) | inferred |
| 340 | 0x3a6598 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x15f, 4) | inferred |
| 341 | 0x3a6598 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x15f, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x15f, 4) | inferred |
| 342 | 0x3a6598 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x15f, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x15f, 4) | inferred |
| 343 | 0x3a6598 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x15f, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x15f, 4) | inferred |
| 344 | 0x3a6598 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x15f, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x15f, 4) | inferred |
| 345 | 0x3a6598 | (unique, 0x10000129, 4) = subpiece((unique, 0x4a100, 1), (const, 0x0, 4)) | (unique, 0x10000129, 4) | (unique, 0x4a100, 1), (const, 0x0, 4) | inferred |
| 346 | 0x3a65a8 | return  |  | (const, 0x0, 8) | inferred |
| 347 | 0x3a65a8 | return  |  | (const, 0x0, 8) | inferred |
| 348 | 0x3a65a8 | return  |  | (const, 0x0, 8) | inferred |
| 349 | 0x3a65b8 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000135, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000135, 8) | inferred |
| 350 | 0x3a65b8 | return  |  | (const, 0x1, 4) | inferred |
| 351 | 0x3a65b8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x235, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x235, 4) | inferred |
| 352 | 0x3a65b8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x235, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x235, 4) | inferred |
| 353 | 0x3a65b8 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x235, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x235, 4) | inferred |
| 354 | 0x3a65b8 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x235, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x235, 4) | inferred |
| 355 | 0x3a65b8 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x235, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x235, 4) | inferred |
| 356 | 0x3a65b8 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x235, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x235, 4) | inferred |
| 357 | 0x3a65b8 | (unique, 0x10000135, 8) = copy((const, 0x817f5f, 8)) | (unique, 0x10000135, 8) | (const, 0x817f5f, 8) | inferred |
| 358 | 0x3a65c8 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000012d, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000012d, 8) | inferred |
| 359 | 0x3a65c8 | return  |  | (const, 0x1, 4) | inferred |
| 360 | 0x3a65c8 | (unique, 0x1000012d, 8) = copy((const, 0x817f2a, 8)) | (unique, 0x1000012d, 8) | (const, 0x817f2a, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined1 | local | 0 | 0 | 0 |
| -39 | local_27 | undefined1 | local | 0 | 0 | 0 |
| -38 | local_26 | undefined1 | local | 0 | 0 | 0 |
| -37 | local_25 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 101

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6278\n0x3a6290"]
    BB1["Block 1\n0x3a659c\n0x3a65a8"]
    BB2["Block 2\n0x3a6294\n0x3a6298"]
    BB3["Block 3\n0x3a629c\n0x3a62a0"]
    BB4["Block 4\n0x3a62a4\n0x3a62a8"]
    BB5["Block 5\n0x3a6400\n0x3a6404"]
    BB6["Block 6\n0x3a65bc\n0x3a65c8"]
    BB7["Block 7\n0x3a6408\n0x3a6414"]
    BB8["Block 8\n0x3a62a8\n0x3a62a8"]
    BB9["Block 9\n0x3a62ac\n0x3a62b0"]
    BB10["Block 10\n0x3a63d0\n0x3a63ec"]
    BB11["Block 11\n0x3a6494\n0x3a6498"]
    BB12["Block 12\n0x3a647c\n0x3a6480"]
    BB13["Block 13\n0x3a6484\n0x3a648c"]
    BB14["Block 14\n0x3a6468\n0x3a6474"]
    BB15["Block 15\n0x3a644c\n0x3a6454"]
    BB16["Block 16\n0x3a6458\n0x3a6460"]
    BB17["Block 17\n0x3a6438\n0x3a6444"]
    BB18["Block 18\n0x3a641c\n0x3a6424"]
    BB19["Block 19\n0x3a6428\n0x3a6430"]
    BB20["Block 20\n0x3a63f0\n0x3a63f8"]
    BB21["Block 21\n0x3a62b4\n0x3a62e8"]
    BB22["Block 22\n0x3a62f8\n0x3a6300"]
    BB23["Block 23\n0x3a62ec\n0x3a62f4"]
    BB24["Block 24\n0x3a6304\n0x3a631c"]
    BB25["Block 25\n0x3a6320\n0x3a6328"]
    BB26["Block 26\n0x3a632c\n0x3a6330"]
    BB27["Block 27\n0x3a6334\n0x3a6348"]
    BB28["Block 28\n0x3a649c\n0x3a65a8"]
    BB29["Block 29\n0x3a634c\n0x3a6350"]
    BB30["Block 30\n0x3a6354\n0x3a635c"]
    BB31["Block 31\n0x3a6360\n0x3a636c"]
    BB32["Block 32\n0x3a6370\n0x3a6378"]
    BB33["Block 33\n0x3a65ac\n0x3a65b8"]
    BB34["Block 34\n0x3a637c\n0x3a6380"]
    BB35["Block 35\n0x3a6384\n0x3a638c"]
    BB36["Block 36\n0x3a6390\n0x3a6394"]
    BB37["Block 37\n0x3a6398\n0x3a63a8"]
    BB38["Block 38\n0x3a64a8\n0x3a64ac"]
    BB39["Block 39\n0x3a64fc\n0x3a6500"]
    BB40["Block 40\n0x3a64b0\n0x3a64b4"]
    BB41["Block 41\n0x3a64b8\n0x3a64bc"]
    BB42["Block 42\n0x3a6500\n0x3a6500"]
    BB43["Block 43\n0x3a6504\n0x3a6504"]
    BB44["Block 44\n0x3a6508\n0x3a6554"]
    BB45["Block 45\n0x3a63ac\n0x3a63b0"]
    BB46["Block 46\n0x3a63b4\n0x3a63b8"]
    BB47["Block 47\n0x3a64c4\n0x3a64c8"]
    BB48["Block 48\n0x3a63bc\n0x3a63c0"]
    BB49["Block 49\n0x3a63c4\n0x3a63c8"]
    BB50["Block 50\n0x3a64c8\n0x3a64c8"]
    BB51["Block 51\n0x3a64cc\n0x3a64cc"]
    BB52["Block 52\n0x3a64d0\n0x3a64f4"]
    BB53["Block 53\n0x3a655c\n0x3a6560"]
    BB54["Block 54\n0x3a6564\n0x3a6568"]
    BB55["Block 55\n0x3a656c\n0x3a6574"]
    BB56["Block 56\n0x3a6578\n0x3a6588"]
    BB57["Block 57\n0x3a658c\n0x3a6598"]
    BB58["Block 58\n0x3a659c\n0x3a65a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB58
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"switch case"| BB20
    BB10 -->|"switch case"| BB18
    BB10 -->|"switch case"| BB17
    BB10 -->|"switch case"| BB15
    BB10 -->|"switch case"| BB14
    BB10 -->|"switch case"| BB12
    BB10 -->|"switch case"| BB11
    BB10 -->|"switch case"| BB21
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB28
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB28
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB28
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB28
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB28
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB28
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB28
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB28
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB28
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB28
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB53
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB53
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB53
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB45
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB53
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB53
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB53
    BB44 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB53
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB50
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB53
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB52
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a6278 | 0x3a6290 | 0 | 2 |
| 1 | 0x3a659c | 0x3a65a8 | 1 | 0 |
| 2 | 0x3a6294 | 0x3a6298 | 1 | 2 |
| 3 | 0x3a629c | 0x3a62a0 | 1 | 2 |
| 4 | 0x3a62a4 | 0x3a62a8 | 2 | 1 |
| 5 | 0x3a6400 | 0x3a6404 | 1 | 2 |
| 6 | 0x3a65bc | 0x3a65c8 | 1 | 0 |
| 7 | 0x3a6408 | 0x3a6414 | 1 | 1 |
| 8 | 0x3a62a8 | 0x3a62a8 | 2 | 2 |
| 9 | 0x3a62ac | 0x3a62b0 | 1 | 2 |
| 10 | 0x3a63d0 | 0x3a63ec | 1 | 8 |
| 11 | 0x3a6494 | 0x3a6498 | 1 | 2 |
| 12 | 0x3a647c | 0x3a6480 | 1 | 2 |
| 13 | 0x3a6484 | 0x3a648c | 1 | 2 |
| 14 | 0x3a6468 | 0x3a6474 | 1 | 2 |
| 15 | 0x3a644c | 0x3a6454 | 1 | 2 |
| 16 | 0x3a6458 | 0x3a6460 | 1 | 2 |
| 17 | 0x3a6438 | 0x3a6444 | 1 | 2 |
| 18 | 0x3a641c | 0x3a6424 | 1 | 2 |
| 19 | 0x3a6428 | 0x3a6430 | 1 | 2 |
| 20 | 0x3a63f0 | 0x3a63f8 | 1 | 2 |
| 21 | 0x3a62b4 | 0x3a62e8 | 10 | 2 |
| 22 | 0x3a62f8 | 0x3a6300 | 1 | 1 |
| 23 | 0x3a62ec | 0x3a62f4 | 1 | 1 |
| 24 | 0x3a6304 | 0x3a631c | 2 | 2 |
| 25 | 0x3a6320 | 0x3a6328 | 1 | 2 |
| 26 | 0x3a632c | 0x3a6330 | 1 | 2 |
| 27 | 0x3a6334 | 0x3a6348 | 1 | 2 |
| 28 | 0x3a649c | 0x3a65a8 | 11 | 0 |
| 29 | 0x3a634c | 0x3a6350 | 4 | 2 |
| 30 | 0x3a6354 | 0x3a635c | 1 | 1 |
| 31 | 0x3a6360 | 0x3a636c | 2 | 2 |
| 32 | 0x3a6370 | 0x3a6378 | 1 | 2 |
| 33 | 0x3a65ac | 0x3a65b8 | 2 | 0 |
| 34 | 0x3a637c | 0x3a6380 | 1 | 2 |
| 35 | 0x3a6384 | 0x3a638c | 1 | 2 |
| 36 | 0x3a6390 | 0x3a6394 | 1 | 2 |
| 37 | 0x3a6398 | 0x3a63a8 | 1 | 2 |
| 38 | 0x3a64a8 | 0x3a64ac | 1 | 2 |
| 39 | 0x3a64fc | 0x3a6500 | 1 | 1 |
| 40 | 0x3a64b0 | 0x3a64b4 | 1 | 2 |
| 41 | 0x3a64b8 | 0x3a64bc | 1 | 1 |
| 42 | 0x3a6500 | 0x3a6500 | 2 | 2 |
| 43 | 0x3a6504 | 0x3a6504 | 1 | 1 |
| 44 | 0x3a6508 | 0x3a6554 | 2 | 2 |
| 45 | 0x3a63ac | 0x3a63b0 | 1 | 2 |
| 46 | 0x3a63b4 | 0x3a63b8 | 1 | 2 |
| 47 | 0x3a64c4 | 0x3a64c8 | 1 | 1 |
| 48 | 0x3a63bc | 0x3a63c0 | 1 | 2 |
| 49 | 0x3a63c4 | 0x3a63c8 | 1 | 1 |
| 50 | 0x3a64c8 | 0x3a64c8 | 2 | 2 |
| 51 | 0x3a64cc | 0x3a64cc | 1 | 1 |
| 52 | 0x3a64d0 | 0x3a64f4 | 2 | 2 |
| 53 | 0x3a655c | 0x3a6560 | 10 | 2 |
| 54 | 0x3a6564 | 0x3a6568 | 1 | 2 |
| 55 | 0x3a656c | 0x3a6574 | 1 | 1 |
| 56 | 0x3a6578 | 0x3a6588 | 3 | 2 |
| 57 | 0x3a658c | 0x3a6598 | 1 | 1 |
| 58 | 0x3a659c | 0x3a65a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 68 | **Edges:** 115

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6278\n0x3a6293"]
    BB1["Block 1\n0x3a6294\n0x3a629b"]
    BB2["Block 2\n0x3a629c\n0x3a62a3"]
    BB3["Block 3\n0x3a62a4\n0x3a62ab"]
    BB4["Block 4\n0x3a62ac\n0x3a62b3"]
    BB5["Block 5\n0x3a62b4\n0x3a62eb"]
    BB6["Block 6\n0x3a62ec\n0x3a62f7"]
    BB7["Block 7\n0x3a62f8\n0x3a6303"]
    BB8["Block 8\n0x3a6304\n0x3a631f"]
    BB9["Block 9\n0x3a6320\n0x3a632b"]
    BB10["Block 10\n0x3a632c\n0x3a6333"]
    BB11["Block 11\n0x3a6334\n0x3a634b"]
    BB12["Block 12\n0x3a634c\n0x3a6353"]
    BB13["Block 13\n0x3a6354\n0x3a635f"]
    BB14["Block 14\n0x3a6360\n0x3a636f"]
    BB15["Block 15\n0x3a6370\n0x3a637b"]
    BB16["Block 16\n0x3a637c\n0x3a6383"]
    BB17["Block 17\n0x3a6384\n0x3a638f"]
    BB18["Block 18\n0x3a6390\n0x3a6397"]
    BB19["Block 19\n0x3a6398\n0x3a63ab"]
    BB20["Block 20\n0x3a63ac\n0x3a63b3"]
    BB21["Block 21\n0x3a63b4\n0x3a63bb"]
    BB22["Block 22\n0x3a63bc\n0x3a63c3"]
    BB23["Block 23\n0x3a63c4\n0x3a63cb"]
    BB24["Block 24\n0x3a63cc\n0x3a63cf"]
    BB25["Block 25\n0x3a63d0\n0x3a63db"]
    BB26["Block 26\n0x3a63dc\n0x3a63eb"]
    BB27["Block 27\n0x3a63ec\n0x3a63ef"]
    BB28["Block 28\n0x3a63f0\n0x3a63fb"]
    BB29["Block 29\n0x3a63fc\n0x3a63ff"]
    BB30["Block 30\n0x3a6400\n0x3a6407"]
    BB31["Block 31\n0x3a6408\n0x3a6417"]
    BB32["Block 32\n0x3a6418\n0x3a641b"]
    BB33["Block 33\n0x3a641c\n0x3a6427"]
    BB34["Block 34\n0x3a6428\n0x3a6433"]
    BB35["Block 35\n0x3a6434\n0x3a6437"]
    BB36["Block 36\n0x3a6438\n0x3a6447"]
    BB37["Block 37\n0x3a6448\n0x3a644b"]
    BB38["Block 38\n0x3a644c\n0x3a6457"]
    BB39["Block 39\n0x3a6458\n0x3a6463"]
    BB40["Block 40\n0x3a6464\n0x3a6467"]
    BB41["Block 41\n0x3a6468\n0x3a6477"]
    BB42["Block 42\n0x3a6478\n0x3a647b"]
    BB43["Block 43\n0x3a647c\n0x3a6483"]
    BB44["Block 44\n0x3a6484\n0x3a648f"]
    BB45["Block 45\n0x3a6490\n0x3a6493"]
    BB46["Block 46\n0x3a6494\n0x3a649b"]
    BB47["Block 47\n0x3a649c\n0x3a64a7"]
    BB48["Block 48\n0x3a64a8\n0x3a64af"]
    BB49["Block 49\n0x3a64b0\n0x3a64b7"]
    BB50["Block 50\n0x3a64b8\n0x3a64bf"]
    BB51["Block 51\n0x3a64c0\n0x3a64c3"]
    BB52["Block 52\n0x3a64c4\n0x3a64cb"]
    BB53["Block 53\n0x3a64cc\n0x3a64cf"]
    BB54["Block 54\n0x3a64d0\n0x3a64f7"]
    BB55["Block 55\n0x3a64f8\n0x3a64fb"]
    BB56["Block 56\n0x3a64fc\n0x3a6503"]
    BB57["Block 57\n0x3a6504\n0x3a6507"]
    BB58["Block 58\n0x3a6508\n0x3a6557"]
    BB59["Block 59\n0x3a6558\n0x3a655b"]
    BB60["Block 60\n0x3a655c\n0x3a6563"]
    BB61["Block 61\n0x3a6564\n0x3a656b"]
    BB62["Block 62\n0x3a656c\n0x3a6577"]
    BB63["Block 63\n0x3a6578\n0x3a658b"]
    BB64["Block 64\n0x3a658c\n0x3a659b"]
    BB65["Block 65\n0x3a659c\n0x3a65ab"]
    BB66["Block 66\n0x3a65ac\n0x3a65bb"]
    BB67["Block 67\n0x3a65bc\n0x3a65cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB65
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB30
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB25
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB47
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB66
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB66
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB59
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB59
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB60
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB48
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB59
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB52
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB59
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB53
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB59
    BB25 -->|"CONDITIONAL JUMP"| BB5
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"COMPUTED JUMP"| BB28
    BB27 -->|"COMPUTED JUMP"| BB33
    BB27 -->|"COMPUTED JUMP"| BB36
    BB27 -->|"COMPUTED JUMP"| BB38
    BB27 -->|"COMPUTED JUMP"| BB41
    BB27 -->|"COMPUTED JUMP"| BB43
    BB27 -->|"COMPUTED JUMP"| BB46
    BB28 -->|"CONDITIONAL JUMP"| BB47
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB5
    BB30 -->|"CONDITIONAL JUMP"| BB67
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB4
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB5
    BB33 -->|"CONDITIONAL JUMP"| BB47
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB5
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB47
    BB36 -->|"CONDITIONAL JUMP"| BB5
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB47
    BB38 -->|"CONDITIONAL JUMP"| BB47
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB5
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB47
    BB41 -->|"CONDITIONAL JUMP"| BB5
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB47
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB5
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"CONDITIONAL JUMP"| BB5
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB65
    BB48 -->|"CONDITIONAL JUMP"| BB56
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB59
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB57
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB59
    BB52 -->|"CONDITIONAL JUMP"| BB59
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB59
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a6278 | 0x3a6293 | 7 |
| 1 | 0x3a6294 | 0x3a629b | 2 |
| 2 | 0x3a629c | 0x3a62a3 | 2 |
| 3 | 0x3a62a4 | 0x3a62ab | 2 |
| 4 | 0x3a62ac | 0x3a62b3 | 2 |
| 5 | 0x3a62b4 | 0x3a62eb | 14 |
| 6 | 0x3a62ec | 0x3a62f7 | 3 |
| 7 | 0x3a62f8 | 0x3a6303 | 3 |
| 8 | 0x3a6304 | 0x3a631f | 7 |
| 9 | 0x3a6320 | 0x3a632b | 3 |
| 10 | 0x3a632c | 0x3a6333 | 2 |
| 11 | 0x3a6334 | 0x3a634b | 6 |
| 12 | 0x3a634c | 0x3a6353 | 2 |
| 13 | 0x3a6354 | 0x3a635f | 3 |
| 14 | 0x3a6360 | 0x3a636f | 4 |
| 15 | 0x3a6370 | 0x3a637b | 3 |
| 16 | 0x3a637c | 0x3a6383 | 2 |
| 17 | 0x3a6384 | 0x3a638f | 3 |
| 18 | 0x3a6390 | 0x3a6397 | 2 |
| 19 | 0x3a6398 | 0x3a63ab | 5 |
| 20 | 0x3a63ac | 0x3a63b3 | 2 |
| 21 | 0x3a63b4 | 0x3a63bb | 2 |
| 22 | 0x3a63bc | 0x3a63c3 | 2 |
| 23 | 0x3a63c4 | 0x3a63cb | 2 |
| 24 | 0x3a63cc | 0x3a63cf | 1 |
| 25 | 0x3a63d0 | 0x3a63db | 3 |
| 26 | 0x3a63dc | 0x3a63eb | 4 |
| 27 | 0x3a63ec | 0x3a63ef | 1 |
| 28 | 0x3a63f0 | 0x3a63fb | 3 |
| 29 | 0x3a63fc | 0x3a63ff | 1 |
| 30 | 0x3a6400 | 0x3a6407 | 2 |
| 31 | 0x3a6408 | 0x3a6417 | 4 |
| 32 | 0x3a6418 | 0x3a641b | 1 |
| 33 | 0x3a641c | 0x3a6427 | 3 |
| 34 | 0x3a6428 | 0x3a6433 | 3 |
| 35 | 0x3a6434 | 0x3a6437 | 1 |
| 36 | 0x3a6438 | 0x3a6447 | 4 |
| 37 | 0x3a6448 | 0x3a644b | 1 |
| 38 | 0x3a644c | 0x3a6457 | 3 |
| 39 | 0x3a6458 | 0x3a6463 | 3 |
| 40 | 0x3a6464 | 0x3a6467 | 1 |
| 41 | 0x3a6468 | 0x3a6477 | 4 |
| 42 | 0x3a6478 | 0x3a647b | 1 |
| 43 | 0x3a647c | 0x3a6483 | 2 |
| 44 | 0x3a6484 | 0x3a648f | 3 |
| 45 | 0x3a6490 | 0x3a6493 | 1 |
| 46 | 0x3a6494 | 0x3a649b | 2 |
| 47 | 0x3a649c | 0x3a64a7 | 3 |
| 48 | 0x3a64a8 | 0x3a64af | 2 |
| 49 | 0x3a64b0 | 0x3a64b7 | 2 |
| 50 | 0x3a64b8 | 0x3a64bf | 2 |
| 51 | 0x3a64c0 | 0x3a64c3 | 1 |
| 52 | 0x3a64c4 | 0x3a64cb | 2 |
| 53 | 0x3a64cc | 0x3a64cf | 1 |
| 54 | 0x3a64d0 | 0x3a64f7 | 10 |
| 55 | 0x3a64f8 | 0x3a64fb | 1 |
| 56 | 0x3a64fc | 0x3a6503 | 2 |
| 57 | 0x3a6504 | 0x3a6507 | 1 |
| 58 | 0x3a6508 | 0x3a6557 | 20 |
| 59 | 0x3a6558 | 0x3a655b | 1 |
| 60 | 0x3a655c | 0x3a6563 | 2 |
| 61 | 0x3a6564 | 0x3a656b | 2 |
| 62 | 0x3a656c | 0x3a6577 | 3 |
| 63 | 0x3a6578 | 0x3a658b | 5 |
| 64 | 0x3a658c | 0x3a659b | 4 |
| 65 | 0x3a659c | 0x3a65ab | 4 |
| 66 | 0x3a65ac | 0x3a65bb | 4 |
| 67 | 0x3a65bc | 0x3a65cb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 10 | 14 |
| 10 | 15 |
| 15 | 16 |
| 10 | 17 |
| 10 | 18 |
| 18 | 19 |
| 10 | 20 |
| 8 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 8 | 28 |
| 24 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 38 | 42 |
| 42 | 43 |
| 43 | 44 |
| 37 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 46 | 50 |
| 50 | 51 |
| 51 | 52 |
| 34 | 53 |
| 53 | 54 |
| 54 | 55 |
| 53 | 56 |
| 56 | 57 |
| 0 | 58 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 10 | — | 8 | 0..7 | 20, 18, 17, 15, 14, 12, 11, 21 | out_edges=8 |
| jump_table_candidate | 10 | 0x3a63ec | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | row | typedef png_const_bytep png_byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31dcd0, 8) |
| call_arg | callee: (ram, 0x3309c0, 8) |
| call_arg | callee: (ram, 0x331490, 8) |
| call_arg | callee: (ram, 0x31d030, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32f8a0, 8) |
| call_arg | callee: (ram, 0x32bb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_row["png_write_row"]
    png_write_image_8bit_caller["png_write_image_8bit"]
    png_write_image_8bit_caller --> png_write_row
    png_write_image_16bit_caller["png_write_image_16bit"]
    png_write_image_16bit_caller --> png_write_row
    png_write_rows_caller["png_write_rows"]
    png_write_rows_caller --> png_write_row
    png_write_png_caller["png_write_png"]
    png_write_png_caller --> png_write_row
    png_image_write_main_caller["png_image_write_main"]
    png_image_write_main_caller --> png_write_row
    png_write_image_caller["png_write_image"]
    png_write_image_caller --> png_write_row
    memcpy_callee["memcpy"]
    png_write_row -->|"call"| memcpy_callee
    png_do_write_interlace_callee["png_do_write_interlace"]
    png_write_row -->|"call"| png_do_write_interlace_callee
    png_do_write_transformations_callee["png_do_write_transformations"]
    png_write_row -->|"call"| png_do_write_transformations_callee
    png_write_start_row_callee["png_write_start_row"]
    png_write_row -->|"call"| png_write_start_row_callee
    png_write_finish_row_callee["png_write_finish_row"]
    png_write_row -->|"call"| png_write_finish_row_callee
    png_do_check_palette_indexes_callee["png_do_check_palette_indexes"]
    png_write_row -->|"call"| png_do_check_palette_indexes_callee
    png_write_find_filter_callee["png_write_find_filter"]
    png_write_row -->|"call"| png_write_find_filter_callee
    None_callee[""]
    png_write_row --->|"indirect"| None_callee
    png_error_callee["png_error"]
    png_write_row -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_write_row -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_image_8bit` | `—` | `0x3a7c38` |
| `png_write_image_16bit` | `—` | `0x3a7ac4` |
| `png_write_rows` | `—` | `0x3a6230` |
| `png_write_png` | `—` | `0x3a6ad0` |
| `png_image_write_main` | `—` | `0x3a7000` |
| `png_write_image` | `—` | `0x3a65cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a6314` | No | Yes | memcpy |
| `png_do_write_interlace` | `—` | `0x31dcd0` | `0x3a6340` | No | Yes | png_do_write_interlace |
| `png_do_write_transformations` | `—` | `0x3309c0` | `0x3a635c` | No | Yes | png_do_write_transformations |
| `png_write_start_row` | `—` | `0x331490` | `0x3a640c` | No | Yes | png_write_start_row |
| `png_write_finish_row` | `—` | `0x31d030` | `0x3a64a0` | No | Yes | png_write_finish_row |
| `png_do_check_palette_indexes` | `—` | `0x32f8a0` | `0x3a6574` | No | Yes | png_do_check_palette_indexes |
| `png_write_find_filter` | `—` | `0x32bb00` | `0x3a6580` | No | Yes | png_write_find_filter |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3a6598` | Yes | No |  |
| `png_error` | `—` | `0x32b3a0` | `0x3a65b8` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x3a65c8` | No | Yes | png_error |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a6e8` | — | — | INDIRECTION | No | Yes |
| `0x8964b0` | — | — | DATA | No | Yes |
| `0x3a625c` | png_write_rows | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6618` | png_write_image | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6c18` | png_write_png | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7868` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7bec` | png_write_image_16bit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7cf0` | png_write_image_8bit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7e54` | png_write_image_8bit | — | UNCONDITIONAL_CALL | Yes | Yes |
